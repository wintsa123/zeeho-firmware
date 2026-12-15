<!-- index_readmes.py -->

# dfbg · ARM:LE:32:v8 · df9023379a95 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 25 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10a9c → 0x10780 → 0x10ae4 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x106ac–0x10c98](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x106ac](0x106ac.c) | `_DT_INIT` | 将调用转交给 FUN\_00010b24，不传入参数。 | 已注释 | — |
| [0x106cc](0x106cc.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x106d8](0x106d8.c) | `<EXTERNAL>::DirectFBSetOption` | 通过过程链接表转发对 DirectFBSetOption 的调用。 | 已注释 | — |
| [0x106e4](0x106e4.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10700](0x10700.c) | `<EXTERNAL>::DirectFBCreate` | 通过过程链接表转发对 DirectFBCreate 的调用。 | 已注释 | — |
| [0x1070c](0x1070c.c) | `<EXTERNAL>::DirectFBError` | 通过过程链接表转发对 DirectFBError 的调用。 | 已注释 | — |
| [0x10718](0x10718.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x10724](0x10724.c) | `<EXTERNAL>::__monstartup` | 通过过程链接表转发对 \_\_monstartup 的调用。 | 已注释 | — |
| [0x10730](0x10730.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x1074c](0x1074c.c) | `<EXTERNAL>::DirectFBInit` | 通过过程链接表转发对 DirectFBInit 的调用。 | 已注释 | — |
| [0x10758](0x10758.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10764](0x10764.c) | `<EXTERNAL>::__gnu_mcount_nc` | 通过过程链接表转发对 \_\_gnu\_mcount\_nc 的调用。 | 已注释 | — |
| [0x10770](0x10770.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x10780](0x10780.c) | `FUN_00010780` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、DirectFBInit、DirectFBError、strcmp、fprintf，使用字符串 "DirectFBInit() failed"，并访问全局量 LAB\_00010826，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10a8c](0x10a8c.c) | `_INIT_1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10a9c](0x10a9c.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10ae4](0x10ae4.c) | `__gmon_start__` | 实现 \_\_gmon\_start\_\_：初始化全局对象并登记析构回调；调用 \_\_monstartup、\_\_cxa\_atexit，使用字符串 "1.6.3"，并访问全局量 DAT\_0002206c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10b24](0x10b24.c) | `FUN_00010b24` | 内部函数：初始化全局对象并登记析构回调；调用 block、\_\_monstartup、\_\_cxa\_atexit，使用字符串 "1.6.3"，并访问全局量 DAT\_0002206c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10b48](0x10b48.c) | `FUN_00010b48` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b6c](0x10b6c.c) | `FUN_00010b6c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b98](0x10b98.c) | `_FINI_0` | ELF 退出清理，0x22070 标记非零时直接返回，否则调用 0x10b48 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10bb0](0x10bb0.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10bb4](0x10bb4.c) | `FUN_00010bb4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、fprintf、Configuration、fputs、fputc，使用字符串 " DirectFB Desktop Background Configuration (v…"。 | 已确认（静态）、重点复核 | — |
| [0x10c38](0x10c38.c) | `FUN_00010c38` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10c98](0x10c98.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
