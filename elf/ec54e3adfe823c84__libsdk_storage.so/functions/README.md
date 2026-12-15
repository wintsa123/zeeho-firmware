<!-- index_readmes.py -->

# libsdk_storage.so · AArch64 · ec54e3adfe82 函数索引

[上级组件](../README.md)

正文 167 · 未确认 104 · 截断正文 62 · 无正文 1 · 外部符号 122 · 控制流预警 123

地址分段：[0x104998–0x11d1f8](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x104998](0x104998.c) | \`\_init\` | 将调用转交给 call\_weak\_fn，不传入参数。 | 已注释 | — |
| [0x1049b0](0x1049b0.c) | \`FUN\_001049b0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1049d0](0x1049d0.c) | \`&lt;EXTERNAL&gt;::operator.new\[\]\` | 功能未能确认；本地入口关联外部符号 operator.new\[\]。 | 外部符号 | 调用约定未知 |
| [0x1049e0](0x1049e0.c) | \`NetlinkHandler::\~NetlinkHandler\` | 析构 NetlinkHandler 对象。 | 已注释 | — |
| [0x1049f0](0x1049f0.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x104a00](0x104a00.c) | \`&lt;EXTERNAL&gt;::send\` | 将调用转发给外部函数 send。 | 外部符号 | 调用约定未知 |
| [0x104a10](0x104a10.c) | \`NetlinkListener::\~NetlinkListener\` | 析构 NetlinkListener 对象。 | 已注释 | — |
| [0x104a20](0x104a20.c) | \`NetlinkEvent::\~NetlinkEvent\` | 析构 NetlinkEvent 对象。 | 已注释 | — |
| [0x104a30](0x104a30.c) | \`&lt;EXTERNAL&gt;::select\` | 将调用转发给外部函数 select。 | 外部符号 | 调用约定未知 |
| [0x104a40](0x104a40.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_ListIterator&lt;SocketClient\*,\_android::sysutils::List&lt;SocketClient\*&gt;::NON\_CONST\_ITERATOR&gt;::operator++\` | \_ListIterator：执行递增操作。 | 已注释 | — |
| [0x104a50](0x104a50.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x104a60](0x104a60.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_ListIterator&lt;SocketClient\*,\_android::sysutils::List&lt;SocketClient\*&gt;::NON\_CONST\_ITERATOR&gt;::operator!=\` | \_ListIterator：比较两个值是否不同。 | 已注释 | — |
| [0x104a70](0x104a70.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x104a80](0x104a80.c) | \`&lt;EXTERNAL&gt;::pipe\` | 将调用转发给外部函数 pipe。 | 外部符号 | 调用约定未知 |
| [0x104a90](0x104a90.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 将调用转发给外部函数 asprintf。 | 外部符号 | 调用约定未知 |
| [0x104aa0](0x104aa0.c) | \`&lt;EXTERNAL&gt;::sdk\_log\_tag\_print\` | 将调用转发给外部函数 sdk\_log\_tag\_print。 | 外部符号 | — |
| [0x104ab0](0x104ab0.c) | \`NetlinkHandler::start\` | 调用 start 并返回其结果。 | 已注释 | — |
| [0x104ac0](0x104ac0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x104ad0](0x104ad0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x104ae0](0x104ae0.c) | \`NetlinkHandler::stop\` | 调用 stop 并返回其结果。 | 已注释 | — |
| [0x104af0](0x104af0.c) | \`AutEvent::AutEvent\` | 构造 AutEvent 对象。 | 已注释 | — |
| [0x104b00](0x104b00.c) | \`&lt;EXTERNAL&gt;::statfs\` | 将调用转发给外部函数 statfs。 | 外部符号 | 调用约定未知 |
| [0x104b10](0x104b10.c) | \`&lt;EXTERNAL&gt;::getsockopt\` | 将调用转发给外部函数 getsockopt。 | 外部符号 | 调用约定未知 |
| [0x104b20](0x104b20.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_ListIterator&lt;SocketClient\*,\_android::sysutils::List&lt;SocketClient\*&gt;::NON\_CONST\_ITERATOR&gt;::getNode\` | \_ListIterator：读取 Node。 | 已注释 | — |
| [0x104b30](0x104b30.c) | \`uevent\_kernel\_multicast\_uid\_recv\` | 调用 uevent\_kernel\_multicast\_uid\_recv 并返回其结果。 | 已注释 | — |
| [0x104b40](0x104b40.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::end\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x104b50](0x104b50.c) | \`SocketClient::getSocket\` | SocketClient：读取 Socket。 | 已注释 | — |
| [0x104b60](0x104b60.c) | \`&lt;EXTERNAL&gt;::strtok\_r\` | 将调用转发给外部函数 strtok\_r。 | 外部符号 | 调用约定未知 |
| [0x104b70](0x104b70.c) | \`SocketClient::sendData\` | SocketClient：发送 数据。 | 已注释 | — |
| [0x104b80](0x104b80.c) | \`NetlinkManager::\~NetlinkManager\` | 析构 NetlinkManager 对象。 | 已注释 | — |
| [0x104b90](0x104b90.c) | \`NetlinkEvent::NetlinkEvent\` | 构造 NetlinkEvent 对象。 | 已注释 | — |
| [0x104ba0](0x104ba0.c) | \`totalSize\` | 调用 totalSize 并返回其结果。 | 已注释 | — |
| [0x104bb0](0x104bb0.c) | \`SocketListener::\~SocketListener\` | 析构 SocketListener 对象。 | 已注释 | — |
| [0x104bc0](0x104bc0.c) | \`SocketListener::runListener\` | 将调用转交给 runListener。 | 已注释 | — |
| [0x104bd0](0x104bd0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x104be0](0x104be0.c) | \`&lt;EXTERNAL&gt;::sleep\` | 将调用转发给外部函数 sleep。 | 外部符号 | 调用约定未知 |
| [0x104bf0](0x104bf0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x104c00](0x104c00.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::prep\` | 将调用转交给 prep。 | 已注释 | — |
| [0x104c10](0x104c10.c) | \`&lt;EXTERNAL&gt;::strtol\` | 将调用转发给外部函数 strtol。 | 外部符号 | 调用约定未知 |
| [0x104c20](0x104c20.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x104c30](0x104c30.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x104c40](0x104c40.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::insert\` | 功能未能确认；可见对 insert 的调用。 | 未确认 | — |
| [0x104c50](0x104c50.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_ListIterator&lt;SocketClient\*,\_android::sysutils::List&lt;SocketClient\*&gt;::NON\_CONST\_ITERATOR&gt;::operator\*\` | 功能未能确认。 | 未确认 | — |
| [0x104c60](0x104c60.c) | \`SocketClient::sendMsg\` | SocketClient：发送 Msg。 | 已注释 | — |
| [0x104c70](0x104c70.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x104c80](0x104c80.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x104c90](0x104c90.c) | \`SocketClient::sendMsg\` | SocketClient：发送 Msg。 | 已注释 | — |
| [0x104ca0](0x104ca0.c) | \`SocketClient::\~SocketClient\` | 析构 SocketClient 对象。 | 已注释 | — |
| [0x104cb0](0x104cb0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x104cc0](0x104cc0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x104cd0](0x104cd0.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 将调用转发给外部函数 setsockopt。 | 外部符号 | 调用约定未知 |
| [0x104ce0](0x104ce0.c) | \`AutEvent::sendEvent\` | AutEvent：发送 Event。 | 已注释 | — |
| [0x104cf0](0x104cf0.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::empty\` | 调用 empty 并返回其结果。 | 已注释 | — |
| [0x104d00](0x104d00.c) | \`NetlinkEvent::parseAsciiNetlinkMessage\` | NetlinkEvent：解析 AsciiNetlinkMessage。 | 已注释 | — |
| [0x104d10](0x104d10.c) | \`&lt;EXTERNAL&gt;::access\` | 将调用转发给外部函数 access。 | 外部符号 | 调用约定未知 |
| [0x104d20](0x104d20.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x104d30](0x104d30.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::push\_back\` | 将调用转交给 push\_back。 | 已注释 | — |
| [0x104d40](0x104d40.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x104d50](0x104d50.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 将调用转发给外部函数 strcpy，用于复制字符串。 | 外部符号 | 调用约定未知 |
| [0x104d60](0x104d60.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_Node::setPrev\` | \_Node：设置 Prev。 | 已注释 | — |
| [0x104d70](0x104d70.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_Node::getPrev\` | \_Node：读取 Prev。 | 已注释 | — |
| [0x104d80](0x104d80.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_ListIterator&lt;SocketClient\*,\_android::sysutils::List&lt;SocketClient\*&gt;::NON\_CONST\_ITERATOR&gt;::\_ListIterator\` | 构造 \_ListIterator 对象。 | 已注释 | — |
| [0x104d90](0x104d90.c) | \`SocketClient::decRef\` | 调用 decRef 并返回其结果。 | 已注释 | — |
| [0x104da0](0x104da0.c) | \`&lt;EXTERNAL&gt;::atoi\` | 将调用转发给外部函数 atoi。 | 外部符号 | 调用约定未知 |
| [0x104db0](0x104db0.c) | \`NetlinkEvent::parseBinaryNetlinkMessage\` | NetlinkEvent：解析 BinaryNetlinkMessage。 | 已注释 | — |
| [0x104dc0](0x104dc0.c) | \`SocketClient::init\` | 将调用转交给 init。 | 已注释 | — |
| [0x104dd0](0x104dd0.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x104de0](0x104de0.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_Node::getRef\` | \_Node：读取 Ref。 | 已注释 | — |
| [0x104df0](0x104df0.c) | \`&lt;EXTERNAL&gt;::htonl\` | 将调用转发给外部函数 htonl。 | 外部符号 | 调用约定未知 |
| [0x104e00](0x104e00.c) | \`NetlinkListener::NetlinkListener\` | 构造 NetlinkListener 对象。 | 已注释 | — |
| [0x104e10](0x104e10.c) | \`SocketClient::SocketClient\` | 构造 SocketClient 对象。 | 已注释 | — |
| [0x104e20](0x104e20.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x104e30](0x104e30.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::List\` | 构造 List 对象。 | 已注释 | — |
| [0x104e40](0x104e40.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 将调用转发给外部函数 strncmp，用于在给定长度内比较字符串。 | 外部符号 | 调用约定未知 |
| [0x104e50](0x104e50.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x104e60](0x104e60.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 将调用转发给外部函数 strncpy。 | 外部符号 | 调用约定未知 |
| [0x104e70](0x104e70.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_Node::getNext\` | \_Node：读取 Next。 | 已注释 | — |
| [0x104e80](0x104e80.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_ListIterator&lt;SocketClient\*,\_android::sysutils::List&lt;SocketClient\*&gt;::NON\_CONST\_ITERATOR&gt;::\_ListIterator\` | 构造 \_ListIterator 对象。 | 已注释 | — |
| [0x104e90](0x104e90.c) | \`SocketClient::sendDataLocked\` | SocketClient：发送 DataLocked。 | 已注释 | — |
| [0x104ea0](0x104ea0.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_ListIterator&lt;SocketClient\*,\_android::sysutils::List&lt;SocketClient\*&gt;::NON\_CONST\_ITERATOR&gt;::\_ListIterator\` | 构造 \_ListIterator 对象。 | 已注释 | — |
| [0x104eb0](0x104eb0.c) | \`&lt;EXTERNAL&gt;::bzero\` | 将调用转发给外部函数 bzero。 | 外部符号 | 调用约定未知 |
| [0x104ec0](0x104ec0.c) | \`SocketListener::SocketListener\` | 构造 SocketListener 对象。 | 已注释 | — |
| [0x104ed0](0x104ed0.c) | \`createdir\` | 调用 createdir 并返回其结果。 | 已注释 | — |
| [0x104ee0](0x104ee0.c) | \`&lt;EXTERNAL&gt;::dirname\` | 将调用转发给外部函数 dirname。 | 外部符号 | 调用约定未知 |
| [0x104ef0](0x104ef0.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::erase\` | 功能未能确认；可见对 erase 的调用。 | 未确认 | — |
| [0x104f00](0x104f00.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 将调用转发给外部函数 snprintf，用于向有长度限制的缓冲区写入格式化文本。 | 外部符号 | 调用约定未知 |
| [0x104f10](0x104f10.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::clear\` | 将调用转交给 clear。 | 已注释 | — |
| [0x104f20](0x104f20.c) | \`&lt;EXTERNAL&gt;::pthread\_exit\` | 将调用转发给外部函数 pthread\_exit。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x104f30](0x104f30.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x104f40](0x104f40.c) | \`NetlinkHandler::NetlinkHandler\` | 构造 NetlinkHandler 对象。 | 已注释 | — |
| [0x104f50](0x104f50.c) | \`NetlinkEvent::getSubsystem\` | NetlinkEvent：读取 Subsystem。 | 已注释 | — |
| [0x104f60](0x104f60.c) | \`&lt;EXTERNAL&gt;::operator.delete\[\]\` | 功能未能确认；本地入口关联外部符号 operator.delete\[\]。 | 外部符号 | 调用约定未知 |
| [0x104f70](0x104f70.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x104f80](0x104f80.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 将调用转发给外部函数 mkdir。 | 外部符号 | 调用约定未知 |
| [0x104f90](0x104f90.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\~List\` | 析构 List 对象。 | 已注释 | — |
| [0x104fa0](0x104fa0.c) | \`AutEvent::Instance\` | 调用 Instance 并返回其结果。 | 已注释 | — |
| [0x104fb0](0x104fb0.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_Node::setNext\` | \_Node：设置 Next。 | 已注释 | — |
| [0x104fc0](0x104fc0.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x104fd0](0x104fd0.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x104fe0](0x104fe0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x104ff0](0x104ff0.c) | \`&lt;EXTERNAL&gt;::fgets\` | 将调用转发给外部函数 fgets。 | 外部符号 | 调用约定未知 |
| [0x105000](0x105000.c) | \`SocketClient::getCmdNum\` | SocketClient：读取 CmdNum。 | 已注释 | — |
| [0x105010](0x105010.c) | \`&lt;EXTERNAL&gt;::\_\_xstat\` | 将调用转发给外部函数 \_\_xstat。 | 外部符号 | 调用约定未知 |
| [0x105020](0x105020.c) | \`&lt;EXTERNAL&gt;::accept\` | 将调用转发给外部函数 accept。 | 外部符号 | 调用约定未知 |
| [0x105030](0x105030.c) | \`&lt;EXTERNAL&gt;::write\` | 将调用转发给外部函数 write。 | 外部符号 | 调用约定未知 |
| [0x105040](0x105040.c) | \`NetlinkEvent::decode\` | 调用 decode 并返回其结果。 | 已注释 | — |
| [0x105050](0x105050.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x105060](0x105060.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 将调用转发给外部函数 recvmsg。 | 外部符号 | 调用约定未知 |
| [0x105070](0x105070.c) | \`SocketListener::init\` | 将调用转交给 init。 | 已注释 | — |
| [0x105080](0x105080.c) | \`&lt;EXTERNAL&gt;::getenv\` | 将调用转发给外部函数 getenv。 | 外部符号 | 调用约定未知 |
| [0x105090](0x105090.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_ListIterator&lt;SocketClient\*,\_android::sysutils::List&lt;SocketClient\*&gt;::NON\_CONST\_ITERATOR&gt;::\~\_ListIterator\` | 析构 \_ListIterator 对象。 | 已注释 | — |
| [0x1050a0](0x1050a0.c) | \`SocketListener::stopListener\` | SocketListener：停止 Listener。 | 已注释 | — |
| [0x1050b0](0x1050b0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x1050c0](0x1050c0.c) | \`NetlinkListener::\~NetlinkListener\` | 析构 NetlinkListener 对象。 | 已注释 | — |
| [0x1050d0](0x1050d0.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_Node::\~\_Node\` | 析构 \_Node 对象。 | 已注释 | — |
| [0x1050e0](0x1050e0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x1050f0](0x1050f0.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x105100](0x105100.c) | \`SocketListener::\~SocketListener\` | 析构 SocketListener 对象。 | 已注释 | — |
| [0x105110](0x105110.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::begin\` | 功能未能确认；可见对 begin 的调用。 | 未确认 | — |
| [0x105120](0x105120.c) | \`SocketListener::startListener\` | SocketListener：启动 Listener。 | 已注释 | — |
| [0x105130](0x105130.c) | \`&lt;EXTERNAL&gt;::listen\` | 将调用转发给外部函数 listen。 | 外部符号 | 调用约定未知 |
| [0x105140](0x105140.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_Node::\_Node\` | 构造 \_Node 对象。 | 已注释 | — |
| [0x105150](0x105150.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x105160](0x105160.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x105170](0x105170.c) | \`availSize\` | 调用 availSize 并返回其结果。 | 已注释 | — |
| [0x105180](0x105180.c) | \`NetlinkManager::NetlinkManager\` | 构造 NetlinkManager 对象。 | 已注释 | — |
| [0x105190](0x105190.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x1051a8](0x1051a8.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1051d8](0x1051d8.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x105210](0x105210.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x105258](0x105258.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10525c](0x10525c.c) | \`uevent\_kernel\_multicast\_recv\` | 功能未能确认；可见对 uevent\_kernel\_multicast\_uid\_recv 的调用。 | 未确认 | — |
| [0x105298](0x105298.c) | \`uevent\_kernel\_multicast\_uid\_recv\` | 功能未能确认；可见对 recvmsg、bzero 的调用。 | 未确认 | — |
| [0x1053e4](0x1053e4.c) | \`uevent\_open\_socket\` | 功能未能确认；可见对 getpid、socket 的调用。 | 未确认 | — |
| [0x1054bc](0x1054bc.c) | \`SocketClient::SocketClient\` | 构造 SocketClient 对象。 | 已注释 | — |
| [0x105504](0x105504.c) | \`SocketClient::SocketClient\` | 构造 SocketClient 对象。 | 已注释 | — |
| [0x105550](0x105550.c) | \`SocketClient::init\` | 功能未能确认；可见对 pthread\_mutex\_init、getsockopt 的调用。 | 未确认 | — |
| [0x105664](0x105664.c) | \`SocketClient::\~SocketClient\` | 析构 SocketClient 对象。 | 已注释 | — |
| [0x1056ac](0x1056ac.c) | \`SocketClient::\~SocketClient\` | 析构 SocketClient 对象。 | 已注释 | — |
| [0x1056d4](0x1056d4.c) | \`SocketClient::sendMsg\` | SocketClient：发送 Msg。 | 已注释 | — |
| [0x105714](0x105714.c) | \`SocketClient::sendMsg\` | SocketClient：发送 Msg。 | 已注释 | — |
| [0x105858](0x105858.c) | \`SocketClient::sendBinaryMsg\` | SocketClient：发送 BinaryMsg。 | 已注释 | — |
| [0x105910](0x105910.c) | \`SocketClient::sendCode\` | SocketClient：发送 Code。 | 已注释 | — |
| [0x105958](0x105958.c) | \`SocketClient::quoteArg\` | 功能未能确认；可见计算字符串长度、调整已分配内存的大小的操作。 | 未确认 | — |
| [0x105a60](0x105a60.c) | \`SocketClient::sendMsg\` | SocketClient：发送 Msg。 | 已注释 | — |
| [0x105ae4](0x105ae4.c) | \`SocketClient::sendData\` | SocketClient：发送 数据。 | 已注释 | — |
| [0x105b30](0x105b30.c) | \`SocketClient::sendDataLocked\` | SocketClient：发送 DataLocked。 | 已注释 | — |
| [0x105cb4](0x105cb4.c) | \`SocketClient::incRef\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x105cf8](0x105cf8.c) | \`SocketClient::decRef\` | 功能未能确认；可见对 sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x105dc8](0x105dc8.c) | \`SocketClient::getCmdNum\` | SocketClient：读取 CmdNum。 | 已注释 | — |
| [0x105de0](0x105de0.c) | \`get\_file\_size\` | 读取 file\_size。 | 已注释 | — |
| [0x105e30](0x105e30.c) | \`totalSize\` | 功能未能确认；可见对 statfs 的调用。 | 未确认 | — |
| [0x105e90](0x105e90.c) | \`availSize\` | 功能未能确认；可见对 statfs 的调用。 | 未确认 | — |
| [0x105ef0](0x105ef0.c) | \`needDeleteFiles\` | 功能未能确认；可见对 availSize、totalSize 的调用。 | 未确认 | 调用约定未知 |
| [0x105fdc](0x105fdc.c) | \`isMounted\` | 判断是否为 Mounted。 | 已注释 | — |
| [0x1062c4](0x1062c4.c) | \`createdir\` | 功能未能确认；可见对 strcmp、access 的调用。 | 未确认 | — |
| [0x10642c](0x10642c.c) | \`NetlinkHandler::NetlinkHandler\` | 构造 NetlinkHandler 对象。 | 已注释 | — |
| [0x106468](0x106468.c) | \`NetlinkHandler::\~NetlinkHandler\` | 析构 NetlinkHandler 对象。 | 已注释 | — |
| [0x10649c](0x10649c.c) | \`NetlinkHandler::\~NetlinkHandler\` | 析构 NetlinkHandler 对象。 | 已注释 | — |
| [0x1064c8](0x1064c8.c) | \`NetlinkHandler::start\` | 功能未能确认；可见对 SocketListener::startListener 的调用。 | 未确认 | — |
| [0x1064e4](0x1064e4.c) | \`NetlinkHandler::stop\` | 功能未能确认；可见对 SocketListener::stopListener 的调用。 | 未确认 | — |
| [0x106500](0x106500.c) | \`NetlinkHandler::onEvent\` | NetlinkHandler：处理 Event 事件。 | 已注释 | — |
| [0x1065bc](0x1065bc.c) | \`AutEvent::Instance\` | 功能未能确认；可见对 AutEvent 的调用。 | 未确认 | — |
| [0x106614](0x106614.c) | \`NetlinkListener::\~NetlinkListener\` | 析构 NetlinkListener 对象。 | 已注释 | — |
| [0x106648](0x106648.c) | \`NetlinkListener::\~NetlinkListener\` | 析构 NetlinkListener 对象。 | 已注释 | — |
| [0x106674](0x106674.c) | \`NetlinkEvent::getSubsystem\` | NetlinkEvent：读取 Subsystem。 | 已注释 | — |
| [0x10668c](0x10668c.c) | \`AutEvent::AutEvent\` | 构造 AutEvent 对象。 | 已注释 | — |
| [0x1066b0](0x1066b0.c) | \`AutEvent::sendEvent\` | AutEvent：发送 Event。 | 已注释 | — |
| [0x106728](0x106728.c) | \`NetlinkManager::Instance\` | 功能未能确认；可见对 NetlinkManager 的调用。 | 未确认 | — |
| [0x10679c](0x10679c.c) | \`NetlinkManager::NetlinkManager\` | 构造 NetlinkManager 对象。 | 已注释 | — |
| [0x1067cc](0x1067cc.c) | \`NetlinkManager::\~NetlinkManager\` | 析构 NetlinkManager 对象。 | 已注释 | — |
| [0x1067f4](0x1067f4.c) | \`NetlinkManager::\~NetlinkManager\` | 析构 NetlinkManager 对象。 | 已注释 | — |
| [0x10681c](0x10681c.c) | \`NetlinkManager::start\` | 功能未能确认；可见对 socket、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x106afc](0x106afc.c) | \`NetlinkManager::getBroadcaster\` | NetlinkManager：读取 Broadcaster。 | 已注释 | — |
| [0x106b44](0x106b44.c) | \`NetlinkManager::stop\` | 功能未能确认；可见对 NetlinkHandler::stop、close 的调用。 | 未确认 | — |
| [0x106c18](0x106c18.c) | \`android\_get\_control\_socket\` | 功能未能确认；可见对 builtin\_strncpy、strncpy 的调用。 | 未确认 | — |
| [0x106cb8](0x106cb8.c) | \`SocketListener::SocketListener\` | 构造 SocketListener 对象。 | 已注释 | — |
| [0x106d04](0x106d04.c) | \`SocketListener::SocketListener\` | 构造 SocketListener 对象。 | 已注释 | — |
| [0x106d50](0x106d50.c) | \`SocketListener::SocketListener\` | 构造 SocketListener 对象。 | 已注释 | — |
| [0x106da0](0x106da0.c) | \`SocketListener::init\` | 功能未能确认；可见对 pthread\_mutex\_init、List 的调用。 | 未确认 | — |
| [0x106e44](0x106e44.c) | \`SocketListener::\~SocketListener\` | 析构 SocketListener 对象。 | 已注释 | — |
| [0x106fc0](0x106fc0.c) | \`SocketListener::\~SocketListener\` | 析构 SocketListener 对象。 | 已注释 | — |
| [0x106fe8](0x106fe8.c) | \`SocketListener::startListener\` | SocketListener：启动 Listener。 | 已注释 | — |
| [0x10732c](0x10732c.c) | \`SocketListener::stopListener\` | SocketListener：停止 Listener。 | 已注释 | — |
| [0x1075b8](0x1075b8.c) | \`SocketListener::threadStart\` | 功能未能确认；可见对 runListener、pthread\_exit 的调用。 | 未确认 | 子程序不返回 |
| [0x1075dc](0x1075dc.c) | \`SocketListener::runListener\` | 功能未能确认；可见对 List、\_ListIterator 的调用。 | 未确认 | — |
| [0x107ebc](0x107ebc.c) | \`SocketListener::sendBroadcast\` | SocketListener：发送 Broadcast。 | 已注释 | — |
| [0x107ffc](0x107ffc.c) | \`SocketClient::getSocket\` | SocketClient：读取 Socket。 | 已注释 | — |
| [0x108014](0x108014.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::List\` | 构造 List 对象。 | 已注释 | — |
| [0x108048](0x108048.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_ListIterator&lt;SocketClient\*,\_android::sysutils::List&lt;SocketClient\*&gt;::NON\_CONST\_ITERATOR&gt;::\_ListIterator\` | 构造 \_ListIterator 对象。 | 已注释 | — |
| [0x10805c](0x10805c.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_ListIterator&lt;SocketClient\*,\_android::sysutils::List&lt;SocketClient\*&gt;::NON\_CONST\_ITERATOR&gt;::\~\_ListIterator\` | 析构 \_ListIterator 对象。 | 已注释 | — |
| [0x108070](0x108070.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::begin\` | 功能未能确认；可见对 \_Node::getNext、\_ListIterator 的调用。 | 未确认 | — |
| [0x1080ac](0x1080ac.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::end\` | 功能未能确认；可见对 \_ListIterator 的调用。 | 未确认 | — |
| [0x1080e4](0x1080e4.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_ListIterator&lt;SocketClient\*,\_android::sysutils::List&lt;SocketClient\*&gt;::NON\_CONST\_ITERATOR&gt;::operator!=\` | \_ListIterator：比较两个值是否不同。 | 已注释 | — |
| [0x108114](0x108114.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_ListIterator&lt;SocketClient\*,\_android::sysutils::List&lt;SocketClient\*&gt;::NON\_CONST\_ITERATOR&gt;::operator\*\` | 功能未能确认；可见对 \_Node::getRef 的调用。 | 未确认 | — |
| [0x108134](0x108134.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_ListIterator&lt;SocketClient\*,\_android::sysutils::List&lt;SocketClient\*&gt;::NON\_CONST\_ITERATOR&gt;::\_ListIterator\` | 构造 \_ListIterator 对象。 | 已注释 | — |
| [0x10815c](0x10815c.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::erase\` | 功能未能确认；可见对 getNode、\_Node::getNext 的调用。 | 未确认 | — |
| [0x1081f0](0x1081f0.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\~List\` | 析构 List 对象。 | 已注释 | — |
| [0x108240](0x108240.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\~List\` | 析构 List 对象。 | 已注释 | — |
| [0x108268](0x108268.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::push\_back\` | 功能未能确认；可见对 end、insert 的调用。 | 未确认 | — |
| [0x1082dc](0x1082dc.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_ListIterator&lt;SocketClient\*,\_android::sysutils::List&lt;SocketClient\*&gt;::NON\_CONST\_ITERATOR&gt;::operator++\` | \_ListIterator：执行递增操作。 | 已注释 | — |
| [0x10830c](0x10830c.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::clear\` | 功能未能确认；可见对 \_Node::getNext、\_Node 的调用。 | 未确认 | — |
| [0x1083c0](0x1083c0.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::empty\` | 功能未能确认；可见对 \_Node::getNext 的调用。 | 未确认 | — |
| [0x1083f8](0x1083f8.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::prep\` | 功能未能确认；可见对 operator\_new\_\_、\_Node::setPrev 的调用。 | 未确认 | — |
| [0x10845c](0x10845c.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_Node::getNext\` | \_Node：读取 Next。 | 已注释 | — |
| [0x108474](0x108474.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_ListIterator&lt;SocketClient\*,\_android::sysutils::List&lt;SocketClient\*&gt;::NON\_CONST\_ITERATOR&gt;::\_ListIterator\` | 构造 \_ListIterator 对象。 | 已注释 | — |
| [0x108498](0x108498.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_Node::getRef\` | \_Node：读取 Ref。 | 已注释 | — |
| [0x1084ac](0x1084ac.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_ListIterator&lt;SocketClient\*,\_android::sysutils::List&lt;SocketClient\*&gt;::NON\_CONST\_ITERATOR&gt;::getNode\` | \_ListIterator：读取 Node。 | 已注释 | — |
| [0x1084c4](0x1084c4.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_Node::getPrev\` | \_Node：读取 Prev。 | 已注释 | — |
| [0x1084dc](0x1084dc.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_Node::setNext\` | \_Node：设置 Next。 | 已注释 | — |
| [0x108500](0x108500.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_Node::setPrev\` | \_Node：设置 Prev。 | 已注释 | — |
| [0x108524](0x108524.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_Node::\~\_Node\` | 析构 \_Node 对象。 | 已注释 | — |
| [0x108538](0x108538.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::insert\` | 功能未能确认；可见对 \_Node::\_Node、getNode 的调用。 | 未确认 | — |
| [0x1085dc](0x1085dc.c) | \`android::sysutils::List&lt;SocketClient\*&gt;::\_Node::\_Node\` | 构造 \_Node 对象。 | 已注释 | — |
| [0x108604](0x108604.c) | \`NetlinkListener::NetlinkListener\` | 构造 NetlinkListener 对象。 | 已注释 | — |
| [0x108650](0x108650.c) | \`NetlinkListener::NetlinkListener\` | 构造 NetlinkListener 对象。 | 已注释 | — |
| [0x1086a4](0x1086a4.c) | \`NetlinkListener::onDataAvailable\` | NetlinkListener：处理 DataAvailable 事件。 | 已注释 | — |
| [0x10885c](0x10885c.c) | \`NetlinkEvent::NetlinkEvent\` | 构造 NetlinkEvent 对象。 | 已注释 | — |
| [0x1088b4](0x1088b4.c) | \`NetlinkEvent::\~NetlinkEvent\` | 析构 NetlinkEvent 对象。 | 已注释 | — |
| [0x108978](0x108978.c) | \`NetlinkEvent::\~NetlinkEvent\` | 析构 NetlinkEvent 对象。 | 已注释 | — |
| [0x1089a0](0x1089a0.c) | \`NetlinkEvent::dump\` | 功能未能确认；可见对 sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x108a44](0x108a44.c) | \`NetlinkEvent::parseBinaryNetlinkMessage\` | NetlinkEvent：解析 BinaryNetlinkMessage。 | 已注释 | — |
| [0x108de8](0x108de8.c) | \`has\_prefix\` | 检查是否具有 prefix。 | 已注释 | — |
| [0x108e4c](0x108e4c.c) | \`NetlinkEvent::parseAsciiNetlinkMessage\` | NetlinkEvent：解析 AsciiNetlinkMessage。 | 已注释 | — |
| [0x109100](0x109100.c) | \`NetlinkEvent::decode\` | 功能未能确认；可见对 parseBinaryNetlinkMessage、parseAsciiNetlinkMessage 的调用。 | 未确认 | — |
| [0x109158](0x109158.c) | \`NetlinkEvent::findParam\` | NetlinkEvent：查找 Param。 | 已注释 | — |
| [0x109268](0x109268.c) | \`\_\_stat\` | 调用 \_\_xstat 并返回其结果。 | 已注释 | — |
| [0x109278](0x109278.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x11d000](0x11d000.c) | \`&lt;EXTERNAL&gt;::operator.new\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d008](0x11d008.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d010](0x11d010.c) | \`&lt;EXTERNAL&gt;::send\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d018](0x11d018.c) | \`&lt;EXTERNAL&gt;::select\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d020](0x11d020.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d028](0x11d028.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d030](0x11d030.c) | \`&lt;EXTERNAL&gt;::pipe\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d038](0x11d038.c) | \`&lt;EXTERNAL&gt;::asprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d040](0x11d040.c) | \`&lt;EXTERNAL&gt;::sdk\_log\_tag\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d048](0x11d048.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d050](0x11d050.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d058](0x11d058.c) | \`&lt;EXTERNAL&gt;::statfs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d060](0x11d060.c) | \`&lt;EXTERNAL&gt;::getsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d068](0x11d068.c) | \`&lt;EXTERNAL&gt;::strtok\_r\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d070](0x11d070.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d078](0x11d078.c) | \`&lt;EXTERNAL&gt;::sleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d080](0x11d080.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d088](0x11d088.c) | \`&lt;EXTERNAL&gt;::strtol\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d090](0x11d090.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d098](0x11d098.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d0a0](0x11d0a0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d0a8](0x11d0a8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d0b0](0x11d0b0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d0b8](0x11d0b8.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d0c0](0x11d0c0.c) | \`&lt;EXTERNAL&gt;::setsockopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d0c8](0x11d0c8.c) | \`&lt;EXTERNAL&gt;::access\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d0d0](0x11d0d0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d0e0](0x11d0e0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d0e8](0x11d0e8.c) | \`&lt;EXTERNAL&gt;::strcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d0f0](0x11d0f0.c) | \`&lt;EXTERNAL&gt;::atoi\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d0f8](0x11d0f8.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d100](0x11d100.c) | \`&lt;EXTERNAL&gt;::htonl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d108](0x11d108.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d110](0x11d110.c) | \`&lt;EXTERNAL&gt;::strncmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d118](0x11d118.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d120](0x11d120.c) | \`&lt;EXTERNAL&gt;::strncpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d128](0x11d128.c) | \`&lt;EXTERNAL&gt;::bzero\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d130](0x11d130.c) | \`&lt;EXTERNAL&gt;::dirname\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d138](0x11d138.c) | \`&lt;EXTERNAL&gt;::snprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d140](0x11d140.c) | \`&lt;EXTERNAL&gt;::pthread\_exit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d148](0x11d148.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d150](0x11d150.c) | \`&lt;EXTERNAL&gt;::operator.delete\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d160](0x11d160.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d168](0x11d168.c) | \`&lt;EXTERNAL&gt;::mkdir\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d170](0x11d170.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d178](0x11d178.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d180](0x11d180.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d188](0x11d188.c) | \`&lt;EXTERNAL&gt;::fgets\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d190](0x11d190.c) | \`&lt;EXTERNAL&gt;::\_\_xstat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d198](0x11d198.c) | \`&lt;EXTERNAL&gt;::accept\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d1a0](0x11d1a0.c) | \`&lt;EXTERNAL&gt;::write\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d1a8](0x11d1a8.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d1b0](0x11d1b0.c) | \`&lt;EXTERNAL&gt;::recvmsg\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d1b8](0x11d1b8.c) | \`&lt;EXTERNAL&gt;::getenv\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d1c0](0x11d1c0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d1c8](0x11d1c8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d1d0](0x11d1d0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d1d8](0x11d1d8.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d1e0](0x11d1e0.c) | \`&lt;EXTERNAL&gt;::listen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x11d1e8](0x11d1e8.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d1f0](0x11d1f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x11d1f8](0x11d1f8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
