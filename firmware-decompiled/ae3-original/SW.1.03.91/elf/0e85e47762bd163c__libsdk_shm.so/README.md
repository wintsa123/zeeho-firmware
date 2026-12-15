<!-- index_readmes.py -->

# libsdk_shm.so · AArch64 · 0e85e47762bd

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 16 · 未确认 21 · 截断正文 16 · 无正文 1 · 外部符号 28 · 控制流预警 27

- 分类：共享库
- 目录：\`0e85e47762bd163c__libsdk_shm.so/functions/\`，共 45 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/0e85e47762bd163c__libsdk_shm.so\`

## 建议阅读顺序

> 本目录共 45 个函数，建议先读下列入口。

- [0x100ea0](functions/0x100ea0.c) \`CShareMem::createMemory\` — CShareMem：创建 Memory。
- [0x100c70](functions/0x100c70.c) \`CShareMem::destroyMemory\` — CShareMem：销毁 Memory。
- [0x100e0c](functions/0x100e0c.c) \`CShareMem::CShareMem\` — 构造 CShareMem 对象。
- [0x100e70](functions/0x100e70.c) \`CShareMem::~CShareMem\` — 析构 CShareMem 对象。
- [0x100f3c](functions/0x100f3c.c) \`CShareMem::destroyMemory\` — CShareMem：销毁 Memory。
- [0x100c30](functions/0x100c30.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x100d40](functions/0x100d40.c) \`call_weak_fn\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100d58](functions/0x100d58.c) \`deregister_tm_clones\` — 直接返回，伪代码中未见其他操作。

## 调用线索

- [0x100c30](functions/0x100c30.c) → \`call_weak_fn\`
- [0x100dc0](functions/0x100dc0.c) → \`deregister_tm_clones\`
- [0x100f3c](functions/0x100f3c.c) → \`CShareMem::destroyMemory\`
- [0x1011c4](functions/0x1011c4.c) → \`__static_initialization_and_destruction_0\`

## 待复核

- 未确认功能：21 个；正文截断：16 个；控制流预警：27 个。
- [0x100c50](functions/0x100c50.c) — 未确认
- [0x100c80](functions/0x100c80.c) — 调用约定未知
- [0x100c90](functions/0x100c90.c) — 调用约定未知
- [0x100cb0](functions/0x100cb0.c) — 调用约定未知
- [0x100ce0](functions/0x100ce0.c) — 调用约定未知
- [0x100cf0](functions/0x100cf0.c) — 调用约定未知
- [0x100d10](functions/0x100d10.c) — 调用约定未知
- [0x100d40](functions/0x100d40.c) — 移除不可达块
- [0x100d58](functions/0x100d58.c) — 移除不可达块
- [0x100d88](functions/0x100d88.c) — 移除不可达块
- [0x100dc0](functions/0x100dc0.c) — 未确认
- [0x100e08](functions/0x100e08.c) — 移除不可达块
- [0x100ff0](functions/0x100ff0.c) — 未确认
- [0x10108c](functions/0x10108c.c) — 未确认
- [0x101164](functions/0x101164.c) — 未确认
