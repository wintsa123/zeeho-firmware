<!-- index_readmes.py -->

# libbt_util.so · ARM:LE:32:v8 · 7a6c8fab31aa 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 35 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x108d4 → 0x10928 → 0x10954 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10728–0x10d0c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10728](0x10728.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x10748](0x10748.c) | `<EXTERNAL>::__ctype_toupper_loc` | 通过过程链接表转发对 \_\_ctype\_toupper\_loc 的调用。 | 已注释 | — |
| [0x10758](0x10758.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x10770](0x10770.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x1077c](0x1077c.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x10788](0x10788.c) | `<EXTERNAL>::BT_GL_Malloc` | 通过过程链接表转发对 BT\_GL\_Malloc 的调用。 | 已注释 | — |
| [0x10794](0x10794.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x107a0](0x107a0.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x107c0](0x107c0.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x107cc](0x107cc.c) | `<EXTERNAL>::logsystem_get_level` | 通过过程链接表转发对 logsystem\_get\_level 的调用。 | 已注释 | — |
| [0x107d8](0x107d8.c) | `bdcmp` | 通过过程链接表转发对 bdcmp 的调用。 | 已注释 | — |
| [0x107e8](0x107e8.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x107f4](0x107f4.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x10800](0x10800.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x1080c](0x1080c.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10830](0x10830.c) | `FUN_00010830` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1085c](0x1085c.c) | `FUN_0001085c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10890](0x10890.c) | `_FINI_0` | ELF 退出清理，0x2205c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x107f4 调用 \_\_cxa\_finalize，再调用 0x10830 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x108d0](0x108d0.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x108d4](0x108d4.c) | `dupbd_t` | 实现 dupbd\_t：处理相关业务逻辑；调用 logsystem\_get\_level、puts、BT\_GL\_Malloc、printf，使用字符串 "\[Bt\_Stack\]\[BT\_UTIL\_BTADDR\]addr NULL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10928](0x10928.c) | `cmpbd_t` | 实现 cmpbd\_t：处理相关业务逻辑；调用 memcmp、logsystem\_get\_level、puts，使用字符串 "\[Bt\_Stack\]\[BT\_UTIL\_BTADDR\]src or tgt NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10954](0x10954.c) | `cpybd_t` | 实现 cpybd\_t：处理相关业务逻辑；调用 logsystem\_get\_level、puts，使用字符串 "\[Bt\_Stack\]\[BT\_UTIL\_BTADDR\]src or tgt NULL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10980](0x10980.c) | `str2bd_t` | 实现 str2bd\_t：处理相关业务逻辑；调用 logsystem\_get\_level、puts、strtoul，使用字符串 "\[Bt\_Stack\]\[BT\_UTIL\_BTADDR\]src or addr NULL"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x109c8](0x109c8.c) | `bd_t2str` | 实现 bd\_t2str：处理相关业务逻辑；调用 logsystem\_get\_level、puts、sprintf，使用字符串 "\[Bt\_Stack\]\[BT\_UTIL\_BTADDR\]bdstr or addr NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10a14](0x10a14.c) | `isbd_tnull` | 实现 isbd\_tnull：处理相关业务逻辑；调用 logsystem\_get\_level、puts、memcmp，使用字符串 "\[Bt\_Stack\]\[BT\_UTIL\_BTADDR\]why paddr is null p…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10a5c](0x10a5c.c) | `uint2devclass` | 实现 uint2devclass：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10a68](0x10a68.c) | `ascii_2_hex` | 实现 ascii\_2\_hex：处理相关业务逻辑；调用 \_\_ctype\_toupper\_loc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10ae2](0x10ae2.c) | `bdcmp` | 实现 bdcmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x10b00](0x10b00.c) | `bdcpy` | 实现 bdcpy：处理相关业务逻辑；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10b14](0x10b14.c) | `bdcmpany` | 实现 bdcmpany：处理相关业务逻辑；调用 bdcmp。 | 已确认（静态）、重点复核 | — |
| [0x10b38](0x10b38.c) | `strdup` | 复制字符串并分配存储空间。 | 已注释 | — |
| [0x10b58](0x10b58.c) | `utf8_chars_filter` | 实现 utf8\_chars\_filter：处理相关业务逻辑；调用 logsystem\_get\_level、puts、memset、printf，使用字符串 "\[Bt\_Stack\]\[BT\_UTIL\_BTADDR\]Got a invalid UTF8 …"，并访问全局量 LAB\_00010b90，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10c70](0x10c70.c) | `string_to_uuid` | 实现 string\_to\_uuid：处理相关业务逻辑；调用 \_\_isoc99\_sscanf，使用字符串 "%08x-%04hx-%04hx-%04hx-%08x%04hx"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10ccc](0x10ccc.c) | `uuid_to_string` | 实现 uuid\_to\_string：处理相关业务逻辑；调用 sprintf，使用字符串 "%.8x-%.4x-%.4x-%.4x-%.8x%.4x"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10d0c](0x10d0c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
