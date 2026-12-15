<!-- index_readmes.py -->

# libbt_controller.so · ARM:LE:32:v8 · b4470f7a5136 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 21 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x106cc → 0x10730 → 0x1076c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x1056c–0x10828](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1056c](0x1056c.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x1058c](0x1058c.c) | `<EXTERNAL>::controller_module_deinit` | 通过过程链接表转发对 controller\_module\_deinit 的调用。 | 已注释 | — |
| [0x10598](0x10598.c) | `<EXTERNAL>::controller_module_enable` | 通过过程链接表转发对 controller\_module\_enable 的调用。 | 已注释 | — |
| [0x105b0](0x105b0.c) | `<EXTERNAL>::controller_module_init` | 通过过程链接表转发对 controller\_module\_init 的调用。 | 已注释 | — |
| [0x105bc](0x105bc.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x105c8](0x105c8.c) | `<EXTERNAL>::logsystem_get_level` | 通过过程链接表转发对 logsystem\_get\_level 的调用。 | 已注释 | — |
| [0x105d4](0x105d4.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x105e0](0x105e0.c) | `<EXTERNAL>::controller_module_ioctl` | 通过过程链接表转发对 controller\_module\_ioctl 的调用。 | 已注释 | — |
| [0x105ec](0x105ec.c) | `<EXTERNAL>::controller_module_disable` | 通过过程链接表转发对 controller\_module\_disable 的调用。 | 已注释 | — |
| [0x105f8](0x105f8.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10604](0x10604.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10628](0x10628.c) | `FUN_00010628` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10654](0x10654.c) | `FUN_00010654` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10688](0x10688.c) | `_FINI_0` | ELF 退出清理，0x21048 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x105f8 调用 \_\_cxa\_finalize，再调用 0x10628 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x106c8](0x106c8.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x106cc](0x106cc.c) | `controller_init` | 实现 controller\_init：初始化、分配或创建对象并建立所需关联；调用 controller\_module\_init、logsystem\_get\_level、puts，使用字符串 "\[Bt\_Stack\]\[BT\_CONTROLLER\]controller\_init succ…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10730](0x10730.c) | `controller_enable` | 实现 controller\_enable：初始化、分配或创建对象并建立所需关联；调用 controller\_module\_enable、logsystem\_get\_level、puts，使用字符串 "\[Bt\_Stack\]\[BT\_CONTROLLER\]controller\_enable su…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1076c](0x1076c.c) | `controller_disable` | 实现 controller\_disable：清理、释放相关资源或注销对象；调用 controller\_module\_disable、logsystem\_get\_level、puts，使用字符串 "\[Bt\_Stack\]\[BT\_CONTROLLER\]controller\_disable s…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x107a8](0x107a8.c) | `controller_deinit` | 实现 controller\_deinit：清理、释放相关资源或注销对象；调用 controller\_module\_deinit、logsystem\_get\_level、puts，使用字符串 "\[Bt\_Stack\]\[BT\_CONTROLLER\]controller\_deinit su…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x107e4](0x107e4.c) | `controller_ioctl` | 实现 controller\_ioctl：处理相关业务逻辑；调用 controller\_module\_ioctl、logsystem\_get\_level、printf，使用字符串 "\[Bt\_Stack\]\[BT\_CONTROLLER\]controller\_ioctl cmd…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10828](0x10828.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
