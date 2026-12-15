<!-- index_readmes.py -->

# libxt_cgroup.so · AArch64 · b0da548732f6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 16 · 未确认 20 · 截断正文 10 · 无正文 1 · 外部符号 18 · 控制流预警 16

- 分类：共享库
- 目录：\`b0da548732f66b00__libxt_cgroup.so/functions/\`，共 35 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/b0da548732f66b00__libxt_cgroup.so\`

## 建议阅读顺序

> 本目录共 35 个函数，建议先读下列入口。

- [0x100a38](functions/0x100a38.c) \`_init\` — 调用 FUN_00100b00 并返回其结果。
- [0x100af0](functions/0x100af0.c) \`libxt_cgroup_init\` — 将调用转交给 xtables_register_matches。
- [0x100bc8](functions/0x100bc8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100b00](functions/0x100b00.c) \`FUN_00100b00\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100b18](functions/0x100b18.c) \`FUN_00100b18\` — 直接返回，伪代码中未见其他操作。
- [0x100b48](functions/0x100b48.c) \`FUN_00100b48\` — 直接返回，伪代码中未见其他操作。
- [0x100b80](functions/0x100b80.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100b18。
- [0x100a50](functions/0x100a50.c) \`FUN_00100a50\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：20 个；正文截断：10 个；控制流预警：16 个。
- [0x100a50](functions/0x100a50.c) — 未确认
- [0x100ab0](functions/0x100ab0.c) — 调用约定未知
- [0x100ad0](functions/0x100ad0.c) — 调用约定未知
- [0x100b00](functions/0x100b00.c) — 移除不可达块
- [0x100b18](functions/0x100b18.c) — 移除不可达块
- [0x100b48](functions/0x100b48.c) — 移除不可达块
- [0x100b80](functions/0x100b80.c) — 未确认
- [0x100bc8](functions/0x100bc8.c) — 移除不可达块
- [0x100c9c](functions/0x100c9c.c) — 未确认
- [0x100ce0](functions/0x100ce0.c) — 未确认
- [0x100d40](functions/0x100d40.c) — 未确认
- [0x100da0](functions/0x100da0.c) — 未确认
- [0x100e44](functions/0x100e44.c) — 未确认
- [0x100ee0](functions/0x100ee0.c) — 未确认
- [0x100f7c](functions/0x100f7c.c) — 未确认
