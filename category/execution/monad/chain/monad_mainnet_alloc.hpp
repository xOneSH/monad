// Copyright (C) 2025 Category Labs, Inc.
//
// This program is free software: you can redistribute it and/or modify
// it under the terms of the GNU General Public License as published by
// the Free Software Foundation, either version 3 of the License, or
// (at your option) any later version.
//
// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
// GNU General Public License for more details.
//
// You should have received a copy of the GNU General Public License
// along with this program.  If not, see <http://www.gnu.org/licenses/>.

#pragma once

#include <category/core/config.hpp>

MONAD_NAMESPACE_BEGIN

inline constexpr char const *MONAD_MAINNET_ALLOC = R"(
{
    "f12cEa359512B8CcD5E7b33B3d308A174837250C": {
        "wei_balance": "100000000000000000000000000000"
    }
}
)";

inline constexpr char const *MONAD_14310_ALLOC = R"(
{
    "a000000000000000000000000000000000000001": {
        "wei_balance": "1000000000000000000000000"
    },
    "a000000000000000000000000000000000000002": {
        "wei_balance": "1000000000000000000000000"
    },
    "a000000000000000000000000000000000000003": {
        "wei_balance": "1000000000000000000000000"
    },
    "a000000000000000000000000000000000000004": {
        "wei_balance": "1000000000000000000000000"
    },
    "4cdbb5c1378bb15003ca3fe9550770240a325d62": {
        "wei_balance": "61000000000000000000000000"
    },
    "cccccccccccccccccccccccccccccccccccccccc": {
        "wei_balance": "100000000000000000000000000"
    },
    "f12cea359512b8ccd5e7b33b3d308a174837250c": {
        "wei_balance": "99835000000000000000000000000"
    }
}
)";

MONAD_NAMESPACE_END
