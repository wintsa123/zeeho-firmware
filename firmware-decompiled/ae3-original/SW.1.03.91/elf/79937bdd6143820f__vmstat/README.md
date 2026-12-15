<!-- index_readmes.py -->

# vmstat · AArch64 · 79937bdd6143

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 27 · 未确认 59 · 截断正文 40 · 无正文 1 · 外部符号 80 · 控制流预警 76

- 分类：用户态程序
- 目录：\`79937bdd6143820f__vmstat/functions/\`，共 108 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/79937bdd6143820f__vmstat\`

## 建议阅读顺序

> 本目录共 108 个函数，建议先读下列入口。

- [0x401328](functions/0x401328.c) \`_DT_INIT\` — 将调用转交给 FUN_00402578，不传入参数。
- [0x402530](functions/0x402530.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x402628](functions/0x402628.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x402578](functions/0x402578.c) \`FUN_00402578\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x402590](functions/0x402590.c) \`FUN_00402590\` — 直接返回，伪代码中未见其他操作。
- [0x4025c0](functions/0x4025c0.c) \`FUN_004025c0\` — 直接返回，伪代码中未见其他操作。
- [0x402668](functions/0x402668.c) \`FUN_00402668\` — 向标准输出写入格式化内容 并返回调用结果。
- [0x405928](functions/0x405928.c) \`FUN_00405928\` — 登记退出时的清理函数（__cxa_atexit）。

## 调用线索

- [0x4058a0](functions/0x4058a0.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：59 个；正文截断：40 个；控制流预警：76 个。
- [0x401340](functions/0x401340.c) — 未确认
- [0x401360](functions/0x401360.c) — 调用约定未知
- [0x401370](functions/0x401370.c) — 调用约定未知/子程序不返回
- [0x401380](functions/0x401380.c) — 调用约定未知
- [0x401390](functions/0x401390.c) — 调用约定未知/子程序不返回
- [0x4013c0](functions/0x4013c0.c) — 调用约定未知
- [0x4013e0](functions/0x4013e0.c) — 调用约定未知
- [0x401400](functions/0x401400.c) — 调用约定未知
- [0x401420](functions/0x401420.c) — 调用约定未知
- [0x401430](functions/0x401430.c) — 调用约定未知
- [0x401440](functions/0x401440.c) — 调用约定未知
- [0x401460](functions/0x401460.c) — 调用约定未知
- [0x401480](functions/0x401480.c) — 调用约定未知/子程序不返回
- [0x401490](functions/0x401490.c) — 调用约定未知
- [0x4014b0](functions/0x4014b0.c) — 调用约定未知
