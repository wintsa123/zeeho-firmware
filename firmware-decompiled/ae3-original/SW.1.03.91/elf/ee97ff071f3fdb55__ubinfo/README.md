<!-- index_readmes.py -->

# ubinfo · AArch64 · ee97ff071f3f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 50 · 未确认 74 · 截断正文 38 · 无正文 1 · 外部符号 76 · 控制流预警 79

- 分类：用户态程序
- 目录：\`ee97ff071f3fdb55__ubinfo/functions/\`，共 127 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/ee97ff071f3fdb55__ubinfo\`

## 建议阅读顺序

> 本目录共 127 个函数，建议先读下列入口。

- [0x400d68](functions/0x400d68.c) \`_DT_INIT\` — 将调用转交给 FUN_00401610，不传入参数。
- [0x4015c8](functions/0x4015c8.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4016c0](functions/0x4016c0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401610](functions/0x401610.c) \`FUN_00401610\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401628](functions/0x401628.c) \`FUN_00401628\` — 直接返回，伪代码中未见其他操作。
- [0x401658](functions/0x401658.c) \`FUN_00401658\` — 直接返回，伪代码中未见其他操作。
- [0x402264](functions/0x402264.c) \`FUN_00402264\` — 调用 strlen 计算字符串长度。
- [0x4022c0](functions/0x4022c0.c) \`FUN_004022c0\` — 调用 strlen 计算字符串长度。

## 调用线索

- [0x402e84](functions/0x402e84.c) → \`entry\`
- [0x403888](functions/0x403888.c) → \`entry\`
- [0x404460](functions/0x404460.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：74 个；正文截断：38 个；控制流预警：79 个。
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
