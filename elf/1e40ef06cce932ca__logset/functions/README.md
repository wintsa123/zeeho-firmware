<!-- index_readmes.py -->

# logset · ARM:LE:32:v8 · 1e40ef06cce9 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 26 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x109c8 → 0x10874 → 0x10a88 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x107b8–0x10cc4](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x107b8](0x107b8.c) | `_DT_INIT` | 将调用转交给 FUN\_000109f8，不传入参数。 | 已注释 | — |
| [0x107d8](0x107d8.c) | `<EXTERNAL>::android::RefBase::incStrong` | 通过过程链接表转发对 android::RefBase::incStrong 的调用。 | 已注释 | — |
| [0x107e4](0x107e4.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x107f0](0x107f0.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10808](0x10808.c) | `<EXTERNAL>::splog::ILogService::asInterface` | 通过过程链接表转发对 splog::ILogService::asInterface 的调用。 | 已注释 | — |
| [0x10814](0x10814.c) | `<EXTERNAL>::android::defaultServiceManager` | 通过过程链接表转发对 android::defaultServiceManager 的调用。 | 已注释 | — |
| [0x10820](0x10820.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x1082c](0x1082c.c) | `<EXTERNAL>::android::String16::~String16` | 通过过程链接表转发对 android::String16::\~String16 的调用。 | 已注释 | — |
| [0x10838](0x10838.c) | `<EXTERNAL>::android::RefBase::decStrong` | 通过过程链接表转发对 android::RefBase::decStrong 的调用。 | 已注释 | — |
| [0x10844](0x10844.c) | `<EXTERNAL>::android::String16::String16` | 通过过程链接表转发对 android::String16::String16 的调用。 | 已注释 | — |
| [0x10850](0x10850.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x1085c](0x1085c.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10868](0x10868.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x10874](0x10874.c) | `FUN_00010874` | 内部函数：作为内部辅助例程执行数据处理；调用 android::defaultServiceManager、android::String16::String16、android::RefBase::incStrong、android::RefBase::decStrong、sp，使用字符串 "LogService"，并访问全局量 LAB\_0001096a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x109c8](0x109c8.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x109f8](0x109f8.c) | `FUN_000109f8` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10a1c](0x10a1c.c) | `FUN_00010a1c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10a40](0x10a40.c) | `FUN_00010a40` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10a6c](0x10a6c.c) | `_FINI_0` | ELF 退出清理，0x21050 标记非零时直接返回，否则调用 0x10a1c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10a84](0x10a84.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10a88](0x10a88.c) | `FUN_00010a88` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 strcmp、fputs，使用字符串 "UART\_OUTPUT"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c30](0x10c30.c) | `android::sp<android::IBinder>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x10c4a](0x10c4a.c) | `FUN_00010c4a` | 内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::decStrong，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c64](0x10c64.c) | `android::sp<android::IServiceManager>::~sp` | 析构 sp 对象。 | 已注释 | — |
| [0x10c80](0x10c80.c) | `FUN_00010c80` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10cc4](0x10cc4.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
