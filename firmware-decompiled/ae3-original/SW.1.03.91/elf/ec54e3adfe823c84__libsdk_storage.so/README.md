<!-- index_readmes.py -->

# libsdk_storage.so · AArch64 · ec54e3adfe82

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 167 · 未确认 104 · 截断正文 62 · 无正文 1 · 外部符号 122 · 控制流预警 123

- 分类：共享库
- 目录：\`ec54e3adfe823c84__libsdk_storage.so/functions/\`，共 290 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/ec54e3adfe823c84__libsdk_storage.so\`

## 建议阅读顺序

> 本目录共 290 个函数，建议先读下列入口。

- [0x104ab0](functions/0x104ab0.c) \`NetlinkHandler::start\` — 调用 start 并返回其结果。
- [0x104dc0](functions/0x104dc0.c) \`SocketClient::init\` — 将调用转交给 init。
- [0x105070](functions/0x105070.c) \`SocketListener::init\` — 将调用转交给 init。
- [0x1049e0](functions/0x1049e0.c) \`NetlinkHandler::~NetlinkHandler\` — 析构 NetlinkHandler 对象。
- [0x104a10](functions/0x104a10.c) \`NetlinkListener::~NetlinkListener\` — 析构 NetlinkListener 对象。
- [0x104a20](functions/0x104a20.c) \`NetlinkEvent::~NetlinkEvent\` — 析构 NetlinkEvent 对象。
- [0x104a40](functions/0x104a40.c) \`android::sysutils::List<SocketClient*>::_ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::operator++\` — _ListIterator：执行递增操作。
- [0x104a60](functions/0x104a60.c) \`android::sysutils::List<SocketClient*>::_ListIterator<SocketClient*,_android::sysutils::List<SocketClient*>::NON_CONST_ITERATOR>::operator!=\` — _ListIterator：比较两个值是否不同。

## 调用线索

- [0x104998](functions/0x104998.c) → \`call_weak_fn\`
- [0x104c90](functions/0x104c90.c) → \`SocketClient::sendMsg\`
- [0x1050c0](functions/0x1050c0.c) → \`NetlinkListener::~NetlinkListener\`
- [0x105100](functions/0x105100.c) → \`SocketListener::~SocketListener\`
- [0x105210](functions/0x105210.c) → \`deregister_tm_clones\`
- [0x10525c](functions/0x10525c.c) → \`uevent_kernel_multicast_uid_recv\`
- [0x105298](functions/0x105298.c) → \`uevent_kernel_multicast_uid_recv\`
- [0x1054bc](functions/0x1054bc.c) → \`SocketClient::SocketClient\`
- [0x105504](functions/0x105504.c) → \`SocketClient::SocketClient\`
- [0x105550](functions/0x105550.c) → \`SocketClient::init\`
- [0x105664](functions/0x105664.c) → \`SocketClient::~SocketClient\`
- [0x1056ac](functions/0x1056ac.c) → \`SocketClient::~SocketClient\`
- [0x1056d4](functions/0x1056d4.c) → \`SocketClient::sendMsg\`
- [0x105714](functions/0x105714.c) → \`SocketClient::sendMsg\`
- [0x105a60](functions/0x105a60.c) → \`SocketClient::sendMsg\`
- [0x105ae4](functions/0x105ae4.c) → \`SocketClient::sendData\`
- [0x105b30](functions/0x105b30.c) → \`SocketClient::sendDataLocked\`
- [0x105cf8](functions/0x105cf8.c) → \`SocketClient::decRef\`
- [0x105dc8](functions/0x105dc8.c) → \`SocketClient::getCmdNum\`
- [0x105de0](functions/0x105de0.c) → \`__stat\`

## 待复核

- 未确认功能：104 个；正文截断：62 个；控制流预警：123 个。
- [0x1049b0](functions/0x1049b0.c) — 未确认
- [0x1049d0](functions/0x1049d0.c) — 未确认、调用约定未知
- [0x1049f0](functions/0x1049f0.c) — 调用约定未知
- [0x104a00](functions/0x104a00.c) — 调用约定未知
- [0x104a30](functions/0x104a30.c) — 调用约定未知
- [0x104a50](functions/0x104a50.c) — 调用约定未知
- [0x104a70](functions/0x104a70.c) — 调用约定未知
- [0x104a80](functions/0x104a80.c) — 调用约定未知
- [0x104a90](functions/0x104a90.c) — 调用约定未知
- [0x104ac0](functions/0x104ac0.c) — 调用约定未知
- [0x104ad0](functions/0x104ad0.c) — 调用约定未知
- [0x104b00](functions/0x104b00.c) — 调用约定未知
- [0x104b10](functions/0x104b10.c) — 调用约定未知
- [0x104b40](functions/0x104b40.c) — 未确认
- [0x104b60](functions/0x104b60.c) — 调用约定未知
