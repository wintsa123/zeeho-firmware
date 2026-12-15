<!-- index_readmes.py -->

# nfnl_osf · AArch64 · 7e0f4e87a4e3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 14 · 未确认 37 · 截断正文 29 · 无正文 1 · 外部符号 58 · 控制流预警 54

- 分类：用户态程序
- 目录：\`7e0f4e87a4e3892c__nfnl_osf/functions/\`，共 73 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/7e0f4e87a4e3892c__nfnl_osf\`

## 建议阅读顺序

> 本目录共 73 个函数，建议先读下列入口。

- [0x400d20](functions/0x400d20.c) \`_DT_INIT\` — 将调用转交给 FUN_004010e0，不传入参数。
- [0x401098](functions/0x401098.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401190](functions/0x401190.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4010e0](functions/0x4010e0.c) \`FUN_004010e0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4010f8](functions/0x4010f8.c) \`FUN_004010f8\` — 直接返回，伪代码中未见其他操作。
- [0x401128](functions/0x401128.c) \`FUN_00401128\` — 直接返回，伪代码中未见其他操作。
- [0x401160](functions/0x401160.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_004010f8。
- [0x400d40](functions/0x400d40.c) \`FUN_00400d40\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x401a98](functions/0x401a98.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：37 个；正文截断：29 个；控制流预警：54 个。
- [0x400d40](functions/0x400d40.c) — 未确认
- [0x400d60](functions/0x400d60.c) — 调用约定未知
- [0x400d70](functions/0x400d70.c) — 调用约定未知
- [0x400d90](functions/0x400d90.c) — 调用约定未知
- [0x400db0](functions/0x400db0.c) — 调用约定未知
- [0x400de0](functions/0x400de0.c) — 调用约定未知
- [0x400df0](functions/0x400df0.c) — 调用约定未知
- [0x400e20](functions/0x400e20.c) — 调用约定未知
- [0x400e30](functions/0x400e30.c) — 调用约定未知
- [0x400e40](functions/0x400e40.c) — 调用约定未知
- [0x400e50](functions/0x400e50.c) — 调用约定未知
- [0x400e80](functions/0x400e80.c) — 调用约定未知/子程序不返回
- [0x400e90](functions/0x400e90.c) — 调用约定未知
- [0x400ea0](functions/0x400ea0.c) — 调用约定未知
- [0x400eb0](functions/0x400eb0.c) — 调用约定未知
