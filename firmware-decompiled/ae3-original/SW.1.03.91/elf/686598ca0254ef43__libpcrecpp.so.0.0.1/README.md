<!-- index_readmes.py -->

# libpcrecpp.so.0.0.1 · AArch64 · 686598ca0254

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 117 · 未确认 87 · 截断正文 47 · 无正文 1 · 外部符号 90 · 控制流预警 92

- 分类：共享库
- 目录：\`686598ca0254ef43__libpcrecpp.so.0.0.1/functions/\`，共 208 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/686598ca0254ef43__libpcrecpp.so.0.0.1\`

## 建议阅读顺序

> 本目录共 208 个函数，建议先读下列入口。

- [0x103550](functions/0x103550.c) \`pcrecpp::Arg::parse_longlong_radix\` — Arg：解析 longlong_radix。
- [0x1035b0](functions/0x1035b0.c) \`pcrecpp::Arg::parse_ulong_radix\` — Arg：解析 ulong_radix。
- [0x1035e0](functions/0x1035e0.c) \`pcrecpp::Arg::parse_double\` — Arg：解析 double。
- [0x103650](functions/0x103650.c) \`pcrecpp::Arg::parse_long_radix\` — Arg：解析 long_radix。
- [0x103660](functions/0x103660.c) \`pcrecpp::RE::Init\` — 将调用转交给 Init。
- [0x103670](functions/0x103670.c) \`pcrecpp::RE::DoMatchImpl\` — 将调用转交给 DoMatchImpl，不传入参数。
- [0x1036c0](functions/0x1036c0.c) \`pcrecpp::Arg::parse_short_radix\` — Arg：解析 short_radix。
- [0x103700](functions/0x103700.c) \`pcrecpp::RE::TryMatch\` — 将调用转交给 TryMatch，不传入参数。

## 调用线索

- [0x103880](functions/0x103880.c) → \`operator<<\`
- [0x103900](functions/0x103900.c) → \`pcrecpp::Arg::parse_null\`
- [0x103c30](functions/0x103c30.c) → \`pcrecpp::RE::Cleanup\`
- [0x103cb0](functions/0x103cb0.c) → \`pcrecpp::RE::~RE\`
- [0x103cd4](functions/0x103cd4.c) → \`pcrecpp::RE::Compile\`
- [0x103e20](functions/0x103e20.c) → \`pcrecpp::RE::Init\`
- [0x103f88](functions/0x103f88.c) → \`pcrecpp::RE::TryMatch\`
- [0x104074](functions/0x104074.c) → \`pcrecpp::RE::Rewrite\`
- [0x1045a8](functions/0x1045a8.c) → \`pcrecpp::RE::NumberOfCapturingGroups\`
- [0x10460c](functions/0x10460c.c) → \`pcrecpp::RE::DoMatchImpl\`
- [0x104a48](functions/0x104a48.c) → \`pcrecpp::RE::Consume\`
- [0x104dc0](functions/0x104dc0.c) → \`pcrecpp::RE::DoMatch\`
- [0x104f2c](functions/0x104f2c.c) → \`pcrecpp::Arg::parse_long_radix\`
- [0x104fc8](functions/0x104fc8.c) → \`pcrecpp::Arg::parse_ulong_radix\`
- [0x105070](functions/0x105070.c) → \`pcrecpp::Arg::parse_short_radix\`
- [0x1050c0](functions/0x1050c0.c) → \`pcrecpp::Arg::parse_ushort_radix\`
- [0x10510c](functions/0x10510c.c) → \`pcrecpp::Arg::parse_int_radix\`
- [0x105160](functions/0x105160.c) → \`pcrecpp::Arg::parse_uint_radix\`
- [0x1051ac](functions/0x1051ac.c) → \`pcrecpp::Arg::parse_longlong_radix\`
- [0x105248](functions/0x105248.c) → \`pcrecpp::Arg::parse_ulonglong_radix\`

## 待复核

- 未确认功能：87 个；正文截断：47 个；控制流预警：92 个。
- [0x1034d0](functions/0x1034d0.c) — 未确认
- [0x1034f0](functions/0x1034f0.c) — 调用约定未知
- [0x103500](functions/0x103500.c) — 调用约定未知
- [0x103520](functions/0x103520.c) — 未确认、调用约定未知
- [0x103530](functions/0x103530.c) — 调用约定未知
- [0x103540](functions/0x103540.c) — 未确认、调用约定未知
- [0x103560](functions/0x103560.c) — 调用约定未知
- [0x103570](functions/0x103570.c) — 未确认、调用约定未知
- [0x103590](functions/0x103590.c) — 调用约定未知
- [0x1035a0](functions/0x1035a0.c) — 调用约定未知
- [0x103630](functions/0x103630.c) — 调用约定未知
- [0x103640](functions/0x103640.c) — 调用约定未知
- [0x103680](functions/0x103680.c) — 调用约定未知/子程序不返回
- [0x103690](functions/0x103690.c) — 调用约定未知
- [0x1036a0](functions/0x1036a0.c) — 调用约定未知
