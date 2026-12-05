/*
This file is part of ZevoGram Desktop, a fork of Telegram Desktop.

For license and copyright information please follow this link:
https://github.com/telegramdesktop/tdesktop/blob/master/LEGAL
*/
#pragma once

namespace ZevoGram {

// The value of a lang key: ZevoGram keys get their Russian text when the
// current language is Russian and the language pack does not translate them.
[[nodiscard]] QString LangValue(ushort key, QString value);

} // namespace ZevoGram
