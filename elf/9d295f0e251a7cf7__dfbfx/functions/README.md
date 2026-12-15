<!-- index_readmes.py -->

# dfbfx · ARM:LE:32:v8 · 9d295f0e251a 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 33 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

建议从 0x11110 → 0x10898 → 0x11158 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10794–0x11680](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10794](0x10794.c) | `_DT_INIT` | 将调用转交给 FUN\_00011198，不传入参数。 | 已注释 | — |
| [0x107b4](0x107b4.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x107c0](0x107c0.c) | `<EXTERNAL>::strcasestr` | 通过过程链接表转发对 strcasestr 的调用。 | 已注释 | — |
| [0x107cc](0x107cc.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x107d8](0x107d8.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x107e4](0x107e4.c) | `<EXTERNAL>::__monstartup` | 通过过程链接表转发对 \_\_monstartup 的调用。 | 已注释 | — |
| [0x107f0](0x107f0.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x107fc](0x107fc.c) | `<EXTERNAL>::direct_messages_bug` | 通过过程链接表转发对 direct\_messages\_bug 的调用。 | 已注释 | — |
| [0x10808](0x10808.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10814](0x10814.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10820](0x10820.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x1082c](0x1082c.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x10848](0x10848.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10854](0x10854.c) | `<EXTERNAL>::putchar` | 通过过程链接表转发对 putchar 的调用。 | 已注释 | — |
| [0x10864](0x10864.c) | `<EXTERNAL>::fputc` | 通过过程链接表转发对 fputc 的调用。 | 已注释 | — |
| [0x10870](0x10870.c) | `<EXTERNAL>::__gnu_mcount_nc` | 通过过程链接表转发对 \_\_gnu\_mcount\_nc 的调用。 | 已注释 | — |
| [0x1087c](0x1087c.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x10888](0x10888.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10898](0x10898.c) | `FUN_00010898` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、memset、puts、strcmp、fprintf，使用字符串 " dfbfx v1.6.3 "，并访问全局量 LAB\_00010b22，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x11100](0x11100.c) | `_INIT_1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11110](0x11110.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x11158](0x11158.c) | `__gmon_start__` | 实现 \_\_gmon\_start\_\_：初始化全局对象并登记析构回调；调用 \_\_monstartup、\_\_cxa\_atexit，使用字符串 "Invalid characters in color string: \\'%s\\' "，并访问全局量 DAT\_00022084，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11198](0x11198.c) | `FUN_00011198` | 内部函数：初始化全局对象并登记析构回调；调用 block、\_\_monstartup、\_\_cxa\_atexit，使用字符串 "Invalid characters in color string: \\'%s\\' "，并访问全局量 DAT\_00022084，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x111bc](0x111bc.c) | `FUN_000111bc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x111e0](0x111e0.c) | `FUN_000111e0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1120c](0x1120c.c) | `_FINI_0` | ELF 退出清理，0x22088 标记非零时直接返回，否则调用 0x111bc 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x11224](0x11224.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11228](0x11228.c) | `FUN_00011228` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、strtoul、fprintf，使用字符串 "Invalid characters in color string: \\'%s\\' "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11278](0x11278.c) | `FUN_00011278` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、fprintf、Demonstrator、value、color，使用字符串 " DirectFB Blitting FX Demonstrator (version %…"，并访问全局量 DAT\_00011ca8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11310](0x11310.c) | `FUN_00011310` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、strcasecmp、fprintf，使用字符串 "Unknown blend function: \\'%s\\' "，并访问全局量 DAT\_00011d80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11368](0x11368.c) | `FUN_00011368` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000113b0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000113a8） 按原厂 ELF（Thumb）由 0x1139e 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x113b0+k\*0x10（k=0..31，首 0x113b0、末 0x115a0）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x11624](0x11624.c) | `FUN_00011624` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11680](0x11680.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
