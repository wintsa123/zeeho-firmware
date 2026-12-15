<!-- index_readmes.py -->

# libVE.so · AArch64 · 603839cbfbad

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 105 · 未确认 95 · 截断正文 25 · 无正文 1 · 外部符号 48 · 控制流预警 87

- 分类：共享库
- 目录：\`603839cbfbade391__libVE.so/functions/\`，共 154 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/603839cbfbade391__libVE.so\`

## 建议阅读顺序

> 本目录共 154 个函数，建议先读下列入口。

- [0x101d80](functions/0x101d80.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x101dd0](functions/0x101dd0.c) \`getVeVp9OpsS\` — 读取 VeVp9OpsS。
- [0x101e10](functions/0x101e10.c) \`VeGetDramType\` — 调用 VeGetDramType 并返回其结果。
- [0x101e20](functions/0x101e20.c) \`VeSetSpeed\` — 调用 VeSetSpeed 并返回其结果。
- [0x101e40](functions/0x101e40.c) \`VeGetGroupRegAddr\` — 调用 VeGetGroupRegAddr 并返回其结果。
- [0x101e70](functions/0x101e70.c) \`getIcVersion\` — 将调用转交给 getIcVersion。
- [0x101e80](functions/0x101e80.c) \`setTopRegistersJpeg\` — 设置 TopRegistersJpeg。
- [0x101eb0](functions/0x101eb0.c) \`VeSetDramType\` — 将调用转交给 VeSetDramType。

## 调用线索

- [0x101d80](functions/0x101d80.c) → \`call_weak_fn\`
- [0x102060](functions/0x102060.c) → \`deregister_tm_clones\`
- [0x102428](functions/0x102428.c) → \`readSyncIdle\`
- [0x102a00](functions/0x102a00.c) → \`VeGetGroupRegAddr\`、\`lockReg00\`、\`VeGetDramType\`、\`unLockReg00\`
- [0x102d20](functions/0x102d20.c) → \`setTopRegistersJpeg\`、\`VeGetGroupRegAddr\`、\`lockReg00\`、\`unLockReg00\`
- [0x102ecc](functions/0x102ecc.c) → \`VeSetDramType\`
- [0x102f20](functions/0x102f20.c) → \`disableDecoder\`、\`resetDecAndEnc\`、\`lockReg04\`、\`unLockReg04\`、\`enableDecoder\`、\`setTopRegisters\`
- [0x103118](functions/0x103118.c) → \`disableJpegDecoder\`、\`lockReg04\`、\`unLockReg04\`、\`enableJpegDecoder\`、\`setTopRegistersJpeg\`
- [0x103278](functions/0x103278.c) → \`resetDecAndEnc\`、\`lockReg04\`、\`unLockReg04\`
- [0x1033e8](functions/0x1033e8.c) → \`veInquireIdle\`
- [0x10348c](functions/0x10348c.c) → \`veInquireIdle\`
- [0x103558](functions/0x103558.c) → \`veInquireIdle\`
- [0x103644](functions/0x103644.c) → \`lockReg00\`、\`unLockReg00\`
- [0x1037b4](functions/0x1037b4.c) → \`lockReg00\`、\`veInquireIdle\`、\`unLockReg00\`
- [0x10393c](functions/0x10393c.c) → \`lockReg00\`、\`unLockReg00\`
- [0x103cb4](functions/0x103cb4.c) → \`lockReg00\`、\`veInquireIdle\`、\`unLockReg00\`
- [0x103db8](functions/0x103db8.c) → \`lockReg00\`、\`unLockReg00\`
- [0x103ea0](functions/0x103ea0.c) → \`lockReg00\`、\`veInquireIdle\`、\`unLockReg00\`
- [0x103fa0](functions/0x103fa0.c) → \`getIcVersion\`
- [0x104248](functions/0x104248.c) → \`VeSetSpeed\`

## 待复核

- 未确认功能：95 个；正文截断：25 个；控制流预警：87 个。
- [0x101da0](functions/0x101da0.c) — 未确认
- [0x101dc0](functions/0x101dc0.c) — 调用约定未知
- [0x101dd0](functions/0x101dd0.c) — 调用约定未知
- [0x101df0](functions/0x101df0.c) — 调用约定未知
- [0x101e30](functions/0x101e30.c) — 调用约定未知
- [0x101e50](functions/0x101e50.c) — 调用约定未知
- [0x101e60](functions/0x101e60.c) — 调用约定未知
- [0x101e90](functions/0x101e90.c) — 调用约定未知
- [0x101ea0](functions/0x101ea0.c) — 调用约定未知
- [0x101ed0](functions/0x101ed0.c) — 调用约定未知
- [0x101ef0](functions/0x101ef0.c) — 调用约定未知
- [0x101f10](functions/0x101f10.c) — 调用约定未知
- [0x101f20](functions/0x101f20.c) — 调用约定未知
- [0x101f30](functions/0x101f30.c) — 调用约定未知
- [0x101f50](functions/0x101f50.c) — 调用约定未知
