<!-- index_readmes.py -->

# libbt_controller_module.so · ARM:LE:32:v8 · a7c2b972152c 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 15 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10538 → 0x10520 → 0x1052c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10408–0x10578](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10408](0x10408.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10434](0x10434.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10440](0x10440.c) | `<EXTERNAL>::logsystem_get_level` | 通过过程链接表转发对 logsystem\_get\_level 的调用。 | 已注释 | — |
| [0x1044c](0x1044c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10458](0x10458.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x1047c](0x1047c.c) | `FUN_0001047c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x104a8](0x104a8.c) | `FUN_000104a8` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x104dc](0x104dc.c) | `_FINI_0` | ELF 退出清理，0x21030 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1044c 调用 \_\_cxa\_finalize，再调用 0x1047c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x1051c](0x1051c.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10520](0x10520.c) | `controller_module_init` | 直接返回常量 0。 | 已注释 | — |
| [0x1052c](0x1052c.c) | `controller_module_enable` | 直接返回常量 0。 | 已注释 | — |
| [0x10530](0x10530.c) | `controller_module_disable` | 直接返回常量 0。 | 已注释 | — |
| [0x10534](0x10534.c) | `controller_module_deinit` | 直接返回常量 0。 | 已注释 | — |
| [0x10538](0x10538.c) | `controller_module_ioctl` | 实现 controller\_module\_ioctl：处理相关业务逻辑；调用 logsystem\_get\_level、printf，使用字符串 "\[Bt\_Stack\]\[BT\_CONTROLLER\_MODULE\_ThirdParty\]no…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10578](0x10578.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
