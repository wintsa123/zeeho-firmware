<!-- index_readmes.py -->

# hostapd_cli · AArch64 · 312c0338bde1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 164 · 未确认 218 · 截断正文 79 · 无正文 3 · 外部符号 158 · 控制流预警 166

- 分类：用户态程序
- 目录：\`312c0338bde1a03d__hostapd_cli/functions/\`，共 325 个伪代码文件
- 职责：WiFi AP 守护进程（nl80211、DPP）
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/312c0338bde1a03d__hostapd_cli\`

## 建议阅读顺序

> 312c0338bde1a03d__hostapd_cli 的角色：WiFi AP 守护进程（nl80211、DPP）；本目录共 325 个函数，建议先读下列入口。

- [0x401840](functions/0x401840.c) \`_DT_INIT\` — 将调用转交给 FUN_00402200，不传入参数。
- [0x4021b8](functions/0x4021b8.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4022b0](functions/0x4022b0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x402200](functions/0x402200.c) \`FUN_00402200\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x402218](functions/0x402218.c) \`FUN_00402218\` — 直接返回，伪代码中未见其他操作。
- [0x402248](functions/0x402248.c) \`FUN_00402248\` — 直接返回，伪代码中未见其他操作。
- [0x4022b4](functions/0x4022b4.c) \`FUN_004022b4\` — 调用 printf 向标准输出写入格式化内容。
- [0x4023d4](functions/0x4023d4.c) \`FUN_004023d4\` — 将调用转交给 FUN_004022e4。

## 调用线索

- [0x408988](functions/0x408988.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：218 个；正文截断：79 个；控制流预警：166 个。
- [0x401860](functions/0x401860.c) — 未确认
- [0x401880](functions/0x401880.c) — 调用约定未知
- [0x401890](functions/0x401890.c) — 调用约定未知
- [0x4018a0](functions/0x4018a0.c) — 调用约定未知
- [0x4018b0](functions/0x4018b0.c) — 调用约定未知
- [0x4018c0](functions/0x4018c0.c) — 调用约定未知
- [0x4018d0](functions/0x4018d0.c) — 调用约定未知/子程序不返回
- [0x4018e0](functions/0x4018e0.c) — 调用约定未知
- [0x4018f0](functions/0x4018f0.c) — 调用约定未知
- [0x401900](functions/0x401900.c) — 调用约定未知
- [0x401910](functions/0x401910.c) — 调用约定未知
- [0x401920](functions/0x401920.c) — 调用约定未知
- [0x401930](functions/0x401930.c) — 调用约定未知
- [0x401940](functions/0x401940.c) — 调用约定未知
- [0x401950](functions/0x401950.c) — 调用约定未知
