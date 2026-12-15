<!-- index_readmes.py -->

# libsdk_stream_player.so · AArch64 · 7ae54e3b344a 函数索引

[上级组件](../README.md)

正文 235 · 未确认 111 · 截断正文 72 · 无正文 1 · 外部符号 142 · 控制流预警 143

地址分段：[0x106878–0x120248](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x106878](0x106878.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x106890](0x106890.c) | \`FUN\_00106890\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x1068b0](0x1068b0.c) | \`&lt;EXTERNAL&gt;::sem\_init\` | 将调用转发给外部函数 sem\_init。 | 外部符号 | 调用约定未知 |
| [0x1068c0](0x1068c0.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Deque\_base：取得元素分配器。 | 已注释 | — |
| [0x1068d0](0x1068d0.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_initialize\_map\` | 将调用转交给 \_M\_initialize\_map。 | 已注释 | — |
| [0x1068e0](0x1068e0.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::begin\` | deque：返回起始迭代器。 | 已注释 | — |
| [0x1068f0](0x1068f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x106900](0x106900.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x106910](0x106910.c) | \`awstreamplayer::AWStreamPlayerImpl::hidePicture\_TV\` | AWStreamPlayerImpl：隐藏 Picture\_TV。 | 已注释 | — |
| [0x106920](0x106920.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\~\_Deque\_base\` | 析构 \_Deque\_base 对象。 | 已注释 | — |
| [0x106930](0x106930.c) | \`awstreamplayer::AWStreamPlayerImpl::startDecodeThread\` | AWStreamPlayerImpl：启动 DecodeThread。 | 已注释 | — |
| [0x106940](0x106940.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_release\` | 将调用转发给外部函数 android::HwDisplay::aut\_hwd\_layer\_release。 | 外部符号 | 调用约定未知 |
| [0x106950](0x106950.c) | \`std::copy\_backward&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*,awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*&gt;\` | std：复制 backward。 | 已注释 | 调用约定未知 |
| [0x106960](0x106960.c) | \`awstreamplayer::AWStreamPlayerImpl::decodeFrame\` | 将调用转交给 decodeFrame。 | 已注释 | — |
| [0x106970](0x106970.c) | \`awstreamplayer::AWStreamPlayerImpl::readInputBuf\` | AWStreamPlayerImpl：读取 InputBuf。 | 已注释 | — |
| [0x106980](0x106980.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x106990](0x106990.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 将调用转发给外部函数 pthread\_cond\_init。 | 外部符号 | 调用约定未知 |
| [0x1069a0](0x1069a0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1069b0](0x1069b0.c) | \`&lt;EXTERNAL&gt;::DestroyVideoDecoder\` | 将调用转发给外部函数 DestroyVideoDecoder。 | 外部符号 | — |
| [0x1069c0](0x1069c0.c) | \`awstreamplayer::AWStreamPlayerImpl::getDecodeBufLen\` | 将调用转交给 getDecodeBufLen。 | 已注释 | — |
| [0x1069d0](0x1069d0.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_destroy\_data\` | 将调用转交给 \_M\_destroy\_data，不传入参数。 | 已注释 | — |
| [0x1069e0](0x1069e0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x1069f0](0x1069f0.c) | \`std::forward&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x106a00](0x106a00.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x106a10](0x106a10.c) | \`std::\_\_copy\_move\_backward\_a2&lt;false,awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*,awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x106a20](0x106a20.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x106a30](0x106a30.c) | \`awstreamplayer::AWStreamPlayerImpl::getDecodeState\` | 将调用转交给 getDecodeState。 | 已注释 | — |
| [0x106a40](0x106a40.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_destroy\_nodes\` | 将调用转交给 \_M\_destroy\_nodes。 | 已注释 | — |
| [0x106a50](0x106a50.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_push\_back\_aux&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_const&amp;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x106a60](0x106a60.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x106a70](0x106a70.c) | \`std::allocator\_traits&lt;std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::construct&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,awstreamplayer::AWStreamPlayerImpl::videoData\_const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x106a80](0x106a80.c) | \`std::queue&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;&gt;::\~queue\` | 析构 queue 对象。 | 已注释 | — |
| [0x106a90](0x106a90.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_request\` | 将调用转发给外部函数 android::HwDisplay::aut\_hwd\_layer\_request。 | 外部符号 | 调用约定未知 |
| [0x106aa0](0x106aa0.c) | \`std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x106ab0](0x106ab0.c) | \`&lt;EXTERNAL&gt;::VideoStreamBufferSize\` | 将调用转发给外部函数 VideoStreamBufferSize。 | 外部符号 | — |
| [0x106ac0](0x106ac0.c) | \`std::allocator\_traits&lt;std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x106ad0](0x106ad0.c) | \`std::operator-\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x106ae0](0x106ae0.c) | \`&lt;EXTERNAL&gt;::allocFree\` | 将调用转发给外部函数 allocFree。 | 外部符号 | — |
| [0x106af0](0x106af0.c) | \`std::copy&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*,awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x106b00](0x106b00.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x106b10](0x106b10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;::construct&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,awstreamplayer::AWStreamPlayerImpl::videoData\_const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x106b20](0x106b20.c) | \`std::queue&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;&gt;::pop\` | 将调用转交给 pop。 | 已注释 | — |
| [0x106b30](0x106b30.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_allocate\_node\` | 将调用转交给 \_M\_allocate\_node。 | 已注释 | — |
| [0x106b40](0x106b40.c) | \`std::allocator\_traits&lt;std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x106b50](0x106b50.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x106b60](0x106b60.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::front\` | deque：访问首元素。 | 已注释 | — |
| [0x106b70](0x106b70.c) | \`&lt;EXTERNAL&gt;::allocOpen\` | 将调用转发给外部函数 allocOpen。 | 外部符号 | — |
| [0x106b80](0x106b80.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_create\_nodes\` | 将调用转交给 \_M\_create\_nodes。 | 已注释 | — |
| [0x106b90](0x106b90.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_open\` | 将调用转发给外部函数 android::HwDisplay::aut\_hwd\_layer\_open。 | 外部符号 | 调用约定未知 |
| [0x106ba0](0x106ba0.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::pop\_front\` | 将调用转交给 pop\_front。 | 已注释 | — |
| [0x106bb0](0x106bb0.c) | \`&lt;EXTERNAL&gt;::allocAlloc\` | 将调用转发给外部函数 allocAlloc。 | 外部符号 | — |
| [0x106bc0](0x106bc0.c) | \`std::queue&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;&gt;::push\` | 将调用转交给 push。 | 已注释 | — |
| [0x106bd0](0x106bd0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x106be0](0x106be0.c) | \`&lt;EXTERNAL&gt;::g2dInit\` | 将调用转发给外部函数 g2dInit。 | 外部符号 | — |
| [0x106bf0](0x106bf0.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_set\_zorder\` | 将调用转发给外部函数 android::HwDisplay::aut\_hwd\_layer\_set\_zorder。 | 外部符号 | 调用约定未知 |
| [0x106c00](0x106c00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x106c10](0x106c10.c) | \`awstreamplayer::AWStreamPlayerImpl::getVideoQueDataWait\` | 将调用转交给 getVideoQueDataWait。 | 已注释 | — |
| [0x106c20](0x106c20.c) | \`&lt;EXTERNAL&gt;::RequestPicture\` | 将调用转发给外部函数 RequestPicture。 | 外部符号 | — |
| [0x106c30](0x106c30.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::getInstance\` | 将调用转发给外部函数 android::HwDisplay::getInstance。 | 外部符号 | 调用约定未知 |
| [0x106c40](0x106c40.c) | \`std::queue&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;&gt;::size\` | queue：返回元素数量。 | 已注释 | — |
| [0x106c50](0x106c50.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::empty\` | deque：判断是否为空。 | 已注释 | — |
| [0x106c60](0x106c60.c) | \`&lt;EXTERNAL&gt;::SubmitVideoStreamData\` | 将调用转发给外部函数 SubmitVideoStreamData。 | 外部符号 | — |
| [0x106c70](0x106c70.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x106c80](0x106c80.c) | \`&lt;EXTERNAL&gt;::sem\_destroy\` | 将调用转发给外部函数 sem\_destroy。 | 外部符号 | 调用约定未知 |
| [0x106c90](0x106c90.c) | \`awstreamplayer::AWStreamPlayerImpl::showPicture\_DE\` | AWStreamPlayerImpl：显示 Picture\_DE。 | 已注释 | — |
| [0x106ca0](0x106ca0.c) | \`awstreamplayer::AWStreamPlayer::\~AWStreamPlayer\` | 析构 AWStreamPlayer 对象。 | 已注释 | — |
| [0x106cb0](0x106cb0.c) | \`std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x106cc0](0x106cc0.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_allocate\_map\` | 将调用转交给 \_M\_allocate\_map。 | 已注释 | — |
| [0x106cd0](0x106cd0.c) | \`&lt;EXTERNAL&gt;::InitializeVideoDecoder\` | 将调用转发给外部函数 InitializeVideoDecoder。 | 外部符号 | — |
| [0x106ce0](0x106ce0.c) | \`std::\_\_deque\_buf\_size\` | 将调用转交给 \_\_deque\_buf\_size。 | 已注释 | 调用约定未知 |
| [0x106cf0](0x106cf0.c) | \`std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x106d00](0x106d00.c) | \`awstreamplayer::AWStreamPlayerImpl::hidePicture\_DE\` | AWStreamPlayerImpl：隐藏 Picture\_DE。 | 已注释 | — |
| [0x106d10](0x106d10.c) | \`&lt;EXTERNAL&gt;::ReopenVideoEngine\` | 将调用转发给外部函数 ReopenVideoEngine。 | 外部符号 | — |
| [0x106d20](0x106d20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x106d30](0x106d30.c) | \`&lt;EXTERNAL&gt;::usleep\` | 将调用转发给外部函数 usleep。 | 外部符号 | 调用约定未知 |
| [0x106d40](0x106d40.c) | \`std::queue&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;&gt;::front\` | queue：访问首元素。 | 已注释 | — |
| [0x106d50](0x106d50.c) | \`awstreamplayer::AWStreamPlayerImpl::pushVideoQueData\` | 将调用转交给 pushVideoQueData。 | 已注释 | — |
| [0x106d60](0x106d60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x106d70](0x106d70.c) | \`&lt;EXTERNAL&gt;::VideoStreamDataSize\` | 将调用转发给外部函数 VideoStreamDataSize。 | 外部符号 | — |
| [0x106d80](0x106d80.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 将调用转发给外部函数 pthread\_mutex\_destroy。 | 外部符号 | 调用约定未知 |
| [0x106d90](0x106d90.c) | \`awstreamplayer::AWStreamPlayerImpl::reMallocDecodeBuf\` | 将调用转交给 reMallocDecodeBuf。 | 已注释 | — |
| [0x106da0](0x106da0.c) | \`awstreamplayer::AWStreamPlayerImpl::finish\` | 将调用转交给 finish。 | 已注释 | — |
| [0x106db0](0x106db0.c) | \`&lt;EXTERNAL&gt;::ReturnPicture\` | 将调用转发给外部函数 ReturnPicture。 | 外部符号 | — |
| [0x106dc0](0x106dc0.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 将调用转发给外部函数 pthread\_create，用于创建线程。 | 外部符号 | 调用约定未知 |
| [0x106dd0](0x106dd0.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\~deque\` | 析构 deque 对象。 | 已注释 | — |
| [0x106de0](0x106de0.c) | \`&lt;EXTERNAL&gt;::g2dScale\` | 将调用转发给外部函数 g2dScale。 | 外部符号 | — |
| [0x106df0](0x106df0.c) | \`&lt;EXTERNAL&gt;::g2dUnit\` | 将调用转发给外部函数 g2dUnit。 | 外部符号 | — |
| [0x106e00](0x106e00.c) | \`&lt;EXTERNAL&gt;::flushCache\` | 将调用转发给外部函数 flushCache。 | 外部符号 | — |
| [0x106e10](0x106e10.c) | \`std::queue&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;&gt;::empty\` | queue：判断是否为空。 | 已注释 | — |
| [0x106e20](0x106e20.c) | \`&lt;EXTERNAL&gt;::fopen\` | 将调用转发给外部函数 fopen，用于打开文件流。 | 外部符号 | 调用约定未知 |
| [0x106e30](0x106e30.c) | \`awstreamplayer::AWStreamPlayerImpl::\~AWStreamPlayerImpl\` | 析构 AWStreamPlayerImpl 对象。 | 已注释 | — |
| [0x106e40](0x106e40.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Deque\_base：取得元素分配器。 | 已注释 | — |
| [0x106e50](0x106e50.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_set\_rect\` | 将调用转发给外部函数 android::HwDisplay::aut\_hwd\_layer\_set\_rect。 | 外部符号 | 调用约定未知 |
| [0x106e60](0x106e60.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_Deque\_impl::\~\_Deque\_impl\` | 析构 \_Deque\_impl 对象。 | 已注释 | — |
| [0x106e70](0x106e70.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 将调用转发给外部函数 pthread\_cond\_destroy。 | 外部符号 | 调用约定未知 |
| [0x106e80](0x106e80.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_render\` | 将调用转发给外部函数 android::HwDisplay::aut\_hwd\_layer\_render。 | 外部符号 | 调用约定未知 |
| [0x106e90](0x106e90.c) | \`awstreamplayer::AWStreamPlayerImpl::AWStreamPlayerImpl\` | 构造 AWStreamPlayerImpl 对象。 | 已注释 | — |
| [0x106ea0](0x106ea0.c) | \`awstreamplayer::AWStreamPlayerImpl::setDecodeState\` | AWStreamPlayerImpl：设置 DecodeState。 | 已注释 | — |
| [0x106eb0](0x106eb0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x106ec0](0x106ec0.c) | \`&lt;EXTERNAL&gt;::RequestVideoStreamBuffer\` | 将调用转发给外部函数 RequestVideoStreamBuffer。 | 外部符号 | — |
| [0x106ed0](0x106ed0.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::hwd\_other\_screen\` | 将调用转发给外部函数 android::HwDisplay::hwd\_other\_screen。 | 外部符号 | 调用约定未知 |
| [0x106ee0](0x106ee0.c) | \`&lt;EXTERNAL&gt;::CreateVideoDecoder\` | 将调用转发给外部函数 CreateVideoDecoder。 | 外部符号 | — |
| [0x106ef0](0x106ef0.c) | \`&lt;EXTERNAL&gt;::ValidPictureNum\` | 将调用转发给外部函数 ValidPictureNum。 | 外部符号 | — |
| [0x106f00](0x106f00.c) | \`std::\_\_copy\_move\_backward\_a&lt;false,awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*,awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x106f10](0x106f10.c) | \`&lt;EXTERNAL&gt;::malloc\` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 外部符号 | 调用约定未知 |
| [0x106f20](0x106f20.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_Deque\_impl::\_Deque\_impl\` | 构造 \_Deque\_impl 对象。 | 已注释 | — |
| [0x106f30](0x106f30.c) | \`std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x106f40](0x106f40.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::push\_back\` | deque：在末尾添加元素。 | 已注释 | — |
| [0x106f50](0x106f50.c) | \`std::allocator\_traits&lt;std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::destroy&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x106f60](0x106f60.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_sufaceview\` | 将调用转发给外部函数 android::HwDisplay::aut\_hwd\_layer\_sufaceview。 | 外部符号 | 调用约定未知 |
| [0x106f70](0x106f70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x106f80](0x106f80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;::destroy&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x106f90](0x106f90.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 将调用转发给外部函数 pthread\_mutex\_init。 | 外部符号 | 调用约定未知 |
| [0x106fa0](0x106fa0.c) | \`&lt;EXTERNAL&gt;::fclose\` | 将调用转发给外部函数 fclose，用于关闭文件流。 | 外部符号 | 调用约定未知 |
| [0x106fb0](0x106fb0.c) | \`std::\_Deque\_iterator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,awstreamplayer::AWStreamPlayerImpl::videoData\_&amp;,awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::\_Deque\_iterator\` | 构造 \_Deque\_iterator 对象。 | 已注释 | — |
| [0x106fc0](0x106fc0.c) | \`&lt;EXTERNAL&gt;::MemAdapterGetOpsS\` | 将调用转发给外部函数 MemAdapterGetOpsS。 | 外部符号 | — |
| [0x106fd0](0x106fd0.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::size\` | deque：返回元素数量。 | 已注释 | — |
| [0x106fe0](0x106fe0.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_deallocate\_node\` | 将调用转交给 \_M\_deallocate\_node。 | 已注释 | — |
| [0x106ff0](0x106ff0.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_get\_map\_allocator\` | 将调用转交给 \_M\_get\_map\_allocator，不传入参数。 | 已注释 | — |
| [0x107000](0x107000.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x107010](0x107010.c) | \`awstreamplayer::AWStreamPlayerImpl::initial\` | 将调用转交给 initial。 | 已注释 | — |
| [0x107020](0x107020.c) | \`awstreamplayer::AWStreamPlayerImpl::showPicture\_TV\` | AWStreamPlayerImpl：显示 Picture\_TV。 | 已注释 | — |
| [0x107030](0x107030.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_close\` | 将调用转发给外部函数 android::HwDisplay::aut\_hwd\_layer\_close。 | 外部符号 | 调用约定未知 |
| [0x107040](0x107040.c) | \`std::\_Deque\_iterator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,awstreamplayer::AWStreamPlayerImpl::videoData\_&amp;,awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::operator\*\` | 解引用 \_Deque\_iterator 以访问所指对象。 | 已注释 | — |
| [0x107050](0x107050.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_Deque\_base\` | 构造 \_Deque\_base 对象。 | 已注释 | — |
| [0x107060](0x107060.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_deallocate\_map\` | 将调用转交给 \_M\_deallocate\_map。 | 已注释 | — |
| [0x107070](0x107070.c) | \`std::\_\_miter\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x107080](0x107080.c) | \`awstreamplayer::AWStreamPlayer::AWStreamPlayer\` | 构造 AWStreamPlayer 对象。 | 已注释 | — |
| [0x107090](0x107090.c) | \`awstreamplayer::AWStreamPlayer::\~AWStreamPlayer\` | 析构 AWStreamPlayer 对象。 | 已注释 | — |
| [0x1070a0](0x1070a0.c) | \`std::\_\_copy\_move\_a&lt;false,awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*,awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1070b0](0x1070b0.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x1070c0](0x1070c0.c) | \`awstreamplayer::AWStreamPlayerImpl::reallocDMA\` | 将调用转交给 reallocDMA。 | 已注释 | — |
| [0x1070d0](0x1070d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1070e0](0x1070e0.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_set\_src\` | 将调用转发给外部函数 android::HwDisplay::aut\_hwd\_layer\_set\_src。 | 外部符号 | 调用约定未知 |
| [0x1070f0](0x1070f0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 将调用转发给外部函数 gettimeofday。 | 外部符号 | 调用约定未知 |
| [0x107100](0x107100.c) | \`awstreamplayer::AWStreamPlayerImpl::stopThread\` | AWStreamPlayerImpl：停止 Thread。 | 已注释 | — |
| [0x107110](0x107110.c) | \`std::\_\_copy\_move\_backward&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_move\_b&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x107120](0x107120.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x107130](0x107130.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x107140](0x107140.c) | \`&lt;EXTERNAL&gt;::sem\_post\` | 将调用转发给外部函数 sem\_post。 | 外部符号 | 调用约定未知 |
| [0x107150](0x107150.c) | \`awstreamplayer::AWStreamPlayerImpl::stopDecodeThread\` | AWStreamPlayerImpl：停止 DecodeThread。 | 已注释 | — |
| [0x107160](0x107160.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x107170](0x107170.c) | \`&lt;EXTERNAL&gt;::free\` | 将调用转发给外部函数 free，用于释放堆内存。 | 外部符号 | 调用约定未知 |
| [0x107180](0x107180.c) | \`&lt;EXTERNAL&gt;::puts\` | 将调用转发给外部函数 puts。 | 外部符号 | 调用约定未知 |
| [0x107190](0x107190.c) | \`&lt;EXTERNAL&gt;::g2dRotate\` | 将调用转发给外部函数 g2dRotate。 | 外部符号 | — |
| [0x1071a0](0x1071a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x1071b0](0x1071b0.c) | \`awstreamplayer::AWStreamPlayerImpl::freeVideoQueData\` | 将调用转交给 freeVideoQueData。 | 已注释 | — |
| [0x1071c0](0x1071c0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 将调用转发给外部函数 sprintf。 | 外部符号 | 调用约定未知 |
| [0x1071d0](0x1071d0.c) | \`std::\_\_copy\_move\_a2&lt;false,awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*,awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1071e0](0x1071e0.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 将调用转发给外部函数 fwrite，用于向文件流写入数据。 | 外部符号 | 调用约定未知 |
| [0x1071f0](0x1071f0.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::end\` | deque：返回尾后迭代器。 | 已注释 | — |
| [0x107200](0x107200.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::deque\` | 构造 deque 对象。 | 已注释 | — |
| [0x107210](0x107210.c) | \`awstreamplayer::AWStreamPlayerImpl::exitVideoQueData\` | 将调用转交给 exitVideoQueData。 | 已注释 | — |
| [0x107220](0x107220.c) | \`std::\_Deque\_iterator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,awstreamplayer::AWStreamPlayerImpl::videoData\_&amp;,awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::\_S\_buffer\_size\` | 将调用转交给 \_S\_buffer\_size，不传入参数。 | 已注释 | — |
| [0x107230](0x107230.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x107240](0x107240.c) | \`awstreamplayer::AWStreamPlayerImpl::freeDecodeBuf\` | 将调用转交给 freeDecodeBuf。 | 已注释 | — |
| [0x107250](0x107250.c) | \`&lt;EXTERNAL&gt;::printf\` | 将调用转发给外部函数 printf，用于向标准输出写入格式化内容。 | 外部符号 | 调用约定未知 |
| [0x107260](0x107260.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_pop\_front\_aux\` | 将调用转交给 \_M\_pop\_front\_aux。 | 已注释 | — |
| [0x107270](0x107270.c) | \`awstreamplayer::AWStreamPlayerImpl::doDataVDecode\` | 将调用转交给 doDataVDecode。 | 已注释 | — |
| [0x107280](0x107280.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x107290](0x107290.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1072a0](0x1072a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1072b0](0x1072b0.c) | \`std::queue&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;&gt;::queue&lt;std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;,void&gt;\` | 构造 queue 对象。 | 已注释 | — |
| [0x1072c0](0x1072c0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x1072d0](0x1072d0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x1072e0](0x1072e0.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_reallocate\_map\` | 将调用转交给 \_M\_reallocate\_map。 | 已注释 | — |
| [0x1072f0](0x1072f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x107300](0x107300.c) | \`&lt;EXTERNAL&gt;::ResetVideoDecoder\` | 将调用转发给外部函数 ResetVideoDecoder。 | 外部符号 | — |
| [0x107310](0x107310.c) | \`std::\_Deque\_iterator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,awstreamplayer::AWStreamPlayerImpl::videoData\_&amp;,awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::\_Deque\_iterator\` | 构造 \_Deque\_iterator 对象。 | 已注释 | — |
| [0x107320](0x107320.c) | \`&lt;EXTERNAL&gt;::DecodeVideoStream\` | 将调用转发给外部函数 DecodeVideoStream。 | 外部符号 | — |
| [0x107330](0x107330.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_reserve\_map\_at\_back\` | 将调用转交给 \_M\_reserve\_map\_at\_back。 | 已注释 | — |
| [0x107340](0x107340.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x107350](0x107350.c) | \`std::\_\_niter\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x107360](0x107360.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x107370](0x107370.c) | \`std::\_Deque\_iterator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,awstreamplayer::AWStreamPlayerImpl::videoData\_&amp;,awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::\_M\_set\_node\` | 将调用转交给 \_M\_set\_node。 | 已注释 | — |
| [0x107380](0x107380.c) | \`&lt;EXTERNAL&gt;::sem\_wait\` | 将调用转发给外部函数 sem\_wait。 | 外部符号 | 调用约定未知 |
| [0x107390](0x107390.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 将调用转发给外部函数 pthread\_join，用于等待线程结束。 | 外部符号 | 调用约定未知 |
| [0x1073a0](0x1073a0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x1073b8](0x1073b8.c) | \`FUN\_001073b8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1073e8](0x1073e8.c) | \`FUN\_001073e8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x107420](0x107420.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_001073b8。 | 未确认 | — |
| [0x107468](0x107468.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x10746c](0x10746c.c) | \`FUN\_0010746c\` | 通过函数指针 \*param\_1 转发调用。 | 已注释 | — |
| [0x10748c](0x10748c.c) | \`FUN\_0010748c\` | 通过表中偏移 8 处的函数指针转发调用。 | 已注释 | — |
| [0x1074b0](0x1074b0.c) | \`awstreamplayer::AWStreamPlayer::create\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x107508](0x107508.c) | \`awstreamplayer::AWStreamPlayer::destroy\` | 功能未能确认。 | 未确认 | — |
| [0x107544](0x107544.c) | \`awstreamplayer::AWStreamPlayerImpl::AWStreamPlayerImpl\` | 构造 AWStreamPlayerImpl 对象。 | 已注释 | — |
| [0x1077f0](0x1077f0.c) | \`awstreamplayer::AWStreamPlayerImpl::setLogLevel\` | AWStreamPlayerImpl：设置 LogLevel。 | 已注释 | — |
| [0x107818](0x107818.c) | \`awstreamplayer::AWStreamPlayerImpl::startDisplay\` | AWStreamPlayerImpl：启动 Display。 | 已注释 | — |
| [0x107830](0x107830.c) | \`awstreamplayer::AWStreamPlayerImpl::\~AWStreamPlayerImpl\` | 析构 AWStreamPlayerImpl 对象。 | 已注释 | — |
| [0x1078cc](0x1078cc.c) | \`awstreamplayer::AWStreamPlayerImpl::\~AWStreamPlayerImpl\` | 析构 AWStreamPlayerImpl 对象。 | 已注释 | — |
| [0x1078f4](0x1078f4.c) | \`awstreamplayer::AWStreamPlayerImpl::resetPPS\` | AWStreamPlayerImpl：重置 PPS。 | 已注释 | — |
| [0x107990](0x107990.c) | \`awstreamplayer::AWStreamPlayerImpl::reset\` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x1079d4](0x1079d4.c) | \`awstreamplayer::AWStreamPlayerImpl::initial\` | 功能未能确认；可见对 MemAdapterGetOpsS、CreateVideoDecoder 的调用。 | 未确认 | — |
| [0x107ebc](0x107ebc.c) | \`awstreamplayer::AWStreamPlayerImpl::finish\` | 功能未能确认；可见对 freeDecodeBuf、DestroyVideoDecoder 的调用。 | 未确认 | — |
| [0x107f90](0x107f90.c) | \`awstreamplayer::AWStreamPlayerImpl::setDecodeState\` | AWStreamPlayerImpl：设置 DecodeState。 | 已注释 | — |
| [0x107fd0](0x107fd0.c) | \`awstreamplayer::AWStreamPlayerImpl::getDecodeState\` | AWStreamPlayerImpl：读取 DecodeState。 | 已注释 | — |
| [0x10800c](0x10800c.c) | \`awstreamplayer::AWStreamPlayerImpl::startThread\` | AWStreamPlayerImpl：启动 Thread。 | 已注释 | — |
| [0x1080b0](0x1080b0.c) | \`awstreamplayer::AWStreamPlayerImpl::stopThread\` | AWStreamPlayerImpl：停止 Thread。 | 已注释 | — |
| [0x108120](0x108120.c) | \`awstreamplayer::AWStreamPlayerImpl::pushVideoQueData\` | 功能未能确认；可见对 memcpy、push 的调用。 | 未确认 | — |
| [0x1082e0](0x1082e0.c) | \`awstreamplayer::AWStreamPlayerImpl::getVideoQueDataWait\` | AWStreamPlayerImpl：读取 VideoQueDataWait。 | 已注释 | — |
| [0x1084e0](0x1084e0.c) | \`awstreamplayer::AWStreamPlayerImpl::exitVideoQueData\` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x10851c](0x10851c.c) | \`awstreamplayer::AWStreamPlayerImpl::freeVideoQueData\` | 功能未能确认；可见对 size、empty 的调用。 | 未确认 | — |
| [0x108610](0x108610.c) | \`awstreamplayer::AWStreamPlayerImpl::freeDecodeBuf\` | 功能未能确认；可见将 0 写入 this 偏移 0x240 处的操作。 | 未确认 | — |
| [0x108654](0x108654.c) | \`awstreamplayer::AWStreamPlayerImpl::getDecodeBufLen\` | AWStreamPlayerImpl：读取 DecodeBufLen。 | 已注释 | — |
| [0x10866c](0x10866c.c) | \`awstreamplayer::AWStreamPlayerImpl::reMallocDecodeBuf\` | 功能未能确认；可见对 freeDecodeBuf 的调用。 | 未确认 | — |
| [0x108710](0x108710.c) | \`awstreamplayer::AWStreamPlayerImpl::doDataVDecode\` | 功能未能确认；可见对 reMallocDecodeBuf、getVideoQueDataWait 的调用。 | 未确认 | — |
| [0x108874](0x108874.c) | \`awstreamplayer::AWStreamPlayerImpl::sendFrameToThread\` | AWStreamPlayerImpl：发送 FrameToThread。 | 已注释 | — |
| [0x1088c4](0x1088c4.c) | \`awstreamplayer::AWStreamPlayerImpl::decodeFrameDrectly\` | 将调用转交给 decodeFrame。 | 已注释 | — |
| [0x1088f4](0x1088f4.c) | \`awstreamplayer::AWStreamPlayerImpl::VDecordThread\` | 功能未能确认；可见对 doDataVDecode 的调用。 | 未确认 | — |
| [0x108960](0x108960.c) | \`awstreamplayer::AWStreamPlayerImpl::startDecodeThread\` | AWStreamPlayerImpl：启动 DecodeThread。 | 已注释 | — |
| [0x1089e0](0x1089e0.c) | \`awstreamplayer::AWStreamPlayerImpl::stopDecodeThread\` | AWStreamPlayerImpl：停止 DecodeThread。 | 已注释 | — |
| [0x108a44](0x108a44.c) | \`awstreamplayer::AWStreamPlayerImpl::writeOutputBuf\` | AWStreamPlayerImpl：写入 OutputBuf。 | 已注释 | — |
| [0x108b2c](0x108b2c.c) | \`awstreamplayer::AWStreamPlayerImpl::readInputBuf\` | AWStreamPlayerImpl：读取 InputBuf。 | 已注释 | — |
| [0x108bf8](0x108bf8.c) | \`awstreamplayer::AWStreamPlayerImpl::saveNV21Picture\` | AWStreamPlayerImpl：保存 NV21Picture。 | 已注释 | — |
| [0x108cf4](0x108cf4.c) | \`awstreamplayer::AWStreamPlayerImpl::saveRotPicture\` | AWStreamPlayerImpl：保存 RotPicture。 | 已注释 | — |
| [0x108dbc](0x108dbc.c) | \`awstreamplayer::AWStreamPlayerImpl::decodeFrame\` | 功能未能确认；可见对 gettimeofday、VideoStreamBufferSize 的调用。 | 未确认 | — |
| [0x1095e0](0x1095e0.c) | \`awstreamplayer::AWStreamPlayerImpl::reallocDMA\` | 功能未能确认；可见对 allocFree、allocAlloc 的调用。 | 未确认 | — |
| [0x109680](0x109680.c) | \`awstreamplayer::AWStreamPlayerImpl::g2dProcees\` | 功能未能确认；可见对 g2dInit、g2dScale 的调用。 | 未确认 | — |
| [0x109790](0x109790.c) | \`awstreamplayer::AWStreamPlayerImpl::hideDisplay\` | AWStreamPlayerImpl：隐藏 Display。 | 已注释 | — |
| [0x10a050](0x10a050.c) | \`awstreamplayer::AWStreamPlayerImpl::showPicture\_DE\` | AWStreamPlayerImpl：显示 Picture\_DE。 | 已注释 | — |
| [0x10a4e0](0x10a4e0.c) | \`awstreamplayer::AWStreamPlayerImpl::showPicture\_TV\` | AWStreamPlayerImpl：显示 Picture\_TV。 | 已注释 | — |
| [0x10a9d4](0x10a9d4.c) | \`awstreamplayer::AWStreamPlayerImpl::hidePicture\_DE\` | AWStreamPlayerImpl：隐藏 Picture\_DE。 | 已注释 | — |
| [0x10ab00](0x10ab00.c) | \`awstreamplayer::AWStreamPlayerImpl::hidePicture\_TV\` | AWStreamPlayerImpl：隐藏 Picture\_TV。 | 已注释 | — |
| [0x10ac2c](0x10ac2c.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x10ac44](0x10ac44.c) | \`std::\_\_deque\_buf\_size\` | 功能未能确认；检查条件 param\_1 &lt; 0x200。 | 未确认 | 调用约定未知 |
| [0x10ac74](0x10ac74.c) | \`awstreamplayer::AWStreamPlayer::\~AWStreamPlayer\` | 析构 AWStreamPlayer 对象。 | 已注释 | — |
| [0x10ac9c](0x10ac9c.c) | \`awstreamplayer::AWStreamPlayer::\~AWStreamPlayer\` | 析构 AWStreamPlayer 对象。 | 已注释 | — |
| [0x10acc4](0x10acc4.c) | \`awstreamplayer::AWStreamPlayer::AWStreamPlayer\` | 构造 AWStreamPlayer 对象。 | 已注释 | — |
| [0x10acec](0x10acec.c) | \`std::queue&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;&gt;::\~queue\` | 析构 queue 对象。 | 已注释 | — |
| [0x10ad0c](0x10ad0c.c) | \`std::queue&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;&gt;::queue&lt;std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;,void&gt;\` | 构造 queue 对象。 | 已注释 | — |
| [0x10ad2c](0x10ad2c.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\~deque\` | 析构 deque 对象。 | 已注释 | — |
| [0x10ad94](0x10ad94.c) | \`std::queue&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;&gt;::push\` | 功能未能确认；可见对 push\_back 的调用。 | 未确认 | — |
| [0x10adbc](0x10adbc.c) | \`std::queue&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;&gt;::size\` | queue：返回元素数量。 | 已注释 | — |
| [0x10add8](0x10add8.c) | \`std::queue&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;&gt;::empty\` | queue：判断是否为空。 | 已注释 | — |
| [0x10adf8](0x10adf8.c) | \`std::queue&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;&gt;::front\` | queue：访问首元素。 | 已注释 | — |
| [0x10ae14](0x10ae14.c) | \`std::queue&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;&gt;::pop\` | 功能未能确认；可见对 pop\_front 的调用。 | 未确认 | — |
| [0x10ae34](0x10ae34.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::deque\` | 构造 deque 对象。 | 已注释 | — |
| [0x10ae54](0x10ae54.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_Deque\_impl::\~\_Deque\_impl\` | 析构 \_Deque\_impl 对象。 | 已注释 | — |
| [0x10ae74](0x10ae74.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\~\_Deque\_base\` | 析构 \_Deque\_base 对象。 | 已注释 | — |
| [0x10aee0](0x10aee0.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::begin\` | deque：返回起始迭代器。 | 已注释 | — |
| [0x10af18](0x10af18.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::end\` | deque：返回尾后迭代器。 | 已注释 | — |
| [0x10af50](0x10af50.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Deque\_base：取得元素分配器。 | 已注释 | — |
| [0x10af64](0x10af64.c) | \`std::\_Deque\_iterator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,awstreamplayer::AWStreamPlayerImpl::videoData\_&amp;,awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::\_Deque\_iterator\` | 构造 \_Deque\_iterator 对象。 | 已注释 | — |
| [0x10afbc](0x10afbc.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_destroy\_data\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10afdc](0x10afdc.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::push\_back\` | deque：在末尾添加元素。 | 已注释 | — |
| [0x10b054](0x10b054.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::size\` | deque：返回元素数量。 | 已注释 | — |
| [0x10b084](0x10b084.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::empty\` | deque：判断是否为空。 | 已注释 | — |
| [0x10b0b8](0x10b0b8.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::front\` | deque：访问首元素。 | 已注释 | — |
| [0x10b0e4](0x10b0e4.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::pop\_front\` | 功能未能确认；可见对 \_M\_pop\_front\_aux 的调用。 | 未确认 | — |
| [0x10b150](0x10b150.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_Deque\_base\` | 构造 \_Deque\_base 对象。 | 已注释 | — |
| [0x10b198](0x10b198.c) | \`std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x10b1b8](0x10b1b8.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_destroy\_nodes\` | 功能未能确认；可见对 \_M\_deallocate\_node 的调用。 | 未确认 | — |
| [0x10b214](0x10b214.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_deallocate\_map\` | 功能未能确认；可见对 \_M\_get\_map\_allocator、deallocate 的调用。 | 未确认 | — |
| [0x10b25c](0x10b25c.c) | \`std::allocator\_traits&lt;std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::construct&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,awstreamplayer::AWStreamPlayerImpl::videoData\_const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x10b294](0x10b294.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_push\_back\_aux&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_const&amp;&gt;\` | 功能未能确认；可见对 \_M\_reserve\_map\_at\_back、\_M\_allocate\_node 的调用。 | 未确认 | — |
| [0x10b334](0x10b334.c) | \`std::operator-\` | 功能未能确认；可见对 \_S\_buffer\_size 的调用。 | 未确认 | 调用约定未知 |
| [0x10b3b8](0x10b3b8.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x10b3e8](0x10b3e8.c) | \`std::\_Deque\_iterator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,awstreamplayer::AWStreamPlayerImpl::videoData\_&amp;,awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::operator\*\` | 解引用 \_Deque\_iterator 以访问所指对象。 | 已注释 | — |
| [0x10b400](0x10b400.c) | \`std::allocator\_traits&lt;std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::destroy&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x10b428](0x10b428.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_pop\_front\_aux\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator、\_M\_deallocate\_node 的调用。 | 未确认 | — |
| [0x10b4a8](0x10b4a8.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_Deque\_impl::\_Deque\_impl\` | 构造 \_Deque\_impl 对象。 | 已注释 | — |
| [0x10b4f0](0x10b4f0.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_initialize\_map\` | 功能未能确认；可见对 \_\_deque\_buf\_size、\_M\_allocate\_map 的调用。 | 未确认 | — |
| [0x10b67c](0x10b67c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b690](0x10b690.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_deallocate\_node\` | 功能未能确认；可见对 \_\_deque\_buf\_size、deallocate 的调用。 | 未确认 | — |
| [0x10b6d0](0x10b6d0.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_get\_map\_allocator\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x10b708](0x10b708.c) | \`std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x10b728](0x10b728.c) | \`std::allocator\_traits&lt;std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x10b758](0x10b758.c) | \`std::forward&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x10b76c](0x10b76c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;::construct&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,awstreamplayer::AWStreamPlayerImpl::videoData\_const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x10b7c4](0x10b7c4.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_reserve\_map\_at\_back\` | 功能未能确认；可见对 \_M\_reallocate\_map 的调用。 | 未确认 | — |
| [0x10b828](0x10b828.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_allocate\_node\` | 功能未能确认；可见对 \_\_deque\_buf\_size、allocate 的调用。 | 未确认 | — |
| [0x10b85c](0x10b85c.c) | \`std::\_Deque\_iterator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,awstreamplayer::AWStreamPlayerImpl::videoData\_&amp;,awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::\_M\_set\_node\` | 功能未能确认；可见对 \_S\_buffer\_size 的调用。 | 未确认 | — |
| [0x10b8b8](0x10b8b8.c) | \`std::\_Deque\_iterator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,awstreamplayer::AWStreamPlayerImpl::videoData\_&amp;,awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::\_S\_buffer\_size\` | 将调用转交给 \_\_deque\_buf\_size。 | 已注释 | — |
| [0x10b8d0](0x10b8d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;::destroy&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b8e8](0x10b8e8.c) | \`std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x10b908](0x10b908.c) | \`std::\_Deque\_iterator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,awstreamplayer::AWStreamPlayerImpl::videoData\_&amp;,awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::\_Deque\_iterator\` | 构造 \_Deque\_iterator 对象。 | 已注释 | — |
| [0x10b93c](0x10b93c.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x10b974](0x10b974.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_allocate\_map\` | 功能未能确认；可见对 \_M\_get\_map\_allocator、allocate 的调用。 | 未确认 | — |
| [0x10b9d8](0x10b9d8.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_create\_nodes\` | 功能未能确认；可见对 \_M\_allocate\_node 的调用。 | 未确认 | — |
| [0x10ba64](0x10ba64.c) | \`std::allocator\_traits&lt;std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x10ba94](0x10ba94.c) | \`std::\_Deque\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Deque\_base：取得元素分配器。 | 已注释 | — |
| [0x10baa8](0x10baa8.c) | \`std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x10bacc](0x10bacc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10bae0](0x10bae0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x10bb08](0x10bb08.c) | \`std::deque&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_,std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::\_M\_reallocate\_map\` | 功能未能确认；可见对 \_M\_allocate\_map、\_M\_deallocate\_map 的调用。 | 未确认 | — |
| [0x10bd44](0x10bd44.c) | \`std::allocator\_traits&lt;std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x10bd6c](0x10bd6c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10bd80](0x10bd80.c) | \`std::allocator\_traits&lt;std::allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x10bda8](0x10bda8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x10bdd0](0x10bdd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10bde4](0x10bde4.c) | \`std::copy&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*,awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x10be2c](0x10be2c.c) | \`std::copy\_backward&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*,awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*&gt;\` | std：复制 backward。 | 已注释 | 调用约定未知 |
| [0x10be74](0x10be74.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x10bec4](0x10bec4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x10bf14](0x10bf14.c) | \`std::\_\_miter\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x10bf28](0x10bf28.c) | \`std::\_\_copy\_move\_a2&lt;false,awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*,awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x10bf7c](0x10bf7c.c) | \`std::\_\_copy\_move\_backward\_a2&lt;false,awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*,awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x10bfd0](0x10bfd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10bfe4](0x10bfe4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x10bff8](0x10bff8.c) | \`std::\_\_niter\_base&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x10c00c](0x10c00c.c) | \`std::\_\_copy\_move\_a&lt;false,awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*,awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x10c040](0x10c040.c) | \`std::\_\_copy\_move\_backward\_a&lt;false,awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*,awstreamplayer::AWStreamPlayerImpl::videoData\_\*\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x10c074](0x10c074.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x10c0d8](0x10c0d8.c) | \`std::\_\_copy\_move\_backward&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_move\_b&lt;awstreamplayer::AWStreamPlayerImpl::videoData\_\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x10c154](0x10c154.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x120000](0x120000.c) | \`&lt;EXTERNAL&gt;::sem\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120008](0x120008.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120010](0x120010.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_release\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120018](0x120018.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120020](0x120020.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120028](0x120028.c) | \`&lt;EXTERNAL&gt;::DestroyVideoDecoder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120030](0x120030.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120038](0x120038.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120040](0x120040.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120048](0x120048.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_request\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120050](0x120050.c) | \`&lt;EXTERNAL&gt;::VideoStreamBufferSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120058](0x120058.c) | \`&lt;EXTERNAL&gt;::allocFree\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120060](0x120060.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120068](0x120068.c) | \`&lt;EXTERNAL&gt;::allocOpen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120070](0x120070.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120078](0x120078.c) | \`&lt;EXTERNAL&gt;::allocAlloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120080](0x120080.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120088](0x120088.c) | \`&lt;EXTERNAL&gt;::g2dInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120090](0x120090.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120098](0x120098.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_set\_zorder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200a0](0x1200a0.c) | \`&lt;EXTERNAL&gt;::RequestPicture\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200a8](0x1200a8.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::getInstance\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200b0](0x1200b0.c) | \`&lt;EXTERNAL&gt;::SubmitVideoStreamData\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200b8](0x1200b8.c) | \`&lt;EXTERNAL&gt;::sem\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200c0](0x1200c0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200c8](0x1200c8.c) | \`&lt;EXTERNAL&gt;::InitializeVideoDecoder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200d0](0x1200d0.c) | \`&lt;EXTERNAL&gt;::ReopenVideoEngine\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200e0](0x1200e0.c) | \`&lt;EXTERNAL&gt;::usleep\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200e8](0x1200e8.c) | \`&lt;EXTERNAL&gt;::VideoStreamDataSize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1200f0](0x1200f0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1200f8](0x1200f8.c) | \`&lt;EXTERNAL&gt;::ReturnPicture\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120100](0x120100.c) | \`&lt;EXTERNAL&gt;::pthread\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120108](0x120108.c) | \`&lt;EXTERNAL&gt;::g2dScale\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120110](0x120110.c) | \`&lt;EXTERNAL&gt;::g2dUnit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120118](0x120118.c) | \`&lt;EXTERNAL&gt;::flushCache\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120120](0x120120.c) | \`&lt;EXTERNAL&gt;::fopen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120128](0x120128.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_set\_rect\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120130](0x120130.c) | \`&lt;EXTERNAL&gt;::pthread\_cond\_destroy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120138](0x120138.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_render\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120140](0x120140.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120148](0x120148.c) | \`&lt;EXTERNAL&gt;::RequestVideoStreamBuffer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120150](0x120150.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::hwd\_other\_screen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120158](0x120158.c) | \`&lt;EXTERNAL&gt;::CreateVideoDecoder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120160](0x120160.c) | \`&lt;EXTERNAL&gt;::ValidPictureNum\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120168](0x120168.c) | \`&lt;EXTERNAL&gt;::malloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120170](0x120170.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_sufaceview\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120180](0x120180.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120188](0x120188.c) | \`&lt;EXTERNAL&gt;::fclose\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120190](0x120190.c) | \`&lt;EXTERNAL&gt;::MemAdapterGetOpsS\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120198](0x120198.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1201a0](0x1201a0.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1201a8](0x1201a8.c) | \`&lt;EXTERNAL&gt;::android::HwDisplay::aut\_hwd\_layer\_set\_src\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1201b0](0x1201b0.c) | \`&lt;EXTERNAL&gt;::gettimeofday\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1201b8](0x1201b8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1201c0](0x1201c0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1201c8](0x1201c8.c) | \`&lt;EXTERNAL&gt;::sem\_post\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1201d0](0x1201d0.c) | \`&lt;EXTERNAL&gt;::free\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1201d8](0x1201d8.c) | \`&lt;EXTERNAL&gt;::puts\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1201e0](0x1201e0.c) | \`&lt;EXTERNAL&gt;::g2dRotate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1201e8](0x1201e8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1201f0](0x1201f0.c) | \`&lt;EXTERNAL&gt;::sprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1201f8](0x1201f8.c) | \`&lt;EXTERNAL&gt;::fwrite\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120200](0x120200.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120208](0x120208.c) | \`&lt;EXTERNAL&gt;::printf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120210](0x120210.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120218](0x120218.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120220](0x120220.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120228](0x120228.c) | \`&lt;EXTERNAL&gt;::ResetVideoDecoder\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120230](0x120230.c) | \`&lt;EXTERNAL&gt;::DecodeVideoStream\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x120238](0x120238.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120240](0x120240.c) | \`&lt;EXTERNAL&gt;::sem\_wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x120248](0x120248.c) | \`&lt;EXTERNAL&gt;::pthread\_join\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
