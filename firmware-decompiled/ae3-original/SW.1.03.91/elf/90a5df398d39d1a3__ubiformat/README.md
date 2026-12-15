<!-- index_readmes.py -->

# ubiformat · AArch64 · 90a5df398d39

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 97 · 未确认 126 · 截断正文 48 · 无正文 1 · 外部符号 96 · 控制流预警 101

- 分类：用户态程序
- 目录：\`90a5df398d39d1a3__ubiformat/functions/\`，共 194 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/90a5df398d39d1a3__ubiformat\`

## 建议阅读顺序

> 本目录共 194 个函数，建议先读下列入口。

- [0x401038](functions/0x401038.c) \`_DT_INIT\` — 将调用转交给 FUN_004028d8，不传入参数。
- [0x402890](functions/0x402890.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x402988](functions/0x402988.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4028d8](functions/0x4028d8.c) \`FUN_004028d8\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4028f0](functions/0x4028f0.c) \`FUN_004028f0\` — 直接返回，伪代码中未见其他操作。
- [0x402920](functions/0x402920.c) \`FUN_00402920\` — 直接返回，伪代码中未见其他操作。
- [0x4033c8](functions/0x4033c8.c) \`FUN_004033c8\` — 调用 strlen 计算字符串长度。
- [0x403424](functions/0x403424.c) \`FUN_00403424\` — 调用 strlen 计算字符串长度。

## 调用线索

- [0x403fe8](functions/0x403fe8.c) → \`entry\`
- [0x4049ec](functions/0x4049ec.c) → \`entry\`
- [0x405f78](functions/0x405f78.c) → \`entry\`
- [0x406ac8](functions/0x406ac8.c) → \`entry\`
- [0x4098f0](functions/0x4098f0.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：126 个；正文截断：48 个；控制流预警：101 个。
- [0x401050](functions/0x401050.c) — 未确认
- [0x401070](functions/0x401070.c) — 调用约定未知
- [0x401080](functions/0x401080.c) — 调用约定未知
- [0x401090](functions/0x401090.c) — 调用约定未知
- [0x4010a0](functions/0x4010a0.c) — 调用约定未知
- [0x4010b0](functions/0x4010b0.c) — 调用约定未知/子程序不返回
- [0x4010c0](functions/0x4010c0.c) — 调用约定未知
- [0x4010d0](functions/0x4010d0.c) — 调用约定未知
- [0x4010e0](functions/0x4010e0.c) — 调用约定未知
- [0x4010f0](functions/0x4010f0.c) — 调用约定未知
- [0x401100](functions/0x401100.c) — 调用约定未知
- [0x401110](functions/0x401110.c) — 调用约定未知
- [0x401120](functions/0x401120.c) — 调用约定未知
- [0x401140](functions/0x401140.c) — 调用约定未知
- [0x401150](functions/0x401150.c) — 调用约定未知
