<!-- index_readmes.py -->

# libxt_set.so · AArch64 · f88e6b5671c6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 26 · 未确认 41 · 截断正文 21 · 无正文 1 · 外部符号 40 · 控制流预警 51

- 分类：共享库
- 目录：\`f88e6b5671c62d70__libxt_set.so/functions/\`，共 67 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/f88e6b5671c62d70__libxt_set.so\`

## 建议阅读顺序

> 本目录共 67 个函数，建议先读下列入口。

- [0x101080](functions/0x101080.c) \`_init\` — 调用 FUN_00101200 并返回其结果。
- [0x1011f0](functions/0x1011f0.c) \`libxt_set_init\` — 将调用转交给 xtables_register_matches。
- [0x1012c8](functions/0x1012c8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x101200](functions/0x101200.c) \`FUN_00101200\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101218](functions/0x101218.c) \`FUN_00101218\` — 直接返回，伪代码中未见其他操作。
- [0x101248](functions/0x101248.c) \`FUN_00101248\` — 直接返回，伪代码中未见其他操作。
- [0x101280](functions/0x101280.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00101218。
- [0x1010a0](functions/0x1010a0.c) \`FUN_001010a0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：41 个；正文截断：21 个；控制流预警：51 个。
- [0x1010a0](functions/0x1010a0.c) — 未确认
- [0x1010c0](functions/0x1010c0.c) — 调用约定未知
- [0x1010d0](functions/0x1010d0.c) — 调用约定未知
- [0x101100](functions/0x101100.c) — 调用约定未知
- [0x101110](functions/0x101110.c) — 调用约定未知
- [0x101120](functions/0x101120.c) — 调用约定未知
- [0x101130](functions/0x101130.c) — 调用约定未知
- [0x101150](functions/0x101150.c) — 调用约定未知
- [0x101160](functions/0x101160.c) — 调用约定未知
- [0x101170](functions/0x101170.c) — 调用约定未知
- [0x101180](functions/0x101180.c) — 调用约定未知
- [0x101190](functions/0x101190.c) — 调用约定未知
- [0x1011a0](functions/0x1011a0.c) — 调用约定未知
- [0x1011c0](functions/0x1011c0.c) — 调用约定未知
- [0x1011d0](functions/0x1011d0.c) — 调用约定未知
