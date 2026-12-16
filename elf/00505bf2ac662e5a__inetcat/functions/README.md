<!-- index_readmes.py -->

# inetcat · ARM:LE:32:v8 · 00505bf2ac66 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 71 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x113e8 → 0x10fe8 → 0x114a8 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10d6c–0x122e0](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10d6c](0x10d6c.c) | `_DT_INIT` | 将调用转交给 FUN\_00011418，不传入参数。 | 已注释 | — |
| [0x10d8c](0x10d8c.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x10d98](0x10d98.c) | `<EXTERNAL>::setsockopt` | 通过过程链接表转发对 setsockopt 的调用。 | 已注释 | — |
| [0x10da4](0x10da4.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x10db0](0x10db0.c) | `<EXTERNAL>::getifaddrs` | 通过过程链接表转发对 getifaddrs 的调用。 | 已注释 | — |
| [0x10dbc](0x10dbc.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x10dc8](0x10dc8.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x10dd4](0x10dd4.c) | `<EXTERNAL>::gai_strerror` | 通过过程链接表转发对 gai\_strerror 的调用。 | 已注释 | — |
| [0x10de0](0x10de0.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x10dec](0x10dec.c) | `<EXTERNAL>::signal` | 通过过程链接表转发对 signal 的调用。 | 已注释 | — |
| [0x10df8](0x10df8.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x10e04](0x10e04.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x10e10](0x10e10.c) | `<EXTERNAL>::freeifaddrs` | 通过过程链接表转发对 freeifaddrs 的调用。 | 已注释 | — |
| [0x10e1c](0x10e1c.c) | `<EXTERNAL>::usbmuxd_connect` | 通过过程链接表转发对 usbmuxd\_connect 的调用。 | 已注释 | — |
| [0x10e28](0x10e28.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x10e34](0x10e34.c) | `<EXTERNAL>::usbmuxd_get_device` | 通过过程链接表转发对 usbmuxd\_get\_device 的调用。 | 已注释 | — |
| [0x10e40](0x10e40.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x10e4c](0x10e4c.c) | `<EXTERNAL>::perror` | 通过过程链接表转发对 perror 的调用。 | 已注释 | — |
| [0x10e58](0x10e58.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x10e64](0x10e64.c) | `<EXTERNAL>::accept` | 通过过程链接表转发对 accept 的调用。 | 已注释 | — |
| [0x10e74](0x10e74.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x10e80](0x10e80.c) | `<EXTERNAL>::getsockopt` | 通过过程链接表转发对 getsockopt 的调用。 | 已注释 | — |
| [0x10e8c](0x10e8c.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x10e98](0x10e98.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x10ea4](0x10ea4.c) | `<EXTERNAL>::__libc_start_main` | 通过过程链接表转发对 \_\_libc\_start\_main 的调用。 | 已注释 | — |
| [0x10eb0](0x10eb0.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x10ec8](0x10ec8.c) | `<EXTERNAL>::getopt_long` | 通过过程链接表转发对 getopt\_long 的调用。 | 已注释 | — |
| [0x10ed4](0x10ed4.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x10ee0](0x10ee0.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x10eec](0x10eec.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x10ef8](0x10ef8.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x10f04](0x10f04.c) | `<EXTERNAL>::fcntl` | 通过过程链接表转发对 fcntl 的调用。 | 已注释 | — |
| [0x10f10](0x10f10.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x10f1c](0x10f1c.c) | `<EXTERNAL>::libusbmuxd_set_debug_level` | 通过过程链接表转发对 libusbmuxd\_set\_debug\_level 的调用。 | 已注释 | — |
| [0x10f28](0x10f28.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x10f34](0x10f34.c) | `<EXTERNAL>::usbmuxd_get_device_list` | 通过过程链接表转发对 usbmuxd\_get\_device\_list 的调用。 | 已注释 | — |
| [0x10f50](0x10f50.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x10f5c](0x10f5c.c) | `<EXTERNAL>::listen` | 通过过程链接表转发对 listen 的调用。 | 已注释 | — |
| [0x10f68](0x10f68.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x10f74](0x10f74.c) | `<EXTERNAL>::freeaddrinfo` | 通过过程链接表转发对 freeaddrinfo 的调用。 | 已注释 | — |
| [0x10f80](0x10f80.c) | `<EXTERNAL>::getaddrinfo` | 通过过程链接表转发对 getaddrinfo 的调用。 | 已注释 | — |
| [0x10f8c](0x10f8c.c) | `<EXTERNAL>::inet_ntop` | 通过过程链接表转发对 inet\_ntop 的调用。 | 已注释 | — |
| [0x10f98](0x10f98.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x10fa4](0x10fa4.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x10fb0](0x10fb0.c) | `<EXTERNAL>::recv` | 通过过程链接表转发对 recv 的调用。 | 已注释 | — |
| [0x10fbc](0x10fbc.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x10fc0](0x10fc0.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x10fdc](0x10fdc.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x10fe8](0x10fe8.c) | `FUN_00010fe8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcpy、getopt\_long、libusbmuxd\_set\_debug\_level、FUN\_000114a8、fwrite，使用字符串 "dhu:lnv"，并访问全局量 DAT\_000126c0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x113e8](0x113e8.c) | `entry` | 调用 \_\_libc\_start\_main 启动 C 运行时并传入主函数入口。 | 已注释 | — |
| [0x11418](0x11418.c) | `FUN_00011418` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x1143c](0x1143c.c) | `FUN_0001143c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x11460](0x11460.c) | `FUN_00011460` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1148c](0x1148c.c) | `_FINI_0` | ELF 退出清理，0x230f4 标记非零时直接返回，否则调用 0x1143c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x114a4](0x114a4.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x114a8](0x114a8.c) | `FUN_000114a8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strrchr、fprintf、fwrite、device，使用字符串 "Usage: %s \[OPTIONS\] DEVICE\_PORT "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11508](0x11508.c) | `FUN_00011508` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、perror、exit、read，使用字符串 "ioctl FIONREAD failed"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11560](0x11560.c) | `FUN_00011560` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xc0ff、0x80fe、0xc0fe，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x115c8](0x115c8.c) | `FUN_000115c8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、inet\_ntop，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11600](0x11600.c) | `FUN_00011600` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 unlink、socket、perror、strncpy、bind，使用字符串 "socket"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11a30](0x11a30.c) | `FUN_00011a30` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fwrite、FUN\_00011560、getifaddrs、memcmp、perror，使用字符串 "ERROR: Unsupported address family"，并访问全局量 LAB\_00011b42，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11d58](0x11d58.c) | `FUN_00011d58` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、sprintf、getaddrinfo、socket、setsockopt，使用字符串 "%d"，并访问全局量 LAB\_00011dcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11fbc](0x11fbc.c) | `FUN_00011fbc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、select、\_\_errno\_location、strerror，使用字符串 "ERROR: invalid fd in check\_fd %d "，并访问全局量 DAT\_00023100，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x121a8](0x121a8.c) | `FUN_000121a8` | 内部函数：作为内部辅助例程执行数据处理；调用 accept。 | 已确认（静态）、重点复核 | — |
| [0x121c4](0x121c4.c) | `<EXTERNAL>::close` | 将调用转发给外部函数 close。 | 已注释 | — |
| [0x121c8](0x121c8.c) | `FUN_000121c8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00011fbc、recv、fprintf、\_\_errno\_location，使用字符串 "%s: fd=%d recv returned 0 "，并访问全局量 DAT\_00023100，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12248](0x12248.c) | `FUN_00012248` | 将调用转交给 FUN\_000121c8，不传入参数。 | 已注释 | — |
| [0x1225c](0x1225c.c) | `FUN_0001225c` | 将调用转交给 FUN\_000121c8，不传入参数。 | 已注释 | — |
| [0x12270](0x12270.c) | `FUN_00012270` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00011fbc、send，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1229c](0x1229c.c) | `FUN_0001229c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_DT\_INIT，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x122e0](0x122e0.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
