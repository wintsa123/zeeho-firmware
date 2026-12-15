<!-- index_readmes.py -->

# flashcp · AArch64 · 5f15d00913ab

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 16 · 未确认 25 · 截断正文 17 · 无正文 1 · 外部符号 34 · 控制流预警 38

- 分类：用户态程序
- 目录：\`5f15d00913ab8374__flashcp/functions/\`，共 51 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/5f15d00913ab8374__flashcp\`

## 建议阅读顺序

> 本目录共 51 个函数，建议先读下列入口。

- [0x4007f0](functions/0x4007f0.c) \`_DT_INIT\` — 将调用转交给 FUN_00400f60，不传入参数。
- [0x400f18](functions/0x400f18.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x401010](functions/0x401010.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x400f60](functions/0x400f60.c) \`FUN_00400f60\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x400f78](functions/0x400f78.c) \`FUN_00400f78\` — 直接返回，伪代码中未见其他操作。
- [0x400fa8](functions/0x400fa8.c) \`FUN_00400fa8\` — 直接返回，伪代码中未见其他操作。
- [0x401258](functions/0x401258.c) \`FUN_00401258\` — 登记退出时的清理函数（__cxa_atexit）。
- [0x401278](functions/0x401278.c) \`FUN_00401278\` — 调用 __fxstat64 并返回其结果。

## 调用线索

- [0x4011d0](functions/0x4011d0.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：25 个；正文截断：17 个；控制流预警：38 个。
- [0x400810](functions/0x400810.c) — 未确认
- [0x400830](functions/0x400830.c) — 调用约定未知/子程序不返回
- [0x400860](functions/0x400860.c) — 调用约定未知
- [0x400870](functions/0x400870.c) — 调用约定未知
- [0x400890](functions/0x400890.c) — 调用约定未知
- [0x4008a0](functions/0x4008a0.c) — 调用约定未知/子程序不返回
- [0x4008b0](functions/0x4008b0.c) — 调用约定未知
- [0x4008d0](functions/0x4008d0.c) — 调用约定未知
- [0x4008e0](functions/0x4008e0.c) — 调用约定未知
- [0x4008f0](functions/0x4008f0.c) — 调用约定未知
- [0x400900](functions/0x400900.c) — 调用约定未知
- [0x400910](functions/0x400910.c) — 调用约定未知
- [0x400920](functions/0x400920.c) — 调用约定未知
- [0x400930](functions/0x400930.c) — 调用约定未知
- [0x400940](functions/0x400940.c) — 未确认、子程序不返回
