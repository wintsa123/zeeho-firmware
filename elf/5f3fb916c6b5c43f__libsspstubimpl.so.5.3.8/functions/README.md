<!-- index_readmes.py -->

# libsspstubimpl.so.5.3.8 · ARM:LE:32:v8 · 5f3fb916c6b5 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 38 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x11038 → 0x111f8 → 0x1125c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10e6c–0x11530](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10e6c](0x10e6c.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10e8c](0x10e8c.c) | `<EXTERNAL>::std::__cxx11::string::string` | 通过过程链接表转发对 std::\_\_cxx11::string::string 的调用。 | 已注释 | — |
| [0x10e98](0x10e98.c) | `CarPlayAutoTrace::~CarPlayAutoTrace` | 通过过程链接表转发对 CarPlayAutoTrace::\~CarPlayAutoTrace 的调用。 | 已注释 | — |
| [0x10ea4](0x10ea4.c) | `ScreenStreamPlayerStubImpl::~ScreenStreamPlayerStubImpl` | 通过过程链接表转发对 ScreenStreamPlayerStubImpl::\~ScreenStreamPlayerStubImpl 的调用。 | 已注释 | — |
| [0x10ebc](0x10ebc.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x10ec8](0x10ec8.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10ed4](0x10ed4.c) | `ScreenStreamPlayerStubImpl::ScreenStreamPlayerStubImpl` | 通过过程链接表转发对 ScreenStreamPlayerStubImpl::ScreenStreamPlayerStubImpl 的调用。 | 已注释 | — |
| [0x10ee0](0x10ee0.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x10eec](0x10eec.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x10ef8](0x10ef8.c) | `<EXTERNAL>::video::SPVideoUiRender::destroy` | 通过过程链接表转发对 video::SPVideoUiRender::destroy 的调用。 | 已注释 | — |
| [0x10f04](0x10f04.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x10f10](0x10f10.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x10f1c](0x10f1c.c) | `<EXTERNAL>::std::__cxx11::string::_S_copy_chars` | 通过过程链接表转发对 std::\_\_cxx11::string::\_S\_copy\_chars 的调用。 | 已注释 | — |
| [0x10f28](0x10f28.c) | `CarPlayAutoTrace::CarPlayAutoTrace` | 通过过程链接表转发对 CarPlayAutoTrace::CarPlayAutoTrace 的调用。 | 已注释 | — |
| [0x10f34](0x10f34.c) | `<EXTERNAL>::std::__cxx11::string::_M_dispose` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_dispose 的调用。 | 已注释 | — |
| [0x10f40](0x10f40.c) | `<EXTERNAL>::std::__cxx11::string::_M_create` | 通过过程链接表转发对 std::\_\_cxx11::string::\_M\_create 的调用。 | 已注释 | — |
| [0x10f4c](0x10f4c.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x10f58](0x10f58.c) | `<EXTERNAL>::video::SPVideoUiRender::create` | 通过过程链接表转发对 video::SPVideoUiRender::create 的调用。 | 已注释 | — |
| [0x10f64](0x10f64.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10f70](0x10f70.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10f94](0x10f94.c) | `FUN_00010f94` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10fc0](0x10fc0.c) | `FUN_00010fc0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ff4](0x10ff4.c) | `_FINI_0` | ELF 退出清理，0x22070 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10f64 调用 \_\_cxa\_finalize，再调用 0x10f94 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x11034](0x11034.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11038](0x11038.c) | `ScreenStreamPlayerStubImpl::processFrame` | 实现 processFrame：解析输入并执行相应处理流程；调用 ScreenStreamPlayerStubImpl::processFrame、\_\_android\_log\_print，使用字符串 "ScreenStreamPlayerStubImpl"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11080](0x11080.c) | `FUN_00011080` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、std::\_\_cxx11::string::\_M\_create、std::\_\_cxx11::string::\_S\_copy\_chars，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x110c8](0x110c8.c) | `ScreenStreamPlayerStubImpl::updatePCRTicks` | ScreenStreamPlayerStubImpl：更新 PCRTicks。 | 已注释 | — |
| [0x110f0](0x110f0.c) | `CarPlayAutoTrace::CarPlayAutoTrace` | 构造 CarPlayAutoTrace 对象。 | 已注释 | — |
| [0x11140](0x11140.c) | `CarPlayAutoTrace::~CarPlayAutoTrace` | 析构 CarPlayAutoTrace 对象。 | 已注释 | — |
| [0x11170](0x11170.c) | `ScreenStreamPlayerStubImpl::~ScreenStreamPlayerStubImpl` | 析构 ScreenStreamPlayerStubImpl 对象。 | 已注释 | — |
| [0x111e4](0x111e4.c) | `ScreenStreamPlayerStubImpl::~ScreenStreamPlayerStubImpl` | 析构 ScreenStreamPlayerStubImpl 对象。 | 已注释 | — |
| [0x111f8](0x111f8.c) | `ScreenStreamPlayerStubImpl::start` | 实现 start：初始化、分配或创建对象并建立所需关联；调用 ScreenStreamPlayerStubImpl::start、FUN\_00011080、CarPlayAutoTrace::CarPlayAutoTrace、std::\_\_cxx11::string::\_M\_dispose、CarPlayAutoTrace::\~CarPlayAutoTrace，使用字符串 "./Platform/ScreenStreamPlayerStubImpl.cpp"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1125c](0x1125c.c) | `ScreenStreamPlayerStubImpl::stop` | 实现 stop：清理、释放相关资源或注销对象；调用 ScreenStreamPlayerStubImpl::stop、FUN\_00011080、CarPlayAutoTrace::CarPlayAutoTrace、std::\_\_cxx11::string::\_M\_dispose、CarPlayAutoTrace::\~CarPlayAutoTrace，使用字符串 "./Platform/ScreenStreamPlayerStubImpl.cpp"，并访问全局量 DAT\_000115bd，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x112c0](0x112c0.c) | `ScreenStreamPlayerStubImpl::setPlayerParams` | ScreenStreamPlayerStubImpl：设置 PlayerParams。 | 已注释 | — |
| [0x113c4](0x113c4.c) | `ScreenStreamPlayerStubImpl::ScreenStreamPlayerStubImpl` | 构造 ScreenStreamPlayerStubImpl 对象。 | 已注释 | — |
| [0x11444](0x11444.c) | `videoPlayerCreate` | 实现 videoPlayerCreate：初始化、分配或创建对象并建立所需关联；调用 FUN\_00011080、CarPlayAutoTrace::CarPlayAutoTrace、std::\_\_cxx11::string::\_M\_dispose、operator\_new、ScreenStreamPlayerStubImpl::ScreenStreamPlayerStubImpl，使用字符串 "./Platform/ScreenStreamPlayerStubImpl.cpp"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x114c4](0x114c4.c) | `videoPlayerDestroy` | 实现 videoPlayerDestroy：清理、释放相关资源或注销对象；调用 FUN\_00011080、CarPlayAutoTrace::CarPlayAutoTrace、std::\_\_cxx11::string::\_M\_dispose、CarPlayAutoTrace::\~CarPlayAutoTrace，使用字符串 "./Platform/ScreenStreamPlayerStubImpl.cpp"，并访问全局量 DAT\_0001162e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11530](0x11530.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
