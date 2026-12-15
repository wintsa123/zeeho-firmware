<!-- index_readmes.py -->

# libsdk_misc.so · AArch64 · d5034c4a1445 函数索引

[上级组件](../README.md)

正文 506 · 未确认 290 · 截断正文 77 · 无正文 1 · 外部符号 152 · 控制流预警 155

地址分段：[0x109590–0x12a278](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x109590](0x109590.c) | \`\_init\` | 调用 call\_weak\_fn 并返回其结果。 | 已注释 | — |
| [0x1095b0](0x1095b0.c) | \`FUN\_001095b0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1095d0](0x1095d0.c) | \`android::SortedVectorImpl::indexOf\` | 调用 indexOf 并返回其结果。 | 已注释 | — |
| [0x1095e0](0x1095e0.c) | \`setDateTime\` | 设置 DateTime。 | 已注释 | — |
| [0x1095f0](0x1095f0.c) | \`&lt;EXTERNAL&gt;::mq\_unlink\` | 将调用转发给外部函数 mq\_unlink。 | 外部符号 | 调用约定未知 |
| [0x109600](0x109600.c) | \`&lt;EXTERNAL&gt;::timer\_delete\` | 将调用转发给外部函数 timer\_delete。 | 外部符号 | 调用约定未知 |
| [0x109610](0x109610.c) | \`&lt;EXTERNAL&gt;::socket\` | 将调用转发给外部函数 socket。 | 外部符号 | 调用约定未知 |
| [0x109620](0x109620.c) | \`android::RefBase::weakref\_impl::trackMe\` | 将调用转交给 trackMe。 | 已注释 | — |
| [0x109630](0x109630.c) | \`android::SharedBuffer::onlyOwner\` | 调用 onlyOwner 并返回其结果。 | 已注释 | — |
| [0x109640](0x109640.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x109650](0x109650.c) | \`&lt;EXTERNAL&gt;::settimeofday\` | 将调用转发给外部函数 settimeofday。 | 外部符号 | 调用约定未知 |
| [0x109660](0x109660.c) | \`android::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x109670](0x109670.c) | \`&lt;EXTERNAL&gt;::strstr\` | 将调用转发给外部函数 strstr，用于查找子串。 | 外部符号 | 调用约定未知 |
| [0x109680](0x109680.c) | \`&lt;EXTERNAL&gt;::mq\_close\` | 将调用转发给外部函数 mq\_close。 | 外部符号 | 调用约定未知 |
| [0x109690](0x109690.c) | \`android::RefBase::createWeak\` | RefBase：创建 Weak。 | 已注释 | — |
| [0x1096a0](0x1096a0.c) | \`android::sp&lt;android::Thread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x1096b0](0x1096b0.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x1096c0](0x1096c0.c) | \`&lt;EXTERNAL&gt;::tolower\` | 将调用转发给外部函数 tolower。 | 外部符号 | 调用约定未知 |
| [0x1096d0](0x1096d0.c) | \`utf16\_to\_utf8\_length\` | 调用 utf16\_to\_utf8\_length 并返回其结果。 | 已注释 | — |
| [0x1096e0](0x1096e0.c) | \`android::String8::setPathName\` | String8：设置 PathName。 | 已注释 | — |
| [0x1096f0](0x1096f0.c) | \`android::sp&lt;android::Thread&gt;::set\_pointer\` | sp：设置 pointer。 | 已注释 | — |
| [0x109700](0x109700.c) | \`utf32\_from\_utf8\_at\` | 调用 utf32\_from\_utf8\_at 并返回其结果。 | 已注释 | — |
| [0x109710](0x109710.c) | \`&lt;EXTERNAL&gt;::sdk\_log\_tag\_print\` | 将调用转发给外部函数 sdk\_log\_tag\_print。 | 外部符号 | — |
| [0x109720](0x109720.c) | \`android::SortedVectorImpl::merge\` | 调用 merge 并返回其结果。 | 已注释 | — |
| [0x109730](0x109730.c) | \`android::String16::string\` | 调用 string 并返回其结果。 | 已注释 | — |
| [0x109740](0x109740.c) | \`android::RefBase::RefBase\` | 构造 RefBase 对象。 | 已注释 | — |
| [0x109750](0x109750.c) | \`android::TypeCode::typeCode\` | 调用 typeCode 并返回其结果。 | 已注释 | — |
| [0x109760](0x109760.c) | \`&lt;EXTERNAL&gt;::isalnum\` | 将调用转发给外部函数 isalnum。 | 外部符号 | 调用约定未知 |
| [0x109770](0x109770.c) | \`android::VectorImpl::\~VectorImpl\` | 析构 VectorImpl 对象。 | 已注释 | — |
| [0x109780](0x109780.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x109790](0x109790.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x1097a0](0x1097a0.c) | \`android::printTypeCode\` | 将调用转交给 printTypeCode。 | 已注释 | — |
| [0x1097b0](0x1097b0.c) | \`android::String8::formatV\` | 功能未能确认；可见对 formatV 的调用。 | 未确认 | — |
| [0x1097c0](0x1097c0.c) | \`android::String8::size\` | 调用 size 并返回其结果。 | 已注释 | — |
| [0x1097d0](0x1097d0.c) | \`android::sp&lt;DebugLevelThread::DoCommandThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x1097e0](0x1097e0.c) | \`android::RefBase::weakref\_type::attemptIncStrong\` | 调用 attemptIncStrong 并返回其结果。 | 已注释 | — |
| [0x1097f0](0x1097f0.c) | \`DebugLevelThread::DoCommandThread::\~DoCommandThread\` | 析构 DoCommandThread 对象。 | 已注释 | — |
| [0x109800](0x109800.c) | \`android::VectorImpl::capacity\` | 调用 capacity 并返回其结果。 | 已注释 | — |
| [0x109810](0x109810.c) | \`android::Mutex::Autolock::Autolock\` | 构造 Autolock 对象。 | 已注释 | — |
| [0x109820](0x109820.c) | \`android::String16::size\` | 调用 size 并返回其结果。 | 已注释 | — |
| [0x109830](0x109830.c) | \`&lt;EXTERNAL&gt;::open\` | 将调用转发给外部函数 open。 | 外部符号 | 调用约定未知 |
| [0x109840](0x109840.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 将调用转发给外部函数 pthread\_cond\_init。 | 外部符号 | 调用约定未知 |
| [0x109850](0x109850.c) | \`android::HexDump::size\` | 调用 size 并返回其结果。 | 已注释 | — |
| [0x109860](0x109860.c) | \`android::Thread::\~Thread\` | 析构 Thread 对象。 | 已注释 | — |
| [0x109870](0x109870.c) | \`&lt;EXTERNAL&gt;::prctl\` | 将调用转发给外部函数 prctl。 | 外部符号 | 调用约定未知 |
| [0x109880](0x109880.c) | \`android::VectorImpl::\_do\_splat\` | 将调用转交给 \_do\_splat。 | 已注释 | — |
| [0x109890](0x109890.c) | \`android::VectorImpl::\_do\_move\_backward\` | 将调用转交给 \_do\_move\_backward。 | 已注释 | — |
| [0x1098a0](0x1098a0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 将调用转发给外部函数 pthread\_attr\_init。 | 外部符号 | 调用约定未知 |
| [0x1098b0](0x1098b0.c) | \`android::VectorImpl::isEmpty\` | VectorImpl：判断是否为 Empty。 | 已注释 | — |
| [0x1098c0](0x1098c0.c) | \`android::SharedBuffer::alloc\` | 调用 alloc 并返回其结果。 | 已注释 | — |
| [0x1098d0](0x1098d0.c) | \`android::RefBase::weakref\_impl::removeStrongRef\` | weakref\_impl：移除 StrongRef。 | 已注释 | — |
| [0x1098e0](0x1098e0.c) | \`android::Thread::Thread\` | 构造 Thread 对象。 | 已注释 | — |
| [0x1098f0](0x1098f0.c) | \`android::printHexData\` | 将调用转交给 printHexData。 | 已注释 | — |
| [0x109900](0x109900.c) | \`android::sp&lt;android::Thread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x109910](0x109910.c) | \`android::VectorImpl::editItemLocation\` | 调用 editItemLocation 并返回其结果。 | 已注释 | — |
| [0x109920](0x109920.c) | \`android::RefBase::incStrong\` | 将调用转交给 incStrong。 | 已注释 | — |
| [0x109930](0x109930.c) | \`android::VectorImpl::\_do\_construct\` | 将调用转交给 \_do\_construct。 | 已注释 | — |
| [0x109940](0x109940.c) | \`android::HexDump::singleLineCutoff\` | 调用 singleLineCutoff 并返回其结果。 | 已注释 | — |
| [0x109950](0x109950.c) | \`android::sp&lt;android::Thread&gt;::clear\` | 将调用转交给 clear。 | 已注释 | — |
| [0x109960](0x109960.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x109970](0x109970.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x109980](0x109980.c) | \`android::initialize\_string8\` | android：初始化 string8。 | 已注释 | — |
| [0x109990](0x109990.c) | \`&lt;EXTERNAL&gt;::ntohs\` | 将调用转发给外部函数 ntohs。 | 外部符号 | 调用约定未知 |
| [0x1099a0](0x1099a0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 将调用转发给外部函数 strchr，用于查找字符串中的字符。 | 外部符号 | 调用约定未知 |
| [0x1099b0](0x1099b0.c) | \`android::String8::String8\` | 构造 String8 对象。 | 已注释 | — |
| [0x1099c0](0x1099c0.c) | \`&lt;EXTERNAL&gt;::strdup\` | 将调用转发给外部函数 strdup，用于复制字符串并分配存储空间。 | 外部符号 | 调用约定未知 |
| [0x1099d0](0x1099d0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1099e0](0x1099e0.c) | \`DebugLevelThread::DoCommandThread::stopThread\` | DoCommandThread：停止 Thread。 | 已注释 | — |
| [0x1099f0](0x1099f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x109a00](0x109a00.c) | \`&lt;EXTERNAL&gt;::realloc\` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 外部符号 | 调用约定未知 |
| [0x109a10](0x109a10.c) | \`android::stringForIndent\` | 调用 stringForIndent 并返回其结果。 | 已注释 | — |
| [0x109a20](0x109a20.c) | \`&lt;EXTERNAL&gt;::mktime\` | 将调用转发给外部函数 mktime。 | 外部符号 | 调用约定未知 |
| [0x109a30](0x109a30.c) | \`android::getThreadId\` | android：读取 ThreadId。 | 已注释 | — |
| [0x109a40](0x109a40.c) | \`android::SharedBuffer::attemptEdit\` | 调用 attemptEdit 并返回其结果。 | 已注释 | — |
| [0x109a50](0x109a50.c) | \`android::SharedBuffer::bufferFromData\` | 调用 bufferFromData 并返回其结果。 | 已注释 | — |
| [0x109a60](0x109a60.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x109a70](0x109a70.c) | \`DebugLevelThread::DoCommandThread::DoCommandThread\` | 构造 DoCommandThread 对象。 | 已注释 | — |
| [0x109a80](0x109a80.c) | \`android::VectorImpl::add\` | 调用 add 并返回其结果。 | 已注释 | — |
| [0x109a90](0x109a90.c) | \`&lt;EXTERNAL&gt;::read\` | 将调用转发给外部函数 read。 | 外部符号 | 调用约定未知 |
| [0x109aa0](0x109aa0.c) | \`&lt;EXTERNAL&gt;::mq\_getattr\` | 将调用转发给外部函数 mq\_getattr。 | 外部符号 | 调用约定未知 |
| [0x109ab0](0x109ab0.c) | \`android::SortedVectorImpl::add\` | 调用 add 并返回其结果。 | 已注释 | — |
| [0x109ac0](0x109ac0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 将调用转发给外部函数 strerror。 | 外部符号 | 调用约定未知 |
| [0x109ad0](0x109ad0.c) | \`android::String8::setTo\` | String8：设置 To。 | 已注释 | — |
| [0x109ae0](0x109ae0.c) | \`android::String8::bytes\` | 调用 bytes 并返回其结果。 | 已注释 | — |
| [0x109af0](0x109af0.c) | \`android::SortedVectorImpl::\_indexOrderOf\` | 调用 \_indexOrderOf 并返回其结果。 | 已注释 | — |
| [0x109b00](0x109b00.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x109b10](0x109b10.c) | \`android::VectorImpl::editArrayImpl\` | 调用 editArrayImpl 并返回其结果。 | 已注释 | — |
| [0x109b20](0x109b20.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 将调用转发给外部函数 pthread\_attr\_destroy。 | 外部符号 | 调用约定未知 |
| [0x109b30](0x109b30.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x109b40](0x109b40.c) | \`android::wp&lt;android::Thread&gt;::promote\` | 功能未能确认；可见对 promote 的调用。 | 未确认 | — |
| [0x109b50](0x109b50.c) | \`utf32\_to\_utf8\_length\` | 调用 utf32\_to\_utf8\_length 并返回其结果。 | 已注释 | — |
| [0x109b60](0x109b60.c) | \`android::HexDump::buffer\` | 调用 buffer 并返回其结果。 | 已注释 | — |
| [0x109b70](0x109b70.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 将调用转发给外部函数 ioctl。 | 外部符号 | 调用约定未知 |
| [0x109b80](0x109b80.c) | \`android::Thread::\~Thread\` | 析构 Thread 对象。 | 已注释 | — |
| [0x109b90](0x109b90.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_broadcast\` | 将调用转发给外部函数 pthread\_cond\_broadcast。 | 外部符号 | 调用约定未知 |
| [0x109ba0](0x109ba0.c) | \`&lt;EXTERNAL&gt;::unlink\` | 将调用转发给外部函数 unlink。 | 外部符号 | 调用约定未知 |
| [0x109bb0](0x109bb0.c) | \`android::String8::operator=\` | String8：执行赋值操作。 | 已注释 | — |
| [0x109bc0](0x109bc0.c) | \`&lt;EXTERNAL&gt;::localtime\` | 将调用转发给外部函数 localtime。 | 外部符号 | 调用约定未知 |
| [0x109bd0](0x109bd0.c) | \`android::Mutex::\~Mutex\` | 析构 Mutex 对象。 | 已注释 | — |
| [0x109be0](0x109be0.c) | \`&lt;EXTERNAL&gt;::mount\` | 将调用转发给外部函数 mount。 | 外部符号 | 调用约定未知 |
| [0x109bf0](0x109bf0.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setdetachstate\` | 将调用转发给外部函数 pthread\_attr\_setdetachstate。 | 外部符号 | 调用约定未知 |
| [0x109c00](0x109c00.c) | \`android::String8::toLower\` | 将调用转交给 toLower。 | 已注释 | — |
| [0x109c10](0x109c10.c) | \`android::String8::lockBuffer\` | 调用 lockBuffer 并返回其结果。 | 已注释 | — |
| [0x109c20](0x109c20.c) | \`android::sp&lt;android::Thread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x109c30](0x109c30.c) | \`android::String8::find\_extension\` | String8：查找 extension。 | 已注释 | — |
| [0x109c40](0x109c40.c) | \`DebugLevelThread::DoCommandThread::getThreadStatus\` | DoCommandThread：读取 ThreadStatus。 | 已注释 | — |
| [0x109c50](0x109c50.c) | \`android::SharedBuffer::acquire\` | 将调用转交给 acquire。 | 已注释 | — |
| [0x109c60](0x109c60.c) | \`android::VectorImpl::\~VectorImpl\` | 析构 VectorImpl 对象。 | 已注释 | — |
| [0x109c70](0x109c70.c) | \`android::VectorImpl::VectorImpl\` | 构造 VectorImpl 对象。 | 已注释 | — |
| [0x109c80](0x109c80.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 将调用转发给外部函数 clock\_gettime。 | 外部符号 | 调用约定未知 |
| [0x109c90](0x109c90.c) | \`android::sp&lt;DebugLevelThread::DoCommandThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x109ca0](0x109ca0.c) | \`&lt;EXTERNAL&gt;::getpid\` | 将调用转发给外部函数 getpid。 | 外部符号 | 调用约定未知 |
| [0x109cb0](0x109cb0.c) | \`android::String8::setTo\` | String8：设置 To。 | 已注释 | — |
| [0x109cc0](0x109cc0.c) | \`android::VectorImpl::sort\` | 调用 sort 并返回其结果。 | 已注释 | — |
| [0x109cd0](0x109cd0.c) | \`android::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x109ce0](0x109ce0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x109cf0](0x109cf0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x109d00](0x109d00.c) | \`android::VectorImpl::\_shrink\` | 将调用转交给 \_shrink。 | 已注释 | — |
| [0x109d10](0x109d10.c) | \`android::String8::String8\` | 构造 String8 对象。 | 已注释 | — |
| [0x109d20](0x109d20.c) | \`android::sp&lt;android::Thread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x109d30](0x109d30.c) | \`android::RefBase::weakref\_impl::addWeakRef\` | weakref\_impl：添加 WeakRef。 | 已注释 | — |
| [0x109d40](0x109d40.c) | \`android::Condition::\~Condition\` | 析构 Condition 对象。 | 已注释 | — |
| [0x109d50](0x109d50.c) | \`android::VectorImpl::VectorImpl\` | 构造 VectorImpl 对象。 | 已注释 | — |
| [0x109d60](0x109d60.c) | \`android::VectorImpl::itemSize\` | 调用 itemSize 并返回其结果。 | 已注释 | — |
| [0x109d70](0x109d70.c) | \`android::wp&lt;android::Thread&gt;::wp\` | 构造 wp 对象。 | 已注释 | — |
| [0x109d80](0x109d80.c) | \`&lt;EXTERNAL&gt;::timer\_settime\` | 将调用转发给外部函数 timer\_settime。 | 外部符号 | 调用约定未知 |
| [0x109d90](0x109d90.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x109da0](0x109da0.c) | \`android::RefBase::weakref\_type::incWeak\` | 将调用转交给 incWeak。 | 已注释 | — |
| [0x109db0](0x109db0.c) | \`android::RefBase::\~RefBase\` | 析构 RefBase 对象。 | 已注释 | — |
| [0x109dc0](0x109dc0.c) | \`android::terminate\_string8\` | 将调用转交给 terminate\_string8，不传入参数。 | 已注释 | — |
| [0x109dd0](0x109dd0.c) | \`rtcSetTime\` | 调用 rtcSetTime 并返回其结果。 | 已注释 | — |
| [0x109de0](0x109de0.c) | \`android::RefBase::decStrong\` | 将调用转交给 decStrong。 | 已注释 | — |
| [0x109df0](0x109df0.c) | \`android::String8::unlockBuffer\` | 调用 unlockBuffer 并返回其结果。 | 已注释 | — |
| [0x109e00](0x109e00.c) | \`strlen32\` | 调用 strlen32 并返回其结果。 | 已注释 | — |
| [0x109e10](0x109e10.c) | \`android::HexDump::bytesPerLine\` | 调用 bytesPerLine 并返回其结果。 | 已注释 | — |
| [0x109e20](0x109e20.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setstacksize\` | 将调用转发给外部函数 pthread\_attr\_setstacksize。 | 外部符号 | 调用约定未知 |
| [0x109e30](0x109e30.c) | \`android::sp&lt;DebugLevelThread::DoCommandThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x109e40](0x109e40.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x109e50](0x109e50.c) | \`android::VectorImpl::insertArrayAt\` | 调用 insertArrayAt 并返回其结果。 | 已注释 | — |
| [0x109e60](0x109e60.c) | \`android::Mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x109e70](0x109e70.c) | \`android::sp&lt;android::Thread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x109e80](0x109e80.c) | \`android::SharedBuffer::data\` | 调用 data 并返回其结果。 | 已注释 | — |
| [0x109e90](0x109e90.c) | \`android::SharedBuffer::sizeFromData\` | 调用 sizeFromData 并返回其结果。 | 已注释 | — |
| [0x109ea0](0x109ea0.c) | \`&lt;EXTERNAL&gt;::time\` | 将调用转发给外部函数 time。 | 外部符号 | 调用约定未知 |
| [0x109eb0](0x109eb0.c) | \`android::String8::\~String8\` | 析构 String8 对象。 | 已注释 | — |
| [0x109ec0](0x109ec0.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 将调用转发给外部函数 strrchr。 | 外部符号 | 调用约定未知 |
| [0x109ed0](0x109ed0.c) | \`android::String8::String8\` | 构造 String8 对象。 | 已注释 | — |
| [0x109ee0](0x109ee0.c) | \`&lt;EXTERNAL&gt;::sdk\_log\_setlevel\` | 将调用转发给外部函数 sdk\_log\_setlevel。 | 外部符号 | — |
| [0x109ef0](0x109ef0.c) | \`android::String8::appendFormatV\` | String8：追加 FormatV。 | 已注释 | — |
| [0x109f00](0x109f00.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x109f10](0x109f10.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 将调用转发给外部函数 pthread\_cond\_destroy。 | 外部符号 | 调用约定未知 |
| [0x109f20](0x109f20.c) | \`android::VectorImpl::arrayImpl\` | 调用 arrayImpl 并返回其结果。 | 已注释 | — |
| [0x109f30](0x109f30.c) | \`&lt;EXTERNAL&gt;::timer\_create\` | 将调用转发给外部函数 timer\_create。 | 外部符号 | 调用约定未知 |
| [0x109f40](0x109f40.c) | \`android::VectorImpl::removeItemsAt\` | VectorImpl：移除 ItemsAt。 | 已注释 | — |
| [0x109f50](0x109f50.c) | \`android::sp&lt;DebugLevelThread::DoCommandThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x109f60](0x109f60.c) | \`android::VectorImpl::replaceAt\` | 调用 replaceAt 并返回其结果。 | 已注释 | — |
| [0x109f70](0x109f70.c) | \`android::String8::String8\` | 构造 String8 对象。 | 已注释 | — |
| [0x109f80](0x109f80.c) | \`android::SortedVectorImpl::\~SortedVectorImpl\` | 析构 SortedVectorImpl 对象。 | 已注释 | — |
| [0x109f90](0x109f90.c) | \`utf32\_to\_utf8\` | 将调用转交给 utf32\_to\_utf8。 | 已注释 | — |
| [0x109fa0](0x109fa0.c) | \`android::Condition::wait\` | 调用 wait 并返回其结果。 | 已注释 | — |
| [0x109fb0](0x109fb0.c) | \`android::LibUtilsFirstStatics::LibUtilsFirstStatics\` | 构造 LibUtilsFirstStatics 对象。 | 已注释 | — |
| [0x109fc0](0x109fc0.c) | \`android::Mutex::Mutex\` | 构造 Mutex 对象。 | 已注释 | — |
| [0x109fd0](0x109fd0.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 将调用转发给外部函数 vsnprintf。 | 外部符号 | 调用约定未知 |
| [0x109fe0](0x109fe0.c) | \`&lt;EXTERNAL&gt;::system\` | 将调用转发给外部函数 system。 | 外部符号 | 调用约定未知 |
| [0x109ff0](0x109ff0.c) | \`utf16\_to\_utf8\` | 将调用转交给 utf16\_to\_utf8。 | 已注释 | — |
| [0x10a000](0x10a000.c) | \`android::VectorImpl::size\` | 调用 size 并返回其结果。 | 已注释 | — |
| [0x10a010](0x10a010.c) | \`&lt;EXTERNAL&gt;::close\` | 将调用转发给外部函数 close。 | 外部符号 | 调用约定未知 |
| [0x10a020](0x10a020.c) | \`&lt;EXTERNAL&gt;::setpriority\` | 将调用转发给外部函数 setpriority。 | 外部符号 | 调用约定未知 |
| [0x10a030](0x10a030.c) | \`android::SharedBuffer::size\` | 调用 size 并返回其结果。 | 已注释 | — |
| [0x10a040](0x10a040.c) | \`android::sp&lt;DebugLevelThread::DoCommandThread&gt;::clear\` | 将调用转交给 clear。 | 已注释 | — |
| [0x10a050](0x10a050.c) | \`&lt;EXTERNAL&gt;::toupper\` | 将调用转发给外部函数 toupper。 | 外部符号 | 调用约定未知 |
| [0x10a060](0x10a060.c) | \`android::Condition::broadcast\` | 将调用转交给 broadcast。 | 已注释 | — |
| [0x10a070](0x10a070.c) | \`&lt;EXTERNAL&gt;::accept\` | 将调用转发给外部函数 accept。 | 外部符号 | 调用约定未知 |
| [0x10a080](0x10a080.c) | \`android::TextOutput::\~TextOutput\` | 析构 TextOutput 对象。 | 已注释 | — |
| [0x10a090](0x10a090.c) | \`android::RefBase::\~RefBase\` | 析构 RefBase 对象。 | 已注释 | — |
| [0x10a0a0](0x10a0a0.c) | \`android::VectorImpl::release\_storage\` | 将调用转交给 release\_storage。 | 已注释 | — |
| [0x10a0b0](0x10a0b0.c) | \`androidGetThreadId\` | 调用 androidGetThreadId 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x10a0c0](0x10a0c0.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x10a0d0](0x10a0d0.c) | \`android::VectorImpl::insertVectorAt\` | 调用 insertVectorAt 并返回其结果。 | 已注释 | — |
| [0x10a0e0](0x10a0e0.c) | \`&lt;EXTERNAL&gt;::mq\_receive\` | 将调用转发给外部函数 mq\_receive。 | 外部符号 | 调用约定未知 |
| [0x10a0f0](0x10a0f0.c) | \`android::sp&lt;android::Thread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x10a100](0x10a100.c) | \`android::SharedBuffer::dealloc\` | 调用 dealloc 并返回其结果。 | 已注释 | — |
| [0x10a110](0x10a110.c) | \`android::String8::real\_append\` | 调用 real\_append 并返回其结果。 | 已注释 | — |
| [0x10a120](0x10a120.c) | \`&lt;EXTERNAL&gt;::mq\_open\` | 将调用转发给外部函数 mq\_open。 | 外部符号 | 调用约定未知 |
| [0x10a130](0x10a130.c) | \`androidCreateThreadEtc\` | 功能未能确认；可见对 androidCreateThreadEtc 的调用。 | 未确认 | — |
| [0x10a140](0x10a140.c) | \`android::String8::length\` | 调用 length 并返回其结果。 | 已注释 | — |
| [0x10a150](0x10a150.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x10a160](0x10a160.c) | \`android::VectorImpl::\_do\_copy\` | 将调用转交给 \_do\_copy。 | 已注释 | — |
| [0x10a170](0x10a170.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x10a180](0x10a180.c) | \`android::VectorImpl::push\` | 将调用转交给 push。 | 已注释 | — |
| [0x10a190](0x10a190.c) | \`android::DurationTimer::subtractTimevals\` | 调用 subtractTimevals 并返回其结果。 | 已注释 | — |
| [0x10a1a0](0x10a1a0.c) | \`android::sp&lt;DebugLevelThread::DoCommandThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x10a1b0](0x10a1b0.c) | \`android::Mutex::Autolock::\~Autolock\` | 析构 Autolock 对象。 | 已注释 | — |
| [0x10a1c0](0x10a1c0.c) | \`android::HexDump::carrayStyle\` | 调用 carrayStyle 并返回其结果。 | 已注释 | — |
| [0x10a1d0](0x10a1d0.c) | \`android::VectorImpl::operator=\` | VectorImpl：执行赋值操作。 | 已注释 | — |
| [0x10a1e0](0x10a1e0.c) | \`&lt;EXTERNAL&gt;::timer\_gettime\` | 将调用转发给外部函数 timer\_gettime。 | 外部符号 | 调用约定未知 |
| [0x10a1f0](0x10a1f0.c) | \`utf8\_to\_utf32\` | 将调用转交给 utf8\_to\_utf32。 | 已注释 | — |
| [0x10a200](0x10a200.c) | \`android::VectorImpl::appendVector\` | VectorImpl：追加 Vector。 | 已注释 | — |
| [0x10a210](0x10a210.c) | \`android::SharedBuffer::data\` | 调用 data 并返回其结果。 | 已注释 | — |
| [0x10a220](0x10a220.c) | \`android::RefBase::weakref\_impl::weakref\_impl\` | 构造 weakref\_impl 对象。 | 已注释 | — |
| [0x10a230](0x10a230.c) | \`&lt;EXTERNAL&gt;::pthread\_self\` | 将调用转发给外部函数 pthread\_self。 | 外部符号 | 调用约定未知 |
| [0x10a240](0x10a240.c) | \`strlen16\` | 调用 strlen16 并返回其结果。 | 已注释 | — |
| [0x10a250](0x10a250.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x10a260](0x10a260.c) | \`android::RefBase::weakref\_impl::printRefs\` | 将调用转交给 printRefs。 | 已注释 | — |
| [0x10a270](0x10a270.c) | \`android::SharedBuffer::editResize\` | 调用 editResize 并返回其结果。 | 已注释 | — |
| [0x10a280](0x10a280.c) | \`android::VectorImpl::\_do\_destroy\` | 将调用转交给 \_do\_destroy。 | 已注释 | — |
| [0x10a290](0x10a290.c) | \`android::String8::toUpper\` | 将调用转交给 toUpper。 | 已注释 | — |
| [0x10a2a0](0x10a2a0.c) | \`android::String8::string\` | 调用 string 并返回其结果。 | 已注释 | — |
| [0x10a2b0](0x10a2b0.c) | \`android::wp&lt;android::Thread&gt;::\~wp\` | 析构 wp 对象。 | 已注释 | — |
| [0x10a2c0](0x10a2c0.c) | \`&lt;EXTERNAL&gt;::bind\` | 将调用转发给外部函数 bind。 | 外部符号 | 调用约定未知 |
| [0x10a2d0](0x10a2d0.c) | \`DebugLevelThread::commandThread\` | 调用 commandThread 并返回其结果。 | 已注释 | — |
| [0x10a2e0](0x10a2e0.c) | \`android::VectorImpl::insertAt\` | 调用 insertAt 并返回其结果。 | 已注释 | — |
| [0x10a2f0](0x10a2f0.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 将调用转发给外部函数 pthread\_cond\_wait，用于等待条件变量。 | 外部符号 | 调用约定未知 |
| [0x10a300](0x10a300.c) | \`android::createThreadEtc\` | android：创建 ThreadEtc。 | 已注释 | — |
| [0x10a310](0x10a310.c) | \`android::String8::append\` | 调用 append 并返回其结果。 | 已注释 | — |
| [0x10a320](0x10a320.c) | \`android::VectorImpl::\_grow\` | 调用 \_grow 并返回其结果。 | 已注释 | — |
| [0x10a330](0x10a330.c) | \`android::HexDump::alignment\` | 调用 alignment 并返回其结果。 | 已注释 | — |
| [0x10a340](0x10a340.c) | \`android::VectorImpl::\_do\_move\_forward\` | 将调用转交给 \_do\_move\_forward。 | 已注释 | — |
| [0x10a350](0x10a350.c) | \`&lt;EXTERNAL&gt;::listen\` | 将调用转发给外部函数 listen。 | 外部符号 | 调用约定未知 |
| [0x10a360](0x10a360.c) | \`android::Mutex::lock\` | 调用 lock 并返回其结果。 | 已注释 | — |
| [0x10a370](0x10a370.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x10a380](0x10a380.c) | \`android::SharedBuffer::bufferFromData\` | 调用 bufferFromData 并返回其结果。 | 已注释 | — |
| [0x10a390](0x10a390.c) | \`&lt;EXTERNAL&gt;::mq\_send\` | 将调用转发给外部函数 mq\_send。 | 外部符号 | 调用约定未知 |
| [0x10a3a0](0x10a3a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x10a3b0](0x10a3b0.c) | \`android::Condition::Condition\` | 构造 Condition 对象。 | 已注释 | — |
| [0x10a3c0](0x10a3c0.c) | \`utf8\_to\_utf16\_no\_null\_terminator\` | 调用 utf8\_to\_utf16\_no\_null\_terminator 并返回其结果。 | 已注释 | — |
| [0x10a3d0](0x10a3d0.c) | \`androidCreateRawThreadEtc\` | 功能未能确认；可见对 androidCreateRawThreadEtc 的调用。 | 未确认 | — |
| [0x10a3e0](0x10a3e0.c) | \`android::SharedBuffer::release\` | 调用 release 并返回其结果。 | 已注释 | — |
| [0x10a3f0](0x10a3f0.c) | \`android::VectorImpl::itemLocation\` | 调用 itemLocation 并返回其结果。 | 已注释 | — |
| [0x10a400](0x10a400.c) | \`android::RefBase::weakref\_type::decWeak\` | 将调用转交给 decWeak。 | 已注释 | — |
| [0x10a410](0x10a410.c) | \`utf8\_to\_utf32\_length\` | 调用 utf8\_to\_utf32\_length 并返回其结果。 | 已注释 | — |
| [0x10a420](0x10a420.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x10a430](0x10a430.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 将调用转发给外部函数 sscanf。 | 外部符号 | 调用约定未知 |
| [0x10a440](0x10a440.c) | \`android::RefBase::weakref\_impl::removeWeakRef\` | weakref\_impl：移除 WeakRef。 | 已注释 | — |
| [0x10a450](0x10a450.c) | \`android::String8::setPathName\` | String8：设置 PathName。 | 已注释 | — |
| [0x10a460](0x10a460.c) | \`android::Thread::exitPending\` | 调用 exitPending 并返回其结果。 | 已注释 | — |
| [0x10a470](0x10a470.c) | \`android::RefBase::weakref\_impl::addStrongRef\` | weakref\_impl：添加 StrongRef。 | 已注释 | — |
| [0x10a480](0x10a480.c) | \`DebugLevelThread::DoCommandThread::startThread\` | DoCommandThread：启动 Thread。 | 已注释 | — |
| [0x10a490](0x10a490.c) | \`call\_weak\_fn\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x10a4a8](0x10a4a8.c) | \`deregister\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10a4d8](0x10a4d8.c) | \`register\_tm\_clones\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10a510](0x10a510.c) | \`\_\_do\_global\_dtors\_aux\` | 功能未能确认；可见对 deregister\_tm\_clones 的调用。 | 未确认 | — |
| [0x10a558](0x10a558.c) | \`frame\_dummy\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10a55c](0x10a55c.c) | \`list\_init\` | 功能未能确认。 | 未确认 | — |
| [0x10a588](0x10a588.c) | \`list\_add\_tail\` | 功能未能确认。 | 未确认 | — |
| [0x10a5d8](0x10a5d8.c) | \`list\_remove\` | 功能未能确认。 | 未确认 | — |
| [0x10a614](0x10a614.c) | \`msgQCreateA\` | 功能未能确认；可见对 mq\_open、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10a728](0x10a728.c) | \`msgQCreate\` | 功能未能确认；可见对 mq\_open、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10a85c](0x10a85c.c) | \`msgQReceive\` | 功能未能确认；可见对 mq\_receive、\_\_errno\_location 的调用。 | 未确认 | — |
| [0x10a8bc](0x10a8bc.c) | \`msgQSend\` | 功能未能确认；可见对 mq\_send 的调用。 | 未确认 | — |
| [0x10a8f8](0x10a8f8.c) | \`msgQdestory\` | 功能未能确认；可见对 mq\_close 的调用。 | 未确认 | — |
| [0x10a918](0x10a918.c) | \`msgQGetMsgCnt\` | 功能未能确认；可见对 mq\_getattr 的调用。 | 未确认 | — |
| [0x10a95c](0x10a95c.c) | \`android::SharedBuffer::alloc\` | 功能未能确认；可见对 malloc 的调用。 | 未确认 | — |
| [0x10a9a8](0x10a9a8.c) | \`android::SharedBuffer::dealloc\` | 功能未能确认；可见对 free 的调用。 | 未确认 | — |
| [0x10a9e0](0x10a9e0.c) | \`android::SharedBuffer::edit\` | 功能未能确认；可见对 onlyOwner、alloc 的调用。 | 未确认 | — |
| [0x10aa74](0x10aa74.c) | \`android::SharedBuffer::editResize\` | 功能未能确认；可见对 onlyOwner、realloc 的调用。 | 未确认 | — |
| [0x10ab80](0x10ab80.c) | \`android::SharedBuffer::attemptEdit\` | 功能未能确认；可见对 onlyOwner 的调用。 | 未确认 | — |
| [0x10abb4](0x10abb4.c) | \`android::SharedBuffer::reset\` | 功能未能确认；可见对 alloc、release 的调用。 | 未确认 | — |
| [0x10abf4](0x10abf4.c) | \`android::SharedBuffer::acquire\` | 功能未能确认；可见使用内存屏障、检查独占访问条件的操作。 | 未确认 | — |
| [0x10aca8](0x10aca8.c) | \`android::SharedBuffer::release\` | 功能未能确认；可见对 onlyOwner、DataMemoryBarrier 的调用。 | 未确认 | — |
| [0x10adc8](0x10adc8.c) | \`android::SharedBuffer::data\` | 功能未能确认；可见返回表达式 this + 1。 | 未确认 | — |
| [0x10ade0](0x10ade0.c) | \`android::SharedBuffer::data\` | 功能未能确认；可见返回表达式 this + 1。 | 未确认 | — |
| [0x10adf8](0x10adf8.c) | \`android::SharedBuffer::size\` | 功能未能确认。 | 未确认 | — |
| [0x10ae10](0x10ae10.c) | \`android::SharedBuffer::onlyOwner\` | 功能未能确认。 | 未确认 | — |
| [0x10ae34](0x10ae34.c) | \`systemTime\` | 功能未能确认；可见对 clock\_gettime 的调用。 | 未确认 | — |
| [0x10ae84](0x10ae84.c) | \`toMillisecondTimeoutDelay\` | 功能未能确认。 | 未确认 | — |
| [0x10af18](0x10af18.c) | \`android::DurationTimer::start\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | — |
| [0x10af3c](0x10af3c.c) | \`android::DurationTimer::stop\` | 功能未能确认；可见对 gettimeofday 的调用。 | 未确认 | — |
| [0x10af64](0x10af64.c) | \`android::DurationTimer::durationUsecs\` | 功能未能确认；可见对 subtractTimevals 的调用。 | 未确认 | — |
| [0x10af88](0x10af88.c) | \`android::DurationTimer::subtractTimevals\` | 功能未能确认。 | 未确认 | — |
| [0x10aff0](0x10aff0.c) | \`android::DurationTimer::addToTimeval\` | DurationTimer：添加 ToTimeval。 | 已注释 | — |
| [0x10b1ac](0x10b1ac.c) | \`android::max\` | 功能未能确认。 | 未确认 | — |
| [0x10b1dc](0x10b1dc.c) | \`android::VectorImpl::VectorImpl\` | 构造 VectorImpl 对象。 | 已注释 | — |
| [0x10b234](0x10b234.c) | \`android::VectorImpl::VectorImpl\` | 构造 VectorImpl 对象。 | 已注释 | — |
| [0x10b2c4](0x10b2c4.c) | \`android::VectorImpl::\~VectorImpl\` | 析构 VectorImpl 对象。 | 已注释 | — |
| [0x10b2ec](0x10b2ec.c) | \`android::VectorImpl::\~VectorImpl\` | 析构 VectorImpl 对象。 | 已注释 | — |
| [0x10b314](0x10b314.c) | \`android::VectorImpl::operator=\` | VectorImpl：执行赋值操作。 | 已注释 | — |
| [0x10b39c](0x10b39c.c) | \`android::VectorImpl::editArrayImpl\` | 功能未能确认；可见对 SharedBuffer::bufferFromData、SharedBuffer::attemptEdit 的调用。 | 未确认 | — |
| [0x10b460](0x10b460.c) | \`android::VectorImpl::capacity\` | 功能未能确认；可见对 SharedBuffer::bufferFromData、SharedBuffer::size 的调用。 | 未确认 | — |
| [0x10b4ac](0x10b4ac.c) | \`android::VectorImpl::insertVectorAt\` | 功能未能确认；可见对 arrayImpl、size 的调用。 | 未确认 | — |
| [0x10b4f8](0x10b4f8.c) | \`android::VectorImpl::appendVector\` | VectorImpl：追加 Vector。 | 已注释 | — |
| [0x10b528](0x10b528.c) | \`android::VectorImpl::insertArrayAt\` | 功能未能确认；可见对 size、\_grow 的调用。 | 未确认 | — |
| [0x10b5c4](0x10b5c4.c) | \`android::VectorImpl::appendArray\` | VectorImpl：追加 Array。 | 已注释 | — |
| [0x10b5fc](0x10b5fc.c) | \`android::VectorImpl::insertAt\` | 功能未能确认；可见对 insertAt 的调用。 | 未确认 | — |
| [0x10b62c](0x10b62c.c) | \`android::VectorImpl::insertAt\` | 功能未能确认；可见对 size、\_grow 的调用。 | 未确认 | — |
| [0x10b6e8](0x10b6e8.c) | \`android::sortProxy\` | 功能未能确认。 | 未确认 | — |
| [0x10b714](0x10b714.c) | \`android::VectorImpl::sort\` | 功能未能确认；可见对 sort 的调用。 | 未确认 | — |
| [0x10b744](0x10b744.c) | \`android::VectorImpl::sort\` | 功能未能确认；可见对 size、arrayImpl 的调用。 | 未确认 | — |
| [0x10b9d0](0x10b9d0.c) | \`android::VectorImpl::pop\` | 功能未能确认；可见对 size、removeItemsAt 的调用。 | 未确认 | — |
| [0x10ba20](0x10ba20.c) | \`android::VectorImpl::push\` | 功能未能确认；可见对 push 的调用。 | 未确认 | — |
| [0x10ba44](0x10ba44.c) | \`android::VectorImpl::push\` | 功能未能确认；可见对 size、insertAt 的调用。 | 未确认 | — |
| [0x10ba7c](0x10ba7c.c) | \`android::VectorImpl::add\` | 功能未能确认；可见对 add 的调用。 | 未确认 | — |
| [0x10ba9c](0x10ba9c.c) | \`android::VectorImpl::add\` | 功能未能确认；可见对 size、insertAt 的调用。 | 未确认 | — |
| [0x10bad0](0x10bad0.c) | \`android::VectorImpl::replaceAt\` | 功能未能确认；可见对 replaceAt 的调用。 | 未确认 | — |
| [0x10baf8](0x10baf8.c) | \`android::VectorImpl::replaceAt\` | 功能未能确认；可见对 size、editItemLocation 的调用。 | 未确认 | — |
| [0x10bbcc](0x10bbcc.c) | \`android::VectorImpl::removeItemsAt\` | VectorImpl：移除 ItemsAt。 | 已注释 | — |
| [0x10bc44](0x10bc44.c) | \`android::VectorImpl::finish\_vector\` | 功能未能确认；可见对 release\_storage 的调用。 | 未确认 | — |
| [0x10bc74](0x10bc74.c) | \`android::VectorImpl::clear\` | 功能未能确认；可见对 \_shrink 的调用。 | 未确认 | — |
| [0x10bca4](0x10bca4.c) | \`android::VectorImpl::editItemLocation\` | 功能未能确认；可见对 capacity、editArrayImpl 的调用。 | 未确认 | — |
| [0x10bd28](0x10bd28.c) | \`android::VectorImpl::itemLocation\` | 功能未能确认；可见对 capacity、arrayImpl 的调用。 | 未确认 | — |
| [0x10bdac](0x10bdac.c) | \`android::VectorImpl::setCapacity\` | VectorImpl：设置 Capacity。 | 已注释 | — |
| [0x10be78](0x10be78.c) | \`android::VectorImpl::release\_storage\` | 功能未能确认；可见对 SharedBuffer::bufferFromData、SharedBuffer::release 的调用。 | 未确认 | — |
| [0x10bef4](0x10bef4.c) | \`android::VectorImpl::\_grow\` | 功能未能确认；可见对 capacity、max 的调用。 | 未确认 | — |
| [0x10c194](0x10c194.c) | \`android::VectorImpl::\_shrink\` | 功能未能确认；可见对 capacity、max 的调用。 | 未确认 | — |
| [0x10c424](0x10c424.c) | \`android::VectorImpl::itemSize\` | 功能未能确认。 | 未确认 | — |
| [0x10c43c](0x10c43c.c) | \`android::VectorImpl::reservedVectorImpl1\` | 功能未能确认。 | 未确认 | — |
| [0x10c450](0x10c450.c) | \`android::VectorImpl::reservedVectorImpl2\` | 功能未能确认。 | 未确认 | — |
| [0x10c464](0x10c464.c) | \`android::VectorImpl::reservedVectorImpl3\` | 功能未能确认。 | 未确认 | — |
| [0x10c478](0x10c478.c) | \`android::VectorImpl::reservedVectorImpl4\` | 功能未能确认。 | 未确认 | — |
| [0x10c48c](0x10c48c.c) | \`android::VectorImpl::reservedVectorImpl5\` | 功能未能确认。 | 未确认 | — |
| [0x10c4a0](0x10c4a0.c) | \`android::VectorImpl::reservedVectorImpl6\` | 功能未能确认。 | 未确认 | — |
| [0x10c4b4](0x10c4b4.c) | \`android::VectorImpl::reservedVectorImpl7\` | 功能未能确认。 | 未确认 | — |
| [0x10c4c8](0x10c4c8.c) | \`android::VectorImpl::reservedVectorImpl8\` | 功能未能确认。 | 未确认 | — |
| [0x10c4dc](0x10c4dc.c) | \`android::SortedVectorImpl::SortedVectorImpl\` | 构造 SortedVectorImpl 对象。 | 已注释 | — |
| [0x10c520](0x10c520.c) | \`android::SortedVectorImpl::SortedVectorImpl\` | 构造 SortedVectorImpl 对象。 | 已注释 | — |
| [0x10c55c](0x10c55c.c) | \`android::SortedVectorImpl::\~SortedVectorImpl\` | 析构 SortedVectorImpl 对象。 | 已注释 | — |
| [0x10c590](0x10c590.c) | \`android::SortedVectorImpl::\~SortedVectorImpl\` | 析构 SortedVectorImpl 对象。 | 已注释 | — |
| [0x10c5b8](0x10c5b8.c) | \`android::SortedVectorImpl::operator=\` | SortedVectorImpl：执行赋值操作。 | 已注释 | — |
| [0x10c5dc](0x10c5dc.c) | \`android::SortedVectorImpl::indexOf\` | 功能未能确认；可见对 \_indexOrderOf 的调用。 | 未确认 | — |
| [0x10c604](0x10c604.c) | \`android::SortedVectorImpl::orderOf\` | 功能未能确认；可见对 \_indexOrderOf 的调用。 | 未确认 | — |
| [0x10c634](0x10c634.c) | \`android::SortedVectorImpl::\_indexOrderOf\` | 功能未能确认；可见对 VectorImpl::size、VectorImpl::arrayImpl 的调用。 | 未确认 | — |
| [0x10c760](0x10c760.c) | \`android::SortedVectorImpl::add\` | 功能未能确认；可见对 \_indexOrderOf、VectorImpl::insertAt 的调用。 | 未确认 | — |
| [0x10c7d8](0x10c7d8.c) | \`android::SortedVectorImpl::merge\` | 功能未能确认；可见对 VectorImpl::isEmpty、VectorImpl::arrayImpl 的调用。 | 未确认 | — |
| [0x10c890](0x10c890.c) | \`android::SortedVectorImpl::merge\` | 功能未能确认；可见对 VectorImpl::isEmpty、VectorImpl::size 的调用。 | 未确认 | — |
| [0x10c9d4](0x10c9d4.c) | \`android::SortedVectorImpl::remove\` | 功能未能确认；可见对 indexOf、VectorImpl::removeItemsAt 的调用。 | 未确认 | — |
| [0x10ca1c](0x10ca1c.c) | \`android::SortedVectorImpl::reservedSortedVectorImpl1\` | 功能未能确认。 | 未确认 | — |
| [0x10ca30](0x10ca30.c) | \`android::SortedVectorImpl::reservedSortedVectorImpl2\` | 功能未能确认。 | 未确认 | — |
| [0x10ca44](0x10ca44.c) | \`android::SortedVectorImpl::reservedSortedVectorImpl3\` | 功能未能确认。 | 未确认 | — |
| [0x10ca58](0x10ca58.c) | \`android::SortedVectorImpl::reservedSortedVectorImpl4\` | 功能未能确认。 | 未确认 | — |
| [0x10ca6c](0x10ca6c.c) | \`android::SortedVectorImpl::reservedSortedVectorImpl5\` | 功能未能确认。 | 未确认 | — |
| [0x10ca80](0x10ca80.c) | \`android::SortedVectorImpl::reservedSortedVectorImpl6\` | 功能未能确认。 | 未确认 | — |
| [0x10ca94](0x10ca94.c) | \`android::SortedVectorImpl::reservedSortedVectorImpl7\` | 功能未能确认。 | 未确认 | — |
| [0x10caa8](0x10caa8.c) | \`android::SortedVectorImpl::reservedSortedVectorImpl8\` | 功能未能确认。 | 未确认 | — |
| [0x10cabc](0x10cabc.c) | \`android::SharedBuffer::bufferFromData\` | 功能未能确认。 | 未确认 | — |
| [0x10cae8](0x10cae8.c) | \`android::VectorImpl::arrayImpl\` | 功能未能确认。 | 未确认 | — |
| [0x10cb00](0x10cb00.c) | \`android::VectorImpl::size\` | 功能未能确认。 | 未确认 | — |
| [0x10cb18](0x10cb18.c) | \`android::VectorImpl::isEmpty\` | VectorImpl：判断是否为 Empty。 | 已注释 | — |
| [0x10cb3c](0x10cb3c.c) | \`android::VectorImpl::\_do\_construct\` | 功能未能确认。 | 未确认 | — |
| [0x10cb90](0x10cb90.c) | \`android::VectorImpl::\_do\_destroy\` | 功能未能确认。 | 未确认 | — |
| [0x10cbe4](0x10cbe4.c) | \`android::VectorImpl::\_do\_copy\` | 功能未能确认；可见对 itemSize、memcpy 的调用。 | 未确认 | — |
| [0x10cc68](0x10cc68.c) | \`android::VectorImpl::\_do\_splat\` | 功能未能确认。 | 未确认 | — |
| [0x10ccb0](0x10ccb0.c) | \`android::VectorImpl::\_do\_move\_forward\` | 功能未能确认。 | 未确认 | — |
| [0x10ccf8](0x10ccf8.c) | \`android::VectorImpl::\_do\_move\_backward\` | 功能未能确认。 | 未确认 | — |
| [0x10cd40](0x10cd40.c) | \`setDateTime\` | 设置 DateTime。 | 已注释 | — |
| [0x10cf34](0x10cf34.c) | \`resetDateTime\` | 重置 DateTime。 | 已注释 | 调用约定未知 |
| [0x10cf80](0x10cf80.c) | \`getDateTime\` | 读取 DateTime。 | 已注释 | — |
| [0x10cfb8](0x10cfb8.c) | \`rtcSetTime\` | 功能未能确认；可见对 open、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x10d158](0x10d158.c) | \`rtcGetTime\` | 功能未能确认；可见对 open、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x10d2b0](0x10d2b0.c) | \`utf32\_codepoint\_utf8\_length\` | 功能未能确认。 | 未确认 | — |
| [0x10d344](0x10d344.c) | \`utf32\_codepoint\_to\_utf8\` | 功能未能确认。 | 未确认 | — |
| [0x10d484](0x10d484.c) | \`strlen32\` | 功能未能确认。 | 未确认 | — |
| [0x10d4cc](0x10d4cc.c) | \`strnlen32\` | 功能未能确认。 | 未确认 | — |
| [0x10d530](0x10d530.c) | \`utf32\_at\_internal\` | 功能未能确认。 | 未确认 | — |
| [0x10d658](0x10d658.c) | \`utf32\_from\_utf8\_at\` | 功能未能确认；可见对 utf32\_at\_internal 的调用。 | 未确认 | — |
| [0x10d6e0](0x10d6e0.c) | \`utf32\_to\_utf8\_length\` | 功能未能确认；可见对 utf32\_codepoint\_utf8\_length 的调用。 | 未确认 | — |
| [0x10d76c](0x10d76c.c) | \`utf32\_to\_utf8\` | 功能未能确认；可见对 utf32\_codepoint\_utf8\_length、utf32\_codepoint\_to\_utf8 的调用。 | 未确认 | — |
| [0x10d834](0x10d834.c) | \`strcmp16\` | 功能未能确认。 | 未确认 | — |
| [0x10d89c](0x10d89c.c) | \`strncmp16\` | 功能未能确认。 | 未确认 | — |
| [0x10d928](0x10d928.c) | \`strcpy16\` | 功能未能确认。 | 未确认 | — |
| [0x10d988](0x10d988.c) | \`strlen16\` | 功能未能确认。 | 未确认 | — |
| [0x10d9d0](0x10d9d0.c) | \`strncpy16\` | 功能未能确认。 | 未确认 | — |
| [0x10da5c](0x10da5c.c) | \`strnlen16\` | 功能未能确认。 | 未确认 | — |
| [0x10dac0](0x10dac0.c) | \`strzcmp16\` | 功能未能确认。 | 未确认 | — |
| [0x10dbb0](0x10dbb0.c) | \`strzcmp16\_h\_n\` | 功能未能确认；可见对 ntohs 的调用。 | 未确认 | — |
| [0x10dcbc](0x10dcbc.c) | \`utf16\_to\_utf8\` | 功能未能确认；可见对 utf32\_codepoint\_utf8\_length、utf32\_codepoint\_to\_utf8 的调用。 | 未确认 | — |
| [0x10de00](0x10de00.c) | \`utf8\_length\` | 功能未能确认；检查 bVar1 与掩码 0x40 按位与的结果是否为零。 | 未确认 | — |
| [0x10dfb0](0x10dfb0.c) | \`utf16\_to\_utf8\_length\` | 功能未能确认；可见对 utf32\_codepoint\_utf8\_length 的调用。 | 未确认 | — |
| [0x10e0c0](0x10e0c0.c) | \`utf8\_codepoint\_len\` | 功能未能确认。 | 未确认 | — |
| [0x10e0f0](0x10e0f0.c) | \`utf8\_shift\_and\_mask\` | 功能未能确认。 | 未确认 | — |
| [0x10e138](0x10e138.c) | \`utf8\_to\_utf32\_length\` | 功能未能确认。 | 未确认 | — |
| [0x10e220](0x10e220.c) | \`utf8\_to\_utf32\` | 功能未能确认；可见对 utf32\_at\_internal 的调用。 | 未确认 | — |
| [0x10e2dc](0x10e2dc.c) | \`utf8\_to\_utf32\_codepoint\` | 功能未能确认；可见对 utf8\_shift\_and\_mask 的调用。 | 未确认 | — |
| [0x10e3f8](0x10e3f8.c) | \`utf8\_to\_utf16\_length\` | 功能未能确认；可见对 utf8\_codepoint\_len、utf8\_to\_utf32\_codepoint 的调用。 | 未确认 | — |
| [0x10e4b8](0x10e4b8.c) | \`utf8\_to\_utf16\_no\_null\_terminator\` | 功能未能确认；可见对 utf8\_codepoint\_len、utf8\_to\_utf32\_codepoint 的调用。 | 未确认 | — |
| [0x10e5c8](0x10e5c8.c) | \`utf8\_to\_utf16\` | 功能未能确认；可见对 utf8\_to\_utf16\_no\_null\_terminator 的调用。 | 未确认 | — |
| [0x10e604](0x10e604.c) | \`createTimer\` | 创建 Timer。 | 已注释 | — |
| [0x10e68c](0x10e68c.c) | \`setOneShotTimer\` | 设置 OneShotTimer。 | 已注释 | — |
| [0x10e710](0x10e710.c) | \`setPeriodTimer\` | 设置 PeriodTimer。 | 已注释 | — |
| [0x10e79c](0x10e79c.c) | \`getExpirationTime\` | 读取 ExpirationTime。 | 已注释 | — |
| [0x10e7fc](0x10e7fc.c) | \`stopTimer\` | 停止 Timer。 | 已注释 | — |
| [0x10e838](0x10e838.c) | \`deleteTimer\` | 删除 Timer。 | 已注释 | — |
| [0x10e888](0x10e888.c) | \`Fat::format\` | 功能未能确认；可见对 sdk\_log\_tag\_print、sprintf 的调用。 | 未确认 | — |
| [0x10eab4](0x10eab4.c) | \`android::RefBase::incStrong\` | 功能未能确认；可见对 weakref\_type::incWeak、weakref\_impl::addStrongRef 的调用。 | 未确认 | — |
| [0x10ec6c](0x10ec6c.c) | \`android::RefBase::decStrong\` | 功能未能确认；可见对 weakref\_impl::removeStrongRef、DataMemoryBarrier 的调用。 | 未确认 | — |
| [0x10edcc](0x10edcc.c) | \`android::RefBase::forceIncStrong\` | 功能未能确认；可见对 weakref\_type::incWeak、weakref\_impl::addStrongRef 的调用。 | 未确认 | — |
| [0x10ef8c](0x10ef8c.c) | \`android::RefBase::getStrongCount\` | RefBase：读取 StrongCount。 | 已注释 | — |
| [0x10efa8](0x10efa8.c) | \`android::RefBase::weakref\_type::refBase\` | 功能未能确认。 | 未确认 | — |
| [0x10efc0](0x10efc0.c) | \`android::RefBase::weakref\_type::incWeak\` | 功能未能确认；可见对 weakref\_impl::addWeakRef、DataMemoryBarrier 的调用。 | 未确认 | — |
| [0x10f09c](0x10f09c.c) | \`android::RefBase::weakref\_type::decWeak\` | 功能未能确认；可见对 weakref\_impl::removeWeakRef、DataMemoryBarrier 的调用。 | 未确认 | — |
| [0x10f28c](0x10f28c.c) | \`android::RefBase::weakref\_type::attemptIncStrong\` | 功能未能确认；可见对 incWeak、DataMemoryBarrier 的调用。 | 未确认 | — |
| [0x10f650](0x10f650.c) | \`android::RefBase::weakref\_type::attemptIncWeak\` | 功能未能确认；可见对 DataMemoryBarrier、weakref\_impl::addWeakRef 的调用。 | 未确认 | — |
| [0x10f74c](0x10f74c.c) | \`android::RefBase::weakref\_type::getWeakCount\` | weakref\_type：读取 WeakCount。 | 已注释 | — |
| [0x10f764](0x10f764.c) | \`android::RefBase::weakref\_type::printRefs\` | 功能未能确认；可见对 weakref\_impl::printRefs 的调用。 | 未确认 | — |
| [0x10f784](0x10f784.c) | \`android::RefBase::weakref\_type::trackMe\` | 功能未能确认；可见对 weakref\_impl::trackMe 的调用。 | 未确认 | — |
| [0x10f7b4](0x10f7b4.c) | \`android::RefBase::createWeak\` | RefBase：创建 Weak。 | 已注释 | — |
| [0x10f7e4](0x10f7e4.c) | \`android::RefBase::getWeakRefs\` | RefBase：读取 WeakRefs。 | 已注释 | — |
| [0x10f7fc](0x10f7fc.c) | \`android::RefBase::RefBase\` | 构造 RefBase 对象。 | 已注释 | — |
| [0x10f850](0x10f850.c) | \`android::RefBase::\~RefBase\` | 析构 RefBase 对象。 | 已注释 | — |
| [0x10f914](0x10f914.c) | \`android::RefBase::\~RefBase\` | 析构 RefBase 对象。 | 已注释 | — |
| [0x10f93c](0x10f93c.c) | \`android::RefBase::extendObjectLifetime\` | 功能未能确认；可见使用内存屏障、检查独占访问条件的操作。 | 未确认 | — |
| [0x10f9f4](0x10f9f4.c) | \`android::RefBase::onFirstRef\` | RefBase：处理 FirstRef 事件。 | 已注释 | — |
| [0x10fa08](0x10fa08.c) | \`android::RefBase::onLastStrongRef\` | RefBase：处理 LastStrongRef 事件。 | 已注释 | — |
| [0x10fa20](0x10fa20.c) | \`android::RefBase::onIncStrongAttempted\` | RefBase：处理 IncStrongAttempted 事件。 | 已注释 | — |
| [0x10fa44](0x10fa44.c) | \`android::RefBase::onLastWeakRef\` | RefBase：处理 LastWeakRef 事件。 | 已注释 | — |
| [0x10fa5c](0x10fa5c.c) | \`android::RefBase::moveReferences\` | 功能未能确认。 | 未确认 | — |
| [0x10fa7c](0x10fa7c.c) | \`android::printStrongPointer\` | 功能未能确认。 | 未确认 | — |
| [0x10facc](0x10facc.c) | \`android::printWeakPointer\` | 功能未能确认。 | 未确认 | — |
| [0x10fb1c](0x10fb1c.c) | \`android::operator&lt;&lt;\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x10fb68](0x10fb68.c) | \`android::RefBase::weakref\_impl::weakref\_impl\` | 构造 weakref\_impl 对象。 | 已注释 | — |
| [0x10fba8](0x10fba8.c) | \`android::RefBase::weakref\_impl::addStrongRef\` | weakref\_impl：添加 StrongRef。 | 已注释 | — |
| [0x10fbc0](0x10fbc0.c) | \`android::RefBase::weakref\_impl::removeStrongRef\` | weakref\_impl：移除 StrongRef。 | 已注释 | — |
| [0x10fbd8](0x10fbd8.c) | \`android::RefBase::weakref\_impl::addWeakRef\` | weakref\_impl：添加 WeakRef。 | 已注释 | — |
| [0x10fbf0](0x10fbf0.c) | \`android::RefBase::weakref\_impl::removeWeakRef\` | weakref\_impl：移除 WeakRef。 | 已注释 | — |
| [0x10fc08](0x10fc08.c) | \`android::RefBase::weakref\_impl::printRefs\` | 功能未能确认。 | 未确认 | — |
| [0x10fc1c](0x10fc1c.c) | \`android::RefBase::weakref\_impl::trackMe\` | 功能未能确认。 | 未确认 | — |
| [0x10fc38](0x10fc38.c) | \`android::getEmptyString\` | android：读取 EmptyString。 | 已注释 | — |
| [0x10fc7c](0x10fc7c.c) | \`android::initialize\_string8\` | android：初始化 string8。 | 已注释 | — |
| [0x10fce8](0x10fce8.c) | \`android::terminate\_string8\` | 功能未能确认；可见对 SharedBuffer::bufferFromData、SharedBuffer::release 的调用。 | 未确认 | — |
| [0x10fd2c](0x10fd2c.c) | \`android::allocFromUTF8\` | 功能未能确认；可见对 getEmptyString、SharedBuffer::alloc 的调用。 | 未确认 | — |
| [0x10fdac](0x10fdac.c) | \`android::allocFromUTF16\` | 功能未能确认；可见对 getEmptyString、utf16\_to\_utf8\_length 的调用。 | 未确认 | — |
| [0x10fe40](0x10fe40.c) | \`android::allocFromUTF32\` | 功能未能确认；可见对 getEmptyString、utf32\_to\_utf8\_length 的调用。 | 未确认 | — |
| [0x10fed4](0x10fed4.c) | \`android::String8::String8\` | 构造 String8 对象。 | 已注释 | — |
| [0x10fefc](0x10fefc.c) | \`android::String8::String8\` | 构造 String8 对象。 | 已注释 | — |
| [0x10ff38](0x10ff38.c) | \`android::String8::String8\` | 构造 String8 对象。 | 已注释 | — |
| [0x10ff94](0x10ff94.c) | \`android::String8::String8\` | 构造 String8 对象。 | 已注释 | — |
| [0x10ffec](0x10ffec.c) | \`android::String8::String8\` | 构造 String8 对象。 | 已注释 | — |
| [0x11003c](0x11003c.c) | \`android::String8::String8\` | 构造 String8 对象。 | 已注释 | — |
| [0x110078](0x110078.c) | \`android::String8::String8\` | 构造 String8 对象。 | 已注释 | — |
| [0x1100b0](0x1100b0.c) | \`android::String8::String8\` | 构造 String8 对象。 | 已注释 | — |
| [0x1100ec](0x1100ec.c) | \`android::String8::String8\` | 构造 String8 对象。 | 已注释 | — |
| [0x110124](0x110124.c) | \`android::String8::\~String8\` | 析构 String8 对象。 | 已注释 | — |
| [0x110150](0x110150.c) | \`android::String8::format\` | 功能未能确认；可见对 formatV 的调用。 | 未确认 | — |
| [0x110208](0x110208.c) | \`android::String8::formatV\` | 功能未能确认；可见对 String8、appendFormatV 的调用。 | 未确认 | — |
| [0x11027c](0x11027c.c) | \`android::String8::clear\` | 功能未能确认；可见对 SharedBuffer::bufferFromData、SharedBuffer::release 的调用。 | 未确认 | — |
| [0x1102b8](0x1102b8.c) | \`android::String8::setTo\` | String8：设置 To。 | 已注释 | — |
| [0x110308](0x110308.c) | \`android::String8::setTo\` | String8：设置 To。 | 已注释 | — |
| [0x110384](0x110384.c) | \`android::String8::setTo\` | String8：设置 To。 | 已注释 | — |
| [0x1103fc](0x1103fc.c) | \`android::String8::setTo\` | String8：设置 To。 | 已注释 | — |
| [0x110474](0x110474.c) | \`android::String8::setTo\` | String8：设置 To。 | 已注释 | — |
| [0x1104ec](0x1104ec.c) | \`android::String8::append\` | 功能未能确认；可见对 bytes、setTo 的调用。 | 未确认 | — |
| [0x11056c](0x11056c.c) | \`android::String8::append\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x11059c](0x11059c.c) | \`android::String8::append\` | 功能未能确认；可见对 bytes、setTo 的调用。 | 未确认 | — |
| [0x11060c](0x11060c.c) | \`android::String8::appendFormat\` | String8：追加 格式。 | 已注释 | — |
| [0x1106b8](0x1106b8.c) | \`android::String8::appendFormatV\` | String8：追加 FormatV。 | 已注释 | — |
| [0x1107ac](0x1107ac.c) | \`android::String8::real\_append\` | 功能未能确认；可见对 bytes、SharedBuffer::bufferFromData 的调用。 | 未确认 | — |
| [0x110864](0x110864.c) | \`android::String8::lockBuffer\` | 功能未能确认；可见对 SharedBuffer::bufferFromData、SharedBuffer::editResize 的调用。 | 未确认 | — |
| [0x1108d4](0x1108d4.c) | \`android::String8::unlockBuffer\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x110904](0x110904.c) | \`android::String8::unlockBuffer\` | 功能未能确认；可见对 String8::size、SharedBuffer::bufferFromData 的调用。 | 未确认 | — |
| [0x1109a8](0x1109a8.c) | \`android::String8::find\` | 功能未能确认；可见对 size、strstr 的调用。 | 未确认 | — |
| [0x110a34](0x110a34.c) | \`android::String8::toLower\` | 功能未能确认；可见对 size、toLower 的调用。 | 未确认 | — |
| [0x110a64](0x110a64.c) | \`android::String8::toLower\` | 功能未能确认；可见对 String8::size、lockBuffer 的调用。 | 未确认 | — |
| [0x110b38](0x110b38.c) | \`android::String8::toUpper\` | 功能未能确认；可见对 size、toUpper 的调用。 | 未确认 | — |
| [0x110b68](0x110b68.c) | \`android::String8::toUpper\` | 功能未能确认；可见对 String8::size、lockBuffer 的调用。 | 未确认 | — |
| [0x110c3c](0x110c3c.c) | \`android::String8::getUtf32Length\` | String8：读取 Utf32Length。 | 已注释 | — |
| [0x110c74](0x110c74.c) | \`android::String8::getUtf32At\` | String8：读取 Utf32At。 | 已注释 | — |
| [0x110cbc](0x110cbc.c) | \`android::String8::getUtf32\` | 功能未能确认；可见对 length、utf8\_to\_utf32 的调用。 | 未确认 | — |
| [0x110d00](0x110d00.c) | \`android::operator&lt;&lt;\` | 功能未能确认；可见对 String8::string 的调用。 | 未确认 | — |
| [0x110d30](0x110d30.c) | \`android::String8::setPathName\` | String8：设置 PathName。 | 已注释 | — |
| [0x110d64](0x110d64.c) | \`android::String8::setPathName\` | String8：设置 PathName。 | 已注释 | — |
| [0x110df4](0x110df4.c) | \`android::String8::getPathLeaf\` | String8：读取 PathLeaf。 | 已注释 | — |
| [0x110e64](0x110e64.c) | \`android::String8::getPathDir\` | String8：读取 PathDir。 | 已注释 | — |
| [0x110ee4](0x110ee4.c) | \`android::String8::walkPath\` | 功能未能确认；可见对 strchr、String8 的调用。 | 未确认 | — |
| [0x1110a4](0x1110a4.c) | \`android::String8::find\_extension\` | String8：查找 extension。 | 已注释 | — |
| [0x111120](0x111120.c) | \`android::String8::getPathExtension\` | String8：读取 PathExtension。 | 已注释 | — |
| [0x111180](0x111180.c) | \`android::String8::getBasePath\` | String8：读取 BasePath。 | 已注释 | — |
| [0x1111f4](0x1111f4.c) | \`android::String8::appendPath\` | String8：追加 Path。 | 已注释 | — |
| [0x111320](0x111320.c) | \`android::String8::convertToResPath\` | String8：转换 ToResPath。 | 已注释 | — |
| [0x111334](0x111334.c) | \`\_\_static\_initialization\_and\_destruction\_0\` | 功能未能确认；可见对 android::LibUtilsFirstStatics::LibUtilsFirstStatics 的调用。 | 未确认 | — |
| [0x111394](0x111394.c) | \`\_GLOBAL\_\_sub\_I\_String8.cpp\` | 将调用转交给 \_\_static\_initialization\_and\_destruction\_0。 | 已注释 | 调用约定未知 |
| [0x1113b0](0x1113b0.c) | \`android::SharedBuffer::bufferFromData\` | 功能未能确认。 | 未确认 | — |
| [0x1113dc](0x1113dc.c) | \`android::SharedBuffer::sizeFromData\` | 功能未能确认；可见对 bufferFromData 的调用。 | 未确认 | — |
| [0x111410](0x111410.c) | \`android::String8::string\` | 功能未能确认。 | 未确认 | — |
| [0x111428](0x111428.c) | \`android::String8::length\` | 功能未能确认；可见对 SharedBuffer::sizeFromData 的调用。 | 未确认 | — |
| [0x11144c](0x11144c.c) | \`android::String8::size\` | 功能未能确认；可见对 length 的调用。 | 未确认 | — |
| [0x111468](0x111468.c) | \`android::String8::bytes\` | 功能未能确认；可见对 SharedBuffer::sizeFromData 的调用。 | 未确认 | — |
| [0x11148c](0x11148c.c) | \`android::String8::operator=\` | String8：执行赋值操作。 | 已注释 | — |
| [0x1114b4](0x1114b4.c) | \`android::String16::string\` | 功能未能确认。 | 未确认 | — |
| [0x1114cc](0x1114cc.c) | \`android::String16::size\` | 功能未能确认；可见对 SharedBuffer::sizeFromData 的调用。 | 未确认 | — |
| [0x1114f4](0x1114f4.c) | \`android::LibUtilsFirstStatics::LibUtilsFirstStatics\` | 构造 LibUtilsFirstStatics 对象。 | 已注释 | — |
| [0x111510](0x111510.c) | \`android::LibUtilsFirstStatics::\~LibUtilsFirstStatics\` | 析构 LibUtilsFirstStatics 对象。 | 已注释 | — |
| [0x11152c](0x11152c.c) | \`android::TextOutput::TextOutput\` | 构造 TextOutput 对象。 | 已注释 | — |
| [0x111554](0x111554.c) | \`android::TextOutput::\~TextOutput\` | 析构 TextOutput 对象。 | 已注释 | — |
| [0x11157c](0x11157c.c) | \`android::TextOutput::\~TextOutput\` | 析构 TextOutput 对象。 | 已注释 | — |
| [0x1115a4](0x1115a4.c) | \`android::operator&lt;&lt;\` | 功能未能确认。 | 未确认 | — |
| [0x111620](0x111620.c) | \`android::operator&lt;&lt;\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x111688](0x111688.c) | \`android::operator&lt;&lt;\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x1116f0](0x1116f0.c) | \`android::operator&lt;&lt;\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x111758](0x111758.c) | \`android::operator&lt;&lt;\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x1117c0](0x1117c0.c) | \`android::operator&lt;&lt;\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x111828](0x111828.c) | \`android::operator&lt;&lt;\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x111890](0x111890.c) | \`android::print\_float\` | 功能未能确认；可见对 sprintf、strchr 的调用。 | 未确认 | — |
| [0x111964](0x111964.c) | \`android::operator&lt;&lt;\` | 功能未能确认；可见对 print\_float 的调用。 | 未确认 | — |
| [0x11198c](0x11198c.c) | \`android::operator&lt;&lt;\` | 功能未能确认；可见对 print\_float 的调用。 | 未确认 | — |
| [0x1119b0](0x1119b0.c) | \`android::operator&lt;&lt;\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x111a18](0x111a18.c) | \`android::textOutputPrinter\` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x111a64](0x111a64.c) | \`android::operator&lt;&lt;\` | 功能未能确认；可见对 TypeCode::typeCode、printTypeCode 的调用。 | 未确认 | — |
| [0x111aa4](0x111aa4.c) | \`android::HexDump::HexDump\` | 构造 HexDump 对象。 | 已注释 | — |
| [0x111b4c](0x111b4c.c) | \`android::operator&lt;&lt;\` | 功能未能确认；可见对 HexDump::buffer、HexDump::size 的调用。 | 未确认 | — |
| [0x111c04](0x111c04.c) | \`android::TypeCode::typeCode\` | 功能未能确认。 | 未确认 | — |
| [0x111c1c](0x111c1c.c) | \`android::HexDump::buffer\` | 功能未能确认。 | 未确认 | — |
| [0x111c34](0x111c34.c) | \`android::HexDump::size\` | 功能未能确认。 | 未确认 | — |
| [0x111c4c](0x111c4c.c) | \`android::HexDump::bytesPerLine\` | 功能未能确认。 | 未确认 | — |
| [0x111c64](0x111c64.c) | \`android::HexDump::singleLineCutoff\` | 功能未能确认。 | 未确认 | — |
| [0x111c7c](0x111c7c.c) | \`android::HexDump::alignment\` | 功能未能确认。 | 未确认 | — |
| [0x111c94](0x111c94.c) | \`android::HexDump::carrayStyle\` | 功能未能确认。 | 未确认 | — |
| [0x111cac](0x111cac.c) | \`checkDoSchedulingGroup\` | 检查 DoSchedulingGroup。 | 已注释 | 移除不可达块、调用约定未知 |
| [0x111d14](0x111d14.c) | \`androidCreateRawThreadEtc\` | 功能未能确认；可见对 pthread\_attr\_init、pthread\_attr\_setdetachstate 的调用。 | 未确认 | — |
| [0x111e6c](0x111e6c.c) | \`androidGetThreadId\` | 功能未能确认；可见对 pthread\_self 的调用。 | 未确认 | 调用约定未知 |
| [0x111e80](0x111e80.c) | \`androidCreateThread\` | 功能未能确认；可见对 android::createThreadEtc 的调用。 | 未确认 | — |
| [0x111ec0](0x111ec0.c) | \`androidCreateThreadGetID\` | 功能未能确认；可见对 android::createThreadEtc 的调用。 | 未确认 | — |
| [0x111f04](0x111f04.c) | \`androidCreateThreadEtc\` | 功能未能确认。 | 未确认 | — |
| [0x111f54](0x111f54.c) | \`androidSetCreateThreadFunc\` | 功能未能确认。 | 未确认 | — |
| [0x111f78](0x111f78.c) | \`androidGetTid\` | 调用 getpid 并返回其结果。 | 已注释 | 调用约定未知 |
| [0x111f8c](0x111f8c.c) | \`android::Thread::Thread\` | 构造 Thread 对象。 | 已注释 | — |
| [0x112048](0x112048.c) | \`android::Thread::Thread\` | 构造 Thread 对象。 | 已注释 | — |
| [0x1120f4](0x1120f4.c) | \`android::Thread::\~Thread\` | 析构 Thread 对象。 | 已注释 | — |
| [0x11216c](0x11216c.c) | \`android::Thread::\~Thread\` | 析构 Thread 对象。 | 已注释 | — |
| [0x1121d4](0x1121d4.c) | \`android::Thread::\~Thread\` | 析构 Thread 对象。 | 已注释 | — |
| [0x1121e4](0x1121e4.c) | \`android::Thread::\~Thread\` | 析构 Thread 对象。 | 已注释 | — |
| [0x11220c](0x11220c.c) | \`android::Thread::\~Thread\` | 析构 Thread 对象。 | 已注释 | — |
| [0x11221c](0x11221c.c) | \`android::Thread::readyToRun\` | 功能未能确认。 | 未确认 | — |
| [0x112230](0x112230.c) | \`android::Thread::run\` | 功能未能确认；可见对 Mutex::Autolock::Autolock、androidCreateRawThreadEtc 的调用。 | 未确认 | — |
| [0x1123a4](0x1123a4.c) | \`android::Thread::\_threadLoop\` | 功能未能确认；可见对 sp、wp 的调用。 | 未确认 | — |
| [0x1125f0](0x1125f0.c) | \`android::Thread::requestExit\` | 功能未能确认；可见对 Mutex::Autolock::Autolock、Autolock 的调用。 | 未确认 | — |
| [0x11262c](0x11262c.c) | \`android::Thread::requestExitAndWait\` | 功能未能确认；可见对 Mutex::Autolock::Autolock、getThreadId 的调用。 | 未确认 | — |
| [0x112704](0x112704.c) | \`android::Thread::join\` | 功能未能确认；可见对 Mutex::Autolock::Autolock、getThreadId 的调用。 | 未确认 | — |
| [0x1127c8](0x1127c8.c) | \`android::Thread::exitPending\` | 功能未能确认；可见对 Mutex::Autolock::Autolock、Autolock 的调用。 | 未确认 | — |
| [0x11280c](0x11280c.c) | \`android::createThreadEtc\` | android：创建 ThreadEtc。 | 已注释 | — |
| [0x11285c](0x11285c.c) | \`android::getThreadId\` | android：读取 ThreadId。 | 已注释 | — |
| [0x112870](0x112870.c) | \`android::Mutex::Autolock::Autolock\` | 构造 Autolock 对象。 | 已注释 | — |
| [0x1128a4](0x1128a4.c) | \`android::Mutex::Autolock::\~Autolock\` | 析构 Autolock 对象。 | 已注释 | — |
| [0x1128c8](0x1128c8.c) | \`android::Mutex::Mutex\` | 构造 Mutex 对象。 | 已注释 | — |
| [0x1128f0](0x1128f0.c) | \`android::Mutex::\~Mutex\` | 析构 Mutex 对象。 | 已注释 | — |
| [0x112910](0x112910.c) | \`android::Mutex::lock\` | 调用 pthread\_mutex\_lock 获取互斥锁。 | 已注释 | — |
| [0x112930](0x112930.c) | \`android::Mutex::unlock\` | 调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x112950](0x112950.c) | \`android::Condition::Condition\` | 构造 Condition 对象。 | 已注释 | — |
| [0x112974](0x112974.c) | \`android::Condition::\~Condition\` | 析构 Condition 对象。 | 已注释 | — |
| [0x112994](0x112994.c) | \`android::Condition::wait\` | 调用 pthread\_cond\_wait 等待条件变量。 | 已注释 | — |
| [0x1129bc](0x1129bc.c) | \`android::Condition::broadcast\` | 功能未能确认；可见对 pthread\_cond\_broadcast 的调用。 | 未确认 | — |
| [0x1129dc](0x1129dc.c) | \`thread\_data\_t::trampoline\` | 功能未能确认；可见对 setpriority、prctl 的调用。 | 未确认 | — |
| [0x112b30](0x112b30.c) | \`android::sp&lt;android::Thread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x112b4c](0x112b4c.c) | \`android::sp&lt;android::Thread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x112b9c](0x112b9c.c) | \`android::sp&lt;android::Thread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x112c2c](0x112c2c.c) | \`android::sp&lt;android::Thread&gt;::clear\` | 功能未能确认；可见对 RefBase::decStrong 的调用。 | 未确认 | — |
| [0x112c84](0x112c84.c) | \`android::sp&lt;android::Thread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x112ce8](0x112ce8.c) | \`android::wp&lt;android::Thread&gt;::wp\` | 构造 wp 对象。 | 已注释 | — |
| [0x112d58](0x112d58.c) | \`android::wp&lt;android::Thread&gt;::\~wp\` | 析构 wp 对象。 | 已注释 | — |
| [0x112d90](0x112d90.c) | \`android::wp&lt;android::Thread&gt;::promote\` | 功能未能确认；可见对 sp、RefBase::weakref\_type::attemptIncStrong 的调用。 | 未确认 | — |
| [0x112e2c](0x112e2c.c) | \`android::sp&lt;android::Thread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x112ec8](0x112ec8.c) | \`android::sp&lt;android::Thread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x112ef4](0x112ef4.c) | \`android::sp&lt;android::Thread&gt;::set\_pointer\` | sp：设置 pointer。 | 已注释 | — |
| [0x112f18](0x112f18.c) | \`android::stringForIndent\` | 功能未能确认。 | 未确认 | — |
| [0x112f64](0x112f64.c) | \`android::defaultPrintFunc\` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x112f90](0x112f90.c) | \`android::isident\` | 功能未能确认；可见对 isalnum 的调用。 | 未确认 | — |
| [0x112fcc](0x112fcc.c) | \`android::isasciitype\` | 功能未能确认。 | 未确认 | — |
| [0x113018](0x113018.c) | \`android::makehexdigit\` | 功能未能确认。 | 未确认 | — |
| [0x113040](0x113040.c) | \`android::appendhexnum\` | 功能未能确认；可见对 makehexdigit 的调用。 | 未确认 | — |
| [0x1130b8](0x1130b8.c) | \`android::makeupperhexdigit\` | 功能未能确认。 | 未确认 | — |
| [0x1130e0](0x1130e0.c) | \`android::appendupperhexnum\` | 功能未能确认；可见对 makeupperhexdigit 的调用。 | 未确认 | — |
| [0x113158](0x113158.c) | \`android::appendcharornum\` | 功能未能确认；可见对 isasciitype、makehexdigit 的调用。 | 未确认 | — |
| [0x113240](0x113240.c) | \`android::typetostring\` | 功能未能确认；可见对 isident、appendhexnum 的调用。 | 未确认 | — |
| [0x113508](0x113508.c) | \`android::printTypeCode\` | 功能未能确认；可见对 typetostring、defaultPrintFunc 的调用。 | 未确认 | — |
| [0x113580](0x113580.c) | \`android::printHexData\` | 功能未能确认；可见对 sprintf、makehexdigit 的调用。 | 未确认 | — |
| [0x113cf4](0x113cf4.c) | \`DebugLevelThread::DebugLevelThread\` | 构造 DebugLevelThread 对象。 | 已注释 | — |
| [0x113da8](0x113da8.c) | \`DebugLevelThread::\~DebugLevelThread\` | 析构 DebugLevelThread 对象。 | 已注释 | — |
| [0x113e00](0x113e00.c) | \`DebugLevelThread::commandThread\` | 功能未能确认；可见对 DoCommandThread::getThreadStatus、sdk\_log\_tag\_print 的调用。 | 未确认 | — |
| [0x113f90](0x113f90.c) | \`DebugLevelThread::DoCommandThread::DoCommandThread\` | 构造 DoCommandThread 对象。 | 已注释 | — |
| [0x114038](0x114038.c) | \`DebugLevelThread::DoCommandThread::startThread\` | DoCommandThread：启动 Thread。 | 已注释 | — |
| [0x11408c](0x11408c.c) | \`DebugLevelThread::DoCommandThread::stopThread\` | DoCommandThread：停止 Thread。 | 已注释 | — |
| [0x1140ac](0x1140ac.c) | \`DebugLevelThread::DoCommandThread::getThreadStatus\` | DoCommandThread：读取 ThreadStatus。 | 已注释 | — |
| [0x1140c4](0x1140c4.c) | \`DebugLevelThread::DoCommandThread::threadLoop\` | 功能未能确认；可见对 commandThread 的调用。 | 未确认 | — |
| [0x1140e8](0x1140e8.c) | \`android::sp&lt;DebugLevelThread::DoCommandThread&gt;::sp\` | 构造 sp 对象。 | 已注释 | — |
| [0x114104](0x114104.c) | \`android::sp&lt;DebugLevelThread::DoCommandThread&gt;::\~sp\` | 析构 sp 对象。 | 已注释 | — |
| [0x114154](0x114154.c) | \`android::sp&lt;DebugLevelThread::DoCommandThread&gt;::operator=\` | sp：执行赋值操作。 | 已注释 | — |
| [0x1141e4](0x1141e4.c) | \`android::sp&lt;DebugLevelThread::DoCommandThread&gt;::operator-&gt;\` | sp：提供指针式成员访问。 | 已注释 | — |
| [0x1141fc](0x1141fc.c) | \`android::sp&lt;DebugLevelThread::DoCommandThread&gt;::operator!=\` | sp：比较两个值是否不同。 | 已注释 | — |
| [0x114228](0x114228.c) | \`android::sp&lt;DebugLevelThread::DoCommandThread&gt;::clear\` | 功能未能确认；可见对 RefBase::decStrong 的调用。 | 未确认 | — |
| [0x114280](0x114280.c) | \`DebugLevelThread::DoCommandThread::\~DoCommandThread\` | 析构 DoCommandThread 对象。 | 已注释 | — |
| [0x1142ec](0x1142ec.c) | \`DebugLevelThread::DoCommandThread::\~DoCommandThread\` | 析构 DoCommandThread 对象。 | 已注释 | — |
| [0x1142fc](0x1142fc.c) | \`DebugLevelThread::DoCommandThread::\~DoCommandThread\` | 析构 DoCommandThread 对象。 | 已注释 | — |
| [0x114324](0x114324.c) | \`DebugLevelThread::DoCommandThread::\~DoCommandThread\` | 析构 DoCommandThread 对象。 | 已注释 | — |
| [0x114334](0x114334.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x12a000](0x12a000.c) | \`&lt;EXTERNAL&gt;::mq\_unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a008](0x12a008.c) | \`&lt;EXTERNAL&gt;::timer\_delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a010](0x12a010.c) | \`&lt;EXTERNAL&gt;::socket\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a018](0x12a018.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a020](0x12a020.c) | \`&lt;EXTERNAL&gt;::settimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a028](0x12a028.c) | \`&lt;EXTERNAL&gt;::strstr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a030](0x12a030.c) | \`&lt;EXTERNAL&gt;::mq\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a038](0x12a038.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a040](0x12a040.c) | \`&lt;EXTERNAL&gt;::tolower\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a048](0x12a048.c) | \`&lt;EXTERNAL&gt;::sdk\_log\_tag\_print\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12a050](0x12a050.c) | \`&lt;EXTERNAL&gt;::isalnum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a058](0x12a058.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a060](0x12a060.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a068](0x12a068.c) | \`&lt;EXTERNAL&gt;::open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a070](0x12a070.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a078](0x12a078.c) | \`&lt;EXTERNAL&gt;::prctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a080](0x12a080.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a088](0x12a088.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a090](0x12a090.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a098](0x12a098.c) | \`&lt;EXTERNAL&gt;::ntohs\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a0a0](0x12a0a0.c) | \`&lt;EXTERNAL&gt;::strchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a0a8](0x12a0a8.c) | \`&lt;EXTERNAL&gt;::strdup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a0b0](0x12a0b0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a0b8](0x12a0b8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12a0c0](0x12a0c0.c) | \`&lt;EXTERNAL&gt;::realloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a0c8](0x12a0c8.c) | \`&lt;EXTERNAL&gt;::mktime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a0d0](0x12a0d0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a0d8](0x12a0d8.c) | \`&lt;EXTERNAL&gt;::read\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a0e0](0x12a0e0.c) | \`&lt;EXTERNAL&gt;::mq\_getattr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a0f0](0x12a0f0.c) | \`&lt;EXTERNAL&gt;::strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a0f8](0x12a0f8.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a100](0x12a100.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a108](0x12a108.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a110](0x12a110.c) | \`&lt;EXTERNAL&gt;::ioctl\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a118](0x12a118.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_broadcast\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a120](0x12a120.c) | \`&lt;EXTERNAL&gt;::unlink\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a128](0x12a128.c) | \`&lt;EXTERNAL&gt;::localtime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a130](0x12a130.c) | \`&lt;EXTERNAL&gt;::mount\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a138](0x12a138.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setdetachstate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a140](0x12a140.c) | \`&lt;EXTERNAL&gt;::clock\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a148](0x12a148.c) | \`&lt;EXTERNAL&gt;::getpid\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a150](0x12a150.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a158](0x12a158.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a160](0x12a160.c) | \`&lt;EXTERNAL&gt;::timer\_settime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a168](0x12a168.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12a170](0x12a170.c) | \`&lt;EXTERNAL&gt;::pthread\_attr\_setstacksize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a178](0x12a178.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a180](0x12a180.c) | \`&lt;EXTERNAL&gt;::time\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a188](0x12a188.c) | \`&lt;EXTERNAL&gt;::strrchr\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a198](0x12a198.c) | \`&lt;EXTERNAL&gt;::sdk\_log\_setlevel\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12a1a0](0x12a1a0.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a1a8](0x12a1a8.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a1b0](0x12a1b0.c) | \`&lt;EXTERNAL&gt;::timer\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a1b8](0x12a1b8.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a1c0](0x12a1c0.c) | \`&lt;EXTERNAL&gt;::system\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a1c8](0x12a1c8.c) | \`&lt;EXTERNAL&gt;::close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a1d0](0x12a1d0.c) | \`&lt;EXTERNAL&gt;::setpriority\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a1d8](0x12a1d8.c) | \`&lt;EXTERNAL&gt;::toupper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a1e0](0x12a1e0.c) | \`&lt;EXTERNAL&gt;::accept\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a1e8](0x12a1e8.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a1f0](0x12a1f0.c) | \`&lt;EXTERNAL&gt;::mq\_receive\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a1f8](0x12a1f8.c) | \`&lt;EXTERNAL&gt;::mq\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a200](0x12a200.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a208](0x12a208.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12a210](0x12a210.c) | \`&lt;EXTERNAL&gt;::timer\_gettime\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a218](0x12a218.c) | \`&lt;EXTERNAL&gt;::pthread\_self\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a228](0x12a228.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12a230](0x12a230.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12a238](0x12a238.c) | \`&lt;EXTERNAL&gt;::bind\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a240](0x12a240.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a248](0x12a248.c) | \`&lt;EXTERNAL&gt;::listen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a250](0x12a250.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12a258](0x12a258.c) | \`&lt;EXTERNAL&gt;::mq\_send\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a260](0x12a260.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12a268](0x12a268.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x12a270](0x12a270.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x12a278](0x12a278.c) | \`&lt;EXTERNAL&gt;::sscanf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
