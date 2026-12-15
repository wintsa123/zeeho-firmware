<!-- index_readmes.py -->

# libcfaudio.so.1.0.0 · AArch64 · 78871d4cfb86 函数索引

[上级组件](../README.md)

正文 2990 · 未确认 508 · 截断正文 99 · 无正文 1 · 外部符号 195 · 控制流预警 610

地址分段：[0x14d380–0x151210](#range-0) · [0x151220–0x15a978](#range-1) · [0x15a998–0x16bee8](#range-2) · [0x16bf10–0x195338](#range-3)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x14d380](0x14d380.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x14d3a0](0x14d3a0.c) | \`FUN\_0014d3a0\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x14d3c0](0x14d3c0.c) | \`mmi::audio::AudioRpcRequestHandler::AudioRpcRequestHandler\` | 构造 AudioRpcRequestHandler 对象。 | 已注释 | — |
| [0x14d3d0](0x14d3d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14d3e0](0x14d3e0.c) | \`mmi::audio::AlsaVolumeController::toggleMute\` | 将调用转交给 toggleMute。 | 已注释 | — |
| [0x14d3f0](0x14d3f0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | — |
| [0x14d400](0x14d400.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14d410](0x14d410.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x14d420](0x14d420.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x14d430](0x14d430.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x14d440](0x14d440.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_before\_node\` | 将调用转交给 \_M\_find\_before\_node。 | 已注释 | — |
| [0x14d450](0x14d450.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14d460](0x14d460.c) | \`std::forward&lt;unsigned\_long&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14d470](0x14d470.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::audio::AudioManager&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x14d480](0x14d480.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x14d490](0x14d490.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14d4a0](0x14d4a0.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14d4b0](0x14d4b0.c) | \`std::move&lt;std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14d4c0](0x14d4c0.c) | \`&lt;EXTERNAL&gt;::mmi::audio::mmi\_scontrol\_name\` | 将调用转发给外部函数 mmi::audio::mmi\_scontrol\_name。 | 外部符号 | — |
| [0x14d4d0](0x14d4d0.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x14d4e0](0x14d4e0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::audio::AudioHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14d4f0](0x14d4f0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x14d500](0x14d500.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x14d510](0x14d510.c) | \`std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;::pair\` | 构造 pair 对象。 | 已注释 | — |
| [0x14d520](0x14d520.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x14d530](0x14d530.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 将调用转交给 \_M\_insert\_bucket\_begin。 | 已注释 | — |
| [0x14d540](0x14d540.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Message&gt;::\_M\_weak\_assign&lt;mmi::utils::Message&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14d550](0x14d550.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::getInt32\` | 将调用转发给外部函数 mmi::utils::MmiStorage::getInt32。 | 外部符号 | 调用约定未知 |
| [0x14d560](0x14d560.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14d570](0x14d570.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14d580](0x14d580.c) | \`std::\_\_detail::\_Insert\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_conjure\_hashtable\` | 将调用转交给 \_M\_conjure\_hashtable。 | 已注释 | — |
| [0x14d590](0x14d590.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_set\_playback\_volume\` | 将调用转发给外部函数 snd\_mixer\_selem\_set\_playback\_volume。 | 外部符号 | — |
| [0x14d5a0](0x14d5a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x14d5b0](0x14d5b0.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14d5c0](0x14d5c0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::audio::IAudioListener,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x14d5d0](0x14d5d0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x14d5e0](0x14d5e0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14d5f0](0x14d5f0.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;::\_M\_next\` | 将调用转交给 \_M\_next。 | 已注释 | — |
| [0x14d600](0x14d600.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x14d610](0x14d610.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x14d620](0x14d620.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14d630](0x14d630.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x14d640](0x14d640.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x14d650](0x14d650.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x14d660](0x14d660.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14d670](0x14d670.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x14d680](0x14d680.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14d690](0x14d690.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x14d6a0](0x14d6a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::destroy&lt;mmi::utils::Looper&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x14d6b0](0x14d6b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x14d6c0](0x14d6c0.c) | \`std::hash&lt;std::\_\_cxx11::string&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x14d6d0](0x14d6d0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x14d6e0](0x14d6e0.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x14d6f0](0x14d6f0.c) | \`std::\_\_distance&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14d700](0x14d700.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_close\` | 将调用转发给外部函数 snd\_pcm\_close。 | 外部符号 | — |
| [0x14d710](0x14d710.c) | \`std::move&lt;mmi::utils::Handler\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14d720](0x14d720.c) | \`std::\_\_hash\_enum&lt;mmi::audio::AudioStreamType,true&gt;::operator()\` | \_\_hash\_enum：执行函数调用运算。 | 已注释 | — |
| [0x14d730](0x14d730.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14d740](0x14d740.c) | \`std::\_\_do\_alloc\_on\_copy&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14d750](0x14d750.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x14d760](0x14d760.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x14d770](0x14d770.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x14d780](0x14d780.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x14d790](0x14d790.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14d7a0](0x14d7a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x14d7b0](0x14d7b0.c) | \`std::forward&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14d7c0](0x14d7c0.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x14d7d0](0x14d7d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14d7e0](0x14d7e0.c) | \`std::unordered\_map&lt;mmi::audio::AudioStreamType,std::\_\_cxx11::string,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;&gt;::at\` | unordered\_map：按位置访问元素。 | 已注释 | — |
| [0x14d7f0](0x14d7f0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14d800](0x14d800.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14d810](0x14d810.c) | \`std::\_\_copy\_move&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x14d820](0x14d820.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14d830](0x14d830.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14d840](0x14d840.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14d850](0x14d850.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x14d860](0x14d860.c) | \`std::allocator&lt;mmi::audio::AudioHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14d870](0x14d870.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x14d880](0x14d880.c) | \`std::unique\_ptr&lt;mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x14d890](0x14d890.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 将调用转发给外部函数 pthread\_rwlock\_unlock。 | 外部符号 | 调用约定未知 |
| [0x14d8a0](0x14d8a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14d8b0](0x14d8b0.c) | \`std::\_\_get\_helper&lt;1ul,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14d8c0](0x14d8c0.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14d8d0](0x14d8d0.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14d8e0](0x14d8e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14d8f0](0x14d8f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x14d900](0x14d900.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14d910](0x14d910.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x14d920](0x14d920.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Looper&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14d930](0x14d930.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x14d940](0x14d940.c) | \`std::forward&lt;std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14d950](0x14d950.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14d960](0x14d960.c) | \`std::enable\_shared\_from\_this&lt;mmi::audio::AudioManager&gt;::\_M\_weak\_assign&lt;mmi::audio::AudioManager&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14d970](0x14d970.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x14d980](0x14d980.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x14d990](0x14d990.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14d9a0](0x14d9a0.c) | \`std::forward&lt;std::hash&lt;mmi::audio::AudioStreamType&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14d9b0](0x14d9b0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x14d9c0](0x14d9c0.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14d9d0](0x14d9d0.c) | \`std::shared\_ptr&lt;mmi::audio::IAudioManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14d9e0](0x14d9e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14d9f0](0x14d9f0.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x14da00](0x14da00.c) | \`std::\_Destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14da10](0x14da10.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x14da20](0x14da20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14da30](0x14da30.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14da40](0x14da40.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x14da50](0x14da50.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x14da60](0x14da60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14da70](0x14da70.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x14da80](0x14da80.c) | \`std::forward&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14da90](0x14da90.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x14daa0](0x14daa0.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14dab0](0x14dab0.c) | \`IService::IService\` | 构造 IService 对象。 | 已注释 | — |
| [0x14dac0](0x14dac0.c) | \`&lt;EXTERNAL&gt;::std::\_Hash\_bytes\` | 将调用转发给外部函数 std::\_Hash\_bytes。 | 外部符号 | 调用约定未知 |
| [0x14dad0](0x14dad0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x14dae0](0x14dae0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x14daf0](0x14daf0.c) | \`mmi::cp::ICPPropertyListener::\~ICPPropertyListener\` | 析构 ICPPropertyListener 对象。 | 已注释 | — |
| [0x14db00](0x14db00.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_set\_playback\_switch\_all\` | 将调用转发给外部函数 snd\_mixer\_selem\_set\_playback\_switch\_all。 | 外部符号 | — |
| [0x14db10](0x14db10.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x14db20](0x14db20.c) | \`std::\_\_detail::operator!=\` | \_\_detail：比较两个值是否不同。 | 已注释 | — |
| [0x14db30](0x14db30.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14db40](0x14db40.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x14db50](0x14db50.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14db60](0x14db60.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setTarget\` | 将调用转发给外部函数 mmi::utils::Message::setTarget。 | 外部符号 | — |
| [0x14db70](0x14db70.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x14db80](0x14db80.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x14db90](0x14db90.c) | \`std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14dba0](0x14dba0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;::operator-&gt;\` | \_\_normal\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x14dbb0](0x14dbb0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14dbc0](0x14dbc0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_node\` | 将调用转交给 \_M\_deallocate\_node。 | 已注释 | — |
| [0x14dbd0](0x14dbd0.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x14dbe0](0x14dbe0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x14dbf0](0x14dbf0.c) | \`std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x14dc00](0x14dc00.c) | \`std::forward&lt;std::\_\_detail::\_Select1st\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14dc10](0x14dc10.c) | \`mmi::audio::AudioManager::AudioManager\` | 构造 AudioManager 对象。 | 已注释 | — |
| [0x14dc20](0x14dc20.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::audio::AudioHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14dc30](0x14dc30.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14dc40](0x14dc40.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x14dc50](0x14dc50.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x14dc60](0x14dc60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14dc70](0x14dc70.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\_M\_weak\_assign&lt;mmi::audio::AudioHandler&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14dc80](0x14dc80.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14dc90](0x14dc90.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x14dca0](0x14dca0.c) | \`std::shared\_ptr&lt;mmi::audio::AudioManagerRpcClientListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,mmi::audio::AudioManager\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14dcb0](0x14dcb0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14dcc0](0x14dcc0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x14dcd0](0x14dcd0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14dce0](0x14dce0.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14dcf0](0x14dcf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14dd00](0x14dd00.c) | \`std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14dd10](0x14dd10.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14dd20](0x14dd20.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_Hashtable\` | 构造 \_Hashtable 对象。 | 已注释 | — |
| [0x14dd30](0x14dd30.c) | \`std::copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x14dd40](0x14dd40.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,mmi::audio::AudioManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x14dd50](0x14dd50.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x14dd60](0x14dd60.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14dd70](0x14dd70.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_register\` | 将调用转发给外部函数 snd\_mixer\_selem\_register。 | 外部符号 | — |
| [0x14dd80](0x14dd80.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x14dd90](0x14dd90.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14dda0](0x14dda0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x14ddb0](0x14ddb0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14ddc0](0x14ddc0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14ddd0](0x14ddd0.c) | \`mmi::cp::ICPPropertyListener::\~ICPPropertyListener\` | 析构 ICPPropertyListener 对象。 | 已注释 | — |
| [0x14dde0](0x14dde0.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::shared\_lock\` | 构造 shared\_lock 对象。 | 已注释 | — |
| [0x14ddf0](0x14ddf0.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14de00](0x14de00.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14de10](0x14de10.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::reset\` | 将调用转交给 reset。 | 已注释 | — |
| [0x14de20](0x14de20.c) | \`std::\_Destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14de30](0x14de30.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_get\_playback\_volume\` | 将调用转发给外部函数 snd\_mixer\_selem\_get\_playback\_volume。 | 外部符号 | — |
| [0x14de40](0x14de40.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14de50](0x14de50.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x14de60](0x14de60.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x14de70](0x14de70.c) | \`std::\_\_shared\_mutex\_pthread::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x14de80](0x14de80.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14de90](0x14de90.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_has\_playback\_channel\` | 将调用转发给外部函数 snd\_mixer\_selem\_has\_playback\_channel。 | 外部符号 | — |
| [0x14dea0](0x14dea0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_node\` | 将调用转交给 \_M\_deallocate\_node。 | 已注释 | — |
| [0x14deb0](0x14deb0.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::wait()::{lambda()#1}::operator()\` | 将调用转交给 lambda。 | 已注释 | — |
| [0x14dec0](0x14dec0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::audio::AudioManager&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14ded0](0x14ded0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14dee0](0x14dee0.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x14def0](0x14def0.c) | \`&lt;EXTERNAL&gt;::\_\_divtf3\` | 将调用转发给外部函数 \_\_divtf3。 | 外部符号 | — |
| [0x14df00](0x14df00.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioManager&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14df10](0x14df10.c) | \`std::shared\_ptr&lt;mmi::audio::IAudioListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14df20](0x14df20.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioManager&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14df30](0x14df30.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x14df40](0x14df40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14df50](0x14df50.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14df60](0x14df60.c) | \`std::\_\_detail::\_Hashtable\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_equals\` | 将调用转交给 \_M\_equals。 | 已注释 | — |
| [0x14df70](0x14df70.c) | \`std::\_\_detail::\_Map\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x14df80](0x14df80.c) | \`std::vector&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x14df90](0x14df90.c) | \`std::unordered\_map&lt;int,std::pair&lt;bool,int&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;&gt;::\~unordered\_map\` | 析构 unordered\_map 对象。 | 已注释 | — |
| [0x14dfa0](0x14dfa0.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x14dfb0](0x14dfb0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::setInt32\` | 将调用转发给外部函数 mmi::utils::MmiStorage::setInt32。 | 外部符号 | 调用约定未知 |
| [0x14dfc0](0x14dfc0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x14dfd0](0x14dfd0.c) | \`std::forward&lt;mmi::audio::AudioManager\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14dfe0](0x14dfe0.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14dff0](0x14dff0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioCPListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14e000](0x14e000.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x14e010](0x14e010.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x14e020](0x14e020.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x14e030](0x14e030.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x14e040](0x14e040.c) | \`std::unique\_ptr&lt;mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x14e050](0x14e050.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_node\_allocator\` | 将调用转交给 \_M\_node\_allocator。 | 已注释 | — |
| [0x14e060](0x14e060.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14e070](0x14e070.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false,false&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x14e080](0x14e080.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x14e090](0x14e090.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x14e0a0](0x14e0a0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14e0b0](0x14e0b0.c) | \`std::shared\_ptr&lt;mmi::audio::IAudioListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14e0c0](0x14e0c0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x14e0d0](0x14e0d0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14e0e0](0x14e0e0.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x14e0f0](0x14e0f0.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14e100](0x14e100.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x14e110](0x14e110.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x14e120](0x14e120.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14e130](0x14e130.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14e140](0x14e140.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x14e150](0x14e150.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_open\` | 将调用转发给外部函数 snd\_pcm\_open。 | 外部符号 | — |
| [0x14e160](0x14e160.c) | \`std::swap&lt;mmi::audio::IAudioManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x14e170](0x14e170.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 将调用转交给 \_M\_uses\_single\_bucket。 | 已注释 | — |
| [0x14e180](0x14e180.c) | \`mmi::audio::SoftSoundDeviceInit::\~SoftSoundDeviceInit\` | 析构 SoftSoundDeviceInit 对象。 | 已注释 | — |
| [0x14e190](0x14e190.c) | \`std::move&lt;mmi::utils::Looper\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14e1a0](0x14e1a0.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x14e1b0](0x14e1b0.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::clear\` | \_Hashtable：清除内容。 | 已注释 | — |
| [0x14e1c0](0x14e1c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14e1d0](0x14e1d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x14e1e0](0x14e1e0.c) | \`std::\_\_copy\_move\_a2&lt;false,cfcp\_adv\_channel\_t\_const\*,cfcp\_adv\_channel\_t\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x14e1f0](0x14e1f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14e200](0x14e200.c) | \`std::unique\_ptr&lt;mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::unique\_ptr\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x14e210](0x14e210.c) | \`std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14e220](0x14e220.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x14e230](0x14e230.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x14e240](0x14e240.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14e250](0x14e250.c) | \`std::uninitialized\_copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14e260](0x14e260.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14e270](0x14e270.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x14e280](0x14e280.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x14e290](0x14e290.c) | \`&lt;EXTERNAL&gt;::mmi::utils::createRpcServer\` | 将调用转发给外部函数 mmi::utils::createRpcServer。 | 外部符号 | 调用约定未知 |
| [0x14e2a0](0x14e2a0.c) | \`std::\_\_miter\_base&lt;cfcp\_adv\_channel\_t\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14e2b0](0x14e2b0.c) | \`std::shared\_ptr&lt;mmi::audio::AudioManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14e2c0](0x14e2c0.c) | \`std::\_Head\_base&lt;1ul,mmi::audio::AudioManagerService::AlsaVolumeClean,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x14e2d0](0x14e2d0.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false,false&gt;::\_Node\_const\_iterator\` | 构造 \_Node\_const\_iterator 对象。 | 已注释 | — |
| [0x14e2e0](0x14e2e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14e2f0](0x14e2f0.c) | \`std::forward&lt;std::\_\_detail::\_Mod\_range\_hashing\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14e300](0x14e300.c) | \`std::forward&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14e310](0x14e310.c) | \`std::\_\_get\_helper&lt;0ul,mmi::audio::AlsaVolumeController\*,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14e320](0x14e320.c) | \`std::\_\_detail::operator!=\` | \_\_detail：比较两个值是否不同。 | 已注释 | — |
| [0x14e330](0x14e330.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x14e340](0x14e340.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::Message\` | 将调用转发给外部函数 mmi::utils::Message::Message。 | 外部符号 | — |
| [0x14e350](0x14e350.c) | \`std::\_\_distance&lt;cfcp\_adv\_channel\_t\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14e360](0x14e360.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14e370](0x14e370.c) | \`std::allocator\_traits&lt;std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14e380](0x14e380.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_attach\` | 将调用转发给外部函数 snd\_mixer\_attach。 | 外部符号 | — |
| [0x14e390](0x14e390.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14e3a0](0x14e3a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x14e3b0](0x14e3b0.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x14e3c0](0x14e3c0.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14e3d0](0x14e3d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x14e3e0](0x14e3e0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x14e3f0](0x14e3f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14e400](0x14e400.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x14e410](0x14e410.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::\_M\_node\_allocator\` | 将调用转交给 \_M\_node\_allocator。 | 已注释 | — |
| [0x14e420](0x14e420.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x14e430](0x14e430.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x14e440](0x14e440.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x14e450](0x14e450.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x14e460](0x14e460.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x14e470](0x14e470.c) | \`std::move&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14e480](0x14e480.c) | \`std::forward&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14e490](0x14e490.c) | \`std::move&lt;std::allocator&lt;mmi::audio::AudioHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14e4a0](0x14e4a0.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x14e4b0](0x14e4b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x14e4c0](0x14e4c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findInt32\` | 将调用转发给外部函数 mmi::utils::Message::findInt32。 | 外部符号 | 调用约定未知 |
| [0x14e4d0](0x14e4d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14e4e0](0x14e4e0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x14e4f0](0x14e4f0.c) | \`std::make\_pair&lt;std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false,false&gt;,bool&gt;\` | 由两个实参构造 pair 对象。 | 已注释 | 调用约定未知 |
| [0x14e500](0x14e500.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 将调用转交给 \_M\_state。 | 已注释 | — |
| [0x14e510](0x14e510.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14e520](0x14e520.c) | \`std::\_\_cxx11::string::operator+=\` | 功能未能确认。 | 未确认 | — |
| [0x14e530](0x14e530.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_hash\_code\` | 将调用转交给 \_M\_hash\_code。 | 已注释 | — |
| [0x14e540](0x14e540.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x14e550](0x14e550.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14e560](0x14e560.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14e570](0x14e570.c) | \`std::\_\_detail::\_Hashtable\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_Hashtable\_base\` | 构造 \_Hashtable\_base 对象。 | 已注释 | — |
| [0x14e580](0x14e580.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x14e590](0x14e590.c) | \`std::\_\_shared\_mutex\_pthread::lock\_shared\` | 将调用转交给 lock\_shared。 | 已注释 | — |
| [0x14e5a0](0x14e5a0.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14e5b0](0x14e5b0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x14e5c0](0x14e5c0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x14e5d0](0x14e5d0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x14e5e0](0x14e5e0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x14e5f0](0x14e5f0.c) | \`std::enable\_shared\_from\_this&lt;mmi::audio::AudioManager&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x14e600](0x14e600.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x14e610](0x14e610.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;&gt;::\_M\_node\_allocator\` | 将调用转交给 \_M\_node\_allocator。 | 已注释 | — |
| [0x14e620](0x14e620.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14e630](0x14e630.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x14e640](0x14e640.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14e650](0x14e650.c) | \`mmi::audio::AlsaVolumeController::setVolumePrivate\` | AlsaVolumeController：设置 VolumePrivate。 | 已注释 | — |
| [0x14e660](0x14e660.c) | \`std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14e670](0x14e670.c) | \`std::swap&lt;mmi::utils::ICFRpcServer\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x14e680](0x14e680.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x14e690](0x14e690.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::audio::AudioHandler&gt;&gt;::destroy&lt;mmi::audio::AudioHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x14e6a0](0x14e6a0.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14e6b0](0x14e6b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14e6c0](0x14e6c0.c) | \`std::move&lt;mmi::cp::ICpManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14e6d0](0x14e6d0.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x14e6e0](0x14e6e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::\~Looper\` | 功能未能确认；本地入口关联外部符号 mmi::utils::Looper::\~Looper。 | 外部符号 | — |
| [0x14e6f0](0x14e6f0.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false,false&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x14e700](0x14e700.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x14e710](0x14e710.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14e720](0x14e720.c) | \`std::allocator\_traits&lt;std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x14e730](0x14e730.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14e740](0x14e740.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::wait\` | 将调用转发给外部函数 mmi::utils::Condition::wait。 | 外部符号 | 调用约定未知 |
| [0x14e750](0x14e750.c) | \`std::get&lt;1ul,mmi::audio::AlsaVolumeController\*,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x14e760](0x14e760.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14e770](0x14e770.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x14e780](0x14e780.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x14e790](0x14e790.c) | \`std::make\_shared&lt;mmi::audio::AudioRpcRequestHandler,mmi::audio::AudioManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x14e7a0](0x14e7a0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;&gt;::\_Hashtable\_alloc\` | 构造 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x14e7b0](0x14e7b0.c) | \`std::\_\_detail::\_Equal\_helper&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,unsigned\_long,false&gt;::\_S\_equals\` | 将调用转交给 \_S\_equals。 | 已注释 | — |
| [0x14e7c0](0x14e7c0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h1\` | 将调用转交给 \_M\_h1。 | 已注释 | — |
| [0x14e7d0](0x14e7d0.c) | \`std::\_\_copy\_move\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x14e7e0](0x14e7e0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x14e7f0](0x14e7f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x14e800](0x14e800.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x14e810](0x14e810.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\_M\_erase\` | 将调用转交给 \_M\_erase，不传入参数。 | 已注释 | — |
| [0x14e820](0x14e820.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14e830](0x14e830.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::Looper&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14e840](0x14e840.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_const\_iterator\` | 构造 \_Node\_const\_iterator 对象。 | 已注释 | — |
| [0x14e850](0x14e850.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x14e860](0x14e860.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x14e870](0x14e870.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;int\_const\*,std::vector&lt;int,std::allocator&lt;int&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x14e880](0x14e880.c) | \`std::allocator&lt;cfcp\_adv\_channel\_t&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14e890](0x14e890.c) | \`std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14e8a0](0x14e8a0.c) | \`mmi::audio::AudioManagerService::AlsaVolumeClean::operator()\` | AlsaVolumeClean：执行函数调用运算。 | 已注释 | — |
| [0x14e8b0](0x14e8b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x14e8c0](0x14e8c0.c) | \`std::\_\_cxx11::string::\_M\_create\` | 将调用转交给 \_M\_create。 | 已注释 | — |
| [0x14e8d0](0x14e8d0.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14e8e0](0x14e8e0.c) | \`std::unique\_lock&lt;std::mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x14e8f0](0x14e8f0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14e900](0x14e900.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x14e910](0x14e910.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x14e920](0x14e920.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x14e930](0x14e930.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14e940](0x14e940.c) | \`std::uninitialized\_copy&lt;cfcp\_adv\_channel\_t\_const\*,cfcp\_adv\_channel\_t\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14e950](0x14e950.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x14e960](0x14e960.c) | \`std::get&lt;0ul,mmi::audio::AlsaVolumeController\*,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x14e970](0x14e970.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x14e980](0x14e980.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::unregisterHandler\` | 将调用转发给外部函数 mmi::utils::Looper::unregisterHandler。 | 外部符号 | 调用约定未知 |
| [0x14e990](0x14e990.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x14e9a0](0x14e9a0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14e9b0](0x14e9b0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14e9c0](0x14e9c0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::audio::AudioRpcRequestHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x14e9d0](0x14e9d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14e9e0](0x14e9e0.c) | \`std::\_\_detail::\_Map\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x14e9f0](0x14e9f0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x14ea00](0x14ea00.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr&lt;mmi::audio::AudioRpcRequestHandler,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14ea10](0x14ea10.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x14ea20](0x14ea20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14ea30](0x14ea30.c) | \`mmi::audio::AudioHandler::AudioHandler\` | 构造 AudioHandler 对象。 | 已注释 | — |
| [0x14ea40](0x14ea40.c) | \`mmi::audio::AudioManagerService::\~AudioManagerService\` | 析构 AudioManagerService 对象。 | 已注释 | — |
| [0x14ea50](0x14ea50.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x14ea60](0x14ea60.c) | \`std::unordered\_map&lt;int,std::pair&lt;bool,int&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;&gt;::end\` | unordered\_map：返回尾后迭代器。 | 已注释 | — |
| [0x14ea70](0x14ea70.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14ea80](0x14ea80.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioHandler&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x14ea90](0x14ea90.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_allocate\_exception\` | 将调用转发给外部函数 \_\_cxa\_allocate\_exception。 | 外部符号 | — |
| [0x14eaa0](0x14eaa0.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x14eab0](0x14eab0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14eac0](0x14eac0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x14ead0](0x14ead0.c) | \`std::allocator&lt;mmi::audio::AudioHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14eae0](0x14eae0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14eaf0](0x14eaf0.c) | \`std::shared\_ptr&lt;mmi::audio::AudioRpcRequestHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,mmi::audio::AudioManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14eb00](0x14eb00.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14eb10](0x14eb10.c) | \`std::move&lt;mmi::cp::ICPPropertyListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14eb20](0x14eb20.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x14eb30](0x14eb30.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_begin\` | 将调用转交给 \_M\_begin。 | 已注释 | — |
| [0x14eb40](0x14eb40.c) | \`mmi::audio::AudioHandler::\~AudioHandler\` | 析构 AudioHandler 对象。 | 已注释 | — |
| [0x14eb50](0x14eb50.c) | \`mmi::audio::AlsaVolumeController::openMixer\` | AlsaVolumeController：打开 Mixer。 | 已注释 | — |
| [0x14eb60](0x14eb60.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_begin\` | 将调用转交给 \_M\_begin。 | 已注释 | — |
| [0x14eb70](0x14eb70.c) | \`mmi::audio::TableEqua::TableEqua\` | 构造 TableEqua 对象。 | 已注释 | — |
| [0x14eb80](0x14eb80.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14eb90](0x14eb90.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;&gt;::construct&lt;mmi::audio::AudioManagerRpcClientListener,mmi::audio::AudioManager\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x14eba0](0x14eba0.c) | \`std::\_Head\_base&lt;0ul,mmi::audio::AlsaVolumeController\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x14ebb0](0x14ebb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;&gt;::destroy&lt;mmi::audio::AudioManagerRpcClientListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x14ebc0](0x14ebc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14ebd0](0x14ebd0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x14ebe0](0x14ebe0.c) | \`std::forward&lt;std::tuple&lt;int\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14ebf0](0x14ebf0.c) | \`mmi::audio::TableEqua::map\` | 将调用转交给 map。 | 已注释 | — |
| [0x14ec00](0x14ec00.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x14ec10](0x14ec10.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14ec20](0x14ec20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14ec30](0x14ec30.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_const\_get&lt;int\_const,std::pair&lt;bool,int&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14ec40](0x14ec40.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14ec50](0x14ec50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14ec60](0x14ec60.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x14ec70](0x14ec70.c) | \`std::forward&lt;bool&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14ec80](0x14ec80.c) | \`std::allocator&lt;cfcp\_adv\_channel\_t&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14ec90](0x14ec90.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x14eca0](0x14eca0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14ecb0](0x14ecb0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x14ecc0](0x14ecc0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x14ecd0](0x14ecd0.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_before\_node\` | 将调用转交给 \_M\_find\_before\_node。 | 已注释 | — |
| [0x14ece0](0x14ece0.c) | \`std::move&lt;mmi::utils::ICFRpcServer\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14ecf0](0x14ecf0.c) | \`mmi::audio::AlsaVolumeController::find\_scontrol\` | AlsaVolumeController：查找 scontrol。 | 已注释 | — |
| [0x14ed00](0x14ed00.c) | \`std::uninitialized\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14ed10](0x14ed10.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x14ed20](0x14ed20.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x14ed30](0x14ed30.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 将调用转交给 lt。 | 已注释 | — |
| [0x14ed40](0x14ed40.c) | \`std::weak\_ptr&lt;mmi::audio::IAudioManager&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x14ed50](0x14ed50.c) | \`std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14ed60](0x14ed60.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x14ed70](0x14ed70.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x14ed80](0x14ed80.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x14ed90](0x14ed90.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x14eda0](0x14eda0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14edb0](0x14edb0.c) | \`mmi::utils::ICFRpcClientListener::ICFRpcClientListener\` | 构造 ICFRpcClientListener 对象。 | 已注释 | — |
| [0x14edc0](0x14edc0.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14edd0](0x14edd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14ede0](0x14ede0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_node\` | 将调用转交给 \_M\_deallocate\_node。 | 已注释 | — |
| [0x14edf0](0x14edf0.c) | \`std::initializer\_list&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x14ee00](0x14ee00.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x14ee10](0x14ee10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x14ee20](0x14ee20.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x14ee30](0x14ee30.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x14ee40](0x14ee40.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14ee50](0x14ee50.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14ee60](0x14ee60.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h2\` | 将调用转交给 \_M\_h2。 | 已注释 | — |
| [0x14ee70](0x14ee70.c) | \`mmi::utils::Message::setObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：设置 Object。 | 已注释 | — |
| [0x14ee80](0x14ee80.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14ee90](0x14ee90.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14eea0](0x14eea0.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::audio::AudioHandler,mmi::audio::AudioHandler&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14eeb0](0x14eeb0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::audio::AudioHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x14eec0](0x14eec0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x14eed0](0x14eed0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::audio::AudioRpcRequestHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14eee0](0x14eee0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x14eef0](0x14eef0.c) | \`std::allocator&lt;mmi::audio::AudioCPListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14ef00](0x14ef00.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x14ef10](0x14ef10.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14ef20](0x14ef20.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x14ef30](0x14ef30.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x14ef40](0x14ef40.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x14ef50](0x14ef50.c) | \`std::\_\_detail::\_Insert\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::insert\` | \_Insert\_base：插入元素。 | 已注释 | — |
| [0x14ef60](0x14ef60.c) | \`mmi::audio::SoftSoundDeviceInit::SoftSoundDeviceInit\` | 构造 SoftSoundDeviceInit 对象。 | 已注释 | — |
| [0x14ef70](0x14ef70.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14ef80](0x14ef80.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x14ef90](0x14ef90.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x14efa0](0x14efa0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14efb0](0x14efb0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14efc0](0x14efc0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,mmi::audio::AudioManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x14efd0](0x14efd0.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x14efe0](0x14efe0.c) | \`std::\_Tuple\_impl&lt;1ul,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::\_Tuple\_impl&lt;mmi::audio::AudioManagerService::AlsaVolumeClean&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x14eff0](0x14eff0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14f000](0x14f000.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14f010](0x14f010.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x14f020](0x14f020.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h1\` | 将调用转交给 \_M\_h1。 | 已注释 | — |
| [0x14f030](0x14f030.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14f040](0x14f040.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::audio::AudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14f050](0x14f050.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x14f060](0x14f060.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x14f070](0x14f070.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::audio::AudioCPListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x14f080](0x14f080.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::end\` | \_Hashtable：返回尾后迭代器。 | 已注释 | — |
| [0x14f090](0x14f090.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x14f0a0](0x14f0a0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x14f0b0](0x14f0b0.c) | \`std::make\_shared&lt;mmi::utils::Message&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x14f0c0](0x14f0c0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x14f0d0](0x14f0d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14f0e0](0x14f0e0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::clear\` | \_Hashtable：清除内容。 | 已注释 | — |
| [0x14f0f0](0x14f0f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x14f100](0x14f100.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14f110](0x14f110.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14f120](0x14f120.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x14f130](0x14f130.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::setBool\` | 将调用转发给外部函数 mmi::utils::MmiStorage::setBool。 | 外部符号 | 调用约定未知 |
| [0x14f140](0x14f140.c) | \`std::\_\_detail::\_Map\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;,true&gt;::at\` | \_Map\_base：按位置访问元素。 | 已注释 | — |
| [0x14f150](0x14f150.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x14f160](0x14f160.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x14f170](0x14f170.c) | \`std::\_\_detail::\_\_distance\_fw&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14f180](0x14f180.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 将调用转交给 \_\_enable\_shared\_from\_this\_base。 | 已注释 | 调用约定未知 |
| [0x14f190](0x14f190.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14f1a0](0x14f1a0.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x14f1b0](0x14f1b0.c) | \`std::\_\_find\_if&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;int\_const\*,std::vector&lt;int,std::allocator&lt;int&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_equals\_val&lt;int\_const&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14f1c0](0x14f1c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::audio::AudioManager&gt;&gt;::construct&lt;mmi::audio::AudioManager&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x14f1d0](0x14f1d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14f1e0](0x14f1e0.c) | \`std::\_\_miter\_base&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14f1f0](0x14f1f0.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14f200](0x14f200.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::IAudioListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x14f210](0x14f210.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14f220](0x14f220.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x14f230](0x14f230.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14f240](0x14f240.c) | \`std::swap&lt;mmi::utils::Handler\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x14f250](0x14f250.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;,true&gt;::\~\_Hashtable\_ebo\_helper\` | 析构 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x14f260](0x14f260.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14f270](0x14f270.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14f280](0x14f280.c) | \`std::get&lt;0ul,mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x14f290](0x14f290.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x14f2a0](0x14f2a0.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x14f2b0](0x14f2b0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::emplace\_back&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x14f2c0](0x14f2c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14f2d0](0x14f2d0.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14f2e0](0x14f2e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14f2f0](0x14f2f0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x14f300](0x14f300.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x14f310](0x14f310.c) | \`mmi::audio::AudioManagerService::getCtrlVolume\` | 将调用转交给 getCtrlVolume，不传入参数。 | 已注释 | — |
| [0x14f320](0x14f320.c) | \`std::\_\_copy\_move&lt;true,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x14f330](0x14f330.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x14f340](0x14f340.c) | \`std::\_\_iterator\_category&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14f350](0x14f350.c) | \`mmi::audio::AlsaVolumeController::simpleMute\` | 将调用转交给 simpleMute。 | 已注释 | — |
| [0x14f360](0x14f360.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x14f370](0x14f370.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14f380](0x14f380.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x14f390](0x14f390.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x14f3a0](0x14f3a0.c) | \`mmi::audio::AudioManagerService::triggleCustomerKey1\` | 将调用转交给 triggleCustomerKey1。 | 已注释 | — |
| [0x14f3b0](0x14f3b0.c) | \`std::unordered\_map&lt;int,std::pair&lt;bool,int&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;&gt;::find\` | unordered\_map：查找指定内容。 | 已注释 | — |
| [0x14f3c0](0x14f3c0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 将调用转发给外部函数 std::\_\_throw\_system\_error。 | 外部符号 | 调用约定未知 |
| [0x14f3d0](0x14f3d0.c) | \`std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;::pair&lt;int\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14f3e0](0x14f3e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14f3f0](0x14f3f0.c) | \`std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;::pair&lt;int\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14f400](0x14f400.c) | \`std::\_Head\_base&lt;1ul,mmi::audio::AudioManagerService::AlsaVolumeClean,true&gt;::\_Head\_base&lt;mmi::audio::AudioManagerService::AlsaVolumeClean&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x14f410](0x14f410.c) | \`std::copy&lt;cfcp\_adv\_channel\_t\_const\*,cfcp\_adv\_channel\_t\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x14f420](0x14f420.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x14f430](0x14f430.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x14f440](0x14f440.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::audio::AudioManager,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14f450](0x14f450.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h1\` | 将调用转交给 \_M\_h1。 | 已注释 | — |
| [0x14f460](0x14f460.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x14f470](0x14f470.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x14f480](0x14f480.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14f490](0x14f490.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_eq\` | 将调用转交给 \_M\_eq。 | 已注释 | — |
| [0x14f4a0](0x14f4a0.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x14f4b0](0x14f4b0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x14f4c0](0x14f4c0.c) | \`std::\_Destroy&lt;cfcp\_adv\_channel\_t\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14f4d0](0x14f4d0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x14f4e0](0x14f4e0.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x14f4f0](0x14f4f0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14f500](0x14f500.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::getBool\` | 将调用转发给外部函数 mmi::utils::MmiStorage::getBool。 | 外部符号 | 调用约定未知 |
| [0x14f510](0x14f510.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x14f520](0x14f520.c) | \`std::get&lt;0ul,mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x14f530](0x14f530.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x14f540](0x14f540.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;mmi::audio::AudioStreamType&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x14f550](0x14f550.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14f560](0x14f560.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14f570](0x14f570.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x14f580](0x14f580.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt。 | 外部符号 | 调用约定未知 |
| [0x14f590](0x14f590.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x14f5a0](0x14f5a0.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14f5b0](0x14f5b0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x14f5c0](0x14f5c0.c) | \`std::allocator&lt;mmi::audio::AudioManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14f5d0](0x14f5d0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x14f5e0](0x14f5e0.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14f5f0](0x14f5f0.c) | \`std::unique\_lock&lt;std::mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x14f600](0x14f600.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x14f610](0x14f610.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14f620](0x14f620.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x14f630](0x14f630.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14f640](0x14f640.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x14f650](0x14f650.c) | \`std::forward&lt;unsigned\_long&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x14f660](0x14f660.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x14f670](0x14f670.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 将调用转交给 eq。 | 已注释 | — |
| [0x14f680](0x14f680.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14f690](0x14f690.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;int\_const\*,std::vector&lt;int,std::allocator&lt;int&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x14f6a0](0x14f6a0.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将调用转交给 \_M\_reset。 | 已注释 | — |
| [0x14f6b0](0x14f6b0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x14f6c0](0x14f6c0.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::audio::AudioRpcRequestHandler,mmi::audio::AudioRpcRequestHandler&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14f6d0](0x14f6d0.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_open\` | 将调用转发给外部函数 snd\_mixer\_open。 | 外部符号 | — |
| [0x14f6e0](0x14f6e0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x14f6f0](0x14f6f0.c) | \`std::\_\_copy\_move\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x14f700](0x14f700.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x14f710](0x14f710.c) | \`std::pair&lt;bool,int&gt;::pair&lt;bool,int,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14f720](0x14f720.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x14f730](0x14f730.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14f740](0x14f740.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x14f750](0x14f750.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14f760](0x14f760.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x14f770](0x14f770.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x14f780](0x14f780.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14f790](0x14f790.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x14f7a0](0x14f7a0.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x14f7b0](0x14f7b0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14f7c0](0x14f7c0.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::IAudioListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x14f7d0](0x14f7d0.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x14f7e0](0x14f7e0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;&gt;::\~\_Hashtable\_alloc\` | 析构 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x14f7f0](0x14f7f0.c) | \`std::\_\_addressof&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x14f800](0x14f800.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x14f810](0x14f810.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::IAudioListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14f820](0x14f820.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14f830](0x14f830.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14f840](0x14f840.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_const\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x14f850](0x14f850.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14f860](0x14f860.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x14f870](0x14f870.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Looper&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14f880](0x14f880.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14f890](0x14f890.c) | \`std::unique\_ptr&lt;mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::operator-&gt;\` | unique\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x14f8a0](0x14f8a0.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::audio::AudioCPListener&gt;,mmi::audio::AudioManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14f8b0](0x14f8b0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::end\` | \_Hashtable：返回尾后迭代器。 | 已注释 | — |
| [0x14f8c0](0x14f8c0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x14f8d0](0x14f8d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14f8e0](0x14f8e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioCPListener&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x14f8f0](0x14f8f0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_store\_code\` | 将调用转交给 \_M\_store\_code。 | 已注释 | — |
| [0x14f900](0x14f900.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x14f910](0x14f910.c) | \`std::shared\_ptr&lt;mmi::audio::AudioManager&gt;::shared\_ptr&lt;std::allocator&lt;mmi::audio::AudioManager&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14f920](0x14f920.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x14f930](0x14f930.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x14f940](0x14f940.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x14f950](0x14f950.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::audio::AudioRpcRequestHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14f960](0x14f960.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x14f970](0x14f970.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x14f980](0x14f980.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14f990](0x14f990.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x14f9a0](0x14f9a0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x14f9b0](0x14f9b0.c) | \`std::\_\_distance&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14f9c0](0x14f9c0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 将调用转发给外部函数 pthread\_rwlock\_rdlock。 | 外部符号 | 调用约定未知 |
| [0x14f9d0](0x14f9d0.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_M\_next\` | 将调用转交给 \_M\_next。 | 已注释 | — |
| [0x14f9e0](0x14f9e0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_erase\_at\_end\` | 将调用转交给 \_M\_erase\_at\_end。 | 已注释 | — |
| [0x14f9f0](0x14f9f0.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14fa00](0x14fa00.c) | \`std::allocator&lt;mmi::audio::AudioHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14fa10](0x14fa10.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::Looper\` | 将调用转发给外部函数 mmi::utils::Looper::Looper。 | 外部符号 | — |
| [0x14fa20](0x14fa20.c) | \`std::\_\_niter\_base&lt;cfcp\_adv\_channel\_t\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x14fa30](0x14fa30.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x14fa40](0x14fa40.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::find\` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x14fa50](0x14fa50.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14fa60](0x14fa60.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x14fa70](0x14fa70.c) | \`std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;::pair&lt;mmi::audio::AudioStreamType,char\_const(&amp;)\[6\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x14fa80](0x14fa80.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14fa90](0x14fa90.c) | \`std::move&lt;mmi::utils::ICFRpcClientListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14faa0](0x14faa0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x14fab0](0x14fab0.c) | \`std::shared\_mutex::unlock\_shared\` | 将调用转交给 unlock\_shared。 | 已注释 | — |
| [0x14fac0](0x14fac0.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x14fad0](0x14fad0.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x14fae0](0x14fae0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14faf0](0x14faf0.c) | \`std::weak\_ptr&lt;mmi::audio::IAudioManager&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14fb00](0x14fb00.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::stop\` | 将调用转发给外部函数 mmi::utils::Looper::stop。 | 外部符号 | 调用约定未知 |
| [0x14fb10](0x14fb10.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,mmi::audio::AudioManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14fb20](0x14fb20.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14fb30](0x14fb30.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::audio::AudioCPListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14fb40](0x14fb40.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x14fb50](0x14fb50.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::post\` | 将调用转发给外部函数 mmi::utils::Message::post。 | 外部符号 | 调用约定未知 |
| [0x14fb60](0x14fb60.c) | \`std::hash&lt;unsigned\_int&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x14fb70](0x14fb70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioCPListener&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14fb80](0x14fb80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x14fb90](0x14fb90.c) | \`std::move&lt;std::allocator&lt;mmi::audio::AudioCPListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14fba0](0x14fba0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x14fbb0](0x14fbb0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x14fbc0](0x14fbc0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setPriority\` | 将调用转发给外部函数 mmi::utils::Message::setPriority。 | 外部符号 | — |
| [0x14fbd0](0x14fbd0.c) | \`std::shared\_ptr&lt;mmi::cp::ICpManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14fbe0](0x14fbe0.c) | \`mmi::audio::AudioCPListener::AudioCPListener\` | 构造 AudioCPListener 对象。 | 已注释 | — |
| [0x14fbf0](0x14fbf0.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::wait\` | 将调用转交给 wait。 | 已注释 | — |
| [0x14fc00](0x14fc00.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14fc10](0x14fc10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x14fc20](0x14fc20.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x14fc30](0x14fc30.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x14fc40](0x14fc40.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x14fc50](0x14fc50.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14fc60](0x14fc60.c) | \`std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14fc70](0x14fc70.c) | \`std::shared\_mutex::shared\_mutex\` | 构造 shared\_mutex 对象。 | 已注释 | — |
| [0x14fc80](0x14fc80.c) | \`std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;::weak\_ptr&lt;mmi::audio::IAudioListener,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x14fc90](0x14fc90.c) | \`mmi::audio::AlsaVolumeController::getVolume\` | 将调用转交给 getVolume。 | 已注释 | — |
| [0x14fca0](0x14fca0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x14fcb0](0x14fcb0.c) | \`mmi::audio::AudioManagerService::onCPProperty\` | AudioManagerService：处理 CPProperty 事件。 | 已注释 | — |
| [0x14fcc0](0x14fcc0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::start\` | 将调用转发给外部函数 mmi::utils::Looper::start。 | 外部符号 | 调用约定未知 |
| [0x14fcd0](0x14fcd0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x14fce0](0x14fce0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x14fcf0](0x14fcf0.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x14fd00](0x14fd00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x14fd10](0x14fd10.c) | \`std::move&lt;mmi::utils::ICFRpcClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14fd20](0x14fd20.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14fd30](0x14fd30.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x14fd40](0x14fd40.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_nodes\` | 将调用转交给 \_M\_deallocate\_nodes。 | 已注释 | — |
| [0x14fd50](0x14fd50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x14fd60](0x14fd60.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x14fd70](0x14fd70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x14fd80](0x14fd80.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x14fd90](0x14fd90.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x14fda0](0x14fda0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14fdb0](0x14fdb0.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;int\_const,std::pair&lt;bool,int&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14fdc0](0x14fdc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x14fdd0](0x14fdd0.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将调用转交给 \_M\_capacity。 | 已注释 | — |
| [0x14fde0](0x14fde0.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 将调用转交给 \_M\_uses\_single\_bucket。 | 已注释 | — |
| [0x14fdf0](0x14fdf0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x14fe00](0x14fe00.c) | \`std::move&lt;std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x14fe10](0x14fe10.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_propagate\_on\_copy\_assign\` | 将调用转交给 \_S\_propagate\_on\_copy\_assign，不传入参数。 | 已注释 | — |
| [0x14fe20](0x14fe20.c) | \`std::\_\_shared\_mutex\_pthread::\_\_shared\_mutex\_pthread\` | 构造 \_\_shared\_mutex\_pthread 对象。 | 已注释 | — |
| [0x14fe30](0x14fe30.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x14fe40](0x14fe40.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x14fe50](0x14fe50.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;unsigned\_long&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14fe60](0x14fe60.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14fe70](0x14fe70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x14fe80](0x14fe80.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x14fe90](0x14fe90.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14fea0](0x14fea0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::destroy&lt;mmi::utils::Message&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x14feb0](0x14feb0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x14fec0](0x14fec0.c) | \`std::\_\_copy\_move\_a&lt;false,cfcp\_adv\_channel\_t\_const\*,cfcp\_adv\_channel\_t\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x14fed0](0x14fed0.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x14fee0](0x14fee0.c) | \`std::shared\_ptr&lt;mmi::cp::ICpManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x14fef0](0x14fef0.c) | \`mmi::audio::AlsaVolumeController::toggleMute\` | 将调用转交给 toggleMute。 | 已注释 | — |
| [0x14ff00](0x14ff00.c) | \`const\` | 调用 const 并返回其结果。 | 已注释 | — |
| [0x14ff10](0x14ff10.c) | \`mmi::audio::TableEqua::isValid\` | 将调用转交给 isValid。 | 已注释 | — |
| [0x14ff20](0x14ff20.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14ff30](0x14ff30.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x14ff40](0x14ff40.c) | \`std::\_\_find\_if&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;int\_const\*,std::vector&lt;int,std::allocator&lt;int&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_equals\_val&lt;int\_const&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14ff50](0x14ff50.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x14ff60](0x14ff60.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::AudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x14ff70](0x14ff70.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x14ff80](0x14ff80.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x14ff90](0x14ff90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x14ffa0](0x14ffa0.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x14ffb0](0x14ffb0.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x14ffc0](0x14ffc0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_nodes\` | 将调用转交给 \_M\_deallocate\_nodes。 | 已注释 | — |
| [0x14ffd0](0x14ffd0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x14ffe0](0x14ffe0.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x14fff0](0x14fff0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x150000](0x150000.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::construct&lt;mmi::utils::Message&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x150010](0x150010.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x150020](0x150020.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x150030](0x150030.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x150040](0x150040.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x150050](0x150050.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x150060](0x150060.c) | \`std::\_\_shared\_mutex\_pthread::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x150070](0x150070.c) | \`&lt;EXTERNAL&gt;::mmi::audio::mmi\_sound\_device\` | 将调用转发给外部函数 mmi::audio::mmi\_sound\_device。 | 外部符号 | — |
| [0x150080](0x150080.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x150090](0x150090.c) | \`std::hash&lt;int&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x1500a0](0x1500a0.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1500b0](0x1500b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1500c0](0x1500c0.c) | \`std::move&lt;mmi::audio::IAudioManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1500d0](0x1500d0.c) | \`std::allocator&lt;mmi::audio::AudioCPListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1500e0](0x1500e0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x1500f0](0x1500f0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x150100](0x150100.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x150110](0x150110.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_get\_name\` | 将调用转发给外部函数 snd\_mixer\_selem\_get\_name。 | 外部符号 | — |
| [0x150120](0x150120.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x150130](0x150130.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x150140](0x150140.c) | \`std::move&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x150150](0x150150.c) | \`std::forward&lt;std::equal\_to&lt;mmi::audio::AudioStreamType&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x150160](0x150160.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x150170](0x150170.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::destroy&lt;mmi::utils::Looper&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x150180](0x150180.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x150190](0x150190.c) | \`mmi::audio::AlsaVolumeController::setVolume\` | AlsaVolumeController：设置 音量。 | 已注释 | — |
| [0x1501a0](0x1501a0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x1501b0](0x1501b0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x1501c0](0x1501c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1501d0](0x1501d0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x1501e0](0x1501e0.c) | \`std::swap&lt;mmi::utils::ICFRpcClientListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1501f0](0x1501f0.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x150200](0x150200.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x150210](0x150210.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x150220](0x150220.c) | \`std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x150230](0x150230.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x150240](0x150240.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x150250](0x150250.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;::destroy&lt;mmi::audio::AudioRpcRequestHandler&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x150260](0x150260.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x150270](0x150270.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x150280](0x150280.c) | \`\_\_gnu\_cxx::\_\_ops::\_Iter\_equals\_val&lt;int\_const&gt;::operator()\` | \_Iter\_equals\_val：执行函数调用运算。 | 已注释 | — |
| [0x150290](0x150290.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1502a0](0x1502a0.c) | \`std::\_\_detail::\_Equal\_helper&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,unsigned\_long,true&gt;::\_S\_equals\` | 将调用转交给 \_S\_equals。 | 已注释 | — |
| [0x1502b0](0x1502b0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::audio::IAudioListener,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1502c0](0x1502c0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;\` | 构造 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x1502d0](0x1502d0.c) | \`std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x1502e0](0x1502e0.c) | \`std::move&lt;std::\_\_cxx11::string&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1502f0](0x1502f0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x150300](0x150300.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x150310](0x150310.c) | \`std::distance&lt;cfcp\_adv\_channel\_t\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x150320](0x150320.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false,false&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x150330](0x150330.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x150340](0x150340.c) | \`std::\_\_niter\_base&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x150350](0x150350.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Message&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x150360](0x150360.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x150370](0x150370.c) | \`std::get&lt;0ul,int\_const,std::pair&lt;bool,int&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x150380](0x150380.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x150390](0x150390.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x1503a0](0x1503a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1503b0](0x1503b0.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x1503c0](0x1503c0.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1503d0](0x1503d0.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x1503e0](0x1503e0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x1503f0](0x1503f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x150400](0x150400.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x150410](0x150410.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 将调用转交给 \_M\_add\_ref\_lock\_nothrow。 | 已注释 | — |
| [0x150420](0x150420.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x150430](0x150430.c) | \`std::equal\_to&lt;mmi::audio::AudioStreamType&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x150440](0x150440.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::audio::AudioCPListener&gt;&gt;::destroy&lt;mmi::audio::AudioCPListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x150450](0x150450.c) | \`std::tuple&lt;mmi::audio::AlsaVolumeController\*,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::tuple&lt;mmi::audio::AlsaVolumeController\*&amp;,mmi::audio::AudioManagerService::AlsaVolumeClean,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x150460](0x150460.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x150470](0x150470.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x150480](0x150480.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x150490](0x150490.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1504a0](0x1504a0.c) | \`std::allocate\_shared&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1504b0](0x1504b0.c) | \`mmi::audio::AudioManagerService::onRpcRequest\` | AudioManagerService：处理 RpcRequest 事件。 | 已注释 | — |
| [0x1504c0](0x1504c0.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1504d0](0x1504d0.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_const\_get&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1504e0](0x1504e0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1504f0](0x1504f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x150500](0x150500.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x150510](0x150510.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x150520](0x150520.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x150530](0x150530.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x150540](0x150540.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioManager&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x150550](0x150550.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\~\_Hashtable\` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x150560](0x150560.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x150570](0x150570.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::move\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x150580](0x150580.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x150590](0x150590.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::cp::ICpManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1505a0](0x1505a0.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_first\_elem\` | 将调用转发给外部函数 snd\_mixer\_first\_elem。 | 外部符号 | — |
| [0x1505b0](0x1505b0.c) | \`std::make\_shared&lt;mmi::audio::AudioCPListener,mmi::audio::AudioManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1505c0](0x1505c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1505d0](0x1505d0.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;unsigned\_char,std::move\_iterator&lt;unsigned\_char\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1505e0](0x1505e0.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,mmi::audio::AudioManager\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1505f0](0x1505f0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x150600](0x150600.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioHandler&gt;::construct&lt;mmi::audio::AudioHandler,mmi::audio::AudioManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x150610](0x150610.c) | \`&lt;EXTERNAL&gt;::\_\_floatunditf\` | 将调用转发给外部函数 \_\_floatunditf。 | 外部符号 | — |
| [0x150620](0x150620.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x150630](0x150630.c) | \`std::shared\_mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x150640](0x150640.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x150650](0x150650.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 将调用转交给 \_M\_assign。 | 已注释 | — |
| [0x150660](0x150660.c) | \`std::allocate\_shared&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,mmi::audio::AudioManager\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x150670](0x150670.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x150680](0x150680.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x150690](0x150690.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_find\_selem\` | 将调用转发给外部函数 snd\_mixer\_find\_selem。 | 外部符号 | — |
| [0x1506a0](0x1506a0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1506b0](0x1506b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;&gt;::construct&lt;mmi::audio::AudioRpcRequestHandler,mmi::audio::AudioManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1506c0](0x1506c0.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Looper&gt;::\_M\_weak\_assign&lt;mmi::utils::Looper&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1506d0](0x1506d0.c) | \`std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x1506e0](0x1506e0.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1506f0](0x1506f0.c) | \`std::allocate\_shared&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,mmi::audio::AudioManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x150700](0x150700.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;&gt;::construct&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x150710](0x150710.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x150720](0x150720.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_hash\_code\` | 将调用转交给 \_M\_hash\_code。 | 已注释 | — |
| [0x150730](0x150730.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x150740](0x150740.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::resize\` | vector：调整元素数量。 | 已注释 | — |
| [0x150750](0x150750.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x150760](0x150760.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x150770](0x150770.c) | \`&lt;EXTERNAL&gt;::\_\_trunctfdf2\` | 将调用转发给外部函数 \_\_trunctfdf2。 | 外部符号 | — |
| [0x150780](0x150780.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x150790](0x150790.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1507a0](0x1507a0.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1507b0](0x1507b0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x1507c0](0x1507c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setWhat\` | 将调用转发给外部函数 mmi::utils::Message::setWhat。 | 外部符号 | 调用约定未知 |
| [0x1507d0](0x1507d0.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x1507e0](0x1507e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1507f0](0x1507f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x150800](0x150800.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const&amp;,std::\_\_detail::\_AllocNode&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x150810](0x150810.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x150820](0x150820.c) | \`std::\_Construct&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x150830](0x150830.c) | \`mmi::audio::AudioCPListener::\~AudioCPListener\` | 析构 AudioCPListener 对象。 | 已注释 | — |
| [0x150840](0x150840.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x150850](0x150850.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x150860](0x150860.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x150870](0x150870.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x150880](0x150880.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_int\_const\*,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x150890](0x150890.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::audio::AudioHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1508a0](0x1508a0.c) | \`std::\_\_detail::\_AllocNode&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::\_AllocNode\` | 构造 \_AllocNode 对象。 | 已注释 | — |
| [0x1508b0](0x1508b0.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::find\` | unordered\_map：查找指定内容。 | 已注释 | — |
| [0x1508c0](0x1508c0.c) | \`std::move&lt;mmi::audio::AudioManagerService::AlsaVolumeClean&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1508d0](0x1508d0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::audio::AudioHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1508e0](0x1508e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1508f0](0x1508f0.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x150900](0x150900.c) | \`&lt;EXTERNAL&gt;::mmi::cp::defaultCpManager\` | 将调用转发给外部函数 mmi::cp::defaultCpManager。 | 外部符号 | 调用约定未知 |
| [0x150910](0x150910.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x150920](0x150920.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x150930](0x150930.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x150940](0x150940.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Message&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x150950](0x150950.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x150960](0x150960.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x150970](0x150970.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::find\` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x150980](0x150980.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;&gt;::destroy&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x150990](0x150990.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1509a0](0x1509a0.c) | \`std::allocator&lt;mmi::audio::AudioHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1509b0](0x1509b0.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::AudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1509c0](0x1509c0.c) | \`std::\_\_get\_helper&lt;0ul,mmi::audio::AlsaVolumeController\*,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1509d0](0x1509d0.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;int\_const\*,std::vector&lt;int,std::allocator&lt;int&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1509e0](0x1509e0.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1509f0](0x1509f0.c) | \`std::make\_shared&lt;mmi::audio::AudioManagerRpcClientListener,mmi::audio::AudioManager\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x150a00](0x150a00.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x150a10](0x150a10.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x150a20](0x150a20.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x150a30](0x150a30.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x150a40](0x150a40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioHandler&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x150a50](0x150a50.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::end\` | \_Hashtable：返回尾后迭代器。 | 已注释 | — |
| [0x150a60](0x150a60.c) | \`std::allocator&lt;cfcp\_adv\_channel\_t&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x150a70](0x150a70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioHandler&gt;::destroy&lt;mmi::audio::AudioHandler&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x150a80](0x150a80.c) | \`std::forward&lt;mmi::audio::AudioManagerService\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x150a90](0x150a90.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x150aa0](0x150aa0.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x150ab0](0x150ab0.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_equals\` | 将调用转交给 \_M\_equals。 | 已注释 | — |
| [0x150ac0](0x150ac0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x150ad0](0x150ad0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::construct&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x150ae0](0x150ae0.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x150af0](0x150af0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x150b00](0x150b00.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_begin\` | 将调用转交给 \_M\_begin。 | 已注释 | — |
| [0x150b10](0x150b10.c) | \`std::shared\_ptr&lt;void&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x150b20](0x150b20.c) | \`std::\_Hash\_impl::hash\` | 将调用转交给 hash。 | 已注释 | — |
| [0x150b30](0x150b30.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x150b40](0x150b40.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;int&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x150b50](0x150b50.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x150b60](0x150b60.c) | \`std::forward&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x150b70](0x150b70.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_get\_playback\_volume\_range\` | 将调用转发给外部函数 snd\_mixer\_selem\_get\_playback\_volume\_range。 | 外部符号 | — |
| [0x150b80](0x150b80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x150b90](0x150b90.c) | \`mmi::cp::ICPPropertyListener::ICPPropertyListener\` | 构造 ICPPropertyListener 对象。 | 已注释 | — |
| [0x150ba0](0x150ba0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x150bb0](0x150bb0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x150bc0](0x150bc0.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x150bd0](0x150bd0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::setName\` | 将调用转发给外部函数 mmi::utils::Looper::setName。 | 外部符号 | 调用约定未知 |
| [0x150be0](0x150be0.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | — |
| [0x150bf0](0x150bf0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x150c00](0x150c00.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x150c10](0x150c10.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x150c20](0x150c20.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x150c30](0x150c30.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x150c40](0x150c40.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x150c50](0x150c50.c) | \`std::unique\_lock&lt;std::mutex&gt;::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x150c60](0x150c60.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x150c70](0x150c70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;::construct&lt;mmi::audio::AudioRpcRequestHandler,mmi::audio::AudioManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x150c80](0x150c80.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::get\` | 将调用转交给 get。 | 已注释 | — |
| [0x150c90](0x150c90.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x150ca0](0x150ca0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x150cb0](0x150cb0.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x150cc0](0x150cc0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h2\` | 将调用转交给 \_M\_h2。 | 已注释 | — |
| [0x150cd0](0x150cd0.c) | \`\_\_gnu\_cxx::\_\_ops::\_\_iter\_equals\_val&lt;int\_const&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x150ce0](0x150ce0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x150cf0](0x150cf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;::construct&lt;mmi::audio::AudioManagerRpcClientListener,mmi::audio::AudioManager\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x150d00](0x150d00.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x150d10](0x150d10.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_char\*,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x150d20](0x150d20.c) | \`std::\_\_get\_helper&lt;0ul,int\_const&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x150d30](0x150d30.c) | \`&lt;EXTERNAL&gt;::snd\_strerror\` | 将调用转发给外部函数 snd\_strerror。 | 外部符号 | — |
| [0x150d40](0x150d40.c) | \`std::\_\_shared\_mutex\_pthread::unlock\_shared\` | 将调用转交给 unlock\_shared。 | 已注释 | — |
| [0x150d50](0x150d50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x150d60](0x150d60.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x150d70](0x150d70.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x150d80](0x150d80.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x150d90](0x150d90.c) | \`std::get&lt;0ul,int\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x150da0](0x150da0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x150db0](0x150db0.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 将调用转交给 \_M\_is\_local。 | 已注释 | — |
| [0x150dc0](0x150dc0.c) | \`std::shared\_ptr&lt;mmi::audio::AudioRpcRequestHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x150dd0](0x150dd0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x150de0](0x150de0.c) | \`std::move&lt;mmi::audio::AlsaVolumeController\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x150df0](0x150df0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x150e00](0x150e00.c) | \`std::shared\_mutex::lock\_shared\` | 将调用转交给 lock\_shared。 | 已注释 | — |
| [0x150e10](0x150e10.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::IAudioListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::audio::IAudioListener,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x150e20](0x150e20.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x150e30](0x150e30.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_Hash\_code\_base\` | 构造 \_Hash\_code\_base 对象。 | 已注释 | — |
| [0x150e40](0x150e40.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x150e50](0x150e50.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 将调用转交给 \_M\_disjunct。 | 已注释 | — |
| [0x150e60](0x150e60.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x150e70](0x150e70.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x150e80](0x150e80.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x150e90](0x150e90.c) | \`std::\_\_detail::\_Equal\_helper&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,unsigned\_long,false&gt;::\_S\_equals\` | 将调用转交给 \_S\_equals。 | 已注释 | — |
| [0x150ea0](0x150ea0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x150eb0](0x150eb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x150ec0](0x150ec0.c) | \`std::vector&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x150ed0](0x150ed0.c) | \`std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x150ee0](0x150ee0.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x150ef0](0x150ef0.c) | \`std::initializer\_list&lt;cfcp\_adv\_channel\_t&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x150f00](0x150f00.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_Hashtable\_ebo\_helper&lt;std::\_\_detail::\_Mod\_range\_hashing\_const&amp;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x150f10](0x150f10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x150f20](0x150f20.c) | \`mmi::audio::AudioManagerService::getStorageVolumeKey\[abi:cxx11\]\` | 将调用转交给 getStorageVolumeKey\_abi\_cxx11\_，不传入参数。 | 已注释 | — |
| [0x150f30](0x150f30.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x150f40](0x150f40.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x150f50](0x150f50.c) | \`std::move&lt;std::allocator&lt;mmi::audio::AudioManager&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x150f60](0x150f60.c) | \`std::\_Tuple\_impl&lt;1ul,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x150f70](0x150f70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x150f80](0x150f80.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x150f90](0x150f90.c) | \`std::move&lt;std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x150fa0](0x150fa0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x150fb0](0x150fb0.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x150fc0](0x150fc0.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x150fd0](0x150fd0.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x150fe0](0x150fe0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setString\` | 将调用转发给外部函数 mmi::utils::Message::setString。 | 外部符号 | 调用约定未知 |
| [0x150ff0](0x150ff0.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x151000](0x151000.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x151010](0x151010.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioManager&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x151020](0x151020.c) | \`std::weak\_ptr&lt;mmi::audio::AudioManager&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x151030](0x151030.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::audio::AudioRpcRequestHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x151040](0x151040.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x151050](0x151050.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x151060](0x151060.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::\_M\_deleter\` | 将调用转交给 \_M\_deleter。 | 已注释 | — |
| [0x151070](0x151070.c) | \`mmi::audio::AudioManagerRpcClientListener::AudioManagerRpcClientListener\` | 构造 AudioManagerRpcClientListener 对象。 | 已注释 | — |
| [0x151080](0x151080.c) | \`std::forward&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x151090](0x151090.c) | \`std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1510a0](0x1510a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1510b0](0x1510b0.c) | \`mmi::audio::AudioManagerService::recoveryVolume\` | 将调用转交给 recoveryVolume。 | 已注释 | — |
| [0x1510c0](0x1510c0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1510d0](0x1510d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::destroy&lt;mmi::utils::Message&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1510e0](0x1510e0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 将调用转交给 \_M\_uses\_single\_bucket。 | 已注释 | — |
| [0x1510f0](0x1510f0.c) | \`std::shared\_ptr&lt;mmi::audio::AudioHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::audio::AudioHandler&gt;,mmi::audio::AudioManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x151100](0x151100.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;int&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x151110](0x151110.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x151120](0x151120.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x151130](0x151130.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x151140](0x151140.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::audio::AudioCPListener,mmi::audio::AudioCPListener&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x151150](0x151150.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioManager&gt;::construct&lt;mmi::audio::AudioManager&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x151160](0x151160.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_load\` | 将调用转发给外部函数 snd\_mixer\_load。 | 外部符号 | — |
| [0x151170](0x151170.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x151180](0x151180.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x151190](0x151190.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x1511a0](0x1511a0.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::audio::AudioHandler&gt;,mmi::audio::AudioManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1511b0](0x1511b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;&gt;::destroy&lt;mmi::audio::AudioRpcRequestHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1511c0](0x1511c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1511d0](0x1511d0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1511e0](0x1511e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1511f0](0x1511f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x151200](0x151200.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_hash\_code\` | 将调用转交给 \_M\_hash\_code。 | 已注释 | — |
| [0x151210](0x151210.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x151220](0x151220.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x151230](0x151230.c) | \`std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x151240](0x151240.c) | \`std::\_\_uninitialized\_copy\_a&lt;cfcp\_adv\_channel\_t\_const\*,cfcp\_adv\_channel\_t\*,cfcp\_adv\_channel\_t&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x151250](0x151250.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_Hashtable&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const\*&gt;\` | 构造 \_Hashtable 对象。 | 已注释 | — |
| [0x151260](0x151260.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x151270](0x151270.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x151280](0x151280.c) | \`std::allocate\_shared&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,mmi::audio::AudioManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x151290](0x151290.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_get\_playback\_switch\` | 将调用转发给外部函数 snd\_mixer\_selem\_get\_playback\_switch。 | 外部符号 | — |
| [0x1512a0](0x1512a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1512b0](0x1512b0.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x1512c0](0x1512c0.c) | \`std::shared\_mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x1512d0](0x1512d0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1512e0](0x1512e0.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x1512f0](0x1512f0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x151300](0x151300.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x151310](0x151310.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x151320](0x151320.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x151330](0x151330.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x151340](0x151340.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;int\_const\*,std::vector&lt;int,std::allocator&lt;int&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x151350](0x151350.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x151360](0x151360.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x151370](0x151370.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x151380](0x151380.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x151390](0x151390.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_Hashtable\` | 构造 \_Hashtable 对象。 | 已注释 | — |
| [0x1513a0](0x1513a0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1513b0](0x1513b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 将调用转发给外部函数 std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash。 | 外部符号 | 调用约定未知 |
| [0x1513c0](0x1513c0.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x1513d0](0x1513d0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::find\` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x1513e0](0x1513e0.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x1513f0](0x1513f0.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 将调用转发给外部函数 pthread\_rwlock\_wrlock。 | 外部符号 | 调用约定未知 |
| [0x151400](0x151400.c) | \`std::allocate\_shared&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x151410](0x151410.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x151420](0x151420.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x151430](0x151430.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x151440](0x151440.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioManager&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x151450](0x151450.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x151460](0x151460.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x151470](0x151470.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x151480](0x151480.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x151490](0x151490.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1514a0](0x1514a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioManager&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1514b0](0x1514b0.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x1514c0](0x1514c0.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1514d0](0x1514d0.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::audio::AudioManager,mmi::audio::AudioManager&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1514e0](0x1514e0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x1514f0](0x1514f0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x151500](0x151500.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_set\_playback\_volume\_all\` | 将调用转发给外部函数 snd\_mixer\_selem\_set\_playback\_volume\_all。 | 外部符号 | — |
| [0x151510](0x151510.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x151520](0x151520.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x151530](0x151530.c) | \`std::forward&lt;std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false,false&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x151540](0x151540.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 将调用转发给外部函数 mmi::mmi\_module\_name。 | 外部符号 | — |
| [0x151550](0x151550.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,mmi::audio::AudioManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x151560](0x151560.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x151570](0x151570.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x151580](0x151580.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x151590](0x151590.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x1515a0](0x1515a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1515b0](0x1515b0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x1515c0](0x1515c0.c) | \`std::allocator&lt;mmi::audio::AudioCPListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1515d0](0x1515d0.c) | \`std::\_\_addressof&lt;std::mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1515e0](0x1515e0.c) | \`std::find&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;int\_const\*,std::vector&lt;int,std::allocator&lt;int&gt;&gt;&gt;,int&gt;\` | 查找区间内第一个匹配指定值的元素。 | 已注释 | — |
| [0x1515f0](0x1515f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x151600](0x151600.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x151610](0x151610.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x151620](0x151620.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x151630](0x151630.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x151640](0x151640.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x151650](0x151650.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x151660](0x151660.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x151670](0x151670.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x151680](0x151680.c) | \`std::\_\_detail::\_Hashtable\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_eq\` | 将调用转交给 \_M\_eq。 | 已注释 | — |
| [0x151690](0x151690.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1516a0](0x1516a0.c) | \`std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1516b0](0x1516b0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x1516c0](0x1516c0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1516d0](0x1516d0.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x1516e0](0x1516e0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1516f0](0x1516f0.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x151700](0x151700.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x151710](0x151710.c) | \`std::unordered\_map&lt;mmi::audio::AudioStreamType,std::\_\_cxx11::string,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;&gt;::find\` | unordered\_map：查找指定内容。 | 已注释 | — |
| [0x151720](0x151720.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x151730](0x151730.c) | \`mmi::audio::AlsaVolumeController::AlsaVolumeController\` | 构造 AlsaVolumeController 对象。 | 已注释 | — |
| [0x151740](0x151740.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioCPListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x151750](0x151750.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x151760](0x151760.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x151770](0x151770.c) | \`mmi::audio::AudioManager::\~AudioManager\` | 析构 AudioManager 对象。 | 已注释 | — |
| [0x151780](0x151780.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x151790](0x151790.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::audio::AudioCPListener&gt;&gt;::construct&lt;mmi::audio::AudioCPListener,mmi::audio::AudioManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1517a0](0x1517a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1517b0](0x1517b0.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1517c0](0x1517c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1517d0](0x1517d0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1517e0](0x1517e0.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1517f0](0x1517f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x151800](0x151800.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x151810](0x151810.c) | \`mmi::audio::AlsaVolumeController::\~AlsaVolumeController\` | 析构 AlsaVolumeController 对象。 | 已注释 | — |
| [0x151820](0x151820.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x151830](0x151830.c) | \`std::allocator&lt;mmi::audio::AudioCPListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x151840](0x151840.c) | \`std::allocator&lt;mmi::audio::AudioHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x151850](0x151850.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x151860](0x151860.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x151870](0x151870.c) | \`std::mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x151880](0x151880.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::audio::AudioCPListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x151890](0x151890.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_id\_set\_index\` | 将调用转发给外部函数 snd\_mixer\_selem\_id\_set\_index。 | 外部符号 | — |
| [0x1518a0](0x1518a0.c) | \`std::vector&lt;int,std::allocator&lt;int&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x1518b0](0x1518b0.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1518c0](0x1518c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1518d0](0x1518d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1518e0](0x1518e0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1518f0](0x1518f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x151900](0x151900.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::\~\_Hashtable\_alloc\` | 析构 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x151910](0x151910.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x151920](0x151920.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x151930](0x151930.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x151940](0x151940.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x151950](0x151950.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x151960](0x151960.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x151970](0x151970.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::audio::AudioCPListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x151980](0x151980.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x151990](0x151990.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1519a0](0x1519a0.c) | \`std::allocate\_shared&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1519b0](0x1519b0.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1519c0](0x1519c0.c) | \`mmi::utils::Message::findObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：查找 Object。 | 已注释 | — |
| [0x1519d0](0x1519d0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x1519e0](0x1519e0.c) | \`std::vector&lt;int,std::allocator&lt;int&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x1519f0](0x1519f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x151a00](0x151a00.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x151a10](0x151a10.c) | \`std::shared\_ptr&lt;mmi::audio::AudioManagerRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x151a20](0x151a20.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x151a30](0x151a30.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_id\_set\_name\` | 将调用转发给外部函数 snd\_mixer\_selem\_id\_set\_name。 | 外部符号 | — |
| [0x151a40](0x151a40.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x151a50](0x151a50.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x151a60](0x151a60.c) | \`std::shared\_ptr&lt;mmi::audio::AudioCPListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::audio::AudioCPListener&gt;,mmi::audio::AudioManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x151a70](0x151a70.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_append\` | 将调用转交给 \_M\_default\_append。 | 已注释 | — |
| [0x151a80](0x151a80.c) | \`std::make\_shared&lt;mmi::audio::AudioHandler,mmi::audio::AudioManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x151a90](0x151a90.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x151aa0](0x151aa0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x151ab0](0x151ab0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_before\_node\` | 将调用转交给 \_M\_find\_before\_node。 | 已注释 | — |
| [0x151ac0](0x151ac0.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x151ad0](0x151ad0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::audio::AudioHandler&gt;&gt;::construct&lt;mmi::audio::AudioHandler,mmi::audio::AudioManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x151ae0](0x151ae0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x151af0](0x151af0.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x151b00](0x151b00.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x151b10](0x151b10.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\` | 将调用转发给外部函数 std::\_\_throw\_out\_of\_range。 | 外部符号 | 调用约定未知 |
| [0x151b20](0x151b20.c) | \`std::unique\_ptr&lt;mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::get\_deleter\` | 将调用转交给 get\_deleter。 | 已注释 | — |
| [0x151b30](0x151b30.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x151b40](0x151b40.c) | \`std::get&lt;0ul,mmi::audio::AlsaVolumeController\*,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x151b50](0x151b50.c) | \`std::\_\_copy\_move\_a&lt;true,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x151b60](0x151b60.c) | \`std::\_\_niter\_base&lt;cfcp\_adv\_channel\_t\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x151b70](0x151b70.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Looper,mmi::utils::Looper&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x151b80](0x151b80.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x151b90](0x151b90.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;,true&gt;::\_Hashtable\_ebo\_helper\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x151ba0](0x151ba0.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x151bb0](0x151bb0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x151bc0](0x151bc0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x151bd0](0x151bd0.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x151be0](0x151be0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x151bf0](0x151bf0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,true&gt;::\_Hashtable\_ebo\_helper&lt;std::equal\_to&lt;mmi::audio::AudioStreamType&gt;const&amp;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x151c00](0x151c00.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\_aux\` | 将调用转交给 \_M\_rehash\_aux，不传入参数。 | 已注释 | — |
| [0x151c10](0x151c10.c) | \`std::char\_traits&lt;char&gt;::move\` | 将调用转交给 move。 | 已注释 | — |
| [0x151c20](0x151c20.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x151c30](0x151c30.c) | \`std::allocator&lt;mmi::audio::AudioManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x151c40](0x151c40.c) | \`std::forward&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x151c50](0x151c50.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x151c60](0x151c60.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::audio::AudioCPListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x151c70](0x151c70.c) | \`std::swap&lt;mmi::utils::Looper\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x151c80](0x151c80.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x151c90](0x151c90.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x151ca0](0x151ca0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x151cb0](0x151cb0.c) | \`std::\_Destroy&lt;cfcp\_adv\_channel\_t\*,cfcp\_adv\_channel\_t&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x151cc0](0x151cc0.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x151cd0](0x151cd0.c) | \`std::unordered\_map&lt;int,std::pair&lt;bool,int&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x151ce0](0x151ce0.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x151cf0](0x151cf0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x151d00](0x151d00.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_always\_equal\` | 将调用转交给 \_S\_always\_equal，不传入参数。 | 已注释 | — |
| [0x151d10](0x151d10.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x151d20](0x151d20.c) | \`std::\_Head\_base&lt;0ul,mmi::audio::AlsaVolumeController\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x151d30](0x151d30.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x151d40](0x151d40.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::audio::AudioManager&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x151d50](0x151d50.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x151d60](0x151d60.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x151d70](0x151d70.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x151d80](0x151d80.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x151d90](0x151d90.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_store\_code\` | 将调用转交给 \_M\_store\_code。 | 已注释 | — |
| [0x151da0](0x151da0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x151db0](0x151db0.c) | \`std::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x151dc0](0x151dc0.c) | \`std::swap&lt;mmi::cp::ICpManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x151dd0](0x151dd0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x151de0](0x151de0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setInt32\` | 将调用转发给外部函数 mmi::utils::Message::setInt32。 | 外部符号 | 调用约定未知 |
| [0x151df0](0x151df0.c) | \`std::allocator&lt;mmi::audio::AudioManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x151e00](0x151e00.c) | \`std::vector&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_M\_range\_initialize&lt;cfcp\_adv\_channel\_t\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x151e10](0x151e10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x151e20](0x151e20.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x151e30](0x151e30.c) | \`std::initializer\_list&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x151e40](0x151e40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x151e50](0x151e50.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;mmi::audio::AudioStreamType&gt;,true&gt;::\_Hashtable\_ebo\_helper&lt;std::hash&lt;mmi::audio::AudioStreamType&gt;const&amp;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x151e60](0x151e60.c) | \`std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x151e70](0x151e70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x151e80](0x151e80.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x151e90](0x151e90.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;::\_M\_next\` | 将调用转交给 \_M\_next。 | 已注释 | — |
| [0x151ea0](0x151ea0.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x151eb0](0x151eb0.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x151ec0](0x151ec0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::audio::AudioManagerRpcClientListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x151ed0](0x151ed0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x151ee0](0x151ee0.c) | \`std::make\_shared&lt;mmi::audio::AudioManager&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x151ef0](0x151ef0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x151f00](0x151f00.c) | \`std::equal\_to&lt;std::\_\_cxx11::string&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x151f10](0x151f10.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x151f20](0x151f20.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x151f30](0x151f30.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x151f40](0x151f40.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x151f50](0x151f50.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x151f60](0x151f60.c) | \`std::shared\_ptr&lt;mmi::cp::ICpManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x151f70](0x151f70.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x151f80](0x151f80.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x151f90](0x151f90.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x151fa0](0x151fa0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x151fb0](0x151fb0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x151fc0](0x151fc0.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x151fd0](0x151fd0.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x151fe0](0x151fe0.c) | \`mmi::audio::AlsaVolumeController::printSelems\` | 将调用转交给 printSelems。 | 已注释 | — |
| [0x151ff0](0x151ff0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::erase\` | vector：移除指定元素。 | 已注释 | — |
| [0x152000](0x152000.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::audio::AudioHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x152010](0x152010.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x152020](0x152020.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x152030](0x152030.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x152040](0x152040.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x152050](0x152050.c) | \`std::static\_pointer\_cast&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,void&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x152060](0x152060.c) | \`mmi::utils::Condition::wait&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::wait()::{lambda()#1}&gt;\` | 功能未能确认；可见对 wait、\_lambda 的调用。 | 未确认 | — |
| [0x152070](0x152070.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 将调用转交给 \_M\_insert\_bucket\_begin。 | 已注释 | — |
| [0x152080](0x152080.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x152090](0x152090.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1520a0](0x1520a0.c) | \`std::\_\_distance&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1520b0](0x1520b0.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1520c0](0x1520c0.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1520d0](0x1520d0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::audio::AudioManagerRpcClientListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1520e0](0x1520e0.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x1520f0](0x1520f0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x152100](0x152100.c) | \`std::initializer\_list&lt;cfcp\_adv\_channel\_t&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x152110](0x152110.c) | \`std::distance&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x152120](0x152120.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_Hashtable\` | 构造 \_Hashtable 对象。 | 已注释 | — |
| [0x152130](0x152130.c) | \`mmi::audio::AudioManagerService::getStorageMuteKey\[abi:cxx11\]\` | 将调用转交给 getStorageMuteKey\_abi\_cxx11\_，不传入参数。 | 已注释 | — |
| [0x152140](0x152140.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x152150](0x152150.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x152160](0x152160.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x152170](0x152170.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\~\_Hashtable\` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x152180](0x152180.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 将调用转交给 \_M\_insert\_bucket\_begin。 | 已注释 | — |
| [0x152190](0x152190.c) | \`mmi::utils::IRpcRequestHandler::IRpcRequestHandler\` | 构造 IRpcRequestHandler 对象。 | 已注释 | — |
| [0x1521a0](0x1521a0.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x1521b0](0x1521b0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x1521c0](0x1521c0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x1521d0](0x1521d0.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1521e0](0x1521e0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1521f0](0x1521f0.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x152200](0x152200.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioCPListener&gt;::construct&lt;mmi::audio::AudioCPListener,mmi::audio::AudioManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x152210](0x152210.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x152220](0x152220.c) | \`std::\_\_detail::\_AllocNode&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::operator()\` | \_AllocNode：执行函数调用运算。 | 已注释 | — |
| [0x152230](0x152230.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x152240](0x152240.c) | \`std::\_\_alloc\_on\_copy&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x152250](0x152250.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x152260](0x152260.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x152270](0x152270.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x152280](0x152280.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x152290](0x152290.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x1522a0](0x1522a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1522b0](0x1522b0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::audio::AudioManager&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1522c0](0x1522c0.c) | \`std::unordered\_map&lt;mmi::audio::AudioStreamType,std::\_\_cxx11::string,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | unordered\_map：返回尾后迭代器。 | 已注释 | — |
| [0x1522d0](0x1522d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::audio::AudioManager&gt;&gt;::destroy&lt;mmi::audio::AudioManager&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1522e0](0x1522e0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::capacity\` | vector：返回当前容量。 | 已注释 | — |
| [0x1522f0](0x1522f0.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x152300](0x152300.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x152310](0x152310.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x152320](0x152320.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x152330](0x152330.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x152340](0x152340.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x152350](0x152350.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_store\_code\` | 将调用转交给 \_M\_store\_code。 | 已注释 | — |
| [0x152360](0x152360.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x152370](0x152370.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x152380](0x152380.c) | \`std::make\_shared&lt;mmi::utils::Looper&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x152390](0x152390.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x1523a0](0x1523a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1523b0](0x1523b0.c) | \`std::\_Head\_base&lt;0ul,mmi::audio::AlsaVolumeController\*,false&gt;::\_Head\_base&lt;mmi::audio::AlsaVolumeController\*&amp;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x1523c0](0x1523c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;unsigned\_long&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1523d0](0x1523d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x1523e0](0x1523e0.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1523f0](0x1523f0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x152400](0x152400.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x152410](0x152410.c) | \`std::forward&lt;mmi::audio::AlsaVolumeController\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x152420](0x152420.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x152430](0x152430.c) | \`std::distance&lt;unsigned\_int\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x152440](0x152440.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x152450](0x152450.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x152460](0x152460.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x152470](0x152470.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x152480](0x152480.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x152490](0x152490.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1524a0](0x1524a0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x1524b0](0x1524b0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1524c0](0x1524c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1524d0](0x1524d0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1524e0](0x1524e0.c) | \`std::shared\_ptr&lt;mmi::audio::AudioCPListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1524f0](0x1524f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x152500](0x152500.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::clear\` | vector：清除内容。 | 已注释 | — |
| [0x152510](0x152510.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x152520](0x152520.c) | \`std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x152530](0x152530.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x152540](0x152540.c) | \`mmi::audio::AudioManager::onRpcNotify\` | AudioManager：处理 RpcNotify 事件。 | 已注释 | — |
| [0x152550](0x152550.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x152560](0x152560.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x152570](0x152570.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x152580](0x152580.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x152590](0x152590.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1525a0](0x1525a0.c) | \`std::\_\_copy\_move\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1525b0](0x1525b0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::audio::AudioManagerRpcClientListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1525c0](0x1525c0.c) | \`mmi::audio::AudioManagerService::triggleCustomerKey2\` | 将调用转交给 triggleCustomerKey2。 | 已注释 | — |
| [0x1525d0](0x1525d0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\_and\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1525e0](0x1525e0.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::audio::AlsaVolumeController\*,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::\_Tuple\_impl&lt;mmi::audio::AlsaVolumeController\*&amp;,mmi::audio::AudioManagerService::AlsaVolumeClean,void&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1525f0](0x1525f0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x152600](0x152600.c) | \`std::copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x152610](0x152610.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x152620](0x152620.c) | \`std::allocator&lt;mmi::audio::AudioManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x152630](0x152630.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x152640](0x152640.c) | \`std::pair&lt;std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false,false&gt;,bool&gt;::pair&lt;std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false,false&gt;,bool,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x152650](0x152650.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;int\_const\*,std::vector&lt;int,std::allocator&lt;int&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x152660](0x152660.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x152670](0x152670.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::registerHandler\` | 将调用转发给外部函数 mmi::utils::Looper::registerHandler。 | 外部符号 | — |
| [0x152680](0x152680.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x152690](0x152690.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1526a0](0x1526a0.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1526b0](0x1526b0.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_equals\` | 将调用转交给 \_M\_equals。 | 已注释 | — |
| [0x1526c0](0x1526c0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1526d0](0x1526d0.c) | \`&lt;EXTERNAL&gt;::\_\_extendsftf2\` | 将调用转发给外部函数 \_\_extendsftf2。 | 外部符号 | — |
| [0x1526e0](0x1526e0.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1526f0](0x1526f0.c) | \`std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x152700](0x152700.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x152710](0x152710.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x152720](0x152720.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x152730](0x152730.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x152740](0x152740.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x152750](0x152750.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;::destroy&lt;mmi::audio::AudioManagerRpcClientListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x152760](0x152760.c) | \`std::enable\_shared\_from\_this&lt;mmi::audio::AudioManager&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x152770](0x152770.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_id\_sizeof\` | 将调用转发给外部函数 snd\_mixer\_selem\_id\_sizeof。 | 外部符号 | — |
| [0x152780](0x152780.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x152790](0x152790.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x1527a0](0x1527a0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;,true&gt;::\~\_Hashtable\_ebo\_helper\` | 析构 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x1527b0](0x1527b0.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_close\` | 将调用转发给外部函数 snd\_mixer\_close。 | 外部符号 | — |
| [0x1527c0](0x1527c0.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;cfcp\_adv\_channel\_t\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1527d0](0x1527d0.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::AudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1527e0](0x1527e0.c) | \`std::weak\_ptr&lt;mmi::audio::AudioManager&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x1527f0](0x1527f0.c) | \`\_\_gnu\_cxx::\_\_ops::\_Iter\_equals\_val&lt;int\_const&gt;::\_Iter\_equals\_val\` | 构造 \_Iter\_equals\_val 对象。 | 已注释 | — |
| [0x152800](0x152800.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x152810](0x152810.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioCPListener&gt;::destroy&lt;mmi::audio::AudioCPListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x152820](0x152820.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_throw\` | 将调用转发给外部函数 \_\_cxa\_throw。 | 外部符号 | 子程序不返回 |
| [0x152830](0x152830.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x152840](0x152840.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x152850](0x152850.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_node\` | 将调用转交给 \_M\_find\_node。 | 已注释 | — |
| [0x152860](0x152860.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x152870](0x152870.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x152880](0x152880.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x152890](0x152890.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x1528a0](0x1528a0.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::\~shared\_lock\` | 析构 shared\_lock 对象。 | 已注释 | — |
| [0x1528b0](0x1528b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x1528c0](0x1528c0.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1528d0](0x1528d0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1528e0](0x1528e0.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::AudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x1528f0](0x1528f0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 将调用转发给外部函数 mmi::utils::getDefaultRpcClient。 | 外部符号 | 调用约定未知 |
| [0x152900](0x152900.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x152910](0x152910.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_node\` | 将调用转交给 \_M\_find\_node。 | 已注释 | — |
| [0x152920](0x152920.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioHandler&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x152930](0x152930.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x152940](0x152940.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x152950](0x152950.c) | \`std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x152960](0x152960.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 将调用转发给外部函数 mmi::utils::Message::what。 | 外部符号 | 调用约定未知 |
| [0x152970](0x152970.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x152980](0x152980.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x152990](0x152990.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1529a0](0x1529a0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1529b0](0x1529b0.c) | \`mmi::audio::AlsaVolumeController::find\_scontrol\` | AlsaVolumeController：查找 scontrol。 | 已注释 | — |
| [0x1529c0](0x1529c0.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x1529d0](0x1529d0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1529e0](0x1529e0.c) | \`std::allocator&lt;cfcp\_adv\_channel\_t&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1529f0](0x1529f0.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x152a00](0x152a00.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x152a10](0x152a10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x152a20](0x152a20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::destroy&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x152a30](0x152a30.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x152a40](0x152a40.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x152a50](0x152a50.c) | \`std::forward&lt;mmi::audio::AudioStreamType&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x152a60](0x152a60.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioCPListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x152a70](0x152a70.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x152a80](0x152a80.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::audio::AudioManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x152a90](0x152a90.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x152aa0](0x152aa0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x152ab0](0x152ab0.c) | \`std::swap&lt;mmi::cp::ICPPropertyListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x152ac0](0x152ac0.c) | \`std::allocate\_shared&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,mmi::audio::AudioManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x152ad0](0x152ad0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x152ae0](0x152ae0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x152af0](0x152af0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x152b00](0x152b00.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x152b10](0x152b10.c) | \`std::initializer\_list&lt;cfcp\_adv\_channel\_t&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x152b20](0x152b20.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h2\` | 将调用转交给 \_M\_h2。 | 已注释 | — |
| [0x152b30](0x152b30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x152b40](0x152b40.c) | \`std::shared\_ptr&lt;mmi::audio::IAudioManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x152b50](0x152b50.c) | \`std::\_\_addressof&lt;std::shared\_mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x152b60](0x152b60.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x152b70](0x152b70.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x152b80](0x152b80.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x152b90](0x152b90.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x152ba0](0x152ba0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::audio::AudioManagerRpcClientListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x152bb0](0x152bb0.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_eq\` | 将调用转交给 \_M\_eq。 | 已注释 | — |
| [0x152bc0](0x152bc0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x152bd0](0x152bd0.c) | \`std::initializer\_list&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x152be0](0x152be0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x152bf0](0x152bf0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 将调用转交给 \_M\_default\_initialize。 | 已注释 | — |
| [0x152c00](0x152c00.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x152c10](0x152c10.c) | \`std::\_\_niter\_base&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x152c20](0x152c20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x152c30](0x152c30.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x152c40](0x152c40.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_elem\_next\` | 将调用转发给外部函数 snd\_mixer\_elem\_next。 | 外部符号 | — |
| [0x152c50](0x152c50.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x152c60](0x152c60.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x152c70](0x152c70.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x152c80](0x152c80.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x152c90](0x152c90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x152ca0](0x152ca0.c) | \`std::get&lt;0ul,int\_const,std::pair&lt;bool,int&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x152cb0](0x152cb0.c) | \`std::\_\_detail::\_\_distance\_fw&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x152cc0](0x152cc0.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x152cd0](0x152cd0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x152ce0](0x152ce0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x152cf0](0x152cf0.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 功能未能确认。 | 未确认 | — |
| [0x152d00](0x152d00.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x152d10](0x152d10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::construct&lt;mmi::utils::Message&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x152d20](0x152d20.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x152d30](0x152d30.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x152d40](0x152d40.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x152d50](0x152d50.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x152d60](0x152d60.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x152d70](0x152d70.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Handler::Handler\` | 将调用转发给外部函数 mmi::utils::Handler::Handler。 | 外部符号 | — |
| [0x152d80](0x152d80.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x152d90](0x152d90.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x152da0](0x152da0.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x152db0](0x152db0.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::audio::AlsaVolumeController\*,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x152dc0](0x152dc0.c) | \`std::\_\_iterator\_category&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x152dd0](0x152dd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x152de0](0x152de0.c) | \`std::weak\_ptr&lt;mmi::utils::Handler&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x152df0](0x152df0.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_bkt\_for\_elements\` | 将调用转交给 \_M\_bkt\_for\_elements。 | 已注释 | — |
| [0x152e00](0x152e00.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\_aux\` | 将调用转交给 \_M\_rehash\_aux，不传入参数。 | 已注释 | — |
| [0x152e10](0x152e10.c) | \`std::forward&lt;mmi::audio::AudioManagerService::AlsaVolumeClean&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x152e20](0x152e20.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 将调用转交给 \_M\_check\_length。 | 已注释 | — |
| [0x152e30](0x152e30.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x152e40](0x152e40.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\_aux\` | 将调用转交给 \_M\_rehash\_aux，不传入参数。 | 已注释 | — |
| [0x152e50](0x152e50.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x152e60](0x152e60.c) | \`std::unordered\_map&lt;int,std::pair&lt;bool,int&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;&gt;::unordered\_map\` | 构造 unordered\_map 对象。 | 已注释 | — |
| [0x152e70](0x152e70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x152e80](0x152e80.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x152e90](0x152e90.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x152ea0](0x152ea0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x152eb0](0x152eb0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x152ec0](0x152ec0.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x152ed0](0x152ed0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x152ee0](0x152ee0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;cfcp\_adv\_channel\_t\_const\*,cfcp\_adv\_channel\_t\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x152ef0](0x152ef0.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x152f00](0x152f00.c) | \`std::allocator&lt;mmi::audio::AudioCPListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x152f10](0x152f10.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x152f20](0x152f20.c) | \`mmi::audio::AudioManagerService::recoveryMuteStatus\` | 将调用转交给 recoveryMuteStatus。 | 已注释 | — |
| [0x152f30](0x152f30.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x152f40](0x152f40.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_has\_playback\_switch\` | 将调用转发给外部函数 snd\_mixer\_selem\_has\_playback\_switch。 | 外部符号 | — |
| [0x152f50](0x152f50.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_Prime\_rehash\_policy\` | 构造 \_Prime\_rehash\_policy 对象。 | 已注释 | — |
| [0x152f60](0x152f60.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\` | 将调用转交给 \_M\_rehash。 | 已注释 | — |
| [0x152f70](0x152f70.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x152f80](0x152f80.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x152f90](0x152f90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::construct&lt;mmi::utils::Looper&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x152fa0](0x152fa0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x152fb0](0x152fb0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x152fc0](0x152fc0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_count：执行赋值操作。 | 已注释 | — |
| [0x152fd0](0x152fd0.c) | \`std::swap&lt;mmi::utils::ICFRpcClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x152fe0](0x152fe0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x152ff0](0x152ff0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x153000](0x153000.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x153010](0x153010.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x153020](0x153020.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::audio::AudioManagerRpcClientListener,mmi::audio::AudioManagerRpcClientListener&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x153030](0x153030.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x153040](0x153040.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x153050](0x153050.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x153060](0x153060.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x153070](0x153070.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x153080](0x153080.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x153090](0x153090.c) | \`std::copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x1530a0](0x1530a0.c) | \`std::allocator&lt;mmi::audio::AudioManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1530b0](0x1530b0.c) | \`mmi::audio::AlsaVolumeController::prepareDevices\` | 将调用转交给 prepareDevices。 | 已注释 | — |
| [0x1530c0](0x1530c0.c) | \`std::equal\_to&lt;int&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x1530d0](0x1530d0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1530e0](0x1530e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1530f0](0x1530f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::construct&lt;mmi::utils::Looper&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x153100](0x153100.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x153110](0x153110.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Message,mmi::utils::Message&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x153120](0x153120.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x153130](0x153130.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x153140](0x153140.c) | \`std::\_\_detail::operator==\` | \_\_detail：比较两个值是否相等。 | 已注释 | — |
| [0x153150](0x153150.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x153160](0x153160.c) | \`std::\_\_cxx11::string::\_M\_append\` | 将调用转交给 \_M\_append。 | 已注释 | — |
| [0x153170](0x153170.c) | \`std::mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x153180](0x153180.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x153190](0x153190.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::audio::AudioManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1531a0](0x1531a0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x1531b0](0x1531b0.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x1531c0](0x1531c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1531d0](0x1531d0.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x1531e0](0x1531e0.c) | \`std::forward&lt;int\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1531f0](0x1531f0.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x153200](0x153200.c) | \`std::unordered\_map&lt;mmi::audio::AudioStreamType,std::\_\_cxx11::string,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;&gt;::unordered\_map\` | 构造 unordered\_map 对象。 | 已注释 | — |
| [0x153210](0x153210.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x153220](0x153220.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::audio::AudioCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x153230](0x153230.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x153240](0x153240.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioManager&gt;::destroy&lt;mmi::audio::AudioManager&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x153250](0x153250.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x153260](0x153260.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x153270](0x153270.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x153280](0x153280.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x153290](0x153290.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x1532a0](0x1532a0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1532b0](0x1532b0.c) | \`mmi::audio::IAudioManager::IAudioManager\` | 构造 IAudioManager 对象。 | 已注释 | — |
| [0x1532c0](0x1532c0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_Hashtable\_ebo\_helper&lt;std::\_\_detail::\_Select1st\_const&amp;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x1532d0](0x1532d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1532e0](0x1532e0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,mmi::audio::AudioManager\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1532f0](0x1532f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x153300](0x153300.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_node\` | 将调用转交给 \_M\_find\_node。 | 已注释 | — |
| [0x153310](0x153310.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x153320](0x153320.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x153330](0x153330.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x153340](0x153340.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x153350](0x153350.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x153360](0x153360.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x153370](0x153370.c) | \`std::shared\_ptr&lt;mmi::audio::AudioHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x153380](0x153380.c) | \`std::char\_traits&lt;char&gt;::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x153390](0x153390.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1533a0](0x1533a0.c) | \`mmi::audio::AlsaVolumeController::isMute\` | 将调用转交给 isMute。 | 已注释 | — |
| [0x1533b0](0x1533b0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 将调用转交给 \_M\_extract。 | 已注释 | — |
| [0x1533c0](0x1533c0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioCPListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1533d0](0x1533d0.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::\_\_uniq\_ptr\_impl&lt;mmi::audio::AudioManagerService::AlsaVolumeClean&gt;\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x1533e0](0x1533e0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;,true&gt;::\_Hashtable\_ebo\_helper&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x1533f0](0x1533f0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x153400](0x153400.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;cfcp\_adv\_channel\_t&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x153410](0x153410.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x153420](0x153420.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findString\` | 将调用转发给外部函数 mmi::utils::Message::findString。 | 外部符号 | 调用约定未知 |
| [0x153430](0x153430.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x153440](0x153440.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x153450](0x153450.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x153460](0x153460.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x153470](0x153470.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x153480](0x153480.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x153490](0x153490.c) | \`std::shared\_ptr&lt;mmi::audio::IAudioManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1534a0](0x1534a0.c) | \`std::\_\_iterator\_category&lt;cfcp\_adv\_channel\_t\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1534b0](0x1534b0.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x1534c0](0x1534c0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1534d0](0x1534d0.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::audio::AlsaVolumeController\*,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1534e0](0x1534e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1534f0](0x1534f0.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::IAudioListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x153500](0x153500.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 将调用转交给 \_M\_insert\_unique\_node。 | 已注释 | — |
| [0x153510](0x153510.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::end\` | unordered\_map：返回尾后迭代器。 | 已注释 | — |
| [0x153520](0x153520.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x153530](0x153530.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x153540](0x153540.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x153558](0x153558.c) | \`FUN\_00153558\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x153588](0x153588.c) | \`FUN\_00153588\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x1535c0](0x1535c0.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00153558。 | 未确认 | — |
| [0x153608](0x153608.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x15360c](0x15360c.c) | \`FUN\_0015360c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x15362c](0x15362c.c) | \`FUN\_0015362c\` | 功能未能确认；可见调用方 std::mutex::lock。 | 未确认 | — |
| [0x153668](0x153668.c) | \`FUN\_00153668\` | 功能未能确认；可见调用方 std::mutex::unlock。 | 未确认 | — |
| [0x1536a4](0x1536a4.c) | \`FUN\_001536a4\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x1536d4](0x1536d4.c) | \`FUN\_001536d4\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x153704](0x153704.c) | \`FUN\_00153704\` | 功能未能确认。 | 未确认 | — |
| [0x153740](0x153740.c) | \`FUN\_00153740\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x153770](0x153770.c) | \`FUN\_00153770\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x1537bc](0x1537bc.c) | \`FUN\_001537bc\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_add\_ref\_copy。 | 未确认 | — |
| [0x15380c](0x15380c.c) | \`mmi::audio::AudioManager::AudioManager\` | 构造 AudioManager 对象。 | 已注释 | — |
| [0x153aa0](0x153aa0.c) | \`mmi::audio::AudioManager::\~AudioManager\` | 析构 AudioManager 对象。 | 已注释 | — |
| [0x153bc4](0x153bc4.c) | \`mmi::audio::AudioManager::\~AudioManager\` | 析构 AudioManager 对象。 | 已注释 | — |
| [0x153bec](0x153bec.c) | \`mmi::audio::AudioManager::adjustVolume\` | 功能未能确认；可见对 data、shared\_ptr 的调用。 | 未确认 | — |
| [0x153d50](0x153d50.c) | \`mmi::audio::AudioManager::setVolume\` | AudioManager：设置 音量。 | 已注释 | — |
| [0x153da0](0x153da0.c) | \`mmi::audio::AudioManager::setVolumePercent\` | AudioManager：设置 VolumePercent。 | 已注释 | — |
| [0x153ef0](0x153ef0.c) | \`mmi::audio::AudioManager::getVolume\` | AudioManager：读取 音量。 | 已注释 | — |
| [0x153f60](0x153f60.c) | \`mmi::audio::AudioManager::getVolumePercent\` | AudioManager：读取 VolumePercent。 | 已注释 | — |
| [0x1540e8](0x1540e8.c) | \`mmi::audio::AudioManager::mute\` | 功能未能确认；可见对 data、shared\_ptr 的调用。 | 未确认 | — |
| [0x1541e4](0x1541e4.c) | \`mmi::audio::AudioManager::unmute\` | 功能未能确认；可见对 data、shared\_ptr 的调用。 | 未确认 | — |
| [0x15436c](0x15436c.c) | \`mmi::audio::AudioManager::addListener\` | AudioManager：添加 Listener。 | 已注释 | — |
| [0x15450c](0x15450c.c) | \`mmi::audio::AudioManager::removeListener\` | AudioManager：移除 Listener。 | 已注释 | — |
| [0x1546c8](0x1546c8.c) | \`mmi::audio::AudioManager::onRpcNotify\` | AudioManager：处理 RpcNotify 事件。 | 已注释 | — |
| [0x154bd4](0x154bd4.c) | \`mmi::audio::AudioManager::requestAudioFocus\` | 直接返回常量 0xfffffffe。 | 已注释 | — |
| [0x154bec](0x154bec.c) | \`mmi::audio::AudioManager::abandonAudioFocus\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x154c04](0x154c04.c) | \`mmi::audio::defaultAudioManager\` | 功能未能确认；可见对 lock\_guard、lock 的调用。 | 未确认 | — |
| [0x154cc0](0x154cc0.c) | \`FUN\_00154cc0\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x154d3c](0x154d3c.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_00154cc0。 | 已注释 | — |
| [0x154d58](0x154d58.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x154dcc](0x154dcc.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x154de4](0x154de4.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x154dfc](0x154dfc.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x154e24](0x154e24.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x154e60](0x154e60.c) | \`std::char\_traits&lt;char&gt;::move\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x154ea0](0x154ea0.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x154ef0](0x154ef0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 功能未能确认；可见对 \_M\_get\_use\_count 的调用。 | 未确认 | — |
| [0x154f80](0x154f80.c) | \`std::mutex::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x154fb8](0x154fb8.c) | \`std::mutex::unlock\` | 将调用转交给 FUN\_00153668。 | 已注释 | — |
| [0x154fd8](0x154fd8.c) | \`std::\_\_shared\_mutex\_pthread::lock\` | 功能未能确认；可见对 pthread\_rwlock\_wrlock、std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x155010](0x155010.c) | \`std::\_\_shared\_mutex\_pthread::unlock\` | 将调用转交给 pthread\_rwlock\_unlock。 | 已注释 | — |
| [0x155034](0x155034.c) | \`std::\_\_shared\_mutex\_pthread::lock\_shared\` | 功能未能确认；可见对 pthread\_rwlock\_rdlock、std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x15507c](0x15507c.c) | \`std::\_\_shared\_mutex\_pthread::unlock\_shared\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x15509c](0x15509c.c) | \`std::shared\_mutex::lock\` | 将调用转交给 \_\_shared\_mutex\_pthread::lock。 | 已注释 | — |
| [0x1550bc](0x1550bc.c) | \`std::shared\_mutex::unlock\` | 将调用转交给 \_\_shared\_mutex\_pthread::unlock。 | 已注释 | — |
| [0x1550dc](0x1550dc.c) | \`std::shared\_mutex::lock\_shared\` | 将调用转交给 \_\_shared\_mutex\_pthread::lock\_shared。 | 已注释 | — |
| [0x1550fc](0x1550fc.c) | \`std::shared\_mutex::unlock\_shared\` | 将调用转交给 \_\_shared\_mutex\_pthread::unlock\_shared。 | 已注释 | — |
| [0x15511c](0x15511c.c) | \`mmi::utils::ICFRpcClientListener::ICFRpcClientListener\` | 构造 ICFRpcClientListener 对象。 | 已注释 | — |
| [0x155144](0x155144.c) | \`mmi::audio::AudioManagerRpcClientListener::AudioManagerRpcClientListener\` | 构造 AudioManagerRpcClientListener 对象。 | 已注释 | — |
| [0x155188](0x155188.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1551d0](0x1551d0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1551f4](0x1551f4.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15521c](0x15521c.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15523c](0x15523c.c) | \`mmi::audio::AudioManagerRpcClientListener::onNotify\` | AudioManagerRpcClientListener：处理 Notify 事件。 | 已注释 | — |
| [0x1552a8](0x1552a8.c) | \`mmi::audio::IAudioManager::IAudioManager\` | 构造 IAudioManager 对象。 | 已注释 | — |
| [0x1552d0](0x1552d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1552f4](0x1552f4.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x155314](0x155314.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x155338](0x155338.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x155358](0x155358.c) | \`std::\_\_shared\_mutex\_pthread::\_\_shared\_mutex\_pthread\` | 构造 \_\_shared\_mutex\_pthread 对象。 | 已注释 | — |
| [0x1553c4](0x1553c4.c) | \`std::shared\_mutex::shared\_mutex\` | 构造 shared\_mutex 对象。 | 已注释 | — |
| [0x1553e4](0x1553e4.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x155408](0x155408.c) | \`std::shared\_ptr&lt;mmi::audio::AudioManagerRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x155428](0x155428.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x155470](0x155470.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x155498](0x155498.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1554bc](0x1554bc.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1554dc](0x1554dc.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_always\_equal\` | 直接返回常量 1。 | 已注释 | — |
| [0x1554e4](0x1554e4.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x155508](0x155508.c) | \`std::shared\_ptr&lt;mmi::audio::IAudioListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x155528](0x155528.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::IAudioListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x15554c](0x15554c.c) | \`std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x15556c](0x15556c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x155590](0x155590.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1555b0](0x1555b0.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::IAudioListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1555f8](0x1555f8.c) | \`std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x155620](0x155620.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x155644](0x155644.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x155660](0x155660.c) | \`std::weak\_ptr&lt;mmi::audio::IAudioManager&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x155680](0x155680.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1556a4](0x1556a4.c) | \`std::shared\_ptr&lt;mmi::audio::IAudioManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1556c4](0x1556c4.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1556e8](0x1556e8.c) | \`std::shared\_ptr&lt;mmi::audio::AudioManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x155708](0x155708.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x155760](0x155760.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x155790](0x155790.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1557b0](0x1557b0.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x1557d8](0x1557d8.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x1557f0](0x1557f0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x155810](0x155810.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x155844](0x155844.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x155878](0x155878.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x15589c](0x15589c.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x1558d4](0x1558d4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15591c](0x15591c.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::AudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x155940](0x155940.c) | \`std::weak\_ptr&lt;mmi::audio::AudioManager&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x155960](0x155960.c) | \`std::weak\_ptr&lt;mmi::audio::AudioManager&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x155980](0x155980.c) | \`std::enable\_shared\_from\_this&lt;mmi::audio::AudioManager&gt;::enable\_shared\_from\_this\` | 构造 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x1559a0](0x1559a0.c) | \`std::enable\_shared\_from\_this&lt;mmi::audio::AudioManager&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x1559c0](0x1559c0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1559e0](0x1559e0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x155a40](0x155a40.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x155a60](0x155a60.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x155a80](0x155a80.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x155ad0](0x155ad0.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x155af4](0x155af4.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x155b30](0x155b30.c) | \`std::make\_shared&lt;mmi::audio::AudioManagerRpcClientListener,mmi::audio::AudioManager\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x155b94](0x155b94.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x155bd0](0x155bd0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x155bec](0x155bec.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::reset\` | 功能未能确认；可见对 \_\_shared\_ptr、swap 的调用。 | 未确认 | — |
| [0x155c20](0x155c20.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x155c40](0x155c40.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x155c60](0x155c60.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x155cd0](0x155cd0.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x155d20](0x155d20.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x155d84](0x155d84.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x155da0](0x155da0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x155dc8](0x155dc8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x155de4](0x155de4.c) | \`mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::get\` | 功能未能确认；可见对 get 的调用。 | 未确认 | — |
| [0x155e0c](0x155e0c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x155e2c](0x155e2c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x155e7c](0x155e7c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x155ea4](0x155ea4.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x155ec8](0x155ec8.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x155f14](0x155f14.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x155f44](0x155f44.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x155f68](0x155f68.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x155f90](0x155f90.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x155fd4](0x155fd4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x155ffc](0x155ffc.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x156014](0x156014.c) | \`std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x156048](0x156048.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x156088](0x156088.c) | \`std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;::weak\_ptr&lt;mmi::audio::IAudioListener,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x1560b0](0x1560b0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x1560e4](0x1560e4.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::push\_back\` | vector：在末尾添加元素。 | 已注释 | — |
| [0x156114](0x156114.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;::operator-&gt;\` | \_\_normal\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x15612c](0x15612c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x15615c](0x15615c.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::erase\` | vector：移除指定元素。 | 已注释 | — |
| [0x1561b0](0x1561b0.c) | \`std::make\_shared&lt;mmi::utils::Message&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x156204](0x156204.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::shared\_lock\` | 构造 shared\_lock 对象。 | 已注释 | — |
| [0x156248](0x156248.c) | \`std::shared\_lock&lt;std::shared\_mutex&gt;::\~shared\_lock\` | 析构 shared\_lock 对象。 | 已注释 | — |
| [0x15627c](0x15627c.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x1562c4](0x1562c4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::audio::IAudioListener,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1562e0](0x1562e0.c) | \`std::weak\_ptr&lt;mmi::audio::IAudioManager&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x156314](0x156314.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x156338](0x156338.c) | \`std::make\_shared&lt;mmi::audio::AudioManager&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x15638c](0x15638c.c) | \`std::shared\_ptr&lt;mmi::audio::IAudioManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1563c8](0x1563c8.c) | \`std::weak\_ptr&lt;mmi::audio::IAudioManager&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1563f0](0x1563f0.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x156408](0x156408.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x156450](0x156450.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x156470](0x156470.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x156488](0x156488.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x1564c0](0x1564c0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x156550](0x156550.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x156578](0x156578.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::AudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1565a4](0x1565a4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1565d0](0x1565d0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x156610](0x156610.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x156658](0x156658.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x156684](0x156684.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1566a4](0x1566a4.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1566c4](0x1566c4.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x156714](0x156714.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x156728](0x156728.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x156754](0x156754.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 size、length 的调用。 | 未确认 | — |
| [0x1567a0](0x1567a0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1567b4](0x1567b4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1567f8](0x1567f8.c) | \`std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x156818](0x156818.c) | \`std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x156838](0x156838.c) | \`std::forward&lt;mmi::audio::AudioManager\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x15684c](0x15684c.c) | \`std::allocate\_shared&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,mmi::audio::AudioManager\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x156890](0x156890.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::audio::AudioManagerRpcClientListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1568a4](0x1568a4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1568e8](0x1568e8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x156904](0x156904.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x156948](0x156948.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15695c](0x15695c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x156970](0x156970.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x156990](0x156990.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1569b8](0x1569b8.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x156a08](0x156a08.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x156a20](0x156a20.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x156a58](0x156a58.c) | \`std::distance&lt;unsigned\_int\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x156a94](0x156a94.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_range\_initialize&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x156b34](0x156b34.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x156b48](0x156b48.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x156b74](0x156b74.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x156b94](0x156b94.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x156bb4](0x156bb4.c) | \`std::forward&lt;unsigned\_long&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x156bc8](0x156bc8.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x156c0c](0x156c0c.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x156c28](0x156c28.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x156c40](0x156c40.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x156c5c](0x156c5c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x156c78](0x156c78.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::get\` | 功能未能确认；可见对 wait、lock\_guard 的调用。 | 未确认 | — |
| [0x156d14](0x156d14.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x156d34](0x156d34.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x156d54](0x156d54.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x156da0](0x156da0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x156db4](0x156db4.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x156de0](0x156de0.c) | \`std::\_\_addressof&lt;std::shared\_mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x156df4](0x156df4.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、shared\_mutex::lock 的调用。 | 未确认 | — |
| [0x156e54](0x156e54.c) | \`std::unique\_lock&lt;std::shared\_mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、shared\_mutex::unlock 的调用。 | 未确认 | — |
| [0x156eb0](0x156eb0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x156ed8](0x156ed8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x156eec](0x156eec.c) | \`std::shared\_ptr&lt;mmi::audio::IAudioListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x156f1c](0x156f1c.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x156f34](0x156f34.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::IAudioListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::audio::IAudioListener,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x156f7c](0x156f7c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x156fd0](0x156fd0.c) | \`std::move&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x156fe4](0x156fe4.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::emplace\_back&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | vector：在末尾就地构造元素。 | 已注释 | — |
| [0x157084](0x157084.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x1570b4](0x1570b4.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x1570f8](0x1570f8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;::operator+\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x157138](0x157138.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\_M\_erase\` | 功能未能确认；可见对 end 的调用。 | 未确认 | — |
| [0x1571e4](0x1571e4.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x157204](0x157204.c) | \`std::allocator&lt;mmi::utils::Message&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x157224](0x157224.c) | \`std::allocate\_shared&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x157254](0x157254.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x15727c](0x15727c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::audio::IAudioListener,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x157298](0x157298.c) | \`std::shared\_ptr&lt;mmi::audio::IAudioManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1572c8](0x1572c8.c) | \`std::allocator&lt;mmi::audio::AudioManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1572e8](0x1572e8.c) | \`std::allocator&lt;mmi::audio::AudioManager&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x157308](0x157308.c) | \`std::allocate\_shared&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x157338](0x157338.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::audio::AudioManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15734c](0x15734c.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x157390](0x157390.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1573d0](0x1573d0.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x15740c](0x15740c.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x15745c](0x15745c.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x157478](0x157478.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x15748c](0x15748c.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x1574fc](0x1574fc.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x157510](0x157510.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x157524](0x157524.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x157548](0x157548.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x15756c](0x15756c.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x157590](0x157590.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1575cc](0x1575cc.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1575e8](0x1575e8.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x157620](0x157620.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x157640](0x157640.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x15767c](0x15767c.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1576a4](0x1576a4.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 功能未能确认；可见对 \_M\_check\_length、size 的调用。 | 未确认 | — |
| [0x157958](0x157958.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15796c](0x15796c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1579c8](0x1579c8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1579dc](0x1579dc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1579f0](0x1579f0.c) | \`std::shared\_ptr&lt;mmi::audio::AudioManagerRpcClientListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,mmi::audio::AudioManager\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x157a3c](0x157a3c.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::audio::AudioManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x157a50](0x157a50.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::audio::AudioManagerRpcClientListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x157aac](0x157aac.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x157af0](0x157af0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x157b08](0x157b08.c) | \`std::move&lt;mmi::utils::ICFRpcClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x157b1c](0x157b1c.c) | \`std::swap&lt;mmi::utils::ICFRpcClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x157b70](0x157b70.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x157bb0](0x157bb0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x157bf0](0x157bf0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x157c2c](0x157c2c.c) | \`std::initializer\_list&lt;unsigned\_int&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x157c44](0x157c44.c) | \`std::\_\_iterator\_category&lt;unsigned\_int\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x157c58](0x157c58.c) | \`std::\_\_distance&lt;unsigned\_int\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x157c80](0x157c80.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x157cb8](0x157cb8.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_int\_const\*,unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x157ce8](0x157ce8.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x157d10](0x157d10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x157d24](0x157d24.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x157d38](0x157d38.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x157d84](0x157d84.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x157d9c](0x157d9c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x157db4](0x157db4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x157dd0](0x157dd0.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::wait()::{lambda()#1}::operator()\` | 功能未能确认；可见对 lambda 的调用。 | 未确认 | — |
| [0x157dec](0x157dec.c) | \`mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::wait\` | 功能未能确认；可见对 unique\_lock、wait 的调用。 | 未确认 | — |
| [0x157e48](0x157e48.c) | \`std::optional&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 功能未能确认；可见对 \_M\_get 的调用。 | 未确认 | — |
| [0x157e64](0x157e64.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_propagate\_on\_copy\_assign\` | 直接返回常量 0。 | 已注释 | — |
| [0x157e6c](0x157e6c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x158164](0x158164.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x15819c](0x15819c.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1581bc](0x1581bc.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x1581f8](0x1581f8.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x158220](0x158220.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15828c](0x15828c.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x1582d4](0x1582d4.c) | \`std::forward&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1582e8](0x1582e8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x158320](0x158320.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\_M\_realloc\_insert&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x158538](0x158538.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::back\` | vector：访问末尾元素。 | 已注释 | — |
| [0x158570](0x158570.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x158598](0x158598.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;const\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x1585ac](0x1585ac.c) | \`std::move&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | — |
| [0x1585f4](0x1585f4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15861c](0x15861c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x158630](0x158630.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x158644](0x158644.c) | \`std::shared\_ptr&lt;mmi::utils::Message&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x158674](0x158674.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1586e0](0x1586e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioManager&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1586f4](0x1586f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioManager&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x158708](0x158708.c) | \`std::shared\_ptr&lt;mmi::audio::AudioManager&gt;::shared\_ptr&lt;std::allocator&lt;mmi::audio::AudioManager&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x158738](0x158738.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::audio::AudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15874c](0x15874c.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::audio::AudioManager,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1587a8](0x1587a8.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::IAudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1587ec](0x1587ec.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x158850](0x158850.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x158870](0x158870.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1588a0](0x1588a0.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x1588bc](0x1588bc.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1588e4](0x1588e4.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x158930](0x158930.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x158a88](0x158a88.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x158ab0](0x158ab0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x158ad8](0x158ad8.c) | \`std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x158af8](0x158af8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x158b0c](0x158b0c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x158b3c](0x158b3c.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x158b84](0x158b84.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x158c10](0x158c10.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x158c5c](0x158c5c.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,mmi::audio::AudioManager\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x158cf8](0x158cf8.c) | \`std::move&lt;mmi::utils::ICFRpcClientListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x158d0c](0x158d0c.c) | \`std::swap&lt;mmi::utils::ICFRpcClientListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x158d60](0x158d60.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x158d88](0x158d88.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x158db8](0x158db8.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x158de0](0x158de0.c) | \`std::uninitialized\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x158e14](0x158e14.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x158e2c](0x158e2c.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x158ec8](0x158ec8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x158ee0](0x158ee0.c) | \`std::unique\_lock&lt;std::mutex&gt;::unique\_lock\` | 构造 unique\_lock 对象。 | 已注释 | — |
| [0x158f2c](0x158f2c.c) | \`std::unique\_lock&lt;std::mutex&gt;::\~unique\_lock\` | 析构 unique\_lock 对象。 | 已注释 | — |
| [0x158f5c](0x158f5c.c) | \`mmi::utils::Condition::wait&lt;mmi::utils::CFSharedState&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::wait()::{lambda()#1}&gt;\` | 功能未能确认；可见对 wait、lambda 的调用。 | 未确认 | — |
| [0x158fa8](0x158fa8.c) | \`std::\_Optional\_base&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x158fbc](0x158fbc.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x158fd0](0x158fd0.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x158fe8](0x158fe8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::clear\` | vector：清除内容。 | 已注释 | — |
| [0x159014](0x159014.c) | \`std::\_\_alloc\_on\_copy&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15903c](0x15903c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::capacity\` | vector：返回当前容量。 | 已注释 | — |
| [0x159064](0x159064.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x159094](0x159094.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x1590c4](0x1590c4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\_and\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x159148](0x159148.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x15916c](0x15916c.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | — |
| [0x1591b4](0x1591b4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x1591dc](0x1591dc.c) | \`std::\_Destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x159208](0x159208.c) | \`std::copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x159250](0x159250.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_char\*,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x159280](0x159280.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1592a0](0x1592a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1592b4](0x1592b4.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1592e4](0x1592e4.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1592fc](0x1592fc.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x159364](0x159364.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x15939c](0x15939c.c) | \`std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x1593c4](0x1593c4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;::construct&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x159410](0x159410.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x1594dc](0x1594dc.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x159520](0x159520.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x159558](0x159558.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x1595a8](0x1595a8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;::operator-\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x1595ec](0x1595ec.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x159600](0x159600.c) | \`std::\_\_copy\_move\_a2&lt;true,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x159668](0x159668.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;::destroy&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15968c](0x15968c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15970c](0x15970c.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::audio::AudioManager&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15978c](0x15978c.c) | \`std::move&lt;mmi::audio::IAudioManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1597a0](0x1597a0.c) | \`std::swap&lt;mmi::audio::IAudioManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1597f4](0x1597f4.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x159810](0x159810.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x159834](0x159834.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x159848](0x159848.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x159934](0x159934.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x159950](0x159950.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x1599a8](0x1599a8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1599bc](0x1599bc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1599e0](0x1599e0.c) | \`std::\_\_addressof&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1599f4](0x1599f4.c) | \`std::\_Destroy&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | 功能未能确认；可见对 weak\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x159a14](0x159a14.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x159a48](0x159a48.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,mmi::audio::AudioManager\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x159b6c](0x159b6c.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioManagerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::audio::AudioManagerRpcClientListener,mmi::audio::AudioManagerRpcClientListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x159b84](0x159b84.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x159b9c](0x159b9c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x159bc0](0x159bc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x159c10](0x159c10.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x159c3c](0x159c3c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x159d60](0x159d60.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x159d78](0x159d78.c) | \`std::\_\_addressof&lt;std::mutex&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x159d8c](0x159d8c.c) | \`std::unique\_lock&lt;std::mutex&gt;::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mutex::lock 的调用。 | 未确认 | — |
| [0x159dec](0x159dec.c) | \`std::unique\_lock&lt;std::mutex&gt;::unlock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error、mutex::unlock 的调用。 | 未确认 | — |
| [0x159e48](0x159e48.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_erase\_at\_end\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x159e98](0x159e98.c) | \`std::\_\_do\_alloc\_on\_copy&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x159eb4](0x159eb4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x159edc](0x159edc.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x159f14](0x159f14.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x159f44](0x159f44.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x159f6c](0x159f6c.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x159f80](0x159f80.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x159fe8](0x159fe8.c) | \`std::\_Destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15a010](0x15a010.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x15a024](0x15a024.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x15a078](0x15a078.c) | \`std::uninitialized\_copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15a0ac](0x15a0ac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15a0c0](0x15a0c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15a0e4](0x15a0e4.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::IAudioListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x15a140](0x15a140.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15a160](0x15a160.c) | \`std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x15a18c](0x15a18c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15a1b4](0x15a1b4.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::move\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x15a1d8](0x15a1d8.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x15a208](0x15a208.c) | \`std::\_\_niter\_base&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::vector&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x15a228](0x15a228.c) | \`std::\_\_copy\_move\_a&lt;true,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x15a258](0x15a258.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15a368](0x15a368.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Message,mmi::utils::Message&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x15a3dc](0x15a3dc.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x15a4ec](0x15a4ec.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::audio::AudioManager,mmi::audio::AudioManager&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x15a560](0x15a560.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x15a57c](0x15a57c.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15a5a4](0x15a5a4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15a5b8](0x15a5b8.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15a5dc](0x15a5dc.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15a5fc](0x15a5fc.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x15a63c](0x15a63c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15a684](0x15a684.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x15a6a4](0x15a6a4.c) | \`std::move&lt;std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15a6b8](0x15a6b8.c) | \`std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15a6e0](0x15a6e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15a700](0x15a700.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15a720](0x15a720.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15a7d4](0x15a7d4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15a7f4](0x15a7f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15a808](0x15a808.c) | \`std::copy&lt;unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x15a850](0x15a850.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15a874](0x15a874.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15a894](0x15a894.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x15a8d4](0x15a8d4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15a91c](0x15a91c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x15a93c](0x15a93c.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15a950](0x15a950.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15a978](0x15a978.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |

<a id="range-2"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x15a998](0x15a998.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15a9b8](0x15a9b8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;unsigned\_long&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15aa6c](0x15aa6c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15aa8c](0x15aa8c.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15aab4](0x15aab4.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x15aae8](0x15aae8.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x15ab08](0x15ab08.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x15ab28](0x15ab28.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x15ab5c](0x15ab5c.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15ab74](0x15ab74.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x15ab88](0x15ab88.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x15abbc](0x15abbc.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15abe8](0x15abe8.c) | \`std::move&lt;std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15abfc](0x15abfc.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x15ac2c](0x15ac2c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15ac48](0x15ac48.c) | \`std::\_Vector\_base&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x15ac5c](0x15ac5c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15acac](0x15acac.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x15acd0](0x15acd0.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x15ad04](0x15ad04.c) | \`std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15ad2c](0x15ad2c.c) | \`std::\_\_copy\_move&lt;true,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x15ada8](0x15ada8.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Message&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15adcc](0x15adcc.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15adec](0x15adec.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x15ae2c](0x15ae2c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15ae74](0x15ae74.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x15ae94](0x15ae94.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Message&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15aea8](0x15aea8.c) | \`std::allocator&lt;mmi::utils::Message&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15aed0](0x15aed0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15aef0](0x15aef0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15af10](0x15af10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15afb0](0x15afb0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15afd0](0x15afd0.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x15afe8](0x15afe8.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Message&gt;::\_M\_weak\_assign&lt;mmi::utils::Message&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x15b018](0x15b018.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::audio::AudioManager&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15b03c](0x15b03c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x15b05c](0x15b05c.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x15b09c](0x15b09c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15b0e4](0x15b0e4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x15b104](0x15b104.c) | \`std::move&lt;std::allocator&lt;mmi::audio::AudioManager&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x15b118](0x15b118.c) | \`std::allocator&lt;mmi::audio::AudioManager&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15b140](0x15b140.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioManager&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15b160](0x15b160.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x15b180](0x15b180.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15b220](0x15b220.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15b240](0x15b240.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x15b258](0x15b258.c) | \`std::enable\_shared\_from\_this&lt;mmi::audio::AudioManager&gt;::\_M\_weak\_assign&lt;mmi::audio::AudioManager&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x15b288](0x15b288.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15b29c](0x15b29c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15b2e8](0x15b2e8.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x15b328](0x15b328.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15b33c](0x15b33c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15b350](0x15b350.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15b378](0x15b378.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15b3b8](0x15b3b8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15b3e8](0x15b3e8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x15b3fc](0x15b3fc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15b414](0x15b414.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x15b43c](0x15b43c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15b45c](0x15b45c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;&gt;::construct&lt;mmi::audio::AudioManagerRpcClientListener,mmi::audio::AudioManager\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15b494](0x15b494.c) | \`std::\_\_miter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x15b4a8](0x15b4a8.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x15b4fc](0x15b4fc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15b510](0x15b510.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15b524](0x15b524.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15b54c](0x15b54c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15b58c](0x15b58c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15b5bc](0x15b5bc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x15b5d0](0x15b5d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15b5e8](0x15b5e8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x15b610](0x15b610.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15b630](0x15b630.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15b668](0x15b668.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15b6b4](0x15b6b4.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x15b6e0](0x15b6e0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x15b6f4](0x15b6f4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x15b708](0x15b708.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x15b760](0x15b760.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15b774](0x15b774.c) | \`std::\_\_uninitialized\_copy&lt;false&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15b81c](0x15b81c.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::IAudioListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x15b86c](0x15b86c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15b880](0x15b880.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15b894](0x15b894.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15b8bc](0x15b8bc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15b8fc](0x15b8fc.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15b92c](0x15b92c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x15b940](0x15b940.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15b958](0x15b958.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x15b980](0x15b980.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15b9a0](0x15b9a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::construct&lt;mmi::utils::Message&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15b9c8](0x15b9c8.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x15ba20](0x15ba20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15ba34](0x15ba34.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15ba48](0x15ba48.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x15ba70](0x15ba70.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x15bab0](0x15bab0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x15bae0](0x15bae0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x15baf4](0x15baf4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioManager&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15bb0c](0x15bb0c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x15bb34](0x15bb34.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x15bb54](0x15bb54.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::audio::AudioManager&gt;&gt;::construct&lt;mmi::audio::AudioManager&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x15bb7c](0x15bb7c.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::AudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x15bbd4](0x15bbd4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15bc24](0x15bc24.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15bc38](0x15bc38.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15bc5c](0x15bc5c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15bc84](0x15bc84.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::audio::AudioManagerRpcClientListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x15bca0](0x15bca0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;::construct&lt;mmi::audio::AudioManagerRpcClientListener,mmi::audio::AudioManager\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15bcec](0x15bcec.c) | \`std::\_\_niter\_base&lt;unsigned\_int\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x15bd00](0x15bd00.c) | \`std::\_\_niter\_base&lt;unsigned\_int\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x15bd14](0x15bd14.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_int\_const\*,unsigned\_int\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x15bd48](0x15bd48.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15bda4](0x15bda4.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15bdb8](0x15bdb8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15bddc](0x15bddc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15be04](0x15be04.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x15be20](0x15be20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15beb8](0x15beb8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15becc](0x15becc.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x15bf14](0x15bf14.c) | \`std::operator!=\` | std：比较两个值是否不同。 | 已注释 | 调用约定未知 |
| [0x15bf44](0x15bf44.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;::operator++\` | move\_iterator：执行递增操作。 | 已注释 | — |
| [0x15bf6c](0x15bf6c.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;::operator\*\` | 解引用 move\_iterator 以访问所指对象。 | 已注释 | — |
| [0x15bf84](0x15bf84.c) | \`std::\_Construct&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;,std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;&gt;\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | 调用约定未知 |
| [0x15bfcc](0x15bfcc.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x15c01c](0x15c01c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15c06c](0x15c06c.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15c080](0x15c080.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15c0a4](0x15c0a4.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15c0cc](0x15c0cc.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x15c0e8](0x15c0e8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15c10c](0x15c10c.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x15c12c](0x15c12c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::construct&lt;mmi::utils::Message&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15c1b8](0x15c1b8.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x15c1d8](0x15c1d8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x15c23c](0x15c23c.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x15c250](0x15c250.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x15c274](0x15c274.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioManager&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x15c29c](0x15c29c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::audio::AudioManager&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x15c2b8](0x15c2b8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioManager&gt;::construct&lt;mmi::audio::AudioManager&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x15c318](0x15c318.c) | \`std::\_\_weak\_ptr&lt;mmi::audio::AudioManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x15c338](0x15c338.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15c34c](0x15c34c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::audio::AudioManagerRpcClientListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x15c360](0x15c360.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_int&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x15c3c4](0x15c3c4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15c3dc](0x15c3dc.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x15c3f0](0x15c3f0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x15c448](0x15c448.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x15c49c](0x15c49c.c) | \`std::move\_iterator&lt;std::weak\_ptr&lt;mmi::audio::IAudioListener&gt;\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x15c4b4](0x15c4b4.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x15c4f4](0x15c4f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15c508](0x15c508.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Message&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x15c51c](0x15c51c.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15c53c](0x15c53c.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15c560](0x15c560.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_weak\_count：获取共享引用计数。 | 已注释 | — |
| [0x15c598](0x15c598.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x15c5b8](0x15c5b8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::audio::AudioManager&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x15c5cc](0x15c5cc.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x15c620](0x15c620.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_initialize\` | 功能未能确认；可见对 \_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x15c670](0x15c670.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15c69c](0x15c69c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x15c6dc](0x15c6dc.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x15c738](0x15c738.c) | \`std::\_\_uninitialized\_default\_n\_a&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15c760](0x15c760.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x15c788](0x15c788.c) | \`std::\_\_uninitialized\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15c7b4](0x15c7b4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15c7cc](0x15c7cc.c) | \`std::\_\_uninitialized\_default\_n\_1&lt;true&gt;::\_\_uninit\_default\_n&lt;unsigned\_char\*,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x15c7fc](0x15c7fc.c) | \`std::fill\_n&lt;unsigned\_char\*,unsigned\_long,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x15c82c](0x15c82c.c) | \`std::\_\_fill\_n\_a&lt;unsigned\_long,unsigned\_char&gt;\` | 功能未能确认；可见返回表达式 param\_1 + param\_2。 | 未确认 | 调用约定未知 |
| [0x15c870](0x15c870.c) | \`std::\_\_fill\_a&lt;unsigned\_char&gt;\` | 功能未能确认；可见对 memset 的调用。 | 未确认 | 调用约定未知 |
| [0x15c8cc](0x15c8cc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15c90c](0x15c90c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15c934](0x15c934.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x15c978](0x15c978.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x15c9d0](0x15c9d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x15ca18](0x15ca18.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15ca58](0x15ca58.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15ca80](0x15ca80.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x15cac4](0x15cac4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x15cb1c](0x15cb1c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x15cb64](0x15cb64.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15cba4](0x15cba4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15cbcc](0x15cbcc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x15cc10](0x15cc10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x15cc68](0x15cc68.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x15ccb0](0x15ccb0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15ccf0](0x15ccf0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x15cd18](0x15cd18.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x15cd5c](0x15cd5c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x15cdb4](0x15cdb4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x15cdfc](0x15cdfc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManager,std::allocator&lt;mmi::audio::AudioManager&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x15ce18](0x15ce18.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::audio::AudioManager&gt;&gt;::destroy&lt;mmi::audio::AudioManager&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15ce40](0x15ce40.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Message,std::allocator&lt;mmi::utils::Message&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x15ce5c](0x15ce5c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Message&gt;&gt;::destroy&lt;mmi::utils::Message&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15ce84](0x15ce84.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x15cea0](0x15cea0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15cec8](0x15cec8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerRpcClientListener,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x15cee4](0x15cee4.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;&gt;::destroy&lt;mmi::audio::AudioManagerRpcClientListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x15cf0c](0x15cf0c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioManager&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x15cf20](0x15cf20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioManager&gt;::destroy&lt;mmi::audio::AudioManager&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15cf54](0x15cf54.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Message&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x15cf68](0x15cf68.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Message&gt;::destroy&lt;mmi::utils::Message&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15cf98](0x15cf98.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x15cfac](0x15cfac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x15cfd0](0x15cfd0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x15cfe4](0x15cfe4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioManagerRpcClientListener&gt;::destroy&lt;mmi::audio::AudioManagerRpcClientListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15cffc](0x15cffc.c) | \`FUN\_0015cffc\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x15d01c](0x15d01c.c) | \`FUN\_0015d01c\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x15d04c](0x15d04c.c) | \`FUN\_0015d04c\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x15d07c](0x15d07c.c) | \`FUN\_0015d07c\` | 功能未能确认。 | 未确认 | — |
| [0x15d0b8](0x15d0b8.c) | \`FUN\_0015d0b8\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x15d0e8](0x15d0e8.c) | \`FUN\_0015d0e8\` | 功能未能确认；函数体调用了 FUN\_0015cffc、FUN\_0015d07c。 | 未确认 | — |
| [0x15d134](0x15d134.c) | \`FUN\_0015d134\` | 功能未能确认；函数体调用了 FUN\_0015cffc、FUN\_0015d0b8。 | 未确认 | — |
| [0x15d184](0x15d184.c) | \`mmi::audio::AudioManagerService::AlsaVolumeClean::operator()\` | AlsaVolumeClean：执行函数调用运算。 | 已注释 | — |
| [0x15d1c8](0x15d1c8.c) | \`mmi::audio::AudioManagerService::AudioManagerService\` | 构造 AudioManagerService 对象。 | 已注释 | — |
| [0x15d52c](0x15d52c.c) | \`mmi::audio::AudioManagerService::start\` | 功能未能确认；记录 AudioManagerService 日志“service start.”。 | 未确认 | — |
| [0x15d704](0x15d704.c) | \`mmi::audio::AudioManagerService::stop\` | 功能未能确认；记录 AudioManagerService 日志“service stop.”。 | 未确认 | — |
| [0x15d86c](0x15d86c.c) | \`mmi::audio::AudioManagerService::onCPProperty\` | AudioManagerService：处理 CPProperty 事件。 | 已注释 | — |
| [0x15db18](0x15db18.c) | \`mmi::audio::AudioManagerService::onRpcRequest\` | AudioManagerService：处理 RpcRequest 事件。 | 已注释 | — |
| [0x15e3a4](0x15e3a4.c) | \`mmi::audio::AudioManagerService::getCtrlVolume\` | AudioManagerService：读取 CtrlVolume。 | 已注释 | — |
| [0x15e458](0x15e458.c) | \`mmi::audio::AudioManagerService::triggleCustomerKey1\` | 功能未能确认；记录 AudioManagerService 日志“Handle effects mute suc.”。 | 未确认 | — |
| [0x15e9c4](0x15e9c4.c) | \`mmi::audio::AudioManagerService::triggleCustomerKey2\` | 功能未能确认；记录 AudioManagerService 日志“Handle effects mute suc.”。 | 未确认 | — |
| [0x15ef34](0x15ef34.c) | \`mmi::audio::AudioManagerService::getStorageVolumeKey\[abi:cxx11\]\` | 功能未能确认；可见对 find、end 的调用。 | 未确认 | — |
| [0x15f058](0x15f058.c) | \`mmi::audio::AudioManagerService::recoveryVolume\` | 功能未能确认；可见对 getStorageVolumeKey\_abi\_cxx11\_、std::\_\_cxx11::string::empty 的调用。 | 未确认 | — |
| [0x15f1f8](0x15f1f8.c) | \`mmi::audio::AudioManagerService::getStorageMuteKey\[abi:cxx11\]\` | 功能未能确认；可见对 find、end 的调用。 | 未确认 | — |
| [0x15f31c](0x15f31c.c) | \`mmi::audio::AudioManagerService::recoveryMuteStatus\` | 功能未能确认；可见对 getStorageMuteKey\_abi\_cxx11\_、std::\_\_cxx11::string::empty 的调用。 | 未确认 | — |
| [0x15f4c0](0x15f4c0.c) | \`FUN\_0015f4c0\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x15f768](0x15f768.c) | \`\_INIT\_2\` | 将调用转交给 FUN\_0015f4c0。 | 已注释 | — |
| [0x15f784](0x15f784.c) | \`std::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | 移除不可达块 |
| [0x15f7e4](0x15f7e4.c) | \`std::hash&lt;unsigned\_int&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x15f7fc](0x15f7fc.c) | \`std::\_Hash\_impl::hash\` | 将调用转交给 std::\_Hash\_bytes。 | 已注释 | — |
| [0x15f828](0x15f828.c) | \`std::hash&lt;std::\_\_cxx11::string&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x15f870](0x15f870.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x15f88c](0x15f88c.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x15f8bc](0x15f8bc.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_Prime\_rehash\_policy\` | 构造 \_Prime\_rehash\_policy 对象。 | 已注释 | — |
| [0x15f8e8](0x15f8e8.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_bkt\_for\_elements\` | 功能未能确认；可见对 \_\_floatunditf、\_\_extendsftf2 的调用。 | 未确认 | — |
| [0x15f930](0x15f930.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_state\` | 读取并返回 this 偏移 8 处的字段。 | 已注释 | — |
| [0x15f948](0x15f948.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将 param\_1 写入 this 偏移 8 处的字段。 | 已注释 | — |
| [0x15f96c](0x15f96c.c) | \`mmi::cp::ICPPropertyListener::\~ICPPropertyListener\` | 析构 ICPPropertyListener 对象。 | 已注释 | — |
| [0x15f994](0x15f994.c) | \`mmi::cp::ICPPropertyListener::\~ICPPropertyListener\` | 析构 ICPPropertyListener 对象。 | 已注释 | — |
| [0x15f9bc](0x15f9bc.c) | \`mmi::cp::ICPPropertyListener::onChannelStatusUpdate\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15f9d8](0x15f9d8.c) | \`mmi::cp::ICPPropertyListener::onChannelWriteError\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15f9f0](0x15f9f0.c) | \`std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x15fa14](0x15fa14.c) | \`std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;::pair&lt;mmi::audio::AudioStreamType,char\_const(&amp;)\[6\],true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x15fa9c](0x15fa9c.c) | \`std::unordered\_map&lt;mmi::audio::AudioStreamType,std::\_\_cxx11::string,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~unordered\_map\` | 析构 unordered\_map 对象。 | 已注释 | — |
| [0x15fabc](0x15fabc.c) | \`mmi::utils::IRpcRequestHandler::IRpcRequestHandler\` | 构造 IRpcRequestHandler 对象。 | 已注释 | — |
| [0x15fae4](0x15fae4.c) | \`mmi::audio::AudioRpcRequestHandler::AudioRpcRequestHandler\` | 构造 AudioRpcRequestHandler 对象。 | 已注释 | — |
| [0x15fb28](0x15fb28.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x15fb70](0x15fb70.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x15fb98](0x15fb98.c) | \`mmi::audio::AudioRpcRequestHandler::handleRequest\` | AudioRpcRequestHandler：处理 Request。 | 已注释 | — |
| [0x15fe7c](0x15fe7c.c) | \`mmi::cp::ICPPropertyListener::ICPPropertyListener\` | 构造 ICPPropertyListener 对象。 | 已注释 | — |
| [0x15fea4](0x15fea4.c) | \`mmi::audio::AudioCPListener::AudioCPListener\` | 构造 AudioCPListener 对象。 | 已注释 | — |
| [0x15fee8](0x15fee8.c) | \`mmi::audio::AudioCPListener::onPropertyUpdate\` | AudioCPListener：处理 PropertyUpdate 事件。 | 已注释 | — |
| [0x1601c8](0x1601c8.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x160200](0x160200.c) | \`mmi::utils::Handler::\~Handler\` | 析构 Handler 对象。 | 已注释 | — |
| [0x160228](0x160228.c) | \`mmi::audio::AudioHandler::AudioHandler\` | 构造 AudioHandler 对象。 | 已注释 | — |
| [0x16026c](0x16026c.c) | \`FUN\_0016026c\` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x160288](0x160288.c) | \`mmi::audio::AudioHandler::onMessageReceived\` | AudioHandler：处理 MessageReceived 事件。 | 已注释 | — |
| [0x160bb0](0x160bb0.c) | \`IService::IService\` | 构造 IService 对象。 | 已注释 | — |
| [0x160bd8](0x160bd8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160bfc](0x160bfc.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x160c1c](0x160c1c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160c40](0x160c40.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x160c60](0x160c60.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160c84](0x160c84.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x160ca4](0x160ca4.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160cc8](0x160cc8.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x160ce8](0x160ce8.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160d0c](0x160d0c.c) | \`std::shared\_ptr&lt;mmi::cp::ICpManager&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x160d2c](0x160d2c.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160d50](0x160d50.c) | \`std::shared\_ptr&lt;mmi::audio::AudioHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x160d70](0x160d70.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160d94](0x160d94.c) | \`std::shared\_ptr&lt;mmi::audio::AudioCPListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x160db4](0x160db4.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160dd8](0x160dd8.c) | \`std::shared\_ptr&lt;mmi::audio::AudioRpcRequestHandler&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x160df8](0x160df8.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x160e40](0x160e40.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x160e68](0x160e68.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 返回表达式 (byte)\*param\_1 &lt; (byte)\*param\_2 的值。 | 已注释 | — |
| [0x160e98](0x160e98.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见对 lt 的调用。 | 未确认 | — |
| [0x160f4c](0x160f4c.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x160f68](0x160f68.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x160f84](0x160f84.c) | \`std::forward&lt;mmi::audio::AudioStreamType&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x160f98](0x160f98.c) | \`const\` | 返回表达式 (char)param\_1 的值。 | 已注释 | — |
| [0x160fac](0x160fac.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x161040](0x161040.c) | \`std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161060](0x161060.c) | \`std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x161080](0x161080.c) | \`std::unordered\_map&lt;mmi::audio::AudioStreamType,std::\_\_cxx11::string,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;&gt;::unordered\_map\` | 构造 unordered\_map 对象。 | 已注释 | — |
| [0x1610c8](0x1610c8.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;,true&gt;::\~\_Hashtable\_ebo\_helper\` | 析构 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x1610e8](0x1610e8.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::\~\_Hashtable\_alloc\` | 析构 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x161108](0x161108.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\~\_Hashtable\` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x161138](0x161138.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x161154](0x161154.c) | \`mmi::utils::Message::setObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：设置 Object。 | 已注释 | — |
| [0x16118c](0x16118c.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1611b0](0x1611b0.c) | \`std::weak\_ptr&lt;mmi::utils::Handler&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x1611d0](0x1611d0.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\~enable\_shared\_from\_this\` | 析构 enable\_shared\_from\_this 对象。 | 已注释 | — |
| [0x1611f0](0x1611f0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161230](0x161230.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161258](0x161258.c) | \`mmi::utils::Message::findObject&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | Message：查找 Object。 | 已注释 | — |
| [0x161314](0x161314.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x161368](0x161368.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x161384](0x161384.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x1613ac](0x1613ac.c) | \`std::unique\_ptr&lt;mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::operator-&gt;\` | unique\_ptr：提供指针式成员访问。 | 已注释 | — |
| [0x1613c8](0x1613c8.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1613e8](0x1613e8.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161408](0x161408.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161428](0x161428.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161448](0x161448.c) | \`std::shared\_ptr&lt;mmi::cp::ICpManager&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161468](0x161468.c) | \`std::unique\_ptr&lt;mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::unique\_ptr\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x1614b8](0x1614b8.c) | \`std::unique\_ptr&lt;mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x161514](0x161514.c) | \`std::allocator&lt;cfcp\_adv\_channel\_t&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x161534](0x161534.c) | \`std::allocator&lt;cfcp\_adv\_channel\_t&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x161554](0x161554.c) | \`std::vector&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1615c4](0x1615c4.c) | \`std::vector&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x161614](0x161614.c) | \`std::shared\_ptr&lt;mmi::cp::ICpManager&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161650](0x161650.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16168c](0x16168c.c) | \`std::make\_shared&lt;mmi::utils::Looper&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1616e0](0x1616e0.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16171c](0x16171c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x161738](0x161738.c) | \`std::make\_shared&lt;mmi::audio::AudioHandler,mmi::audio::AudioManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16179c](0x16179c.c) | \`std::shared\_ptr&lt;mmi::utils::Handler&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1617d8](0x1617d8.c) | \`std::make\_shared&lt;mmi::audio::AudioCPListener,mmi::audio::AudioManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x16183c](0x16183c.c) | \`std::shared\_ptr&lt;mmi::cp::ICPPropertyListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x161878](0x161878.c) | \`std::make\_shared&lt;mmi::audio::AudioRpcRequestHandler,mmi::audio::AudioManagerService\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1618dc](0x1618dc.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr&lt;mmi::audio::AudioRpcRequestHandler,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161918](0x161918.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x161934](0x161934.c) | \`std::shared\_ptr&lt;mmi::utils::IRpcRequestHandler&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x161958](0x161958.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x16197c](0x16197c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::resize\` | vector：调整元素数量。 | 已注释 | — |
| [0x161a20](0x161a20.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x161a84](0x161a84.c) | \`std::unordered\_map&lt;mmi::audio::AudioStreamType,std::\_\_cxx11::string,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;&gt;::find\` | unordered\_map：查找指定内容。 | 已注释 | — |
| [0x161aa8](0x161aa8.c) | \`std::unordered\_map&lt;mmi::audio::AudioStreamType,std::\_\_cxx11::string,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | unordered\_map：返回尾后迭代器。 | 已注释 | — |
| [0x161ac4](0x161ac4.c) | \`std::\_\_detail::operator!=\` | \_\_detail：比较两个值是否不同。 | 已注释 | — |
| [0x161af4](0x161af4.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::append、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x161b38](0x161b38.c) | \`std::unordered\_map&lt;mmi::audio::AudioStreamType,std::\_\_cxx11::string,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;&gt;::at\` | unordered\_map：按位置访问元素。 | 已注释 | — |
| [0x161b5c](0x161b5c.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::append、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x161ba0](0x161ba0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x161bd8](0x161bd8.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x161c08](0x161c08.c) | \`std::forward&lt;bool&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x161c1c](0x161c1c.c) | \`std::forward&lt;unsigned\_long&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x161c30](0x161c30.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x161ce4](0x161ce4.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x161d34](0x161d34.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x161e18](0x161e18.c) | \`std::move&lt;std::\_\_cxx11::string&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x161e2c](0x161e2c.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x161e70](0x161e70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x161e84](0x161e84.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x161e98](0x161e98.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_Hashtable\` | 构造 \_Hashtable 对象。 | 已注释 | — |
| [0x161f28](0x161f28.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x161f48](0x161f48.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::clear\` | \_Hashtable：清除内容。 | 已注释 | — |
| [0x161fac](0x161fac.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x161fe0](0x161fe0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x161ffc](0x161ffc.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x162020](0x162020.c) | \`std::shared\_ptr&lt;void&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162048](0x162048.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::find\` | unordered\_map：查找指定内容。 | 已注释 | — |
| [0x16206c](0x16206c.c) | \`std::\_\_detail::operator!=\` | \_\_detail：比较两个值是否不同。 | 已注释 | — |
| [0x16209c](0x16209c.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::shared\_ptr&lt;void&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::end\` | unordered\_map：返回尾后迭代器。 | 已注释 | — |
| [0x1620b8](0x1620b8.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_const\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x1620d8](0x1620d8.c) | \`std::static\_pointer\_cast&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,void&gt;\` | 功能未能确认；可见对 get 的调用。 | 未确认 | 调用约定未知 |
| [0x162114](0x162114.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_count：执行赋值操作。 | 已注释 | — |
| [0x16218c](0x16218c.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1621bc](0x1621bc.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1621d8](0x1621d8.c) | \`std::unique\_ptr&lt;mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::get\` | 返回 unique\_ptr 持有的指针。 | 已注释 | — |
| [0x1621f4](0x1621f4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162220](0x162220.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16224c](0x16224c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x162278](0x162278.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1622a4](0x1622a4.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1622d0](0x1622d0.c) | \`std::move&lt;mmi::audio::AlsaVolumeController\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1622e4](0x1622e4.c) | \`std::move&lt;mmi::audio::AudioManagerService::AlsaVolumeClean&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1622f8](0x1622f8.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::\_\_uniq\_ptr\_impl&lt;mmi::audio::AudioManagerService::AlsaVolumeClean&gt;\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x162344](0x162344.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x162360](0x162360.c) | \`std::unique\_ptr&lt;mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x16237c](0x16237c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x162390](0x162390.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1623a4](0x1623a4.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1623c4](0x1623c4.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1623ec](0x1623ec.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x16243c](0x16243c.c) | \`std::initializer\_list&lt;cfcp\_adv\_channel\_t&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x162454](0x162454.c) | \`std::initializer\_list&lt;cfcp\_adv\_channel\_t&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x16248c](0x16248c.c) | \`std::distance&lt;cfcp\_adv\_channel\_t\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x1624c8](0x1624c8.c) | \`std::vector&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_M\_range\_initialize&lt;cfcp\_adv\_channel\_t\_const\*&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | — |
| [0x162568](0x162568.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x16257c](0x16257c.c) | \`std::\_Destroy&lt;cfcp\_adv\_channel\_t\*,cfcp\_adv\_channel\_t&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1625a8](0x1625a8.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::cp::ICpManager&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1625bc](0x1625bc.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162600](0x162600.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcServer&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x162614](0x162614.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162658](0x162658.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162678](0x162678.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162698](0x162698.c) | \`std::allocate\_shared&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1626c8](0x1626c8.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::Looper&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1626dc](0x1626dc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162720](0x162720.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x16273c](0x16273c.c) | \`std::allocator&lt;mmi::audio::AudioHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16275c](0x16275c.c) | \`std::allocator&lt;mmi::audio::AudioHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16277c](0x16277c.c) | \`std::forward&lt;mmi::audio::AudioManagerService\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x162790](0x162790.c) | \`std::allocate\_shared&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,mmi::audio::AudioManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1627d4](0x1627d4.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::audio::AudioHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1627e8](0x1627e8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16282c](0x16282c.c) | \`std::allocator&lt;mmi::audio::AudioCPListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16284c](0x16284c.c) | \`std::allocator&lt;mmi::audio::AudioCPListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16286c](0x16286c.c) | \`std::allocate\_shared&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,mmi::audio::AudioManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1628b0](0x1628b0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::audio::AudioCPListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1628c4](0x1628c4.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x162908](0x162908.c) | \`std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x162928](0x162928.c) | \`std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x162948](0x162948.c) | \`std::allocate\_shared&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,mmi::audio::AudioManagerService\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16298c](0x16298c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::audio::AudioRpcRequestHandler&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1629a0](0x1629a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::IRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::audio::AudioRpcRequestHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1629fc](0x1629fc.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x162a18](0x162a18.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_default\_append\` | 功能未能确认；可见对 \_M\_check\_len、size 的调用。 | 未确认 | — |
| [0x162c2c](0x162c2c.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x162c70](0x162c70.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::find\` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x162cf0](0x162cf0.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::end\` | \_Hashtable：返回尾后迭代器。 | 已注释 | — |
| [0x162d14](0x162d14.c) | \`std::\_\_detail::\_Map\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;,true&gt;::at\` | \_Map\_base：按位置访问元素。 | 已注释 | — |
| [0x162d94](0x162d94.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x162dc4](0x162dc4.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x162dfc](0x162dfc.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x162e2c](0x162e2c.c) | \`std::\_\_cxx11::string::\_M\_append\` | 功能未能确认；可见对 size、capacity 的调用。 | 未确认 | — |
| [0x162ef0](0x162ef0.c) | \`std::initializer\_list&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::begin\` | initializer\_list：返回起始迭代器。 | 已注释 | — |
| [0x162f08](0x162f08.c) | \`std::initializer\_list&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::end\` | initializer\_list：返回尾后迭代器。 | 已注释 | — |
| [0x162f50](0x162f50.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_Hashtable&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const\*&gt;\` | 构造 \_Hashtable 对象。 | 已注释 | — |
| [0x163070](0x163070.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x163084](0x163084.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x16309c](0x16309c.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_nodes\` | 功能未能确认；可见对 \_M\_next、\_M\_deallocate\_node 的调用。 | 未确认 | — |
| [0x1630e8](0x1630e8.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 \_M\_uses\_single\_bucket、\_M\_deallocate\_buckets 的调用。 | 未确认 | — |
| [0x163134](0x163134.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Message,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x16314c](0x16314c.c) | \`std::\_\_detail::\_Map\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x16321c](0x16321c.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16325c](0x16325c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::find\` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x1632dc](0x1632dc.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::end\` | \_Hashtable：返回尾后迭代器。 | 已注释 | — |
| [0x163300](0x163300.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x163320](0x163320.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x163338](0x163338.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x163368](0x163368.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x163398](0x163398.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1633b0](0x1633b0.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x1633d0](0x1633d0.c) | \`std::forward&lt;mmi::audio::AudioManagerService::AlsaVolumeClean&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1633e4](0x1633e4.c) | \`std::tuple&lt;mmi::audio::AlsaVolumeController\*,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::tuple&lt;mmi::audio::AlsaVolumeController\*&amp;,mmi::audio::AudioManagerService::AlsaVolumeClean,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x163434](0x163434.c) | \`std::get&lt;0ul,mmi::audio::AlsaVolumeController\*,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x163450](0x163450.c) | \`std::\_\_uniq\_ptr\_impl&lt;mmi::audio::AlsaVolumeController,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x16346c](0x16346c.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1634ac](0x1634ac.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x1634e8](0x1634e8.c) | \`std::initializer\_list&lt;cfcp\_adv\_channel\_t&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x163500](0x163500.c) | \`std::\_\_iterator\_category&lt;cfcp\_adv\_channel\_t\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x163514](0x163514.c) | \`std::\_\_distance&lt;cfcp\_adv\_channel\_t\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 &gt;&gt; 2 的值。 | 已注释 | — |
| [0x16353c](0x16353c.c) | \`std::\_Vector\_base&lt;cfcp\_adv\_channel\_t,std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x163574](0x163574.c) | \`std::\_\_uninitialized\_copy\_a&lt;cfcp\_adv\_channel\_t\_const\*,cfcp\_adv\_channel\_t\*,cfcp\_adv\_channel\_t&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1635a4](0x1635a4.c) | \`std::\_Destroy&lt;cfcp\_adv\_channel\_t\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1635cc](0x1635cc.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1635e0](0x1635e0.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16363c](0x16363c.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x163680](0x163680.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163694](0x163694.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1636f0](0x1636f0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcServer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x163734](0x163734.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x163748](0x163748.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16375c](0x16375c.c) | \`std::shared\_ptr&lt;mmi::utils::Looper&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x16378c](0x16378c.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1637a0](0x1637a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1637fc](0x1637fc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x163840](0x163840.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x163858](0x163858.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16386c](0x16386c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioHandler&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x163880](0x163880.c) | \`std::shared\_ptr&lt;mmi::audio::AudioHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::audio::AudioHandler&gt;,mmi::audio::AudioManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1638cc](0x1638cc.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::audio::AudioHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1638e0](0x1638e0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::audio::AudioHandler,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x16393c](0x16393c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x163980](0x163980.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioCPListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x163994](0x163994.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioCPListener&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1639a8](0x1639a8.c) | \`std::shared\_ptr&lt;mmi::audio::AudioCPListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::audio::AudioCPListener&gt;,mmi::audio::AudioManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1639f4](0x1639f4.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::audio::AudioCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x163a08](0x163a08.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::audio::AudioCPListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x163a64](0x163a64.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICPPropertyListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x163aa8](0x163aa8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x163abc](0x163abc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x163ad0](0x163ad0.c) | \`std::shared\_ptr&lt;mmi::audio::AudioRpcRequestHandler&gt;::shared\_ptr&lt;std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,mmi::audio::AudioManagerService\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x163b1c](0x163b1c.c) | \`std::\_\_shared\_ptr&lt;mmi::cp::ICpManager,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x163b34](0x163b34.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x163c00](0x163c00.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x163c50](0x163c50.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x163c9c](0x163c9c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_hash\_code\` | 功能未能确认；可见对 \_M\_h1 的调用。 | 未确认 | — |
| [0x163cd4](0x163cd4.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x163d0c](0x163d0c.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_node\` | 功能未能确认；可见对 \_M\_find\_before\_node 的调用。 | 未确认 | — |
| [0x163d60](0x163d60.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false,false&gt;::\_Node\_const\_iterator\` | 构造 \_Node\_const\_iterator 对象。 | 已注释 | — |
| [0x163d88](0x163d88.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x163da4](0x163da4.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x163ddc](0x163ddc.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x163e18](0x163e18.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x163ef0](0x163ef0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x163f20](0x163f20.c) | \`std::initializer\_list&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::size\` | initializer\_list：返回元素数量。 | 已注释 | — |
| [0x163f38](0x163f38.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_Hashtable\` | 构造 \_Hashtable 对象。 | 已注释 | — |
| [0x16400c](0x16400c.c) | \`std::\_\_detail::\_\_distance\_fw&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x164030](0x164030.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_allocate\_buckets 的调用。 | 未确认 | — |
| [0x164084](0x164084.c) | \`std::\_\_detail::\_Insert\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::insert\` | \_Insert\_base：插入元素。 | 已注释 | — |
| [0x1640d4](0x1640d4.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;::\_M\_next\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x1640ec](0x1640ec.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_node\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x164174](0x164174.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 功能未能确认。 | 未确认 | — |
| [0x1641b0](0x1641b0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x164224](0x164224.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_hash\_code\` | 功能未能确认；可见对 \_M\_h1 的调用。 | 未确认 | — |
| [0x16424c](0x16424c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x164284](0x164284.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_node\` | 功能未能确认；可见对 \_M\_find\_before\_node 的调用。 | 未确认 | — |
| [0x1642d8](0x1642d8.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x164300](0x164300.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x164320](0x164320.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x164340](0x164340.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x164454](0x164454.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 \_\_detail::\_Prime\_rehash\_policy::\_M\_state、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 未确认 | — |
| [0x164580](0x164580.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x1645a0](0x1645a0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x1645bc](0x1645bc.c) | \`std::\_\_detail::\_Node\_const\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_const\_iterator\` | 构造 \_Node\_const\_iterator 对象。 | 已注释 | — |
| [0x1645e4](0x1645e4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x164600](0x164600.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164648](0x164648.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1646c8](0x1646c8.c) | \`std::get&lt;0ul,mmi::audio::AlsaVolumeController\*,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1646e4](0x1646e4.c) | \`std::forward&lt;mmi::audio::AlsaVolumeController\*&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1646f8](0x1646f8.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::audio::AlsaVolumeController\*,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::\_Tuple\_impl&lt;mmi::audio::AlsaVolumeController\*&amp;,mmi::audio::AudioManagerService::AlsaVolumeClean,void&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x16474c](0x16474c.c) | \`std::\_\_get\_helper&lt;0ul,mmi::audio::AlsaVolumeController\*,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x164768](0x164768.c) | \`std::get&lt;1ul,mmi::audio::AlsaVolumeController\*,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x164784](0x164784.c) | \`std::allocator&lt;cfcp\_adv\_channel\_t&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1647ac](0x1647ac.c) | \`std::allocator\_traits&lt;std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1647dc](0x1647dc.c) | \`std::allocator\_traits&lt;std::allocator&lt;cfcp\_adv\_channel\_t&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x164804](0x164804.c) | \`std::uninitialized\_copy&lt;cfcp\_adv\_channel\_t\_const\*,cfcp\_adv\_channel\_t\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x164838](0x164838.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;cfcp\_adv\_channel\_t\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x164850](0x164850.c) | \`std::move&lt;mmi::cp::ICpManager\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x164864](0x164864.c) | \`std::swap&lt;mmi::cp::ICpManager\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1648b8](0x1648b8.c) | \`std::move&lt;mmi::utils::ICFRpcServer\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1648cc](0x1648cc.c) | \`std::swap&lt;mmi::utils::ICFRpcServer\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x164920](0x164920.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1649a0](0x1649a0.c) | \`std::move&lt;mmi::utils::Looper\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1649b4](0x1649b4.c) | \`std::swap&lt;mmi::utils::Looper\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x164a08](0x164a08.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::audio::AudioHandler&gt;,mmi::audio::AudioManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164aa4](0x164aa4.c) | \`std::move&lt;mmi::utils::Handler\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x164ab8](0x164ab8.c) | \`std::swap&lt;mmi::utils::Handler\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x164b0c](0x164b0c.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::audio::AudioCPListener&gt;,mmi::audio::AudioManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164ba8](0x164ba8.c) | \`std::move&lt;mmi::cp::ICPPropertyListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x164bbc](0x164bbc.c) | \`std::swap&lt;mmi::cp::ICPPropertyListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x164c10](0x164c10.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,mmi::audio::AudioManagerService\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164cac](0x164cac.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x164ccc](0x164ccc.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;unsigned\_char,std::move\_iterator&lt;unsigned\_char\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x164cf0](0x164cf0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x164d20](0x164d20.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x164dbc](0x164dbc.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h1\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x164dd8](0x164dd8.c) | \`std::\_\_hash\_enum&lt;mmi::audio::AudioStreamType,true&gt;::operator()\` | \_\_hash\_enum：执行函数调用运算。 | 已注释 | — |
| [0x164dfc](0x164dfc.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x164e30](0x164e30.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_before\_node\` | 功能未能确认；可见对 \_M\_equals、\_M\_next 的调用。 | 未确认 | — |
| [0x164f1c](0x164f1c.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x164f40](0x164f40.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x164f60](0x164f60.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x164f9c](0x164f9c.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x165074](0x165074.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x165094](0x165094.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1650a8](0x1650a8.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x1650cc](0x1650cc.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x165108](0x165108.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16512c](0x16512c.c) | \`std::\_\_detail::\_Hashtable\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_Hashtable\_base\` | 构造 \_Hashtable\_base 对象。 | 已注释 | — |
| [0x16517c](0x16517c.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;\` | 构造 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x1651ac](0x1651ac.c) | \`std::\_\_detail::\_\_distance\_fw&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1651d4](0x1651d4.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x16526c](0x16526c.c) | \`std::\_\_detail::\_Insert\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_conjure\_hashtable\` | 原样返回传入的 this。 | 已注释 | — |
| [0x165280](0x165280.c) | \`std::\_\_detail::\_AllocNode&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::\_AllocNode\` | 构造 \_AllocNode 对象。 | 已注释 | — |
| [0x1652a4](0x1652a4.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const&amp;,std::\_\_detail::\_AllocNode&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_extract、\_\_detail::\_Select1st::operator 的调用。 | 未确认 | — |
| [0x165384](0x165384.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x1653a0](0x1653a0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::\_M\_node\_allocator\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x1653bc](0x1653bc.c) | \`std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1653e0](0x1653e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;&gt;::destroy&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x165408](0x165408.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x165438](0x165438.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x165454](0x165454.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x165478](0x165478.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x165498](0x165498.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1654c8](0x1654c8.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h1\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x1654e4](0x1654e4.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x165518](0x165518.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_find\_before\_node\` | 功能未能确认；可见对 \_M\_equals、\_M\_next 的调用。 | 未确认 | — |
| [0x165604](0x165604.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x16562c](0x16562c.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_node\_allocator\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x165648](0x165648.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x165670](0x165670.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x165684](0x165684.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1656a8](0x1656a8.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1656c8](0x1656c8.c) | \`std::forward&lt;std::piecewise\_construct\_t\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1656dc](0x1656dc.c) | \`std::forward&lt;std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1656f0](0x1656f0.c) | \`std::forward&lt;std::tuple&lt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x165704](0x165704.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x16576c](0x16576c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16579c](0x16579c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见对 \_M\_rehash\_aux 的调用。 | 未确认 | — |
| [0x165808](0x165808.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x165824](0x165824.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x165848](0x165848.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_store\_code\` | 将 param\_2 写入 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x165870](0x165870.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x165978](0x165978.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,false,true&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x1659a0](0x1659a0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_node\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x165a28](0x165a28.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x165a4c](0x165a4c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x165a60](0x165a60.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x165b70](0x165b70.c) | \`std::\_\_get\_helper&lt;0ul,mmi::audio::AlsaVolumeController\*,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x165b8c](0x165b8c.c) | \`std::\_Tuple\_impl&lt;1ul,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::\_Tuple\_impl&lt;mmi::audio::AudioManagerService::AlsaVolumeClean&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x165bbc](0x165bbc.c) | \`std::\_Head\_base&lt;0ul,mmi::audio::AlsaVolumeController\*,false&gt;::\_Head\_base&lt;mmi::audio::AlsaVolumeController\*&amp;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x165bec](0x165bec.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::audio::AlsaVolumeController\*,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x165c08](0x165c08.c) | \`std::\_\_get\_helper&lt;1ul,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x165c24](0x165c24.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x165c3c](0x165c3c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x165c60](0x165c60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x165cb0](0x165cb0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;cfcp\_adv\_channel\_t\_const\*,cfcp\_adv\_channel\_t\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x165cdc](0x165cdc.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x165dec](0x165dec.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::Looper,mmi::utils::Looper&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x165e40](0x165e40.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,mmi::audio::AudioManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x165f64](0x165f64.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::audio::AudioHandler,mmi::audio::AudioHandler&gt;\` | 功能未能确认；可见对 \_\_enable\_shared\_from\_this\_base 的调用。 | 未确认 | — |
| [0x165fd8](0x165fd8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,mmi::audio::AudioManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1660fc](0x1660fc.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioCPListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::audio::AudioCPListener,mmi::audio::AudioCPListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x166114](0x166114.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,mmi::audio::AudioManagerService\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x166238](0x166238.c) | \`std::\_\_shared\_ptr&lt;mmi::audio::AudioRpcRequestHandler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::audio::AudioRpcRequestHandler,mmi::audio::AudioRpcRequestHandler&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x166250](0x166250.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16626c](0x16626c.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x166290](0x166290.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x1662c4](0x1662c4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_long&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1663e8](0x1663e8.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;mmi::audio::AudioStreamType&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1663fc](0x1663fc.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h2\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x166418](0x166418.c) | \`std::\_\_detail::\_Hashtable\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_equals\` | 功能未能确认；可见对 \_M\_eq、\_M\_extract 的调用。 | 未确认 | — |
| [0x166470](0x166470.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x1664a0](0x1664a0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1664bc](0x1664bc.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x1664dc](0x1664dc.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1664f0](0x1664f0.c) | \`std::\_\_distance&lt;char\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x166514](0x166514.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x166550](0x166550.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x166564](0x166564.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_Hash\_code\_base\` | 构造 \_Hash\_code\_base 对象。 | 已注释 | — |
| [0x1665b0](0x1665b0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,true&gt;::\_Hashtable\_ebo\_helper&lt;std::equal\_to&lt;mmi::audio::AudioStreamType&gt;const&amp;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x1665d4](0x1665d4.c) | \`std::forward&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1665e8](0x1665e8.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;,true&gt;::\_Hashtable\_ebo\_helper&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x166618](0x166618.c) | \`std::distance&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x166654](0x166654.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x16667c](0x16667c.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x166690](0x166690.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x1666ac](0x1666ac.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x1666d0](0x1666d0.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false,false&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x1666f8](0x1666f8.c) | \`std::make\_pair&lt;std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false,false&gt;,bool&gt;\` | 由两个实参构造 pair 对象。 | 已注释 | 调用约定未知 |
| [0x166744](0x166744.c) | \`std::forward&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x166758](0x166758.c) | \`std::\_\_detail::\_AllocNode&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::operator()\` | \_AllocNode：执行函数调用运算。 | 已注释 | — |
| [0x166794](0x166794.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 \_\_detail::\_Prime\_rehash\_policy::\_M\_state、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 未确认 | — |
| [0x1668c0](0x1668c0.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x1668dc](0x1668dc.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1668f0](0x1668f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::destroy&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x166914](0x166914.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x166938](0x166938.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x166954](0x166954.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x166968](0x166968.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16697c](0x16697c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1669a0](0x1669a0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1669b4](0x1669b4.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h2\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x1669d0](0x1669d0.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;::\_M\_next\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x1669e8](0x1669e8.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_equals\` | 功能未能确认；可见对 \_M\_eq、\_M\_extract 的调用。 | 未确认 | — |
| [0x166a40](0x166a40.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x166a70](0x166a70.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x166a94](0x166a94.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x166aa8](0x166aa8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x166af8](0x166af8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x166b0c](0x166b0c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x166b20](0x166b20.c) | \`std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x166b48](0x166b48.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;std::\_\_cxx11::string\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x166be8](0x166be8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x166c0c](0x166c0c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_rehash\_aux\` | 功能未能确认；可见对 \_M\_allocate\_buckets、\_M\_begin 的调用。 | 未确认 | — |
| [0x166d70](0x166d70.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x166d84](0x166d84.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x166d98](0x166d98.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x166db4](0x166db4.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x166dd0](0x166dd0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x166df8](0x166df8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x166e98](0x166e98.c) | \`std::\_Tuple\_impl&lt;0ul,mmi::audio::AlsaVolumeController\*,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x166eb4](0x166eb4.c) | \`std::\_Head\_base&lt;1ul,mmi::audio::AudioManagerService::AlsaVolumeClean,true&gt;::\_Head\_base&lt;mmi::audio::AudioManagerService::AlsaVolumeClean&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x166ed8](0x166ed8.c) | \`std::\_Head\_base&lt;0ul,mmi::audio::AlsaVolumeController\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x166eec](0x166eec.c) | \`std::\_Tuple\_impl&lt;1ul,mmi::audio::AudioManagerService::AlsaVolumeClean&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x166f08](0x166f08.c) | \`\_\_gnu\_cxx::new\_allocator&lt;cfcp\_adv\_channel\_t&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x166f1c](0x166f1c.c) | \`std::copy&lt;cfcp\_adv\_channel\_t\_const\*,cfcp\_adv\_channel\_t\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x166f64](0x166f64.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::Looper&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x166f88](0x166f88.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x166fa8](0x166fa8.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x166fe8](0x166fe8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x167030](0x167030.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x167050](0x167050.c) | \`std::move&lt;std::allocator&lt;mmi::utils::Looper&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x167064](0x167064.c) | \`std::allocator&lt;mmi::utils::Looper&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16708c](0x16708c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1670ac](0x1670ac.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x1670cc](0x1670cc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x16716c](0x16716c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x16718c](0x16718c.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x1671a4](0x1671a4.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Looper&gt;::\_M\_weak\_assign&lt;mmi::utils::Looper&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x1671d4](0x1671d4.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::audio::AudioHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1671f8](0x1671f8.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x167218](0x167218.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x167258](0x167258.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1672a0](0x1672a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1672c0](0x1672c0.c) | \`std::move&lt;std::allocator&lt;mmi::audio::AudioHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1672d4](0x1672d4.c) | \`std::allocator&lt;mmi::audio::AudioHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1672fc](0x1672fc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x16731c](0x16731c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x16733c](0x16733c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1673f0](0x1673f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x167410](0x167410.c) | \`std::\_\_enable\_shared\_from\_this\_base\` | 原样返回传入的 param\_2。 | 已注释 | 调用约定未知 |
| [0x167428](0x167428.c) | \`std::enable\_shared\_from\_this&lt;mmi::utils::Handler&gt;::\_M\_weak\_assign&lt;mmi::audio::AudioHandler&gt;\` | 功能未能确认；可见对 \_M\_assign 的调用。 | 未确认 | — |
| [0x167458](0x167458.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::audio::AudioCPListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16747c](0x16747c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16749c](0x16749c.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x1674dc](0x1674dc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x167524](0x167524.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x167544](0x167544.c) | \`std::move&lt;std::allocator&lt;mmi::audio::AudioCPListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x167558](0x167558.c) | \`std::allocator&lt;mmi::audio::AudioCPListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x167580](0x167580.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioCPListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1675a0](0x1675a0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x1675c0](0x1675c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x167674](0x167674.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x167694](0x167694.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1676b8](0x1676b8.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1676d8](0x1676d8.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x167718](0x167718.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x167760](0x167760.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x167780](0x167780.c) | \`std::move&lt;std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x167794](0x167794.c) | \`std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1677bc](0x1677bc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1677dc](0x1677dc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x1677fc](0x1677fc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioManagerService\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1678b0](0x1678b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1678d0](0x1678d0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x1678fc](0x1678fc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;unsigned\_long&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1679b0](0x1679b0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1679c4](0x1679c4.c) | \`std::\_\_detail::\_Equal\_helper&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,unsigned\_long,false&gt;::\_S\_equals\` | 功能未能确认；可见对 \_M\_v、\_Select1st::operator 的调用。 | 未确认 | — |
| [0x167a10](0x167a10.c) | \`std::\_\_detail::\_Hashtable\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_eq\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x167a2c](0x167a2c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x167a48](0x167a48.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x167acc](0x167acc.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x167ae0](0x167ae0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x167af4](0x167af4.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x167b18](0x167b18.c) | \`std::shared\_ptr&lt;void&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x167b38](0x167b38.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::\_\_detail::\_Select1st,true&gt;::\_Hashtable\_ebo\_helper&lt;std::\_\_detail::\_Select1st\_const&amp;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x167b5c](0x167b5c.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;mmi::audio::AudioStreamType&gt;,true&gt;::\_Hashtable\_ebo\_helper&lt;std::hash&lt;mmi::audio::AudioStreamType&gt;const&amp;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x167b80](0x167b80.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_Hashtable\_ebo\_helper&lt;std::\_\_detail::\_Mod\_range\_hashing\_const&amp;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x167ba4](0x167ba4.c) | \`std::forward&lt;std::equal\_to&lt;mmi::audio::AudioStreamType&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x167bb8](0x167bb8.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x167be0](0x167be0.c) | \`std::\_\_iterator\_category&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x167bf4](0x167bf4.c) | \`std::\_\_distance&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const\*&gt;\` | 返回表达式 (param\_2 - param\_1 &gt;&gt; 3) \* -0x3333333333333333 的值。 | 已注释 | — |
| [0x167c28](0x167c28.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x167c78](0x167c78.c) | \`std::get&lt;0ul,mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x167c94](0x167c94.c) | \`std::forward&lt;std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false,false&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x167ca8](0x167ca8.c) | \`std::pair&lt;std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false,false&gt;,bool&gt;::pair&lt;std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false,false&gt;,bool,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x167cf4](0x167cf4.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x167d14](0x167d14.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x167d34](0x167d34.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x167e14](0x167e14.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见对 \_M\_rehash\_aux 的调用。 | 未确认 | — |
| [0x167e80](0x167e80.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x167ea4](0x167ea4.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_store\_code\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x167ec0](0x167ec0.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x167fc8](0x167fc8.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x167fdc](0x167fdc.c) | \`std::\_\_detail::\_Equal\_helper&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,unsigned\_long,true&gt;::\_S\_equals\` | 功能未能确认；可见对 \_M\_v、\_Select1st::operator 的调用。 | 未确认 | — |
| [0x168050](0x168050.c) | \`std::\_\_detail::\_Hashtable\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_eq\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x16806c](0x16806c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x168088](0x168088.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x1680c8](0x1680c8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1680dc](0x1680dc.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x16811c](0x16811c.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x168148](0x168148.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x168184](0x168184.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_allocate\_buckets 的调用。 | 未确认 | — |
| [0x1681d8](0x1681d8.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x1681f0](0x1681f0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x168224](0x168224.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;\` | 返回表达式 (string \*)param\_1 的值。 | 已注释 | — |
| [0x168238](0x168238.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x168254](0x168254.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x168278](0x168278.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1682a0](0x1682a0.c) | \`std::\_Head\_base&lt;0ul,mmi::audio::AlsaVolumeController\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1682b4](0x1682b4.c) | \`std::\_Head\_base&lt;1ul,mmi::audio::AudioManagerService::AlsaVolumeClean,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1682c8](0x1682c8.c) | \`std::\_\_miter\_base&lt;cfcp\_adv\_channel\_t\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x1682dc](0x1682dc.c) | \`std::\_\_copy\_move\_a2&lt;false,cfcp\_adv\_channel\_t\_const\*,cfcp\_adv\_channel\_t\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x168330](0x168330.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x168344](0x168344.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x168358](0x168358.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x168380](0x168380.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1683c0](0x1683c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1683f0](0x1683f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x168404](0x168404.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16841c](0x16841c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x168444](0x168444.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x168464](0x168464.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::construct&lt;mmi::utils::Looper&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x16848c](0x16848c.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x1684e4](0x1684e4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1684f8](0x1684f8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16850c](0x16850c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x168534](0x168534.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x168574](0x168574.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1685a4](0x1685a4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1685b8](0x1685b8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1685d0](0x1685d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1685f8](0x1685f8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x168618](0x168618.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::audio::AudioHandler&gt;&gt;::construct&lt;mmi::audio::AudioHandler,mmi::audio::AudioManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x168650](0x168650.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_assign\` | 功能未能确认；可见对 use\_count 的调用。 | 未确认 | — |
| [0x1686a8](0x1686a8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1686bc](0x1686bc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1686d0](0x1686d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1686f8](0x1686f8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x168738](0x168738.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x168768](0x168768.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16877c](0x16877c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioCPListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x168794](0x168794.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x1687bc](0x1687bc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1687dc](0x1687dc.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::audio::AudioCPListener&gt;&gt;::construct&lt;mmi::audio::AudioCPListener,mmi::audio::AudioManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x168814](0x168814.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x168828](0x168828.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16883c](0x16883c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x168864](0x168864.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1688a4](0x1688a4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1688d4](0x1688d4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1688e8](0x1688e8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x168900](0x168900.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x168928](0x168928.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x168948](0x168948.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;&gt;::construct&lt;mmi::audio::AudioRpcRequestHandler,mmi::audio::AudioManagerService\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x168980](0x168980.c) | \`std::copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x1689c8](0x1689c8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x168a00](0x168a00.c) | \`std::equal\_to&lt;mmi::audio::AudioStreamType&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x168a34](0x168a34.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x168a48](0x168a48.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x168a64](0x168a64.c) | \`std::forward&lt;std::\_\_detail::\_Select1st\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x168a78](0x168a78.c) | \`std::forward&lt;std::hash&lt;mmi::audio::AudioStreamType&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x168a8c](0x168a8c.c) | \`std::forward&lt;std::\_\_detail::\_Mod\_range\_hashing\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x168aa0](0x168aa0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x168ab8](0x168ab8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x168acc](0x168acc.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_const\_get&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x168ae0](0x168ae0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x168b08](0x168b08.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;&gt;::construct&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x168b40](0x168b40.c) | \`std::\_Hashtable&lt;mmi::audio::AudioStreamType,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;mmi::audio::AudioStreamType&gt;,std::hash&lt;mmi::audio::AudioStreamType&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\_aux\` | 功能未能确认；可见对 \_M\_allocate\_buckets、\_M\_begin 的调用。 | 未确认 | — |
| [0x168ca4](0x168ca4.c) | \`std::forward&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x168cb8](0x168cb8.c) | \`std::get&lt;0ul,mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x168cd4](0x168cd4.c) | \`std::equal\_to&lt;std::\_\_cxx11::string&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x168d00](0x168d00.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;std::\_\_cxx11::string&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x168d14](0x168d14.c) | \`std::\_Tuple\_impl&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x168d30](0x168d30.c) | \`std::forward&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x168d44](0x168d44.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;::pair&lt;std::\_\_cxx11::string\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x168d9c](0x168d9c.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x168e34](0x168e34.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 \_M\_uses\_single\_bucket、\_M\_deallocate\_buckets 的调用。 | 未确认 | — |
| [0x168e80](0x168e80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x168eb0](0x168eb0.c) | \`std::\_\_niter\_base&lt;cfcp\_adv\_channel\_t\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x168ec4](0x168ec4.c) | \`std::\_\_niter\_base&lt;cfcp\_adv\_channel\_t\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x168ed8](0x168ed8.c) | \`std::\_\_copy\_move\_a&lt;false,cfcp\_adv\_channel\_t\_const\*,cfcp\_adv\_channel\_t\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x168f0c](0x168f0c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x168f70](0x168f70.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x168f84](0x168f84.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x168fa8](0x168fa8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x168fd0](0x168fd0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x168fec](0x168fec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::construct&lt;mmi::utils::Looper&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x169050](0x169050.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Looper,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x169070](0x169070.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1690cc](0x1690cc.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1690e0](0x1690e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x169104](0x169104.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x16912c](0x16912c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::audio::AudioHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x169148](0x169148.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioHandler&gt;::construct&lt;mmi::audio::AudioHandler,mmi::audio::AudioManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1691bc](0x1691bc.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::Handler,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::use\_count\` | \_\_weak\_ptr：读取共享引用计数。 | 已注释 | — |
| [0x1691dc](0x1691dc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x16922c](0x16922c.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x169240](0x169240.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x169264](0x169264.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioCPListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x16928c](0x16928c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::audio::AudioCPListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1692a8](0x1692a8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioCPListener&gt;::construct&lt;mmi::audio::AudioCPListener,mmi::audio::AudioManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1692f4](0x1692f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x169344](0x169344.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x169358](0x169358.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x16937c](0x16937c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1693a4](0x1693a4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::audio::AudioRpcRequestHandler&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1693c0](0x1693c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;::construct&lt;mmi::audio::AudioRpcRequestHandler,mmi::audio::AudioManagerService\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x16940c](0x16940c.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x16942c](0x16942c.c) | \`std::\_\_copy\_move\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x169480](0x169480.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,unsigned\_long&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x169518](0x169518.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x169538](0x169538.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x169594](0x169594.c) | \`std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;::pair\` | 构造 pair 对象。 | 已注释 | — |
| [0x1695dc](0x1695dc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::construct&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x169650](0x169650.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x169664](0x169664.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x1696e4](0x1696e4.c) | \`std::\_Head\_base&lt;0ul,std::\_\_cxx11::string\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1696fc](0x1696fc.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x169718](0x169718.c) | \`std::shared\_ptr&lt;void&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x169738](0x169738.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16975c](0x16975c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 功能未能确认。 | 未确认 | — |
| [0x169798](0x169798.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::shared\_ptr&lt;void&gt;&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x1697f0](0x1697f0.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;cfcp\_adv\_channel\_t&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x169854](0x169854.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x169874](0x169874.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::Looper&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x169888](0x169888.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1698a8](0x1698a8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::audio::AudioHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1698bc](0x1698bc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1698d0](0x1698d0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::audio::AudioCPListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1698e4](0x1698e4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1698f8](0x1698f8.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::audio::AudioRpcRequestHandler&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x16990c](0x16990c.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x169924](0x169924.c) | \`std::\_\_copy\_move\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x169958](0x169958.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x169974](0x169974.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;,false&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16998c](0x16998c.c) | \`std::\_\_get\_helper&lt;0ul,std::\_\_cxx11::string\_const&amp;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x1699a8](0x1699a8.c) | \`std::\_\_shared\_ptr&lt;void,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1699d4](0x1699d4.c) | \`std::\_\_copy\_move&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x169a2c](0x169a2c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;mmi::audio::AudioStreamType\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x169a40](0x169a40.c) | \`mmi::audio::AudioManagerService::\~AudioManagerService\` | 析构 AudioManagerService 对象。 | 已注释 | — |
| [0x169ac0](0x169ac0.c) | \`mmi::audio::AudioManagerService::\~AudioManagerService\` | 析构 AudioManagerService 对象。 | 已注释 | — |
| [0x169ae8](0x169ae8.c) | \`mmi::audio::AudioHandler::\~AudioHandler\` | 析构 AudioHandler 对象。 | 已注释 | — |
| [0x169b1c](0x169b1c.c) | \`mmi::audio::AudioHandler::\~AudioHandler\` | 析构 AudioHandler 对象。 | 已注释 | — |
| [0x169b44](0x169b44.c) | \`mmi::audio::AudioCPListener::\~AudioCPListener\` | 析构 AudioCPListener 对象。 | 已注释 | — |
| [0x169b78](0x169b78.c) | \`mmi::audio::AudioCPListener::\~AudioCPListener\` | 析构 AudioCPListener 对象。 | 已注释 | — |
| [0x169ba0](0x169ba0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x169be0](0x169be0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x169c08](0x169c08.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x169c4c](0x169c4c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x169ca4](0x169ca4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x169cec](0x169cec.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x169d2c](0x169d2c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x169d54](0x169d54.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x169d98](0x169d98.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x169df0](0x169df0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x169e38](0x169e38.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x169e78](0x169e78.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x169ea0](0x169ea0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x169ee4](0x169ee4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x169f3c](0x169f3c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x169f84](0x169f84.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x169fc4](0x169fc4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x169fec](0x169fec.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x16a030](0x16a030.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x16a088](0x16a088.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x16a0d0](0x16a0d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioRpcRequestHandler,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x16a0ec](0x16a0ec.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;&gt;::destroy&lt;mmi::audio::AudioRpcRequestHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x16a114](0x16a114.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioCPListener,std::allocator&lt;mmi::audio::AudioCPListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x16a130](0x16a130.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::audio::AudioCPListener&gt;&gt;::destroy&lt;mmi::audio::AudioCPListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x16a158](0x16a158.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::audio::AudioHandler,std::allocator&lt;mmi::audio::AudioHandler&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x16a174](0x16a174.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::audio::AudioHandler&gt;&gt;::destroy&lt;mmi::audio::AudioHandler&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x16a19c](0x16a19c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::Looper,std::allocator&lt;mmi::utils::Looper&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x16a1b8](0x16a1b8.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::Looper&gt;&gt;::destroy&lt;mmi::utils::Looper&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x16a1e0](0x16a1e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16a1f4](0x16a1f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioRpcRequestHandler&gt;::destroy&lt;mmi::audio::AudioRpcRequestHandler&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16a20c](0x16a20c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioCPListener&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16a220](0x16a220.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioCPListener&gt;::destroy&lt;mmi::audio::AudioCPListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x16a250](0x16a250.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::audio::AudioHandler&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16a264](0x16a264.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::audio::AudioHandler&gt;::destroy&lt;mmi::audio::AudioHandler&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x16a294](0x16a294.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::Looper&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16a2a8](0x16a2a8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::Looper&gt;::destroy&lt;mmi::utils::Looper&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x16a2cc](0x16a2cc.c) | \`mmi::audio::AlsaVolumeController::openMixer\` | AlsaVolumeController：打开 Mixer。 | 已注释 | — |
| [0x16a484](0x16a484.c) | \`mmi::audio::AlsaVolumeController::AlsaVolumeController\` | 构造 AlsaVolumeController 对象。 | 已注释 | — |
| [0x16a5d8](0x16a5d8.c) | \`mmi::audio::AlsaVolumeController::\~AlsaVolumeController\` | 析构 AlsaVolumeController 对象。 | 已注释 | — |
| [0x16a63c](0x16a63c.c) | \`mmi::audio::AlsaVolumeController::setVolume\` | AlsaVolumeController：设置 音量。 | 已注释 | — |
| [0x16a7e8](0x16a7e8.c) | \`mmi::audio::AlsaVolumeController::setVolume\` | AlsaVolumeController：设置 音量。 | 已注释 | — |
| [0x16a864](0x16a864.c) | \`mmi::audio::AlsaVolumeController::setVolume\` | AlsaVolumeController：设置 音量。 | 已注释 | — |
| [0x16a91c](0x16a91c.c) | \`mmi::audio::AlsaVolumeController::getVolume\` | AlsaVolumeController：读取 音量。 | 已注释 | — |
| [0x16a9dc](0x16a9dc.c) | \`mmi::audio::AlsaVolumeController::toggleMute\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、find\_scontrol 的调用。 | 未确认 | — |
| [0x16ab6c](0x16ab6c.c) | \`mmi::audio::AlsaVolumeController::toggleMute\` | 功能未能确认；记录 AlsaVolumeController 日志“toggle mute is not supported.”。 | 未确认 | — |
| [0x16ad40](0x16ad40.c) | \`mmi::audio::AlsaVolumeController::isMute\` | AlsaVolumeController：判断是否为 Mute。 | 已注释 | — |
| [0x16ae54](0x16ae54.c) | \`mmi::audio::AlsaVolumeController::find\_scontrol\` | AlsaVolumeController：查找 scontrol。 | 已注释 | — |
| [0x16af68](0x16af68.c) | \`mmi::audio::AlsaVolumeController::find\_scontrol\` | AlsaVolumeController：查找 scontrol。 | 已注释 | — |
| [0x16afc4](0x16afc4.c) | \`mmi::audio::AlsaVolumeController::simpleMute\` | 功能未能确认；可见对 setVolumePrivate 的调用。 | 未确认 | — |
| [0x16b10c](0x16b10c.c) | \`mmi::audio::AlsaVolumeController::setVolumePrivate\` | AlsaVolumeController：设置 VolumePrivate。 | 已注释 | — |
| [0x16b260](0x16b260.c) | \`mmi::audio::AlsaVolumeController::getVolumePrivate\` | AlsaVolumeController：读取 VolumePrivate。 | 已注释 | — |
| [0x16b30c](0x16b30c.c) | \`mmi::audio::AlsaVolumeController::prepareDevices\` | 功能未能确认；记录 AlsaVolumeController 日志“fail to find LINEOUT Switch.”。 | 未确认 | — |
| [0x16b484](0x16b484.c) | \`mmi::audio::AlsaVolumeController::printSelems\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x16b590](0x16b590.c) | \`FUN\_0016b590\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x16b5f0](0x16b5f0.c) | \`\_INIT\_3\` | 将调用转交给 FUN\_0016b590。 | 已注释 | — |
| [0x16b60c](0x16b60c.c) | \`std::hash&lt;int&gt;::operator()\` | hash：执行函数调用运算。 | 已注释 | — |
| [0x16b624](0x16b624.c) | \`mmi::audio::SoftSoundDeviceInit::SoftSoundDeviceInit\` | 构造 SoftSoundDeviceInit 对象。 | 已注释 | 子程序不返回 |
| [0x16b690](0x16b690.c) | \`mmi::audio::SoftSoundDeviceInit::\~SoftSoundDeviceInit\` | 析构 SoftSoundDeviceInit 对象。 | 已注释 | — |
| [0x16b6b4](0x16b6b4.c) | \`mmi::audio::TableEqua::TableEqua\` | 构造 TableEqua 对象。 | 已注释 | — |
| [0x16b714](0x16b714.c) | \`mmi::audio::TableEqua::isValid\` | TableEqua：判断是否为 Valid。 | 已注释 | — |
| [0x16b750](0x16b750.c) | \`mmi::audio::TableEqua::map\` | 返回表达式 (long)\*(int \*)(this + ((long)param\_1 + 4) \* 4) 的值。 | 已注释 | — |
| [0x16b778](0x16b778.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;,true&gt;::\_Hashtable\_ebo\_helper\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x16b798](0x16b798.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;,true&gt;::\~\_Hashtable\_ebo\_helper\` | 析构 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x16b7b8](0x16b7b8.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;&gt;::\_Hashtable\_alloc\` | 构造 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x16b7d8](0x16b7d8.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;&gt;::\~\_Hashtable\_alloc\` | 析构 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x16b7f8](0x16b7f8.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_Hashtable\` | 构造 \_Hashtable 对象。 | 已注释 | — |
| [0x16b860](0x16b860.c) | \`std::unordered\_map&lt;int,std::pair&lt;bool,int&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;&gt;::unordered\_map\` | 构造 unordered\_map 对象。 | 已注释 | — |
| [0x16b880](0x16b880.c) | \`std::unordered\_map&lt;int,std::pair&lt;bool,int&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;&gt;::\~unordered\_map\` | 析构 unordered\_map 对象。 | 已注释 | — |
| [0x16b8a0](0x16b8a0.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16b8c0](0x16b8c0.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16b8e0](0x16b8e0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\~\_Hashtable\` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x16b910](0x16b910.c) | \`std::unordered\_map&lt;int,std::pair&lt;bool,int&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;&gt;::operator\[\]\` | unordered\_map：按下标访问元素。 | 已注释 | — |
| [0x16b934](0x16b934.c) | \`std::vector&lt;int,std::allocator&lt;int&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x16b964](0x16b964.c) | \`std::vector&lt;int,std::allocator&lt;int&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x16b994](0x16b994.c) | \`std::find&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;int\_const\*,std::vector&lt;int,std::allocator&lt;int&gt;&gt;&gt;,int&gt;\` | 查找区间内第一个匹配指定值的元素。 | 已注释 | — |
| [0x16b9c8](0x16b9c8.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x16ba0c](0x16ba0c.c) | \`std::unordered\_map&lt;int,std::pair&lt;bool,int&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;&gt;::find\` | unordered\_map：查找指定内容。 | 已注释 | — |
| [0x16ba30](0x16ba30.c) | \`std::unordered\_map&lt;int,std::pair&lt;bool,int&gt;,std::hash&lt;int&gt;,std::equal\_to&lt;int&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;&gt;::end\` | unordered\_map：返回尾后迭代器。 | 已注释 | — |
| [0x16ba4c](0x16ba4c.c) | \`std::\_\_detail::operator==\` | \_\_detail：比较两个值是否相等。 | 已注释 | — |
| [0x16ba7c](0x16ba7c.c) | \`std::\_\_cxx11::string::operator+=\` | 将调用转交给 append。 | 已注释 | — |
| [0x16baa0](0x16baa0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16bab4](0x16bab4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16bac8](0x16bac8.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::clear\` | \_Hashtable：清除内容。 | 已注释 | — |
| [0x16bb2c](0x16bb2c.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x16bb60](0x16bb60.c) | \`std::\_\_detail::\_Map\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;,true&gt;::operator\[\]\` | \_Map\_base：按下标访问元素。 | 已注释 | — |
| [0x16bc30](0x16bc30.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;int\_const\*,std::vector&lt;int,std::allocator&lt;int&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x16bc58](0x16bc58.c) | \`\_\_gnu\_cxx::\_\_ops::\_\_iter\_equals\_val&lt;int\_const&gt;\` | 功能未能确认；可见对 \_Iter\_equals\_val 的调用。 | 未确认 | — |
| [0x16bc7c](0x16bc7c.c) | \`std::\_\_find\_if&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;int\_const\*,std::vector&lt;int,std::allocator&lt;int&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_equals\_val&lt;int\_const&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x16bcbc](0x16bcbc.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;int\_const\*,std::vector&lt;int,std::allocator&lt;int&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x16bcd0](0x16bcd0.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::find\` | \_Hashtable：查找指定内容。 | 已注释 | — |
| [0x16bd50](0x16bd50.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::end\` | \_Hashtable：返回尾后迭代器。 | 已注释 | — |
| [0x16bd74](0x16bd74.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x16bd8c](0x16bd8c.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_nodes\` | 功能未能确认；可见对 \_M\_next、\_M\_deallocate\_node 的调用。 | 未确认 | — |
| [0x16bdd8](0x16bdd8.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 \_M\_uses\_single\_bucket、\_M\_deallocate\_buckets 的调用。 | 未确认 | — |
| [0x16be24](0x16be24.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_hash\_code\` | 功能未能确认；可见对 \_M\_h1 的调用。 | 未确认 | — |
| [0x16be5c](0x16be5c.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x16be94](0x16be94.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_node\` | 功能未能确认；可见对 \_M\_find\_before\_node 的调用。 | 未确认 | — |
| [0x16bee8](0x16bee8.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple&lt;void,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |

<a id="range-3"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x16bf10](0x16bf10.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x16bf30](0x16bf30.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x16bf50](0x16bf50.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x16c064](0x16c064.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_unique\_node\` | 功能未能确认；可见对 \_\_detail::\_Prime\_rehash\_policy::\_M\_state、std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash 的调用。 | 未确认 | — |
| [0x16c190](0x16c190.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false,false&gt;::operator-&gt;\` | \_Node\_iterator：提供指针式成员访问。 | 已注释 | — |
| [0x16c1b0](0x16c1b0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x16c1cc](0x16c1cc.c) | \`\_\_gnu\_cxx::\_\_ops::\_Iter\_equals\_val&lt;int\_const&gt;::\_Iter\_equals\_val\` | 构造 \_Iter\_equals\_val 对象。 | 已注释 | — |
| [0x16c1f0](0x16c1f0.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;int\_const\*,std::vector&lt;int,std::allocator&lt;int&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x16c204](0x16c204.c) | \`std::\_\_find\_if&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;int\_const\*,std::vector&lt;int,std::allocator&lt;int&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_ops::\_Iter\_equals\_val&lt;int\_const&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x16c398](0x16c398.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false,false&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x16c3c0](0x16c3c0.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;::\_M\_next\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x16c3d8](0x16c3d8.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_node\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x16c460](0x16c460.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 功能未能确认。 | 未确认 | — |
| [0x16c49c](0x16c49c.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x16c510](0x16c510.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h1\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x16c52c](0x16c52c.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x16c560](0x16c560.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_find\_before\_node\` | 功能未能确认；可见对 \_M\_equals、\_M\_next 的调用。 | 未确认 | — |
| [0x16c64c](0x16c64c.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x16c674](0x16c674.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;&gt;::\_M\_node\_allocator\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x16c690](0x16c690.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x16c6b8](0x16c6b8.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x16c6cc](0x16c6cc.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16c6f0](0x16c6f0.c) | \`std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x16c710](0x16c710.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x16c730](0x16c730.c) | \`std::forward&lt;std::tuple&lt;int\_const&amp;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16c744](0x16c744.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x16c7ac](0x16c7ac.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x16c7dc](0x16c7dc.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\` | 功能未能确认；可见对 \_M\_rehash\_aux 的调用。 | 未确认 | — |
| [0x16c848](0x16c848.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x16c864](0x16c864.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x16c888](0x16c888.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_store\_code\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16c8a4](0x16c8a4.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_insert\_bucket\_begin\` | 功能未能确认；可见对 \_M\_next、\_M\_bucket\_index 的调用。 | 未确认 | — |
| [0x16c9ac](0x16c9ac.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x16c9f0](0x16c9f0.c) | \`\_\_gnu\_cxx::\_\_ops::\_Iter\_equals\_val&lt;int\_const&gt;::operator()\` | \_Iter\_equals\_val：执行函数调用运算。 | 已注释 | — |
| [0x16ca2c](0x16ca2c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;int\_const\*,std::vector&lt;int,std::allocator&lt;int&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x16ca54](0x16ca54.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x16ca78](0x16ca78.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x16ca94](0x16ca94.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x16cabc](0x16cabc.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x16cae0](0x16cae0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;1,std::hash&lt;int&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16caf4](0x16caf4.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_h2\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x16cb10](0x16cb10.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_equals\` | 功能未能确认；可见对 \_M\_eq、\_M\_extract 的调用。 | 未确认 | — |
| [0x16cb68](0x16cb68.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x16cb98](0x16cb98.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x16cbbc](0x16cbbc.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16cbd0](0x16cbd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x16cc2c](0x16cc2c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16cc40](0x16cc40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16cc54](0x16cc54.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x16cc70](0x16cc70.c) | \`std::tuple&lt;int\_const&amp;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x16cc98](0x16cc98.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::construct&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::piecewise\_construct\_t\_const&amp;,std::tuple&lt;int\_const&amp;&gt;,std::tuple&lt;&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x16cd38](0x16cd38.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x16cd5c](0x16cd5c.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_rehash\_aux\` | 功能未能确认；可见对 \_M\_allocate\_buckets、\_M\_begin 的调用。 | 未确认 | — |
| [0x16cec0](0x16cec0.c) | \`std::forward&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16ced4](0x16ced4.c) | \`std::get&lt;0ul,int\_const,std::pair&lt;bool,int&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x16cef0](0x16cef0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;int\_const\*,std::vector&lt;int,std::allocator&lt;int&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x16cf08](0x16cf08.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x16cf24](0x16cf24.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::destroy&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16cf3c](0x16cf3c.c) | \`std::\_\_detail::\_Equal\_helper&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,unsigned\_long,false&gt;::\_S\_equals\` | 功能未能确认；可见对 \_M\_v、\_Select1st::operator 的调用。 | 未确认 | — |
| [0x16cf88](0x16cf88.c) | \`std::\_\_detail::\_Hashtable\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_eq\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x16cfa4](0x16cfa4.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_extract\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x16cfc0](0x16cfc0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::\_\_detail::\_Select1st,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,false&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x16d044](0x16d044.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x16d05c](0x16d05c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x16d070](0x16d070.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x16d0b0](0x16d0b0.c) | \`std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;::pair&lt;int\_const&amp;&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x16d0ec](0x16d0ec.c) | \`std::\_Hashtable&lt;int,std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,std::allocator&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;int&gt;,std::hash&lt;int&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;false,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_allocate\_buckets 的调用。 | 未确认 | — |
| [0x16d140](0x16d140.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_get&lt;int\_const,std::pair&lt;bool,int&gt;&gt;\` | 返回表达式 (int \*)param\_1 的值。 | 已注释 | — |
| [0x16d154](0x16d154.c) | \`std::equal\_to&lt;int&gt;::operator()\` | equal\_to：执行函数调用运算。 | 已注释 | — |
| [0x16d188](0x16d188.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::equal\_to&lt;int&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x16d19c](0x16d19c.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x16d1b8](0x16d1b8.c) | \`std::\_\_detail::\_Select1st::operator()\` | \_Select1st：执行函数调用运算。 | 已注释 | — |
| [0x16d1dc](0x16d1dc.c) | \`std::\_Tuple\_impl&lt;0ul,int\_const&amp;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x16d1f8](0x16d1f8.c) | \`std::forward&lt;int\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16d20c](0x16d20c.c) | \`std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;::pair&lt;int\_const&amp;,0ul&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x16d258](0x16d258.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;,false&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x16d2f0](0x16d2f0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x16d310](0x16d310.c) | \`std::forward&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x16d324](0x16d324.c) | \`std::get&lt;0ul,int\_const,std::pair&lt;bool,int&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x16d340](0x16d340.c) | \`std::\_Head\_base&lt;0ul,int\_const&amp;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x16d358](0x16d358.c) | \`std::get&lt;0ul,int\_const&amp;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x16d374](0x16d374.c) | \`std::pair&lt;bool,int&gt;::pair&lt;bool,int,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x16d398](0x16d398.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x16d3b4](0x16d3b4.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_const\_get&lt;int\_const,std::pair&lt;bool,int&gt;&gt;\` | 返回表达式 (int \*)param\_1 的值。 | 已注释 | — |
| [0x16d3c8](0x16d3c8.c) | \`std::\_\_get\_helper&lt;0ul,int\_const&amp;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x16d3e4](0x16d3e4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;int\_const,std::pair&lt;bool,int&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x16d3f8](0x16d3f8.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x195008](0x195008.c) | \`&lt;EXTERNAL&gt;::mmi::audio::mmi\_scontrol\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195010](0x195010.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::getInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195018](0x195018.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_set\_playback\_volume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195020](0x195020.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195028](0x195028.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195030](0x195030.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195038](0x195038.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195040](0x195040.c) | \`&lt;EXTERNAL&gt;::std::\_Hash\_bytes\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195048](0x195048.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_set\_playback\_switch\_all\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195050](0x195050.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setTarget\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195058](0x195058.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_register\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195060](0x195060.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_get\_playback\_volume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195068](0x195068.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_has\_playback\_channel\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195070](0x195070.c) | \`&lt;EXTERNAL&gt;::\_\_divtf3\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195078](0x195078.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::setInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195080](0x195080.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195088](0x195088.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195090](0x195090.c) | \`&lt;EXTERNAL&gt;::snd\_pcm\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195098](0x195098.c) | \`&lt;EXTERNAL&gt;::mmi::utils::createRpcServer\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1950a0](0x1950a0.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1950a8](0x1950a8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::Message\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1950b0](0x1950b0.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_attach\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1950b8](0x1950b8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1950c0](0x1950c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1950c8](0x1950c8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1950d0](0x1950d0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::\~Looper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1950d8](0x1950d8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::wait\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1950e0](0x1950e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::unregisterHandler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1950e8](0x1950e8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_allocate\_exception\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1950f0](0x1950f0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1950f8](0x1950f8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195100](0x195100.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195108](0x195108.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195110](0x195110.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195118](0x195118.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195120](0x195120.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::setBool\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195128](0x195128.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195130](0x195130.c) | \`&lt;EXTERNAL&gt;::mmi::utils::MmiStorage::getBool\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195140](0x195140.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_next\_bkt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195148](0x195148.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195150](0x195150.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_open\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195158](0x195158.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_rdlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195160](0x195160.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::Looper\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195168](0x195168.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::stop\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195170](0x195170.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::post\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195178](0x195178.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setPriority\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195180](0x195180.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::start\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195190](0x195190.c) | \`&lt;EXTERNAL&gt;::mmi::audio::mmi\_sound\_device\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195198](0x195198.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_get\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1951a0](0x1951a0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1951a8](0x1951a8.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1951b0](0x1951b0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1951b8](0x1951b8.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_first\_elem\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1951c0](0x1951c0.c) | \`&lt;EXTERNAL&gt;::\_\_floatunditf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1951c8](0x1951c8.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_find\_selem\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1951d0](0x1951d0.c) | \`&lt;EXTERNAL&gt;::\_\_trunctfdf2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1951d8](0x1951d8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1951e0](0x1951e0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setWhat\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1951e8](0x1951e8.c) | \`&lt;EXTERNAL&gt;::mmi::cp::defaultCpManager\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1951f0](0x1951f0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1951f8](0x1951f8.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_get\_playback\_volume\_range\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195200](0x195200.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::setName\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195208](0x195208.c) | \`&lt;EXTERNAL&gt;::snd\_strerror\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195210](0x195210.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setString\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195218](0x195218.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195220](0x195220.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_load\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195230](0x195230.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_get\_playback\_switch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195238](0x195238.c) | \`&lt;EXTERNAL&gt;::std::\_\_detail::\_Prime\_rehash\_policy::\_M\_need\_rehash\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195240](0x195240.c) | \`&lt;EXTERNAL&gt;::pthread\_rwlock\_wrlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195248](0x195248.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_set\_playback\_volume\_all\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195250](0x195250.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195258](0x195258.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_id\_set\_index\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195260](0x195260.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195268](0x195268.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_id\_set\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195270](0x195270.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195278](0x195278.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195280](0x195280.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195288](0x195288.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::setInt32\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195290](0x195290.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195298](0x195298.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1952a0](0x1952a0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1952a8](0x1952a8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Looper::registerHandler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1952b0](0x1952b0.c) | \`&lt;EXTERNAL&gt;::\_\_extendsftf2\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1952b8](0x1952b8.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_id\_sizeof\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1952c0](0x1952c0.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_close\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1952c8](0x1952c8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_throw\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1952d0](0x1952d0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1952d8](0x1952d8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::what\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1952e8](0x1952e8.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1952f0](0x1952f0.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1952f8](0x1952f8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195300](0x195300.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_elem\_next\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195308](0x195308.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Handler::Handler\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195310](0x195310.c) | \`&lt;EXTERNAL&gt;::snd\_mixer\_selem\_has\_playback\_switch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195318](0x195318.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195320](0x195320.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195328](0x195328.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x195330](0x195330.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Message::findString\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x195338](0x195338.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
