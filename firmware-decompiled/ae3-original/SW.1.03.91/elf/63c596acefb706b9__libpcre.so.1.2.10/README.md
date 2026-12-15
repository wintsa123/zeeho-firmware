<!-- index_readmes.py -->

# libpcre.so.1.2.10 · AArch64 · 63c596acefb7

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 73 · 未确认 72 · 截断正文 17 · 无正文 1 · 外部符号 32 · 控制流预警 40

- 分类：共享库
- 目录：\`63c596acefb706b9__libpcre.so.1.2.10/functions/\`，共 106 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/63c596acefb706b9__libpcre.so.1.2.10\`

## 建议阅读顺序

> 本目录共 106 个函数，建议先读下列入口。

- [0x1013d8](functions/0x1013d8.c) \`_init\` — 调用 entry 并返回其结果。
- [0x101450](functions/0x101450.c) \`pcre_compile2\` — 将调用转交给 pcre_compile2，不传入参数。
- [0x101460](functions/0x101460.c) \`pcre_get_substring\` — 将调用转交给 pcre_get_substring，不传入参数。
- [0x101470](functions/0x101470.c) \`pcre_copy_substring\` — 将调用转交给 pcre_copy_substring，不传入参数。
- [0x1014c0](functions/0x1014c0.c) \`pcre_fullinfo\` — 将调用转交给 pcre_fullinfo，不传入参数。
- [0x1014d0](functions/0x1014d0.c) \`pcre_get_stringtable_entries\` — 将调用转交给 pcre_get_stringtable_entries，不传入参数。
- [0x101540](functions/0x101540.c) \`pcre_get_stringnumber\` — 将调用转交给 pcre_get_stringnumber，不传入参数。
- [0x101560](functions/0x101560.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。

## 调用线索

- [0x1013d8](functions/0x1013d8.c) → \`entry\`
- [0x108f08](functions/0x108f08.c) → \`pcre_compile2\`
- [0x109e88](functions/0x109e88.c) → \`pcre_compile2\`
- [0x11c584](functions/0x11c584.c) → \`pcre_fullinfo\`
- [0x11c794](functions/0x11c794.c) → \`pcre_get_stringnumber\`、\`pcre_fullinfo\`
- [0x11c890](functions/0x11c890.c) → \`pcre_get_stringtable_entries\`、\`pcre_fullinfo\`
- [0x11ca04](functions/0x11ca04.c) → \`pcre_get_stringtable_entries\`
- [0x11ca70](functions/0x11ca70.c) → \`pcre_copy_substring\`
- [0x11cae0](functions/0x11cae0.c) → \`pcre_get_stringnumber\`、\`pcre_copy_substring\`
- [0x11cc78](functions/0x11cc78.c) → \`pcre_get_substring\`
- [0x11cd24](functions/0x11cd24.c) → \`pcre_get_stringnumber\`、\`pcre_get_substring\`
- [0x11e428](functions/0x11e428.c) → \`pcre_fullinfo\`

## 待复核

- 未确认功能：72 个；正文截断：17 个；控制流预警：40 个。
- [0x1013f0](functions/0x1013f0.c) — 未确认
- [0x101410](functions/0x101410.c) — 调用约定未知
- [0x101420](functions/0x101420.c) — 调用约定未知
- [0x101430](functions/0x101430.c) — 调用约定未知
- [0x101480](functions/0x101480.c) — 调用约定未知
- [0x101490](functions/0x101490.c) — 调用约定未知
- [0x1014a0](functions/0x1014a0.c) — 调用约定未知
- [0x1014b0](functions/0x1014b0.c) — 调用约定未知
- [0x1014f0](functions/0x1014f0.c) — 调用约定未知
- [0x101500](functions/0x101500.c) — 调用约定未知
- [0x101510](functions/0x101510.c) — 调用约定未知
- [0x101520](functions/0x101520.c) — 调用约定未知
- [0x101530](functions/0x101530.c) — 调用约定未知
- [0x101550](functions/0x101550.c) — 调用约定未知
- [0x101560](functions/0x101560.c) — 移除不可达块
