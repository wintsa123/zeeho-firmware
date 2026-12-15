<!-- index_readmes.py -->

# kill · AArch64 · 7fd48c869056

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 31 · 未确认 77 · 截断正文 56 · 无正文 1 · 外部符号 112 · 控制流预警 107

- 分类：用户态程序
- 目录：\`7fd48c869056c975__kill/functions/\`，共 144 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/7fd48c869056c975__kill\`

## 建议阅读顺序

> 本目录共 144 个函数，建议先读下列入口。

- [0x401580](functions/0x401580.c) \`_DT_INIT\` — 将调用转交给 FUN_00402768，不传入参数。
- [0x402720](functions/0x402720.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x402818](functions/0x402818.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x402768](functions/0x402768.c) \`FUN_00402768\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x402780](functions/0x402780.c) \`FUN_00402780\` — 直接返回，伪代码中未见其他操作。
- [0x4027b0](functions/0x4027b0.c) \`FUN_004027b0\` — 直接返回，伪代码中未见其他操作。
- [0x40281c](functions/0x40281c.c) \`FUN_0040281c\` — 向文件流写入格式化内容 并返回调用结果。
- [0x405648](functions/0x405648.c) \`FUN_00405648\` — 登记退出时的清理函数（__cxa_atexit）。

## 调用线索

- [0x4055c0](functions/0x4055c0.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：77 个；正文截断：56 个；控制流预警：107 个。
- [0x4015a0](functions/0x4015a0.c) — 未确认
- [0x4015e0](functions/0x4015e0.c) — 调用约定未知
- [0x401600](functions/0x401600.c) — 调用约定未知/子程序不返回
- [0x401610](functions/0x401610.c) — 调用约定未知
- [0x401630](functions/0x401630.c) — 调用约定未知/子程序不返回
- [0x401660](functions/0x401660.c) — 调用约定未知
- [0x401670](functions/0x401670.c) — 调用约定未知
- [0x401680](functions/0x401680.c) — 调用约定未知
- [0x401690](functions/0x401690.c) — 调用约定未知
- [0x4016b0](functions/0x4016b0.c) — 调用约定未知
- [0x4016c0](functions/0x4016c0.c) — 调用约定未知
- [0x4016e0](functions/0x4016e0.c) — 调用约定未知
- [0x4016f0](functions/0x4016f0.c) — 调用约定未知
- [0x401710](functions/0x401710.c) — 调用约定未知
- [0x401720](functions/0x401720.c) — 调用约定未知
