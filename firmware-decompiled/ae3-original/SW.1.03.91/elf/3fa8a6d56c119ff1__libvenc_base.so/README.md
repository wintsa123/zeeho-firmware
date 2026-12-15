<!-- index_readmes.py -->

# libvenc_base.so · AArch64 · 3fa8a6d56c11

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 56 · 未确认 58 · 截断正文 14 · 无正文 1 · 外部符号 26 · 控制流预警 48

- 分类：共享库
- 目录：\`3fa8a6d56c119ff1__libvenc_base.so/functions/\`，共 83 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/3fa8a6d56c119ff1__libvenc_base.so\`

## 建议阅读顺序

> 本目录共 83 个函数，建议先读下列入口。

- [0x1012b8](functions/0x1012b8.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x101310](functions/0x101310.c) \`__EncAdapterMemPfree\` — 将调用转交给 __EncAdapterMemPfree。
- [0x101330](functions/0x101330.c) \`__EncAdapterMemOpen\` — 调用 __EncAdapterMemOpen 并返回其结果。
- [0x101360](functions/0x101360.c) \`__EncAdapterMemPalloc\` — 调用 __EncAdapterMemPalloc 并返回其结果。
- [0x101380](functions/0x101380.c) \`__EncAdapterMemGetPhysicAddress\` — 调用 __EncAdapterMemGetPhysicAddress 并返回其结果。
- [0x1013b0](functions/0x1013b0.c) \`__EncAdapterMemFlushCache\` — 将调用转交给 __EncAdapterMemFlushCache。
- [0x1013c0](functions/0x1013c0.c) \`__EncAdapterMemClose\` — 将调用转交给 __EncAdapterMemClose。
- [0x1013f0](functions/0x1013f0.c) \`__EncAdapterMemGetPhysicAddressCpu\` — 调用 __EncAdapterMemGetPhysicAddressCpu 并返回其结果。

## 调用线索

- [0x1012b8](functions/0x1012b8.c) → \`call_weak_fn\`
- [0x1014a0](functions/0x1014a0.c) → \`deregister_tm_clones\`
- [0x1015b0](functions/0x1015b0.c) → \`enqueue\`
- [0x101794](functions/0x101794.c) → \`__EncAdapterMemPfree\`
- [0x10191c](functions/0x10191c.c) → \`dequeue\`、\`enqueue\`
- [0x101ad8](functions/0x101ad8.c) → \`dequeue\`、\`enqueue\`
- [0x101be4](functions/0x101be4.c) → \`dequeue\`、\`enqueue\`
- [0x101c90](functions/0x101c90.c) → \`__EncAdapterMemPalloc\`、\`__EncAdapterMemGetPhysicAddressCpu\`、\`__EncAdapterMemFlushCache\`、\`__EncAdapterMemPfree\`、\`enqueue\`
- [0x1021fc](functions/0x1021fc.c) → \`dequeue\`、\`AllocateInputBuffer\`
- [0x10236c](functions/0x10236c.c) → \`__EncAdapterMemFlushCache\`
- [0x1023dc](functions/0x1023dc.c) → \`enqueue\`
- [0x1024c0](functions/0x1024c0.c) → \`enqueue\`
- [0x1026fc](functions/0x1026fc.c) → \`__EncAdapterMemPalloc\`、\`__EncAdapterMemFlushCache\`、\`__EncAdapterMemPfree\`、\`__EncAdapterMemGetPhysicAddress\`
- [0x1029fc](functions/0x1029fc.c) → \`__EncAdapterMemPfree\`
- [0x10358c](functions/0x10358c.c) → \`__EncAdapterMemFlushCache\`
- [0x103688](functions/0x103688.c) → \`__EncAdapterMemOpen\`
- [0x1036c0](functions/0x1036c0.c) → \`__EncAdapterMemClose\`
- [0x1036f8](functions/0x1036f8.c) → \`__EncAdapterMemOpen\`
- [0x103718](functions/0x103718.c) → \`__EncAdapterMemClose\`
- [0x103738](functions/0x103738.c) → \`__EncAdapterMemPalloc\`

## 待复核

- 未确认功能：58 个；正文截断：14 个；控制流预警：48 个。
- [0x1012d0](functions/0x1012d0.c) — 未确认
- [0x1012f0](functions/0x1012f0.c) — 调用约定未知
- [0x101320](functions/0x101320.c) — 调用约定未知
- [0x101350](functions/0x101350.c) — 调用约定未知
- [0x1013a0](functions/0x1013a0.c) — 调用约定未知
- [0x1013e0](functions/0x1013e0.c) — 调用约定未知
- [0x101400](functions/0x101400.c) — 调用约定未知
- [0x101410](functions/0x101410.c) — 调用约定未知
- [0x101420](functions/0x101420.c) — 移除不可达块
- [0x101438](functions/0x101438.c) — 移除不可达块
- [0x101468](functions/0x101468.c) — 移除不可达块
- [0x1014a0](functions/0x1014a0.c) — 未确认
- [0x1014e8](functions/0x1014e8.c) — 移除不可达块
- [0x1014ec](functions/0x1014ec.c) — 未确认
- [0x101564](functions/0x101564.c) — 未确认
