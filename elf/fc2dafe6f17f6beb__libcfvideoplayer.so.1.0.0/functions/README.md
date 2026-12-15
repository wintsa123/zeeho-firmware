<!-- index_readmes.py -->

# libcfvideoplayer.so.1.0.0 · AArch64 · fc2dafe6f17f 函数索引

[上级组件](../README.md)

正文 821 · 未确认 139 · 截断正文 32 · 无正文 1 · 外部符号 61 · 控制流预警 177

地址分段：[0x114038–0x132110](#range-0)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x114038](0x114038.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x114050](0x114050.c) | \`FUN\_00114050\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x114070](0x114070.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x114080](0x114080.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x114090](0x114090.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1140a0](0x1140a0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1140b0](0x1140b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1140c0](0x1140c0.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x1140d0](0x1140d0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1140e0](0x1140e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;::construct&lt;mmi::player::VideoPlayerRpcClientListener,mmi::player::VideoPlayer\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1140f0](0x1140f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x114100](0x114100.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x114110](0x114110.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x114120](0x114120.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x114130](0x114130.c) | \`std::forward&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x114140](0x114140.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x114150](0x114150.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x114160](0x114160.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x114170](0x114170.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x114180](0x114180.c) | \`std::\_\_copy\_move&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x114190](0x114190.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1141a0](0x1141a0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::player::VideoPlayerRpcClientListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1141b0](0x1141b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1141c0](0x1141c0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1141d0](0x1141d0.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1141e0](0x1141e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x1141f0](0x1141f0.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x114200](0x114200.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x114210](0x114210.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x114220](0x114220.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x114230](0x114230.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x114240](0x114240.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x114250](0x114250.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x114260](0x114260.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;::destroy&lt;mmi::player::VideoPlayerRpcClientListener&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x114270](0x114270.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x114280](0x114280.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x114290](0x114290.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1142a0](0x1142a0.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1142b0](0x1142b0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x1142c0](0x1142c0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1142d0](0x1142d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1142e0](0x1142e0.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1142f0](0x1142f0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x114300](0x114300.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::reset\` | 将调用转交给 reset。 | 已注释 | — |
| [0x114310](0x114310.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x114320](0x114320.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x114330](0x114330.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x114340](0x114340.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;&gt;::construct&lt;mmi::player::VideoPlayerRpcClientListener,mmi::player::VideoPlayer\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x114350](0x114350.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x114360](0x114360.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x114370](0x114370.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x114380](0x114380.c) | \`std::allocator&lt;mmi::player::VideoPlayer&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x114390](0x114390.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x1143a0](0x1143a0.c) | \`std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1143b0](0x1143b0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1143c0](0x1143c0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x1143d0](0x1143d0.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x1143e0](0x1143e0.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x1143f0](0x1143f0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x114400](0x114400.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_insert\_rval\` | 将调用转交给 \_M\_insert\_rval，不传入参数。 | 已注释 | — |
| [0x114410](0x114410.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x114420](0x114420.c) | \`std::\_\_copy\_move\_backward\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x114430](0x114430.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x114440](0x114440.c) | \`mmi::player::VideoPlayerRpcClientListener::VideoPlayerRpcClientListener\` | 构造 VideoPlayerRpcClientListener 对象。 | 已注释 | — |
| [0x114450](0x114450.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x114460](0x114460.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x114470](0x114470.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x114480](0x114480.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x114490](0x114490.c) | \`std::\_\_shared\_ptr&lt;mmi::player::IVideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::player::VideoPlayer,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1144a0](0x1144a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::player::VideoPlayer&gt;&gt;::destroy&lt;mmi::player::VideoPlayer&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1144b0](0x1144b0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x1144c0](0x1144c0.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1144d0](0x1144d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1144e0](0x1144e0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x1144f0](0x1144f0.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x114500](0x114500.c) | \`mmi::player::IVideoPlayer::\~IVideoPlayer\` | 析构 IVideoPlayer 对象。 | 已注释 | — |
| [0x114510](0x114510.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x114520](0x114520.c) | \`std::\_\_copy\_move&lt;false,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x114530](0x114530.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_realloc\_insert&lt;unsigned\_char&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x114540](0x114540.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x114550](0x114550.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x114560](0x114560.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x114570](0x114570.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x114580](0x114580.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;&gt;::destroy&lt;mmi::player::VideoPlayerRpcClientListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x114590](0x114590.c) | \`std::\_\_cxx11::string::\_M\_create\` | 将调用转交给 \_M\_create。 | 已注释 | — |
| [0x1145a0](0x1145a0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,mmi::player::VideoPlayer\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1145b0](0x1145b0.c) | \`std::\_\_shared\_ptr&lt;mmi::player::IVideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1145c0](0x1145c0.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::player::VideoPlayerRpcClientListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1145d0](0x1145d0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x1145e0](0x1145e0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1145f0](0x1145f0.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x114600](0x114600.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x114610](0x114610.c) | \`std::shared\_ptr&lt;mmi::player::VideoPlayer&gt;::shared\_ptr&lt;std::allocator&lt;mmi::player::VideoPlayer&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x114620](0x114620.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x114630](0x114630.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x114640](0x114640.c) | \`std::weak\_ptr&lt;mmi::player::IVideoPlayer&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x114650](0x114650.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x114660](0x114660.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x114670](0x114670.c) | \`std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x114680](0x114680.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x114690](0x114690.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x1146a0](0x1146a0.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x1146b0](0x1146b0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x1146c0](0x1146c0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1146d0](0x1146d0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x1146e0](0x1146e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1146f0](0x1146f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x114700](0x114700.c) | \`mmi::utils::ICFRpcClientListener::ICFRpcClientListener\` | 构造 ICFRpcClientListener 对象。 | 已注释 | — |
| [0x114710](0x114710.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x114720](0x114720.c) | \`std::\_\_weak\_ptr&lt;mmi::player::IVideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x114730](0x114730.c) | \`std::\_\_niter\_base&lt;char\*,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x114740](0x114740.c) | \`std::shared\_ptr&lt;mmi::player::VideoPlayerRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x114750](0x114750.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x114760](0x114760.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::destroy&lt;unsigned\_char&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x114770](0x114770.c) | \`mmi::player::IVideoPlayer::IVideoPlayer\` | 构造 IVideoPlayer 对象。 | 已注释 | — |
| [0x114780](0x114780.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x114790](0x114790.c) | \`mmi::player::VideoPlayer::\~VideoPlayer\` | 析构 VideoPlayer 对象。 | 已注释 | — |
| [0x1147a0](0x1147a0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator&lt;unsigned\_char\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1147b0](0x1147b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1147c0](0x1147c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1147d0](0x1147d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x1147e0](0x1147e0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1147f0](0x1147f0.c) | \`std::move\_backward&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x114800](0x114800.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x114810](0x114810.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::player::VideoPlayer&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x114820](0x114820.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x114830](0x114830.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x114840](0x114840.c) | \`std::\_\_shared\_ptr&lt;mmi::player::IVideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x114850](0x114850.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x114860](0x114860.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x114870](0x114870.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_initialize&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x114880](0x114880.c) | \`std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x114890](0x114890.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 将调用转发给外部函数 std::\_\_throw\_system\_error。 | 外部符号 | 调用约定未知 |
| [0x1148a0](0x1148a0.c) | \`std::\_\_copy\_move\_backward&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_move\_b&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x1148b0](0x1148b0.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x1148c0](0x1148c0.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1148d0](0x1148d0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1148e0](0x1148e0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1148f0](0x1148f0.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x114900](0x114900.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x114910](0x114910.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x114920](0x114920.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 将调用转交给 eq。 | 已注释 | — |
| [0x114930](0x114930.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::cend\` | vector：返回只读尾后迭代器。 | 已注释 | — |
| [0x114940](0x114940.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x114950](0x114950.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x114960](0x114960.c) | \`std::\_\_copy\_move\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x114970](0x114970.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x114980](0x114980.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x114990](0x114990.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x1149a0](0x1149a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1149b0](0x1149b0.c) | \`std::make\_shared&lt;mmi::player::VideoPlayerRpcClientListener,mmi::player::VideoPlayer\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1149c0](0x1149c0.c) | \`std::allocator&lt;mmi::player::VideoPlayer&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1149d0](0x1149d0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x1149e0](0x1149e0.c) | \`std::make\_shared&lt;mmi::player::VideoPlayer&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1149f0](0x1149f0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x114a00](0x114a00.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x114a10](0x114a10.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x114a20](0x114a20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x114a30](0x114a30.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x114a40](0x114a40.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x114a50](0x114a50.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::player::VideoPlayerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x114a60](0x114a60.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x114a70](0x114a70.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x114a80](0x114a80.c) | \`std::shared\_ptr&lt;mmi::player::IVideoPlayer&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x114a90](0x114a90.c) | \`std::move&lt;mmi::utils::ICFRpcClientListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x114aa0](0x114aa0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x114ab0](0x114ab0.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x114ac0](0x114ac0.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 将调用转交给 \_M\_replace。 | 已注释 | — |
| [0x114ad0](0x114ad0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x114ae0](0x114ae0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x114af0](0x114af0.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x114b00](0x114b00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::player::VideoPlayer&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x114b10](0x114b10.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x114b20](0x114b20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x114b30](0x114b30.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x114b40](0x114b40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x114b50](0x114b50.c) | \`std::\_\_shared\_ptr&lt;mmi::player::IVideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x114b60](0x114b60.c) | \`std::\_\_shared\_ptr&lt;mmi::player::VideoPlayerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x114b70](0x114b70.c) | \`std::\_\_shared\_ptr&lt;mmi::player::VideoPlayerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::player::VideoPlayerRpcClientListener,mmi::player::VideoPlayerRpcClientListener&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x114b80](0x114b80.c) | \`std::move&lt;std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x114b90](0x114b90.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x114ba0](0x114ba0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x114bb0](0x114bb0.c) | \`std::allocate\_shared&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x114bc0](0x114bc0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x114bd0](0x114bd0.c) | \`std::move&lt;mmi::utils::ICFRpcClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x114be0](0x114be0.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x114bf0](0x114bf0.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x114c00](0x114c00.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将调用转交给 \_M\_capacity。 | 已注释 | — |
| [0x114c10](0x114c10.c) | \`std::shared\_ptr&lt;mmi::player::IVideoPlayer&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x114c20](0x114c20.c) | \`std::shared\_ptr&lt;mmi::player::VideoPlayer&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x114c30](0x114c30.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x114c40](0x114c40.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x114c50](0x114c50.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x114c60](0x114c60.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x114c70](0x114c70.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x114c80](0x114c80.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x114c90](0x114c90.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x114ca0](0x114ca0.c) | \`std::weak\_ptr&lt;mmi::player::IVideoPlayer&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x114cb0](0x114cb0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x114cc0](0x114cc0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x114cd0](0x114cd0.c) | \`std::swap&lt;mmi::utils::ICFRpcClientListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x114ce0](0x114ce0.c) | \`std::\_\_shared\_ptr&lt;mmi::player::VideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::player::VideoPlayer,mmi::player::VideoPlayer&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x114cf0](0x114cf0.c) | \`std::swap&lt;mmi::player::IVideoPlayer\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x114d00](0x114d00.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::player::VideoPlayer&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x114d10](0x114d10.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x114d20](0x114d20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x114d30](0x114d30.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x114d40](0x114d40.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x114d50](0x114d50.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 将调用转交给 \_M\_add\_ref\_lock\_nothrow。 | 已注释 | — |
| [0x114d60](0x114d60.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x114d70](0x114d70.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x114d80](0x114d80.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x114d90](0x114d90.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x114da0](0x114da0.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;unsigned\_char,std::move\_iterator&lt;unsigned\_char\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x114db0](0x114db0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x114dc0](0x114dc0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x114dd0](0x114dd0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x114de0](0x114de0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x114df0](0x114df0.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x114e00](0x114e00.c) | \`std::\_\_copy\_move\_backward\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x114e10](0x114e10.c) | \`std::allocator&lt;mmi::player::VideoPlayer&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x114e20](0x114e20.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x114e30](0x114e30.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x114e40](0x114e40.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x114e50](0x114e50.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x114e60](0x114e60.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::player::VideoPlayerRpcClientListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x114e70](0x114e70.c) | \`std::\_\_shared\_ptr&lt;mmi::player::VideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::player::VideoPlayer&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x114e80](0x114e80.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x114e90](0x114e90.c) | \`std::move&lt;unsigned\_char&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x114ea0](0x114ea0.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x114eb0](0x114eb0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x114ec0](0x114ec0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x114ed0](0x114ed0.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x114ee0](0x114ee0.c) | \`std::\_\_shared\_ptr&lt;mmi::player::IVideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x114ef0](0x114ef0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x114f00](0x114f00.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x114f10](0x114f10.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x114f20](0x114f20.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::player::VideoPlayerRpcClientListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x114f30](0x114f30.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 将调用转交给 \_M\_is\_local。 | 已注释 | — |
| [0x114f40](0x114f40.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_insert\_aux&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x114f50](0x114f50.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x114f60](0x114f60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x114f70](0x114f70.c) | \`std::forward&lt;unsigned\_char&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x114f80](0x114f80.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 将调用转交给 \_M\_disjunct。 | 已注释 | — |
| [0x114f90](0x114f90.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x114fa0](0x114fa0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x114fb0](0x114fb0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x114fc0](0x114fc0.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x114fd0](0x114fd0.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x114fe0](0x114fe0.c) | \`std::allocate\_shared&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,mmi::player::VideoPlayer\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x114ff0](0x114ff0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x115000](0x115000.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x115010](0x115010.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::insert\` | vector：插入元素。 | 已注释 | — |
| [0x115020](0x115020.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x115030](0x115030.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x115040](0x115040.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x115050](0x115050.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x115060](0x115060.c) | \`std::\_\_shared\_ptr&lt;mmi::player::IVideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x115070](0x115070.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x115080](0x115080.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::player::VideoPlayer&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x115090](0x115090.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1150a0](0x1150a0.c) | \`std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1150b0](0x1150b0.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1150c0](0x1150c0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1150d0](0x1150d0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::player::VideoPlayer&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1150e0](0x1150e0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1150f0](0x1150f0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x115100](0x115100.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x115110](0x115110.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_initialize\_dispatch&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x115120](0x115120.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x115130](0x115130.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x115140](0x115140.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x115150](0x115150.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x115160](0x115160.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 将调用转发给外部函数 mmi::mmi\_module\_name。 | 外部符号 | — |
| [0x115170](0x115170.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x115180](0x115180.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x115190](0x115190.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x1151a0](0x1151a0.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x1151b0](0x1151b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1151c0](0x1151c0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1151d0](0x1151d0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x1151e0](0x1151e0.c) | \`std::\_\_weak\_ptr&lt;mmi::player::IVideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x1151f0](0x1151f0.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x115200](0x115200.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x115210](0x115210.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x115220](0x115220.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x115230](0x115230.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x115240](0x115240.c) | \`std::\_\_shared\_ptr&lt;mmi::player::VideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x115250](0x115250.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x115260](0x115260.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x115270](0x115270.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x115280](0x115280.c) | \`std::mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x115290](0x115290.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1152a0](0x1152a0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1152b0](0x1152b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1152c0](0x1152c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1152d0](0x1152d0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x1152e0](0x1152e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1152f0](0x1152f0.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x115300](0x115300.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::player::VideoPlayer&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x115310](0x115310.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x115320](0x115320.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::construct&lt;unsigned\_char,unsigned\_char&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x115330](0x115330.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x115340](0x115340.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x115350](0x115350.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x115360](0x115360.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x115370](0x115370.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x115380](0x115380.c) | \`std::char\_traits&lt;char&gt;::move\` | 将调用转交给 move。 | 已注释 | — |
| [0x115390](0x115390.c) | \`mmi::player::IVideoPlayer::\~IVideoPlayer\` | 析构 IVideoPlayer 对象。 | 已注释 | — |
| [0x1153a0](0x1153a0.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1153b0](0x1153b0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1153c0](0x1153c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::destroy&lt;unsigned\_char&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1153d0](0x1153d0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x1153e0](0x1153e0.c) | \`std::\_\_copy\_move\_a&lt;false,char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1153f0](0x1153f0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x115400](0x115400.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x115410](0x115410.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x115420](0x115420.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x115430](0x115430.c) | \`std::allocator&lt;mmi::player::VideoPlayer&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x115440](0x115440.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x115450](0x115450.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x115460](0x115460.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x115470](0x115470.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x115480](0x115480.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x115490](0x115490.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::player::VideoPlayer&gt;::construct&lt;mmi::player::VideoPlayer&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1154a0](0x1154a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1154b0](0x1154b0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x1154c0](0x1154c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::player::VideoPlayer&gt;::destroy&lt;mmi::player::VideoPlayer&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1154d0](0x1154d0.c) | \`\_\_gnu\_cxx::operator==\` | \_\_gnu\_cxx：比较两个值是否相等。 | 已注释 | — |
| [0x1154e0](0x1154e0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1154f0](0x1154f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x115500](0x115500.c) | \`mmi::player::VideoPlayer::VideoPlayer\` | 构造 VideoPlayer 对象。 | 已注释 | — |
| [0x115510](0x115510.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x115520](0x115520.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x115530](0x115530.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::construct&lt;unsigned\_char,unsigned\_char&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x115540](0x115540.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x115550](0x115550.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x115560](0x115560.c) | \`std::move&lt;std::allocator&lt;mmi::player::VideoPlayer&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x115570](0x115570.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x115580](0x115580.c) | \`std::allocator&lt;mmi::player::VideoPlayer&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x115590](0x115590.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x1155a0](0x1155a0.c) | \`std::\_\_cxx11::string::begin\` | string：返回起始迭代器。 | 已注释 | — |
| [0x1155b0](0x1155b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1155c0](0x1155c0.c) | \`std::move&lt;mmi::player::IVideoPlayer\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1155d0](0x1155d0.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1155e0](0x1155e0.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x1155f0](0x1155f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x115600](0x115600.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x115610](0x115610.c) | \`std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x115620](0x115620.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x115630](0x115630.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x115640](0x115640.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x115650](0x115650.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x115660](0x115660.c) | \`std::\_\_cxx11::string::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x115670](0x115670.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x115680](0x115680.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x115690](0x115690.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x1156a0](0x1156a0.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x1156b0](0x1156b0.c) | \`std::\_\_copy\_move\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1156c0](0x1156c0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::player::VideoPlayer&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1156d0](0x1156d0.c) | \`std::copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x1156e0](0x1156e0.c) | \`std::shared\_ptr&lt;mmi::player::IVideoPlayer&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1156f0](0x1156f0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x115700](0x115700.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x115710](0x115710.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x115720](0x115720.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x115730](0x115730.c) | \`std::\_\_cxx11::string::end\` | string：返回尾后迭代器。 | 已注释 | — |
| [0x115740](0x115740.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x115750](0x115750.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x115760](0x115760.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::player::VideoPlayer&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x115770](0x115770.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x115780](0x115780.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x115790](0x115790.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x1157a0](0x1157a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::player::VideoPlayer&gt;&gt;::construct&lt;mmi::player::VideoPlayer&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1157b0](0x1157b0.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1157c0](0x1157c0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::player::VideoPlayer&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x1157d0](0x1157d0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 将调用转发给外部函数 mmi::utils::getDefaultRpcClient。 | 外部符号 | 调用约定未知 |
| [0x1157e0](0x1157e0.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1157f0](0x1157f0.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x115800](0x115800.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x115810](0x115810.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x115820](0x115820.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x115830](0x115830.c) | \`mmi::player::VideoPlayer::onRpcNotify\` | VideoPlayer：处理 RpcNotify 事件。 | 已注释 | — |
| [0x115840](0x115840.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x115850](0x115850.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x115860](0x115860.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x115870](0x115870.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x115880](0x115880.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x115890](0x115890.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1158a0](0x1158a0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x1158b0](0x1158b0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1158c0](0x1158c0.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x1158d0](0x1158d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1158e0](0x1158e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x1158f0](0x1158f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x115900](0x115900.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x115910](0x115910.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x115920](0x115920.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x115930](0x115930.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 将调用转交给 \_M\_check\_length。 | 已注释 | — |
| [0x115940](0x115940.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x115950](0x115950.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x115960](0x115960.c) | \`std::shared\_ptr&lt;mmi::player::VideoPlayerRpcClientListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,mmi::player::VideoPlayer\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x115970](0x115970.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x115980](0x115980.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::player::VideoPlayer&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x115990](0x115990.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,void&gt;\` | 构造 vector 对象。 | 已注释 | — |
| [0x1159a0](0x1159a0.c) | \`std::swap&lt;mmi::utils::ICFRpcClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1159b0](0x1159b0.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x1159c0](0x1159c0.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1159d0](0x1159d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1159e0](0x1159e0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x1159f0](0x1159f0.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::player::VideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x115a00](0x115a00.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x115a10](0x115a10.c) | \`std::mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x115a20](0x115a20.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x115a30](0x115a30.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x115a40](0x115a40.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x115a50](0x115a50.c) | \`std::forward&lt;mmi::player::VideoPlayer\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x115a60](0x115a60.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x115a70](0x115a70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x115a80](0x115a80.c) | \`std::\_\_shared\_ptr&lt;mmi::player::VideoPlayerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,mmi::player::VideoPlayer\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x115a90](0x115a90.c) | \`std::char\_traits&lt;char&gt;::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x115aa0](0x115aa0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x115ab0](0x115ab0.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x115ac0](0x115ac0.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x115ad0](0x115ad0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x115ae0](0x115ae0.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x115af0](0x115af0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x115b00](0x115b00.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x115b18](0x115b18.c) | \`FUN\_00115b18\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x115b48](0x115b48.c) | \`FUN\_00115b48\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x115b80](0x115b80.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_00115b18。 | 未确认 | — |
| [0x115bc8](0x115bc8.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x115bcc](0x115bcc.c) | \`FUN\_00115bcc\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x115bec](0x115bec.c) | \`FUN\_00115bec\` | 功能未能确认；可见调用方 std::mutex::lock。 | 未确认 | — |
| [0x115c28](0x115c28.c) | \`FUN\_00115c28\` | 功能未能确认；可见调用方 std::mutex::unlock。 | 未确认 | — |
| [0x115c64](0x115c64.c) | \`FUN\_00115c64\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x115c94](0x115c94.c) | \`FUN\_00115c94\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x115cc4](0x115cc4.c) | \`FUN\_00115cc4\` | 功能未能确认。 | 未确认 | — |
| [0x115d00](0x115d00.c) | \`FUN\_00115d00\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x115d30](0x115d30.c) | \`FUN\_00115d30\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x115d7c](0x115d7c.c) | \`FUN\_00115d7c\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_add\_ref\_copy。 | 未确认 | — |
| [0x115dcc](0x115dcc.c) | \`mmi::player::VideoPlayer::VideoPlayer\` | 构造 VideoPlayer 对象。 | 已注释 | — |
| [0x115fec](0x115fec.c) | \`mmi::player::VideoPlayer::\~VideoPlayer\` | 析构 VideoPlayer 对象。 | 已注释 | — |
| [0x116044](0x116044.c) | \`mmi::player::VideoPlayer::\~VideoPlayer\` | 析构 VideoPlayer 对象。 | 已注释 | — |
| [0x11606c](0x11606c.c) | \`mmi::player::VideoPlayer::pauseVideo\` | 功能未能确认；可见对 shared\_ptr 的调用。 | 未确认 | — |
| [0x116100](0x116100.c) | \`mmi::player::VideoPlayer::resumeVideo\` | 功能未能确认；可见对 shared\_ptr 的调用。 | 未确认 | — |
| [0x116194](0x116194.c) | \`mmi::player::VideoPlayer::playVideo\` | 功能未能确认；可见对 std::\_\_cxx11::string::begin、std::\_\_cxx11::string::end 的调用。 | 未确认 | — |
| [0x116304](0x116304.c) | \`mmi::player::VideoPlayer::stopVideo\` | VideoPlayer：停止 Video。 | 已注释 | — |
| [0x116398](0x116398.c) | \`mmi::player::VideoPlayer::onRpcNotify\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1163b4](0x1163b4.c) | \`mmi::player::defaultVideoPlayer\` | 功能未能确认；可见对 lock\_guard、lock 的调用。 | 未确认 | — |
| [0x116470](0x116470.c) | \`FUN\_00116470\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x116514](0x116514.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_00116470。 | 已注释 | — |
| [0x116530](0x116530.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x1165a4](0x1165a4.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x1165bc](0x1165bc.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1165d4](0x1165d4.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x1165fc](0x1165fc.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x116638](0x116638.c) | \`std::char\_traits&lt;char&gt;::move\` | 功能未能确认；可见移动可重叠的内存区间的操作。 | 未确认 | — |
| [0x116678](0x116678.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x1166c8](0x1166c8.c) | \`std::mutex::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x116700](0x116700.c) | \`std::mutex::unlock\` | 将调用转交给 FUN\_00115c28。 | 已注释 | — |
| [0x116720](0x116720.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 功能未能确认；可见对 \_M\_get\_use\_count 的调用。 | 未确认 | — |
| [0x1167b0](0x1167b0.c) | \`mmi::utils::ICFRpcClientListener::ICFRpcClientListener\` | 构造 ICFRpcClientListener 对象。 | 已注释 | — |
| [0x1167d8](0x1167d8.c) | \`mmi::player::VideoPlayerRpcClientListener::VideoPlayerRpcClientListener\` | 构造 VideoPlayerRpcClientListener 对象。 | 已注释 | — |
| [0x11681c](0x11681c.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x116864](0x116864.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x116888](0x116888.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1168b0](0x1168b0.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1168d0](0x1168d0.c) | \`mmi::player::VideoPlayerRpcClientListener::onNotify\` | VideoPlayerRpcClientListener：处理 Notify 事件。 | 已注释 | — |
| [0x11693c](0x11693c.c) | \`mmi::player::IVideoPlayer::IVideoPlayer\` | 构造 IVideoPlayer 对象。 | 已注释 | — |
| [0x116964](0x116964.c) | \`mmi::player::IVideoPlayer::\~IVideoPlayer\` | 析构 IVideoPlayer 对象。 | 已注释 | — |
| [0x11698c](0x11698c.c) | \`mmi::player::IVideoPlayer::\~IVideoPlayer\` | 析构 IVideoPlayer 对象。 | 已注释 | — |
| [0x1169b4](0x1169b4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1169d8](0x1169d8.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x1169f8](0x1169f8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x116a1c](0x116a1c.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x116a3c](0x116a3c.c) | \`std::\_\_shared\_ptr&lt;mmi::player::VideoPlayerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x116a60](0x116a60.c) | \`std::shared\_ptr&lt;mmi::player::VideoPlayerRpcClientListener&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x116a80](0x116a80.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x116ac8](0x116ac8.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x116af0](0x116af0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x116b14](0x116b14.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x116b34](0x116b34.c) | \`std::\_\_weak\_ptr&lt;mmi::player::IVideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x116b58](0x116b58.c) | \`std::weak\_ptr&lt;mmi::player::IVideoPlayer&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x116b78](0x116b78.c) | \`std::\_\_shared\_ptr&lt;mmi::player::IVideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x116b9c](0x116b9c.c) | \`std::shared\_ptr&lt;mmi::player::IVideoPlayer&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x116bbc](0x116bbc.c) | \`std::\_\_shared\_ptr&lt;mmi::player::VideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x116be0](0x116be0.c) | \`std::shared\_ptr&lt;mmi::player::VideoPlayer&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x116c00](0x116c00.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x116c58](0x116c58.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x116c88](0x116c88.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x116ca8](0x116ca8.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x116cd0](0x116cd0.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x116ce8](0x116ce8.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x116d08](0x116d08.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x116d3c](0x116d3c.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x116d70](0x116d70.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x116d94](0x116d94.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x116dcc](0x116dcc.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x116dec](0x116dec.c) | \`std::vector&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x116e3c](0x116e3c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x116e84](0x116e84.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x116ea4](0x116ea4.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x116ec4](0x116ec4.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x116f24](0x116f24.c) | \`std::\_\_cxx11::string::operator=\` | string：执行赋值操作。 | 已注释 | — |
| [0x116f48](0x116f48.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x116f84](0x116f84.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x116fa8](0x116fa8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x116fc4](0x116fc4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::reset\` | 功能未能确认；可见对 \_\_shared\_ptr、swap 的调用。 | 未确认 | — |
| [0x116ff8](0x116ff8.c) | \`std::make\_shared&lt;mmi::player::VideoPlayerRpcClientListener,mmi::player::VideoPlayer\*&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x11705c](0x11705c.c) | \`std::shared\_ptr&lt;mmi::utils::ICFRpcClientListener&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x117098](0x117098.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1170b8](0x1170b8.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1170dc](0x1170dc.c) | \`std::\_\_cxx11::string::begin\` | string：返回起始迭代器。 | 已注释 | — |
| [0x11710c](0x11710c.c) | \`std::\_\_cxx11::string::end\` | string：返回尾后迭代器。 | 已注释 | — |
| [0x117154](0x117154.c) | \`std::make\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x1171d0](0x1171d0.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x1171ec](0x1171ec.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x117210](0x117210.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator&lt;unsigned\_char\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x117240](0x117240.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::insert\` | vector：插入元素。 | 已注释 | — |
| [0x117274](0x117274.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x1172a8](0x1172a8.c) | \`std::weak\_ptr&lt;mmi::player::IVideoPlayer&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x1172dc](0x1172dc.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x117300](0x117300.c) | \`std::make\_shared&lt;mmi::player::VideoPlayer&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x117354](0x117354.c) | \`std::shared\_ptr&lt;mmi::player::IVideoPlayer&gt;::operator=\` | shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x117390](0x117390.c) | \`std::weak\_ptr&lt;mmi::player::IVideoPlayer&gt;::operator=\` | weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1173b8](0x1173b8.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x1173d0](0x1173d0.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x117418](0x117418.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x117438](0x117438.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x117450](0x117450.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x117488](0x117488.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x117518](0x117518.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x117538](0x117538.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x117558](0x117558.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x1175a8](0x1175a8.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1175bc](0x1175bc.c) | \`std::\_Destroy&lt;unsigned\_int\*,unsigned\_int&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1175e8](0x1175e8.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x117610](0x117610.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x11763c](0x11763c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x117668](0x117668.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1176a8](0x1176a8.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x1176f0](0x1176f0.c) | \`std::\_\_cxx11::string::assign\` | 功能未能确认；可见对 size、length 的调用。 | 未确认 | — |
| [0x11773c](0x11773c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::ICFRpcClient&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x117750](0x117750.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x117794](0x117794.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x1177b0](0x1177b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x1177f4](0x1177f4.c) | \`std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x117814](0x117814.c) | \`std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x117834](0x117834.c) | \`std::forward&lt;mmi::player::VideoPlayer\*&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x117848](0x117848.c) | \`std::allocate\_shared&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,mmi::player::VideoPlayer\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11788c](0x11788c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::player::VideoPlayerRpcClientListener&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1178a0](0x1178a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1178e4](0x1178e4.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x117910](0x117910.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x117938](0x117938.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x117958](0x117958.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x117978](0x117978.c) | \`std::forward&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x11798c](0x11798c.c) | \`std::allocate\_shared&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1179ec](0x1179ec.c) | \`std::\_\_shared\_ptr\_access&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x117a08](0x117a08.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x117a30](0x117a30.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x117a44](0x117a44.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_insert\_rval\` | 功能未能确认；可见对 cbegin、begin 的调用。 | 未确认 | — |
| [0x117b8c](0x117b8c.c) | \`std::move&lt;unsigned\_char&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x117ba0](0x117ba0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x117bf4](0x117bf4.c) | \`std::shared\_ptr&lt;mmi::player::IVideoPlayer&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x117c24](0x117c24.c) | \`std::allocator&lt;mmi::player::VideoPlayer&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x117c44](0x117c44.c) | \`std::allocator&lt;mmi::player::VideoPlayer&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x117c64](0x117c64.c) | \`std::allocate\_shared&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x117c94](0x117c94.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::player::VideoPlayer&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x117ca8](0x117ca8.c) | \`std::\_\_shared\_ptr&lt;mmi::player::IVideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_shared\_ptr：执行赋值操作。 | 已注释 | — |
| [0x117cec](0x117cec.c) | \`std::\_\_weak\_ptr&lt;mmi::player::IVideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_ptr：执行赋值操作。 | 已注释 | — |
| [0x117d2c](0x117d2c.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x117d68](0x117d68.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x117db8](0x117db8.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x117dd4](0x117dd4.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x117de8](0x117de8.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x117e58](0x117e58.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x117e6c](0x117e6c.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x117e80](0x117e80.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x117ea4](0x117ea4.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x117ec8](0x117ec8.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x117eec](0x117eec.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x117f28](0x117f28.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x117f60](0x117f60.c) | \`std::allocator&lt;unsigned\_int&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x117f80](0x117f80.c) | \`std::\_Vector\_base&lt;unsigned\_int,std::allocator&lt;unsigned\_int&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x117fbc](0x117fbc.c) | \`std::\_Destroy&lt;unsigned\_int\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x117fe4](0x117fe4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x118000](0x118000.c) | \`std::\_\_cxx11::string::\_M\_replace\` | 功能未能确认；可见对 \_M\_check\_length、size 的调用。 | 未确认 | — |
| [0x1182b4](0x1182b4.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1182c8](0x1182c8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x118324](0x118324.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClient,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x11833c](0x11833c.c) | \`std::move&lt;mmi::utils::ICFRpcClient\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x118350](0x118350.c) | \`std::swap&lt;mmi::utils::ICFRpcClient\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1183a4](0x1183a4.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x1183e4](0x1183e4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1183f8](0x1183f8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11840c](0x11840c.c) | \`std::shared\_ptr&lt;mmi::player::VideoPlayerRpcClientListener&gt;::shared\_ptr&lt;std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,mmi::player::VideoPlayer\*&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x118458](0x118458.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::player::VideoPlayerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x11846c](0x11846c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::player::VideoPlayerRpcClientListener,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1184c8](0x1184c8.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::ICFRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x11850c](0x11850c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x118520](0x118520.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x118534](0x118534.c) | \`std::shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x11859c](0x11859c.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x1185b4](0x1185b4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x1185e4](0x1185e4.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x118624](0x118624.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::cend\` | vector：返回只读尾后迭代器。 | 已注释 | — |
| [0x118654](0x118654.c) | \`\_\_gnu\_cxx::operator==\` | \_\_gnu\_cxx：比较两个值是否相等。 | 已注释 | — |
| [0x118698](0x118698.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::construct&lt;unsigned\_char,unsigned\_char&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1186d0](0x1186d0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator+\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x11870c](0x11870c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_insert\_aux&lt;unsigned\_char&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x1187c0](0x1187c0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_realloc\_insert&lt;unsigned\_char&gt;\` | vector：重新分配存储空间并插入元素。 | 已注释 | — |
| [0x1189c8](0x1189c8.c) | \`std::\_\_shared\_ptr&lt;mmi::player::IVideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x118a34](0x118a34.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::player::VideoPlayer&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x118a48](0x118a48.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::player::VideoPlayer&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x118a5c](0x118a5c.c) | \`std::shared\_ptr&lt;mmi::player::VideoPlayer&gt;::shared\_ptr&lt;std::allocator&lt;mmi::player::VideoPlayer&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x118a8c](0x118a8c.c) | \`std::move&lt;std::\_\_shared\_ptr&lt;mmi::player::VideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x118aa0](0x118aa0.c) | \`std::\_\_shared\_ptr&lt;mmi::player::IVideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::player::VideoPlayer,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x118afc](0x118afc.c) | \`std::\_\_shared\_ptr&lt;mmi::player::IVideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::swap\` | \_\_shared\_ptr：交换对象内容。 | 已注释 | — |
| [0x118b40](0x118b40.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::operator=\` | \_\_weak\_count：执行赋值操作。 | 已注释 | — |
| [0x118ba4](0x118ba4.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x118bc4](0x118bc4.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x118bf4](0x118bf4.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x118c10](0x118c10.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x118c38](0x118c38.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x118c84](0x118c84.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x118ddc](0x118ddc.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x118e04](0x118e04.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x118e2c](0x118e2c.c) | \`std::allocator&lt;unsigned\_int&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x118e4c](0x118e4c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x118e60](0x118e60.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_int&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x118e90](0x118e90.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_int\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x118ea8](0x118ea8.c) | \`std::\_\_cxx11::string::\_M\_disjunct\` | 功能未能确认；可见对 \_M\_data、size 的调用。 | 未确认 | — |
| [0x118f34](0x118f34.c) | \`std::\_\_cxx11::string::\_S\_move\` | string：移动指定数量的元素。 | 已注释 | — |
| [0x118f80](0x118f80.c) | \`std::\_\_shared\_ptr&lt;mmi::player::VideoPlayerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,mmi::player::VideoPlayer\*&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x11901c](0x11901c.c) | \`std::move&lt;mmi::utils::ICFRpcClientListener\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x119030](0x119030.c) | \`std::swap&lt;mmi::utils::ICFRpcClientListener\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x119084](0x119084.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x11913c](0x11913c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x119164](0x119164.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x119178](0x119178.c) | \`std::forward&lt;unsigned\_char&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x11918c](0x11918c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::construct&lt;unsigned\_char,unsigned\_char&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1191d8](0x1191d8.c) | \`std::move\_backward&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x119220](0x119220.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x119238](0x119238.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x119304](0x119304.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x119344](0x119344.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x11937c](0x11937c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x119390](0x119390.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x1193e0](0x1193e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::destroy&lt;unsigned\_char&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x119408](0x119408.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x119434](0x119434.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x119470](0x119470.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1194d8](0x1194d8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x119510](0x119510.c) | \`std::\_\_shared\_ptr&lt;mmi::player::VideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::player::VideoPlayer&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x119590](0x119590.c) | \`std::move&lt;mmi::player::IVideoPlayer\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1195a4](0x1195a4.c) | \`std::swap&lt;mmi::player::IVideoPlayer\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1195f8](0x1195f8.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x119620](0x119620.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x11963c](0x11963c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x119660](0x119660.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x119674](0x119674.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x119760](0x119760.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x11977c](0x11977c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x1197d4](0x1197d4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1197e8](0x1197e8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_int&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x11980c](0x11980c.c) | \`std::less&lt;char\_const\*&gt;::operator()\` | less：执行函数调用运算。 | 已注释 | — |
| [0x119840](0x119840.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,mmi::player::VideoPlayer\*&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x119964](0x119964.c) | \`std::\_\_shared\_ptr&lt;mmi::player::VideoPlayerRpcClientListener,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::player::VideoPlayerRpcClientListener,mmi::player::VideoPlayerRpcClientListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11997c](0x11997c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x119abc](0x119abc.c) | \`std::\_\_shared\_ptr&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x119ad4](0x119ad4.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x119ae8](0x119ae8.c) | \`std::\_\_copy\_move\_backward\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x119b3c](0x119b3c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x119b5c](0x119b5c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x119b84](0x119b84.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x119bac](0x119bac.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;unsigned\_char,std::move\_iterator&lt;unsigned\_char\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x119bd0](0x119bd0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x119c00](0x119c00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::destroy&lt;unsigned\_char&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x119c18](0x119c18.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x119c40](0x119c40.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x119c70](0x119c70.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x119d80](0x119d80.c) | \`std::\_\_shared\_ptr&lt;mmi::player::VideoPlayer,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::player::VideoPlayer,mmi::player::VideoPlayer&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x119d98](0x119d98.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x119db4](0x119db4.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x119ddc](0x119ddc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x119df0](0x119df0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x119e14](0x119e14.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x119e34](0x119e34.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x119e74](0x119e74.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x119ebc](0x119ebc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x119edc](0x119edc.c) | \`std::move&lt;std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x119ef0](0x119ef0.c) | \`std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x119f18](0x119f18.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x119f38](0x119f38.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x119f58](0x119f58.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer\*&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11a00c](0x11a00c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x11a02c](0x11a02c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x11a050](0x11a050.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x11a070](0x11a070.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x11a0b0](0x11a0b0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x11a0f8](0x11a0f8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x11a118](0x11a118.c) | \`std::move&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x11a12c](0x11a12c.c) | \`std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x11a154](0x11a154.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x11a174](0x11a174.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x11a194](0x11a194.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11a25c](0x11a25c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x11a27c](0x11a27c.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x11a290](0x11a290.c) | \`std::\_\_copy\_move\_backward\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x11a2c4](0x11a2c4.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x11a2e0](0x11a2e0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x11a2f4](0x11a2f4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x11a340](0x11a340.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x11a364](0x11a364.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x11a398](0x11a398.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11a3b0](0x11a3b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x11a3d4](0x11a3d4.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::player::VideoPlayer&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x11a3f8](0x11a3f8.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x11a418](0x11a418.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x11a458](0x11a458.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x11a4a0](0x11a4a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x11a4c0](0x11a4c0.c) | \`std::move&lt;std::allocator&lt;mmi::player::VideoPlayer&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x11a4d4](0x11a4d4.c) | \`std::allocator&lt;mmi::player::VideoPlayer&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x11a4fc](0x11a4fc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::player::VideoPlayer&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x11a51c](0x11a51c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x11a53c](0x11a53c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11a5dc](0x11a5dc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x11a5fc](0x11a5fc.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x11a610](0x11a610.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x11a65c](0x11a65c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x11a69c](0x11a69c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11a6b0](0x11a6b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11a6c4](0x11a6c4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x11a6ec](0x11a6ec.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x11a72c](0x11a72c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x11a75c](0x11a75c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x11a770](0x11a770.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11a788](0x11a788.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x11a7b0](0x11a7b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x11a7d0](0x11a7d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;&gt;::construct&lt;mmi::player::VideoPlayerRpcClientListener,mmi::player::VideoPlayer\*&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x11a808](0x11a808.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11a81c](0x11a81c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11a830](0x11a830.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x11a858](0x11a858.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x11a898](0x11a898.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x11a8c8](0x11a8c8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x11a8dc](0x11a8dc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11a8f4](0x11a8f4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x11a91c](0x11a91c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x11a93c](0x11a93c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x11a990](0x11a990.c) | \`std::\_\_copy\_move\_backward&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_move\_b&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x11a9f8](0x11a9f8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x11aa0c](0x11aa0c.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x11aa38](0x11aa38.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11aa4c](0x11aa4c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11aa60](0x11aa60.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x11aa88](0x11aa88.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x11aac8](0x11aac8.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x11aaf8](0x11aaf8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x11ab0c](0x11ab0c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::player::VideoPlayer&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11ab24](0x11ab24.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x11ab4c](0x11ab4c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x11ab6c](0x11ab6c.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::player::VideoPlayer&gt;&gt;::construct&lt;mmi::player::VideoPlayer&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x11ab94](0x11ab94.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x11abe4](0x11abe4.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x11abf8](0x11abf8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x11ac1c](0x11ac1c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x11ac44](0x11ac44.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::player::VideoPlayerRpcClientListener&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x11ac60](0x11ac60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;::construct&lt;mmi::player::VideoPlayerRpcClientListener,mmi::player::VideoPlayer\*&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x11acac](0x11acac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x11ad08](0x11ad08.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x11ad1c](0x11ad1c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x11ad40](0x11ad40.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x11ad68](0x11ad68.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x11ad84](0x11ad84.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::construct&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x11ae38](0x11ae38.c) | \`std::copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x11ae80](0x11ae80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x11aee4](0x11aee4.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x11aef8](0x11aef8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x11af1c](0x11af1c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::player::VideoPlayer&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x11af44](0x11af44.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::player::VideoPlayer&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x11af60](0x11af60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::player::VideoPlayer&gt;::construct&lt;mmi::player::VideoPlayer&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x11afc0](0x11afc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x11afd4](0x11afd4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::player::VideoPlayerRpcClientListener&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x11afe8](0x11afe8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x11b000](0x11b000.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x11b014](0x11b014.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x11b034](0x11b034.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x11b054](0x11b054.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,void&gt;\` | 构造 vector 对象。 | 已注释 | — |
| [0x11b0b4](0x11b0b4.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x11b0d4](0x11b0d4.c) | \`std::\_\_copy\_move\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x11b128](0x11b128.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x11b148](0x11b148.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::player::VideoPlayer&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x11b15c](0x11b15c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11b170](0x11b170.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11b184](0x11b184.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x11b1a4](0x11b1a4.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x11b1cc](0x11b1cc.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x11b218](0x11b218.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_initialize\_dispatch&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11b250](0x11b250.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x11b268](0x11b268.c) | \`std::\_\_copy\_move\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x11b29c](0x11b29c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x11b2dc](0x11b2dc.c) | \`std::distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | — |
| [0x11b314](0x11b314.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_initialize&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认；可见对 \_M\_allocate、\_M\_get\_Tp\_allocator 的调用。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x11b3b0](0x11b3b0.c) | \`std::\_\_copy\_move&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x11b408](0x11b408.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x11b430](0x11b430.c) | \`std::\_\_iterator\_category&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x11b444](0x11b444.c) | \`std::\_\_distance&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x11b46c](0x11b46c.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x11b49c](0x11b49c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11b4b4](0x11b4b4.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x11b4f4](0x11b4f4.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x11b528](0x11b528.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x11b53c](0x11b53c.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x11b568](0x11b568.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x11b5b0](0x11b5b0.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x11b5c4](0x11b5c4.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;char\*,std::\_\_cxx11::string&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x11b618](0x11b618.c) | \`std::\_\_niter\_base&lt;char\*,std::\_\_cxx11::string&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x11b638](0x11b638.c) | \`std::\_\_copy\_move\_a&lt;false,char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x11b668](0x11b668.c) | \`std::\_\_copy\_move&lt;false,false,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x11b6d8](0x11b6d8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11b718](0x11b718.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11b740](0x11b740.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x11b784](0x11b784.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x11b7dc](0x11b7dc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x11b824](0x11b824.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11b864](0x11b864.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11b88c](0x11b88c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x11b8d0](0x11b8d0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x11b928](0x11b928.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x11b970](0x11b970.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11b9b0](0x11b9b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x11b9d8](0x11b9d8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x11ba1c](0x11ba1c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x11ba74](0x11ba74.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x11babc](0x11babc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayer,std::allocator&lt;mmi::player::VideoPlayer&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x11bad8](0x11bad8.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::player::VideoPlayer&gt;&gt;::destroy&lt;mmi::player::VideoPlayer&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x11bb00](0x11bb00.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x11bb1c](0x11bb1c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x11bb44](0x11bb44.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::player::VideoPlayerRpcClientListener,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x11bb60](0x11bb60.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;&gt;::destroy&lt;mmi::player::VideoPlayerRpcClientListener&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x11bb88](0x11bb88.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::player::VideoPlayer&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x11bb9c](0x11bb9c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::player::VideoPlayer&gt;::destroy&lt;mmi::player::VideoPlayer&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x11bbcc](0x11bbcc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x11bbe0](0x11bbe0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::destroy&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x11bc04](0x11bc04.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x11bc18](0x11bc18.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::player::VideoPlayerRpcClientListener&gt;::destroy&lt;mmi::player::VideoPlayerRpcClientListener&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11bc30](0x11bc30.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x11bc80](0x11bc80.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x132000](0x132000.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x132008](0x132008.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x132010](0x132010.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x132018](0x132018.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x132020](0x132020.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x132028](0x132028.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x132030](0x132030.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x132038](0x132038.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x132040](0x132040.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x132048](0x132048.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x132050](0x132050.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x132068](0x132068.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x132070](0x132070.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x132078](0x132078.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x132080](0x132080.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x132088](0x132088.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x132090](0x132090.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1320a0](0x1320a0.c) | \`&lt;EXTERNAL&gt;::mmi::mmi\_module\_name\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1320a8](0x1320a8.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1320b0](0x1320b0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1320b8](0x1320b8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1320c0](0x1320c0.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1320c8](0x1320c8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1320d0](0x1320d0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1320d8](0x1320d8.c) | \`&lt;EXTERNAL&gt;::mmi::utils::getDefaultRpcClient\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1320e0](0x1320e0.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1320e8](0x1320e8.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1320f0](0x1320f0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1320f8](0x1320f8.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x132100](0x132100.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x132108](0x132108.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x132110](0x132110.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
