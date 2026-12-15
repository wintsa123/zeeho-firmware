<!-- index_readmes.py -->

# ubiupdatevol · AArch64 · bad86f068940

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 45 · 未确认 66 · 截断正文 35 · 无正文 1 · 外部符号 70 · 控制流预警 73

- 分类：用户态程序
- 目录：\`bad86f0689404f0a__ubiupdatevol/functions/\`，共 116 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/bad86f0689404f0a__ubiupdatevol\`

## 建议阅读顺序

> 本目录共 116 个函数，建议先读下列入口。

- [0x400ca0](functions/0x400ca0.c) \`_DT_INIT\` — 将调用转交给 FUN_004018c0，不传入参数。
- [0x401878](functions/0x401878.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401970](functions/0x401970.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4018c0](functions/0x4018c0.c) \`FUN_004018c0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4018d8](functions/0x4018d8.c) \`FUN_004018d8\` — 直接返回，伪代码中未见其他操作。
- [0x401908](functions/0x401908.c) \`FUN_00401908\` — 直接返回，伪代码中未见其他操作。
- [0x401c2c](functions/0x401c2c.c) \`FUN_00401c2c\` — 调用 strlen 计算字符串长度。
- [0x401c88](functions/0x401c88.c) \`FUN_00401c88\` — 调用 strlen 计算字符串长度。

## 调用线索

- [0x40284c](functions/0x40284c.c) → \`entry\`
- [0x403250](functions/0x403250.c) → \`entry\`
- [0x403e28](functions/0x403e28.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：66 个；正文截断：35 个；控制流预警：73 个。
- [0x400cc0](functions/0x400cc0.c) — 未确认
- [0x400ce0](functions/0x400ce0.c) — 调用约定未知
- [0x400cf0](functions/0x400cf0.c) — 调用约定未知
- [0x400d00](functions/0x400d00.c) — 调用约定未知
- [0x400d10](functions/0x400d10.c) — 调用约定未知/子程序不返回
- [0x400d20](functions/0x400d20.c) — 调用约定未知
- [0x400d30](functions/0x400d30.c) — 调用约定未知
- [0x400d40](functions/0x400d40.c) — 调用约定未知
- [0x400d50](functions/0x400d50.c) — 调用约定未知
- [0x400d60](functions/0x400d60.c) — 调用约定未知
- [0x400d80](functions/0x400d80.c) — 调用约定未知
- [0x400d90](functions/0x400d90.c) — 调用约定未知
- [0x400da0](functions/0x400da0.c) — 调用约定未知
- [0x400db0](functions/0x400db0.c) — 调用约定未知
- [0x400dc0](functions/0x400dc0.c) — 调用约定未知
