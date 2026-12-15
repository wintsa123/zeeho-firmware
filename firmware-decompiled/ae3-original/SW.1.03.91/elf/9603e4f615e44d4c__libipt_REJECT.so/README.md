<!-- index_readmes.py -->

# libipt_REJECT.so · AArch64 · 9603e4f615e4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 11 · 未确认 18 · 截断正文 13 · 无正文 1 · 外部符号 24 · 控制流预警 24

- 分类：共享库
- 目录：\`9603e4f615e44d4c__libipt_REJECT.so/functions/\`，共 36 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/9603e4f615e44d4c__libipt_REJECT.so\`

## 建议阅读顺序

> 本目录共 36 个函数，建议先读下列入口。

- [0x100ca0](functions/0x100ca0.c) \`_init\` — 调用 FUN_00100d9c 并返回其结果。
- [0x100d90](functions/0x100d90.c) \`libipt_REJECT_init\` — 将调用转交给 xtables_register_target。
- [0x100e60](functions/0x100e60.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100d9c](functions/0x100d9c.c) \`FUN_00100d9c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100db0](functions/0x100db0.c) \`FUN_00100db0\` — 直接返回，伪代码中未见其他操作。
- [0x100de0](functions/0x100de0.c) \`FUN_00100de0\` — 直接返回，伪代码中未见其他操作。
- [0x100e18](functions/0x100e18.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100db0。
- [0x100cc0](functions/0x100cc0.c) \`FUN_00100cc0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：18 个；正文截断：13 个；控制流预警：24 个。
- [0x100cc0](functions/0x100cc0.c) — 未确认
- [0x100ce0](functions/0x100ce0.c) — 调用约定未知
- [0x100cf0](functions/0x100cf0.c) — 调用约定未知
- [0x100d30](functions/0x100d30.c) — 调用约定未知
- [0x100d40](functions/0x100d40.c) — 调用约定未知
- [0x100d70](functions/0x100d70.c) — 调用约定未知
- [0x100d80](functions/0x100d80.c) — 调用约定未知
- [0x100d9c](functions/0x100d9c.c) — 移除不可达块
- [0x100db0](functions/0x100db0.c) — 移除不可达块
- [0x100de0](functions/0x100de0.c) — 移除不可达块
- [0x100e18](functions/0x100e18.c) — 未确认
- [0x100e60](functions/0x100e60.c) — 移除不可达块
- [0x100eb0](functions/0x100eb0.c) — 未确认
- [0x100f40](functions/0x100f40.c) — 未确认
- [0x100fb0](functions/0x100fb0.c) — 未确认、全局起始猜测
