<!-- index_readmes.py -->

# trietool-0.2 · ARM:LE:32:v8 · 094e1aca1cc8 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 55 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x10f00 → 0x10c3c → 0x10fc0 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10a6c–0x117c0](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10a6c](0x10a6c.c) | `_DT_INIT` | 将调用转交给 FUN\_00010f30，不传入参数。 | 已注释 | — |
| [0x10a8c](0x10a8c.c) | `<EXTERNAL>::iconv_close` | 通过过程链接表转发对 iconv\_close 的调用。 | 已注释 | — |
| [0x10a98](0x10a98.c) | `<EXTERNAL>::iconv` | 通过过程链接表转发对 iconv 的调用。 | 已注释 | — |
| [0x10aa4](0x10aa4.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x10ab0](0x10ab0.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x10abc](0x10abc.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10ac8](0x10ac8.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x10ad4](0x10ad4.c) | `<EXTERNAL>::trie_retrieve` | 通过过程链接表转发对 trie\_retrieve 的调用。 | 已注释 | — |
| [0x10ae0](0x10ae0.c) | `<EXTERNAL>::trie_delete` | 通过过程链接表转发对 trie\_delete 的调用。 | 已注释 | — |
| [0x10aec](0x10aec.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x10af8](0x10af8.c) | `<EXTERNAL>::alpha_map_new` | 通过过程链接表转发对 alpha\_map\_new 的调用。 | 已注释 | — |
| [0x10b04](0x10b04.c) | `<EXTERNAL>::trie_store` | 通过过程链接表转发对 trie\_store 的调用。 | 已注释 | — |
| [0x10b10](0x10b10.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x10b1c](0x10b1c.c) | `<EXTERNAL>::trie_new` | 通过过程链接表转发对 trie\_new 的调用。 | 已注释 | — |
| [0x10b28](0x10b28.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10b34](0x10b34.c) | `<EXTERNAL>::iconv_open` | 通过过程链接表转发对 iconv\_open 的调用。 | 已注释 | — |
| [0x10b40](0x10b40.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10b58](0x10b58.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x10b64](0x10b64.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x10b70](0x10b70.c) | `<EXTERNAL>::trie_is_dirty` | 通过过程链接表转发对 trie\_is\_dirty 的调用。 | 已注释 | — |
| [0x10b7c](0x10b7c.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x10b88](0x10b88.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x10b94](0x10b94.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x10ba0](0x10ba0.c) | `<EXTERNAL>::alpha_char_strlen` | 通过过程链接表转发对 alpha\_char\_strlen 的调用。 | 已注释 | — |
| [0x10bac](0x10bac.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x10bb8](0x10bb8.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x10bc4](0x10bc4.c) | `<EXTERNAL>::trie_enumerate` | 通过过程链接表转发对 trie\_enumerate 的调用。 | 已注释 | — |
| [0x10bd0](0x10bd0.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x10bdc](0x10bdc.c) | `<EXTERNAL>::trie_free` | 通过过程链接表转发对 trie\_free 的调用。 | 已注释 | — |
| [0x10be8](0x10be8.c) | `<EXTERNAL>::alpha_map_add_range` | 通过过程链接表转发对 alpha\_map\_add\_range 的调用。 | 已注释 | — |
| [0x10bf4](0x10bf4.c) | `<EXTERNAL>::setlocale` | 通过过程链接表转发对 setlocale 的调用。 | 已注释 | — |
| [0x10c00](0x10c00.c) | `<EXTERNAL>::alpha_map_free` | 通过过程链接表转发对 alpha\_map\_free 的调用。 | 已注释 | — |
| [0x10c0c](0x10c0c.c) | `<EXTERNAL>::nl_langinfo` | 通过过程链接表转发对 nl\_langinfo 的调用。 | 已注释 | — |
| [0x10c18](0x10c18.c) | `<EXTERNAL>::trie_save` | 通过过程链接表转发对 trie\_save 的调用。 | 已注释 | — |
| [0x10c24](0x10c24.c) | `<EXTERNAL>::trie_new_from_file` | 通过过程链接表转发对 trie\_new\_from\_file 的调用。 | 已注释 | — |
| [0x10c30](0x10c30.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10c3c](0x10c3c.c) | `FUN_00010c3c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 setlocale、nl\_langinfo、iconv\_open、strcmp、fprintf，使用字符串 "UCS-4LE"，并访问全局量 DAT\_00011d7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10f00](0x10f00.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x10f30](0x10f30.c) | `FUN_00010f30` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x10f54](0x10f54.c) | `FUN_00010f54` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10f78](0x10f78.c) | `FUN_00010f78` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10fa4](0x10fa4.c) | `_FINI_0` | ELF 退出清理，0x220ac 标记非零时直接返回，否则调用 0x10f54 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x10fbc](0x10fbc.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10fc0](0x10fc0.c) | `FUN_00010fc0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、trie\_new\_from\_file、fopen、fprintf、alpha\_map\_new，使用字符串 "%s/%s.tri"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x110b4](0x110b4.c) | `FUN_000110b4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_ctype\_b\_loc、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11100](0x11100.c) | `FUN_00011100` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 trie\_is\_dirty、snprintf、trie\_save、fprintf、trie\_free，使用字符串 "%s/%s.tri"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x111c0](0x111c0.c) | `FUN_000111c0` | 调用 printf 向标准输出写入格式化内容。 | 已注释 | — |
| [0x111f4](0x111f4.c) | `FUN_000111f4` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、iconv，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11244](0x11244.c) | `FUN_00011244` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fwrite、FUN\_000111f4、trie\_retrieve、fprintf、printf，使用字符串 "query: No key specified. "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x112c0](0x112c0.c) | `FUN_000112c0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、fprintf、iconv\_open、fwrite、fopen，使用字符串 "--encoding"，并访问全局量 LAB\_000113ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11454](0x11454.c) | `FUN_00011454` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000111f4、trie\_delete、fprintf，使用字符串 "No entry \\'%s\\'. Not deleted. "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x114c0](0x114c0.c) | `FUN_000114c0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcmp、fprintf、iconv\_open、fwrite、fopen，使用字符串 "--encoding"，并访问全局量 LAB\_00011634，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x116c4](0x116c4.c) | `FUN_000116c4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strtol、FUN\_000111f4、trie\_store、fprintf，使用字符串 "Failed to add entry \\'%s\\' with data %d "，并访问全局量 LAB\_00011704，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1177c](0x1177c.c) | `FUN_0001177c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x117c0](0x117c0.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
