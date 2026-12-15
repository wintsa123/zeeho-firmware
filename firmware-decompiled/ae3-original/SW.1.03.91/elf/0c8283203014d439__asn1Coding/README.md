<!-- index_readmes.py -->

# asn1Coding · AArch64 · 0c8283203014

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 18 · 未确认 40 · 截断正文 31 · 无正文 1 · 外部符号 62 · 控制流预警 61

- 分类：用户态程序
- 目录：\`0c8283203014d439__asn1Coding/functions/\`，共 81 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/0c8283203014d439__asn1Coding\`

## 建议阅读顺序

> 本目录共 81 个函数，建议先读下列入口。

- [0x400f88](functions/0x400f88.c) \`_DT_INIT\` — 将调用转交给 FUN_00401890，不传入参数。
- [0x401848](functions/0x401848.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401940](functions/0x401940.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401890](functions/0x401890.c) \`FUN_00401890\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4018a8](functions/0x4018a8.c) \`FUN_004018a8\` — 直接返回，伪代码中未见其他操作。
- [0x4018d8](functions/0x4018d8.c) \`FUN_004018d8\` — 直接返回，伪代码中未见其他操作。
- [0x401cf0](functions/0x401cf0.c) \`FUN_00401cf0\` — 将调用转交给 FUN_00401c78，不传入参数。
- [0x401d60](functions/0x401d60.c) \`FUN_00401d60\` — 调用 printf 向标准输出写入格式化内容。

## 调用线索

- [0x402a60](functions/0x402a60.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：40 个；正文截断：31 个；控制流预警：61 个。
- [0x400fa0](functions/0x400fa0.c) — 未确认
- [0x400fc0](functions/0x400fc0.c) — 调用约定未知
- [0x400fd0](functions/0x400fd0.c) — 调用约定未知
- [0x400ff0](functions/0x400ff0.c) — 调用约定未知
- [0x401000](functions/0x401000.c) — 调用约定未知/子程序不返回
- [0x401010](functions/0x401010.c) — 调用约定未知
- [0x401020](functions/0x401020.c) — 调用约定未知
- [0x401030](functions/0x401030.c) — 调用约定未知
- [0x401050](functions/0x401050.c) — 调用约定未知
- [0x401070](functions/0x401070.c) — 调用约定未知
- [0x401090](functions/0x401090.c) — 调用约定未知
- [0x4010a0](functions/0x4010a0.c) — 调用约定未知
- [0x4010c0](functions/0x4010c0.c) — 调用约定未知/子程序不返回
- [0x4010d0](functions/0x4010d0.c) — 调用约定未知
- [0x4010e0](functions/0x4010e0.c) — 调用约定未知
