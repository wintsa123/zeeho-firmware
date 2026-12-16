<!-- index_readmes.py -->

# ps_server · ARM:LE:32:v8 · ba4984f8c45b 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 22 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10898 → 0x10790 → 0x10958 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x106d4–0x1099c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x106d4](0x106d4.c) | `_DT_INIT` | 将调用转交给 FUN\_000108c8，不传入参数。 | 已注释 | — |
| [0x106f4](0x106f4.c) | `<EXTERNAL>::PlayerService::PlayerService` | 通过过程链接表转发对 PlayerService::PlayerService 的调用。 | 已注释 | — |
| [0x10700](0x10700.c) | `<EXTERNAL>::__gxx_personality_v0` | 通过过程链接表转发对 \_\_gxx\_personality\_v0 的调用。 | 已注释 | — |
| [0x1070c](0x1070c.c) | `<EXTERNAL>::SystemTime::getMs` | 通过过程链接表转发对 SystemTime::getMs 的调用。 | 已注释 | — |
| [0x10718](0x10718.c) | `<EXTERNAL>::LogPrint` | 通过过程链接表转发对 LogPrint 的调用。 | 已注释 | — |
| [0x10724](0x10724.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10730](0x10730.c) | `<EXTERNAL>::MetaDataService::MetaDataService` | 通过过程链接表转发对 MetaDataService::MetaDataService 的调用。 | 已注释 | — |
| [0x1073c](0x1073c.c) | `<EXTERNAL>::XOSAL::Sleep::sleep` | 通过过程链接表转发对 XOSAL::Sleep::sleep 的调用。 | 已注释 | — |
| [0x10748](0x10748.c) | `<EXTERNAL>::operator.delete` | 通过过程链接表转发对 operator.delete 的调用。 | 已注释 | — |
| [0x10754](0x10754.c) | `<EXTERNAL>::operator.new` | 通过过程链接表转发对 operator.new 的调用。 | 已注释 | — |
| [0x10760](0x10760.c) | `<EXTERNAL>::__cxa_end_cleanup` | 通过过程链接表转发对 \_\_cxa\_end\_cleanup 的调用。 | 已注释 | — |
| [0x1076c](0x1076c.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10784](0x10784.c) | `<EXTERNAL>::signal_proc_init` | 通过过程链接表转发对 signal\_proc\_init 的调用。 | 已注释 | — |
| [0x10790](0x10790.c) | `FUN_00010790` | 内部函数：作为内部辅助例程执行数据处理；调用 signal\_proc\_init、LogPrint、operator\_new、PlayerService::PlayerService、MetaDataService::MetaDataService，使用字符串 "&lt;2&gt;\[xxxxxxxxxx\]\[%s %s %s %d\] WRN:"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10898](0x10898.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x108c8](0x108c8.c) | `FUN_000108c8` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x108ec](0x108ec.c) | `FUN_000108ec` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10910](0x10910.c) | `FUN_00010910` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1093c](0x1093c.c) | `_FINI_0` | ELF 退出清理，0x21044 标记非零时直接返回，否则调用 0x108ec 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10954](0x10954.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10958](0x10958.c) | `FUN_00010958` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1099c](0x1099c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
