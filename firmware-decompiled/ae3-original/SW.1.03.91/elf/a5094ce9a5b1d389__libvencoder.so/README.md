<!-- index_readmes.py -->

# libvencoder.so · AArch64 · a5094ce9a5b1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 64 · 未确认 82 · 截断正文 39 · 无正文 1 · 外部符号 76 · 控制流预警 60

- 分类：共享库
- 目录：\`a5094ce9a5b1d389__libvencoder.so/functions/\`，共 141 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a5094ce9a5b1d389__libvencoder.so\`

## 建议阅读顺序

> 本目录共 141 个函数，建议先读下列入口。

- [0x101960](functions/0x101960.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x1019e0](functions/0x1019e0.c) \`AllocInputBuffer\` — 调用 AllocInputBuffer 并返回其结果。
- [0x1019f0](functions/0x1019f0.c) \`AlreadyUsedInputBuffer\` — 调用 AlreadyUsedInputBuffer 并返回其结果。
- [0x101a00](functions/0x101a00.c) \`VideoEncoderGetVeIommuAddr\` — 将调用转交给 VideoEncoderGetVeIommuAddr。
- [0x101a30](functions/0x101a30.c) \`GetOneAllocInputBuffer\` — 调用 GetOneAllocInputBuffer 并返回其结果。
- [0x101aa0](functions/0x101aa0.c) \`VideoEncodeOneFrame\` — 调用 VideoEncodeOneFrame 并返回其结果。
- [0x101ae0](functions/0x101ae0.c) \`ReturnOneAllocInputBuffer\` — 调用 ReturnOneAllocInputBuffer 并返回其结果。
- [0x101af0](functions/0x101af0.c) \`VideoEncInit\` — 调用 VideoEncInit 并返回其结果。

## 调用线索

- [0x101960](functions/0x101960.c) → \`call_weak_fn\`
- [0x101d70](functions/0x101d70.c) → \`deregister_tm_clones\`
- [0x1020fc](functions/0x1020fc.c) → \`VideoEncCreate\`、\`LogVersionInfo\`、\`CdcVeInit\`、\`CdcVeRelease\`、\`CdcVeGetGroupRegAddr\`、\`CdcVeLock\`
- [0x1025c8](functions/0x1025c8.c) → \`VideoEncDestroy\`、\`VideoEncUnInit\`、\`VencoderDeviceDestroy\`、\`CdcVeRelease\`
- [0x102678](functions/0x102678.c) → \`VideoEncInit\`、\`CdcVeInitEncoderPerformance\`
- [0x102998](functions/0x102998.c) → \`VideoEncUnInit\`、\`CdcVeUnInitEncoderPerformance\`
- [0x102b0c](functions/0x102b0c.c) → \`AllocInputBuffer\`
- [0x102c48](functions/0x102c48.c) → \`GetOneAllocInputBuffer\`
- [0x102d24](functions/0x102d24.c) → \`FlushCacheAllocInputBuffer\`
- [0x102dac](functions/0x102dac.c) → \`ReturnOneAllocInputBuffer\`
- [0x102ef4](functions/0x102ef4.c) → \`AddOneInputBuffer\`
- [0x102f90](functions/0x102f90.c) → \`VideoEncodeOneFrame\`、\`CdcVeLock\`、\`CdcVeUnLock\`
- [0x1030c4](functions/0x1030c4.c) → \`AlreadyUsedInputBuffer\`
- [0x103194](functions/0x103194.c) → \`GetOneBitstreamFrame\`
- [0x1031f8](functions/0x1031f8.c) → \`FreeOneBitStreamFrame\`
- [0x103368](functions/0x103368.c) → \`VideoEncSetParameter\`
- [0x1033ac](functions/0x1033ac.c) → \`VideoEncoderGetVeIommuAddr\`、\`CdcVeGetIommuAddr\`
- [0x1033f0](functions/0x1033f0.c) → \`VideoEncoderFreeVeIommuAddr\`、\`CdcVeFreeIommuAddr\`
- [0x103434](functions/0x103434.c) → \`CdcVeSetSpeed\`
- [0x1034d0](functions/0x1034d0.c) → \`CdcVeSetDdrMode\`

## 待复核

- 未确认功能：82 个；正文截断：39 个；控制流预警：60 个。
- [0x101980](functions/0x101980.c) — 未确认
- [0x1019a0](functions/0x1019a0.c) — 调用约定未知
- [0x101ac0](functions/0x101ac0.c) — 调用约定未知
- [0x101c80](functions/0x101c80.c) — 调用约定未知
- [0x101cf0](functions/0x101cf0.c) — 移除不可达块
- [0x101d08](functions/0x101d08.c) — 移除不可达块
- [0x101d38](functions/0x101d38.c) — 移除不可达块
- [0x101d70](functions/0x101d70.c) — 未确认
- [0x101db8](functions/0x101db8.c) — 移除不可达块
- [0x101dbc](functions/0x101dbc.c) — 未确认
- [0x101de4](functions/0x101de4.c) — 未确认
- [0x101e10](functions/0x101e10.c) — 未确认
- [0x101e38](functions/0x101e38.c) — 未确认
- [0x101e60](functions/0x101e60.c) — 未确认
- [0x101e90](functions/0x101e90.c) — 未确认
