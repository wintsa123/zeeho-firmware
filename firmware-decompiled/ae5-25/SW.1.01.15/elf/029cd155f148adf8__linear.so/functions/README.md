<!-- index_readmes.py -->

# linear.so · ARM:LE:32:v8 · 029cd155f148 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 26 · 未确认 5 · 截断正文 0 · 无正文 0 · 候选 0 · 原始警告 2 · 已解释 0 · 剩余疑点 2

建议从 0x106f4 → 0x10720 → 0x10794 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x105fc–0x11064](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x105fc](0x105fc.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x1061c](0x1061c.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x10628](0x10628.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10634](0x10634.c) | `<EXTERNAL>::__isoc99_fscanf` | 通过过程链接表转发对 \_\_isoc99\_fscanf 的调用。 | 已注释 | — |
| [0x10640](0x10640.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x1064c](0x1064c.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10658](0x10658.c) | `<EXTERNAL>::tslib_parse_vars` | 通过过程链接表转发对 tslib\_parse\_vars 的调用。 | 已注释 | — |
| [0x10664](0x10664.c) | `<EXTERNAL>::perror` | 通过过程链接表转发对 perror 的调用。 | 已注释 | — |
| [0x10670](0x10670.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x1067c](0x1067c.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x10688](0x10688.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x10694](0x10694.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x106ac](0x106ac.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x106b8](0x106b8.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x106c4](0x106c4.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x106d0](0x106d0.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x106f4](0x106f4.c) | `FUN_000106f4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10720](0x10720.c) | `FUN_00010720` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10754](0x10754.c) | `_FINI_0` | ELF 退出清理，0x22064 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x10628 调用 \_\_cxa\_finalize，再调用 0x106f4 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10794](0x10794.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10798](0x10798.c) | `FUN_00010798` | 功能未能确认；检查条件 param\_1\[0xf\] != 0。 | 待确认 | — |
| [0x1088c](0x1088c.c) | `FUN_0001088c` | 功能未能确认；检查条件 param\_1\[0xf\] != 0。 | 待确认 | — |
| [0x10a0c](0x10a0c.c) | `linear_mod_init` | 功能未能确认；可见对 getenv、\_\_xstat 的调用。 | 待确认 | — |
| [0x10b30](0x10b30.c) | `FUN_00010b30` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00010b60） .text Thumb，入口 subs r2, r1, #1。核对间接跳转目标及返回寄存器 |
| [0x10da8](0x10da8.c) | `FUN_00010da8` | 功能未能确认；可见对 raise、LZCOUNT 的调用。 | 待确认 | unresolved 跳转目标未完全恢复（0x00010de8） .text Thumb，入口 cmp r1, #0。核对间接跳转目标及返回寄存器 |
| [0x11064](0x11064.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
