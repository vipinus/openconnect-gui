/*
 * This file is part of openconnect-gui.
 *
 * openconnect-gui is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#pragma once

#include <QString>

/* openconnect accepts only https:// as the gateway URL scheme, so a
 * gateway typed without a scheme (e.g. "vpn.example.com:443") gets
 * https:// prepended and a plain http:// scheme is upgraded. */
inline QString with_https_scheme(const QString& input)
{
    QString gateway = input.trimmed();
    if (gateway.isEmpty()) {
        return gateway;
    }
    if (gateway.startsWith(QLatin1String("http://"), Qt::CaseInsensitive)) {
        gateway.replace(0, QLatin1String("http://").size(), QStringLiteral("https://"));
    } else if (gateway.contains(QLatin1String("://")) == false) {
        gateway.prepend(QStringLiteral("https://"));
    }
    return gateway;
}
