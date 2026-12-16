<!-- index_readmes.py -->

# libanmlogo.so · ARM:LE:32:v8 · b1388bbebffa 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 11 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x1046c → 0x103c8 → 0x103f4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10354–0x104c0](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10354](0x10354.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10380](0x10380.c) | `liblog.so::__android_log_print` | 通过过程链接表转发对 liblog.so::\_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x1038c](0x1038c.c) | `<EXTERNAL>::IPC_FunctionCall` | 通过过程链接表转发对 IPC\_FunctionCall 的调用。 | 已注释 | — |
| [0x10398](0x10398.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x103a4](0x103a4.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x103c8](0x103c8.c) | `FUN_000103c8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x103f4](0x103f4.c) | `FUN_000103f4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10428](0x10428.c) | `_FINI_0` | ELF 退出清理，0x21030 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10398 调用 \_\_cxa\_finalize，再调用 0x103c8 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10468](0x10468.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1046c](0x1046c.c) | `anm_logo_stop_pe` | 实现 anm\_logo\_stop\_pe：清理、释放相关资源或注销对象；调用 \_\_android\_log\_print、IPC\_FunctionCall，使用字符串 "PFC\_ANMLOGO"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x104c0](0x104c0.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
