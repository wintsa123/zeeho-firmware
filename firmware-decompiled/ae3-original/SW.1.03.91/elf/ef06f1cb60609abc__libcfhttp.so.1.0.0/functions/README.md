<!-- index_readmes.py -->

# libcfhttp.so.1.0.0 · AArch64 · ef06f1cb6060 函数索引

[上级组件](../README.md)

正文 1648 · 未确认 359 · 截断正文 74 · 无正文 1 · 外部符号 143 · 控制流预警 382

地址分段：[0x1278e8–0x12e5f8](#range-0) · [0x12e628–0x156278](#range-1)

地址与名称来自索引，功能来自正文首行注释；「已注释」仍可能是推断，遇到疑点按地址回查原文。

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1278e8](0x1278e8.c) | \`\_init\` | 调用 entry 并返回其结果。 | 已注释 | — |
| [0x127900](0x127900.c) | \`FUN\_00127900\` | 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。 | 未确认 | — |
| [0x127920](0x127920.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x127930](0x127930.c) | \`std::uninitialized\_copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x127940](0x127940.c) | \`std::\_\_do\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x127950](0x127950.c) | \`mmi::utils::HttpResponseBinary::HttpResponseBinary\` | 构造 HttpResponseBinary 对象。 | 已注释 | — |
| [0x127960](0x127960.c) | \`std::thread::\_State::\_State\` | 构造 \_State 对象。 | 已注释 | — |
| [0x127970](0x127970.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x127980](0x127980.c) | \`std::mersenne\_twister\_engine&lt;unsigned\_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul&gt;::\_M\_gen\_rand\` | 将调用转交给 \_M\_gen\_rand。 | 已注释 | — |
| [0x127990](0x127990.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1279a0](0x1279a0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1279b0](0x1279b0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1279c0](0x1279c0.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x1279d0](0x1279d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1279e0](0x1279e0.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_perform\` | 将调用转发给外部函数 curl\_easy\_perform。 | 外部符号 | — |
| [0x1279f0](0x1279f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x127a00](0x127a00.c) | \`std::move&lt;std::allocator&lt;unsigned\_char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x127a10](0x127a10.c) | \`std::\_\_get\_helper&lt;0ul,std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x127a20](0x127a20.c) | \`std::get&lt;0ul,std::function&lt;void()&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x127a30](0x127a30.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x127a40](0x127a40.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x127a50](0x127a50.c) | \`std::\_\_miter\_base&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x127a60](0x127a60.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 将调用转发给外部函数 memcpy，用于复制指定字节数的内存。 | 外部符号 | 调用约定未知 |
| [0x127a70](0x127a70.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x127a80](0x127a80.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x127a90](0x127a90.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x127aa0](0x127aa0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x127ab0](0x127ab0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x127ac0](0x127ac0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x127ad0](0x127ad0.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_getinfo\` | 将调用转发给外部函数 curl\_easy\_getinfo。 | 外部符号 | — |
| [0x127ae0](0x127ae0.c) | \`std::\_\_detail::\_\_mod&lt;unsigned\_long,624ul,1ul,0ul&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x127af0](0x127af0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x127b00](0x127b00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x127b10](0x127b10.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;unsigned\_long,unsigned\_long,char,int&gt;(unsigned\_long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Range\_chk::\_S\_chk(unsigned\_long,std::integral\_constant&lt;bool,false&gt;)\` | 功能未能确认；可见对 \_ 的调用。 | 未确认 | — |
| [0x127b20](0x127b20.c) | \`std::\_\_copy\_move&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x127b30](0x127b30.c) | \`std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x127b40](0x127b40.c) | \`std::forward&lt;std::\_\_cxx11::string\_const&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x127b50](0x127b50.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x127b60](0x127b60.c) | \`std::uniform\_int\_distribution&lt;int&gt;::operator()\` | uniform\_int\_distribution：执行函数调用运算。 | 已注释 | — |
| [0x127b70](0x127b70.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x127b80](0x127b80.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x127b90](0x127b90.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x127ba0](0x127ba0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x127bb0](0x127bb0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x127bc0](0x127bc0.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x127bd0](0x127bd0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x127be0](0x127be0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x127bf0](0x127bf0.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x127c00](0x127c00.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x127c10](0x127c10.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x127c20](0x127c20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x127c30](0x127c30.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x127c40](0x127c40.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x127c50](0x127c50.c) | \`std::\_Optional\_base&lt;mmi::utils::HttpResponseBinary&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x127c60](0x127c60.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x127c70](0x127c70.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;&gt;::construct&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x127c80](0x127c80.c) | \`std::optional&lt;mmi::utils::HttpResponseBinary&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x127c90](0x127c90.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::\_\_cxx11::string,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::begin\` | unordered\_map：返回起始迭代器。 | 已注释 | — |
| [0x127ca0](0x127ca0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x127cb0](0x127cb0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x127cc0](0x127cc0.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x127cd0](0x127cd0.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::\~tuple\` | 析构 tuple 对象。 | 已注释 | — |
| [0x127ce0](0x127ce0.c) | \`std::make\_shared&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x127cf0](0x127cf0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x127d00](0x127d00.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_insert&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x127d10](0x127d10.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_base\_alloc\` | 将调用转交给 \_M\_base\_alloc。 | 已注释 | — |
| [0x127d20](0x127d20.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x127d30](0x127d30.c) | \`std::distance&lt;unsigned\_char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x127d40](0x127d40.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x127d50](0x127d50.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x127d60](0x127d60.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x127d70](0x127d70.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x127d80](0x127d80.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x127d90](0x127d90.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x127da0](0x127da0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x127db0](0x127db0.c) | \`std::thread::joinable\` | 将调用转交给 joinable。 | 已注释 | — |
| [0x127dc0](0x127dc0.c) | \`std::\_\_cxx11::stoul\` | 将调用转交给 stoul。 | 已注释 | — |
| [0x127dd0](0x127dd0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x127de0](0x127de0.c) | \`std::get&lt;1ul,std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x127df0](0x127df0.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_deleter\` | 将调用转交给 \_M\_deleter。 | 已注释 | — |
| [0x127e00](0x127e00.c) | \`std::\_\_cxx11::string::push\_back\` | string：在末尾添加元素。 | 已注释 | — |
| [0x127e10](0x127e10.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x127e20](0x127e20.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x127e30](0x127e30.c) | \`std::uniform\_int\_distribution&lt;int&gt;::uniform\_int\_distribution\` | 构造 uniform\_int\_distribution 对象。 | 已注释 | — |
| [0x127e40](0x127e40.c) | \`std::\_Function\_base::\_M\_empty\` | 将调用转交给 \_M\_empty。 | 已注释 | — |
| [0x127e50](0x127e50.c) | \`std::\_\_cxx11::string::operator+=\` | 功能未能确认。 | 未确认 | — |
| [0x127e60](0x127e60.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x127e70](0x127e70.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x127e80](0x127e80.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 将调用转发给外部函数 std::terminate。 | 外部符号 | 调用约定未知、子程序不返回 |
| [0x127e90](0x127e90.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x127ea0](0x127ea0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x127eb0](0x127eb0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\_M\_node\_allocator\` | 将调用转交给 \_M\_node\_allocator。 | 已注释 | — |
| [0x127ec0](0x127ec0.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_init\` | 将调用转发给外部函数 curl\_easy\_init。 | 外部符号 | — |
| [0x127ed0](0x127ed0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x127ee0](0x127ee0.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x127ef0](0x127ef0.c) | \`std::thread::id::id\` | 构造 id 对象。 | 已注释 | — |
| [0x127f00](0x127f00.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x127f10](0x127f10.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x127f20](0x127f20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x127f30](0x127f30.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 将调用转发给外部函数 pthread\_mutex\_lock，用于获取互斥锁。 | 外部符号 | 调用约定未知 |
| [0x127f40](0x127f40.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x127f50](0x127f50.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x127f60](0x127f60.c) | \`&lt;EXTERNAL&gt;::strlen\` | 将调用转发给外部函数 strlen，用于计算字符串长度。 | 外部符号 | 调用约定未知 |
| [0x127f70](0x127f70.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x127f80](0x127f80.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x127f90](0x127f90.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;::pair\` | 构造 pair 对象。 | 已注释 | — |
| [0x127fa0](0x127fa0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x127fb0](0x127fb0.c) | \`&lt;EXTERNAL&gt;::Json::Value::isDouble\` | 将调用转发给外部函数 Json::Value::isDouble。 | 外部符号 | 调用约定未知 |
| [0x127fc0](0x127fc0.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x127fd0](0x127fd0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x127fe0](0x127fe0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x127ff0](0x127ff0.c) | \`std::\_\_copy\_move\_backward\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x128000](0x128000.c) | \`std::\_\_cxx11::string::string&lt;char\*,void&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x128010](0x128010.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_insert\_dispatch&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x128020](0x128020.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x128030](0x128030.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 将调用转发给外部函数 \_mmi\_vlog。 | 外部符号 | — |
| [0x128040](0x128040.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x128050](0x128050.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x128060](0x128060.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x128070](0x128070.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x128080](0x128080.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x128090](0x128090.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1280a0](0x1280a0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::clear\` | \_Hashtable：清除内容。 | 已注释 | — |
| [0x1280b0](0x1280b0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1280c0](0x1280c0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1280d0](0x1280d0.c) | \`mmi::utils::HttpResponseBinary::\~HttpResponseBinary\` | 析构 HttpResponseBinary 对象。 | 已注释 | — |
| [0x1280e0](0x1280e0.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1280f0](0x1280f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x128100](0x128100.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 将调用转发给外部函数 std::\_\_throw\_bad\_alloc。 | 外部符号 | 调用约定未知 |
| [0x128110](0x128110.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;,true&gt;::\_Hashtable\_ebo\_helper\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x128120](0x128120.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x128130](0x128130.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 将调用转发给外部函数 std::\_\_throw\_bad\_function\_call。 | 外部符号 | 调用约定未知 |
| [0x128140](0x128140.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_nodes\` | 将调用转交给 \_M\_deallocate\_nodes。 | 已注释 | — |
| [0x128150](0x128150.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x128160](0x128160.c) | \`std::move&lt;bool(\*&amp;)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x128170](0x128170.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x128180](0x128180.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x128190](0x128190.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1281a0](0x1281a0.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1281b0](0x1281b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1281c0](0x1281c0.c) | \`std::vector&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1281d0](0x1281d0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x1281e0](0x1281e0.c) | \`std::\_\_addressof&lt;mmi::utils::HttpResponseBinary&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1281f0](0x1281f0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x128200](0x128200.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;::construct&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x128210](0x128210.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x128220](0x128220.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x128230](0x128230.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 将调用转发给外部函数 \_\_cxa\_begin\_catch。 | 外部符号 | — |
| [0x128240](0x128240.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x128250](0x128250.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x128260](0x128260.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x128270](0x128270.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x128280](0x128280.c) | \`&lt;EXTERNAL&gt;::curl\_slist\_append\` | 将调用转发给外部函数 curl\_slist\_append。 | 外部符号 | — |
| [0x128290](0x128290.c) | \`std::default\_delete&lt;std::thread::\_State&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x1282a0](0x1282a0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\_Hashtable\_alloc\` | 构造 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x1282b0](0x1282b0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x1282c0](0x1282c0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x1282d0](0x1282d0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x1282e0](0x1282e0.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；本地入口关联外部符号 std::thread::\_State::\~\_State。 | 外部符号 | — |
| [0x1282f0](0x1282f0.c) | \`&lt;EXTERNAL&gt;::Json::Value::isInt\` | 将调用转发给外部函数 Json::Value::isInt。 | 外部符号 | 调用约定未知 |
| [0x128300](0x128300.c) | \`std::\_\_cxx11::string::\_M\_create\` | 将调用转交给 \_M\_create。 | 已注释 | — |
| [0x128310](0x128310.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_M\_swap\_data\` | 将调用转交给 \_M\_swap\_data。 | 已注释 | — |
| [0x128320](0x128320.c) | \`std::thread::\_S\_make\_state&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x128330](0x128330.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x128340](0x128340.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x128350](0x128350.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x128360](0x128360.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x128370](0x128370.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x128380](0x128380.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x128390](0x128390.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::\_\_cxx11::string,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::unordered\_map\` | 构造 unordered\_map 对象。 | 已注释 | — |
| [0x1283a0](0x1283a0.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x1283b0](0x1283b0.c) | \`mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;::CFSharedState\` | 构造 CFSharedState 对象。 | 已注释 | — |
| [0x1283c0](0x1283c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x1283d0](0x1283d0.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 将调用转发给外部函数 memcmp，用于逐字节比较两段内存。 | 外部符号 | 调用约定未知 |
| [0x1283e0](0x1283e0.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x1283f0](0x1283f0.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x128400](0x128400.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;unsigned\_long,unsigned\_long,char,int&gt;(unsigned\_long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Save\_errno::\_Save\_errno\` | 构造 \_Save\_errno 对象。 | 已注释 | — |
| [0x128410](0x128410.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x128420](0x128420.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x128430](0x128430.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x128440](0x128440.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x128450](0x128450.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_char\_const\*,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x128460](0x128460.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x128470](0x128470.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x128480](0x128480.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x128490](0x128490.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1284a0](0x1284a0.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::get\_deleter\` | 将调用转交给 get\_deleter。 | 已注释 | — |
| [0x1284b0](0x1284b0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1284c0](0x1284c0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x1284d0](0x1284d0.c) | \`&lt;EXTERNAL&gt;::Json::Value::asUInt\` | 将调用转发给外部函数 Json::Value::asUInt。 | 外部符号 | 调用约定未知 |
| [0x1284e0](0x1284e0.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 将调用转交给 lt。 | 已注释 | — |
| [0x1284f0](0x1284f0.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x128500](0x128500.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 将调用转发给外部函数 std::\_\_throw\_length\_error。 | 外部符号 | 调用约定未知 |
| [0x128510](0x128510.c) | \`std::move&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x128520](0x128520.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x128530](0x128530.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_copy\_code\` | 将调用转交给 \_M\_copy\_code。 | 已注释 | — |
| [0x128540](0x128540.c) | \`&lt;EXTERNAL&gt;::memset\` | 将调用转发给外部函数 memset，用于按字节填充内存。 | 外部符号 | 调用约定未知 |
| [0x128550](0x128550.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x128560](0x128560.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::destroy&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x128570](0x128570.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x128580](0x128580.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x128590](0x128590.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_Hashtable\` | 构造 \_Hashtable 对象。 | 已注释 | — |
| [0x1285a0](0x1285a0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;,true&gt;::\~\_Hashtable\_ebo\_helper\` | 析构 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x1285b0](0x1285b0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1285c0](0x1285c0.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::\_\_cxx11::string,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::unordered\_map\` | 构造 unordered\_map 对象。 | 已注释 | — |
| [0x1285d0](0x1285d0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x1285e0](0x1285e0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x1285f0](0x1285f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x128600](0x128600.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x128610](0x128610.c) | \`std::move&lt;unsigned\_char\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x128620](0x128620.c) | \`std::\_Optional\_payload&lt;mmi::utils::HttpResponseBinary,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x128630](0x128630.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x128640](0x128640.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 将调用转发给外部函数 pthread\_mutex\_unlock，用于释放互斥锁。 | 外部符号 | 调用约定未知 |
| [0x128650](0x128650.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::Condition\` | 将调用转发给外部函数 mmi::utils::Condition::Condition。 | 外部符号 | — |
| [0x128660](0x128660.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x128670](0x128670.c) | \`std::\_\_detail::\_\_mod&lt;unsigned\_long,4294967296ul,1ul,0ul&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x128680](0x128680.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator&lt;unsigned\_char\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x128690](0x128690.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1286a0](0x1286a0.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x1286b0](0x1286b0.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1286c0](0x1286c0.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1286d0](0x1286d0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1286e0](0x1286e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1286f0](0x1286f0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x128700](0x128700.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 将调用转交给 \_M\_uses\_single\_bucket。 | 已注释 | — |
| [0x128710](0x128710.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x128720](0x128720.c) | \`mmi::utils::HttpResponseBinary::HttpResponseBinary\` | 构造 HttpResponseBinary 对象。 | 已注释 | — |
| [0x128730](0x128730.c) | \`std::random\_device::operator()\` | random\_device：执行函数调用运算。 | 已注释 | — |
| [0x128740](0x128740.c) | \`mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;::setValue\` | CFSharedState：设置 值。 | 已注释 | — |
| [0x128750](0x128750.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x128760](0x128760.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x128770](0x128770.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 将调用转发给外部函数 \_\_cxa\_finalize，用于执行已登记的终止清理函数。 | 外部符号 | — |
| [0x128780](0x128780.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x128790](0x128790.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1287a0](0x1287a0.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1287b0](0x1287b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_invalid\_argument\` | 将调用转发给外部函数 std::\_\_throw\_invalid\_argument。 | 外部符号 | 调用约定未知 |
| [0x1287c0](0x1287c0.c) | \`std::move\_backward&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1287d0](0x1287d0.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x1287e0](0x1287e0.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1287f0](0x1287f0.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x128800](0x128800.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x128810](0x128810.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x128820](0x128820.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_abort\` | 将调用转发给外部函数 \_\_cxa\_guard\_abort。 | 外部符号 | — |
| [0x128830](0x128830.c) | \`std::get&lt;0ul,std::function&lt;void()&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x128840](0x128840.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x128850](0x128850.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x128860](0x128860.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_release\` | 将调用转发给外部函数 \_\_cxa\_guard\_release，用于标记局部静态对象初始化完成。 | 外部符号 | — |
| [0x128870](0x128870.c) | \`mmi::utils::CFTaskRunner::\~CFTaskRunner\` | 析构 CFTaskRunner 对象。 | 已注释 | — |
| [0x128880](0x128880.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x128890](0x128890.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1288a0](0x1288a0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x1288b0](0x1288b0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::construct&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1288c0](0x1288c0.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1288d0](0x1288d0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 将调用转发给外部函数 std::\_\_throw\_system\_error。 | 外部符号 | 调用约定未知 |
| [0x1288e0](0x1288e0.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1288f0](0x1288f0.c) | \`std::\_\_copy\_move\_backward&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_move\_b&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x128900](0x128900.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x128910](0x128910.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x128920](0x128920.c) | \`std::uniform\_int\_distribution&lt;int&gt;::param\_type::b\` | 将调用转交给 b。 | 已注释 | — |
| [0x128930](0x128930.c) | \`std::\_\_cxx11::string::\_S\_compare\` | string：比较两个值并返回比较结果。 | 已注释 | — |
| [0x128940](0x128940.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x128950](0x128950.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::destroy&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x128960](0x128960.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x128970](0x128970.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x128980](0x128980.c) | \`std::\_Function\_base::\~\_Function\_base\` | 析构 \_Function\_base 对象。 | 已注释 | — |
| [0x128990](0x128990.c) | \`&lt;EXTERNAL&gt;::Json::Value::asDouble\` | 将调用转发给外部函数 Json::Value::asDouble。 | 外部符号 | 调用约定未知 |
| [0x1289a0](0x1289a0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::\_S\_on\_swap\` | 将调用转交给 \_S\_on\_swap。 | 已注释 | — |
| [0x1289b0](0x1289b0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 将调用转发给外部函数 std::\_\_throw\_logic\_error。 | 外部符号 | 调用约定未知 |
| [0x1289c0](0x1289c0.c) | \`std::thread::thread&lt;std::function&lt;void()&gt;&gt;\` | 构造 thread 对象。 | 已注释 | — |
| [0x1289d0](0x1289d0.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1289e0](0x1289e0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1289f0](0x1289f0.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x128a00](0x128a00.c) | \`std::optional&lt;mmi::utils::HttpResponseBinary&gt;::operator\*\` | 功能未能确认。 | 未确认 | — |
| [0x128a10](0x128a10.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x128a20](0x128a20.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x128a30](0x128a30.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x128a40](0x128a40.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x128a50](0x128a50.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 将调用转交给 eq。 | 已注释 | — |
| [0x128a60](0x128a60.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x128a70](0x128a70.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x128a80](0x128a80.c) | \`std::min&lt;unsigned\_long&gt;\` | 选取较小的值。 | 已注释 | 调用约定未知 |
| [0x128a90](0x128a90.c) | \`std::\_\_copy\_move\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x128aa0](0x128aa0.c) | \`std::\_\_iterator\_category&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x128ab0](0x128ab0.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x128ac0](0x128ac0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_move\_assign\` | 将调用转交给 \_M\_move\_assign，不传入参数。 | 已注释 | — |
| [0x128ad0](0x128ad0.c) | \`std::forward&lt;mmi::utils::HttpResponseBinary&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x128ae0](0x128ae0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x128af0](0x128af0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x128b00](0x128b00.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_reset\` | 将调用转交给 \_M\_reset。 | 已注释 | — |
| [0x128b10](0x128b10.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x128b20](0x128b20.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x128b30](0x128b30.c) | \`mmi::utils::CFDefaultTaskRunner::\~CFDefaultTaskRunner\` | 析构 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x128b40](0x128b40.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x128b50](0x128b50.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x128b60](0x128b60.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x128b70](0x128b70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x128b80](0x128b80.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x128b90](0x128b90.c) | \`std::uniform\_int\_distribution&lt;int&gt;::param\_type::a\` | 将调用转交给 a。 | 已注释 | — |
| [0x128ba0](0x128ba0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x128bb0](0x128bb0.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x128bc0](0x128bc0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_assign&lt;std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_assign(std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;const&amp;)::{lambda(std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;const\*)#1}&gt;\` | 功能未能确认；可见对 \_M\_assign、\_lambda 的调用。 | 未确认 | — |
| [0x128bd0](0x128bd0.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x128be0](0x128be0.c) | \`std::\_Optional\_payload&lt;mmi::utils::HttpResponseBinary,false,false&gt;::\_M\_construct&lt;mmi::utils::HttpResponseBinary\_const&amp;&gt;\` | \_Optional\_payload：构造内部数据。 | 已注释 | — |
| [0x128bf0](0x128bf0.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x128c00](0x128c00.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x128c10](0x128c10.c) | \`std::\_\_distance&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x128c20](0x128c20.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x128c30](0x128c30.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x128c40](0x128c40.c) | \`mmi::utils::HttpClientUtil::getStringFromJson\[abi:cxx11\]\` | 将调用转交给 getStringFromJson\_abi\_cxx11\_。 | 已注释 | — |
| [0x128c50](0x128c50.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;::\_M\_next\` | 将调用转交给 \_M\_next。 | 已注释 | — |
| [0x128c60](0x128c60.c) | \`mmi::utils::HttpClientUtil::generateBoundary\[abi:cxx11\]\` | 将调用转交给 generateBoundary\_abi\_cxx11\_。 | 已注释 | — |
| [0x128c70](0x128c70.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x128c80](0x128c80.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x128c90](0x128c90.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x128ca0](0x128ca0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x128cb0](0x128cb0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x128cc0](0x128cc0.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x128cd0](0x128cd0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\_M\_swap\_data\` | 将调用转交给 \_M\_swap\_data。 | 已注释 | — |
| [0x128ce0](0x128ce0.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x128cf0](0x128cf0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x128d00](0x128d00.c) | \`std::vector&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x128d10](0x128d10.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x128d20](0x128d20.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x128d30](0x128d30.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x128d40](0x128d40.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x128d50](0x128d50.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x128d60](0x128d60.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x128d70](0x128d70.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x128d80](0x128d80.c) | \`std::mersenne\_twister\_engine&lt;unsigned\_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul&gt;::operator()\` | mersenne\_twister\_engine：执行函数调用运算。 | 已注释 | — |
| [0x128d90](0x128d90.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x128da0](0x128da0.c) | \`mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;::\~CFPromise\` | 析构 CFPromise 对象。 | 已注释 | — |
| [0x128db0](0x128db0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x128dc0](0x128dc0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x128dd0](0x128dd0.c) | \`&lt;EXTERNAL&gt;::Json::Value::isObject\` | 将调用转发给外部函数 Json::Value::isObject。 | 外部符号 | 调用约定未知 |
| [0x128de0](0x128de0.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x128df0](0x128df0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x128e00](0x128e00.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x128e10](0x128e10.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x128e20](0x128e20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x128e30](0x128e30.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x128e40](0x128e40.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFDefaultTaskRunner,mmi::utils::CFDefaultTaskRunner&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x128e50](0x128e50.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x128e60](0x128e60.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x128e70](0x128e70.c) | \`std::shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x128e80](0x128e80.c) | \`std::shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x128e90](0x128e90.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将调用转交给 \_M\_capacity。 | 已注释 | — |
| [0x128ea0](0x128ea0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x128eb0](0x128eb0.c) | \`std::\_\_invoke\_impl&lt;void,std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x128ec0](0x128ec0.c) | \`std::optional&lt;mmi::utils::HttpResponseBinary&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x128ed0](0x128ed0.c) | \`std::move&lt;std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x128ee0](0x128ee0.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x128ef0](0x128ef0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x128f00](0x128f00.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x128f10](0x128f10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x128f20](0x128f20.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x128f30](0x128f30.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x128f40](0x128f40.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x128f50](0x128f50.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x128f60](0x128f60.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x128f70](0x128f70.c) | \`std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x128f80](0x128f80.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x128f90](0x128f90.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x128fa0](0x128fa0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x128fb0](0x128fb0.c) | \`&lt;EXTERNAL&gt;::Json::Value::isMember\` | 将调用转发给外部函数 Json::Value::isMember。 | 外部符号 | 调用约定未知 |
| [0x128fc0](0x128fc0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::notify\_all\` | 将调用转发给外部函数 mmi::utils::Condition::notify\_all。 | 外部符号 | 调用约定未知 |
| [0x128fd0](0x128fd0.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 将调用转发给外部函数 std::thread::\_M\_start\_thread。 | 外部符号 | — |
| [0x128fe0](0x128fe0.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x128ff0](0x128ff0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x129000](0x129000.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x129010](0x129010.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x129020](0x129020.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x129030](0x129030.c) | \`std::allocate\_shared&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129040](0x129040.c) | \`std::forward&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x129050](0x129050.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x129060](0x129060.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x129070](0x129070.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x129080](0x129080.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129090](0x129090.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x1290a0](0x1290a0.c) | \`&lt;EXTERNAL&gt;::std::random\_device::\_M\_fini\` | 将调用转发给外部函数 std::random\_device::\_M\_fini。 | 外部符号 | 调用约定未知 |
| [0x1290b0](0x1290b0.c) | \`std::\_\_cxx11::string::reserve\` | string：预留存储容量。 | 已注释 | — |
| [0x1290c0](0x1290c0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x1290d0](0x1290d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::construct&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x1290e0](0x1290e0.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x1290f0](0x1290f0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_check\_len\` | 将调用转交给 \_M\_check\_len。 | 已注释 | — |
| [0x129100](0x129100.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x129110](0x129110.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x129120](0x129120.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x129130](0x129130.c) | \`std::\_\_mutex\_base::\_\_mutex\_base\` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x129140](0x129140.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_cleanup\` | 将调用转发给外部函数 curl\_easy\_cleanup。 | 外部符号 | — |
| [0x129150](0x129150.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x129160](0x129160.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将调用转交给 \_M\_reset。 | 已注释 | — |
| [0x129170](0x129170.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x129180](0x129180.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x129190](0x129190.c) | \`std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x1291a0](0x1291a0.c) | \`mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;::\~CFFuture\` | 析构 CFFuture 对象。 | 已注释 | — |
| [0x1291b0](0x1291b0.c) | \`std::move&lt;std::\_\_cxx11::string&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1291c0](0x1291c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1291d0](0x1291d0.c) | \`std::function&lt;void()&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x1291e0](0x1291e0.c) | \`mmi::utils::CurlGlobalInit::CurlGlobalInit\` | 构造 CurlGlobalInit 对象。 | 已注释 | — |
| [0x1291f0](0x1291f0.c) | \`std::allocate\_shared&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129200](0x129200.c) | \`std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x129210](0x129210.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x129220](0x129220.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x129230](0x129230.c) | \`std::function&lt;void()&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x129240](0x129240.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x129250](0x129250.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x129260](0x129260.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x129270](0x129270.c) | \`&lt;EXTERNAL&gt;::Json::Value::isString\` | 将调用转发给外部函数 Json::Value::isString。 | 外部符号 | 调用约定未知 |
| [0x129280](0x129280.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\_M\_node\_allocator\` | 将调用转交给 \_M\_node\_allocator。 | 已注释 | — |
| [0x129290](0x129290.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x1292a0](0x1292a0.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;unsigned\_long,unsigned\_long,char,int&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1292b0](0x1292b0.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；本地入口关联外部符号 operator.new。 | 外部符号 | 调用约定未知 |
| [0x1292c0](0x1292c0.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1292d0](0x1292d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1292e0](0x1292e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x1292f0](0x1292f0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 将调用转交给 \_M\_add\_ref\_lock\_nothrow。 | 已注释 | — |
| [0x129300](0x129300.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x129310](0x129310.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;::\_M\_incr\` | 将调用转交给 \_M\_incr。 | 已注释 | — |
| [0x129320](0x129320.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x129330](0x129330.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x129340](0x129340.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129350](0x129350.c) | \`std::function&lt;void()&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x129360](0x129360.c) | \`std::allocate\_shared&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129370](0x129370.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；本地入口关联外部符号 operator.delete。 | 外部符号 | 调用约定未知 |
| [0x129380](0x129380.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x129390](0x129390.c) | \`std::mutex::mutex\` | 构造 mutex 对象。 | 已注释 | — |
| [0x1293a0](0x1293a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1293b0](0x1293b0.c) | \`std::move&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1293c0](0x1293c0.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;unsigned\_char,std::move\_iterator&lt;unsigned\_char\*&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1293d0](0x1293d0.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x1293e0](0x1293e0.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\_Invoker\` | 构造 \_Invoker 对象。 | 已注释 | — |
| [0x1293f0](0x1293f0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x129400](0x129400.c) | \`std::\_Optional\_base&lt;mmi::utils::HttpResponseBinary&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x129410](0x129410.c) | \`std::copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x129420](0x129420.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_begin\` | 将调用转交给 \_M\_begin。 | 已注释 | — |
| [0x129430](0x129430.c) | \`std::forward&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x129440](0x129440.c) | \`std::\_\_cxx11::to\_string\` | 将调用转交给 to\_string。 | 已注释 | — |
| [0x129450](0x129450.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_Tuple\_impl&lt;std::function&lt;void()&gt;&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x129460](0x129460.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x129470](0x129470.c) | \`std::\_Function\_base::\_Function\_base\` | 构造 \_Function\_base 对象。 | 已注释 | — |
| [0x129480](0x129480.c) | \`std::\_\_uninitialized\_move\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129490](0x129490.c) | \`mmi::utils::CFTaskRunner::\~CFTaskRunner\` | 析构 CFTaskRunner 对象。 | 已注释 | — |
| [0x1294a0](0x1294a0.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x1294b0](0x1294b0.c) | \`std::\_\_cxx11::string::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x1294c0](0x1294c0.c) | \`std::\_\_copy\_move\_backward\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1294d0](0x1294d0.c) | \`std::move&lt;std::function&lt;void()&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1294e0](0x1294e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x1294f0](0x1294f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x129500](0x129500.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x129510](0x129510.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将调用转交给 assign。 | 已注释 | — |
| [0x129520](0x129520.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;,true&gt;::\_Hashtable\_ebo\_helper&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x129530](0x129530.c) | \`std::\_\_alloc\_on\_move&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129540](0x129540.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；本地入口关联外部符号 std::allocator::\~allocator。 | 外部符号 | — |
| [0x129550](0x129550.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x129560](0x129560.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x129570](0x129570.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x129580](0x129580.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;std::thread::\_State&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x129590](0x129590.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x1295a0](0x1295a0.c) | \`std::\_Optional\_base&lt;mmi::utils::HttpResponseBinary&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x1295b0](0x1295b0.c) | \`std::\_\_get\_helper&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1295c0](0x1295c0.c) | \`std::forward&lt;std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1295d0](0x1295d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x1295e0](0x1295e0.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1295f0](0x1295f0.c) | \`mmi::utils::CFDefaultTaskRunner::CFDefaultTaskRunner\` | 构造 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x129600](0x129600.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x129610](0x129610.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x129620](0x129620.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 将调用转交给 \_M\_alloc。 | 已注释 | — |
| [0x129630](0x129630.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::construct&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x129640](0x129640.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::begin\` | \_Hashtable：返回起始迭代器。 | 已注释 | — |
| [0x129650](0x129650.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFDefaultTaskRunner&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x129660](0x129660.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x129670](0x129670.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x129680](0x129680.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 将调用转发给外部函数 \_\_cxa\_atexit，用于登记退出时的清理函数。 | 外部符号 | — |
| [0x129690](0x129690.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1296a0](0x1296a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1296b0](0x1296b0.c) | \`std::make\_move\_iterator&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1296c0](0x1296c0.c) | \`std::\_Optional\_payload&lt;mmi::utils::HttpResponseBinary,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x1296d0](0x1296d0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1296e0](0x1296e0.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1296f0](0x1296f0.c) | \`std::get&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x129700](0x129700.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129710](0x129710.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h2\` | 将调用转交给 \_M\_h2。 | 已注释 | — |
| [0x129720](0x129720.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x129730](0x129730.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x129740](0x129740.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy\_chars。 | 已注释 | — |
| [0x129750](0x129750.c) | \`mmi::utils::HttpResponseBinary::operator=\` | HttpResponseBinary：执行赋值操作。 | 已注释 | — |
| [0x129760](0x129760.c) | \`mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;::CFPromise\` | 构造 CFPromise 对象。 | 已注释 | — |
| [0x129770](0x129770.c) | \`mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;::\~CFSharedState\` | 析构 CFSharedState 对象。 | 已注释 | — |
| [0x129780](0x129780.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\_const\*,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x129790](0x129790.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x1297a0](0x1297a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x1297b0](0x1297b0.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::\_\_cxx11::string,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~unordered\_map\` | 析构 unordered\_map 对象。 | 已注释 | — |
| [0x1297c0](0x1297c0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x1297d0](0x1297d0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x1297e0](0x1297e0.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 将调用转交给 \_M\_is\_local。 | 已注释 | — |
| [0x1297f0](0x1297f0.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x129800](0x129800.c) | \`std::swap&lt;unsigned\_char\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x129810](0x129810.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x129820](0x129820.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x129830](0x129830.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x129840](0x129840.c) | \`&lt;EXTERNAL&gt;::curl\_slist\_free\_all\` | 将调用转发给外部函数 curl\_slist\_free\_all。 | 外部符号 | — |
| [0x129850](0x129850.c) | \`std::make\_shared&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x129860](0x129860.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x129870](0x129870.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x129880](0x129880.c) | \`std::swap&lt;std::\_Any\_data&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x129890](0x129890.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1298a0](0x1298a0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_node\` | 将调用转交给 \_M\_deallocate\_node。 | 已注释 | — |
| [0x1298b0](0x1298b0.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1298c0](0x1298c0.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_invoke&lt;0ul&gt;\` | \_Invoker：调用所包装的可调用对象。 | 已注释 | — |
| [0x1298d0](0x1298d0.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x1298e0](0x1298e0.c) | \`&lt;EXTERNAL&gt;::Json::Value::isNumeric\` | 将调用转发给外部函数 Json::Value::isNumeric。 | 外部符号 | 调用约定未知 |
| [0x1298f0](0x1298f0.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x129900](0x129900.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129910](0x129910.c) | \`mmi::utils::CFTaskRunner::CFTaskRunner\` | 构造 CFTaskRunner 对象。 | 已注释 | — |
| [0x129920](0x129920.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x129930](0x129930.c) | \`&lt;EXTERNAL&gt;::memmove\` | 将调用转发给外部函数 memmove，用于移动可重叠的内存区间。 | 外部符号 | 调用约定未知 |
| [0x129940](0x129940.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x129950](0x129950.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x129960](0x129960.c) | \`std::\_\_do\_alloc\_on\_move&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129970](0x129970.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\~\_Hashtable\` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x129980](0x129980.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | — |
| [0x129990](0x129990.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::destroy&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1299a0](0x1299a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x1299b0](0x1299b0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x1299c0](0x1299c0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x1299d0](0x1299d0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x1299e0](0x1299e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1299f0](0x1299f0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x129a00](0x129a00.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129a10](0x129a10.c) | \`std::\_Optional\_payload&lt;mmi::utils::HttpResponseBinary,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x129a20](0x129a20.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&gt;::destroy&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x129a30](0x129a30.c) | \`mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;::getFuturePtr\` | 将调用转交给 getFuturePtr，不传入参数。 | 已注释 | — |
| [0x129a40](0x129a40.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 将调用转发给外部函数 \_\_errno\_location。 | 外部符号 | 调用约定未知 |
| [0x129a50](0x129a50.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x129a60](0x129a60.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x129a70](0x129a70.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,false,true&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x129a80](0x129a80.c) | \`std::\_\_detail::\_Mod&lt;unsigned\_long,4294967296ul,1ul,0ul,true,true&gt;::\_\_calc\` | 将调用转交给 \_\_calc。 | 已注释 | — |
| [0x129a90](0x129a90.c) | \`std::thread::\~thread\` | 析构 thread 对象。 | 已注释 | — |
| [0x129aa0](0x129aa0.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x129ab0](0x129ab0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::\~Condition\` | 功能未能确认；本地入口关联外部符号 mmi::utils::Condition::\~Condition。 | 外部符号 | — |
| [0x129ac0](0x129ac0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x129ad0](0x129ad0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x129ae0](0x129ae0.c) | \`std::\_\_cxx11::to\_string\` | 将调用转交给 to\_string。 | 已注释 | — |
| [0x129af0](0x129af0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x129b00](0x129b00.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;&gt;::construct&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x129b10](0x129b10.c) | \`std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x129b20](0x129b20.c) | \`&lt;EXTERNAL&gt;::Json::Value::isUInt\` | 将调用转发给外部函数 Json::Value::isUInt。 | 外部符号 | 调用约定未知 |
| [0x129b30](0x129b30.c) | \`std::random\_device::\~random\_device\` | 析构 random\_device 对象。 | 已注释 | — |
| [0x129b40](0x129b40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x129b50](0x129b50.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x129b60](0x129b60.c) | \`mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;::getSharedState\` | 将调用转交给 getSharedState，不传入参数。 | 已注释 | — |
| [0x129b70](0x129b70.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x129b80](0x129b80.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x129b90](0x129b90.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x129ba0](0x129ba0.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x129bb0](0x129bb0.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129bc0](0x129bc0.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;\*&gt;::pointer\_to\` | 将调用转交给 pointer\_to。 | 已注释 | — |
| [0x129bd0](0x129bd0.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x129be0](0x129be0.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x129bf0](0x129bf0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x129c00](0x129c00.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x129c10](0x129c10.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x129c20](0x129c20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x129c30](0x129c30.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\~\_Head\_base\` | 析构 \_Head\_base 对象。 | 已注释 | — |
| [0x129c40](0x129c40.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x129c50](0x129c50.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x129c60](0x129c60.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x129c70](0x129c70.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x129c80](0x129c80.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x129c90](0x129c90.c) | \`std::\_\_detail::operator!=\` | \_\_detail：比较两个值是否不同。 | 已注释 | — |
| [0x129ca0](0x129ca0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;&gt;::destroy&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x129cb0](0x129cb0.c) | \`std::\_\_distance&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x129cc0](0x129cc0.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x129cd0](0x129cd0.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 将调用转交给 \_M\_mutate。 | 已注释 | — |
| [0x129ce0](0x129ce0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x129cf0](0x129cf0.c) | \`std::\_\_invoke&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129d00](0x129d00.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x129d10](0x129d10.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x129d20](0x129d20.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x129d30](0x129d30.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x129d40](0x129d40.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x129d50](0x129d50.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::insert&lt;unsigned\_char\_const\*,void&gt;\` | vector：插入元素。 | 已注释 | — |
| [0x129d60](0x129d60.c) | \`&lt;EXTERNAL&gt;::std::random\_device::\_M\_getval\` | 将调用转发给外部函数 std::random\_device::\_M\_getval。 | 外部符号 | 调用约定未知 |
| [0x129d70](0x129d70.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x129d80](0x129d80.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x129d90](0x129d90.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x129da0](0x129da0.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x129db0](0x129db0.c) | \`std::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x129dc0](0x129dc0.c) | \`std::mutex::unlock\` | 将调用转交给 unlock。 | 已注释 | — |
| [0x129dd0](0x129dd0.c) | \`std::vector&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x129de0](0x129de0.c) | \`std::swap&lt;bool(\*)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x129df0](0x129df0.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x129e00](0x129e00.c) | \`std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x129e10](0x129e10.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x129e20](0x129e20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x129e30](0x129e30.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x129e40](0x129e40.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_setopt\` | 将调用转发给外部函数 curl\_easy\_setopt。 | 外部符号 | — |
| [0x129e50](0x129e50.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x129e60](0x129e60.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x129e70](0x129e70.c) | \`std::\_\_pair\_get&lt;1ul&gt;::\_\_const\_get&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x129e80](0x129e80.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x129e90](0x129e90.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x129ea0](0x129ea0.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x129eb0](0x129eb0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\` | 将调用转发给外部函数 std::\_\_throw\_out\_of\_range。 | 外部符号 | 调用约定未知 |
| [0x129ec0](0x129ec0.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x129ed0](0x129ed0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 将调用转发给外部函数 strcmp，用于比较两个字符串。 | 外部符号 | 调用约定未知 |
| [0x129ee0](0x129ee0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 将调用转发给外部函数 \_\_cxa\_rethrow。 | 外部符号 | — |
| [0x129ef0](0x129ef0.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;unsigned\_long,unsigned\_long,char,int&gt;(unsigned\_long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Save\_errno::\~\_Save\_errno\` | 析构 \_Save\_errno 对象。 | 已注释 | — |
| [0x129f00](0x129f00.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::tuple&lt;std::function&lt;void()&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x129f10](0x129f10.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x129f20](0x129f20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x129f30](0x129f30.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x129f40](0x129f40.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x129f50](0x129f50.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x129f60](0x129f60.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFDefaultTaskRunner&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x129f70](0x129f70.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认。 | 未确认 | — |
| [0x129f80](0x129f80.c) | \`std::uniform\_int\_distribution&lt;int&gt;::operator()\` | uniform\_int\_distribution：执行函数调用运算。 | 已注释 | — |
| [0x129f90](0x129f90.c) | \`&lt;EXTERNAL&gt;::curl\_global\_init\` | 将调用转发给外部函数 curl\_global\_init。 | 外部符号 | — |
| [0x129fa0](0x129fa0.c) | \`std::copy&lt;unsigned\_char\_const\*,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | — |
| [0x129fb0](0x129fb0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_Hashtable(std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;const&amp;)::{lambda(std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;const\*)#1}::operator()\` | 将调用转交给 lambda。 | 已注释 | — |
| [0x129fc0](0x129fc0.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x129fd0](0x129fd0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 将调用转交给 \_M\_allocate\_buckets。 | 已注释 | — |
| [0x129fe0](0x129fe0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x129ff0](0x129ff0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;\` | 构造 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x12a000](0x12a000.c) | \`std::allocate\_shared&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12a010](0x12a010.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x12a020](0x12a020.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x12a030](0x12a030.c) | \`std::operator+\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12a040](0x12a040.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x12a050](0x12a050.c) | \`std::forward&lt;std::\_\_cxx11::string&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x12a060](0x12a060.c) | \`std::char\_traits&lt;char&gt;::compare\` | 将调用转交给 compare。 | 已注释 | — |
| [0x12a070](0x12a070.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;\*,std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12a080](0x12a080.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12a090](0x12a090.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12a0a0](0x12a0a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12a0b0](0x12a0b0.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12a0c0](0x12a0c0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12a0d0](0x12a0d0.c) | \`std::advance&lt;unsigned\_char\_const\*,unsigned\_long&gt;\` | 按给定距离移动迭代器。 | 已注释 | 调用约定未知 |
| [0x12a0e0](0x12a0e0.c) | \`&lt;EXTERNAL&gt;::Json::Value::asInt\` | 将调用转发给外部函数 Json::Value::asInt。 | 外部符号 | 调用约定未知 |
| [0x12a0f0](0x12a0f0.c) | \`\_\_gnu\_cxx::\_\_to\_xstring&lt;std::\_\_cxx11::string,char&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12a100](0x12a100.c) | \`std::function&lt;void()&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x12a110](0x12a110.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12a120](0x12a120.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x12a130](0x12a130.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12a140](0x12a140.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\_Head\_base&lt;std::function&lt;void()&gt;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x12a150](0x12a150.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x12a160](0x12a160.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x12a170](0x12a170.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12a180](0x12a180.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 将调用转发给外部函数 std::ios\_base::Init::Init。 | 外部符号 | — |
| [0x12a190](0x12a190.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::\_\_cxx11::string,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | unordered\_map：返回尾后迭代器。 | 已注释 | — |
| [0x12a1a0](0x12a1a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x12a1b0](0x12a1b0.c) | \`std::\_\_cxx11::to\_string\` | 将调用转交给 to\_string。 | 已注释 | — |
| [0x12a1c0](0x12a1c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12a1d0](0x12a1d0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x12a1e0](0x12a1e0.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x12a1f0](0x12a1f0.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12a200](0x12a200.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x12a210](0x12a210.c) | \`std::move&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12a220](0x12a220.c) | \`std::vector&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x12a230](0x12a230.c) | \`std::\_Optional\_base&lt;mmi::utils::HttpResponseBinary&gt;::\~\_Optional\_base\` | 析构 \_Optional\_base 对象。 | 已注释 | — |
| [0x12a240](0x12a240.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x12a250](0x12a250.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::operator()\` | \_Invoker：执行函数调用运算。 | 已注释 | — |
| [0x12a260](0x12a260.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12a270](0x12a270.c) | \`std::\_Optional\_base&lt;mmi::utils::HttpResponseBinary&gt;::\_M\_construct&lt;mmi::utils::HttpResponseBinary&gt;\` | \_Optional\_base：构造内部数据。 | 已注释 | — |
| [0x12a280](0x12a280.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x12a290](0x12a290.c) | \`mmi::utils::HttpResponseBinary::HttpResponseBinary\` | 构造 HttpResponseBinary 对象。 | 已注释 | — |
| [0x12a2a0](0x12a2a0.c) | \`std::move&lt;mmi::utils::HttpResponseBinary&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12a2b0](0x12a2b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&gt;::construct&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x12a2c0](0x12a2c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12a2d0](0x12a2d0.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12a2e0](0x12a2e0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x12a2f0](0x12a2f0.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x12a300](0x12a300.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12a310](0x12a310.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12a320](0x12a320.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x12a330](0x12a330.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x12a340](0x12a340.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12a350](0x12a350.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\_State\_impl\` | 构造 \_State\_impl 对象。 | 已注释 | — |
| [0x12a360](0x12a360.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x12a370](0x12a370.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x12a380](0x12a380.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12a390](0x12a390.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 将调用转交给 \_M\_uses\_single\_bucket。 | 已注释 | — |
| [0x12a3a0](0x12a3a0.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x12a3b0](0x12a3b0.c) | \`mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;::CFFuture\` | 构造 CFFuture 对象。 | 已注释 | — |
| [0x12a3c0](0x12a3c0.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x12a3d0](0x12a3d0.c) | \`std::\_\_advance&lt;unsigned\_char\_const\*,long&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12a3e0](0x12a3e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x12a3f0](0x12a3f0.c) | \`std::forward&lt;std::function&lt;void()&gt;&amp;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x12a400](0x12a400.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;::destroy&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x12a410](0x12a410.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 将调用转发给外部函数 \_\_cxa\_end\_catch。 | 外部符号 | — |
| [0x12a420](0x12a420.c) | \`std::mersenne\_twister\_engine&lt;unsigned\_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul&gt;::mersenne\_twister\_engine\` | 构造 mersenne\_twister\_engine 对象。 | 已注释 | — |
| [0x12a430](0x12a430.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12a440](0x12a440.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12a450](0x12a450.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x12a460](0x12a460.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x12a470](0x12a470.c) | \`std::\_Optional\_payload&lt;mmi::utils::HttpResponseBinary,false,false&gt;::\~\_Optional\_payload\` | 析构 \_Optional\_payload 对象。 | 已注释 | — |
| [0x12a480](0x12a480.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x12a490](0x12a490.c) | \`std::vector&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::swap\` | vector：交换对象内容。 | 已注释 | — |
| [0x12a4a0](0x12a4a0.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 将调用转发给外部函数 \_\_gxx\_personality\_v0。 | 外部符号 | — |
| [0x12a4b0](0x12a4b0.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\~\_Tuple\_impl\` | 析构 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x12a4c0](0x12a4c0.c) | \`std::move&lt;std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12a4d0](0x12a4d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x12a4e0](0x12a4e0.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12a4f0](0x12a4f0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12a500](0x12a500.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12a510](0x12a510.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::base\` | 将调用转交给 base。 | 已注释 | — |
| [0x12a520](0x12a520.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x12a530](0x12a530.c) | \`std::\_\_copy\_move\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x12a540](0x12a540.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x12a550](0x12a550.c) | \`std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string\_const,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x12a560](0x12a560.c) | \`std::\_Optional\_base&lt;mmi::utils::HttpResponseBinary&gt;::\_M\_is\_engaged\` | 将调用转交给 \_M\_is\_engaged。 | 已注释 | — |
| [0x12a570](0x12a570.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x12a580](0x12a580.c) | \`std::copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x12a590](0x12a590.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x12a5a0](0x12a5a0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | — |
| [0x12a5b0](0x12a5b0.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12a5c0](0x12a5c0.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\~\_Invoker\` | 析构 \_Invoker 对象。 | 已注释 | — |
| [0x12a5d0](0x12a5d0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator+\` | 功能未能确认。 | 未确认 | — |
| [0x12a5e0](0x12a5e0.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 将调用转交给 \_M\_local\_data。 | 已注释 | — |
| [0x12a5f0](0x12a5f0.c) | \`&lt;EXTERNAL&gt;::std::random\_device::\_M\_init\` | 将调用转发给外部函数 std::random\_device::\_M\_init。 | 外部符号 | 调用约定未知 |
| [0x12a600](0x12a600.c) | \`std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x12a610](0x12a610.c) | \`std::optional&lt;mmi::utils::HttpResponseBinary&gt;::\~optional\` | 析构 optional 对象。 | 已注释 | — |
| [0x12a620](0x12a620.c) | \`&lt;EXTERNAL&gt;::Json::Value::operator\[\]\` | 将调用转发给外部函数 Json::Value::operator\[\]。 | 外部符号 | 调用约定未知 |
| [0x12a630](0x12a630.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x12a640](0x12a640.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_v。 | 已注释 | — |
| [0x12a650](0x12a650.c) | \`std::random\_device::random\_device\` | 构造 random\_device 对象。 | 已注释 | — |
| [0x12a660](0x12a660.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x12a670](0x12a670.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x12a680](0x12a680.c) | \`&lt;EXTERNAL&gt;::curl\_global\_cleanup\` | 将调用转发给外部函数 curl\_global\_cleanup。 | 外部符号 | — |
| [0x12a690](0x12a690.c) | \`std::forward&lt;std::function&lt;void()&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x12a6a0](0x12a6a0.c) | \`std::\_\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12a6b0](0x12a6b0.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\_S\_select\_on\_copy\` | 将调用转交给 \_S\_select\_on\_copy。 | 已注释 | — |
| [0x12a6c0](0x12a6c0.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12a6d0](0x12a6d0.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12a6e0](0x12a6e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x12a6f0](0x12a6f0.c) | \`std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12a700](0x12a700.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x12a710](0x12a710.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12a720](0x12a720.c) | \`&lt;EXTERNAL&gt;::std::thread::detach\` | 将调用转发给外部函数 std::thread::detach。 | 外部符号 | 调用约定未知 |
| [0x12a730](0x12a730.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x12a740](0x12a740.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x12a750](0x12a750.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_Hashtable\` | 构造 \_Hashtable 对象。 | 已注释 | — |
| [0x12a760](0x12a760.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 将调用转发给外部函数 \_Unwind\_Resume。 | 外部符号 | 子程序不返回 |
| [0x12a770](0x12a770.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x12a780](0x12a780.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 将调用转发给外部函数 std::allocator::allocator。 | 外部符号 | 调用约定未知 |
| [0x12a790](0x12a790.c) | \`std::make\_shared&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x12a7a0](0x12a7a0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x12a7b0](0x12a7b0.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\~\_Hashtable\_alloc\` | 析构 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x12a7c0](0x12a7c0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x12a7d0](0x12a7d0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x12a7e0](0x12a7e0.c) | \`std::thread::\_\_make\_invoker&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12a7f0](0x12a7f0.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x12a800](0x12a800.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x12a810](0x12a810.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12a820](0x12a820.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::construct&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x12a830](0x12a830.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x12a840](0x12a840.c) | \`std::\_\_detail::\_Mod&lt;unsigned\_long,624ul,1ul,0ul,true,true&gt;::\_\_calc\` | 将调用转交给 \_\_calc。 | 已注释 | — |
| [0x12a850](0x12a850.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::end\` | \_Hashtable：返回尾后迭代器。 | 已注释 | — |
| [0x12a860](0x12a860.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_acquire\` | 将调用转发给外部函数 \_\_cxa\_guard\_acquire，用于检查局部静态对象是否需要初始化。 | 外部符号 | — |
| [0x12a870](0x12a870.c) | \`std::swap&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x12a880](0x12a880.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x12a890](0x12a890.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12a8a0](0x12a8a0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;&gt;::destroy&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x12a8b0](0x12a8b0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x12a8c0](0x12a8c0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x12a8d0](0x12a8d0.c) | \`std::move&lt;std::\_Any\_data&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12a8e0](0x12a8e0.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::get\_allocator\` | \_Vector\_base：返回容器使用的分配器。 | 已注释 | — |
| [0x12a8f0](0x12a8f0.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 将调用转交给 \_M\_check\_length。 | 已注释 | — |
| [0x12a900](0x12a900.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x12a910](0x12a910.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x12a920](0x12a920.c) | \`std::optional&lt;mmi::utils::HttpResponseBinary&gt;::operator=\` | optional：执行赋值操作。 | 已注释 | — |
| [0x12a930](0x12a930.c) | \`&lt;EXTERNAL&gt;::Json::Value::asString\[abi:cxx11\]\` | 功能未能确认；本地入口关联外部符号 Json::Value::asString\[abi:cxx11\]。 | 外部符号 | 调用约定未知 |
| [0x12a940](0x12a940.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,false,true&gt;::operator++\` | \_Node\_iterator：执行递增操作。 | 已注释 | — |
| [0x12a950](0x12a950.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::new\_allocator\` | 构造 new\_allocator 对象。 | 已注释 | — |
| [0x12a960](0x12a960.c) | \`std::uniform\_int\_distribution&lt;int&gt;::param\_type::param\_type\` | 构造 param\_type 对象。 | 已注释 | — |
| [0x12a970](0x12a970.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x12a980](0x12a980.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x12a990](0x12a990.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x12a9a0](0x12a9a0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x12a9b0](0x12a9b0.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12a9c0](0x12a9c0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x12a9d0](0x12a9d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x12a9e0](0x12a9e0.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12a9f0](0x12a9f0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 将调用转交给 \_S\_raw\_ptr。 | 已注释 | — |
| [0x12aa00](0x12aa00.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~new\_allocator\` | 析构 new\_allocator 对象。 | 已注释 | — |
| [0x12aa10](0x12aa10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::destroy&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x12aa20](0x12aa20.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12aa30](0x12aa30.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12aa40](0x12aa40.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x12aa50](0x12aa50.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x12aa60](0x12aa60.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x12aa70](0x12aa70.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x12aa80](0x12aa80.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12aa90](0x12aa90.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;,true&gt;::\_S\_cget\` | 将调用转交给 \_S\_cget。 | 已注释 | — |
| [0x12aaa0](0x12aaa0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x12aab0](0x12aab0.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x12aac0](0x12aac0.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x12aad0](0x12aad0.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 将调用转发给外部函数 \_\_gmon\_start\_\_。 | 外部符号 | — |
| [0x12aae0](0x12aae0.c) | \`std::\_\_cxx11::string::\_M\_append\` | 将调用转交给 \_M\_append。 | 已注释 | — |
| [0x12aaf0](0x12aaf0.c) | \`std::mutex::lock\` | 将调用转交给 lock。 | 已注释 | — |
| [0x12ab00](0x12ab00.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x12ab10](0x12ab10.c) | \`std::get&lt;1ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x12ab20](0x12ab20.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 将调用转发给外部函数 \_\_cxa\_pure\_virtual。 | 外部符号 | — |
| [0x12ab30](0x12ab30.c) | \`operator.delete\` | 释放对象存储空间。 | 已注释 | — |
| [0x12ab40](0x12ab40.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;,true&gt;::\_S\_get\` | 将调用转交给 \_S\_get。 | 已注释 | — |
| [0x12ab50](0x12ab50.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,false,true&gt;::operator\*\` | 解引用 \_Node\_iterator 以访问所指对象。 | 已注释 | — |
| [0x12ab60](0x12ab60.c) | \`std::make\_shared&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x12ab70](0x12ab70.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12ab80](0x12ab80.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x12ab90](0x12ab90.c) | \`std::forward&lt;mmi::utils::HttpResponseBinary\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x12aba0](0x12aba0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x12abb0](0x12abb0.c) | \`std::mersenne\_twister\_engine&lt;unsigned\_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul&gt;::seed\` | 将调用转交给 seed。 | 已注释 | — |
| [0x12abc0](0x12abc0.c) | \`std::forward&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x12abd0](0x12abd0.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 将调用转交给 select\_on\_container\_copy\_construction。 | 已注释 | — |
| [0x12abe0](0x12abe0.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x12abf0](0x12abf0.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x12ac00](0x12ac00.c) | \`std::char\_traits&lt;char&gt;::copy\` | 将调用转交给 copy。 | 已注释 | — |
| [0x12ac10](0x12ac10.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x12ac20](0x12ac20.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_const\_get&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12ac30](0x12ac30.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x12ac40](0x12ac40.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x12ac50](0x12ac50.c) | \`std::move&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12ac60](0x12ac60.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x12ac70](0x12ac70.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x12ac80](0x12ac80.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x12ac90](0x12ac90.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x12aca0](0x12aca0.c) | \`entry\` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | 移除不可达块 |
| [0x12acb8](0x12acb8.c) | \`FUN\_0012acb8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x12ace8](0x12ace8.c) | \`FUN\_0012ace8\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x12ad20](0x12ad20.c) | \`\_FINI\_0\` | 功能未能确认；函数体调用了 FUN\_0012acb8。 | 未确认 | — |
| [0x12ad68](0x12ad68.c) | \`\_INIT\_0\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 移除不可达块 |
| [0x12ad6c](0x12ad6c.c) | \`FUN\_0012ad6c\` | 直接返回常量 1。 | 已注释 | 移除不可达块 |
| [0x12ad8c](0x12ad8c.c) | \`FUN\_0012ad8c\` | 功能未能确认；可见调用方 std::mutex::lock。 | 未确认 | — |
| [0x12adc8](0x12adc8.c) | \`FUN\_0012adc8\` | 功能未能确认；可见调用方 std::mutex::unlock。 | 未确认 | — |
| [0x12ae04](0x12ae04.c) | \`FUN\_0012ae04\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x12ae34](0x12ae34.c) | \`FUN\_0012ae34\` | 功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。 | 未确认 | — |
| [0x12ae64](0x12ae64.c) | \`FUN\_0012ae64\` | 功能未能确认。 | 未确认 | — |
| [0x12aea0](0x12aea0.c) | \`FUN\_0012aea0\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x12aed0](0x12aed0.c) | \`FUN\_0012aed0\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_release。 | 未确认 | — |
| [0x12af1c](0x12af1c.c) | \`FUN\_0012af1c\` | 功能未能确认；可见调用方 std::\_Sp\_counted\_base::\_M\_add\_ref\_copy。 | 未确认 | — |
| [0x12af6c](0x12af6c.c) | \`FUN\_0012af6c\` | 功能未能确认；可见对 size、end 的调用。 | 未确认 | — |
| [0x12b0d4](0x12b0d4.c) | \`mmi::utils::CurlGlobalInit::CurlGlobalInit\` | 构造 CurlGlobalInit 对象。 | 已注释 | — |
| [0x12b0f4](0x12b0f4.c) | \`mmi::utils::CurlGlobalInit::\~CurlGlobalInit\` | 析构 CurlGlobalInit 对象。 | 已注释 | — |
| [0x12b110](0x12b110.c) | \`FUN\_0012b110\` | 功能未能确认；可见对 mmi::utils::HttpResponseBinary::HttpResponseBinary、curl\_easy\_init 的调用。 | 未确认 | — |
| [0x12b3d0](0x12b3d0.c) | \`FUN\_0012b3d0\` | 功能未能确认；可见对 string、weak\_ptr 的调用。 | 未确认 | — |
| [0x12b3fc](0x12b3fc.c) | \`mmi::utils::HttpClientUtil::getBinary\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、getSharedState 的调用。 | 未确认 | — |
| [0x12b53c](0x12b53c.c) | \`FUN\_0012b53c\` | 功能未能确认；可见对 mmi::utils::HttpResponseBinary::HttpResponseBinary、curl\_easy\_init 的调用。 | 未确认 | — |
| [0x12b934](0x12b934.c) | \`FUN\_0012b934\` | 功能未能确认；可见对 string、unordered\_map 的调用。 | 未确认 | — |
| [0x12b978](0x12b978.c) | \`mmi::utils::HttpClientUtil::postBinary\` | 功能未能确认；可见对 std::\_\_cxx11::string::c\_str、getSharedState 的调用。 | 未确认 | — |
| [0x12bae0](0x12bae0.c) | \`FUN\_0012bae0\` | 功能未能确认；可见对 mmi::utils::HttpResponseBinary::HttpResponseBinary、curl\_easy\_init 的调用。 | 未确认 | — |
| [0x12be6c](0x12be6c.c) | \`FUN\_0012be6c\` | 功能未能确认；可见对 unordered\_map、string 的调用。 | 未确认 | — |
| [0x12bea4](0x12bea4.c) | \`mmi::utils::HttpClientUtil::getBinary\` | HttpClientUtil：读取 Binary。 | 已注释 | — |
| [0x12bff8](0x12bff8.c) | \`mmi::utils::HttpClientUtil::getUint32FromJson\` | HttpClientUtil：读取 Uint32FromJson。 | 已注释 | — |
| [0x12c080](0x12c080.c) | \`mmi::utils::HttpClientUtil::getFloatFromJson\` | HttpClientUtil：读取 FloatFromJson。 | 已注释 | — |
| [0x12c110](0x12c110.c) | \`mmi::utils::HttpClientUtil::getIntFromJson\` | HttpClientUtil：读取 IntFromJson。 | 已注释 | — |
| [0x12c198](0x12c198.c) | \`mmi::utils::HttpClientUtil::getStringFromJson\[abi:cxx11\]\` | 功能未能确认；可见对 Json::Value::isObject、Json::Value::isMember 的调用。 | 未确认 | — |
| [0x12c388](0x12c388.c) | \`FUN\_0012c388\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x12c530](0x12c530.c) | \`mmi::utils::HttpClientUtil::getDomainName\[abi:cxx11\]\` | 功能未能确认；可见对 std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x12c610](0x12c610.c) | \`mmi::utils::HttpClientUtil::getAk\[abi:cxx11\]\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x12c674](0x12c674.c) | \`mmi::utils::HttpClientUtil::getSk\[abi:cxx11\]\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x12c6d8](0x12c6d8.c) | \`mmi::utils::HttpClientUtil::generateBoundary\[abi:cxx11\]\` | 功能未能确认；可见对 allocator、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x12c888](0x12c888.c) | \`mmi::utils::HttpClientUtil::buildMultipartData\` | HttpClientUtil：构建 MultipartData。 | 已注释 | — |
| [0x12cac4](0x12cac4.c) | \`FUN\_0012cac4\` | 功能未能确认；函数体调用了 FUN\_0012cee4、FUN\_0012d058。 | 未确认 | — |
| [0x12caf8](0x12caf8.c) | \`FUN\_0012caf8\` | 将调用转交给 FUN\_0012b3d0。 | 已注释 | — |
| [0x12cb18](0x12cb18.c) | \`FUN\_0012cb18\` | 将调用转交给 FUN\_0012caf8。 | 已注释 | — |
| [0x12cb38](0x12cb38.c) | \`FUN\_0012cb38\` | 将调用转交给 FUN\_0012cb18。 | 已注释 | — |
| [0x12cb58](0x12cb58.c) | \`FUN\_0012cb58\` | 将调用转交给 FUN\_0012cb38。 | 已注释 | — |
| [0x12cb78](0x12cb78.c) | \`FUN\_0012cb78\` | 功能未能确认；可见对 std::thread::id::id、std::thread::\_M\_start\_thread 的调用。 | 未确认 | — |
| [0x12cc24](0x12cc24.c) | \`FUN\_0012cc24\` | 功能未能确认；函数体调用了 FUN\_0012d0f8、FUN\_0012d2a4。 | 未确认 | — |
| [0x12cc58](0x12cc58.c) | \`FUN\_0012cc58\` | 将调用转交给 FUN\_0012b934。 | 已注释 | — |
| [0x12cc78](0x12cc78.c) | \`FUN\_0012cc78\` | 将调用转交给 FUN\_0012cc58。 | 已注释 | — |
| [0x12cc98](0x12cc98.c) | \`FUN\_0012cc98\` | 将调用转交给 FUN\_0012cc78。 | 已注释 | — |
| [0x12ccb8](0x12ccb8.c) | \`FUN\_0012ccb8\` | 将调用转交给 FUN\_0012cc98。 | 已注释 | — |
| [0x12ccd8](0x12ccd8.c) | \`FUN\_0012ccd8\` | 功能未能确认；可见对 std::thread::id::id、std::thread::\_M\_start\_thread 的调用。 | 未确认 | — |
| [0x12cd84](0x12cd84.c) | \`FUN\_0012cd84\` | 功能未能确认；函数体调用了 FUN\_0012d344、FUN\_0012d4d4。 | 未确认 | — |
| [0x12cdb8](0x12cdb8.c) | \`FUN\_0012cdb8\` | 将调用转交给 FUN\_0012be6c。 | 已注释 | — |
| [0x12cdd8](0x12cdd8.c) | \`FUN\_0012cdd8\` | 将调用转交给 FUN\_0012cdb8。 | 已注释 | — |
| [0x12cdf8](0x12cdf8.c) | \`FUN\_0012cdf8\` | 将调用转交给 FUN\_0012cdd8。 | 已注释 | — |
| [0x12ce18](0x12ce18.c) | \`FUN\_0012ce18\` | 将调用转交给 FUN\_0012cdf8。 | 已注释 | — |
| [0x12ce38](0x12ce38.c) | \`FUN\_0012ce38\` | 功能未能确认；可见对 std::thread::id::id、std::thread::\_M\_start\_thread 的调用。 | 未确认 | — |
| [0x12cee4](0x12cee4.c) | \`FUN\_0012cee4\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12cef8](0x12cef8.c) | \`FUN\_0012cef8\` | 功能未能确认；函数体调用了 FUN\_0012cee4、FUN\_0012cf34。 | 未确认 | — |
| [0x12cf34](0x12cf34.c) | \`FUN\_0012cf34\` | 功能未能确认；函数体调用了 FUN\_0012cee4、FUN\_0012cfe0。 | 未确认 | — |
| [0x12cf70](0x12cf70.c) | \`FUN\_0012cf70\` | 功能未能确认；可见对 weak\_ptr、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x12cfe0](0x12cfe0.c) | \`FUN\_0012cfe0\` | 功能未能确认；函数体调用了 FUN\_0012cee4、FUN\_0012cf70。 | 未确认 | — |
| [0x12d01c](0x12d01c.c) | \`FUN\_0012d01c\` | 功能未能确认；函数体调用了 FUN\_0012cee4、FUN\_0012cef8。 | 未确认 | — |
| [0x12d058](0x12d058.c) | \`FUN\_0012d058\` | 功能未能确认；函数体调用了 FUN\_0012cee4、FUN\_0012b110。 | 未确认 | — |
| [0x12d080](0x12d080.c) | \`FUN\_0012d080\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x12d0f8](0x12d0f8.c) | \`FUN\_0012d0f8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12d10c](0x12d10c.c) | \`FUN\_0012d10c\` | 功能未能确认；函数体调用了 FUN\_0012d0f8、FUN\_0012d148。 | 未确认 | — |
| [0x12d148](0x12d148.c) | \`FUN\_0012d148\` | 功能未能确认；函数体调用了 FUN\_0012d0f8、FUN\_0012d22c。 | 未确认 | — |
| [0x12d184](0x12d184.c) | \`FUN\_0012d184\` | 功能未能确认；可见对 weak\_ptr、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x12d22c](0x12d22c.c) | \`FUN\_0012d22c\` | 功能未能确认；函数体调用了 FUN\_0012d0f8、FUN\_0012d184。 | 未确认 | — |
| [0x12d268](0x12d268.c) | \`FUN\_0012d268\` | 功能未能确认；函数体调用了 FUN\_0012d0f8、FUN\_0012d10c。 | 未确认 | — |
| [0x12d2a4](0x12d2a4.c) | \`FUN\_0012d2a4\` | 功能未能确认；函数体调用了 FUN\_0012d0f8、FUN\_0012b53c。 | 未确认 | — |
| [0x12d2cc](0x12d2cc.c) | \`FUN\_0012d2cc\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x12d344](0x12d344.c) | \`FUN\_0012d344\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12d358](0x12d358.c) | \`FUN\_0012d358\` | 功能未能确认；函数体调用了 FUN\_0012d344、FUN\_0012d394。 | 未确认 | — |
| [0x12d394](0x12d394.c) | \`FUN\_0012d394\` | 功能未能确认；函数体调用了 FUN\_0012d344、FUN\_0012d45c。 | 未确认 | — |
| [0x12d3d0](0x12d3d0.c) | \`FUN\_0012d3d0\` | 功能未能确认；可见对 weak\_ptr、std::\_\_cxx11::string::string 的调用。 | 未确认 | — |
| [0x12d45c](0x12d45c.c) | \`FUN\_0012d45c\` | 功能未能确认；函数体调用了 FUN\_0012d344、FUN\_0012d3d0。 | 未确认 | — |
| [0x12d498](0x12d498.c) | \`FUN\_0012d498\` | 功能未能确认；函数体调用了 FUN\_0012d344、FUN\_0012d358。 | 未确认 | — |
| [0x12d4d4](0x12d4d4.c) | \`FUN\_0012d4d4\` | 功能未能确认；函数体调用了 FUN\_0012d344、FUN\_0012bae0。 | 未确认 | — |
| [0x12d4fc](0x12d4fc.c) | \`FUN\_0012d4fc\` | 调用 operator\_new 分配对象存储空间。 | 已注释 | — |
| [0x12d574](0x12d574.c) | \`FUN\_0012d574\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12d588](0x12d588.c) | \`FUN\_0012d588\` | 将调用转交给 FUN\_0012d7e4。 | 已注释 | — |
| [0x12d5b0](0x12d5b0.c) | \`FUN\_0012d5b0\` | 将调用转交给 FUN\_0012d588。 | 已注释 | — |
| [0x12d5d8](0x12d5d8.c) | \`FUN\_0012d5d8\` | 功能未能确认；可见对 std::thread::\_State::\_State 的调用。 | 未确认 | — |
| [0x12d644](0x12d644.c) | \`FUN\_0012d644\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12d658](0x12d658.c) | \`FUN\_0012d658\` | 将调用转交给 FUN\_0012d824。 | 已注释 | — |
| [0x12d680](0x12d680.c) | \`FUN\_0012d680\` | 将调用转交给 FUN\_0012d658。 | 已注释 | — |
| [0x12d6a8](0x12d6a8.c) | \`FUN\_0012d6a8\` | 功能未能确认；可见对 std::thread::\_State::\_State 的调用。 | 未确认 | — |
| [0x12d714](0x12d714.c) | \`FUN\_0012d714\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12d728](0x12d728.c) | \`FUN\_0012d728\` | 将调用转交给 FUN\_0012d864。 | 已注释 | — |
| [0x12d750](0x12d750.c) | \`FUN\_0012d750\` | 将调用转交给 FUN\_0012d728。 | 已注释 | — |
| [0x12d778](0x12d778.c) | \`FUN\_0012d778\` | 功能未能确认；可见对 std::thread::\_State::\_State 的调用。 | 未确认 | — |
| [0x12d7e4](0x12d7e4.c) | \`FUN\_0012d7e4\` | 功能未能确认；函数体调用了 FUN\_0012d8a4、FUN\_0012cee4。 | 未确认 | — |
| [0x12d824](0x12d824.c) | \`FUN\_0012d824\` | 功能未能确认；函数体调用了 FUN\_0012d8c0、FUN\_0012d0f8。 | 未确认 | — |
| [0x12d864](0x12d864.c) | \`FUN\_0012d864\` | 功能未能确认；函数体调用了 FUN\_0012d8dc、FUN\_0012d344。 | 未确认 | — |
| [0x12d8a4](0x12d8a4.c) | \`FUN\_0012d8a4\` | 将调用转交给 FUN\_0012d8f8。 | 已注释 | — |
| [0x12d8c0](0x12d8c0.c) | \`FUN\_0012d8c0\` | 将调用转交给 FUN\_0012d90c。 | 已注释 | — |
| [0x12d8dc](0x12d8dc.c) | \`FUN\_0012d8dc\` | 将调用转交给 FUN\_0012d920。 | 已注释 | — |
| [0x12d8f8](0x12d8f8.c) | \`FUN\_0012d8f8\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12d90c](0x12d90c.c) | \`FUN\_0012d90c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12d920](0x12d920.c) | \`FUN\_0012d920\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12d934](0x12d934.c) | \`FUN\_0012d934\` | 功能未能确认；可见对 \_State 的调用。 | 未确认 | — |
| [0x12d970](0x12d970.c) | \`FUN\_0012d970\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x12d998](0x12d998.c) | \`FUN\_0012d998\` | 功能未能确认；可见对 \_State 的调用。 | 未确认 | — |
| [0x12d9d4](0x12d9d4.c) | \`FUN\_0012d9d4\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x12d9fc](0x12d9fc.c) | \`FUN\_0012d9fc\` | 功能未能确认；可见对 \_State 的调用。 | 未确认 | — |
| [0x12da38](0x12da38.c) | \`FUN\_0012da38\` | 调用 operator\_delete 释放对象存储空间。 | 已注释 | — |
| [0x12da60](0x12da60.c) | \`FUN\_0012da60\` | 初始化 C++ 流环境并登记退出时的清理函数。 | 已注释 | — |
| [0x12dae8](0x12dae8.c) | \`FUN\_0012dae8\` | 将调用转交给 FUN\_0012db54。 | 已注释 | — |
| [0x12db0c](0x12db0c.c) | \`FUN\_0012db0c\` | 将调用转交给 FUN\_0012db74。 | 已注释 | — |
| [0x12db30](0x12db30.c) | \`FUN\_0012db30\` | 将调用转交给 FUN\_0012db94。 | 已注释 | — |
| [0x12db54](0x12db54.c) | \`FUN\_0012db54\` | 将调用转交给 FUN\_0012dbb4。 | 已注释 | — |
| [0x12db74](0x12db74.c) | \`FUN\_0012db74\` | 将调用转交给 FUN\_0012dbe0。 | 已注释 | — |
| [0x12db94](0x12db94.c) | \`FUN\_0012db94\` | 将调用转交给 FUN\_0012dc0c。 | 已注释 | — |
| [0x12dbb4](0x12dbb4.c) | \`FUN\_0012dbb4\` | 功能未能确认；函数体调用了 FUN\_0012dc38、FUN\_0012dc4c。 | 未确认 | — |
| [0x12dbe0](0x12dbe0.c) | \`FUN\_0012dbe0\` | 功能未能确认；函数体调用了 FUN\_0012dc6c、FUN\_0012dc80。 | 未确认 | — |
| [0x12dc0c](0x12dc0c.c) | \`FUN\_0012dc0c\` | 功能未能确认；函数体调用了 FUN\_0012dca0、FUN\_0012dcb4。 | 未确认 | — |
| [0x12dc38](0x12dc38.c) | \`FUN\_0012dc38\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12dc4c](0x12dc4c.c) | \`FUN\_0012dc4c\` | 功能未能确认；函数体调用了 FUN\_0012dcd4、FUN\_0012dcf0。 | 未确认 | — |
| [0x12dc6c](0x12dc6c.c) | \`FUN\_0012dc6c\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12dc80](0x12dc80.c) | \`FUN\_0012dc80\` | 功能未能确认；函数体调用了 FUN\_0012dd04、FUN\_0012dd20。 | 未确认 | — |
| [0x12dca0](0x12dca0.c) | \`FUN\_0012dca0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12dcb4](0x12dcb4.c) | \`FUN\_0012dcb4\` | 功能未能确认；函数体调用了 FUN\_0012dd34、FUN\_0012dd50。 | 未确认 | — |
| [0x12dcd4](0x12dcd4.c) | \`FUN\_0012dcd4\` | 将调用转交给 FUN\_0012dd64。 | 已注释 | — |
| [0x12dcf0](0x12dcf0.c) | \`FUN\_0012dcf0\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12dd04](0x12dd04.c) | \`FUN\_0012dd04\` | 将调用转交给 FUN\_0012dd80。 | 已注释 | — |
| [0x12dd20](0x12dd20.c) | \`FUN\_0012dd20\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12dd34](0x12dd34.c) | \`FUN\_0012dd34\` | 将调用转交给 FUN\_0012dd9c。 | 已注释 | — |
| [0x12dd50](0x12dd50.c) | \`FUN\_0012dd50\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x12dd64](0x12dd64.c) | \`FUN\_0012dd64\` | 将调用转交给 FUN\_0012d8dc。 | 已注释 | — |
| [0x12dd80](0x12dd80.c) | \`FUN\_0012dd80\` | 将调用转交给 FUN\_0012d8c0。 | 已注释 | — |
| [0x12dd9c](0x12dd9c.c) | \`FUN\_0012dd9c\` | 将调用转交给 FUN\_0012d8a4。 | 已注释 | — |
| [0x12ddb8](0x12ddb8.c) | \`\_INIT\_1\` | 将调用转交给 FUN\_0012da60。 | 已注释 | — |
| [0x12ddd4](0x12ddd4.c) | \`std::type\_info::operator==\` | type\_info：比较两个值是否相等。 | 已注释 | — |
| [0x12de48](0x12de48.c) | \`operator.new\` | 分配对象存储空间。 | 已注释 | — |
| [0x12de60](0x12de60.c) | \`operator.delete\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12de78](0x12de78.c) | \`std::char\_traits&lt;char&gt;::assign\` | 将 \*param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x12dea0](0x12dea0.c) | \`std::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见逐字节比较两段内存的操作。 | 未确认 | 移除不可达块 |
| [0x12df00](0x12df00.c) | \`std::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | 移除不可达块 |
| [0x12df3c](0x12df3c.c) | \`std::char\_traits&lt;char&gt;::copy\` | 功能未能确认；可见复制指定字节数的内存的操作。 | 未确认 | — |
| [0x12df8c](0x12df8c.c) | \`std::\_\_cxx11::stoul\` | 功能未能确认；可见对 string::c\_str 的调用。 | 未确认 | — |
| [0x12dfd0](0x12dfd0.c) | \`std::\_\_cxx11::to\_string\` | 功能未能确认。 | 未确认 | — |
| [0x12e018](0x12e018.c) | \`std::\_\_cxx11::to\_string\` | 功能未能确认。 | 未确认 | — |
| [0x12e060](0x12e060.c) | \`std::\_\_cxx11::to\_string\` | 功能未能确认。 | 未确认 | — |
| [0x12e0b0](0x12e0b0.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_lock\_nothrow\` | 功能未能确认；可见对 \_M\_get\_use\_count 的调用。 | 未确认 | — |
| [0x12e140](0x12e140.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x12e15c](0x12e15c.c) | \`std::\_\_detail::\_Hash\_node\_base::\_Hash\_node\_base\` | 构造 \_Hash\_node\_base 对象。 | 已注释 | — |
| [0x12e180](0x12e180.c) | \`std::\_\_detail::\_Mod\_range\_hashing::operator()\` | \_Mod\_range\_hashing：执行函数调用运算。 | 已注释 | — |
| [0x12e1b0](0x12e1b0.c) | \`std::\_\_detail::\_Prime\_rehash\_policy::\_M\_reset\` | 将 0 写入 this 偏移 8 处的字段。 | 已注释 | — |
| [0x12e1cc](0x12e1cc.c) | \`std::min&lt;unsigned\_long&gt;\` | 选取较小的值。 | 已注释 | 调用约定未知 |
| [0x12e204](0x12e204.c) | \`std::random\_device::random\_device\` | 构造 random\_device 对象。 | 已注释 | — |
| [0x12e22c](0x12e22c.c) | \`std::random\_device::\~random\_device\` | 析构 random\_device 对象。 | 已注释 | — |
| [0x12e24c](0x12e24c.c) | \`std::random\_device::operator()\` | random\_device：执行函数调用运算。 | 已注释 | — |
| [0x12e268](0x12e268.c) | \`std::\_Function\_base::\_Function\_base\` | 构造 \_Function\_base 对象。 | 已注释 | — |
| [0x12e284](0x12e284.c) | \`std::\_Function\_base::\~\_Function\_base\` | 析构 \_Function\_base 对象。 | 已注释 | — |
| [0x12e2c4](0x12e2c4.c) | \`std::\_Function\_base::\_M\_empty\` | 返回表达式 \*(long \*)(this + 0x10) == 0 的值。 | 已注释 | — |
| [0x12e2e8](0x12e2e8.c) | \`std::mutex::lock\` | 功能未能确认；可见对 std::\_\_throw\_system\_error 的调用。 | 未确认 | — |
| [0x12e320](0x12e320.c) | \`std::mutex::unlock\` | 将调用转交给 FUN\_0012adc8。 | 已注释 | — |
| [0x12e340](0x12e340.c) | \`std::thread::id::id\` | 构造 id 对象。 | 已注释 | — |
| [0x12e35c](0x12e35c.c) | \`std::thread::\~thread\` | 析构 thread 对象。 | 已注释 | 子程序不返回 |
| [0x12e38c](0x12e38c.c) | \`std::thread::joinable\` | 功能未能确认；可见对 id::id 的调用。 | 未确认 | — |
| [0x12e3c4](0x12e3c4.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | — |
| [0x12e3ec](0x12e3ec.c) | \`mmi::utils::CFDefaultTaskRunner::execute\` | 功能未能确认；可见对 std::thread::detach、thread 的调用。 | 未确认 | — |
| [0x12e44c](0x12e44c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12e470](0x12e470.c) | \`std::shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x12e490](0x12e490.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12e4b4](0x12e4b4.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x12e4d4](0x12e4d4.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_ptr\` | 析构 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x12e4f8](0x12e4f8.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~weak\_ptr\` | 析构 weak\_ptr 对象。 | 已注释 | — |
| [0x12e518](0x12e518.c) | \`mmi::utils::HttpResponseBinary::HttpResponseBinary\` | 构造 HttpResponseBinary 对象。 | 已注释 | — |
| [0x12e554](0x12e554.c) | \`mmi::utils::HttpResponseBinary::\~HttpResponseBinary\` | 析构 HttpResponseBinary 对象。 | 已注释 | — |
| [0x12e578](0x12e578.c) | \`std::get&lt;0ul,std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x12e594](0x12e594.c) | \`std::get&lt;1ul,std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x12e5b0](0x12e5b0.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::\_\_cxx11::string,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::unordered\_map\` | 构造 unordered\_map 对象。 | 已注释 | — |
| [0x12e5d8](0x12e5d8.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::\_\_cxx11::string,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::\~unordered\_map\` | 析构 unordered\_map 对象。 | 已注释 | — |
| [0x12e5f8](0x12e5f8.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::lt\` | 返回表达式 (byte)\*param\_1 &lt; (byte)\*param\_2 的值。 | 已注释 | — |

<a id="range-1"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x12e628](0x12e628.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::compare\` | 功能未能确认；可见对 lt 的调用。 | 未确认 | — |
| [0x12e6dc](0x12e6dc.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::length\` | char\_traits：取得内容长度。 | 已注释 | — |
| [0x12e734](0x12e734.c) | \`\_\_gnu\_cxx::char\_traits&lt;char&gt;::eq\` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x12e764](0x12e764.c) | \`std::\_\_cxx11::string::c\_str\` | string：返回以空字符结尾的字符串指针。 | 已注释 | — |
| [0x12e780](0x12e780.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;unsigned\_long,unsigned\_long,char,int&gt;(unsigned\_long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Save\_errno::\_Save\_errno\` | 构造 \_Save\_errno 对象。 | 已注释 | — |
| [0x12e7b0](0x12e7b0.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;unsigned\_long,unsigned\_long,char,int&gt;(unsigned\_long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Save\_errno::\~\_Save\_errno\` | 析构 \_Save\_errno 对象。 | 已注释 | — |
| [0x12e7ec](0x12e7ec.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;unsigned\_long,unsigned\_long,char,int&gt;(unsigned\_long(\*)(char\_const\*,char\*\*,int),char\_const\*,char\_const\*,unsigned\_long\*,int)::\_Range\_chk::\_S\_chk(unsigned\_long,std::integral\_constant&lt;bool,false&gt;)\` | 直接返回常量 0。 | 已注释 | — |
| [0x12e804](0x12e804.c) | \`\_\_gnu\_cxx::\_\_stoa&lt;unsigned\_long,unsigned\_long,char,int&gt;\` | 功能未能确认；可见对 unsigned\_long、\_Save\_errno::\_Save\_errno 的调用。 | 未确认 | — |
| [0x12e908](0x12e908.c) | \`\_\_gnu\_cxx::\_\_to\_xstring&lt;std::\_\_cxx11::string,char&gt;\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x12ea44](0x12ea44.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\~\_Alloc\_hider\` | 析构 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x12ea64](0x12ea64.c) | \`std::\_\_cxx11::string::\~string\` | 析构 string 对象。 | 已注释 | — |
| [0x12ea8c](0x12ea8c.c) | \`std::\_\_cxx11::string::length\` | string：取得内容长度。 | 已注释 | — |
| [0x12eaa4](0x12eaa4.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_Sp\_counted\_base：获取共享引用计数。 | 已注释 | — |
| [0x12eac4](0x12eac4.c) | \`std::max&lt;unsigned\_long&gt;\` | 选取较大的值。 | 已注释 | 调用约定未知 |
| [0x12eafc](0x12eafc.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::string、\_\_cxx11::string::append 的调用。 | 未确认 | 调用约定未知 |
| [0x12eb54](0x12eb54.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_count\` | 析构 \_\_shared\_count 对象。 | 已注释 | — |
| [0x12eb88](0x12eb88.c) | \`std::lock\_guard&lt;std::mutex&gt;::lock\_guard\` | 构造 lock\_guard 对象。 | 已注释 | — |
| [0x12ebbc](0x12ebbc.c) | \`std::lock\_guard&lt;std::mutex&gt;::\~lock\_guard\` | 析构 lock\_guard 对象。 | 已注释 | — |
| [0x12ebe0](0x12ebe0.c) | \`std::move&lt;std::function&lt;void()&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12ebf4](0x12ebf4.c) | \`std::\_\_invoke&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12ec28](0x12ec28.c) | \`std::function&lt;void()&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x12ec48](0x12ec48.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\~\_Head\_base\` | 析构 \_Head\_base 对象。 | 已注释 | — |
| [0x12ec68](0x12ec68.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\~\_Tuple\_impl\` | 析构 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x12ec88](0x12ec88.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::\~tuple\` | 析构 tuple 对象。 | 已注释 | — |
| [0x12eca8](0x12eca8.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\~\_Invoker\` | 析构 \_Invoker 对象。 | 已注释 | — |
| [0x12ecc8](0x12ecc8.c) | \`std::thread::thread&lt;std::function&lt;void()&gt;&gt;\` | 构造 thread 对象。 | 已注释 | — |
| [0x12ed74](0x12ed74.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::size\` | vector：返回元素数量。 | 已注释 | — |
| [0x12ed9c](0x12ed9c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x12edc4](0x12edc4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator&lt;unsigned\_char\*&gt;\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x12edf4](0x12edf4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::insert&lt;unsigned\_char\_const\*,void&gt;\` | vector：插入元素。 | 已注释 | — |
| [0x12ee80](0x12ee80.c) | \`std::make\_shared&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x12eed4](0x12eed4.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x12eef0](0x12eef0.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x12ef38](0x12ef38.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x12ef60](0x12ef60.c) | \`mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;::getSharedState\` | 功能未能确认；可见对 shared\_ptr 的调用。 | 未确认 | — |
| [0x12ef94](0x12ef94.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,void&gt;\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x12efbc](0x12efbc.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_weak\_count\` | 析构 \_\_weak\_count 对象。 | 已注释 | — |
| [0x12eff0](0x12eff0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x12f010](0x12f010.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x12f060](0x12f060.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::lock\` | 尝试从弱引用取得共享所有权。 | 已注释 | — |
| [0x12f094](0x12f094.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x12f0b8](0x12f0b8.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::operator-&gt;\` | \_\_shared\_ptr\_access：提供指针式成员访问。 | 已注释 | — |
| [0x12f0d4](0x12f0d4.c) | \`std::move&lt;mmi::utils::HttpResponseBinary&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12f0e8](0x12f0e8.c) | \`std::\_Optional\_base&lt;mmi::utils::HttpResponseBinary&gt;::\~\_Optional\_base\` | 析构 \_Optional\_base 对象。 | 已注释 | — |
| [0x12f108](0x12f108.c) | \`std::optional&lt;mmi::utils::HttpResponseBinary&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x12f130](0x12f130.c) | \`std::optional&lt;mmi::utils::HttpResponseBinary&gt;::\~optional\` | 析构 optional 对象。 | 已注释 | — |
| [0x12f150](0x12f150.c) | \`mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;::setValue\` | CFSharedState：设置 值。 | 已注释 | — |
| [0x12f2c0](0x12f2c0.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x12f374](0x12f374.c) | \`mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;::getFuturePtr\` | 功能未能确认。 | 未确认 | — |
| [0x12f3a4](0x12f3a4.c) | \`std::\_\_cxx11::string::data\` | string：获取底层数据的指针。 | 已注释 | — |
| [0x12f3c0](0x12f3c0.c) | \`std::\_\_cxx11::string::size\` | string：返回元素数量。 | 已注释 | — |
| [0x12f3d8](0x12f3d8.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::\_\_cxx11::string,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::begin\` | unordered\_map：返回起始迭代器。 | 已注释 | — |
| [0x12f3f4](0x12f3f4.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::\_\_cxx11::string,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::end\` | unordered\_map：返回尾后迭代器。 | 已注释 | — |
| [0x12f410](0x12f410.c) | \`std::\_\_detail::operator!=\` | \_\_detail：比较两个值是否不同。 | 已注释 | — |
| [0x12f440](0x12f440.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,false,true&gt;::operator++\` | \_Node\_iterator：执行递增操作。 | 已注释 | — |
| [0x12f460](0x12f460.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,false,true&gt;::operator\*\` | 解引用 \_Node\_iterator 以访问所指对象。 | 已注释 | — |
| [0x12f480](0x12f480.c) | \`std::\_\_pair\_get&lt;0ul&gt;::\_\_const\_get&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;\` | 返回表达式 (string \*)param\_1 的值。 | 已注释 | — |
| [0x12f494](0x12f494.c) | \`std::\_\_pair\_get&lt;1ul&gt;::\_\_const\_get&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;\` | 返回表达式 (string \*)(param\_1 + 0x20) 的值。 | 已注释 | — |
| [0x12f4ac](0x12f4ac.c) | \`std::operator+\` | 功能未能确认；可见对 \_\_cxx11::string::append、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x12f4f0](0x12f4f0.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;,true&gt;::\~\_Hashtable\_ebo\_helper\` | 析构 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x12f510](0x12f510.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\~\_Hashtable\_alloc\` | 析构 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x12f530](0x12f530.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_Hashtable(std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;const&amp;)::{lambda(std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;const\*)#1}::operator()\` | 功能未能确认；可见对 lambda、\_M\_v 的调用。 | 未确认 | — |
| [0x12f56c](0x12f56c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_Hashtable\` | 构造 \_Hashtable 对象。 | 已注释 | — |
| [0x12f654](0x12f654.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\~\_Hashtable\` | 析构 \_Hashtable 对象。 | 已注释 | — |
| [0x12f684](0x12f684.c) | \`std::\_\_cxx11::string::empty\` | string：判断是否为空。 | 已注释 | — |
| [0x12f6ac](0x12f6ac.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x12f740](0x12f740.c) | \`std::operator==\` | std：比较两个值是否相等。 | 已注释 | 调用约定未知 |
| [0x12f770](0x12f770.c) | \`std::mersenne\_twister\_engine&lt;unsigned\_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul&gt;::mersenne\_twister\_engine\` | 构造 mersenne\_twister\_engine 对象。 | 已注释 | — |
| [0x12f798](0x12f798.c) | \`std::uniform\_int\_distribution&lt;int&gt;::uniform\_int\_distribution\` | 构造 uniform\_int\_distribution 对象。 | 已注释 | — |
| [0x12f7c8](0x12f7c8.c) | \`std::uniform\_int\_distribution&lt;int&gt;::operator()\` | uniform\_int\_distribution：执行函数调用运算。 | 已注释 | — |
| [0x12f7f4](0x12f7f4.c) | \`std::\_\_cxx11::string::operator+=\` | 功能未能确认；可见对 push\_back 的调用。 | 未确认 | — |
| [0x12f81c](0x12f81c.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x12f900](0x12f900.c) | \`std::\_\_cxx11::string::string\` | 构造 string 对象。 | 已注释 | — |
| [0x12f960](0x12f960.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x12f9b0](0x12f9b0.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x12f9f4](0x12f9f4.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::data\` | vector：获取底层数据的指针。 | 已注释 | — |
| [0x12fa1c](0x12fa1c.c) | \`std::\_\_cxx11::string::append\` | string：在末尾追加内容。 | 已注释 | — |
| [0x12fa64](0x12fa64.c) | \`std::operator+\` | 功能未能确认；可见对 length、\_\_cxx11::string::string 的调用。 | 未确认 | 调用约定未知 |
| [0x12faf4](0x12faf4.c) | \`std::move&lt;std::\_\_cxx11::string&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12fb08](0x12fb08.c) | \`std::move&lt;std::\_\_cxx11::string\_const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x12fb1c](0x12fb1c.c) | \`std::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string&gt;::pair&lt;std::\_\_cxx11::string,std::\_\_cxx11::string\_const,true&gt;\` | 构造 pair 对象。 | 已注释 | — |
| [0x12fb8c](0x12fb8c.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x12fba4](0x12fba4.c) | \`std::\_\_cxx11::string::string&lt;char\*,void&gt;\` | 构造 string 对象。 | 已注释 | — |
| [0x12fc10](0x12fc10.c) | \`std::\_\_cxx11::string::\_M\_dispose\` | string：释放受管理的资源。 | 已注释 | — |
| [0x12fc58](0x12fc58.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x12fc78](0x12fc78.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x12fcb0](0x12fcb0.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x12fce0](0x12fce0.c) | \`std::\_\_cxx11::string::capacity\` | string：返回当前容量。 | 已注释 | — |
| [0x12fd18](0x12fd18.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_release\` | \_Sp\_counted\_base：释放一次共享引用。 | 已注释 | — |
| [0x12fda8](0x12fda8.c) | \`std::forward&lt;std::function&lt;void()&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x12fdbc](0x12fdbc.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::tuple&lt;std::function&lt;void()&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x12fdf8](0x12fdf8.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_Tuple\_impl&lt;std::function&lt;void()&gt;&gt;\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x12fe34](0x12fe34.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\_Head\_base&lt;std::function&lt;void()&gt;&gt;\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x12fe70](0x12fe70.c) | \`std::thread::\_\_make\_invoker&lt;std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x12feac](0x12feac.c) | \`std::\_\_invoke\_impl&lt;void,std::function&lt;void()&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x12fed4](0x12fed4.c) | \`std::thread::\_S\_make\_state&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;\` | 功能未能确认；可见对 \_State\_impl 的调用。 | 未确认 | — |
| [0x12ff30](0x12ff30.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\~unique\_ptr\` | 析构 unique\_ptr 对象。 | 已注释 | — |
| [0x12ff8c](0x12ff8c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x12ffb4](0x12ffb4.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x12ffc8](0x12ffc8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::cbegin\` | vector：返回只读起始迭代器。 | 已注释 | — |
| [0x12fff8](0x12fff8.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x130038](0x130038.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x13005c](0x13005c.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::operator+\` | 功能未能确认；可见对 \_\_normal\_iterator 的调用。 | 未确认 | — |
| [0x130098](0x130098.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_insert\_dispatch&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x1300ec](0x1300ec.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x13010c](0x13010c.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x13012c](0x13012c.c) | \`std::allocate\_shared&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x13015c](0x13015c.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x130178](0x130178.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1301c0](0x1301c0.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,void&gt;\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x130208](0x130208.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_release\` | \_Sp\_counted\_base：释放一次弱引用。 | 已注释 | — |
| [0x13025c](0x13025c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x13027c](0x13027c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x13029c](0x13029c.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x1302e8](0x1302e8.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1302fc](0x1302fc.c) | \`std::\_Destroy&lt;unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x130328](0x130328.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x130358](0x130358.c) | \`std::\_\_shared\_ptr\_access&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2,false,false&gt;::\_M\_get\` | \_\_shared\_ptr\_access：访问内部保存的值。 | 已注释 | — |
| [0x130374](0x130374.c) | \`std::vector&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x130394](0x130394.c) | \`std::vector&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x1303e4](0x1303e4.c) | \`mmi::utils::HttpResponseBinary::operator=\` | HttpResponseBinary：执行赋值操作。 | 已注释 | — |
| [0x130444](0x130444.c) | \`std::optional&lt;mmi::utils::HttpResponseBinary&gt;::operator=\` | optional：执行赋值操作。 | 已注释 | — |
| [0x1304b4](0x1304b4.c) | \`std::vector&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::swap\` | vector：交换对象内容。 | 已注释 | — |
| [0x130504](0x130504.c) | \`std::vector&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x130528](0x130528.c) | \`std::vector&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x130550](0x130550.c) | \`\_\_gnu\_cxx::operator!=\` | \_\_gnu\_cxx：比较两个值是否不同。 | 已注释 | — |
| [0x130594](0x130594.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;&gt;::operator++\` | \_\_normal\_iterator：执行递增操作。 | 已注释 | — |
| [0x1305bc](0x1305bc.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;&gt;::operator\*\` | 解引用 \_\_normal\_iterator 以访问所指对象。 | 已注释 | — |
| [0x1305d4](0x1305d4.c) | \`std::\_Optional\_payload&lt;mmi::utils::HttpResponseBinary,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x130618](0x130618.c) | \`std::\_Optional\_payload&lt;mmi::utils::HttpResponseBinary,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x130644](0x130644.c) | \`std::\_Optional\_base&lt;mmi::utils::HttpResponseBinary&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x130680](0x130680.c) | \`std::\_Optional\_payload&lt;mmi::utils::HttpResponseBinary,false,false&gt;::\~\_Optional\_payload\` | 析构 \_Optional\_payload 对象。 | 已注释 | — |
| [0x1306b0](0x1306b0.c) | \`std::optional&lt;mmi::utils::HttpResponseBinary&gt;::operator\*\` | 功能未能确认；可见对 \_M\_get 的调用。 | 未确认 | — |
| [0x1306cc](0x1306cc.c) | \`std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x130728](0x130728.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x130758](0x130758.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x13076c](0x13076c.c) | \`std::\_\_cxx11::string::\_Alloc\_hider::\_Alloc\_hider\` | 构造 \_Alloc\_hider 对象。 | 已注释 | — |
| [0x1307ac](0x1307ac.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x1307dc](0x1307dc.c) | \`std::weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::weak\_ptr\` | 构造 weak\_ptr 对象。 | 已注释 | — |
| [0x130804](0x130804.c) | \`std::make\_shared&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x130868](0x130868.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::begin\` | \_Hashtable：返回起始迭代器。 | 已注释 | — |
| [0x130894](0x130894.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::end\` | \_Hashtable：返回尾后迭代器。 | 已注释 | — |
| [0x1308b8](0x1308b8.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;::\_M\_incr\` | 功能未能确认；可见对 \_M\_next 的调用。 | 未确认 | — |
| [0x1308e8](0x1308e8.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x130904](0x130904.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x130934](0x130934.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\_M\_node\_allocator\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x130950](0x130950.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x130970](0x130970.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;\` | 构造 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x1309a0](0x1309a0.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_v\` | 将调用转交给 \_M\_valptr。 | 已注释 | — |
| [0x1309bc](0x1309bc.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_Hash\_node\_value\_base\` | 构造 \_Hash\_node\_value\_base 对象。 | 已注释 | — |
| [0x1309dc](0x1309dc.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;::\_Hash\_node\` | 构造 \_Hash\_node 对象。 | 已注释 | — |
| [0x1309fc](0x1309fc.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\_M\_allocate\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x130ae0](0x130ae0.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_assign&lt;std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_assign(std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;const&amp;)::{lambda(std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;const\*)#1}&gt;\` | 功能未能确认；可见对 \_M\_allocate\_buckets、\_M\_begin 的调用。 | 未确认 | — |
| [0x130c94](0x130c94.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::clear\` | \_Hashtable：清除内容。 | 已注释 | — |
| [0x130cf8](0x130cf8.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 将调用转交给 \_M\_deallocate\_buckets。 | 已注释 | — |
| [0x130d2c](0x130d2c.c) | \`std::unordered\_map&lt;std::\_\_cxx11::string,std::\_\_cxx11::string,std::hash&lt;std::\_\_cxx11::string&gt;,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::unordered\_map\` | 构造 unordered\_map 对象。 | 已注释 | — |
| [0x130d54](0x130d54.c) | \`std::\_\_cxx11::string::compare\` | 功能未能确认；可见对 size、length 的调用。 | 未确认 | — |
| [0x130dd0](0x130dd0.c) | \`std::mersenne\_twister\_engine&lt;unsigned\_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul&gt;::seed\` | 功能未能确认；可见将 0x270 写入 this 偏移 0x1380 处的操作。 | 未确认 | — |
| [0x130e9c](0x130e9c.c) | \`std::uniform\_int\_distribution&lt;int&gt;::param\_type::param\_type\` | 构造 param\_type 对象。 | 已注释 | — |
| [0x130ed0](0x130ed0.c) | \`std::uniform\_int\_distribution&lt;int&gt;::operator()\` | uniform\_int\_distribution：执行函数调用运算。 | 已注释 | — |
| [0x131048](0x131048.c) | \`std::\_\_cxx11::string::push\_back\` | string：在末尾添加元素。 | 已注释 | — |
| [0x1310e4](0x1310e4.c) | \`std::\_\_cxx11::string::\_M\_get\_allocator\` | string：取得分配器。 | 已注释 | — |
| [0x1310f8](0x1310f8.c) | \`std::move&lt;std::allocator&lt;char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x13110c](0x13110c.c) | \`std::\_\_cxx11::string::\_M\_is\_local\` | 功能未能确认；可见对 \_M\_data、\_M\_local\_data 的调用。 | 未确认 | — |
| [0x131148](0x131148.c) | \`std::\_\_cxx11::string::\_M\_data\` | string：访问内部数据指针。 | 已注释 | — |
| [0x13116c](0x13116c.c) | \`std::\_\_cxx11::string::\_M\_capacity\` | 将 param\_1 写入 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x131190](0x131190.c) | \`std::\_\_cxx11::string::\_M\_length\` | string：访问内部长度字段。 | 已注释 | — |
| [0x1311b4](0x1311b4.c) | \`std::\_\_cxx11::string::\_M\_set\_length\` | string：设置字符串有效长度。 | 已注释 | — |
| [0x1311fc](0x1311fc.c) | \`std::\_\_cxx11::string::\_M\_check\_length\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x13126c](0x13126c.c) | \`std::\_\_cxx11::string::\_M\_append\` | 功能未能确认；可见对 size、capacity 的调用。 | 未确认 | — |
| [0x131330](0x131330.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_data\_ptr&lt;unsigned\_char&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x131348](0x131348.c) | \`std::\_\_cxx11::string::reserve\` | string：预留存储容量。 | 已注释 | — |
| [0x1314b0](0x1314b0.c) | \`std::forward&lt;std::\_\_cxx11::string&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1314c4](0x1314c4.c) | \`std::forward&lt;std::\_\_cxx11::string\_const&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1314d8](0x1314d8.c) | \`std::\_\_cxx11::string::\_M\_destroy\` | string：销毁受管理的对象或存储。 | 已注释 | — |
| [0x131528](0x131528.c) | \`std::pointer\_traits&lt;char\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x131544](0x131544.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x13157c](0x13157c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_base：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1315b8](0x1315b8.c) | \`std::function&lt;void()&gt;::function\` | 构造 function 对象。 | 已注释 | — |
| [0x1315e8](0x1315e8.c) | \`std::function&lt;void()&gt;::operator()\` | function：执行函数调用运算。 | 已注释 | — |
| [0x131628](0x131628.c) | \`std::forward&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x13163c](0x13163c.c) | \`std::thread::\_State::\_State\` | 构造 \_State 对象。 | 已注释 | — |
| [0x131664](0x131664.c) | \`std::tuple&lt;std::function&lt;void()&gt;&gt;::tuple\` | 构造 tuple 对象。 | 已注释 | — |
| [0x13168c](0x13168c.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\_Invoker\` | 构造 \_Invoker 对象。 | 已注释 | — |
| [0x1316b4](0x1316b4.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\_State\_impl\` | 构造 \_State\_impl 对象。 | 已注释 | — |
| [0x131710](0x131710.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::unique\_ptr&lt;std::default\_delete&lt;std::thread::\_State&gt;,void&gt;\` | 构造 unique\_ptr 对象。 | 已注释 | — |
| [0x131738](0x131738.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_ptr\` | \_\_uniq\_ptr\_impl：取得内部存储指针。 | 已注释 | — |
| [0x131754](0x131754.c) | \`std::unique\_ptr&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::get\_deleter\` | 功能未能确认；可见对 \_M\_deleter 的调用。 | 未确认 | — |
| [0x131770](0x131770.c) | \`std::default\_delete&lt;std::thread::\_State&gt;::operator()\` | default\_delete：执行函数调用运算。 | 已注释 | — |
| [0x1317b0](0x1317b0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1317d8](0x1317d8.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x1317ec](0x1317ec.c) | \`std::\_\_iterator\_category&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x131800](0x131800.c) | \`std::distance&lt;unsigned\_char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x13183c](0x13183c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_range\_insert&lt;unsigned\_char\_const\*&gt;\` | 功能未能确认；可见对 \_M\_check\_len、\_M\_allocate 的调用。 | 未确认 | — |
| [0x131bcc](0x131bcc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x131be0](0x131be0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x131bf4](0x131bf4.c) | \`std::shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x131c24](0x131c24.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x131c3c](0x131c3c.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_add\_ref\_copy\` | \_Sp\_counted\_base：递增共享引用计数。 | 已注释 | — |
| [0x131c64](0x131c64.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x131cac](0x131cac.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x131ce4](0x131ce4.c) | \`std::allocator&lt;unsigned\_char&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x131d04](0x131d04.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x131d40](0x131d40.c) | \`std::\_Destroy&lt;unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x131d68](0x131d68.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x131dd4](0x131dd4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::get\` | 返回 \_\_shared\_ptr 持有的指针。 | 已注释 | — |
| [0x131dec](0x131dec.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x131e0c](0x131e0c.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x131e2c](0x131e2c.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x131e7c](0x131e7c.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x131e90](0x131e90.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;\*,std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x131ebc](0x131ebc.c) | \`std::\_Optional\_base&lt;mmi::utils::HttpResponseBinary&gt;::\_M\_is\_engaged\` | 返回表达式 this\[0x28\] 的值。 | 已注释 | — |
| [0x131ed4](0x131ed4.c) | \`std::\_Optional\_base&lt;mmi::utils::HttpResponseBinary&gt;::\_M\_get\` | \_Optional\_base：访问内部保存的值。 | 已注释 | — |
| [0x131ee8](0x131ee8.c) | \`std::forward&lt;mmi::utils::HttpResponseBinary&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x131efc](0x131efc.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::operator=\` | vector：执行赋值操作。 | 已注释 | — |
| [0x131f40](0x131f40.c) | \`mmi::utils::HttpResponseBinary::HttpResponseBinary\` | 构造 HttpResponseBinary 对象。 | 已注释 | — |
| [0x131fa8](0x131fa8.c) | \`std::\_Optional\_base&lt;mmi::utils::HttpResponseBinary&gt;::\_M\_construct&lt;mmi::utils::HttpResponseBinary&gt;\` | \_Optional\_base：构造内部数据。 | 已注释 | — |
| [0x132000](0x132000.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\_M\_swap\_data\` | 功能未能确认。 | 未确认 | — |
| [0x132060](0x132060.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::\_S\_on\_swap\` | 功能未能确认。 | 未确认 | — |
| [0x132088](0x132088.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;&gt;::\_\_normal\_iterator\` | 构造 \_\_normal\_iterator 对象。 | 已注释 | — |
| [0x1320b0](0x1320b0.c) | \`\_\_gnu\_cxx::\_\_normal\_iterator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;\*,std::vector&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;&gt;::base\` | 原样返回传入的 this。 | 已注释 | — |
| [0x1320c4](0x1320c4.c) | \`mmi::utils::HttpResponseBinary::HttpResponseBinary\` | 构造 HttpResponseBinary 对象。 | 已注释 | — |
| [0x13212c](0x13212c.c) | \`std::\_Optional\_payload&lt;mmi::utils::HttpResponseBinary,false,false&gt;::\_M\_construct&lt;mmi::utils::HttpResponseBinary\_const&amp;&gt;\` | \_Optional\_payload：构造内部数据。 | 已注释 | — |
| [0x1321b0](0x1321b0.c) | \`std::forward&lt;mmi::utils::HttpResponseBinary\_const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1321c4](0x1321c4.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x1321f4](0x1321f4.c) | \`std::\_\_cxx11::string::\_M\_construct\_aux&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x13222c](0x13222c.c) | \`std::\_\_weak\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_ptr\` | 构造 \_\_weak\_ptr 对象。 | 已注释 | — |
| [0x132288](0x132288.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1322a8](0x1322a8.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1322c8](0x1322c8.c) | \`std::forward&lt;std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1322dc](0x1322dc.c) | \`std::allocate\_shared&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x132320](0x132320.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_begin\` | 读取并返回 this 偏移 0x10 处的字段。 | 已注释 | — |
| [0x132338](0x132338.c) | \`std::\_\_detail::\_Node\_iterator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,false,true&gt;::\_Node\_iterator\` | 构造 \_Node\_iterator 对象。 | 已注释 | — |
| [0x132360](0x132360.c) | \`std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;::\_M\_next\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x132378](0x132378.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x132398](0x132398.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x1323c8](0x1323c8.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1323dc](0x1323dc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1323f0](0x1323f0.c) | \`std::forward&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x132404](0x132404.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;,true&gt;::\_Hashtable\_ebo\_helper&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x132434](0x132434.c) | \`std::\_\_detail::\_Hash\_node\_value\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_valptr\` | 功能未能确认；可见对 \_M\_ptr 的调用。 | 未确认 | — |
| [0x132454](0x132454.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\_M\_node\_allocator\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x132470](0x132470.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x132498](0x132498.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1324ac](0x1324ac.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1324d0](0x1324d0.c) | \`std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1324f0](0x1324f0.c) | \`std::forward&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x132504](0x132504.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x13253c](0x13253c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x13256c](0x13256c.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_allocate\_buckets 的调用。 | 未确认 | — |
| [0x1325c0](0x1325c0.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_copy\_code\` | 功能未能确认。 | 未确认 | — |
| [0x1325ec](0x1325ec.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_bucket\_index\` | \_Hashtable：计算哈希桶索引。 | 已注释 | — |
| [0x13261c](0x13261c.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_nodes\` | 功能未能确认；可见对 \_M\_next、\_M\_deallocate\_node 的调用。 | 未确认 | — |
| [0x132668](0x132668.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 \_M\_uses\_single\_bucket、\_M\_deallocate\_buckets 的调用。 | 未确认 | — |
| [0x1326b4](0x1326b4.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;,true&gt;::\_Hashtable\_ebo\_helper\` | 构造 \_Hashtable\_ebo\_helper 对象。 | 已注释 | — |
| [0x1326dc](0x1326dc.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\_Hashtable\_alloc\` | 构造 \_Hashtable\_alloc 对象。 | 已注释 | — |
| [0x132704](0x132704.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_Hashtable\` | 构造 \_Hashtable 对象。 | 已注释 | — |
| [0x13282c](0x13282c.c) | \`std::\_\_cxx11::string::\_S\_compare\` | string：比较两个值并返回比较结果。 | 已注释 | — |
| [0x132884](0x132884.c) | \`std::\_\_detail::\_\_mod&lt;unsigned\_long,4294967296ul,1ul,0ul&gt;\` | 功能未能确认；可见对 \_\_calc 的调用。 | 未确认 | — |
| [0x1328a0](0x1328a0.c) | \`std::\_\_detail::\_\_mod&lt;unsigned\_long,624ul,1ul,0ul&gt;\` | 功能未能确认；可见对 \_\_calc 的调用。 | 未确认 | — |
| [0x1328bc](0x1328bc.c) | \`std::uniform\_int\_distribution&lt;int&gt;::param\_type::b\` | 读取并返回 this 偏移 4 处的字段。 | 已注释 | — |
| [0x1328d4](0x1328d4.c) | \`std::uniform\_int\_distribution&lt;int&gt;::param\_type::a\` | 返回表达式 \*(undefined4 \*)this 的值。 | 已注释 | — |
| [0x1328ec](0x1328ec.c) | \`std::mersenne\_twister\_engine&lt;unsigned\_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul&gt;::operator()\` | mersenne\_twister\_engine：执行函数调用运算。 | 已注释 | — |
| [0x1329a4](0x1329a4.c) | \`std::\_\_cxx11::string::\_M\_mutate\` | 功能未能确认；可见对 length、capacity 的调用。 | 未确认 | — |
| [0x132afc](0x132afc.c) | \`std::\_\_cxx11::string::\_M\_local\_data\` | 功能未能确认；可见对 pointer\_to 的调用。 | 未确认 | — |
| [0x132b1c](0x132b1c.c) | \`std::\_\_cxx11::string::max\_size\` | string：返回可容纳的最大元素数。 | 已注释 | — |
| [0x132b44](0x132b44.c) | \`std::\_\_cxx11::string::\_S\_copy\` | string：复制指定数量的元素。 | 已注释 | — |
| [0x132b90](0x132b90.c) | \`std::\_\_cxx11::string::\_M\_create\` | 功能未能确认；可见对 max\_size、std::\_\_throw\_length\_error 的调用。 | 未确认 | — |
| [0x132c7c](0x132c7c.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x132cac](0x132cac.c) | \`std::addressof&lt;char&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x132cc8](0x132cc8.c) | \`std::distance&lt;char\_const\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x132d04](0x132d04.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\_const\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x132ddc](0x132ddc.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x132e04](0x132e04.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_base\` | 析构 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x132e2c](0x132e2c.c) | \`std::function&lt;void()&gt;::swap\` | function：交换对象内容。 | 已注释 | — |
| [0x132e8c](0x132e8c.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x132ecc](0x132ecc.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_\_uniq\_ptr\_impl\` | 构造 \_\_uniq\_ptr\_impl 对象。 | 已注释 | — |
| [0x132f08](0x132f08.c) | \`std::get&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x132f24](0x132f24.c) | \`std::\_\_uniq\_ptr\_impl&lt;std::thread::\_State,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_deleter\` | 功能未能确认。 | 未确认 | — |
| [0x132f40](0x132f40.c) | \`std::\_\_distance&lt;unsigned\_char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x132f64](0x132f64.c) | \`\_\_gnu\_cxx::operator-\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x132fa4](0x132fa4.c) | \`std::\_\_uninitialized\_move\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x132ff4](0x132ff4.c) | \`std::move\_backward&lt;unsigned\_char\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x13303c](0x13303c.c) | \`std::copy&lt;unsigned\_char\_const\*,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | — |
| [0x133084](0x133084.c) | \`std::advance&lt;unsigned\_char\_const\*,unsigned\_long&gt;\` | 按给定距离移动迭代器。 | 已注释 | 调用约定未知 |
| [0x1330c8](0x1330c8.c) | \`std::\_\_uninitialized\_copy\_a&lt;unsigned\_char\_const\*,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1330f8](0x1330f8.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_check\_len\` | 功能未能确认；可见对 max\_size、size 的调用。 | 未确认 | — |
| [0x1331c4](0x1331c4.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_allocate\` | \_Vector\_base：分配内部存储。 | 已注释 | — |
| [0x1331fc](0x1331fc.c) | \`std::\_\_uninitialized\_move\_if\_noexcept\_a&lt;unsigned\_char\*,unsigned\_char\*,std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x13324c](0x13324c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1332cc](0x1332cc.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_weak\_add\_ref\` | \_Sp\_counted\_base：增加弱引用计数。 | 已注释 | — |
| [0x1332f4](0x1332f4.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x133314](0x133314.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x133328](0x133328.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x133358](0x133358.c) | \`std::\_Destroy\_aux&lt;true&gt;::\_\_destroy&lt;unsigned\_char\*&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x133370](0x133370.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1333d8](0x1333d8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_use\_count\` | \_\_shared\_count：获取共享引用计数。 | 已注释 | — |
| [0x133410](0x133410.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x133448](0x133448.c) | \`std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x133468](0x133468.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;,std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x1334a4](0x1334a4.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1334cc](0x1334cc.c) | \`std::move&lt;std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1334e0](0x1334e0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_move\_assign\` | 功能未能确认；可见对 get\_allocator、vector 的调用。 | 未确认 | — |
| [0x13356c](0x13356c.c) | \`std::\_\_addressof&lt;mmi::utils::HttpResponseBinary&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x133580](0x133580.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1335bc](0x1335bc.c) | \`std::move&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1335d0](0x1335d0.c) | \`std::swap&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x133624](0x133624.c) | \`std::\_\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x13364c](0x13364c.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | 寄存器继承冲突、重跑延迟死代码 |
| [0x133730](0x133730.c) | \`std::distance&lt;char\*&gt;\` | 计算两个迭代器之间的距离。 | 已注释 | 调用约定未知 |
| [0x13376c](0x13376c.c) | \`std::\_\_cxx11::string::\_M\_construct&lt;char\*&gt;\` | string：构造内部数据。 | 已注释 | — |
| [0x133844](0x133844.c) | \`std::move&lt;std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x133858](0x133858.c) | \`std::\_\_weak\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_weak\_count\` | 构造 \_\_weak\_count 对象。 | 已注释 | — |
| [0x133888](0x133888.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13389c](0x13389c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1338b0](0x1338b0.c) | \`std::shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1338fc](0x1338fc.c) | \`std::\_\_detail::\_Node\_iterator\_base&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;::\_Node\_iterator\_base\` | 构造 \_Node\_iterator\_base 对象。 | 已注释 | — |
| [0x133920](0x133920.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x13393c](0x13393c.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x133964](0x133964.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x133980](0x133980.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;0,std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x133994](0x133994.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1339f0](0x1339f0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x133a04](0x133a04.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x133a18](0x133a18.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;::pair\` | 构造 pair 对象。 | 已注释 | — |
| [0x133a78](0x133a78.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::construct&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;const&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x133aec](0x133aec.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x133b10](0x133b10.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\_M\_allocate\_buckets\` | 功能未能确认；可见对 \_M\_node\_allocator、allocate 的调用。 | 未确认 | — |
| [0x133ba8](0x133ba8.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_bucket\_index\` | \_Hash\_code\_base：计算哈希桶索引。 | 已注释 | — |
| [0x133be8](0x133be8.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_node\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x133c70](0x133c70.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 功能未能确认。 | 未确认 | — |
| [0x133cac](0x133cac.c) | \`std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;::\_M\_deallocate\_buckets\` | 功能未能确认；可见对 pointer\_to、\_M\_node\_allocator 的调用。 | 未确认 | — |
| [0x133d20](0x133d20.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_base\_alloc\` | 原样返回传入的 this。 | 已注释 | — |
| [0x133d34](0x133d34.c) | \`std::move&lt;std::\_\_detail::\_Hashtable\_alloc&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x133d48](0x133d48.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_uses\_single\_bucket\` | 调用 \_M\_uses\_single\_bucket 并返回其结果。 | 已注释 | — |
| [0x133d74](0x133d74.c) | \`std::\_Hashtable&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;,std::\_\_detail::\_Select1st,std::equal\_to&lt;std::\_\_cxx11::string&gt;,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,std::\_\_detail::\_Prime\_rehash\_policy,std::\_\_detail::\_Hashtable\_traits&lt;true,false,true&gt;&gt;::\_M\_reset\` | 功能未能确认；可见对 \_\_detail::\_Prime\_rehash\_policy::\_M\_reset 的调用。 | 未确认 | — |
| [0x133dcc](0x133dcc.c) | \`std::\_\_detail::\_Mod&lt;unsigned\_long,4294967296ul,1ul,0ul,true,true&gt;::\_\_calc\` | 返回表达式 param\_1 &amp; 0xffffffff 的值。 | 已注释 | — |
| [0x133df4](0x133df4.c) | \`std::\_\_detail::\_Mod&lt;unsigned\_long,624ul,1ul,0ul,true,true&gt;::\_\_calc\` | 功能未能确认。 | 未确认 | — |
| [0x133e50](0x133e50.c) | \`std::mersenne\_twister\_engine&lt;unsigned\_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul&gt;::\_M\_gen\_rand\` | 功能未能确认；可见将 0 写入 this 偏移 0x1380 处的操作。 | 未确认 | — |
| [0x134010](0x134010.c) | \`std::pointer\_traits&lt;char\_const\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x13402c](0x13402c.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x134048](0x134048.c) | \`std::allocator\_traits&lt;std::allocator&lt;char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x134070](0x134070.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x134094](0x134094.c) | \`std::\_\_addressof&lt;char&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1340a8](0x1340a8.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char\_const&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x1340c8](0x1340c8.c) | \`std::\_\_iterator\_category&lt;char\_const\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1340dc](0x1340dc.c) | \`std::\_\_distance&lt;char\_const\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x134100](0x134100.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x13413c](0x13413c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_\_shared\_count：查询对象的删除器。 | 已注释 | — |
| [0x134194](0x134194.c) | \`std::move&lt;std::\_Any\_data&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1341a8](0x1341a8.c) | \`std::swap&lt;std::\_Any\_data&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1341fc](0x1341fc.c) | \`std::move&lt;bool(\*&amp;)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x134210](0x134210.c) | \`std::swap&lt;bool(\*)(std::\_Any\_data&amp;,std::\_Any\_data\_const&amp;,std::\_Manager\_operation)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x134264](0x134264.c) | \`std::move&lt;void(\*&amp;)(std::\_Any\_data\_const&amp;)&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x134278](0x134278.c) | \`std::swap&lt;void(\*)(std::\_Any\_data\_const&amp;)&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x1342cc](0x1342cc.c) | \`std::\_Tuple\_impl&lt;0ul,std::function&lt;void()&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x1342e8](0x1342e8.c) | \`std::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::tuple&lt;std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;\` | 构造 tuple 对象。 | 已注释 | — |
| [0x134308](0x134308.c) | \`std::\_\_get\_helper&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x134324](0x134324.c) | \`std::get&lt;1ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x134340](0x134340.c) | \`std::make\_move\_iterator&lt;unsigned\_char\*&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x134364](0x134364.c) | \`std::\_\_uninitialized\_copy\_a&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x134394](0x134394.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x1343a8](0x1343a8.c) | \`std::\_\_copy\_move\_backward\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1343fc](0x1343fc.c) | \`std::\_\_miter\_base&lt;unsigned\_char\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x134410](0x134410.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\_const\*,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x134478](0x134478.c) | \`std::\_\_advance&lt;unsigned\_char\_const\*,long&gt;\` | 将 \*param\_1 + param\_2 写入 \*param\_1。 | 已注释 | 调用约定未知 |
| [0x1344ac](0x1344ac.c) | \`std::uninitialized\_copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1344e0](0x1344e0.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | vector：返回可容纳的最大元素数。 | 已注释 | — |
| [0x134500](0x134500.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x134528](0x134528.c) | \`std::\_\_make\_move\_if\_noexcept\_iterator&lt;unsigned\_char,std::move\_iterator&lt;unsigned\_char\*&gt;&gt;\` | 功能未能确认；可见对 move\_iterator 的调用。 | 未确认 | 调用约定未知 |
| [0x13454c](0x13454c.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x13465c](0x13465c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x134674](0x134674.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x134688](0x134688.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1346ac](0x1346ac.c) | \`std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1346cc](0x1346cc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1346e0](0x1346e0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x134710](0x134710.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x134758](0x134758.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::get\_allocator\` | \_Vector\_base：返回容器使用的分配器。 | 已注释 | — |
| [0x134790](0x134790.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x1347b8](0x1347b8.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_M\_swap\_data\` | 功能未能确认。 | 未确认 | — |
| [0x134818](0x134818.c) | \`std::\_\_alloc\_on\_move&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x134840](0x134840.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x13488c](0x13488c.c) | \`std::\_\_do\_alloc\_on\_swap&lt;std::allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | 调用约定未知 |
| [0x1348a8](0x1348a8.c) | \`\_\_gnu\_cxx::\_\_alloc\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::\_S\_select\_on\_copy\` | 功能未能确认；可见对 select\_on\_container\_copy\_construction 的调用。 | 未确认 | — |
| [0x1348d8](0x1348d8.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1348ec](0x1348ec.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x134940](0x134940.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::begin\` | vector：返回起始迭代器。 | 已注释 | — |
| [0x134970](0x134970.c) | \`std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::end\` | vector：返回尾后迭代器。 | 已注释 | — |
| [0x1349a0](0x1349a0.c) | \`std::\_\_uninitialized\_copy\_a&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*,unsigned\_char&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x1349d0](0x1349d0.c) | \`\_\_gnu\_cxx::\_\_is\_null\_pointer&lt;char&gt;\` | 返回表达式 param\_1 == (char \*)0x0 的值。 | 已注释 | — |
| [0x1349f0](0x1349f0.c) | \`std::\_\_iterator\_category&lt;char\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x134a04](0x134a04.c) | \`std::\_\_distance&lt;char\*&gt;\` | 返回表达式 param\_2 - param\_1 的值。 | 已注释 | — |
| [0x134a28](0x134a28.c) | \`std::\_\_cxx11::string::\_S\_copy\_chars\` | 将调用转交给 \_S\_copy。 | 已注释 | — |
| [0x134a64](0x134a64.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x134b00](0x134b00.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x134b14](0x134b14.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x134b2c](0x134b2c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x134b40](0x134b40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x134b58](0x134b58.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocator&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x134b7c](0x134b7c.c) | \`std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x134b9c](0x134b9c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x134bc4](0x134bc4.c) | \`std::\_\_addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x134bd8](0x134bd8.c) | \`std::\_\_detail::\_Hash\_code\_base&lt;std::\_\_cxx11::string,std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,std::\_\_detail::\_Select1st,std::hash&lt;std::\_\_cxx11::string&gt;,std::\_\_detail::\_Mod\_range\_hashing,std::\_\_detail::\_Default\_ranged\_hash,true&gt;::\_M\_h2\` | 功能未能确认；可见对 \_S\_cget 的调用。 | 未确认 | — |
| [0x134bf4](0x134bf4.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x134c10](0x134c10.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x134c38](0x134c38.c) | \`std::pointer\_traits&lt;std::\_\_detail::\_Hash\_node\_base\*\*&gt;::pointer\_to\` | 功能未能确认。 | 未确认 | — |
| [0x134c54](0x134c54.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x134c84](0x134c84.c) | \`std::addressof&lt;char\_const&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x134ca0](0x134ca0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x134cb4](0x134cb4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x134d00](0x134d00.c) | \`std::\_Head\_base&lt;0ul,std::function&lt;void()&gt;,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x134d14](0x134d14.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x134d3c](0x134d3c.c) | \`std::\_Tuple\_impl&lt;0ul,std::thread::\_State\*,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x134d58](0x134d58.c) | \`std::\_\_get\_helper&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x134d74](0x134d74.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::move\_iterator\` | 构造 move\_iterator 对象。 | 已注释 | — |
| [0x134d98](0x134d98.c) | \`std::uninitialized\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x134dcc](0x134dcc.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x134de0](0x134de0.c) | \`std::\_\_copy\_move\_backward\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x134e14](0x134e14.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*&gt;\` | 原样返回传入的 param\_1。 | 已注释 | 调用约定未知 |
| [0x134e28](0x134e28.c) | \`std::\_\_niter\_base&lt;unsigned\_char\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x134e48](0x134e48.c) | \`std::\_\_copy\_move\_a&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x134e7c](0x134e7c.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x134ea8](0x134ea8.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::max\_size\` | allocator\_traits：返回可容纳的最大元素数。 | 已注释 | — |
| [0x134ec4](0x134ec4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x134f10](0x134f10.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x134f34](0x134f34.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x134f54](0x134f54.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x134f94](0x134f94.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x134fdc](0x134fdc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x134ffc](0x134ffc.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x135010](0x135010.c) | \`std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x135038](0x135038.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x135058](0x135058.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x135078](0x135078.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x135118](0x135118.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x135138](0x135138.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13514c](0x13514c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x135170](0x135170.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x135184](0x135184.c) | \`std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x1351a4](0x1351a4.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::utils::HttpResponseBinary\_const&amp;)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x1351c4](0x1351c4.c) | \`std::allocator&lt;unsigned\_char&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1351ec](0x1351ec.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x135214](0x135214.c) | \`std::move&lt;unsigned\_char\*&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x135228](0x135228.c) | \`std::swap&lt;unsigned\_char\*&gt;\` | 交换两个值。 | 已注释 | 调用约定未知 |
| [0x13527c](0x13527c.c) | \`std::\_\_do\_alloc\_on\_move&lt;std::allocator&lt;unsigned\_char&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1352a4](0x1352a4.c) | \`std::move&lt;std::allocator&lt;unsigned\_char&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x1352b8](0x1352b8.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x135300](0x135300.c) | \`std::allocator\_traits&lt;std::allocator&lt;unsigned\_char&gt;&gt;::select\_on\_container\_copy\_construction\` | 功能未能确认；可见对 allocator 的调用。 | 未确认 | — |
| [0x135330](0x135330.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x135370](0x135370.c) | \`std::\_Vector\_base&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;::\_M\_create\_storage\` | \_Vector\_base：创建内部存储。 | 已注释 | — |
| [0x1353cc](0x1353cc.c) | \`std::uninitialized\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x135400](0x135400.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x135524](0x135524.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13553c](0x13553c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x135550](0x135550.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x135564](0x135564.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x1355b4](0x1355b4.c) | \`std::\_\_detail::\_Hashtable\_ebo\_helper&lt;2,std::\_\_detail::\_Mod\_range\_hashing,true&gt;::\_S\_cget\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1355c8](0x1355c8.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;,true&gt;&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x1355e4](0x1355e4.c) | \`std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;::\~pair\` | 析构 pair 对象。 | 已注释 | — |
| [0x135610](0x135610.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;::destroy&lt;std::pair&lt;std::\_\_cxx11::string\_const,std::\_\_cxx11::string&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x135634](0x135634.c) | \`std::addressof&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;\` | 获取对象的实际地址。 | 已注释 | 调用约定未知 |
| [0x135650](0x135650.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x135674](0x135674.c) | \`std::\_\_addressof&lt;char\_const&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x135688](0x135688.c) | \`std::\_Sp\_counted\_base&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_base\` | 构造 \_Sp\_counted\_base 对象。 | 已注释 | — |
| [0x1356c8](0x1356c8.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_Tuple\_impl\` | 构造 \_Tuple\_impl 对象。 | 已注释 | — |
| [0x1356e8](0x1356e8.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_Head\_base\` | 构造 \_Head\_base 对象。 | 已注释 | — |
| [0x135704](0x135704.c) | \`std::\_Head\_base&lt;0ul,std::thread::\_State\*,false&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x135718](0x135718.c) | \`std::\_Tuple\_impl&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;&gt;::\_M\_head\` | \_Tuple\_impl：访问内部首部成员。 | 已注释 | — |
| [0x135734](0x135734.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x135760](0x135760.c) | \`std::\_\_copy\_move\_backward&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_move\_b&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x1357c8](0x1357c8.c) | \`std::\_\_copy\_move&lt;false,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x135820](0x135820.c) | \`std::copy&lt;unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x135868](0x135868.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x13587c](0x13587c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x135890](0x135890.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1358a4](0x1358a4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x1358cc](0x1358cc.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x13590c](0x13590c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x13593c](0x13593c.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x135950](0x135950.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x135968](0x135968.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x135990](0x135990.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x1359b0](0x1359b0.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;&gt;::construct&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1359d8](0x1359d8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;unsigned\_char&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1359f0](0x1359f0.c) | \`std::\_\_uninitialized\_copy&lt;true&gt;::\_\_uninit\_copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 功能未能确认。 | 未确认 | 寄存器继承冲突、重跑延迟死代码 |
| [0x135a1c](0x135a1c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x135a40](0x135a40.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x135a60](0x135a60.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x135aa0](0x135aa0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x135ae8](0x135ae8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x135b08](0x135b08.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x135b1c](0x135b1c.c) | \`std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x135b44](0x135b44.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x135b64](0x135b64.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x135b84](0x135b84.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x135c38](0x135c38.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x135c58](0x135c58.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_\_detail::\_Hash\_node\_base\*&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x135c6c](0x135c6c.c) | \`std::\_\_mutex\_base::\_\_mutex\_base\` | 构造 \_\_mutex\_base 对象。 | 已注释 | — |
| [0x135c90](0x135c90.c) | \`std::mutex::mutex\` | 构造 mutex 对象。 | 已注释 | — |
| [0x135cb0](0x135cb0.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_Head\_base\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x135cc4](0x135cc4.c) | \`std::\_Head\_base&lt;1ul,std::default\_delete&lt;std::thread::\_State&gt;,true&gt;::\_M\_head\` | \_Head\_base：访问内部首部成员。 | 已注释 | — |
| [0x135cd8](0x135cd8.c) | \`std::copy&lt;std::move\_iterator&lt;unsigned\_char\*&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 调用约定未知 |
| [0x135d20](0x135d20.c) | \`std::\_\_copy\_move\_a2&lt;false,unsigned\_char\_const\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x135d74](0x135d74.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x135dc4](0x135dc4.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x135dd8](0x135dd8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x135dfc](0x135dfc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x135e24](0x135e24.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x135e40](0x135e40.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x135e64](0x135e64.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x135e84](0x135e84.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::construct&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x135f0c](0x135f0c.c) | \`std::copy&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 将输入区间的元素复制到目标区间。 | 已注释 | 寄存器继承冲突、重跑延迟死代码、调用约定未知 |
| [0x135f54](0x135f54.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x135f68](0x135f68.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x135f7c](0x135f7c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x135fa4](0x135fa4.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x135fe4](0x135fe4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x136014](0x136014.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x136028](0x136028.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x136040](0x136040.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x136068](0x136068.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x136088](0x136088.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;&gt;::construct&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x1360c0](0x1360c0.c) | \`std::\_\_miter\_base&lt;unsigned\_char\*&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | — |
| [0x1360e0](0x1360e0.c) | \`std::\_\_copy\_move\_a2&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x136134](0x136134.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x136148](0x136148.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x13615c](0x13615c.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x13617c](0x13617c.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x1361a0](0x1361a0.c) | \`mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;::CFPromise\` | 构造 CFPromise 对象。 | 已注释 | — |
| [0x1361cc](0x1361cc.c) | \`std::\_\_miter\_base&lt;\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;&gt;\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1361e0](0x1361e0.c) | \`std::\_\_copy\_move\_a2&lt;false,\_\_gnu\_cxx::\_\_normal\_iterator&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x136234](0x136234.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x136284](0x136284.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x136298](0x136298.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1362bc](0x1362bc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x1362e4](0x1362e4.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x136300](0x136300.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::construct&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x136360](0x136360.c) | \`std::move\_iterator&lt;unsigned\_char\*&gt;::base\` | 返回表达式 \*(undefined8 \*)this 的值。 | 已注释 | — |
| [0x136378](0x136378.c) | \`std::\_\_copy\_move\_a&lt;true,unsigned\_char\*,unsigned\_char\*&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | 调用约定未知 |
| [0x1363ac](0x1363ac.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1363d8](0x1363d8.c) | \`std::make\_shared&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x13643c](0x13643c.c) | \`std::\_\_niter\_base&lt;unsigned\_char\_const\*,std::vector&lt;unsigned\_char,std::allocator&lt;unsigned\_char&gt;&gt;&gt;\` | 功能未能确认；可见对 base 的调用。 | 未确认 | 调用约定未知 |
| [0x13645c](0x13645c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x136470](0x136470.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x136484](0x136484.c) | \`mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;::CFFuture\` | 构造 CFFuture 对象。 | 已注释 | — |
| [0x1364ac](0x1364ac.c) | \`std::\_\_copy\_move&lt;true,true,std::random\_access\_iterator\_tag&gt;::\_\_copy\_m&lt;unsigned\_char&gt;\` | 在源区间和目标区间之间复制或移动元素。 | 已注释 | — |
| [0x136504](0x136504.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x136520](0x136520.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x136540](0x136540.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x136560](0x136560.c) | \`std::forward&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x136574](0x136574.c) | \`std::allocate\_shared&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1365b8](0x1365b8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1365cc](0x1365cc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1365e0](0x1365e0.c) | \`std::shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x13662c](0x13662c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1366c8](0x1366c8.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x1367ec](0x1367ec.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x136804](0x136804.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x136828](0x136828.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x136848](0x136848.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x136888](0x136888.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1368d0](0x1368d0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x1368f0](0x1368f0.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x136904](0x136904.c) | \`std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x13692c](0x13692c.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x13694c](0x13694c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x13696c](0x13696c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x136a20](0x136a20.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x136a40](0x136a40.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x136a54](0x136a54.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x136a68](0x136a68.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x136a90](0x136a90.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x136ad0](0x136ad0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x136b00](0x136b00.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x136b14](0x136b14.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x136b2c](0x136b2c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x136b54](0x136b54.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x136b74](0x136b74.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&gt;::construct&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x136bac](0x136bac.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x136c08](0x136c08.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x136c1c](0x136c1c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x136c40](0x136c40.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x136c68](0x136c68.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x136c84](0x136c84.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x136ccc](0x136ccc.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x136cf4](0x136cf4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::construct&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x136d88](0x136d88.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x136da0](0x136da0.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x136db4](0x136db4.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_\_shared\_ptr\` | 析构 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x136dd8](0x136dd8.c) | \`std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~shared\_ptr\` | 析构 shared\_ptr 对象。 | 已注释 | — |
| [0x136df8](0x136df8.c) | \`std::optional&lt;mmi::utils::HttpResponseBinary&gt;::optional\` | 构造 optional 对象。 | 已注释 | — |
| [0x136e18](0x136e18.c) | \`mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;::CFSharedState\` | 构造 CFSharedState 对象。 | 已注释 | — |
| [0x136f2c](0x136f2c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x136f40](0x136f40.c) | \`std::make\_shared&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | 创建对象并返回管理该对象的共享指针。 | 已注释 | 调用约定未知 |
| [0x136f94](0x136f94.c) | \`std::\_\_shared\_ptr::operator.cast.to.bool\` | \_\_shared\_ptr：将对象转换为布尔值。 | 已注释 | — |
| [0x136fb8](0x136fb8.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,void&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x136ff4](0x136ff4.c) | \`std::shared\_ptr&lt;mmi::utils::CFTaskRunner&gt;::shared\_ptr\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x137030](0x137030.c) | \`std::\_Optional\_payload&lt;mmi::utils::HttpResponseBinary,false,false&gt;::\_Optional\_payload\` | 构造 \_Optional\_payload 对象。 | 已注释 | — |
| [0x13704c](0x13704c.c) | \`std::\_Optional\_base&lt;mmi::utils::HttpResponseBinary&gt;::\_Optional\_base\` | 构造 \_Optional\_base 对象。 | 已注释 | — |
| [0x13706c](0x13706c.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::vector\` | 构造 vector 对象。 | 已注释 | — |
| [0x13708c](0x13708c.c) | \`std::vector&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\~vector\` | 析构 vector 对象。 | 已注释 | — |
| [0x1370dc](0x1370dc.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1370fc](0x1370fc.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x13711c](0x13711c.c) | \`std::allocate\_shared&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x13714c](0x13714c.c) | \`std::move&lt;std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x137160](0x137160.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,void&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1371bc](0x1371bc.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x137218](0x137218.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\~\_Vector\_impl\` | 析构 \_Vector\_impl 对象。 | 已注释 | — |
| [0x137238](0x137238.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_base\` | 构造 \_Vector\_base 对象。 | 已注释 | — |
| [0x137258](0x137258.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\~\_Vector\_base\` | 析构 \_Vector\_base 对象。 | 已注释 | — |
| [0x1372a8](0x1372a8.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_get\_Tp\_allocator\` | \_Vector\_base：取得元素分配器。 | 已注释 | — |
| [0x1372bc](0x1372bc.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*,std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x1372e8](0x1372e8.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1372fc](0x1372fc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x137310](0x137310.c) | \`std::shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner&gt;::shared\_ptr&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 shared\_ptr 对象。 | 已注释 | — |
| [0x137340](0x137340.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_swap\` | \_\_shared\_count：交换内部状态。 | 已注释 | — |
| [0x137380](0x137380.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_Vector\_impl::\_Vector\_impl\` | 构造 \_Vector\_impl 对象。 | 已注释 | — |
| [0x1373b8](0x1373b8.c) | \`std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x1373d8](0x1373d8.c) | \`std::\_Vector\_base&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;,std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::\_M\_deallocate\` | \_Vector\_base：释放内部存储。 | 已注释 | — |
| [0x137414](0x137414.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | 调用约定未知 |
| [0x13743c](0x13743c.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_ptr&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 \_\_shared\_ptr 对象。 | 已注释 | — |
| [0x1374bc](0x1374bc.c) | \`std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x1374dc](0x1374dc.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1374f0](0x1374f0.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x137520](0x137520.c) | \`std::\_Destroy\_aux&lt;false&gt;::\_\_destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;\*&gt;\` | 功能未能确认。 | 未确认 | — |
| [0x137568](0x137568.c) | \`std::\_\_shared\_count&lt;(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_\_shared\_count&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;\` | 构造 \_\_shared\_count 对象。 | 已注释 | — |
| [0x137678](0x137678.c) | \`std::\_\_shared\_ptr&lt;mmi::utils::CFDefaultTaskRunner,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_enable\_shared\_from\_this\_with&lt;mmi::utils::CFDefaultTaskRunner,mmi::utils::CFDefaultTaskRunner&gt;\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x137690](0x137690.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1376a4](0x1376a4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x1376c8](0x1376c8.c) | \`std::\_\_addressof&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x1376dc](0x1376dc.c) | \`std::function&lt;void(mmi::mmi\_error\_t)&gt;::\~function\` | 析构 function 对象。 | 已注释 | — |
| [0x1376fc](0x1376fc.c) | \`std::\_Destroy&lt;std::function&lt;void(mmi::mmi\_error\_t)&gt;&gt;\` | 功能未能确认；可见对 function 的调用。 | 未确认 | 调用约定未知 |
| [0x13771c](0x13771c.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | 构造 allocator 对象。 | 已注释 | — |
| [0x137740](0x137740.c) | \`std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~allocator\` | 析构 allocator 对象。 | 已注释 | — |
| [0x137760](0x137760.c) | \`std::\_\_allocate\_guarded&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 功能未能确认；可见对 allocate、\_\_allocated\_ptr 的调用。 | 未确认 | 调用约定未知 |
| [0x1377a0](0x1377a0.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\~\_\_allocated\_ptr\` | 析构 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1377e8](0x1377e8.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::get\` | 返回 \_\_allocated\_ptr 持有的指针。 | 已注释 | — |
| [0x137808](0x137808.c) | \`std::move&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;const&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x13781c](0x13781c.c) | \`std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::allocator\` | 构造 allocator 对象。 | 已注释 | — |
| [0x137844](0x137844.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\~\_Sp\_ebo\_helper\` | 析构 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x137864](0x137864.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\~\_Impl\` | 析构 \_Impl 对象。 | 已注释 | — |
| [0x137884](0x137884.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Sp\_counted\_ptr\_inplace&lt;&gt;\` | 构造 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x137924](0x137924.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::operator=\` | \_\_allocated\_ptr：执行赋值操作。 | 已注释 | — |
| [0x137944](0x137944.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x137958](0x137958.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::\~new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13796c](0x13796c.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::allocate\` | allocator\_traits：分配元素存储空间。 | 已注释 | — |
| [0x137994](0x137994.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_\_allocated\_ptr\` | 构造 \_\_allocated\_ptr 对象。 | 已注释 | — |
| [0x1379d4](0x1379d4.c) | \`std::allocator\_traits&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::deallocate\` | allocator\_traits：释放已分配的存储空间。 | 已注释 | — |
| [0x137a04](0x137a04.c) | \`std::\_\_allocated\_ptr&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;::\_S\_raw\_ptr\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x137a18](0x137a18.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::new\_allocator\` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x137a30](0x137a30.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_Impl\` | 构造 \_Impl 对象。 | 已注释 | — |
| [0x137a58](0x137a58.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_ptr\` | \_Sp\_counted\_ptr\_inplace：取得内部存储指针。 | 已注释 | — |
| [0x137a78](0x137a78.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;::construct&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | allocator\_traits：在指定位置构造对象。 | 已注释 | — |
| [0x137aa0](0x137aa0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::allocate\` | new\_allocator：分配元素存储空间。 | 已注释 | — |
| [0x137afc](0x137afc.c) | \`std::\_\_addressof&lt;std::allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;&gt;\` | 取得对象地址。 | 已注释 | 调用约定未知 |
| [0x137b10](0x137b10.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::deallocate\` | new\_allocator：释放已分配的存储空间。 | 已注释 | — |
| [0x137b34](0x137b34.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\_Sp\_ebo\_helper\` | 构造 \_Sp\_ebo\_helper 对象。 | 已注释 | — |
| [0x137b5c](0x137b5c.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFDefaultTaskRunner&gt;::\_M\_ptr\` | \_\_aligned\_buffer：取得内部存储指针。 | 已注释 | — |
| [0x137b78](0x137b78.c) | \`mmi::utils::CFTaskRunner::CFTaskRunner\` | 构造 CFTaskRunner 对象。 | 已注释 | — |
| [0x137ba0](0x137ba0.c) | \`mmi::utils::CFTaskRunner::\~CFTaskRunner\` | 析构 CFTaskRunner 对象。 | 已注释 | — |
| [0x137bc8](0x137bc8.c) | \`mmi::utils::CFTaskRunner::\~CFTaskRunner\` | 析构 CFTaskRunner 对象。 | 已注释 | — |
| [0x137bf0](0x137bf0.c) | \`mmi::utils::CFDefaultTaskRunner::CFDefaultTaskRunner\` | 构造 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x137c24](0x137c24.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::construct&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | new\_allocator：在指定位置构造对象。 | 已注释 | — |
| [0x137c58](0x137c58.c) | \`\_\_gnu\_cxx::new\_allocator&lt;std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;&gt;::max\_size\` | new\_allocator：返回可容纳的最大元素数。 | 已注释 | — |
| [0x137c70](0x137c70.c) | \`\_\_gnu\_cxx::\_\_aligned\_buffer&lt;mmi::utils::CFDefaultTaskRunner&gt;::\_M\_addr\` | \_\_aligned\_buffer：取得内部存储地址。 | 已注释 | — |
| [0x137c84](0x137c84.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x137cc4](0x137cc4.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\~\_State\_impl\` | 析构 \_State\_impl 对象。 | 已注释 | — |
| [0x137cec](0x137cec.c) | \`mmi::utils::CFDefaultTaskRunner::\~CFDefaultTaskRunner\` | 析构 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x137d20](0x137d20.c) | \`mmi::utils::CFDefaultTaskRunner::\~CFDefaultTaskRunner\` | 析构 CFDefaultTaskRunner 对象。 | 已注释 | — |
| [0x137d48](0x137d48.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x137d88](0x137d88.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x137db0](0x137db0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x137df4](0x137df4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x137e4c](0x137e4c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x137e94](0x137e94.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x137ed4](0x137ed4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x137efc](0x137efc.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x137f40](0x137f40.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x137f98](0x137f98.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x137fe0](0x137fe0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x138020](0x138020.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x138048](0x138048.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x13808c](0x13808c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x1380e4](0x1380e4.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x13812c](0x13812c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x13816c](0x13816c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\~\_Sp\_counted\_ptr\_inplace\` | 析构 \_Sp\_counted\_ptr\_inplace 对象。 | 已注释 | — |
| [0x138194](0x138194.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_dispose\` | \_Sp\_counted\_ptr\_inplace：释放受管理的资源。 | 已注释 | — |
| [0x1381d8](0x1381d8.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_destroy\` | \_Sp\_counted\_ptr\_inplace：销毁受管理的对象或存储。 | 已注释 | — |
| [0x138230](0x138230.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_M\_get\_deleter\` | \_Sp\_counted\_ptr\_inplace：查询对象的删除器。 | 已注释 | — |
| [0x138278](0x138278.c) | \`std::thread::\_State\_impl&lt;std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;&gt;::\_M\_run\` | \_State\_impl：执行关联的任务。 | 已注释 | — |
| [0x13829c](0x13829c.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFDefaultTaskRunner,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x1382b8](0x1382b8.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;&gt;::destroy&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1382e0](0x1382e0.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x1382fc](0x1382fc.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;&gt;::destroy&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x138324](0x138324.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x138340](0x138340.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;&gt;::destroy&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x138368](0x138368.c) | \`std::\_Sp\_counted\_ptr\_inplace&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,(\_\_gnu\_cxx::\_Lock\_policy)2&gt;::\_Impl::\_M\_alloc\` | 功能未能确认；可见对 \_S\_get 的调用。 | 未确认 | — |
| [0x138384](0x138384.c) | \`std::allocator\_traits&lt;std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;&gt;::destroy&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | allocator\_traits：销毁指定对象。 | 已注释 | — |
| [0x1383ac](0x1383ac.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::operator()\` | \_Invoker：执行函数调用运算。 | 已注释 | — |
| [0x1383cc](0x1383cc.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1383e0](0x1383e0.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFDefaultTaskRunner&gt;::destroy&lt;mmi::utils::CFDefaultTaskRunner&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x138414](0x138414.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x138428](0x138428.c) | \`mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;::\~CFSharedState\` | 析构 CFSharedState 对象。 | 已注释 | — |
| [0x13847c](0x13847c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;::destroy&lt;mmi::utils::CFSharedState&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1384a0](0x1384a0.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x1384b4](0x1384b4.c) | \`mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;::\~CFFuture\` | 析构 CFFuture 对象。 | 已注释 | — |
| [0x1384d4](0x1384d4.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;::destroy&lt;mmi::utils::CFFuture&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x1384f8](0x1384f8.c) | \`std::\_Sp\_ebo\_helper&lt;0,std::allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;,true&gt;::\_S\_get\` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x13850c](0x13850c.c) | \`mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;::\~CFPromise\` | 析构 CFPromise 对象。 | 已注释 | — |
| [0x13852c](0x13852c.c) | \`\_\_gnu\_cxx::new\_allocator&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;::destroy&lt;mmi::utils::CFPromise&lt;mmi::utils::HttpResponseBinary&gt;&gt;\` | new\_allocator：销毁指定对象。 | 已注释 | — |
| [0x138550](0x138550.c) | \`std::thread::\_Invoker&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&gt;::\_M\_invoke&lt;0ul&gt;\` | \_Invoker：调用所包装的可调用对象。 | 已注释 | — |
| [0x13857c](0x13857c.c) | \`std::move&lt;std::tuple&lt;std::function&lt;void()&gt;&gt;&amp;&gt;\` | 将实参转换为右值引用以支持移动操作。 | 已注释 | 调用约定未知 |
| [0x138590](0x138590.c) | \`std::get&lt;0ul,std::function&lt;void()&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1385b0](0x1385b0.c) | \`std::get&lt;0ul,std::function&lt;void()&gt;&gt;\` | 访问元组或类似对象中的指定元素。 | 已注释 | 调用约定未知 |
| [0x1385cc](0x1385cc.c) | \`std::forward&lt;std::function&lt;void()&gt;&amp;&amp;&gt;\` | 按模板参数保留实参的值类别并转发。 | 已注释 | 调用约定未知 |
| [0x1385e0](0x1385e0.c) | \`std::\_\_get\_helper&lt;0ul,std::function&lt;void()&gt;&gt;\` | 功能未能确认；可见对 \_M\_head 的调用。 | 未确认 | 调用约定未知 |
| [0x1385fc](0x1385fc.c) | \`\_fini\` | 直接返回，伪代码中未见其他操作。 | 无正文 | — |
| [0x156000](0x156000.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_perform\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156008](0x156008.c) | \`&lt;EXTERNAL&gt;::memcpy\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156010](0x156010.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_getinfo\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156020](0x156020.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156028](0x156028.c) | \`&lt;EXTERNAL&gt;::std::terminate\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156030](0x156030.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156038](0x156038.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_lock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156040](0x156040.c) | \`&lt;EXTERNAL&gt;::strlen\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156048](0x156048.c) | \`&lt;EXTERNAL&gt;::Json::Value::isDouble\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156050](0x156050.c) | \`&lt;EXTERNAL&gt;::\_mmi\_vlog\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156060](0x156060.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_alloc\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156068](0x156068.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_bad\_function\_call\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156070](0x156070.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_begin\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156078](0x156078.c) | \`&lt;EXTERNAL&gt;::curl\_slist\_append\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156080](0x156080.c) | \`&lt;EXTERNAL&gt;::std::thread::\_State::\~\_State\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156088](0x156088.c) | \`&lt;EXTERNAL&gt;::Json::Value::isInt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156090](0x156090.c) | \`&lt;EXTERNAL&gt;::memcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156098](0x156098.c) | \`&lt;EXTERNAL&gt;::Json::Value::asUInt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1560a0](0x1560a0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_length\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1560a8](0x1560a8.c) | \`&lt;EXTERNAL&gt;::memset\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1560b0](0x1560b0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1560b8](0x1560b8.c) | \`&lt;EXTERNAL&gt;::pthread\_mutex\_unlock\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1560c0](0x1560c0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::Condition\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1560d0](0x1560d0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_finalize\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1560d8](0x1560d8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_invalid\_argument\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1560e0](0x1560e0.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_abort\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1560e8](0x1560e8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_release\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1560f0](0x1560f0.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_system\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156100](0x156100.c) | \`&lt;EXTERNAL&gt;::Json::Value::asDouble\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156108](0x156108.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_logic\_error\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156110](0x156110.c) | \`&lt;EXTERNAL&gt;::Json::Value::isObject\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156118](0x156118.c) | \`&lt;EXTERNAL&gt;::Json::Value::isMember\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156120](0x156120.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::notify\_all\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156128](0x156128.c) | \`&lt;EXTERNAL&gt;::std::thread::\_M\_start\_thread\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156138](0x156138.c) | \`&lt;EXTERNAL&gt;::std::random\_device::\_M\_fini\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156140](0x156140.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156148](0x156148.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_cleanup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156150](0x156150.c) | \`&lt;EXTERNAL&gt;::Json::Value::isString\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156158](0x156158.c) | \`&lt;EXTERNAL&gt;::operator.new\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156160](0x156160.c) | \`&lt;EXTERNAL&gt;::operator.delete\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156168](0x156168.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::\~allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156170](0x156170.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_atexit\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156178](0x156178.c) | \`&lt;EXTERNAL&gt;::curl\_slist\_free\_all\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156180](0x156180.c) | \`&lt;EXTERNAL&gt;::Json::Value::isNumeric\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156188](0x156188.c) | \`&lt;EXTERNAL&gt;::memmove\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156198](0x156198.c) | \`&lt;EXTERNAL&gt;::\_\_errno\_location\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1561a0](0x1561a0.c) | \`&lt;EXTERNAL&gt;::mmi::utils::Condition::\~Condition\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1561a8](0x1561a8.c) | \`&lt;EXTERNAL&gt;::Json::Value::isUInt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1561b0](0x1561b0.c) | \`&lt;EXTERNAL&gt;::strtoul\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1561b8](0x1561b8.c) | \`&lt;EXTERNAL&gt;::vsnprintf\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1561c0](0x1561c0.c) | \`&lt;EXTERNAL&gt;::std::random\_device::\_M\_getval\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1561c8](0x1561c8.c) | \`&lt;EXTERNAL&gt;::curl\_easy\_setopt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1561d0](0x1561d0.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1561d8](0x1561d8.c) | \`&lt;EXTERNAL&gt;::std::\_\_throw\_out\_of\_range\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1561e0](0x1561e0.c) | \`&lt;EXTERNAL&gt;::strcmp\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x1561e8](0x1561e8.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_rethrow\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1561f0](0x1561f0.c) | \`&lt;EXTERNAL&gt;::curl\_global\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x1561f8](0x1561f8.c) | \`&lt;EXTERNAL&gt;::Json::Value::asInt\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156200](0x156200.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156208](0x156208.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_end\_catch\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156210](0x156210.c) | \`&lt;EXTERNAL&gt;::\_\_gxx\_personality\_v0\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156218](0x156218.c) | \`&lt;EXTERNAL&gt;::std::random\_device::\_M\_init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156220](0x156220.c) | \`&lt;EXTERNAL&gt;::Json::Value::operator\[\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156228](0x156228.c) | \`&lt;EXTERNAL&gt;::curl\_global\_cleanup\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156230](0x156230.c) | \`&lt;EXTERNAL&gt;::std::thread::detach\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156238](0x156238.c) | \`&lt;EXTERNAL&gt;::\_ITM\_deregisterTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156240](0x156240.c) | \`&lt;EXTERNAL&gt;::\_Unwind\_Resume\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156248](0x156248.c) | \`&lt;EXTERNAL&gt;::std::allocator&lt;char&gt;::allocator\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156250](0x156250.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_guard\_acquire\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156258](0x156258.c) | \`&lt;EXTERNAL&gt;::Json::Value::asString\[abi:cxx11\]\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、调用约定未知、坏指令截断 |
| [0x156260](0x156260.c) | \`&lt;EXTERNAL&gt;::\_\_gmon\_start\_\_\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156268](0x156268.c) | \`&lt;EXTERNAL&gt;::\_\_cxa\_pure\_virtual\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156270](0x156270.c) | \`&lt;EXTERNAL&gt;::\_ITM\_registerTMCloneTable\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
| [0x156278](0x156278.c) | \`&lt;EXTERNAL&gt;::std::ios\_base::Init::\~Init\` | 功能未能确认；反编译遇到无效指令，控制流可能截断。 | 外部符号 | 坏指令控制流、坏指令截断 |
