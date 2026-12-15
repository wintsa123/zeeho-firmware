<!-- index_readmes.py -->

# ps · AArch64 · 04e57adb335a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 100 · 未确认 165 · 截断正文 91 · 无正文 1 · 外部符号 182 · 控制流预警 172

- 分类：用户态程序
- 目录：\`04e57adb335ad577__ps/functions/\`，共 283 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/04e57adb335ad577__ps\`

## 建议阅读顺序

> 本目录共 283 个函数，建议先读下列入口。

- [0x401d98](functions/0x401d98.c) \`_DT_INIT\` — 将调用转交给 FUN_00402f00，不传入参数。
- [0x402eb8](functions/0x402eb8.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x402fb0](functions/0x402fb0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x402f00](functions/0x402f00.c) \`FUN_00402f00\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x402f18](functions/0x402f18.c) \`FUN_00402f18\` — 直接返回，伪代码中未见其他操作。
- [0x402f48](functions/0x402f48.c) \`FUN_00402f48\` — 直接返回，伪代码中未见其他操作。
- [0x404824](functions/0x404824.c) \`FUN_00404824\` — 调用 snprintf 向有长度限制的缓冲区写入格式化文本。
- [0x404910](functions/0x404910.c) \`FUN_00404910\` — 调用 snprintf 向有长度限制的缓冲区写入格式化文本。

## 调用线索

- [0x40a3f8](functions/0x40a3f8.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：165 个；正文截断：91 个；控制流预警：172 个。
- [0x401db0](functions/0x401db0.c) — 未确认
- [0x401dd0](functions/0x401dd0.c) — 调用约定未知
- [0x401df0](functions/0x401df0.c) — 调用约定未知/子程序不返回
- [0x401e00](functions/0x401e00.c) — 调用约定未知
- [0x401e10](functions/0x401e10.c) — 调用约定未知
- [0x401e20](functions/0x401e20.c) — 调用约定未知
- [0x401e30](functions/0x401e30.c) — 调用约定未知/子程序不返回
- [0x401e40](functions/0x401e40.c) — 调用约定未知
- [0x401e70](functions/0x401e70.c) — 调用约定未知
- [0x401e80](functions/0x401e80.c) — 调用约定未知
- [0x401ea0](functions/0x401ea0.c) — 调用约定未知
- [0x401ec0](functions/0x401ec0.c) — 调用约定未知
- [0x401ed0](functions/0x401ed0.c) — 调用约定未知
- [0x401ee0](functions/0x401ee0.c) — 调用约定未知
- [0x401f00](functions/0x401f00.c) — 调用约定未知
