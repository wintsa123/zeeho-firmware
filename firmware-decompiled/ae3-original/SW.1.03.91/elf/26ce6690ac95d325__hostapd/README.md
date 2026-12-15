<!-- index_readmes.py -->

# hostapd · AArch64 · 26ce6690ac95

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1270 · 未确认 1436 · 截断正文 250 · 无正文 6 · 外部符号 503 · 控制流预警 503

- 分类：用户态程序
- 目录：\`26ce6690ac95d325__hostapd/functions/\`，共 1779 个伪代码文件
- 职责：WiFi AP 守护进程（nl80211；AE3 上 DPP/IAPP/RADIUS 均未编入）
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/26ce6690ac95d325__hostapd\`

## 建议阅读顺序

> 26ce6690ac95d325__hostapd 的角色：WiFi AP 守护进程（nl80211；AE3 上 DPP/IAPP/RADIUS 均未编入）；本目录共 1779 个函数，建议先读下列入口。

- [0x4047e8](functions/0x4047e8.c) \`_DT_INIT\` — 将调用转交给 FUN_00406a98，不传入参数。
- [0x406a50](functions/0x406a50.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x406b48](functions/0x406b48.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x406a98](functions/0x406a98.c) \`FUN_00406a98\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x406ab0](functions/0x406ab0.c) \`FUN_00406ab0\` — 直接返回，伪代码中未见其他操作。
- [0x406ae0](functions/0x406ae0.c) \`FUN_00406ae0\` — 直接返回，伪代码中未见其他操作。
- [0x40c760](functions/0x40c760.c) \`FUN_0040c760\` — 调用 free 释放堆内存。
- [0x414174](functions/0x414174.c) \`FUN_00414174\` — 将调用转交给 FUN_00414150。

## 调用线索

- [0x40607c](functions/0x40607c.c) → \`thunk_FUN_00459d48\`
- [0x406bec](functions/0x406bec.c) → \`thunk_FUN_0045d95c\`
- [0x4074c4](functions/0x4074c4.c) → \`entry\`
- [0x411f80](functions/0x411f80.c) → \`thunk_FUN_00418d84\`
- [0x413040](functions/0x413040.c) → \`entry\`
- [0x4168b8](functions/0x4168b8.c) → \`entry\`
- [0x418b14](functions/0x418b14.c) → \`entry\`
- [0x41c508](functions/0x41c508.c) → \`thunk_FUN_0042baf0\`
- [0x41cd60](functions/0x41cd60.c) → \`entry\`
- [0x420d10](functions/0x420d10.c) → \`entry\`
- [0x4210ac](functions/0x4210ac.c) → \`entry\`
- [0x42138c](functions/0x42138c.c) → \`entry\`
- [0x42154c](functions/0x42154c.c) → \`entry\`
- [0x4215cc](functions/0x4215cc.c) → \`entry\`
- [0x4218ac](functions/0x4218ac.c) → \`entry\`
- [0x423220](functions/0x423220.c) → \`entry\`
- [0x423330](functions/0x423330.c) → \`entry\`
- [0x424c18](functions/0x424c18.c) → \`entry\`
- [0x439da0](functions/0x439da0.c) → \`entry\`
- [0x44bdc0](functions/0x44bdc0.c) → \`entry\`

## 待复核

- 未确认功能：1436 个；正文截断：250 个；控制流预警：503 个。
- [0x404800](functions/0x404800.c) — 未确认
- [0x404820](functions/0x404820.c) — 调用约定未知
- [0x404830](functions/0x404830.c) — 调用约定未知
- [0x404840](functions/0x404840.c) — 调用约定未知
- [0x404850](functions/0x404850.c) — 调用约定未知
- [0x404860](functions/0x404860.c) — 调用约定未知
- [0x404870](functions/0x404870.c) — 调用约定未知
- [0x404880](functions/0x404880.c) — 调用约定未知
- [0x404890](functions/0x404890.c) — 调用约定未知
- [0x4048a0](functions/0x4048a0.c) — 调用约定未知
- [0x4048b0](functions/0x4048b0.c) — 调用约定未知
- [0x4048d0](functions/0x4048d0.c) — 调用约定未知
- [0x4048e0](functions/0x4048e0.c) — 调用约定未知
- [0x4048f0](functions/0x4048f0.c) — 调用约定未知
- [0x404900](functions/0x404900.c) — 调用约定未知
