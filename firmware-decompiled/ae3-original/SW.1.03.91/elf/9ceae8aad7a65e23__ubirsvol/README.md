<!-- index_readmes.py -->

# ubirsvol · AArch64 · 9ceae8aad7a6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 47 · 未确认 71 · 截断正文 38 · 无正文 1 · 外部符号 76 · 控制流预警 79

- 分类：用户态程序
- 目录：\`9ceae8aad7a65e23__ubirsvol/functions/\`，共 124 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/9ceae8aad7a65e23__ubirsvol\`

## 建议阅读顺序

> 本目录共 124 个函数，建议先读下列入口。

- [0x400d68](functions/0x400d68.c) \`_DT_INIT\` — 将调用转交给 FUN_004016c8，不传入参数。
- [0x401680](functions/0x401680.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401778](functions/0x401778.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4016c8](functions/0x4016c8.c) \`FUN_004016c8\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4016e0](functions/0x4016e0.c) \`FUN_004016e0\` — 直接返回，伪代码中未见其他操作。
- [0x401710](functions/0x401710.c) \`FUN_00401710\` — 直接返回，伪代码中未见其他操作。
- [0x401be4](functions/0x401be4.c) \`FUN_00401be4\` — 调用 strlen 计算字符串长度。
- [0x401c40](functions/0x401c40.c) \`FUN_00401c40\` — 调用 strlen 计算字符串长度。

## 调用线索

- [0x402804](functions/0x402804.c) → \`entry\`
- [0x403208](functions/0x403208.c) → \`entry\`
- [0x403de0](functions/0x403de0.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：71 个；正文截断：38 个；控制流预警：79 个。
- [0x400d80](functions/0x400d80.c) — 未确认
- [0x400da0](functions/0x400da0.c) — 调用约定未知
- [0x400db0](functions/0x400db0.c) — 调用约定未知
- [0x400dc0](functions/0x400dc0.c) — 调用约定未知
- [0x400dd0](functions/0x400dd0.c) — 调用约定未知
- [0x400de0](functions/0x400de0.c) — 调用约定未知/子程序不返回
- [0x400df0](functions/0x400df0.c) — 调用约定未知
- [0x400e00](functions/0x400e00.c) — 调用约定未知
- [0x400e10](functions/0x400e10.c) — 调用约定未知
- [0x400e20](functions/0x400e20.c) — 调用约定未知
- [0x400e30](functions/0x400e30.c) — 调用约定未知
- [0x400e40](functions/0x400e40.c) — 调用约定未知
- [0x400e60](functions/0x400e60.c) — 调用约定未知
- [0x400e70](functions/0x400e70.c) — 调用约定未知
- [0x400e80](functions/0x400e80.c) — 调用约定未知
