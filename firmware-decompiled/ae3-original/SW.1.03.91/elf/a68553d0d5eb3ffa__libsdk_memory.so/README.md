<!-- index_readmes.py -->

# libsdk_memory.so · AArch64 · a68553d0d5eb

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 55 · 未确认 52 · 截断正文 18 · 无正文 1 · 外部符号 34 · 控制流预警 43

- 分类：共享库
- 目录：\`a68553d0d5eb3ffa__libsdk_memory.so/functions/\`，共 90 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a68553d0d5eb3ffa__libsdk_memory.so\`

## 建议阅读顺序

> 本目录共 90 个函数，建议先读下列入口。

- [0x100f08](functions/0x100f08.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x101080](functions/0x101080.c) \`openVe\` — 打开 Ve。
- [0x101ae0](functions/0x101ae0.c) \`openVe\` — 打开 Ve。
- [0x100f50](functions/0x100f50.c) \`getPhyFromIommu\` — 读取 PhyFromIommu。
- [0x100f60](functions/0x100f60.c) \`IonVir2phy\` — 调用 IonVir2phy 并返回其结果。
- [0x100f80](functions/0x100f80.c) \`closeVe\` — 关闭 Ve。
- [0x100f90](functions/0x100f90.c) \`IonAlloc\` — 调用 IonAlloc 并返回其结果。
- [0x100fc0](functions/0x100fc0.c) \`IonVir2fd\` — 调用 IonVir2fd 并返回其结果。

## 调用线索

- [0x100f08](functions/0x100f08.c) → \`call_weak_fn\`
- [0x101180](functions/0x101180.c) → \`deregister_tm_clones\`
- [0x101310](functions/0x101310.c) → \`IonAllocOpen\`、\`SunxiMemOpen\`
- [0x1013dc](functions/0x1013dc.c) → \`IonAllocClose\`、\`SunxiMemClose\`
- [0x10149c](functions/0x10149c.c) → \`IonAlloc\`、\`IonVir2phy\`、\`IonVir2fd\`、\`SunxiMemPalloc\`、\`SunxiMemGetPhysicAddressCpu\`、\`SunxiMemGetBufferFd\`
- [0x101638](functions/0x101638.c) → \`IonFree\`、\`SunxiMemPfree\`
- [0x101700](functions/0x101700.c) → \`IonVir2phy\`、\`SunxiMemGetPhysicAddressCpu\`、\`SunxiMemGetBufferFd\`
- [0x101808](functions/0x101808.c) → \`IonPhy2vir\`、\`SunxiMemGetVirtualAddressCpu\`、\`SunxiMemGetBufferFd\`
- [0x101908](functions/0x101908.c) → \`IonDmaSync\`、\`SunxiMemFlushCache\`
- [0x101a28](functions/0x101a28.c) → \`__aw_list_add\`
- [0x101a8c](functions/0x101a8c.c) → \`__aw_mem_list_del\`
- [0x101ae0](functions/0x101ae0.c) → \`openVe\`
- [0x101b0c](functions/0x101b0c.c) → \`getPhyFromIommu\`
- [0x101c00](functions/0x101c00.c) → \`freePhyFromIommu\`
- [0x101c60](functions/0x101c60.c) → \`closeVe\`
- [0x101d64](functions/0x101d64.c) → \`IonAllocOpen\`、\`openVe\`、\`closeVe\`
- [0x101fc0](functions/0x101fc0.c) → \`IonAllocClose\`、\`aw_mem_list_del\`、\`closeVe\`
- [0x10216c](functions/0x10216c.c) → \`IonAlloc\`、\`getPhyFromIommu\`、\`aw_mem_list_add_tail\`
- [0x102444](functions/0x102444.c) → \`IonFree\`、\`IonAlloc\`、\`aw_prefetch\`、\`freePhyFromIommu\`、\`aw_mem_list_del\`
- [0x10265c](functions/0x10265c.c) → \`IonVir2fd\`、\`aw_prefetch\`

## 待复核

- 未确认功能：52 个；正文截断：18 个；控制流预警：43 个。
- [0x100f20](functions/0x100f20.c) — 未确认
- [0x100f40](functions/0x100f40.c) — 调用约定未知
- [0x100f70](functions/0x100f70.c) — 调用约定未知
- [0x100fa0](functions/0x100fa0.c) — 调用约定未知
- [0x100fb0](functions/0x100fb0.c) — 调用约定未知
- [0x100fe0](functions/0x100fe0.c) — 调用约定未知
- [0x100ff0](functions/0x100ff0.c) — 调用约定未知
- [0x101000](functions/0x101000.c) — 调用约定未知
- [0x101010](functions/0x101010.c) — 调用约定未知
- [0x101020](functions/0x101020.c) — 调用约定未知
- [0x101040](functions/0x101040.c) — 调用约定未知
- [0x101070](functions/0x101070.c) — 调用约定未知
- [0x101080](functions/0x101080.c) — 调用约定未知
- [0x101090](functions/0x101090.c) — 调用约定未知
- [0x1010c0](functions/0x1010c0.c) — 调用约定未知
