<!-- index_readmes.py -->

# libxt_CT.so · AArch64 · fb529ed1a00d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12 · 未确认 20 · 截断正文 14 · 无正文 1 · 外部符号 26 · 控制流预警 26

- 分类：共享库
- 目录：\`fb529ed1a00d2af3__libxt_CT.so/functions/\`，共 39 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/fb529ed1a00d2af3__libxt_CT.so\`

## 建议阅读顺序

> 本目录共 39 个函数，建议先读下列入口。

- [0x100e80](functions/0x100e80.c) \`_init\` — 调用 FUN_00100f90 并返回其结果。
- [0x100f80](functions/0x100f80.c) \`libxt_CT_init\` — 将调用转交给 xtables_register_targets。
- [0x101058](functions/0x101058.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100f90](functions/0x100f90.c) \`FUN_00100f90\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100fa8](functions/0x100fa8.c) \`FUN_00100fa8\` — 直接返回，伪代码中未见其他操作。
- [0x100fd8](functions/0x100fd8.c) \`FUN_00100fd8\` — 直接返回，伪代码中未见其他操作。
- [0x101010](functions/0x101010.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100fa8。
- [0x100ea0](functions/0x100ea0.c) \`FUN_00100ea0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：20 个；正文截断：14 个；控制流预警：26 个。
- [0x100ea0](functions/0x100ea0.c) — 未确认
- [0x100ec0](functions/0x100ec0.c) — 调用约定未知
- [0x100ef0](functions/0x100ef0.c) — 调用约定未知
- [0x100f10](functions/0x100f10.c) — 调用约定未知
- [0x100f20](functions/0x100f20.c) — 调用约定未知
- [0x100f30](functions/0x100f30.c) — 调用约定未知
- [0x100f50](functions/0x100f50.c) — 调用约定未知
- [0x100f70](functions/0x100f70.c) — 调用约定未知
- [0x100f90](functions/0x100f90.c) — 移除不可达块
- [0x100fa8](functions/0x100fa8.c) — 移除不可达块
- [0x100fd8](functions/0x100fd8.c) — 移除不可达块
- [0x101010](functions/0x101010.c) — 未确认
- [0x101058](functions/0x101058.c) — 移除不可达块
- [0x1010a0](functions/0x1010a0.c) — 未确认、全局起始猜测
- [0x10119c](functions/0x10119c.c) — 未确认
