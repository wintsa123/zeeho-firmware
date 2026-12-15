<!-- index_readmes.py -->

# debug_tool · AArch64 · cd684ed6b65f 函数索引

[上级组件](../README.md)

正文 182 · 未确认 88 · 截断正文 38 · 无正文 1 · 外部符号 76 · 控制流预警 87

地址分段：[0x4067b0–0x41e138](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x4067b0](0x4067b0.c) | \`\_init\` | 调用 FUN\_00406a98 并返回其结果。 | 已注释 | — |
| [0x4067d0](0x4067d0.c) | \`FUN\_004067d0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x4067f0](0x4067f0.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 将调用转发给外部函数 \_\_pthread\_key\_create。 | 外部符号 | — |
| [0x406800](0x406800.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x406810](0x406810.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x406820](0x406820.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x406830](0x406830.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::wait\` | 将调用转发给外部函数 mmi::utils::Condition::wait。 | 外部符号 | 调用约定未知 |
| [0x406840](0x406840.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x406850](0x406850.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x406860](0x406860.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x406870](0x406870.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x406880](0x406880.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x406890](0x406890.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 将调用转发给外部函数 std::\_\_throw\_system\_error。 | 外部符号 | 调用约定未知 |
| [0x4068a0](0x4068a0.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x4068b0](0x4068b0.c) | \`&lt;EXTERNAL&gt;::mmi::bt::getClassicBtManagerInstance\` | 将调用转发给外部函数 mmi::bt::getClassicBtManagerInstance。 | 外部符号 | 调用约定未知 |
| [0x4068c0](0x4068c0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x4068d0](0x4068d0.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 将调用转发给外部函数 std::operator&lt;&lt;。 | 外部符号 | 调用约定未知 |
| [0x4068e0](0x4068e0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x4068f0](0x4068f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x406900](0x406900.c) | \`&lt;EXTERNAL&gt;::abort\` | 将调用转发给外部函数 abort。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x406910](0x406910.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x406920](0x406920.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x406930](0x406930.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；本地入口关联外部符号 std::ios\_base::Init::\~Init。 | 外部符号 | — |
| [0x406940](0x406940.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 将调用转发给外部函数 \_\_libc\_start\_main，用于启动 C 运行时并调用主函数。 | 外部符号 | — |
| [0x406950](0x406950.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcInit\` | 将调用转发给外部函数 mmi::utils::rpcInit。 | 外部符号 | 调用约定未知 |
| [0x406960](0x406960.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x406970](0x406970.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x406980](0x406980.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x406990](0x406990.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x4069a0](0x4069a0.c) | \`&lt;EXTERNAL&gt;::mmi::settings::defaultSettingsManager\` | 将调用转发给外部函数 mmi::settings::defaultSettingsManager。 | 外部符号 | 调用约定未知 |
| [0x4069b0](0x4069b0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x4069c0](0x4069c0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x4069d0](0x4069d0.c) | \`&lt;EXTERNAL&gt;::signal\` | 将调用转发给外部函数 signal。 | 外部符号 | 调用约定未知 |
| [0x4069e0](0x4069e0.c) | \`&lt;EXTERNAL&gt;::std::endl&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认；本地入口关联外部符号 std::endl。 | 外部符号 | 调用约定未知 |
| [0x4069f0](0x4069f0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x406a00](0x406a00.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 将调用转发给外部函数 std::ostream::operator&lt;&lt;。 | 外部符号 | — |
| [0x406a10](0x406a10.c) | \`&lt;EXTERNAL&gt;::mmi::audio::defaultAudioEffectManager\` | 将调用转发给外部函数 mmi::audio::defaultAudioEffectManager。 | 外部符号 | 调用约定未知 |
| [0x406a20](0x406a20.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x406a30](0x406a30.c) | \`&lt;EXTERNAL&gt;::mmi::audio::defaultAudioManager\` | 将调用转发给外部函数 mmi::audio::defaultAudioManager。 | 外部符号 | 调用约定未知 |
| [0x406a40](0x406a40.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x406a50](0x406a50.c) | \`entry\` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | 子程序不返回 |
| [0x406a98](0x406a98.c) | \`FUN\_00406a98\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x406ab0](0x406ab0.c) | \`FUN\_00406ab0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x406ae0](0x406ae0.c) | \`FUN\_00406ae0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x406b18](0x406b18.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00406ab0。 | 未确认 | — |
| [0x406b48](0x406b48.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x406b4c](0x406b4c.c) | \`FUN\_00406b4c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x406b70](0x406b70.c) | \`FUN\_00406b70\` | 功能未能确认；可见调用方 std::mutex::lock。 | 未确认 | — |
| [0x406bac](0x406bac.c) | \`FUN\_00406bac\` | 功能未能确认；可见调用方 std::mutex::unlock。 | 未确认 | — |
| [0x406be8](0x406be8.c) | \`FUN\_00406be8\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x406c18](0x406c18.c) | \`FUN\_00406c18\` | 功能未能确认。 | 未确认 | — |
| [0x406c54](0x406c54.c) | \`FUN\_00406c54\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x406ca0](0x406ca0.c) | \`signalHandler\` | 功能未能确认；可见对 lock\_guard 的调用。 | 未确认 | — |
| [0x406d48](0x406d48.c) | \`executeFactoryReset\` | 功能未能确认；可见对 lock\_guard、mmi::settings::defaultSettingsManager 的调用。 | 未确认 | 调用约定未知 |
| [0x407aa0](0x407aa0.c) | \`main\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x407f00](0x407f00.c) | \`FUN\_00407f00\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x407f60](0x407f60.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_00407f00。 | 已注释 | — |
| [0x407f7c](0x407f7c.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x407fa4](0x407fa4.c) | \`std::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | 移除不可达块 |
| [0x408004](0x408004.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x408040](0x408040.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x408090](0x408090.c) | \`std::operator&amp;\` | 返回表达式 param\_1 &amp; param\_2 的值。 | 已注释 | — |
| [0x4080b0](0x4080b0.c) | \`std::mutex::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x4080e8](0x4080e8.c) | \`std::mutex::unlock\` | 将调用转交给 FUN\_00406bac。 | 已注释 | — |
| [0x408108](0x408108.c) | \`std::atomic&lt;bool&gt;::operator=\` | atomic：执行赋值操作。 | 已注释 | — |
| [0x408130](0x408130.c) | \`std::min&lt;unsigned\_long&gt;\` | 选取较小的值。 | 已注释 | 调用约定未知 |
| [0x408168](0x408168.c) | \`std::\_Bit\_reference::\_Bit\_reference\` | 构造 \_Bit\_reference 对象。 | 已注释 | — |
| [0x40819c](0x40819c.c) | \`std::\_Bit\_reference::operator=\` | \_Bit\_reference：执行赋值操作。 | 已注释 | — |
| [0x408210](0x408210.c) | \`std::\_Bit\_iterator\_base::\_Bit\_iterator\_base\` | 构造 \_Bit\_iterator\_base 对象。 | 已注释 | — |
| [0x408244](0x408244.c) | \`std::\_Bit\_iterator\_base::\_M\_incr\` | 功能未能确认。 | 未确认 | — |
| [0x4082f4](0x4082f4.c) | \`std::\_Bit\_iterator::\_Bit\_iterator\` | 构造 \_Bit\_iterator 对象。 | 已注释 | — |
| [0x40831c](0x40831c.c) | \`std::\_Bit\_iterator::\_Bit\_iterator\` | 构造 \_Bit\_iterator 对象。 | 已注释 | — |
| [0x40834c](0x40834c.c) | \`std::\_Bit\_iterator::operator\*\` | 解引用 \_Bit\_iterator 以访问所指对象。 | 已注释 | — |
| [0x40838c](0x40838c.c) | \`std::\_Bit\_iterator::operator+=\` | 功能未能确认；可见对 \_Bit\_iterator\_base::\_M\_incr 的调用。 | 未确认 | — |
| [0x4083b4](0x4083b4.c) | \`std::\_Bit\_iterator::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x408414](0x408414.c) | \`std::\_\_shared\_ptr&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x408438](0x408438.c) | \`std::shared\_ptr&lt;mmi::settings::ISettingsManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x408458](0x408458.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x40847c](0x40847c.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x40849c](0x40849c.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x4084c0](0x4084c0.c) | \`std::shared\_ptr&lt;mmi::audio::IAudioManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x4084e0](0x4084e0.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioEffectManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x408504](0x408504.c) | \`std::shared\_ptr&lt;mmi::audio::IAudioEffectManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x408524](0x408524.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x408548](0x408548.c) | \`std::shared\_ptr&lt;mmi::bt::IClassicBtManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x408568](0x408568.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x40858c](0x40858c.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x4085ac](0x4085ac.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 返回表达式 (byte)\*param\_1 &lt; (byte)\*param\_2 的值。 | 已注释 | — |
| [0x4085dc](0x4085dc.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见对 lt 的调用。 | 未确认 | — |
| [0x408690](0x408690.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x4086e8](0x4086e8.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x408718](0x408718.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x408738](0x408738.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x408760](0x408760.c) | \`std::\_\_atomic\_base&lt;bool&gt;::operator=\` | \_\_atomic\_base：执行赋值操作。 | 已注释 | — |
| [0x4087b0](0x4087b0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x4087e4](0x4087e4.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x408818](0x408818.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x40883c](0x40883c.c) | \`std::fill&lt;unsigned\_long\*,int&gt;\` | 用指定值填充元素区间。 | 已注释 | 调用约定未知 |
| [0x408888](0x408888.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x4088ac](0x4088ac.c) | \`std::allocator&lt;bool&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x4088cc](0x4088cc.c) | \`std::allocator&lt;bool&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x4088ec](0x4088ec.c) | \`std::vector&lt;bool,std::allocator&lt;bool&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x408988](0x408988.c) | \`std::vector&lt;bool,std::allocator&lt;bool&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x4089a8](0x4089a8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x4089c4](0x4089c4.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x4089e8](0x4089e8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x408a04](0x408a04.c) | \`mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;::get\` | 功能未能确认；可见对 get 的调用。 | 未确认 | — |
| [0x408a2c](0x408a2c.c) | \`std::vector&lt;bool,std::allocator&lt;bool&gt;&gt;::operator\[\]\` | vector：按下标访问元素。 | 已注释 | — |
| [0x408a74](0x408a74.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x408a90](0x408a90.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::audio::IAudioEffectManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x408aac](0x408aac.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x408ad0](0x408ad0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x408aec](0x408aec.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x408b10](0x408b10.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x408b2c](0x408b2c.c) | \`mmi::utils::CFFuture&lt;bool&gt;::get\` | 功能未能确认；可见对 get 的调用。 | 未确认 | — |
| [0x408b54](0x408b54.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x408be8](0x408be8.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x408c18](0x408c18.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x408c30](0x408c30.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x408c78](0x408c78.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x408c98](0x408c98.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x408cd0](0x408cd0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x408d00](0x408d00.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x408d18](0x408d18.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x408da8](0x408da8.c) | \`std::\_\_niter\_base&lt;unsigned\_long\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x408dbc](0x408dbc.c) | \`std::\_\_fill\_a&lt;unsigned\_long\*,int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x408e10](0x408e10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;bool&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x408e24](0x408e24.c) | \`\_\_gnu\_cxx::new\_allocator&lt;bool&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x408e38](0x408e38.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_Bvector\_impl::\~\_Bvector\_impl\` | 析构 \_Bvector\_impl 对象。 | 已注释 | — |
| [0x408e58](0x408e58.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_Bvector\_base\` | 构造 \_Bvector\_base 对象。 | 已注释 | — |
| [0x408ea4](0x408ea4.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\~\_Bvector\_base\` | 析构 \_Bvector\_base 对象。 | 已注释 | — |
| [0x408ecc](0x408ecc.c) | \`std::vector&lt;bool,std::allocator&lt;bool&gt;&gt;::\_M\_initialize\` | 功能未能确认；可见对 \_Bit\_iterator::\_Bit\_iterator、\_M\_allocate 的调用。 | 未确认 | — |
| [0x408fbc](0x408fbc.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_Bvector\_impl::\_M\_end\_addr\` | 功能未能确认。 | 未确认 | — |
| [0x408ffc](0x408ffc.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x409018](0x409018.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x409034](0x409034.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x409050](0x409050.c) | \`mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;::get\` | 功能未能确认；可见对 wait、lock\_guard 的调用。 | 未确认 | — |
| [0x4090d4](0x4090d4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x4090f0](0x4090f0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::audio::IAudioEffectManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x40910c](0x40910c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x409128](0x409128.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x409144](0x409144.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x409160](0x409160.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::get\` | 功能未能确认；可见对 wait、lock\_guard 的调用。 | 未确认 | — |
| [0x4091e4](0x4091e4.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x409214](0x409214.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x409250](0x409250.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x4092a0](0x4092a0.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x4092bc](0x4092bc.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x4092f4](0x4092f4.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x409308](0x409308.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x40931c](0x40931c.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x409340](0x409340.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x409364](0x409364.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x409388](0x409388.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x4093d0](0x4093d0.c) | \`std::allocator&lt;unsigned\_long&gt;::allocator&lt;bool&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x4093f4](0x4093f4.c) | \`std::allocator&lt;unsigned\_long&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x409414](0x409414.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_Bvector\_impl::\_Bvector\_impl\` | 构造 \_Bvector\_impl 对象。 | 已注释 | — |
| [0x409460](0x409460.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_M\_deallocate\` | \_Bvector\_base：释放内部存储。 | 已注释 | — |
| [0x409520](0x409520.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_M\_allocate\` | \_Bvector\_base：分配内部存储。 | 已注释 | — |
| [0x409558](0x409558.c) | \`std::\_Bvector\_base&lt;std::allocator&lt;bool&gt;&gt;::\_S\_nword\` | 返回表达式 param\_1 + 0x3f &gt;&gt; 6 的值。 | 已注释 | — |
| [0x409574](0x409574.c) | \`std::\_\_addressof&lt;unsigned\_long&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x409588](0x409588.c) | \`std::\_\_shared\_ptr&lt;mmi::settings::ISettingsManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x4095a0](0x4095a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x4095b8](0x4095b8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x4095d4](0x4095d4.c) | \`mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;::wait()::{lambda()#1}::operator()\` | 功能未能确认；可见对 lambda 的调用。 | 未确认 | — |
| [0x4095f0](0x4095f0.c) | \`mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;::wait\` | 功能未能确认；可见对 unique\_lock、wait 的调用。 | 未确认 | — |
| [0x40964c](0x40964c.c) | \`std::optional&lt;mmi::mmi\_error\_t&gt;::operator\*\` | 功能未能确认；可见对 \_M\_get 的调用。 | 未确认 | — |
| [0x409668](0x409668.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x409680](0x409680.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioEffectManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x409698](0x409698.c) | \`std::\_\_shared\_ptr&lt;mmi::bt::IClassicBtManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x4096b0](0x4096b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x4096c8](0x4096c8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x4096e4](0x4096e4.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::wait()::{lambda()#1}::operator()\` | 功能未能确认；可见对 lambda 的调用。 | 未确认 | — |
| [0x409700](0x409700.c) | \`mmi::utils::CFSharedState&lt;bool&gt;::wait\` | 功能未能确认；可见对 unique\_lock、wait 的调用。 | 未确认 | — |
| [0x40975c](0x40975c.c) | \`std::optional&lt;bool&gt;::operator\*\` | 功能未能确认；可见对 \_M\_get 的调用。 | 未确认 | — |
| [0x409778](0x409778.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见对 size、length 的调用。 | 未确认 | — |
| [0x4097f4](0x4097f4.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x409814](0x409814.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x409844](0x409844.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x409860](0x409860.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x40989c](0x40989c.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x409974](0x409974.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x40999c](0x40999c.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x4099e8](0x4099e8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_long&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4099fc](0x4099fc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_long&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x409a10](0x409a10.c) | \`std::move&lt;std::allocator&lt;unsigned\_long&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x409a24](0x409a24.c) | \`std::allocator&lt;unsigned\_long&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x409a4c](0x409a4c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_long&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x409a7c](0x409a7c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_long&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x409aa4](0x409aa4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x409abc](0x409abc.c) | \`std::unique\_lock&lt;std::mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x409b08](0x409b08.c) | \`std::unique\_lock&lt;std::mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x409b38](0x409b38.c) | \`mmi::utils::Condition::wait&lt;mmi::utils::CFSharedState&lt;mmi::mmi\_error\_t&gt;::wait()::{lambda()#1}&gt;\` | 功能未能确认；可见对 wait、lambda 的调用。 | 未确认 | — |
| [0x409b84](0x409b84.c) | \`std::\_Optional\_base&lt;mmi::mmi\_error\_t&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x409b98](0x409b98.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;bool&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x409bb0](0x409bb0.c) | \`mmi::utils::Condition::wait&lt;mmi::utils::CFSharedState&lt;bool&gt;::wait()::{lambda()#1}&gt;\` | 功能未能确认；可见对 wait、lambda 的调用。 | 未确认 | — |
| [0x409bfc](0x409bfc.c) | \`std::\_Optional\_base&lt;bool&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x409c10](0x409c10.c) | \`std::\_\_cxx11::string::\_S\_compare\` | string：比较两个值并返回比较结果。 | 已注释 | — |
| [0x409c68](0x409c68.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x409c84](0x409c84.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x409ca8](0x409ca8.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x409cbc](0x409cbc.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x409cdc](0x409cdc.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x409cf0](0x409cf0.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x409d14](0x409d14.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x409e00](0x409e00.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x409e3c](0x409e3c.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x409e58](0x409e58.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_long&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x409e70](0x409e70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_long&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x409e94](0x409e94.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_long&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x409ee4](0x409ee4.c) | \`std::\_\_addressof&lt;std::mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x409ef8](0x409ef8.c) | \`std::unique\_lock&lt;std::mutex&gt;::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mutex::lock 的调用。 | 未确认 | — |
| [0x409f58](0x409f58.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mutex::unlock 的调用。 | 未确认 | — |
| [0x409fb4](0x409fb4.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x409fd0](0x409fd0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x409ff8](0x409ff8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x40a00c](0x40a00c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_long&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x40a020](0x40a020.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x40a034](0x40a034.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x40a080](0x40a080.c) | \`FUN\_0040a080\` | 功能未能确认；可见对 \_init 的调用。 | 未确认 | — |
| [0x40a104](0x40a104.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x41e000](0x41e000.c) | \`&lt;EXTERNAL&gt;::\_\_pthread\_key\_create\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41e008](0x41e008.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e010](0x41e010.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41e018](0x41e018.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e028](0x41e028.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e030](0x41e030.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e038](0x41e038.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e040](0x41e040.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e048](0x41e048.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41e050](0x41e050.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41e058](0x41e058.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e060](0x41e060.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e068](0x41e068.c) | \`&lt;EXTERNAL&gt;::mmi::bt::getClassicBtManagerInstance\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e070](0x41e070.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e078](0x41e078.c) | \`&lt;EXTERNAL&gt;::std::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e080](0x41e080.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41e088](0x41e088.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e090](0x41e090.c) | \`&lt;EXTERNAL&gt;::abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e098](0x41e098.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e0a0](0x41e0a0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41e0a8](0x41e0a8.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41e0b0](0x41e0b0.c) | \`&lt;EXTERNAL&gt;::\_\_libc\_start\_main\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41e0b8](0x41e0b8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::rpcInit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e0c0](0x41e0c0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41e0c8](0x41e0c8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41e0d0](0x41e0d0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e0d8](0x41e0d8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41e0e0](0x41e0e0.c) | \`&lt;EXTERNAL&gt;::mmi::settings::defaultSettingsManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e0e8](0x41e0e8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e0f0](0x41e0f0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e0f8](0x41e0f8.c) | \`&lt;EXTERNAL&gt;::signal\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e100](0x41e100.c) | \`&lt;EXTERNAL&gt;::std::endl&lt;char,std::char\_traits&lt;char&gt;&gt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e108](0x41e108.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41e118](0x41e118.c) | \`&lt;EXTERNAL&gt;::std::ostream::operator&lt;&lt;\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x41e120](0x41e120.c) | \`&lt;EXTERNAL&gt;::mmi::audio::defaultAudioEffectManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e128](0x41e128.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e130](0x41e130.c) | \`&lt;EXTERNAL&gt;::mmi::audio::defaultAudioManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x41e138](0x41e138.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
