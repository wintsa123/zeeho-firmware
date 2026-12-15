<!-- index_readmes.py -->

# ubimkvol · AArch64 · 27a9844ec3aa

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 47 · 未确认 71 · 截断正文 38 · 无正文 1 · 外部符号 76 · 控制流预警 79

- 分类：用户态程序
- 目录：\`27a9844ec3aaf0d7__ubimkvol/functions/\`，共 124 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/27a9844ec3aaf0d7__ubimkvol\`

## 建议阅读顺序

> 本目录共 124 个函数，建议先读下列入口。

- [0x400d68](functions/0x400d68.c) \`_DT_INIT\` — 将调用转交给 FUN_004017b0，不传入参数。
- [0x401768](functions/0x401768.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401860](functions/0x401860.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4017b0](functions/0x4017b0.c) \`FUN_004017b0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4017c8](functions/0x4017c8.c) \`FUN_004017c8\` — 直接返回，伪代码中未见其他操作。
- [0x4017f8](functions/0x4017f8.c) \`FUN_004017f8\` — 直接返回，伪代码中未见其他操作。
- [0x401d4c](functions/0x401d4c.c) \`FUN_00401d4c\` — 调用 strlen 计算字符串长度。
- [0x401da8](functions/0x401da8.c) \`FUN_00401da8\` — 调用 strlen 计算字符串长度。

## 调用线索

- [0x40296c](functions/0x40296c.c) → \`entry\`
- [0x403370](functions/0x403370.c) → \`entry\`
- [0x403f48](functions/0x403f48.c) → \`_DT_INIT\`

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
