<!-- index_readmes.py -->

# ubirename · AArch64 · d356700db877

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 43 · 未确认 57 · 截断正文 28 · 无正文 1 · 外部符号 56 · 控制流预警 59

- 分类：用户态程序
- 目录：\`d356700db877d49e__ubirename/functions/\`，共 100 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d356700db877d49e__ubirename\`

## 建议阅读顺序

> 本目录共 100 个函数，建议先读下列入口。

- [0x400a38](functions/0x400a38.c) \`_DT_INIT\` — 将调用转交给 FUN_00400fc8，不传入参数。
- [0x400f80](functions/0x400f80.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401078](functions/0x401078.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x400fc8](functions/0x400fc8.c) \`FUN_00400fc8\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x400fe0](functions/0x400fe0.c) \`FUN_00400fe0\` — 直接返回，伪代码中未见其他操作。
- [0x401010](functions/0x401010.c) \`FUN_00401010\` — 直接返回，伪代码中未见其他操作。
- [0x4012b4](functions/0x4012b4.c) \`FUN_004012b4\` — 调用 strlen 计算字符串长度。
- [0x401310](functions/0x401310.c) \`FUN_00401310\` — 调用 strlen 计算字符串长度。

## 调用线索

- [0x401ed4](functions/0x401ed4.c) → \`entry\`
- [0x4028d8](functions/0x4028d8.c) → \`entry\`
- [0x4034b0](functions/0x4034b0.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：57 个；正文截断：28 个；控制流预警：59 个。
- [0x400a50](functions/0x400a50.c) — 未确认
- [0x400a70](functions/0x400a70.c) — 调用约定未知
- [0x400a80](functions/0x400a80.c) — 调用约定未知
- [0x400a90](functions/0x400a90.c) — 调用约定未知
- [0x400aa0](functions/0x400aa0.c) — 调用约定未知
- [0x400ab0](functions/0x400ab0.c) — 调用约定未知
- [0x400ac0](functions/0x400ac0.c) — 调用约定未知
- [0x400ad0](functions/0x400ad0.c) — 调用约定未知
- [0x400af0](functions/0x400af0.c) — 调用约定未知
- [0x400b00](functions/0x400b00.c) — 调用约定未知
- [0x400b10](functions/0x400b10.c) — 调用约定未知
- [0x400b20](functions/0x400b20.c) — 调用约定未知
- [0x400b30](functions/0x400b30.c) — 调用约定未知
- [0x400b40](functions/0x400b40.c) — 调用约定未知
- [0x400b60](functions/0x400b60.c) — 调用约定未知/子程序不返回
