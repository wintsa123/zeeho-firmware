<!-- index_readmes.py -->

# libip6t_icmp6.so · AArch64 · 04e5a674efb1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 13 · 未确认 22 · 截断正文 15 · 无正文 1 · 外部符号 28 · 控制流预警 27

- 分类：共享库
- 目录：\`04e5a674efb176a5__libip6t_icmp6.so/functions/\`，共 42 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/04e5a674efb176a5__libip6t_icmp6.so\`

## 建议阅读顺序

> 本目录共 42 个函数，建议先读下列入口。

- [0x100cf8](functions/0x100cf8.c) \`_init\` — 调用 FUN_00100e0c 并返回其结果。
- [0x100e00](functions/0x100e00.c) \`libip6t_icmp6_init\` — 将调用转交给 xtables_register_match。
- [0x100ed0](functions/0x100ed0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100e0c](functions/0x100e0c.c) \`FUN_00100e0c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100e20](functions/0x100e20.c) \`FUN_00100e20\` — 直接返回，伪代码中未见其他操作。
- [0x100e50](functions/0x100e50.c) \`FUN_00100e50\` — 直接返回，伪代码中未见其他操作。
- [0x100e88](functions/0x100e88.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100e20。
- [0x100d10](functions/0x100d10.c) \`FUN_00100d10\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：22 个；正文截断：15 个；控制流预警：27 个。
- [0x100d10](functions/0x100d10.c) — 未确认
- [0x100d30](functions/0x100d30.c) — 调用约定未知
- [0x100d80](functions/0x100d80.c) — 调用约定未知
- [0x100da0](functions/0x100da0.c) — 调用约定未知
- [0x100db0](functions/0x100db0.c) — 调用约定未知
- [0x100dc0](functions/0x100dc0.c) — 调用约定未知
- [0x100de0](functions/0x100de0.c) — 调用约定未知
- [0x100df0](functions/0x100df0.c) — 调用约定未知
- [0x100e0c](functions/0x100e0c.c) — 移除不可达块
- [0x100e20](functions/0x100e20.c) — 移除不可达块
- [0x100e50](functions/0x100e50.c) — 移除不可达块
- [0x100e88](functions/0x100e88.c) — 未确认
- [0x100ed0](functions/0x100ed0.c) — 移除不可达块
- [0x100ee0](functions/0x100ee0.c) — 未确认
- [0x100fc0](functions/0x100fc0.c) — 未确认、全局起始猜测
