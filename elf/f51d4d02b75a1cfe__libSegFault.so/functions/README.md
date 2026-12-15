<!-- index_readmes.py -->

# libSegFault.so · ARM:LE:32:v8 · f51d4d02b75a 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 29 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10a84 → 0x10aa8 → 0x10ad4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x105d0–0x11348](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x105d0](0x105d0.c) | `_DT_INIT` | 将调用转交给 FUN\_00010a84，不传入参数。 | 已注释 | — |
| [0x105f0](0x105f0.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x105fc](0x105fc.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10608](0x10608.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x10614](0x10614.c) | `<EXTERNAL>::sigaction` | 通过过程链接表转发对 sigaction 的调用。 | 已注释 | — |
| [0x10620](0x10620.c) | `<EXTERNAL>::__strcasestr` | 通过过程链接表转发对 \_\_strcasestr 的调用。 | 已注释 | — |
| [0x1062c](0x1062c.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x10638](0x10638.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x10644](0x10644.c) | `<EXTERNAL>::backtrace` | 通过过程链接表转发对 backtrace 的调用。 | 已注释 | — |
| [0x1065c](0x1065c.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x10668](0x10668.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x10674](0x10674.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x10680](0x10680.c) | `<EXTERNAL>::__strcasecmp` | 通过过程链接表转发对 \_\_strcasecmp 的调用。 | 已注释 | — |
| [0x1068c](0x1068c.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10698](0x10698.c) | `<EXTERNAL>::__strdup` | 通过过程链接表转发对 \_\_strdup 的调用。 | 已注释 | — |
| [0x106a4](0x106a4.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x106b0](0x106b0.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x106bc](0x106bc.c) | `<EXTERNAL>::writev` | 通过过程链接表转发对 writev 的调用。 | 已注释 | — |
| [0x106c8](0x106c8.c) | `<EXTERNAL>::sigemptyset` | 通过过程链接表转发对 sigemptyset 的调用。 | 已注释 | — |
| [0x106d4](0x106d4.c) | `<EXTERNAL>::__backtrace_symbols_fd` | 通过过程链接表转发对 \_\_backtrace\_symbols\_fd 的调用。 | 已注释 | — |
| [0x106e0](0x106e0.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x106ec](0x106ec.c) | `<EXTERNAL>::sigaltstack` | 通过过程链接表转发对 sigaltstack 的调用。 | 已注释 | — |
| [0x106f8](0x106f8.c) | `entry` | 实现 entry：处理相关业务逻辑；调用 getenv、sigemptyset、malloc、sigaltstack、sigaction，使用字符串 "SEGFAULT\_SIGNALS"，并访问全局量 LAB\_00010b4c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10a84](0x10a84.c) | `FUN_00010a84` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10aa8](0x10aa8.c) | `FUN_00010aa8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10ad4](0x10ad4.c) | `FUN_00010ad4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b08](0x10b08.c) | `_FINI_0` | ELF 退出清理，0x22080 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x105fc 调用 \_\_cxa\_finalize，再调用 0x10aa8 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10b48](0x10b48.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11348](0x11348.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
