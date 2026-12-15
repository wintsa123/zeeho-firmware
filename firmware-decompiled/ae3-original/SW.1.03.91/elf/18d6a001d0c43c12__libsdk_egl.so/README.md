<!-- index_readmes.py -->

# libsdk_egl.so · AArch64 · 18d6a001d0c4

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 18 · 未确认 76 · 截断正文 65 · 无正文 1 · 外部符号 128 · 控制流预警 93

- 分类：共享库
- 目录：\`18d6a001d0c43c12__libsdk_egl.so/functions/\`，共 147 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/18d6a001d0c43c12__libsdk_egl.so\`

## 建议阅读顺序

> 本目录共 147 个函数，建议先读下列入口。

- [0x101be0](functions/0x101be0.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x1039c4](functions/0x1039c4.c) \`create_textture\` — 创建 textture。
- [0x101d10](functions/0x101d10.c) \`setupTexture\` — 调用 setupTexture 并返回其结果。
- [0x102020](functions/0x102020.c) \`call_weak_fn\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x102038](functions/0x102038.c) \`deregister_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x102068](functions/0x102068.c) \`register_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x1020e8](functions/0x1020e8.c) \`frame_dummy\` — 直接返回，伪代码中未见其他操作。
- [0x102e10](functions/0x102e10.c) \`texture_main\` — 功能未能确认；可见对 eglGetDisplay、fwrite 的调用。

## 调用线索

- [0x101be0](functions/0x101be0.c) → \`call_weak_fn\`
- [0x1020a0](functions/0x1020a0.c) → \`deregister_tm_clones\`
- [0x1021bc](functions/0x1021bc.c) → \`setupTexture\`
- [0x1025e4](functions/0x1025e4.c) → \`search_sync\`
- [0x102ca8](functions/0x102ca8.c) → \`search_dmafd\`、\`SetupDmafd\`
- [0x102e10](functions/0x102e10.c) → \`setupTexture\`、\`search_sync\`、\`DmafdConnect\`
- [0x1039c4](functions/0x1039c4.c) → \`texture_main\`

## 待复核

- 未确认功能：76 个；正文截断：65 个；控制流预警：93 个。
- [0x101c00](functions/0x101c00.c) — 未确认
- [0x101c30](functions/0x101c30.c) — 调用约定未知
- [0x101c40](functions/0x101c40.c) — 调用约定未知
- [0x101c60](functions/0x101c60.c) — 调用约定未知
- [0x101c80](functions/0x101c80.c) — 调用约定未知
- [0x101c90](functions/0x101c90.c) — 调用约定未知
- [0x101cc0](functions/0x101cc0.c) — 调用约定未知
- [0x101cd0](functions/0x101cd0.c) — 调用约定未知
- [0x101ce0](functions/0x101ce0.c) — 调用约定未知
- [0x101d30](functions/0x101d30.c) — 调用约定未知
- [0x101d60](functions/0x101d60.c) — 调用约定未知
- [0x101d90](functions/0x101d90.c) — 调用约定未知
- [0x101da0](functions/0x101da0.c) — 调用约定未知
- [0x101dc0](functions/0x101dc0.c) — 调用约定未知
- [0x101dd0](functions/0x101dd0.c) — 调用约定未知
