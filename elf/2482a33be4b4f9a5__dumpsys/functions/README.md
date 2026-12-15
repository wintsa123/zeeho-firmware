<!-- index_readmes.py -->

# dumpsys · ARM:LE:32:v8 · 2482a33be4b4 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 47 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x114b4 → 0x11574 → 0x1158a 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x1102c–0x116f8](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1102c](0x1102c.c) | `_DT_INIT` | 将调用转交给 FUN\_000114e4，不传入参数。 | 已注释 | — |
| [0x1104c](0x1104c.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x11058](0x11058.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x11074](0x11074.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x11080](0x11080.c) | `<EXTERNAL>::signal` | 通过过程链接表转发对 signal 的调用。 | 已注释 | — |
| [0x11098](0x11098.c) | `<EXTERNAL>::android::operator<<` | 通过过程链接表转发对 android::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x110a4](0x110a4.c) | `<EXTERNAL>::android::defaultServiceManager` | 通过过程链接表转发对 android::defaultServiceManager 的调用。 | 已注释 | — |
| [0x110b0](0x110b0.c) | `<EXTERNAL>::android::VectorImpl::VectorImpl` | 通过过程链接表转发对 android::VectorImpl::VectorImpl 的调用。 | 已注释 | — |
| [0x110bc](0x110bc.c) | `<EXTERNAL>::android::VectorImpl::operator=` | 通过过程链接表转发对 android::VectorImpl::operator= 的调用。 | 已注释 | — |
| [0x110c8](0x110c8.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x110d4](0x110d4.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x110e0](0x110e0.c) | `<EXTERNAL>::android::String16::~String16` | 通过过程链接表转发对 android::String16::\~String16 的调用。 | 已注释 | — |
| [0x110ec](0x110ec.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x110f8](0x110f8.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x11104](0x11104.c) | `<EXTERNAL>::android::RefBase::decStrong` | 通过过程链接表转发对 android::RefBase::decStrong 的调用。 | 已注释 | — |
| [0x11110](0x11110.c) | `<EXTERNAL>::android::String16::String16` | 通过过程链接表转发对 android::String16::String16 的调用。 | 已注释 | — |
| [0x1111c](0x1111c.c) | `<EXTERNAL>::android::VectorImpl::sort` | 通过过程链接表转发对 android::VectorImpl::sort 的调用。 | 已注释 | — |
| [0x11128](0x11128.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x11134](0x11134.c) | `<EXTERNAL>::android::VectorImpl::add` | 通过过程链接表转发对 android::VectorImpl::add 的调用。 | 已注释 | — |
| [0x11140](0x11140.c) | `<EXTERNAL>::android::operator<<` | 通过过程链接表转发对 android::operator&lt;&lt; 的调用。 | 已注释 | — |
| [0x1114c](0x1114c.c) | `<EXTERNAL>::android::String16::String16` | 通过过程链接表转发对 android::String16::String16 的调用。 | 已注释 | — |
| [0x11158](0x11158.c) | `<EXTERNAL>::android::VectorImpl::~VectorImpl` | 通过过程链接表转发对 android::VectorImpl::\~VectorImpl 的调用。 | 已注释 | — |
| [0x11164](0x11164.c) | `<EXTERNAL>::android::VectorImpl::finish_vector` | 通过过程链接表转发对 android::VectorImpl::finish\_vector 的调用。 | 已注释 | — |
| [0x11170](0x11170.c) | `<EXTERNAL>::android::String16::String16` | 通过过程链接表转发对 android::String16::String16 的调用。 | 已注释 | — |
| [0x1118c](0x1118c.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x11198](0x11198.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x111a4](0x111a4.c) | `FUN_000111a4` | 内部函数：作为内部辅助例程执行数据处理；调用 signal、android::defaultServiceManager、fflush、\_\_android\_log\_print、FUN\_0001164c，使用字符串 "dumpsys"，并访问全局量 LAB\_00011406，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x114b4](0x114b4.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x114e4](0x114e4.c) | `FUN_000114e4` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x11508](0x11508.c) | `FUN_00011508` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1152c](0x1152c.c) | `FUN_0001152c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11558](0x11558.c) | `_FINI_0` | ELF 退出清理，0x22098 标记非零时直接返回，否则调用 0x11508 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x11570](0x11570.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11574](0x11574.c) | `android::Vector<android::String16>::do_destroy` | 实现 do\_destroy：清理、释放相关资源或注销对象；调用 android::String16::\~String16，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1158a](0x1158a.c) | `android::Vector<android::String16>::do_move_forward` | 实现 do\_move\_forward：复制、移动或整理数据；操作全局量 LAB\_00011180，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11594](0x11594.c) | `android::Vector<android::String16>::do_move_backward` | 实现 do\_move\_backward：复制、移动或整理数据；操作全局量 LAB\_00011180，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1159e](0x1159e.c) | `android::Vector<android::String16>::do_copy` | 实现 do\_copy：复制、移动或整理数据；调用 android::String16::String16，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x115ba](0x115ba.c) | `android::Vector<android::String16>::do_splat` | 实现 do\_splat：处理相关业务逻辑；调用 android::String16::String16，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x115d4](0x115d4.c) | `android::Vector<android::String16>::do_construct` | 实现 do\_construct：处理相关业务逻辑；调用 android::String16::String16，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x115ec](0x115ec.c) | `android::Vector<android::String16>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x11614](0x11614.c) | `android::Vector<android::String16>::~Vector` | 析构 Vector 对象。 | 已注释 | — |
| [0x1164c](0x1164c.c) | `FUN_0001164c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00011704，读写参数对象字段，返回处理结果，反编译提示：通过 \*param\_1 + 8 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x11664](0x11664.c) | `android::operator<<` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x11680](0x11680.c) | `android::sp<android::IServiceManager>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x1169a](0x1169a.c) | `android::sp<android::IBinder>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x116b4](0x116b4.c) | `FUN_000116b4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x116f8](0x116f8.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
