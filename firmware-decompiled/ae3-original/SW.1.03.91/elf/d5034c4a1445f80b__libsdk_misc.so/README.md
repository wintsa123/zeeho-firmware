<!-- index_readmes.py -->

# libsdk_misc.so · AArch64 · d5034c4a1445

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 506 · 未确认 290 · 截断正文 77 · 无正文 1 · 外部符号 152 · 控制流预警 155

- 分类：共享库
- 目录：\`d5034c4a1445f80b__libsdk_misc.so/functions/\`，共 659 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/d5034c4a1445f80b__libsdk_misc.so\`

## 建议阅读顺序

> 本目录共 659 个函数，建议先读下列入口。

- [0x109690](functions/0x109690.c) \`android::RefBase::createWeak\` — RefBase：创建 Weak。
- [0x1096a0](functions/0x1096a0.c) \`android::sp<android::Thread>::~sp\` — 析构 sp 对象。
- [0x1096f0](functions/0x1096f0.c) \`android::sp<android::Thread>::set_pointer\` — sp：设置 pointer。
- [0x1097d0](functions/0x1097d0.c) \`android::sp<DebugLevelThread::DoCommandThread>::operator->\` — sp：提供指针式成员访问。
- [0x1097f0](functions/0x1097f0.c) \`DebugLevelThread::DoCommandThread::~DoCommandThread\` — 析构 DoCommandThread 对象。
- [0x109860](functions/0x109860.c) \`android::Thread::~Thread\` — 析构 Thread 对象。
- [0x1098e0](functions/0x1098e0.c) \`android::Thread::Thread\` — 构造 Thread 对象。
- [0x109900](functions/0x109900.c) \`android::sp<android::Thread>::operator!=\` — sp：比较两个值是否不同。

## 调用线索

- [0x109590](functions/0x109590.c) → \`call_weak_fn\`
- [0x109b80](functions/0x109b80.c) → \`android::Thread::~Thread\`
- [0x109c60](functions/0x109c60.c) → \`android::VectorImpl::~VectorImpl\`
- [0x109cb0](functions/0x109cb0.c) → \`android::String8::setTo\`
- [0x109cd0](functions/0x109cd0.c) → \`android::operator<<\`
- [0x109d10](functions/0x109d10.c) → \`android::String8::String8\`
- [0x109d50](functions/0x109d50.c) → \`android::VectorImpl::VectorImpl\`
- [0x109e70](functions/0x109e70.c) → \`android::sp<android::Thread>::sp\`
- [0x109ed0](functions/0x109ed0.c) → \`android::String8::String8\`
- [0x109f70](functions/0x109f70.c) → \`android::String8::String8\`
- [0x10a090](functions/0x10a090.c) → \`android::RefBase::~RefBase\`
- [0x10a210](functions/0x10a210.c) → \`android::SharedBuffer::data\`
- [0x10a380](functions/0x10a380.c) → \`android::SharedBuffer::bufferFromData\`
- [0x10a450](functions/0x10a450.c) → \`android::String8::setPathName\`
- [0x10a510](functions/0x10a510.c) → \`deregister_tm_clones\`
- [0x10a95c](functions/0x10a95c.c) → \`android::SharedBuffer::alloc\`
- [0x10a9a8](functions/0x10a9a8.c) → \`android::SharedBuffer::dealloc\`
- [0x10aa74](functions/0x10aa74.c) → \`android::SharedBuffer::editResize\`
- [0x10ab80](functions/0x10ab80.c) → \`android::SharedBuffer::attemptEdit\`
- [0x10abf4](functions/0x10abf4.c) → \`android::SharedBuffer::acquire\`

## 待复核

- 未确认功能：290 个；正文截断：77 个；控制流预警：155 个。
- [0x1095b0](functions/0x1095b0.c) — 未确认
- [0x1095f0](functions/0x1095f0.c) — 调用约定未知
- [0x109600](functions/0x109600.c) — 调用约定未知
- [0x109610](functions/0x109610.c) — 调用约定未知
- [0x109640](functions/0x109640.c) — 调用约定未知
- [0x109650](functions/0x109650.c) — 调用约定未知
- [0x109660](functions/0x109660.c) — 未确认
- [0x109670](functions/0x109670.c) — 调用约定未知
- [0x109680](functions/0x109680.c) — 调用约定未知
- [0x1096b0](functions/0x1096b0.c) — 调用约定未知
- [0x1096c0](functions/0x1096c0.c) — 调用约定未知
- [0x109760](functions/0x109760.c) — 调用约定未知
- [0x109780](functions/0x109780.c) — 调用约定未知
- [0x109790](functions/0x109790.c) — 调用约定未知
- [0x1097b0](functions/0x1097b0.c) — 未确认
