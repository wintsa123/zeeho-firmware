<!-- index_readmes.py -->

# libxt_string.so · AArch64 · 76c168ef82e3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 14 · 未确认 21 · 截断正文 14 · 无正文 1 · 外部符号 26 · 控制流预警 27

- 分类：共享库
- 目录：\`76c168ef82e34eea__libxt_string.so/functions/\`，共 41 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/76c168ef82e34eea__libxt_string.so\`

## 建议阅读顺序

> 本目录共 41 个函数，建议先读下列入口。

- [0x100af0](functions/0x100af0.c) \`_init\` — 调用 FUN_00100c00 并返回其结果。
- [0x100bf0](functions/0x100bf0.c) \`libxt_string_init\` — 将调用转交给 xtables_register_matches。
- [0x100cc8](functions/0x100cc8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100c00](functions/0x100c00.c) \`FUN_00100c00\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100c18](functions/0x100c18.c) \`FUN_00100c18\` — 直接返回，伪代码中未见其他操作。
- [0x100c48](functions/0x100c48.c) \`FUN_00100c48\` — 直接返回，伪代码中未见其他操作。
- [0x101060](functions/0x101060.c) \`FUN_00101060\` — 调用 printf 向标准输出写入格式化内容。
- [0x100c80](functions/0x100c80.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100c18。

## 待复核

- 未确认功能：21 个；正文截断：14 个；控制流预警：27 个。
- [0x100b10](functions/0x100b10.c) — 未确认
- [0x100b30](functions/0x100b30.c) — 调用约定未知
- [0x100b40](functions/0x100b40.c) — 调用约定未知
- [0x100b80](functions/0x100b80.c) — 调用约定未知
- [0x100ba0](functions/0x100ba0.c) — 调用约定未知
- [0x100bb0](functions/0x100bb0.c) — 调用约定未知
- [0x100bc0](functions/0x100bc0.c) — 调用约定未知
- [0x100bd0](functions/0x100bd0.c) — 调用约定未知
- [0x100be0](functions/0x100be0.c) — 调用约定未知
- [0x100c00](functions/0x100c00.c) — 移除不可达块
- [0x100c18](functions/0x100c18.c) — 移除不可达块
- [0x100c48](functions/0x100c48.c) — 移除不可达块
- [0x100c80](functions/0x100c80.c) — 未确认
- [0x100cc8](functions/0x100cc8.c) — 移除不可达块
- [0x100cd8](functions/0x100cd8.c) — 未确认、全局起始猜测
