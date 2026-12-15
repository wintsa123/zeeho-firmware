<!-- index_readmes.py -->

# ubiblock · AArch64 · eaae3902a415

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 45 · 未确认 61 · 截断正文 32 · 无正文 1 · 外部符号 64 · 控制流预警 67

- 分类：用户态程序
- 目录：\`eaae3902a41552f2__ubiblock/functions/\`，共 110 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/eaae3902a41552f2__ubiblock\`

## 建议阅读顺序

> 本目录共 110 个函数，建议先读下列入口。

- [0x400b60](functions/0x400b60.c) \`_DT_INIT\` — 将调用转交给 FUN_00401250，不传入参数。
- [0x401208](functions/0x401208.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401300](functions/0x401300.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401250](functions/0x401250.c) \`FUN_00401250\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401268](functions/0x401268.c) \`FUN_00401268\` — 直接返回，伪代码中未见其他操作。
- [0x401298](functions/0x401298.c) \`FUN_00401298\` — 直接返回，伪代码中未见其他操作。
- [0x40153c](functions/0x40153c.c) \`FUN_0040153c\` — 调用 strlen 计算字符串长度。
- [0x401598](functions/0x401598.c) \`FUN_00401598\` — 调用 strlen 计算字符串长度。

## 调用线索

- [0x40215c](functions/0x40215c.c) → \`entry\`
- [0x402b60](functions/0x402b60.c) → \`entry\`
- [0x403738](functions/0x403738.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：61 个；正文截断：32 个；控制流预警：67 个。
- [0x400b80](functions/0x400b80.c) — 未确认
- [0x400ba0](functions/0x400ba0.c) — 调用约定未知
- [0x400bb0](functions/0x400bb0.c) — 调用约定未知
- [0x400bc0](functions/0x400bc0.c) — 调用约定未知
- [0x400bd0](functions/0x400bd0.c) — 调用约定未知/子程序不返回
- [0x400be0](functions/0x400be0.c) — 调用约定未知
- [0x400bf0](functions/0x400bf0.c) — 调用约定未知
- [0x400c00](functions/0x400c00.c) — 调用约定未知
- [0x400c10](functions/0x400c10.c) — 调用约定未知
- [0x400c20](functions/0x400c20.c) — 调用约定未知
- [0x400c40](functions/0x400c40.c) — 调用约定未知
- [0x400c50](functions/0x400c50.c) — 调用约定未知
- [0x400c60](functions/0x400c60.c) — 调用约定未知
- [0x400c70](functions/0x400c70.c) — 调用约定未知
- [0x400c80](functions/0x400c80.c) — 调用约定未知
