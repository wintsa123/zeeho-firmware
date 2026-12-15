<!-- index_readmes.py -->

# dfbdumpinput · ARM:LE:32:v8 · c3575462cc8f 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 29 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

建议从 0x10b94 → 0x108c0 → 0x10bdc 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x107cc–0x11070](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x107cc](0x107cc.c) | `_DT_INIT` | 将调用转交给 FUN\_00010c1c，不传入参数。 | 已注释 | — |
| [0x107ec](0x107ec.c) | `<EXTERNAL>::fileno` | 通过过程链接表转发对 fileno 的调用。 | 已注释 | — |
| [0x107f8](0x107f8.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10804](0x10804.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10820](0x10820.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x1082c](0x1082c.c) | `<EXTERNAL>::direct_messages_derror` | 通过过程链接表转发对 direct\_messages\_derror 的调用。 | 已注释 | — |
| [0x10838](0x10838.c) | `<EXTERNAL>::DirectFBCreate` | 通过过程链接表转发对 DirectFBCreate 的调用。 | 已注释 | — |
| [0x10844](0x10844.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x10850](0x10850.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x1085c](0x1085c.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x10868](0x10868.c) | `<EXTERNAL>::__monstartup` | 通过过程链接表转发对 \_\_monstartup 的调用。 | 已注释 | — |
| [0x10874](0x10874.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x10890](0x10890.c) | `<EXTERNAL>::DirectFBInit` | 通过过程链接表转发对 DirectFBInit 的调用。 | 已注释 | — |
| [0x1089c](0x1089c.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x108a8](0x108a8.c) | `<EXTERNAL>::__gnu_mcount_nc` | 通过过程链接表转发对 \_\_gnu\_mcount\_nc 的调用。 | 已注释 | — |
| [0x108b4](0x108b4.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x108c0](0x108c0.c) | `FUN_000108c0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、DirectFBInit、strcmp、FUN\_00010cac、fprintf，使用字符串 "-h"，并访问全局量 LAB\_00010936，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10b84](0x10b84.c) | `_INIT_1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10b94](0x10b94.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10bdc](0x10bdc.c) | `__gmon_start__` | 实现 \_\_gmon\_start\_\_：初始化全局对象并登记析构回调；调用 \_\_monstartup、\_\_cxa\_atexit，使用字符串 "1.6.3"，并访问全局量 DAT\_0002207c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10c1c](0x10c1c.c) | `FUN_00010c1c` | 内部函数：初始化全局对象并登记析构回调；调用 block、\_\_monstartup、\_\_cxa\_atexit，使用字符串 "1.6.3"，并访问全局量 DAT\_0002207c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10c40](0x10c40.c) | `FUN_00010c40` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10c64](0x10c64.c) | `FUN_00010c64` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10c90](0x10c90.c) | `_FINI_0` | ELF 退出清理，0x22080 标记非零时直接返回，否则调用 0x10c40 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10ca8](0x10ca8.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10cac](0x10cac.c) | `FUN_00010cac` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_gnu\_mcount\_nc、fprintf、Configuration、fputs、fputc，使用字符串 " DirectFB Input Device Configuration (version…"。 | 已确认（静态）、重点复核 | — |
| [0x10d58](0x10d58.c) | `FUN_00010d58` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00010da0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00010d98） 按原厂 ELF（Thumb）由 0x10d8e 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x10da0+k\*0x10（k=0..31，首 0x10da0、末 0x10f90）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x11014](0x11014.c) | `FUN_00011014` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11070](0x11070.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
