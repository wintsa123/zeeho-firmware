<!-- index_readmes.py -->

# libsdk_g2d.so · AArch64 · b3aa056a6c5d

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 15 · 未确认 19 · 截断正文 9 · 无正文 1 · 外部符号 16 · 控制流预警 18

- 分类：共享库
- 目录：\`b3aa056a6c5df6d0__libsdk_g2d.so/functions/\`，共 32 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/b3aa056a6c5df6d0__libsdk_g2d.so\`

## 建议阅读顺序

> 本目录共 32 个函数，建议先读下列入口。

- [0x100868](functions/0x100868.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x100910](functions/0x100910.c) \`call_weak_fn\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100928](functions/0x100928.c) \`deregister_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x100958](functions/0x100958.c) \`register_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x1009d8](functions/0x1009d8.c) \`frame_dummy\` — 直接返回，伪代码中未见其他操作。
- [0x1009dc](functions/0x1009dc.c) \`g2dapi::g2dInit\` — 功能未能确认；可见对 open 的调用。
- [0x100a30](functions/0x100a30.c) \`g2dapi::g2dUnit\` — 功能未能确认；可见对 close 的调用。
- [0x100a5c](functions/0x100a5c.c) \`g2dapi::g2dScale\` — 功能未能确认；可见对 ioctl 的调用。

## 调用线索

- [0x100868](functions/0x100868.c) → \`call_weak_fn\`
- [0x100990](functions/0x100990.c) → \`deregister_tm_clones\`

## 待复核

- 未确认功能：19 个；正文截断：9 个；控制流预警：18 个。
- [0x100880](functions/0x100880.c) — 未确认
- [0x1008a0](functions/0x1008a0.c) — 调用约定未知
- [0x1008b0](functions/0x1008b0.c) — 调用约定未知
- [0x1008d0](functions/0x1008d0.c) — 调用约定未知
- [0x1008e0](functions/0x1008e0.c) — 调用约定未知
- [0x100900](functions/0x100900.c) — 调用约定未知
- [0x100910](functions/0x100910.c) — 移除不可达块
- [0x100928](functions/0x100928.c) — 移除不可达块
- [0x100958](functions/0x100958.c) — 移除不可达块
- [0x100990](functions/0x100990.c) — 未确认
- [0x1009d8](functions/0x1009d8.c) — 移除不可达块
- [0x1009dc](functions/0x1009dc.c) — 未确认
- [0x100a30](functions/0x100a30.c) — 未确认
- [0x100a5c](functions/0x100a5c.c) — 未确认
- [0x100ba4](functions/0x100ba4.c) — 未确认
