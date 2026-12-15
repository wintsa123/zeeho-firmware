<!-- index_readmes.py -->

# ubirmvol · AArch64 · 32d1a645208a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 45 · 未确认 64 · 截断正文 33 · 无正文 1 · 外部符号 66 · 控制流预警 69

- 分类：用户态程序
- 目录：\`32d1a645208acd87__ubirmvol/functions/\`，共 112 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/32d1a645208acd87__ubirmvol\`

## 建议阅读顺序

> 本目录共 112 个函数，建议先读下列入口。

- [0x400bd8](functions/0x400bd8.c) \`_DT_INIT\` — 将调用转交给 FUN_00401318，不传入参数。
- [0x4012d0](functions/0x4012d0.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4013c8](functions/0x4013c8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401318](functions/0x401318.c) \`FUN_00401318\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401330](functions/0x401330.c) \`FUN_00401330\` — 直接返回，伪代码中未见其他操作。
- [0x401360](functions/0x401360.c) \`FUN_00401360\` — 直接返回，伪代码中未见其他操作。
- [0x401604](functions/0x401604.c) \`FUN_00401604\` — 调用 strlen 计算字符串长度。
- [0x401660](functions/0x401660.c) \`FUN_00401660\` — 调用 strlen 计算字符串长度。

## 调用线索

- [0x402224](functions/0x402224.c) → \`entry\`
- [0x402c28](functions/0x402c28.c) → \`entry\`
- [0x403800](functions/0x403800.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：64 个；正文截断：33 个；控制流预警：69 个。
- [0x400bf0](functions/0x400bf0.c) — 未确认
- [0x400c10](functions/0x400c10.c) — 调用约定未知
- [0x400c20](functions/0x400c20.c) — 调用约定未知
- [0x400c30](functions/0x400c30.c) — 调用约定未知
- [0x400c40](functions/0x400c40.c) — 调用约定未知
- [0x400c50](functions/0x400c50.c) — 调用约定未知/子程序不返回
- [0x400c60](functions/0x400c60.c) — 调用约定未知
- [0x400c70](functions/0x400c70.c) — 调用约定未知
- [0x400c80](functions/0x400c80.c) — 调用约定未知
- [0x400c90](functions/0x400c90.c) — 调用约定未知
- [0x400ca0](functions/0x400ca0.c) — 调用约定未知
- [0x400cc0](functions/0x400cc0.c) — 调用约定未知
- [0x400cd0](functions/0x400cd0.c) — 调用约定未知
- [0x400ce0](functions/0x400ce0.c) — 调用约定未知
- [0x400cf0](functions/0x400cf0.c) — 调用约定未知
