<!-- index_readmes.py -->

# wpa_supplicant · AArch64 · 910e65389163

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 2539 · 未确认 2632 · 截断正文 242 · 无正文 46 · 外部符号 487 · 控制流预警 536

- 分类：用户态程序
- 目录：\`910e65389163f503__wpa_supplicant/functions/\`，共 3072 个伪代码文件
- 职责：WiFi 客户端与 wpa_ctrl 控制接口
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/910e65389163f503__wpa_supplicant\`

## 建议阅读顺序

> 910e65389163f503__wpa_supplicant 的角色：WiFi 客户端与 wpa_ctrl 控制接口；本目录共 3072 个函数，建议先读下列入口。

- [0x4044c8](functions/0x4044c8.c) \`_DT_INIT\` — 将调用转交给 FUN_0040d248，不传入参数。
- [0x40d200](functions/0x40d200.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x40d2f8](functions/0x40d2f8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x40d248](functions/0x40d248.c) \`FUN_0040d248\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x40d260](functions/0x40d260.c) \`FUN_0040d260\` — 直接返回，伪代码中未见其他操作。
- [0x40d290](functions/0x40d290.c) \`FUN_0040d290\` — 直接返回，伪代码中未见其他操作。
- [0x40d368](functions/0x40d368.c) \`FUN_0040d368\` — 调用 free 释放堆内存。
- [0x41288c](functions/0x41288c.c) \`FUN_0041288c\` — 直接返回常量 0。

## 调用线索

- [0x4069c4](functions/0x4069c4.c) → \`entry\`
- [0x40abc0](functions/0x40abc0.c) → \`thunk_FUN_00437824\`
- [0x413b48](functions/0x413b48.c) → \`entry\`
- [0x42066c](functions/0x42066c.c) → \`entry\`
- [0x42171c](functions/0x42171c.c) → \`thunk_FUN_00424f2c\`
- [0x423840](functions/0x423840.c) → \`entry\`
- [0x4238d4](functions/0x4238d4.c) → \`entry\`
- [0x4239f0](functions/0x4239f0.c) → \`entry\`
- [0x423dd8](functions/0x423dd8.c) → \`entry\`
- [0x423f20](functions/0x423f20.c) → \`entry\`
- [0x42a17c](functions/0x42a17c.c) → \`entry\`
- [0x42b4b8](functions/0x42b4b8.c) → \`entry\`
- [0x42c658](functions/0x42c658.c) → \`entry\`
- [0x430610](functions/0x430610.c) → \`entry\`
- [0x434d64](functions/0x434d64.c) → \`entry\`
- [0x438a34](functions/0x438a34.c) → \`entry\`
- [0x438b60](functions/0x438b60.c) → \`entry\`
- [0x438e54](functions/0x438e54.c) → \`entry\`
- [0x439c28](functions/0x439c28.c) → \`entry\`
- [0x43a574](functions/0x43a574.c) → \`entry\`

## 待复核

- 未确认功能：2632 个；正文截断：242 个；控制流预警：536 个。
- [0x4044e0](functions/0x4044e0.c) — 未确认
- [0x404500](functions/0x404500.c) — 调用约定未知
- [0x404520](functions/0x404520.c) — 调用约定未知
- [0x404530](functions/0x404530.c) — 调用约定未知
- [0x404540](functions/0x404540.c) — 调用约定未知
- [0x404560](functions/0x404560.c) — 调用约定未知
- [0x404570](functions/0x404570.c) — 调用约定未知
- [0x404580](functions/0x404580.c) — 调用约定未知
- [0x404590](functions/0x404590.c) — 调用约定未知
- [0x4045a0](functions/0x4045a0.c) — 调用约定未知
- [0x4045b0](functions/0x4045b0.c) — 调用约定未知
- [0x4045d0](functions/0x4045d0.c) — 调用约定未知
- [0x4045f0](functions/0x4045f0.c) — 调用约定未知
- [0x404600](functions/0x404600.c) — 调用约定未知
- [0x404610](functions/0x404610.c) — 调用约定未知
