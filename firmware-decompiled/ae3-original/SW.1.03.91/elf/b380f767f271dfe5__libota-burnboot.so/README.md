<!-- index_readmes.py -->

# libota-burnboot.so · AArch64 · b380f767f271

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 59 · 未确认 62 · 截断正文 38 · 无正文 1 · 外部符号 74 · 控制流预警 77

- 分类：共享库
- 目录：\`b380f767f271dfe5__libota-burnboot.so/functions/\`，共 134 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/b380f767f271dfe5__libota-burnboot.so\`

## 建议阅读顺序

> 本目录共 134 个函数，建议先读下列入口。

- [0x101390](functions/0x101390.c) \`_init\` — 调用 entry 并返回其结果。
- [0x101400](functions/0x101400.c) \`getUbootstartsector\` — 将调用转交给 getUbootstartsector，不传入参数。
- [0x101410](functions/0x101410.c) \`initInfo\` — 初始化 Info。
- [0x101420](functions/0x101420.c) \`genBoot0CheckSum\` — 将调用转交给 genBoot0CheckSum，不传入参数。
- [0x101430](functions/0x101430.c) \`burnNandBoot0\` — 将调用转交给 burnNandBoot0，不传入参数。
- [0x1014d0](functions/0x1014d0.c) \`burnSpinorUboot\` — 将调用转交给 burnSpinorUboot，不传入参数。
- [0x101500](functions/0x101500.c) \`check_is_ubi\` — 检查 is_ubi。
- [0x101510](functions/0x101510.c) \`freeCookie\` — 将调用转交给 freeCookie，不传入参数。

## 调用线索

- [0x101390](functions/0x101390.c) → \`entry\`
- [0x1017fc](functions/0x1017fc.c) → \`clearPageCache\`
- [0x101868](functions/0x101868.c) → \`burnNandBoot0\`、\`checkBoot0Sum\`、\`check_is_ubi\`、\`check_is_gpt\`、\`clearPageCache\`
- [0x1019ac](functions/0x1019ac.c) → \`burnNandUboot\`、\`checkUbootSum\`、\`check_is_ubi\`、\`check_is_gpt\`、\`clearPageCache\`
- [0x101da8](functions/0x101da8.c) → \`burnSpinorBoot0\`、\`checkBoot0Sum\`
- [0x101f34](functions/0x101f34.c) → \`burnSpinorUboot\`、\`checkUbootSum\`
- [0x1020c0](functions/0x1020c0.c) → \`check_soc_is_secure\`
- [0x102578](functions/0x102578.c) → \`check_soc_is_secure\`、\`genBoot0CheckSum\`
- [0x1026b0](functions/0x1026b0.c) → \`burnSdBoot0\`、\`checkBoot0Sum\`
- [0x1027ac](functions/0x1027ac.c) → \`burnSdUboot\`、\`checkUbootSum\`、\`check_soc_is_secure\`、\`getUbootstartsector\`
- [0x1029a4](functions/0x1029a4.c) → \`getBufferExtractCookieOfFile\`、\`initInfo\`、\`getFlashType\`、\`burnNandBoot0\`、\`burnSpinorBoot0\`、\`burnSdBoot0\`
- [0x102a70](functions/0x102a70.c) → \`getBufferExtractCookieOfFile\`、\`initInfo\`、\`getFlashType\`、\`burnNandUboot\`、\`burnSpinorUboot\`、\`burnSdUboot\`
- [0x102de4](functions/0x102de4.c) → \`initInfo\`
- [0x102dfc](functions/0x102dfc.c) → \`getFlashType\`
- [0x102f14](functions/0x102f14.c) → \`check_soc_is_secure\`
- [0x102f24](functions/0x102f24.c) → \`check_is_gpt\`
- [0x102f34](functions/0x102f34.c) → \`check_is_ubi\`
- [0x102f68](functions/0x102f68.c) → \`getBufferExtractCookieOfFile\`
- [0x103084](functions/0x103084.c) → \`freeCookie\`
- [0x1031fc](functions/0x1031fc.c) → \`checkBoot0Sum\`、\`check_soc_is_secure\`

## 待复核

- 未确认功能：62 个；正文截断：38 个；控制流预警：77 个。
- [0x1013b0](functions/0x1013b0.c) — 未确认
- [0x1013d0](functions/0x1013d0.c) — 调用约定未知
- [0x1013e0](functions/0x1013e0.c) — 调用约定未知
- [0x1013f0](functions/0x1013f0.c) — 调用约定未知
- [0x101440](functions/0x101440.c) — 调用约定未知
- [0x101460](functions/0x101460.c) — 调用约定未知
- [0x101470](functions/0x101470.c) — 调用约定未知
- [0x101480](functions/0x101480.c) — 调用约定未知
- [0x101490](functions/0x101490.c) — 调用约定未知
- [0x1014a0](functions/0x1014a0.c) — 调用约定未知
- [0x1014b0](functions/0x1014b0.c) — 调用约定未知
- [0x1014c0](functions/0x1014c0.c) — 调用约定未知
- [0x1014e0](functions/0x1014e0.c) — 调用约定未知
- [0x1014f0](functions/0x1014f0.c) — 调用约定未知
- [0x101530](functions/0x101530.c) — 调用约定未知
