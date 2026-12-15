<!-- index_readmes.py -->

# libipt_icmp.so · AArch64 · 4213f93e64c1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 13 · 未确认 22 · 截断正文 15 · 无正文 1 · 外部符号 28 · 控制流预警 27

- 分类：共享库
- 目录：\`4213f93e64c18cac__libipt_icmp.so/functions/\`，共 42 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/4213f93e64c18cac__libipt_icmp.so\`

## 建议阅读顺序

> 本目录共 42 个函数，建议先读下列入口。

- [0x100da0](functions/0x100da0.c) \`_init\` — 调用 FUN_00100ebc 并返回其结果。
- [0x100eb0](functions/0x100eb0.c) \`libipt_icmp_init\` — 将调用转交给 xtables_register_match。
- [0x100f80](functions/0x100f80.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100ebc](functions/0x100ebc.c) \`FUN_00100ebc\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100ed0](functions/0x100ed0.c) \`FUN_00100ed0\` — 直接返回，伪代码中未见其他操作。
- [0x100f00](functions/0x100f00.c) \`FUN_00100f00\` — 直接返回，伪代码中未见其他操作。
- [0x100f38](functions/0x100f38.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100ed0。
- [0x100dc0](functions/0x100dc0.c) \`FUN_00100dc0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：22 个；正文截断：15 个；控制流预警：27 个。
- [0x100dc0](functions/0x100dc0.c) — 未确认
- [0x100de0](functions/0x100de0.c) — 调用约定未知
- [0x100e30](functions/0x100e30.c) — 调用约定未知
- [0x100e50](functions/0x100e50.c) — 调用约定未知
- [0x100e60](functions/0x100e60.c) — 调用约定未知
- [0x100e70](functions/0x100e70.c) — 调用约定未知
- [0x100e90](functions/0x100e90.c) — 调用约定未知
- [0x100ea0](functions/0x100ea0.c) — 调用约定未知
- [0x100ebc](functions/0x100ebc.c) — 移除不可达块
- [0x100ed0](functions/0x100ed0.c) — 移除不可达块
- [0x100f00](functions/0x100f00.c) — 移除不可达块
- [0x100f38](functions/0x100f38.c) — 未确认
- [0x100f80](functions/0x100f80.c) — 移除不可达块
- [0x100f94](functions/0x100f94.c) — 未确认
- [0x101060](functions/0x101060.c) — 未确认、全局起始猜测
