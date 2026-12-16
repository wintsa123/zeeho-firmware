<!-- index_readmes.py -->

# uchardet · ARM:LE:32:v8 · c9e22d66f5bf 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 37 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10c48 → 0x10e70 → 0x10d08 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10b20–0x1106c](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10b20](0x10b20.c) | `_DT_INIT` | 将调用转交给 FUN\_00010c78，不传入参数。 | 已注释 | — |
| [0x10b40](0x10b40.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10b4c](0x10b4c.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10b58](0x10b58.c) | `<EXTERNAL>::uchardet_get_charset` | 通过过程链接表转发对 uchardet\_get\_charset 的调用。 | 已注释 | — |
| [0x10b70](0x10b70.c) | `<EXTERNAL>::putchar` | 通过过程链接表转发对 putchar 的调用。 | 已注释 | — |
| [0x10b7c](0x10b7c.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x10b88](0x10b88.c) | `<EXTERNAL>::perror` | 通过过程链接表转发对 perror 的调用。 | 已注释 | — |
| [0x10b94](0x10b94.c) | `<EXTERNAL>::__aeabi_atexit` | 通过过程链接表转发对 \_\_aeabi\_atexit 的调用。 | 已注释 | — |
| [0x10ba0](0x10ba0.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x10bac](0x10bac.c) | `<EXTERNAL>::feof` | 通过过程链接表转发对 feof 的调用。 | 已注释 | — |
| [0x10bb8](0x10bb8.c) | `<EXTERNAL>::std::ios_base::Init::~Init` | 通过过程链接表转发对 std::ios\_base::Init::\~Init 的调用。 | 已注释 | — |
| [0x10bc4](0x10bc4.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10bd0](0x10bd0.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x10bdc](0x10bdc.c) | `<EXTERNAL>::std::ios_base::Init::Init` | 通过过程链接表转发对 std::ios\_base::Init::Init 的调用。 | 已注释 | — |
| [0x10be8](0x10be8.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10bf4](0x10bf4.c) | `<EXTERNAL>::uchardet_new` | 通过过程链接表转发对 uchardet\_new 的调用。 | 已注释 | — |
| [0x10c00](0x10c00.c) | `<EXTERNAL>::uchardet_data_end` | 通过过程链接表转发对 uchardet\_data\_end 的调用。 | 已注释 | — |
| [0x10c0c](0x10c0c.c) | `<EXTERNAL>::uchardet_handle_data` | 通过过程链接表转发对 uchardet\_handle\_data 的调用。 | 已注释 | — |
| [0x10c18](0x10c18.c) | `<EXTERNAL>::uchardet_delete` | 通过过程链接表转发对 uchardet\_delete 的调用。 | 已注释 | — |
| [0x10c24](0x10c24.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x10c30](0x10c30.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10c3c](0x10c3c.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x10c48](0x10c48.c) | `_start` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10c78](0x10c78.c) | `FUN_00010c78` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10c9c](0x10c9c.c) | `FUN_00010c9c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10cc0](0x10cc0.c) | `FUN_00010cc0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10cec](0x10cec.c) | `_FINI_0` | ELF 退出清理，0x220ac 标记非零时直接返回，否则调用 0x10c9c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10d04](0x10d04.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10d08](0x10d08.c) | `detect` | 实现 detect：处理相关业务逻辑；调用 uchardet\_new、feof、uchardet\_data\_end、uchardet\_get\_charset、puts，使用字符串 "unknown"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10dba](0x10dba.c) | `show_version` | 显示 version。 | 已注释 | — |
| [0x10e1c](0x10e1c.c) | `show_usage` | 显示 usage。 | 已注释 | — |
| [0x10e70](0x10e70.c) | `main` | 实现 main：处理相关业务逻辑；调用 getopt\_long、strcmp、detect、fopen、perror，使用字符串 "--"，并访问全局量 DAT\_000320b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10fce](0x10fce.c) | `FUN_00010fce` | 内部函数：初始化全局对象并登记析构回调；调用 std::ios\_base::Init::Init、\_\_aeabi\_atexit，操作全局量 DAT\_000320b0、DAT\_0002206c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11018](0x11018.c) | `_INIT_1` | 将调用转交给 FUN\_00010fce。 | 已注释 | — |
| [0x11028](0x11028.c) | `__libc_csu_init` | 实现 \_\_libc\_csu\_init：初始化、分配或创建对象并建立所需关联；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11068](0x11068.c) | `__libc_csu_fini` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1106c](0x1106c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
