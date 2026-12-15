<!-- index_readmes.py -->

# ethtool · AArch64 · cbdeea3195d4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 138 · 未确认 173 · 截断正文 52 · 无正文 1 · 外部符号 104 · 控制流预警 137

- 分类：用户态程序
- 目录：\`cbdeea3195d44e94__ethtool/functions/\`，共 243 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/cbdeea3195d44e94__ethtool\`

## 建议阅读顺序

> 本目录共 243 个函数，建议先读下列入口。

- [0x401158](functions/0x401158.c) \`_DT_INIT\` — 将调用转交给 FUN_00401740，不传入参数。
- [0x4016f8](functions/0x4016f8.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4017f0](functions/0x4017f0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x401740](functions/0x401740.c) \`FUN_00401740\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x401758](functions/0x401758.c) \`FUN_00401758\` — 直接返回，伪代码中未见其他操作。
- [0x401788](functions/0x401788.c) \`FUN_00401788\` — 直接返回，伪代码中未见其他操作。
- [0x4019f4](functions/0x4019f4.c) \`FUN_004019f4\` — 按字节填充内存（memset）。
- [0x4109f8](functions/0x4109f8.c) \`FUN_004109f8\` — 向文件流写入格式化内容 并返回调用结果。

## 调用线索

- [0x419640](functions/0x419640.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：173 个；正文截断：52 个；控制流预警：137 个。
- [0x401170](functions/0x401170.c) — 未确认
- [0x401190](functions/0x401190.c) — 调用约定未知
- [0x4011a0](functions/0x4011a0.c) — 调用约定未知
- [0x4011b0](functions/0x4011b0.c) — 调用约定未知
- [0x4011c0](functions/0x4011c0.c) — 调用约定未知
- [0x4011d0](functions/0x4011d0.c) — 调用约定未知/子程序不返回
- [0x4011e0](functions/0x4011e0.c) — 调用约定未知
- [0x4011f0](functions/0x4011f0.c) — 调用约定未知
- [0x401200](functions/0x401200.c) — 调用约定未知
- [0x401210](functions/0x401210.c) — 调用约定未知
- [0x401220](functions/0x401220.c) — 调用约定未知
- [0x401230](functions/0x401230.c) — 调用约定未知
- [0x401240](functions/0x401240.c) — 调用约定未知
- [0x401250](functions/0x401250.c) — 调用约定未知
- [0x401260](functions/0x401260.c) — 调用约定未知
