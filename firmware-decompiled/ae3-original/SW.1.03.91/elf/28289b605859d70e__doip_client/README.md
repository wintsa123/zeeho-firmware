<!-- index_readmes.py -->

# doip_client · AArch64 · 28289b605859

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 97 · 未确认 102 · 截断正文 44 · 无正文 5 · 外部符号 88 · 控制流预警 80

- 分类：用户态程序
- 目录：\`28289b605859d70e__doip_client/functions/\`，共 190 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/28289b605859d70e__doip_client\`

## 建议阅读顺序

> 本目录共 190 个函数，建议先读下列入口。

- [0x401108](functions/0x401108.c) \`_DT_INIT\` — 将调用转交给 FUN_00401448，不传入参数。
- [0x401400](functions/0x401400.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4014f8](functions/0x4014f8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x402490](functions/0x402490.c) \`_INIT_1\` — 将调用转交给 FUN_00402430。
- [0x401448](functions/0x401448.c) \`FUN_00401448\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401460](functions/0x401460.c) \`FUN_00401460\` — 直接返回，伪代码中未见其他操作。
- [0x401490](functions/0x401490.c) \`FUN_00401490\` — 直接返回，伪代码中未见其他操作。
- [0x402430](functions/0x402430.c) \`FUN_00402430\` — 初始化 C++ 流环境并登记退出时的清理函数。

## 调用线索

- [0x404040](functions/0x404040.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：102 个；正文截断：44 个；控制流预警：80 个。
- [0x401120](functions/0x401120.c) — 未确认
- [0x401140](functions/0x401140.c) — 调用约定未知
- [0x401150](functions/0x401150.c) — 调用约定未知
- [0x401160](functions/0x401160.c) — 调用约定未知
- [0x401170](functions/0x401170.c) — 调用约定未知
- [0x401190](functions/0x401190.c) — 调用约定未知
- [0x4011a0](functions/0x4011a0.c) — 调用约定未知
- [0x4011c0](functions/0x4011c0.c) — 未确认、调用约定未知
- [0x4011d0](functions/0x4011d0.c) — 调用约定未知
- [0x4011e0](functions/0x4011e0.c) — 调用约定未知
- [0x4011f0](functions/0x4011f0.c) — 调用约定未知
- [0x401200](functions/0x401200.c) — 调用约定未知
- [0x401210](functions/0x401210.c) — 调用约定未知
- [0x401220](functions/0x401220.c) — 调用约定未知
- [0x401230](functions/0x401230.c) — 调用约定未知
