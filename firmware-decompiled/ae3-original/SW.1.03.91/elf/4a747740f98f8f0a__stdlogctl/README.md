<!-- index_readmes.py -->

# stdlogctl · AArch64 · 4a747740f98f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 13 · 截断正文 9 · 无正文 1 · 外部符号 18 · 控制流预警 16

- 分类：用户态程序
- 目录：\`4a747740f98f8f0a__stdlogctl/functions/\`，共 29 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/4a747740f98f8f0a__stdlogctl\`

## 建议阅读顺序

> 本目录共 29 个函数，建议先读下列入口。

- [0x400660](functions/0x400660.c) \`_DT_INIT\` — 将调用转交给 FUN_004007d8，不传入参数。
- [0x400790](functions/0x400790.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x400888](functions/0x400888.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4007d8](functions/0x4007d8.c) \`FUN_004007d8\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4007f0](functions/0x4007f0.c) \`FUN_004007f0\` — 直接返回，伪代码中未见其他操作。
- [0x400820](functions/0x400820.c) \`FUN_00400820\` — 直接返回，伪代码中未见其他操作。
- [0x400858](functions/0x400858.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_004007f0。
- [0x400680](functions/0x400680.c) \`FUN_00400680\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x400890](functions/0x400890.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：13 个；正文截断：9 个；控制流预警：16 个。
- [0x400680](functions/0x400680.c) — 未确认
- [0x4006d0](functions/0x4006d0.c) — 调用约定未知/子程序不返回
- [0x400710](functions/0x400710.c) — 调用约定未知
- [0x400730](functions/0x400730.c) — 未确认
- [0x400790](functions/0x400790.c) — 子程序不返回
- [0x4007d8](functions/0x4007d8.c) — 移除不可达块
- [0x4007f0](functions/0x4007f0.c) — 移除不可达块
- [0x400820](functions/0x400820.c) — 移除不可达块
- [0x400858](functions/0x400858.c) — 未确认
- [0x400888](functions/0x400888.c) — 移除不可达块
- [0x400890](functions/0x400890.c) — 未确认
- [0x412008](functions/0x412008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x412010](functions/0x412010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x412018](functions/0x412018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x412020](functions/0x412020.c) — 未确认、截断、坏指令控制流/调用约定未知
