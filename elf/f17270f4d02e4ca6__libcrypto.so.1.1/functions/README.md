<!-- index_readmes.py -->

# libcrypto.so.1.1 · ARM:LE:32:v8 · f17270f4d02e 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 5,385 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 146 · 已判定 14 · 待运行验证 132

建议从 0x60820 → 0x60a60 → 0x60d00 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x5f3d4–0x90cc0](#range-0) · [0x90cf8–0xcddb4](#range-1000) · [0xcdfc4–0x1177cc](#range-2000) · [0x117820–0x150088](#range-3000) · [0x1500a4–0x1640a8](#range-4000) · [0x1640b0–0x17199c](#range-5000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x5f3d4](0x5f3d4.c) | `_DT_INIT` | 将调用转交给 FUN\_00060208，不传入参数。 | 已注释 | — |
| [0x5f3f4](0x5f3f4.c) | `<EXTERNAL>::getnameinfo` | 通过过程链接表转发对 getnameinfo 的调用。 | 已注释 | — |
| [0x5f400](0x5f400.c) | `<EXTERNAL>::pthread_rwlock_unlock` | 通过过程链接表转发对 pthread\_rwlock\_unlock 的调用。 | 已注释 | — |
| [0x5f40c](0x5f40c.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x5f418](0x5f418.c) | `<EXTERNAL>::qsort` | 通过过程链接表转发对 qsort 的调用。 | 已注释 | — |
| [0x5f424](0x5f424.c) | `<EXTERNAL>::fileno` | 通过过程链接表转发对 fileno 的调用。 | 已注释 | — |
| [0x5f430](0x5f430.c) | `<EXTERNAL>::__sigsetjmp` | 通过过程链接表转发对 \_\_sigsetjmp 的调用。 | 已注释 | — |
| [0x5f43c](0x5f43c.c) | `<EXTERNAL>::mmap` | 通过过程链接表转发对 mmap 的调用。 | 已注释 | — |
| [0x5f448](0x5f448.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x5f454](0x5f454.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x5f460](0x5f460.c) | `<EXTERNAL>::getsockname` | 通过过程链接表转发对 getsockname 的调用。 | 已注释 | — |
| [0x5f46c](0x5f46c.c) | `<EXTERNAL>::madvise` | 通过过程链接表转发对 madvise 的调用。 | 已注释 | — |
| [0x5f478](0x5f478.c) | `<EXTERNAL>::pthread_rwlock_rdlock` | 通过过程链接表转发对 pthread\_rwlock\_rdlock 的调用。 | 已注释 | — |
| [0x5f484](0x5f484.c) | `<EXTERNAL>::opendir` | 通过过程链接表转发对 opendir 的调用。 | 已注释 | — |
| [0x5f494](0x5f494.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x5f4a0](0x5f4a0.c) | `<EXTERNAL>::getauxval` | 通过过程链接表转发对 getauxval 的调用。 | 已注释 | — |
| [0x5f4ac](0x5f4ac.c) | `<EXTERNAL>::sysconf` | 通过过程链接表转发对 sysconf 的调用。 | 已注释 | — |
| [0x5f4b8](0x5f4b8.c) | `<EXTERNAL>::syslog` | 通过过程链接表转发对 syslog 的调用。 | 已注释 | — |
| [0x5f4c4](0x5f4c4.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x5f4d0](0x5f4d0.c) | `<EXTERNAL>::setbuf` | 通过过程链接表转发对 setbuf 的调用。 | 已注释 | — |
| [0x5f4dc](0x5f4dc.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x5f4e8](0x5f4e8.c) | `<EXTERNAL>::signal` | 通过过程链接表转发对 signal 的调用。 | 已注释 | — |
| [0x5f500](0x5f500.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x5f50c](0x5f50c.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x5f518](0x5f518.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x5f524](0x5f524.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x5f530](0x5f530.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x5f53c](0x5f53c.c) | `<EXTERNAL>::setcontext` | 通过过程链接表转发对 setcontext 的调用。 | 已注释 | — |
| [0x5f548](0x5f548.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x5f558](0x5f558.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x5f574](0x5f574.c) | `<EXTERNAL>::listen` | 通过过程链接表转发对 listen 的调用。 | 已注释 | — |
| [0x5f584](0x5f584.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x5f590](0x5f590.c) | `<EXTERNAL>::sendto` | 通过过程链接表转发对 sendto 的调用。 | 已注释 | — |
| [0x5f59c](0x5f59c.c) | `<EXTERNAL>::stpcpy` | 通过过程链接表转发对 stpcpy 的调用。 | 已注释 | — |
| [0x5f5a8](0x5f5a8.c) | `<EXTERNAL>::dlclose` | 通过过程链接表转发对 dlclose 的调用。 | 已注释 | — |
| [0x5f5b4](0x5f5b4.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x5f5c4](0x5f5c4.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x5f5d0](0x5f5d0.c) | `<EXTERNAL>::gai_strerror` | 通过过程链接表转发对 gai\_strerror 的调用。 | 已注释 | — |
| [0x5f5ec](0x5f5ec.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x5f5f8](0x5f5f8.c) | `<EXTERNAL>::makecontext` | 通过过程链接表转发对 makecontext 的调用。 | 已注释 | — |
| [0x5f604](0x5f604.c) | `<EXTERNAL>::perror` | 通过过程链接表转发对 perror 的调用。 | 已注释 | — |
| [0x5f610](0x5f610.c) | `<EXTERNAL>::chmod` | 通过过程链接表转发对 chmod 的调用。 | 已注释 | — |
| [0x5f61c](0x5f61c.c) | `<EXTERNAL>::dlopen` | 通过过程链接表转发对 dlopen 的调用。 | 已注释 | — |
| [0x5f628](0x5f628.c) | `<EXTERNAL>::siglongjmp` | 通过过程链接表转发对 siglongjmp 的调用。 | 已注释 | — |
| [0x5f634](0x5f634.c) | `<EXTERNAL>::_longjmp` | 通过过程链接表转发对 \_longjmp 的调用。 | 已注释 | — |
| [0x5f644](0x5f644.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x5f650](0x5f650.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x5f65c](0x5f65c.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x5f678](0x5f678.c) | `<EXTERNAL>::openlog` | 通过过程链接表转发对 openlog 的调用。 | 已注释 | — |
| [0x5f684](0x5f684.c) | `<EXTERNAL>::getcontext` | 通过过程链接表转发对 getcontext 的调用。 | 已注释 | — |
| [0x5f690](0x5f690.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x5f69c](0x5f69c.c) | `<EXTERNAL>::fseek` | 通过过程链接表转发对 fseek 的调用。 | 已注释 | — |
| [0x5f6a8](0x5f6a8.c) | `<EXTERNAL>::accept` | 通过过程链接表转发对 accept 的调用。 | 已注释 | — |
| [0x5f6b4](0x5f6b4.c) | `<EXTERNAL>::tcgetattr` | 通过过程链接表转发对 tcgetattr 的调用。 | 已注释 | — |
| [0x5f6c0](0x5f6c0.c) | `<EXTERNAL>::getentropy` | 通过过程链接表转发对 getentropy 的调用。 | 已注释 | — |
| [0x5f6cc](0x5f6cc.c) | `<EXTERNAL>::__xpg_strerror_r` | 通过过程链接表转发对 \_\_xpg\_strerror\_r 的调用。 | 已注释 | — |
| [0x5f6d8](0x5f6d8.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x5f6e4](0x5f6e4.c) | `<EXTERNAL>::getaddrinfo` | 通过过程链接表转发对 getaddrinfo 的调用。 | 已注释 | — |
| [0x5f6f0](0x5f6f0.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x5f6fc](0x5f6fc.c) | `<EXTERNAL>::_setjmp` | 通过过程链接表转发对 \_setjmp 的调用。 | 已注释 | — |
| [0x5f708](0x5f708.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x5f714](0x5f714.c) | `<EXTERNAL>::pthread_key_delete` | 通过过程链接表转发对 pthread\_key\_delete 的调用。 | 已注释 | — |
| [0x5f724](0x5f724.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x5f730](0x5f730.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x5f740](0x5f740.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x5f74c](0x5f74c.c) | `<EXTERNAL>::fopen64` | 通过过程链接表转发对 fopen64 的调用。 | 已注释 | — |
| [0x5f750](0x5f750.c) | `<EXTERNAL>::fopen64` | 通过过程链接表转发对 fopen64 的调用。 | 已注释 | — |
| [0x5f75c](0x5f75c.c) | `<EXTERNAL>::clearerr` | 通过过程链接表转发对 clearerr 的调用。 | 已注释 | — |
| [0x5f768](0x5f768.c) | `<EXTERNAL>::mprotect` | 通过过程链接表转发对 mprotect 的调用。 | 已注释 | — |
| [0x5f774](0x5f774.c) | `<EXTERNAL>::feof` | 通过过程链接表转发对 feof 的调用。 | 已注释 | — |
| [0x5f780](0x5f780.c) | `<EXTERNAL>::ftell` | 通过过程链接表转发对 ftell 的调用。 | 已注释 | — |
| [0x5f78c](0x5f78c.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x5f798](0x5f798.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x5f7a4](0x5f7a4.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x5f7b0](0x5f7b0.c) | `<EXTERNAL>::shutdown` | 通过过程链接表转发对 shutdown 的调用。 | 已注释 | — |
| [0x5f7bc](0x5f7bc.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x5f7c8](0x5f7c8.c) | `<EXTERNAL>::fdopen` | 通过过程链接表转发对 fdopen 的调用。 | 已注释 | — |
| [0x5f7d4](0x5f7d4.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x5f7e0](0x5f7e0.c) | `<EXTERNAL>::pthread_setspecific` | 通过过程链接表转发对 pthread\_setspecific 的调用。 | 已注释 | — |
| [0x5f7ec](0x5f7ec.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x5f7fc](0x5f7fc.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x5f808](0x5f808.c) | `<EXTERNAL>::closedir` | 通过过程链接表转发对 closedir 的调用。 | 已注释 | — |
| [0x5f814](0x5f814.c) | `<EXTERNAL>::strncasecmp` | 通过过程链接表转发对 strncasecmp 的调用。 | 已注释 | — |
| [0x5f820](0x5f820.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x5f82c](0x5f82c.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x5f838](0x5f838.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x5f844](0x5f844.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x5f860](0x5f860.c) | `<EXTERNAL>::sigprocmask` | 通过过程链接表转发对 sigprocmask 的调用。 | 已注释 | — |
| [0x5f86c](0x5f86c.c) | `<EXTERNAL>::sigaction` | 通过过程链接表转发对 sigaction 的调用。 | 已注释 | — |
| [0x5f878](0x5f878.c) | `<EXTERNAL>::sigdelset` | 通过过程链接表转发对 sigdelset 的调用。 | 已注释 | — |
| [0x5f884](0x5f884.c) | `<EXTERNAL>::gmtime_r` | 通过过程链接表转发对 gmtime\_r 的调用。 | 已注释 | — |
| [0x5f890](0x5f890.c) | `<EXTERNAL>::dlerror` | 通过过程链接表转发对 dlerror 的调用。 | 已注释 | — |
| [0x5f89c](0x5f89c.c) | `<EXTERNAL>::fputc` | 通过过程链接表转发对 fputc 的调用。 | 已注释 | — |
| [0x5f8a8](0x5f8a8.c) | `<EXTERNAL>::pthread_rwlock_wrlock` | 通过过程链接表转发对 pthread\_rwlock\_wrlock 的调用。 | 已注释 | — |
| [0x5f8b4](0x5f8b4.c) | `<EXTERNAL>::pthread_rwlock_destroy` | 通过过程链接表转发对 pthread\_rwlock\_destroy 的调用。 | 已注释 | — |
| [0x5f8c0](0x5f8c0.c) | `<EXTERNAL>::strcat` | 通过过程链接表转发对 strcat 的调用。 | 已注释 | — |
| [0x5f8cc](0x5f8cc.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x5f8e8](0x5f8e8.c) | `<EXTERNAL>::sigfillset` | 通过过程链接表转发对 sigfillset 的调用。 | 已注释 | — |
| [0x5f8f4](0x5f8f4.c) | `<EXTERNAL>::tcsetattr` | 通过过程链接表转发对 tcsetattr 的调用。 | 已注释 | — |
| [0x5f900](0x5f900.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x5f90c](0x5f90c.c) | `<EXTERNAL>::closelog` | 通过过程链接表转发对 closelog 的调用。 | 已注释 | — |
| [0x5f928](0x5f928.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x5f934](0x5f934.c) | `<EXTERNAL>::__fxstat` | 通过过程链接表转发对 \_\_fxstat 的调用。 | 已注释 | — |
| [0x5f940](0x5f940.c) | `<EXTERNAL>::strspn` | 通过过程链接表转发对 strspn 的调用。 | 已注释 | — |
| [0x5f94c](0x5f94c.c) | `<EXTERNAL>::mlock` | 通过过程链接表转发对 mlock 的调用。 | 已注释 | — |
| [0x5f958](0x5f958.c) | `<EXTERNAL>::vfprintf` | 通过过程链接表转发对 vfprintf 的调用。 | 已注释 | — |
| [0x5f964](0x5f964.c) | `<EXTERNAL>::strcspn` | 通过过程链接表转发对 strcspn 的调用。 | 已注释 | — |
| [0x5f970](0x5f970.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x5f97c](0x5f97c.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x5f988](0x5f988.c) | `<EXTERNAL>::ferror` | 通过过程链接表转发对 ferror 的调用。 | 已注释 | — |
| [0x5f994](0x5f994.c) | `<EXTERNAL>::gethostbyname` | 通过过程链接表转发对 gethostbyname 的调用。 | 已注释 | — |
| [0x5f998](0x5f998.c) | `<EXTERNAL>::gethostbyname` | 通过过程链接表转发对 gethostbyname 的调用。 | 已注释 | — |
| [0x5f9b4](0x5f9b4.c) | `<EXTERNAL>::recvfrom` | 通过过程链接表转发对 recvfrom 的调用。 | 已注释 | — |
| [0x5f9c0](0x5f9c0.c) | `<EXTERNAL>::getsockopt` | 通过过程链接表转发对 getsockopt 的调用。 | 已注释 | — |
| [0x5f9cc](0x5f9cc.c) | `<EXTERNAL>::syscall` | 通过过程链接表转发对 syscall 的调用。 | 已注释 | — |
| [0x5f9d8](0x5f9d8.c) | `<EXTERNAL>::setsockopt` | 通过过程链接表转发对 setsockopt 的调用。 | 已注释 | — |
| [0x5f9e4](0x5f9e4.c) | `<EXTERNAL>::readdir` | 通过过程链接表转发对 readdir 的调用。 | 已注释 | — |
| [0x5f9f0](0x5f9f0.c) | `<EXTERNAL>::memchr` | 通过过程链接表转发对 memchr 的调用。 | 已注释 | — |
| [0x5f9fc](0x5f9fc.c) | `<EXTERNAL>::dladdr` | 通过过程链接表转发对 dladdr 的调用。 | 已注释 | — |
| [0x5fa0c](0x5fa0c.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x5fa18](0x5fa18.c) | `<EXTERNAL>::pthread_rwlock_init` | 通过过程链接表转发对 pthread\_rwlock\_init 的调用。 | 已注释 | — |
| [0x5fa24](0x5fa24.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x5fa30](0x5fa30.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x5fa34](0x5fa34.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x5fa40](0x5fa40.c) | `<EXTERNAL>::dlsym` | 通过过程链接表转发对 dlsym 的调用。 | 已注释 | — |
| [0x5fa4c](0x5fa4c.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x5fa58](0x5fa58.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x5fa64](0x5fa64.c) | `<EXTERNAL>::pthread_key_create` | 通过过程链接表转发对 pthread\_key\_create 的调用。 | 已注释 | — |
| [0x5fa70](0x5fa70.c) | `<EXTERNAL>::pthread_once` | 通过过程链接表转发对 pthread\_once 的调用。 | 已注释 | — |
| [0x5fa7c](0x5fa7c.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x60000](0x60000.c) | `entry` | 初始化 ARM 运算能力标记，读取配置覆盖值或进程辅助向量。辅助向量接口未绑定时按单条指令的返回情况记录可用能力。 | 已确认（静态）、重点复核 | — |
| [0x60208](0x60208.c) | `FUN_00060208` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x6022c](0x6022c.c) | `FUN_0006022c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x60258](0x60258.c) | `FUN_00060258` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x6028c](0x6028c.c) | `_FINI_0` | ELF 退出清理，0x1dc708 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x5fa4c 调用 \_\_cxa\_finalize，再调用 0x6022c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x602cc](0x602cc.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x60820](0x60820.c) | `AES_encrypt` | 实现 AES\_encrypt：转换、编码或序列化数据；调用 FUN\_0006086c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6086c](0x6086c.c) | `FUN_0006086c` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x60a60](0x60a60.c) | `AES_set_encrypt_key` | 实现 AES\_set\_encrypt\_key：转换、编码或序列化数据；操作全局量 DAT\_000607e0、DAT\_000606e0，根据条件分支处理，包含循环遍历，使用常量 0x100。 | 已确认（静态）、重点复核 | — |
| [0x60d00](0x60d00.c) | `AES_set_decrypt_key` | 实现 AES\_set\_decrypt\_key：设置、写入或发送数据；调用 AES\_set\_encrypt\_key，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x61340](0x61340.c) | `AES_decrypt` | 实现 AES\_decrypt：处理相关业务逻辑；调用 FUN\_0006138c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6138c](0x6138c.c) | `FUN_0006138c` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，使用常量 0x400，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x615b0](0x615b0.c) | `AES_cbc_encrypt` | 实现 AES\_cbc\_encrypt：转换、编码或序列化数据；调用 CRYPTO\_cbc128\_decrypt、CRYPTO\_cbc128\_encrypt，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x615e0](0x615e0.c) | `AES_cfb128_encrypt` | 将调用转交给 CRYPTO\_cfb128\_encrypt。 | 已注释 | — |
| [0x6160c](0x6160c.c) | `AES_cfb1_encrypt` | 将调用转交给 CRYPTO\_cfb128\_1\_encrypt。 | 已注释 | — |
| [0x61638](0x61638.c) | `AES_cfb8_encrypt` | 将调用转交给 CRYPTO\_cfb128\_8\_encrypt。 | 已注释 | — |
| [0x61664](0x61664.c) | `AES_ecb_encrypt` | 实现 AES\_ecb\_encrypt：转换、编码或序列化数据；调用 AES\_encrypt、AES\_decrypt，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x61670](0x61670.c) | `AES_ige_encrypt` | 实现 AES\_ige\_encrypt：转换、编码或序列化数据；调用 OPENSSL\_die、AES\_encrypt、AES\_decrypt，使用字符串 "assertion failed: in &amp;&amp; out &amp;&amp; key &amp;&amp; ivec"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x61a58](0x61a58.c) | `AES_bi_ige_encrypt` | 实现 AES\_bi\_ige\_encrypt：转换、编码或序列化数据；调用 OPENSSL\_die、AES\_encrypt、AES\_decrypt，使用字符串 "assertion failed: in &amp;&amp; out &amp;&amp; key &amp;&amp; ivec"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x62344](0x62344.c) | `AES_options` | 实现 AES\_options：处理相关业务逻辑；调用 aes，使用字符串 "aes(partial)"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x62350](0x62350.c) | `AES_ofb128_encrypt` | 将调用转交给 CRYPTO\_ofb128\_encrypt。 | 已注释 | — |
| [0x62378](0x62378.c) | `AES_wrap_key` | 调用 CRYPTO\_128\_wrap 并返回其结果。 | 已注释 | — |
| [0x6239c](0x6239c.c) | `AES_unwrap_key` | 调用 CRYPTO\_128\_unwrap 并返回其结果。 | 已注释 | — |
| [0x62400](0x62400.c) | `FUN_00062400` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorTableLookup、SUB3216、ZEXT1632、AESInvShiftRows，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x62620](0x62620.c) | `FUN_00062620` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、FUN\_00062400、AESInvMixColumns，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x62e00](0x62e00.c) | `FUN_00062e00` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorTableLookup、SUB168、undefined1、VectorShiftRight、VectorShiftLeft，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x635c0](0x635c0.c) | `FUN_000635c0` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorTableLookup、SUB168、undefined1、VectorShiftRight、VectorShiftLeft，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x635d0](0x635d0.c) | `FUN_000635d0` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorTableLookup、SUB168、undefined1、VectorShiftRight、VectorShiftLeft，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x63c10](0x63c10.c) | `FUN_00063c10` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、SUB168、vrev、VectorTableLookup、VectorTest，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x64c68](0x64c68.c) | `FUN_00064c68` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00171a78、DAT\_00172278，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65298](0x65298.c) | `FUN_00065298` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedFixedToFloat、VectorShiftLeft、VectorAdd，操作全局量 DAT\_00172a7c、DAT\_00172a80，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65cc0](0x65cc0.c) | `FUN_00065cc0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00065298，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65f4c](0x65f4c.c) | `FUN_00065f4c` | 能力字的位 1 置位时尾调 0x66006 读取计时器，否则直接以 r0 为零返回。 | 已确认（静态）、重点复核 | — |
| [0x65f94](0x65f94.c) | `OPENSSL_cleanse` | 实现 OPENSSL\_cleanse：处理相关业务逻辑；根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x65fd0](0x65fd0.c) | `CRYPTO_memcmp` | 实现 CRYPTO\_memcmp：处理相关业务逻辑；包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66000](0x66000.c) | `FUN_00066000` | 通过单条NEON 向量按位或检查处理器支持情况，正常返回后由调用方合入标志 0x1。 | 已确认（静态）、重点复核 | — |
| [0x66006](0x66006.c) | `FUN_00066006` | 通过单条通用计时器计数读取检查处理器支持情况，正常返回后由调用方合入标志 0x2。 | 已确认（静态）、重点复核 | — |
| [0x6600c](0x6600c.c) | `FUN_0006600c` | 通过单条AES 单轮指令检查处理器支持情况，正常返回后由调用方合入标志 0x4。 | 已确认（静态）、重点复核 | — |
| [0x66012](0x66012.c) | `FUN_00066012` | 通过单条SHA-1 向量更新指令检查处理器支持情况，正常返回后由调用方合入标志 0x8。 | 已确认（静态）、重点复核 | — |
| [0x66018](0x66018.c) | `FUN_00066018` | 通过单条SHA-256 向量更新指令检查处理器支持情况，正常返回后由调用方合入标志 0x10。 | 已确认（静态）、重点复核 | — |
| [0x6601e](0x6601e.c) | `FUN_0006601e` | 通过单条64 位多项式乘法指令检查处理器支持情况，正常返回后由调用方合入标志 0x24。 | 已确认（静态）、重点复核 | — |
| [0x660a0](0x660a0.c) | `ASN1_BIT_STRING_set` | 实现 ASN1\_BIT\_STRING\_set：设置、写入或发送数据；调用 strlen、CRYPTO\_realloc、ERR\_put\_error、memcpy，使用字符串 "crypto/asn1/asn1\_lib.c"，并访问全局量 LAB\_0006d4c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x660a4](0x660a4.c) | `FUN_000660a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB\_000660f4、LAB\_00066110，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6618c](0x6618c.c) | `FUN_0006618c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、ASN1\_BIT\_STRING\_new、CRYPTO\_free、CRYPTO\_malloc、memcpy，使用字符串 "crypto/asn1/a\_bitstr.c"，并访问全局量 LAB\_00066242，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x662a4](0x662a4.c) | `ASN1_BIT_STRING_set_bit` | 实现 ASN1\_BIT\_STRING\_set\_bit：设置、写入或发送数据；调用 CRYPTO\_clear\_realloc、ERR\_put\_error、memset，使用字符串 "crypto/asn1/a\_bitstr.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x66364](0x66364.c) | `ASN1_BIT_STRING_get_bit` | 实现 ASN1\_BIT\_STRING\_get\_bit：查询、读取或获取所需数据；根据条件分支处理，使用常量 0xfffffff9，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66398](0x66398.c) | `ASN1_BIT_STRING_check` | 实现 ASN1\_BIT\_STRING\_check：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x663e8](0x663e8.c) | `FUN_000663e8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BUF\_MEM\_new、ERR\_put\_error、ERR\_clear\_error、BUF\_MEM\_grow\_clean、BIO\_read，使用字符串 "crypto/asn1/a\_d2i\_fp.c"，并访问全局量 LAB\_00066420，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66618](0x66618.c) | `ASN1_d2i_bio` | 实现 ASN1\_d2i\_bio：处理相关业务逻辑；调用 FUN\_000663e8、BUF\_MEM\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6664c](0x6664c.c) | `ASN1_d2i_fp` | 实现 ASN1\_d2i\_fp：处理相关业务逻辑；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、ASN1\_d2i\_bio，使用字符串 "crypto/asn1/a\_d2i\_fp.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x666a8](0x666a8.c) | `ASN1_item_d2i_bio` | 实现 ASN1\_item\_d2i\_bio：处理相关业务逻辑；调用 FUN\_000663e8、ASN1\_item\_d2i、BUF\_MEM\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x666e0](0x666e0.c) | `ASN1_item_d2i_fp` | 实现 ASN1\_item\_d2i\_fp：处理相关业务逻辑；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、ASN1\_item\_d2i\_bio，使用字符串 "crypto/asn1/a\_d2i\_fp.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66734](0x66734.c) | `ASN1_digest` | 实现 ASN1\_digest：处理相关业务逻辑；调用 CRYPTO\_malloc、ERR\_put\_error、EVP\_Digest、CRYPTO\_free，使用字符串 "crypto/asn1/a\_digest.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x667b8](0x667b8.c) | `ASN1_item_digest` | 实现 ASN1\_item\_digest：处理相关业务逻辑；调用 ASN1\_item\_i2d、EVP\_Digest、CRYPTO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66818](0x66818.c) | `ASN1_dup` | 实现 ASN1\_dup：处理相关业务逻辑；调用 CRYPTO\_malloc、ERR\_put\_error、CRYPTO\_free，使用字符串 "crypto/asn1/a\_dup.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6687c](0x6687c.c) | `ASN1_item_dup` | 实现 ASN1\_item\_dup：处理相关业务逻辑；调用 ASN1\_item\_i2d、ERR\_put\_error、ASN1\_item\_d2i、CRYPTO\_free，使用字符串 "crypto/asn1/a\_dup.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x668e8](0x668e8.c) | `ASN1_GENERALIZEDTIME_check` | 实现 ASN1\_GENERALIZEDTIME\_check：检查条件或比较数据并返回判断结果；调用 FUN\_0006ace8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x668f0](0x668f0.c) | `ASN1_GENERALIZEDTIME_set_string` | 实现 ASN1\_GENERALIZEDTIME\_set\_string：设置、写入或发送数据；调用 strlen、ASN1\_GENERALIZEDTIME\_check、ASN1\_STRING\_copy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6692c](0x6692c.c) | `ASN1_GENERALIZEDTIME_adj` | 实现 ASN1\_GENERALIZEDTIME\_adj：处理相关业务逻辑；调用 OPENSSL\_gmtime、OPENSSL\_gmtime\_adj、FUN\_0006b1a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6696c](0x6696c.c) | `ASN1_GENERALIZEDTIME_set` | 调用 ASN1\_GENERALIZEDTIME\_adj 并返回其结果。 | 已注释 | — |
| [0x66974](0x66974.c) | `ASN1_GENERALIZEDTIME_print` | 实现 ASN1\_GENERALIZEDTIME\_print：输出日志或调试信息；调用 ASN1\_TIME\_print，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66984](0x66984.c) | `ASN1_i2d_bio` | 实现 ASN1\_i2d\_bio：处理相关业务逻辑；调用 CRYPTO\_malloc、ERR\_put\_error、BIO\_write、CRYPTO\_free，使用字符串 "crypto/asn1/a\_i2d\_fp.c"，并访问全局量 LAB\_000669d6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66a0c](0x66a0c.c) | `ASN1_i2d_fp` | 实现 ASN1\_i2d\_fp：处理相关业务逻辑；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、ASN1\_i2d\_bio，使用字符串 "crypto/asn1/a\_i2d\_fp.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66a64](0x66a64.c) | `ASN1_item_i2d_bio` | 实现 ASN1\_item\_i2d\_bio：处理相关业务逻辑；调用 ASN1\_item\_i2d、ERR\_put\_error、BIO\_write、CRYPTO\_free，使用字符串 "crypto/asn1/a\_i2d\_fp.c"，并访问全局量 LAB\_00066a9e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66ad0](0x66ad0.c) | `ASN1_item_i2d_fp` | 实现 ASN1\_item\_i2d\_fp：处理相关业务逻辑；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、ASN1\_item\_i2d\_bio，使用字符串 "crypto/asn1/a\_i2d\_fp.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66b28](0x66b28.c) | `FUN_00066b28` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_put\_error，使用字符串 "crypto/asn1/a\_int.c"，并访问全局量 LAB\_00066b52，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66bec](0x66bec.c) | `ASN1_INTEGER_dup` | 实现 ASN1\_INTEGER\_dup：处理相关业务逻辑；调用 ASN1\_STRING\_new、ASN1\_STRING\_copy、ASN1\_STRING\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66bf0](0x66bf0.c) | `ASN1_INTEGER_cmp` | 实现 ASN1\_INTEGER\_cmp：处理相关业务逻辑；调用 ASN1\_STRING\_cmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66c1c](0x66c1c.c) | `FUN_00066c1c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00066c54，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66ce4](0x66ce4.c) | `FUN_00066ce4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ERR\_put\_error、ASN1\_STRING\_set、FUN\_00066b28、ASN1\_INTEGER\_new、ASN1\_INTEGER\_free，使用字符串 "crypto/asn1/a\_int.c"，并访问全局量 LAB\_00066d5a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66e44](0x66e44.c) | `d2i_ASN1_UINTEGER` | 实现 d2i\_ASN1\_UINTEGER：处理相关业务逻辑；调用 ASN1\_INTEGER\_new、ASN1\_get\_object、CRYPTO\_malloc、ERR\_put\_error、memcpy，使用字符串 "crypto/asn1/a\_int.c"，并访问全局量 LAB\_00066f1c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66fc0](0x66fc0.c) | `ASN1_INTEGER_get_int64` | 实现 ASN1\_INTEGER\_get\_int64：查询、读取或获取所需数据；调用 ERR\_put\_error、VectorSub，使用字符串 "crypto/asn1/a\_int.c"，并访问全局量 LAB\_000670f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x671b4](0x671b4.c) | `ASN1_INTEGER_set_int64` | 实现 ASN1\_INTEGER\_set\_int64：设置、写入或发送数据；调用 ASN1\_STRING\_set，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x67230](0x67230.c) | `ASN1_INTEGER_get_uint64` | 实现 ASN1\_INTEGER\_get\_uint64：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/asn1/a\_int.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x673ac](0x673ac.c) | `ASN1_INTEGER_set_uint64` | 实现 ASN1\_INTEGER\_set\_uint64：设置、写入或发送数据；调用 ASN1\_STRING\_set，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x673e0](0x673e0.c) | `ASN1_INTEGER_set` | 调用 ASN1\_INTEGER\_set\_int64 并返回其结果。 | 已注释 | — |
| [0x673e8](0x673e8.c) | `ASN1_INTEGER_get` | 实现 ASN1\_INTEGER\_get：查询、读取或获取所需数据；调用 ASN1\_INTEGER\_get\_int64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67420](0x67420.c) | `BN_to_ASN1_INTEGER` | 实现 BN\_to\_ASN1\_INTEGER：处理相关业务逻辑；调用 ASN1\_STRING\_type\_new、ERR\_put\_error、BN\_is\_negative、BN\_is\_zero、BN\_num\_bits，使用字符串 "crypto/asn1/a\_int.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x674f4](0x674f4.c) | `ASN1_INTEGER_to_BN` | 实现 ASN1\_INTEGER\_to\_BN：处理相关业务逻辑；调用 ERR\_put\_error、BN\_bin2bn、BN\_set\_negative，使用字符串 "crypto/asn1/a\_int.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67564](0x67564.c) | `ASN1_ENUMERATED_get_int64` | 实现 ASN1\_ENUMERATED\_get\_int64：查询、读取或获取所需数据；调用 ERR\_put\_error、VectorSub，使用字符串 "crypto/asn1/a\_int.c"，并访问全局量 LAB\_0006769c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67758](0x67758.c) | `ASN1_ENUMERATED_set_int64` | 实现 ASN1\_ENUMERATED\_set\_int64：设置、写入或发送数据；调用 ASN1\_STRING\_set，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x677d4](0x677d4.c) | `ASN1_ENUMERATED_set` | 调用 ASN1\_ENUMERATED\_set\_int64 并返回其结果。 | 已注释 | — |
| [0x677dc](0x677dc.c) | `ASN1_ENUMERATED_get` | 实现 ASN1\_ENUMERATED\_get：查询、读取或获取所需数据；调用 ASN1\_ENUMERATED\_get\_int64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67824](0x67824.c) | `BN_to_ASN1_ENUMERATED` | 实现 BN\_to\_ASN1\_ENUMERATED：处理相关业务逻辑；调用 ASN1\_STRING\_type\_new、ERR\_put\_error、BN\_is\_negative、BN\_is\_zero、BN\_num\_bits，使用字符串 "crypto/asn1/a\_int.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x678f8](0x678f8.c) | `ASN1_ENUMERATED_to_BN` | 实现 ASN1\_ENUMERATED\_to\_BN：处理相关业务逻辑；调用 ERR\_put\_error、BN\_bin2bn、BN\_set\_negative，使用字符串 "crypto/asn1/a\_int.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67968](0x67968.c) | `FUN_00067968` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_put\_error、FUN\_00066b28，使用字符串 "crypto/asn1/a\_int.c"，并访问全局量 LAB\_00067a7a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67b20](0x67b20.c) | `FUN_00067b20` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00067b6a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67c20](0x67c20.c) | `FUN_00067c20` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67d00](0x67d00.c) | `ASN1_mbstring_ncopy` | 实现 ASN1\_mbstring\_ncopy：处理相关业务逻辑；调用 strlen、ERR\_put\_error、UTF8\_getc、BIO\_snprintf、ERR\_add\_error\_data，使用字符串 "crypto/asn1/a\_mbstr.c"，并访问全局量 LAB\_00067f04，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x68354](0x68354.c) | `ASN1_mbstring_copy` | 调用 ASN1\_mbstring\_ncopy 并返回其结果。 | 已注释 | — |
| [0x68370](0x68370.c) | `i2d_ASN1_OBJECT` | 实现 i2d\_ASN1\_OBJECT：处理相关业务逻辑；调用 ASN1\_object\_size、CRYPTO\_malloc、ERR\_put\_error、ASN1\_put\_object、memcpy，使用字符串 "crypto/asn1/a\_object.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68420](0x68420.c) | `a2d_ASN1_OBJECT` | 实现 a2d\_ASN1\_OBJECT：处理相关业务逻辑；调用 strlen、ERR\_put\_error、BN\_free、FUN\_000a5114、BN\_new，使用字符串 "crypto/asn1/a\_object.c"，并访问全局量 LAB\_000688ea，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x68938](0x68938.c) | `i2t_ASN1_OBJECT` | 调用 OBJ\_obj2txt 并返回其结果。 | 已注释 | — |
| [0x68940](0x68940.c) | `i2a_ASN1_OBJECT` | 实现 i2a\_ASN1\_OBJECT：处理相关业务逻辑；调用 BIO\_write、i2t\_ASN1\_OBJECT、CRYPTO\_malloc、ERR\_put\_error、CRYPTO\_free，使用字符串 "NULL"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68a18](0x68a18.c) | `ASN1_OBJECT_new` | 实现 ASN1\_OBJECT\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/asn1/a\_object.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68a54](0x68a54.c) | `ASN1_OBJECT_free` | 实现 ASN1\_OBJECT\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x68ad0](0x68ad0.c) | `FUN_00068ad0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ\_obj2nid、ASN1\_OBJECT\_new、CRYPTO\_free、CRYPTO\_malloc、ERR\_put\_error，使用字符串 "crypto/asn1/a\_object.c"，并访问全局量 LAB\_00068bbe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x68c1c](0x68c1c.c) | `d2i_ASN1_OBJECT` | 实现 d2i\_ASN1\_OBJECT：处理相关业务逻辑；调用 ASN1\_get\_object、FUN\_00068ad0、ERR\_put\_error，使用字符串 "crypto/asn1/a\_object.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68c78](0x68c78.c) | `ASN1_OBJECT_create` | 实现 ASN1\_OBJECT\_create：初始化、分配或创建对象并建立所需关联；调用 OBJ\_dup，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68c98](0x68c98.c) | `ASN1_OCTET_STRING_dup` | 实现 ASN1\_OCTET\_STRING\_dup：处理相关业务逻辑；调用 ASN1\_STRING\_new、ASN1\_STRING\_copy、ASN1\_STRING\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68c9c](0x68c9c.c) | `ASN1_OCTET_STRING_cmp` | 实现 ASN1\_OCTET\_STRING\_cmp：处理相关业务逻辑；调用 memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68ca0](0x68ca0.c) | `ASN1_OCTET_STRING_set` | 实现 ASN1\_OCTET\_STRING\_set：设置、写入或发送数据；调用 strlen、CRYPTO\_realloc、ERR\_put\_error、memcpy，使用字符串 "crypto/asn1/asn1\_lib.c"，并访问全局量 LAB\_0006d4c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x68ca4](0x68ca4.c) | `ASN1_PRINTABLE_type` | 实现 ASN1\_PRINTABLE\_type：处理相关业务逻辑；调用 FUN\_000a5114，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68d0c](0x68d0c.c) | `ASN1_UNIVERSALSTRING_to_string` | 实现 ASN1\_UNIVERSALSTRING\_to\_string：处理相关业务逻辑；调用 ASN1\_PRINTABLE\_type，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68d94](0x68d94.c) | `ASN1_STRING_print` | 实现 ASN1\_STRING\_print：输出日志或调试信息；调用 BIO\_write，操作全局量 LAB\_00068e10，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x68e3c](0x68e3c.c) | `ASN1_sign` | 实现 ASN1\_sign：转换、编码或序列化数据；调用 EVP\_MD\_CTX\_new、ERR\_put\_error、ASN1\_TYPE\_free、ASN1\_TYPE\_new、ASN1\_OBJECT\_free，使用字符串 "crypto/asn1/a\_sign.c"，并访问全局量 LAB\_00068f54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x690e0](0x690e0.c) | `ASN1_item_sign_ctx` | 实现 ASN1\_item\_sign\_ctx：转换、编码或序列化数据；调用 EVP\_MD\_CTX\_md、EVP\_MD\_CTX\_pkey\_ctx、EVP\_PKEY\_CTX\_get0\_pkey、ERR\_put\_error、EVP\_MD\_type，使用字符串 "crypto/asn1/a\_sign.c"，并访问全局量 LAB\_000691ae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x692e4](0x692e4.c) | `ASN1_item_sign` | 实现 ASN1\_item\_sign：转换、编码或序列化数据；调用 EVP\_MD\_CTX\_new、ERR\_put\_error、EVP\_DigestSignInit、ASN1\_item\_sign\_ctx、EVP\_MD\_CTX\_free，使用字符串 "crypto/asn1/a\_sign.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69388](0x69388.c) | `FUN_00069388` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、UTF8\_getc、BIO\_write、BIO\_snprintf、UTF8\_putc，使用字符串 "crypto/asn1/a\_strex.c"，并访问全局量 LAB\_000693ea，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x69700](0x69700.c) | `FUN_00069700` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、UTF8\_getc、fwrite、BIO\_snprintf、UTF8\_putc，使用字符串 "crypto/asn1/a\_strex.c"，并访问全局量 LAB\_00069762，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x69a90](0x69a90.c) | `FUN_00069a90` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、UTF8\_getc、UTF8\_putc、BIO\_snprintf，使用字符串 "crypto/asn1/a\_strex.c"，并访问全局量 LAB\_00069c80，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x69ddc](0x69ddc.c) | `FUN_00069ddc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_NAME\_entry\_count、X509\_NAME\_get\_entry、X509\_NAME\_ENTRY\_set、X509\_NAME\_ENTRY\_get\_object、X509\_NAME\_ENTRY\_get\_data，使用字符串 " "，并访问全局量 DAT\_001b34ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6a380](0x6a380.c) | `X509_NAME_print_ex` | 实现 X509\_NAME\_print\_ex：输出日志或调试信息；调用 X509\_NAME\_print、FUN\_00069ddc，操作全局量 LAB\_00069350\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6a3ac](0x6a3ac.c) | `X509_NAME_print_ex_fp` | 实现 X509\_NAME\_print\_ex\_fp：输出日志或调试信息；调用 BIO\_new\_fp、X509\_NAME\_print、BIO\_free、FUN\_00069ddc，操作全局量 LAB\_00069368\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6a3f8](0x6a3f8.c) | `ASN1_STRING_print_ex` | 实现 ASN1\_STRING\_print\_ex：输出日志或调试信息；调用 ASN1\_tag2str、strlen、BIO\_write、FUN\_00069388、i2d\_ASN1\_TYPE，使用字符串 "crypto/asn1/a\_strex.c"，并访问全局量 DAT\_00172d20，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6a6b0](0x6a6b0.c) | `ASN1_STRING_print_ex_fp` | 实现 ASN1\_STRING\_print\_ex\_fp：输出日志或调试信息；调用 ASN1\_tag2str、strlen、fwrite、FUN\_00069700、i2d\_ASN1\_TYPE，使用字符串 "crypto/asn1/a\_strex.c"，并访问全局量 DAT\_00172d20，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6a978](0x6a978.c) | `ASN1_STRING_to_UTF8` | 实现 ASN1\_STRING\_to\_UTF8：处理相关业务逻辑；调用 ASN1\_mbstring\_copy，操作全局量 DAT\_00172d20，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6a9f8](0x6a9f8.c) | `ASN1_STRING_set_default_mask` | 将 mask 写入 DAT\_001db7bc。 | 已注释 | — |
| [0x6aa04](0x6aa04.c) | `ASN1_STRING_get_default_mask` | 返回全局数据 DAT\_001db7bc。 | 已注释 | — |
| [0x6aa10](0x6aa10.c) | `ASN1_STRING_set_default_mask_asc` | 实现 ASN1\_STRING\_set\_default\_mask\_asc：设置、写入或发送数据；调用 strncmp、strtoul、strcmp、ASN1\_STRING\_set\_default\_mask，使用字符串 "MASK:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6aaa8](0x6aaa8.c) | `ASN1_STRING_TABLE_get` | 实现 ASN1\_STRING\_TABLE\_get：查询、读取或获取所需数据；调用 OPENSSL\_sk\_find、OBJ\_bsearch\_、OPENSSL\_sk\_value，操作全局量 DAT\_001dc924、DAT\_00172d90，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6aaf0](0x6aaf0.c) | `ASN1_STRING_set_by_NID` | 实现 ASN1\_STRING\_set\_by\_NID：设置、写入或发送数据；调用 ASN1\_STRING\_TABLE\_get、ASN1\_mbstring\_copy、ASN1\_mbstring\_ncopy，操作全局量 DAT\_001db7bc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6ab6c](0x6ab6c.c) | `ASN1_STRING_TABLE_add` | 实现 ASN1\_STRING\_TABLE\_add：设置、写入或发送数据；调用 OPENSSL\_sk\_new、ASN1\_STRING\_TABLE\_get、CRYPTO\_zalloc、ERR\_put\_error、OPENSSL\_sk\_push，使用字符串 "crypto/asn1/a\_strnid.c"，并访问全局量 DAT\_001dc924，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6ac70](0x6ac70.c) | `ASN1_STRING_TABLE_cleanup` | 实现 ASN1\_STRING\_TABLE\_cleanup：清理、释放相关资源或注销对象；调用 OPENSSL\_sk\_pop\_free，操作全局量 DAT\_001dc924、LAB\_0006a9e0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6ac90](0x6ac90.c) | `d2i_ASN1_TIME` | 实现 d2i\_ASN1\_TIME：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6acac](0x6acac.c) | `i2d_ASN1_TIME` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x6acc0](0x6acc0.c) | `ASN1_TIME_new` | 实现 ASN1\_TIME\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6acd4](0x6acd4.c) | `ASN1_TIME_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x6ace8](0x6ace8.c) | `FUN_0006ace8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000a5114、OPENSSL\_gmtime\_adj，操作全局量 DAT\_00173060、DAT\_00173088，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6b1a8](0x6b1a8.c) | `FUN_0006b1a8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1\_STRING\_free、ASN1\_STRING\_new、ASN1\_STRING\_set、BIO\_snprintf，使用字符串 "%04d%02d%02d%02d%02d%02dZ"，并访问全局量 LAB\_0006b228，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6b294](0x6b294.c) | `ASN1_TIME_adj` | 实现 ASN1\_TIME\_adj：处理相关业务逻辑；调用 OPENSSL\_gmtime、ERR\_put\_error、OPENSSL\_gmtime\_adj、FUN\_0006b1a8，使用字符串 "crypto/asn1/a\_time.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b2f0](0x6b2f0.c) | `ASN1_TIME_set` | 调用 ASN1\_TIME\_adj 并返回其结果。 | 已注释 | — |
| [0x6b2f8](0x6b2f8.c) | `ASN1_TIME_check` | 实现 ASN1\_TIME\_check：检查条件或比较数据并返回判断结果；调用 ASN1\_GENERALIZEDTIME\_check、ASN1\_UTCTIME\_check，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b310](0x6b310.c) | `ASN1_TIME_set_string` | 实现 ASN1\_TIME\_set\_string：设置、写入或发送数据；调用 ASN1\_UTCTIME\_set\_string、ASN1\_GENERALIZEDTIME\_set\_string，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b32c](0x6b32c.c) | `ASN1_TIME_set_string_X509` | 实现 ASN1\_TIME\_set\_string\_X509：设置、写入或发送数据；调用 strlen、ASN1\_TIME\_check、FUN\_0006ace8、CRYPTO\_zalloc、memcpy，使用字符串 "crypto/asn1/a\_time.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b3e0](0x6b3e0.c) | `ASN1_TIME_to_tm` | 实现 ASN1\_TIME\_to\_tm：处理相关业务逻辑；调用 time、OPENSSL\_gmtime、FUN\_0006ace8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b424](0x6b424.c) | `ASN1_TIME_to_generalizedtime` | 实现 ASN1\_TIME\_to\_generalizedtime：处理相关业务逻辑；调用 ASN1\_TIME\_to\_tm、FUN\_0006b1a8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b454](0x6b454.c) | `ASN1_TIME_diff` | 实现 ASN1\_TIME\_diff：处理相关业务逻辑；调用 ASN1\_TIME\_to\_tm、OPENSSL\_gmtime\_diff，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6b498](0x6b498.c) | `ASN1_TIME_print` | 实现 ASN1\_TIME\_print：输出日志或调试信息；调用 FUN\_0006ace8、BIO\_write、BIO\_printf、FUN\_000a5114，使用字符串 "Bad time value"，并访问全局量 LAB\_0006b4de，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6b650](0x6b650.c) | `ASN1_TIME_cmp_time_t` | 实现 ASN1\_TIME\_cmp\_time\_t：处理相关业务逻辑；调用 ASN1\_TIME\_to\_tm、OPENSSL\_gmtime、OPENSSL\_gmtime\_diff，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b6a0](0x6b6a0.c) | `ASN1_TIME_normalize` | 实现 ASN1\_TIME\_normalize：处理相关业务逻辑；调用 ASN1\_TIME\_to\_tm、FUN\_0006b1a8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b6c8](0x6b6c8.c) | `ASN1_TIME_compare` | 实现 ASN1\_TIME\_compare：检查条件或比较数据并返回判断结果；调用 ASN1\_TIME\_diff，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b704](0x6b704.c) | `ASN1_TYPE_get` | 实现 ASN1\_TYPE\_get：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b714](0x6b714.c) | `ASN1_TYPE_set` | 实现 ASN1\_TYPE\_set：设置、写入或发送数据；调用 FUN\_000743ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6b748](0x6b748.c) | `ASN1_TYPE_set1` | 实现 ASN1\_TYPE\_set1：设置、写入或发送数据；调用 OBJ\_dup、ASN1\_STRING\_dup、ASN1\_TYPE\_set，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b780](0x6b780.c) | `ASN1_TYPE_cmp` | 实现 ASN1\_TYPE\_cmp：处理相关业务逻辑；调用 OBJ\_cmp、ASN1\_STRING\_cmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b7dc](0x6b7dc.c) | `ASN1_TYPE_pack_sequence` | 实现 ASN1\_TYPE\_pack\_sequence：转换、编码或序列化数据；调用 ASN1\_item\_pack、ASN1\_TYPE\_new、ASN1\_OCTET\_STRING\_free、ASN1\_TYPE\_set，操作全局量 LAB\_0006b81a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b828](0x6b828.c) | `ASN1_TYPE_unpack_sequence` | 实现 ASN1\_TYPE\_unpack\_sequence：处理相关业务逻辑；调用 ASN1\_item\_unpack，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b840](0x6b840.c) | `FUN_0006b840` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0006ace8，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b850](0x6b850.c) | `ASN1_UTCTIME_check` | 调用 FUN\_0006b840 并返回其结果。 | 已注释 | — |
| [0x6b858](0x6b858.c) | `ASN1_UTCTIME_set_string` | 实现 ASN1\_UTCTIME\_set\_string：设置、写入或发送数据；调用 strlen、ASN1\_UTCTIME\_check、ASN1\_STRING\_copy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b894](0x6b894.c) | `ASN1_UTCTIME_adj` | 实现 ASN1\_UTCTIME\_adj：处理相关业务逻辑；调用 OPENSSL\_gmtime、OPENSSL\_gmtime\_adj、FUN\_0006b1a8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b8d4](0x6b8d4.c) | `ASN1_UTCTIME_set` | 调用 ASN1\_UTCTIME\_adj 并返回其结果。 | 已注释 | — |
| [0x6b8dc](0x6b8dc.c) | `ASN1_UTCTIME_cmp_time_t` | 实现 ASN1\_UTCTIME\_cmp\_time\_t：处理相关业务逻辑；调用 FUN\_0006b840、OPENSSL\_gmtime、OPENSSL\_gmtime\_diff，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b930](0x6b930.c) | `ASN1_UTCTIME_print` | 实现 ASN1\_UTCTIME\_print：输出日志或调试信息；调用 ASN1\_TIME\_print，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6b940](0x6b940.c) | `UTF8_getc` | 实现 UTF8\_getc：处理相关业务逻辑；根据条件分支处理，使用常量 0x800、0x10000、0x200000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bb10](0x6bb10.c) | `UTF8_putc` | 实现 UTF8\_putc：处理相关业务逻辑；根据条件分支处理，使用常量 0x800、0x10000、0xfff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bc6c](0x6bc6c.c) | `ASN1_verify` | 实现 ASN1\_verify：检查条件或比较数据并返回判断结果；调用 EVP\_MD\_CTX\_new、ERR\_put\_error、EVP\_MD\_CTX\_free、OBJ\_obj2nid、OBJ\_nid2sn，使用字符串 "crypto/asn1/a\_verify.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bdc4](0x6bdc4.c) | `ASN1_item_verify` | 实现 ASN1\_item\_verify：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error、EVP\_MD\_CTX\_new、OBJ\_obj2nid、OBJ\_find\_sigid\_algs、OBJ\_nid2sn，使用字符串 "crypto/asn1/a\_verify.c"，并访问全局量 LAB\_0006be80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6bfc8](0x6bfc8.c) | `EVP_PKEY_asn1_get_count` | 实现 EVP\_PKEY\_asn1\_get\_count：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_num，操作全局量 DAT\_001dc928，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6bfe4](0x6bfe4.c) | `EVP_PKEY_asn1_get0` | 实现 EVP\_PKEY\_asn1\_get0：查询、读取或获取所需数据；调用 OPENSSL\_sk\_value，操作全局量 PTR\_DAT\_001db7c0、DAT\_001dc928，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6c010](0x6c010.c) | `EVP_PKEY_asn1_find` | 实现 EVP\_PKEY\_asn1\_find：查询、读取或获取所需数据；调用 OPENSSL\_sk\_find、OBJ\_bsearch\_、ENGINE\_get\_pkey\_asn1\_meth\_engine、ENGINE\_get\_pkey\_asn1\_meth、OPENSSL\_sk\_value，操作全局量 DAT\_001dc928、PTR\_DAT\_001db7c0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6c0a8](0x6c0a8.c) | `EVP_PKEY_asn1_find_str` | 实现 EVP\_PKEY\_asn1\_find\_str：查询、读取或获取所需数据；调用 strlen、ENGINE\_pkey\_asn1\_find\_str、ENGINE\_init、ENGINE\_free、EVP\_PKEY\_asn1\_get\_count，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6c144](0x6c144.c) | `EVP_PKEY_asn1_add0` | 实现 EVP\_PKEY\_asn1\_add0：设置、写入或发送数据；调用 memset、OPENSSL\_sk\_new、OPENSSL\_sk\_find、OPENSSL\_sk\_push、OPENSSL\_sk\_sort，使用字符串 "crypto/asn1/ameth\_lib.c"，并访问全局量 DAT\_001dc928，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6c1c0](0x6c1c0.c) | `EVP_PKEY_asn1_get0_info` | 实现 EVP\_PKEY\_asn1\_get0\_info：查询、读取或获取所需数据；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6c1f4](0x6c1f4.c) | `EVP_PKEY_get0_asn1` | 实现 EVP\_PKEY\_get0\_asn1：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6c1f8](0x6c1f8.c) | `EVP_PKEY_asn1_copy` | 实现 EVP\_PKEY\_asn1\_copy：复制、移动或整理数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c25c](0x6c25c.c) | `EVP_PKEY_asn1_free` | 实现 EVP\_PKEY\_asn1\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6c29c](0x6c29c.c) | `EVP_PKEY_asn1_new` | 实现 EVP\_PKEY\_asn1\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、CRYPTO\_strdup、EVP\_PKEY\_asn1\_free，使用字符串 "crypto/asn1/ameth\_lib.c"，并访问全局量 LAB\_0006c2fa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6c310](0x6c310.c) | `EVP_PKEY_asn1_add_alias` | 实现 EVP\_PKEY\_asn1\_add\_alias：设置、写入或发送数据；调用 EVP\_PKEY\_asn1\_new、EVP\_PKEY\_asn1\_add0、EVP\_PKEY\_asn1\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6c344](0x6c344.c) | `EVP_PKEY_asn1_set_public` | 实现 EVP\_PKEY\_asn1\_set\_public：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c370](0x6c370.c) | `EVP_PKEY_asn1_set_private` | 实现 EVP\_PKEY\_asn1\_set\_private：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c378](0x6c378.c) | `EVP_PKEY_asn1_set_param` | 实现 EVP\_PKEY\_asn1\_set\_param：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c3a4](0x6c3a4.c) | `EVP_PKEY_asn1_set_free` | 实现 EVP\_PKEY\_asn1\_set\_free：清理、释放相关资源或注销对象；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c3a8](0x6c3a8.c) | `EVP_PKEY_asn1_set_ctrl` | 实现 EVP\_PKEY\_asn1\_set\_ctrl：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c3ac](0x6c3ac.c) | `EVP_PKEY_asn1_set_security_bits` | 将 param\_2 写入 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x6c3b0](0x6c3b0.c) | `EVP_PKEY_asn1_set_item` | 实现 EVP\_PKEY\_asn1\_set\_item：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c3b8](0x6c3b8.c) | `EVP_PKEY_asn1_set_siginf` | 将 param\_2 写入 param\_1 偏移 0x70 处的字段。 | 已注释 | — |
| [0x6c3bc](0x6c3bc.c) | `EVP_PKEY_asn1_set_check` | 将 param\_2 写入 param\_1 偏移 0x74 处的字段。 | 已注释 | — |
| [0x6c3c0](0x6c3c0.c) | `EVP_PKEY_asn1_set_public_check` | 将 param\_2 写入 param\_1 偏移 0x78 处的字段。 | 已注释 | — |
| [0x6c3c4](0x6c3c4.c) | `EVP_PKEY_asn1_set_param_check` | 将 param\_2 写入 param\_1 偏移 0x7c 处的字段。 | 已注释 | — |
| [0x6c3c8](0x6c3c8.c) | `EVP_PKEY_asn1_set_set_priv_key` | 将 param\_2 写入 param\_1 偏移 0x80 处的字段。 | 已注释 | — |
| [0x6c3d0](0x6c3d0.c) | `EVP_PKEY_asn1_set_set_pub_key` | 将 param\_2 写入 param\_1 偏移 0x84 处的字段。 | 已注释 | — |
| [0x6c3d8](0x6c3d8.c) | `EVP_PKEY_asn1_set_get_priv_key` | 将 param\_2 写入 param\_1 偏移 0x88 处的字段。 | 已注释 | — |
| [0x6c3e0](0x6c3e0.c) | `EVP_PKEY_asn1_set_get_pub_key` | 将 param\_2 写入 param\_1 偏移 0x8c 处的字段。 | 已注释 | — |
| [0x6c3e8](0x6c3e8.c) | `ERR_load_ASN1_strings` | 实现 ERR\_load\_ASN1\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001c5704、DAT\_001c5a94，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6c418](0x6c418.c) | `FUN_0006c418` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CONF\_parse\_list、OPENSSL\_sk\_new\_null、CRYPTO\_free、OPENSSL\_sk\_pop\_free、X509V3\_section\_free，使用字符串 "crypto/asn1/asn1\_gen.c"，并访问全局量 LAB\_0006cdb0\_1，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6cb9c](0x6cb9c.c) | `FUN_0006cb9c` | 内部函数：作为内部辅助例程执行数据处理；调用 strtoul、ERR\_put\_error、ERR\_add\_error\_data，使用字符串 "crypto/asn1/asn1\_gen.c"，并访问全局量 LAB\_0006cc3e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6cc80](0x6cc80.c) | `FUN_0006cc80` | 内部函数：作为内部辅助例程执行数据处理；调用 strtoul、ERR\_put\_error、ASN1\_BIT\_STRING\_set\_bit，使用字符串 "crypto/asn1/asn1\_gen.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d124](0x6d124.c) | `ASN1_generate_v3` | 实现 ASN1\_generate\_v3：处理相关业务逻辑；调用 FUN\_0006c418、ERR\_put\_error，使用字符串 "crypto/asn1/asn1\_gen.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d158](0x6d158.c) | `ASN1_generate_nconf` | 实现 ASN1\_generate\_nconf：处理相关业务逻辑；调用 X509V3\_set\_nconf、ASN1\_generate\_v3，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d174](0x6d174.c) | `ASN1_str2mask` | 实现 ASN1\_str2mask：处理相关业务逻辑；调用 CONF\_parse\_list，操作全局量 LAB\_0006ccf8\_1，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d194](0x6d194.c) | `ASN1_ITEM_lookup` | 实现 ASN1\_ITEM\_lookup：查询、读取或获取所需数据；调用 strcmp，操作全局量 UNK\_001d6174、PTR\_ZUINT64\_it\_001d63b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6d1c8](0x6d1c8.c) | `ASN1_ITEM_get` | 实现 ASN1\_ITEM\_get：查询、读取或获取所需数据；操作全局量 DAT\_001d6178，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d1e0](0x6d1e0.c) | `ASN1_check_infinite_end` | 实现 ASN1\_check\_infinite\_end：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d204](0x6d204.c) | `ASN1_const_check_infinite_end` | 实现 ASN1\_const\_check\_infinite\_end：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d228](0x6d228.c) | `ASN1_get_object` | 实现 ASN1\_get\_object：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/asn1/asn1\_lib.c"，并访问全局量 LAB\_0006d2a2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6d388](0x6d388.c) | `ASN1_put_object` | 实现 ASN1\_put\_object：设置、写入或发送数据；操作全局量 LAB\_0006d3ba，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6d444](0x6d444.c) | `ASN1_put_eoc` | 实现 ASN1\_put\_eoc：设置、写入或发送数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d45c](0x6d45c.c) | `ASN1_object_size` | 实现 ASN1\_object\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，使用常量 0x7fffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d4a8](0x6d4a8.c) | `ASN1_STRING_set` | 实现 ASN1\_STRING\_set：设置、写入或发送数据；调用 strlen、CRYPTO\_realloc、ERR\_put\_error、memcpy，使用字符串 "crypto/asn1/asn1\_lib.c"，并访问全局量 LAB\_0006d4c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6d530](0x6d530.c) | `ASN1_STRING_copy` | 实现 ASN1\_STRING\_copy：复制、移动或整理数据；调用 ASN1\_STRING\_set，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d564](0x6d564.c) | `ASN1_STRING_set0` | 实现 ASN1\_STRING\_set0：设置、写入或发送数据；调用 CRYPTO\_free。 | 已确认（静态）、重点复核 | — |
| [0x6d584](0x6d584.c) | `ASN1_STRING_type_new` | 实现 ASN1\_STRING\_type\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/asn1/asn1\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d5c0](0x6d5c0.c) | `ASN1_STRING_new` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | — |
| [0x6d5c8](0x6d5c8.c) | `FUN_0006d5c8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d608](0x6d608.c) | `ASN1_STRING_free` | 实现 ASN1\_STRING\_free：清理、释放相关资源或注销对象；调用 FUN\_0006d5c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6d618](0x6d618.c) | `ASN1_STRING_dup` | 实现 ASN1\_STRING\_dup：处理相关业务逻辑；调用 ASN1\_STRING\_new、ASN1\_STRING\_copy、ASN1\_STRING\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d644](0x6d644.c) | `ASN1_STRING_clear_free` | 实现 ASN1\_STRING\_clear\_free：清理、释放相关资源或注销对象；调用 ASN1\_STRING\_free、OPENSSL\_cleanse，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6d670](0x6d670.c) | `ASN1_STRING_cmp` | 实现 ASN1\_STRING\_cmp：处理相关业务逻辑；调用 memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d690](0x6d690.c) | `ASN1_STRING_length` | 实现 ASN1\_STRING\_length：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d694](0x6d694.c) | `ASN1_STRING_length_set` | 实现 ASN1\_STRING\_length\_set：检查条件或比较数据并返回判断结果；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x6d698](0x6d698.c) | `ASN1_STRING_type` | 实现 ASN1\_STRING\_type：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d69c](0x6d69c.c) | `ASN1_STRING_get0_data` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x6d6a0](0x6d6a0.c) | `ASN1_STRING_data` | 实现 ASN1\_STRING\_data：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d6a4](0x6d6a4.c) | `ASN1_tag2str` | 实现 ASN1\_tag2str：处理相关业务逻辑；使用字符串 "(unknown)"，并访问全局量 PTR\_DAT\_001c6068，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6d6d0](0x6d6d0.c) | `FUN_0006d6d0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_puts、ASN1\_get\_object、BIO\_write、BIO\_printf、BIO\_indent，使用字符串 "BAD RECURSION DEPTH "，并访问全局量 LAB\_0006d8f2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6ded0](0x6ded0.c) | `ASN1_parse` | 实现 ASN1\_parse：解析输入并执行相应处理流程；调用 FUN\_0006d6d0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6deec](0x6deec.c) | `ASN1_parse_dump` | 实现 ASN1\_parse\_dump：解析输入并执行相应处理流程；调用 FUN\_0006d6d0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6df88](0x6df88.c) | `FUN_0006df88` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、OPENSSL\_sk\_new\_null、BIO\_gets、BIO\_free、strncmp，操作全局量 LAB\_0006e002、LAB\_0006e0cc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6e0e0](0x6e0e0.c) | `FUN_0006e0e0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_strdup、FUN\_000a5134、CRYPTO\_malloc、OPENSSL\_sk\_new、CRYPTO\_free，使用字符串 "crypto/asn1/asn\_mime.c"，并访问全局量 LAB\_0006e15e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6e1a4](0x6e1a4.c) | `FUN_0006e1a4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_strdup、FUN\_000a5134、CRYPTO\_malloc、OPENSSL\_sk\_push、CRYPTO\_free，使用字符串 "crypto/asn1/asn\_mime.c"，并访问全局量 LAB\_0006e210，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6e254](0x6e254.c) | `FUN_0006e254` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_f\_base64、BIO\_new、ERR\_put\_error、BIO\_push、ASN1\_item\_d2i\_bio，使用字符串 "crypto/asn1/asn\_mime.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6e320](0x6e320.c) | `FUN_0006e320` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_new、BIO\_gets、FUN\_000a5114、strlen、CARRY4，操作全局量 DAT\_0006df41、LAB\_0006e34a，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6e910](0x6e910.c) | `SMIME_read_ASN1` | 实现 SMIME\_read\_ASN1：查询、读取或获取所需数据；调用 FUN\_0006e320、ERR\_put\_error、OPENSSL\_sk\_find、OPENSSL\_sk\_value、OPENSSL\_sk\_pop\_free，使用字符串 "crypto/asn1/asn\_mime.c"，并访问全局量 LAB\_0006e2d0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6ec60](0x6ec60.c) | `SMIME_crlf_copy` | 实现 SMIME\_crlf\_copy：复制、移动或整理数据；调用 BIO\_f\_buffer、BIO\_new、BIO\_push、BIO\_read、BIO\_write，使用字符串 "Content-Type: text/plain\\r \\r "，并访问全局量 LAB\_0006eca0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6eda4](0x6eda4.c) | `i2d_ASN1_bio_stream` | 实现 i2d\_ASN1\_bio\_stream：处理相关业务逻辑；调用 BIO\_new\_NDEF、ERR\_put\_error、SMIME\_crlf\_copy、BIO\_ctrl、BIO\_pop，使用字符串 "crypto/asn1/asn\_mime.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6ee14](0x6ee14.c) | `PEM_write_bio_ASN1_stream` | 实现 PEM\_write\_bio\_ASN1\_stream：设置、写入或发送数据；调用 BIO\_printf、BIO\_f\_base64、BIO\_new、ERR\_put\_error、BIO\_push，使用字符串 "-----BEGIN %s----- "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6eea4](0x6eea4.c) | `SMIME_write_ASN1` | 实现 SMIME\_write\_ASN1：设置、写入或发送数据；调用 RAND\_bytes、SUB168、undefined1、VectorCompareGreaterThan、VectorAdd，使用字符串 "application/x-pkcs7-"，并访问全局量 LAB\_0006efb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6f4a4](0x6f4a4.c) | `SMIME_text` | 实现 SMIME\_text：处理相关业务逻辑；调用 FUN\_0006e320、ERR\_put\_error、OPENSSL\_sk\_find、OPENSSL\_sk\_value、OPENSSL\_sk\_pop\_free，使用字符串 "crypto/asn1/asn\_mime.c"，并访问全局量 LAB\_0006e2d0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6f5d4](0x6f5d4.c) | `FUN_0006f5d4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CONF\_imodule\_get\_value、NCONF\_get\_section、ERR\_put\_error、OPENSSL\_sk\_num、OPENSSL\_sk\_value，使用字符串 "crypto/asn1/asn\_moid.c"，并访问全局量 LAB\_0006f6ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6f70c](0x6f70c.c) | `ASN1_add_oid_module` | 将调用转交给 CONF\_module\_add。 | 已注释 | — |
| [0x6f72c](0x6f72c.c) | `FUN_0006f72c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CONF\_imodule\_get\_value、NCONF\_get\_section、ERR\_put\_error、OPENSSL\_sk\_num、OPENSSL\_sk\_value，使用字符串 "crypto/asn1/asn\_mstbl.c"，并访问全局量 LAB\_0006f876，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6f9b8](0x6f9b8.c) | `ASN1_add_stable_module` | 将调用转交给 CONF\_module\_add。 | 已注释 | — |
| [0x6f9d4](0x6f9d4.c) | `ASN1_item_pack` | 实现 ASN1\_item\_pack：转换、编码或序列化数据；调用 ASN1\_STRING\_new、ERR\_put\_error、CRYPTO\_free、ASN1\_item\_i2d、ASN1\_STRING\_free，使用字符串 "crypto/asn1/asn\_pack.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6fa88](0x6fa88.c) | `ASN1_item_unpack` | 实现 ASN1\_item\_unpack：处理相关业务逻辑；调用 ASN1\_item\_d2i、ERR\_put\_error，使用字符串 "crypto/asn1/asn\_pack.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6fae4](0x6fae4.c) | `FUN_0006fae4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_next、BIO\_gets，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6fb00](0x6fb00.c) | `FUN_0006fb00` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_next、BIO\_read，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6fd14](0x6fd14.c) | `FUN_0006fd14` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_get\_data、BIO\_next、BIO\_clear\_flags、BIO\_write、ASN1\_object\_size，操作全局量 LAB\_0006fe02，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6fefc](0x6fefc.c) | `BIO_f_asn1` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_001d63b8 的值。 | 已注释 | — |
| [0x6ff08](0x6ff08.c) | `BIO_asn1_set_prefix` | 实现 BIO\_asn1\_set\_prefix：设置、写入或发送数据；调用 BIO\_ctrl，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6ff24](0x6ff24.c) | `BIO_asn1_get_prefix` | 实现 BIO\_asn1\_get\_prefix：查询、读取或获取所需数据；调用 BIO\_ctrl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6ff48](0x6ff48.c) | `BIO_asn1_set_suffix` | 实现 BIO\_asn1\_set\_suffix：设置、写入或发送数据；调用 BIO\_ctrl，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6ff64](0x6ff64.c) | `BIO_asn1_get_suffix` | 实现 BIO\_asn1\_get\_suffix：查询、读取或获取所需数据；调用 BIO\_ctrl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70044](0x70044.c) | `FUN_00070044` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70124](0x70124.c) | `BIO_new_NDEF` | 实现 BIO\_new\_NDEF：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error、CRYPTO\_zalloc、BIO\_f\_asn1、BIO\_new、BIO\_push，使用字符串 "crypto/asn1/bio\_ndef.c"，并访问全局量 LAB\_00070088\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x70220](0x70220.c) | `d2i_PrivateKey` | 实现 d2i\_PrivateKey：处理相关业务逻辑；调用 EVP\_PKEY\_new、ERR\_put\_error、EVP\_PKEY\_set\_type、ENGINE\_finish、d2i\_PKCS8\_PRIV\_KEY\_INFO，使用字符串 "crypto/asn1/d2i\_pr.c"，并访问全局量 LAB\_000702a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x70318](0x70318.c) | `d2i_AutoPrivateKey` | 实现 d2i\_AutoPrivateKey：处理相关业务逻辑；调用 d2i\_ASN1\_SEQUENCE\_ANY、OPENSSL\_sk\_num、d2i\_PKCS8\_PRIV\_KEY\_INFO、OPENSSL\_sk\_pop\_free、ERR\_put\_error，使用字符串 "crypto/asn1/d2i\_pr.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x703ec](0x703ec.c) | `d2i_PublicKey` | 实现 d2i\_PublicKey：处理相关业务逻辑；调用 EVP\_PKEY\_new、ERR\_put\_error、EVP\_PKEY\_set\_type、EVP\_PKEY\_id、d2i\_DSAPublicKey，使用字符串 "crypto/asn1/d2i\_pu.c"，并访问全局量 LAB\_0007048c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x70510](0x70510.c) | `ASN1_TYPE_set_octetstring` | 实现 ASN1\_TYPE\_set\_octetstring：设置、写入或发送数据；调用 ASN1\_OCTET\_STRING\_new、ASN1\_OCTET\_STRING\_set、ASN1\_OCTET\_STRING\_free、ASN1\_TYPE\_set，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7054c](0x7054c.c) | `ASN1_TYPE_get_octetstring` | 实现 ASN1\_TYPE\_get\_octetstring：查询、读取或获取所需数据；调用 ASN1\_STRING\_get0\_data、ASN1\_STRING\_length、memcpy、ERR\_put\_error，使用字符串 "crypto/asn1/evp\_asn1.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x705a4](0x705a4.c) | `ASN1_TYPE_set_int_octetstring` | 实现 ASN1\_TYPE\_set\_int\_octetstring：设置、写入或发送数据；调用 ASN1\_TYPE\_pack\_sequence，操作全局量 DAT\_001c60e4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x705dc](0x705dc.c) | `ASN1_TYPE_get_int_octetstring` | 实现 ASN1\_TYPE\_get\_int\_octetstring：查询、读取或获取所需数据；调用 ASN1\_TYPE\_unpack\_sequence、ASN1\_STRING\_length、ASN1\_STRING\_get0\_data、memcpy、ERR\_put\_error，使用字符串 "crypto/asn1/evp\_asn1.c"，并访问全局量 DAT\_001c60e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x70660](0x70660.c) | `i2a_ASN1_INTEGER` | 实现 i2a\_ASN1\_INTEGER：处理相关业务逻辑；调用 BIO\_write，使用字符串 "00"，并访问全局量 DAT\_00174520，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x70754](0x70754.c) | `a2i_ASN1_INTEGER` | 实现 a2i\_ASN1\_INTEGER：处理相关业务逻辑；调用 BIO\_gets、ERR\_put\_error、CRYPTO\_free、FUN\_000a5114、CRYPTO\_clear\_realloc，使用字符串 "crypto/asn1/f\_int.c"，并访问全局量 LAB\_00070850，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x70954](0x70954.c) | `i2a_ASN1_ENUMERATED` | 实现 i2a\_ASN1\_ENUMERATED：处理相关业务逻辑；调用 BIO\_write，使用字符串 "00"，并访问全局量 DAT\_00174520，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x70958](0x70958.c) | `a2i_ASN1_ENUMERATED` | 实现 a2i\_ASN1\_ENUMERATED：处理相关业务逻辑；调用 a2i\_ASN1\_INTEGER，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70974](0x70974.c) | `i2a_ASN1_STRING` | 实现 i2a\_ASN1\_STRING：处理相关业务逻辑；调用 BIO\_write，使用字符串 "0123456789ABCDEF"，并访问全局量 DAT\_00174adc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x70a34](0x70a34.c) | `a2i_ASN1_STRING` | 实现 a2i\_ASN1\_STRING：处理相关业务逻辑；调用 BIO\_gets、FUN\_000a5114、ERR\_put\_error、CRYPTO\_free、CRYPTO\_realloc，使用字符串 "crypto/asn1/f\_string.c"，并访问全局量 LAB\_00070bc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x70c2c](0x70c2c.c) | `i2d_PrivateKey` | 实现 i2d\_PrivateKey：处理相关业务逻辑；调用 EVP\_PKEY2PKCS8、i2d\_PKCS8\_PRIV\_KEY\_INFO、PKCS8\_PRIV\_KEY\_INFO\_free、ERR\_put\_error，使用字符串 "crypto/asn1/i2d\_pr.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00070c3e） 按原厂 ELF（Thumb）反汇编至警告点：0x70c3e: 0x60c34 ldr r2, \[r3, #0x64\]；0x60c3e bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x70c80](0x70c80.c) | `i2d_PublicKey` | 实现 i2d\_PublicKey：处理相关业务逻辑；调用 EVP\_PKEY\_id、EVP\_PKEY\_get0\_DSA、i2d\_DSAPublicKey、EVP\_PKEY\_get0\_EC\_KEY、i2o\_ECPublicKey，使用字符串 "crypto/asn1/i2d\_pu.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70d78](0x70d78.c) | `d2i_NETSCAPE_CERT_SEQUENCE` | 实现 d2i\_NETSCAPE\_CERT\_SEQUENCE：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70d94](0x70d94.c) | `i2d_NETSCAPE_CERT_SEQUENCE` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x70da8](0x70da8.c) | `NETSCAPE_CERT_SEQUENCE_new` | 实现 NETSCAPE\_CERT\_SEQUENCE\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70dbc](0x70dbc.c) | `NETSCAPE_CERT_SEQUENCE_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x70dd0](0x70dd0.c) | `d2i_PBEPARAM` | 实现 d2i\_PBEPARAM：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70dec](0x70dec.c) | `i2d_PBEPARAM` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x70e00](0x70e00.c) | `PBEPARAM_new` | 实现 PBEPARAM\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70e14](0x70e14.c) | `PBEPARAM_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x70e28](0x70e28.c) | `PKCS5_pbe_set0_algor` | 实现 PKCS5\_pbe\_set0\_algor：设置、写入或发送数据；调用 PBEPARAM\_new、ERR\_put\_error、ASN1\_INTEGER\_set、CRYPTO\_malloc、RAND\_bytes，使用字符串 "crypto/asn1/p5\_pbe.c"，并访问全局量 LAB\_00070ec0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x70f58](0x70f58.c) | `PKCS5_pbe_set` | 实现 PKCS5\_pbe\_set：设置、写入或发送数据；调用 X509\_ALGOR\_new、ERR\_put\_error、PKCS5\_pbe\_set0\_algor、X509\_ALGOR\_free，使用字符串 "crypto/asn1/p5\_pbe.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70fb0](0x70fb0.c) | `d2i_PBE2PARAM` | 实现 d2i\_PBE2PARAM：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70fcc](0x70fcc.c) | `i2d_PBE2PARAM` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x70fe0](0x70fe0.c) | `PBE2PARAM_new` | 实现 PBE2PARAM\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x70ff4](0x70ff4.c) | `PBE2PARAM_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x71008](0x71008.c) | `d2i_PBKDF2PARAM` | 实现 d2i\_PBKDF2PARAM：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x71024](0x71024.c) | `i2d_PBKDF2PARAM` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x71038](0x71038.c) | `PBKDF2PARAM_new` | 实现 PBKDF2PARAM\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7104c](0x7104c.c) | `PBKDF2PARAM_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x71060](0x71060.c) | `PKCS5_pbkdf2_set` | 实现 PKCS5\_pbkdf2\_set：设置、写入或发送数据；调用 PBKDF2PARAM\_new、ASN1\_OCTET\_STRING\_new、CRYPTO\_malloc、RAND\_bytes、memcpy，使用字符串 "crypto/asn1/p5\_pbev2.c"，并访问全局量 LAB\_0007113a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71188](0x71188.c) | `PKCS5_pbe2_set_iv` | 实现 PKCS5\_pbe2\_set\_iv：设置、写入或发送数据；调用 EVP\_CIPHER\_type、ERR\_put\_error、PBE2PARAM\_new、OBJ\_nid2obj、ASN1\_TYPE\_new，使用字符串 "crypto/asn1/p5\_pbev2.c"，并访问全局量 LAB\_00071292，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71330](0x71330.c) | `PKCS5_pbe2_set` | 调用 PKCS5\_pbe2\_set\_iv 并返回其结果。 | 已注释 | — |
| [0x71348](0x71348.c) | `d2i_SCRYPT_PARAMS` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x71364](0x71364.c) | `i2d_SCRYPT_PARAMS` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0x71378](0x71378.c) | `SCRYPT_PARAMS_new` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x7138c](0x7138c.c) | `SCRYPT_PARAMS_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x713a0](0x713a0.c) | `PKCS5_pbe2_set_scrypt` | 实现 PKCS5\_pbe2\_set\_scrypt：设置、写入或发送数据；调用 ERR\_put\_error、EVP\_PBE\_scrypt、EVP\_CIPHER\_type、PBE2PARAM\_new、OBJ\_nid2obj，使用字符串 "crypto/asn1/p5\_scrypt.c"，并访问全局量 LAB\_00071576，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7166c](0x7166c.c) | `PKCS5_v2_scrypt_keyivgen` | 实现 PKCS5\_v2\_scrypt\_keyivgen：处理相关业务逻辑；调用 EVP\_CIPHER\_CTX\_cipher、ERR\_put\_error、ASN1\_TYPE\_unpack\_sequence、EVP\_CIPHER\_CTX\_key\_length、ASN1\_INTEGER\_get\_uint64，使用字符串 "crypto/asn1/p5\_scrypt.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71804](0x71804.c) | `FUN_00071804` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_cleanse，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x71818](0x71818.c) | `d2i_PKCS8_PRIV_KEY_INFO` | 实现 d2i\_PKCS8\_PRIV\_KEY\_INFO：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x71834](0x71834.c) | `i2d_PKCS8_PRIV_KEY_INFO` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x71848](0x71848.c) | `PKCS8_PRIV_KEY_INFO_new` | 实现 PKCS8\_PRIV\_KEY\_INFO\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7185c](0x7185c.c) | `PKCS8_PRIV_KEY_INFO_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x71870](0x71870.c) | `PKCS8_pkey_set0` | 实现 PKCS8\_pkey\_set0：设置、写入或发送数据；调用 ASN1\_INTEGER\_set、X509\_ALGOR\_set0、ASN1\_STRING\_set0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x718ac](0x718ac.c) | `PKCS8_pkey_get0` | 实现 PKCS8\_pkey\_get0：查询、读取或获取所需数据；调用 ASN1\_STRING\_get0\_data、ASN1\_STRING\_length，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x718dc](0x718dc.c) | `PKCS8_pkey_get0_attrs` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x718e0](0x718e0.c) | `PKCS8_pkey_add1_attr_by_NID` | 实现 PKCS8\_pkey\_add1\_attr\_by\_NID：设置、写入或发送数据；调用 X509at\_add1\_attr\_by\_NID，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x718f8](0x718f8.c) | `ASN1_BIT_STRING_name_print` | 实现 ASN1\_BIT\_STRING\_name\_print：输出日志或调试信息；调用 BIO\_printf、ASN1\_BIT\_STRING\_get\_bit、BIO\_puts，使用字符串 "%\*s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x71970](0x71970.c) | `ASN1_BIT_STRING_num_asc` | 实现 ASN1\_BIT\_STRING\_num\_asc：处理相关业务逻辑；调用 strcmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x719a4](0x719a4.c) | `ASN1_BIT_STRING_set_asc` | 实现 ASN1\_BIT\_STRING\_set\_asc：设置、写入或发送数据；调用 ASN1\_BIT\_STRING\_num\_asc、ASN1\_BIT\_STRING\_set\_bit，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x719d0](0x719d0.c) | `ASN1_buf_print` | 实现 ASN1\_buf\_print：输出日志或调试信息；调用 BIO\_puts、BIO\_indent、BIO\_printf、BIO\_write，使用字符串 " "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x71a70](0x71a70.c) | `ASN1_bn_print` | 实现 ASN1\_bn\_print：输出日志或调试信息；调用 BN\_is\_negative、BIO\_indent、BN\_is\_zero、BIO\_printf、BN\_num\_bits，使用字符串 "%s 0 "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x71bc0](0x71bc0.c) | `NETSCAPE_SPKI_print` | 实现 NETSCAPE\_SPKI\_print：输出日志或调试信息；调用 BIO\_printf、X509\_PUBKEY\_get0\_param、OBJ\_obj2nid、OBJ\_nid2ln、X509\_PUBKEY\_get，使用字符串 "Netscape SPKI: "，并访问全局量 DAT\_00174d80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71d10](0x71d10.c) | `FUN_00071d10` | 内部函数：作为内部辅助例程执行数据处理；调用 ASN1\_get\_object、ERR\_put\_error，使用字符串 "crypto/asn1/tasn\_dec.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x71e9c](0x71e9c.c) | `FUN_00071e9c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ERR\_put\_error、ASN1\_get\_object、BUF\_MEM\_grow\_clean、memcpy，使用字符串 "crypto/asn1/tasn\_dec.c"，并访问全局量 LAB\_00071f8c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7201c](0x7201c.c) | `FUN_0007201c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、FUN\_00071d10、ASN1\_get\_object、FUN\_00071e9c、BUF\_MEM\_grow\_clean，使用字符串 "crypto/asn1/tasn\_dec.c"，并访问全局量 LAB\_0007215e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x72720](0x72720.c) | `ASN1_tag2bit` | 实现 ASN1\_tag2bit：处理相关业务逻辑；操作全局量 DAT\_00174db8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x72738](0x72738.c) | `FUN_00072738` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、ERR\_put\_error、FUN\_0007201c、FUN\_00073010、FUN\_00071d10，使用字符串 "crypto/asn1/tasn\_dec.c"，并访问全局量 LAB\_0007278c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x72da8](0x72da8.c) | `FUN_00072da8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00072738、ERR\_put\_error、FUN\_00071d10、OPENSSL\_sk\_new\_null、OPENSSL\_sk\_num，使用字符串 "crypto/asn1/tasn\_dec.c"，并访问全局量 LAB\_00072f68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x73010](0x73010.c) | `FUN_00073010` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00072da8、ASN1\_get\_object、ERR\_put\_error，使用字符串 "crypto/asn1/tasn\_dec.c"，并访问全局量 LAB\_00073092，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x73260](0x73260.c) | `ASN1_item_ex_d2i` | 实现 ASN1\_item\_ex\_d2i：处理相关业务逻辑；调用 block、ASN1\_item\_ex\_new、FUN\_000760a0、FUN\_000762a0、FUN\_000746dc，使用字符串 "crypto/asn1/tasn\_dec.c"，并访问全局量 LAB\_000732ae，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x738f0](0x738f0.c) | `ASN1_item_d2i` | 实现 ASN1\_item\_d2i：处理相关业务逻辑；调用 ASN1\_item\_ex\_d2i，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73928](0x73928.c) | `FUN_00073928` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73944](0x73944.c) | `FUN_00073944` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00066c1c、FUN\_000660a4、ASN1\_put\_object、memcpy、ASN1\_put\_eoc，操作全局量 LAB\_0007396e、LAB\_00073bfa，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x73c3c](0x73c3c.c) | `ASN1_item_ex_i2d` | 实现 ASN1\_item\_ex\_i2d：处理相关业务逻辑；调用 block、FUN\_00073944、FUN\_00073f60、FUN\_000760a0、FUN\_000762a0，操作全局量 LAB\_00073d32、LAB\_00073dfc，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x73ed4](0x73ed4.c) | `ASN1_item_ndef_i2d` | 实现 ASN1\_item\_ndef\_i2d：处理相关业务逻辑；调用 ASN1\_item\_ex\_i2d、CRYPTO\_malloc、ERR\_put\_error，使用字符串 "crypto/asn1/tasn\_enc.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73f60](0x73f60.c) | `FUN_00073f60` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1\_item\_ex\_i2d、ASN1\_object\_size、ASN1\_put\_object、ASN1\_put\_eoc、OPENSSL\_sk\_num，使用字符串 "crypto/asn1/tasn\_enc.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x74364](0x74364.c) | `ASN1_item_i2d` | 实现 ASN1\_item\_i2d：处理相关业务逻辑；调用 ASN1\_item\_ex\_i2d、CRYPTO\_malloc、ERR\_put\_error，使用字符串 "crypto/asn1/tasn\_enc.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x743ec](0x743ec.c) | `FUN_000743ec` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1\_OBJECT\_free、CRYPTO\_free、FUN\_0006d5c8，按多分支选择处理路径，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00074406） 按原厂 ELF（Thumb）反汇编至警告点：0x74406: 0x643fc ldr r5, \[r5, #0x10\]；0x64400 mov r3, r5；0x64406 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x744c8](0x744c8.c) | `FUN_000744c8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、FUN\_000746dc、FUN\_000760b8、FUN\_00076188、FUN\_000762a8，操作全局量 LAB\_000745b6、LAB\_00074512，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007466e） 按原厂 ELF（Thumb）反汇编至警告点：0x7466e: 0x64664 ldr r3, \[r6, #8\]；0x6466e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x746c0](0x746c0.c) | `ASN1_item_free` | 实现 ASN1\_item\_free：清理、释放相关资源或注销对象；调用 FUN\_000744c8。 | 已确认（静态）、重点复核 | — |
| [0x746d4](0x746d4.c) | `ASN1_item_ex_free` | 将调用转交给 FUN\_000744c8。 | 已注释 | — |
| [0x746dc](0x746dc.c) | `FUN_000746dc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000744c8、OPENSSL\_sk\_num、OPENSSL\_sk\_value、OPENSSL\_sk\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7474c](0x7474c.c) | `FUN_0007474c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ\_nid2obj、CRYPTO\_malloc、ERR\_put\_error、ASN1\_STRING\_type\_new，使用字符串 "crypto/asn1/tasn\_new.c"，并访问全局量 LAB\_0007487a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00074776） 按原厂 ELF（Thumb）反汇编至警告点：0x74776: 0x6476a ldr r3, \[r3, #8\]；0x64776 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x748ec](0x748ec.c) | `FUN_000748ec` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000748f0、LAB\_00074926，按多分支选择处理路径，读写参数对象字段，使用常量 0x0007491e、0x0007492c、0x306。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007491e、0x0007492c） 按原厂 ELF（Thumb）反汇编至警告点：0x7491e: 0x64918 ldr r3, \[r3, #0xc\]；0x6491e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x7492c: 0x64926 ldr r3, \[r3, #0x10\]；0x6492c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x74944](0x74944.c) | `FUN_00074944` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、FUN\_000748ec、OPENSSL\_sk\_new\_null、ERR\_put\_error、CRYPTO\_zalloc，使用字符串 "crypto/asn1/tasn\_new.c"，并访问全局量 LAB\_00074a04，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x74b88](0x74b88.c) | `ASN1_item_ex_new` | 实现 ASN1\_item\_ex\_new：初始化、分配或创建对象并建立所需关联；调用 block、CRYPTO\_zalloc、FUN\_000760a8、FUN\_000760b8、CRYPTO\_free，使用字符串 "crypto/asn1/tasn\_new.c"，并访问全局量 LAB\_00074c18，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x74d7c](0x74d7c.c) | `ASN1_item_new` | 实现 ASN1\_item\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_ex\_new，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x74d98](0x74d98.c) | `FUN_00074d98` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_write、BIO\_puts、BIO\_printf，使用字符串 "(%s)"，并访问全局量 LAB\_00074df6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x74e6c](0x74e6c.c) | `FUN_00074e6c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00074d98、ASN1\_tag2str、BIO\_puts、i2s\_ASN1\_INTEGER、CRYPTO\_free，使用字符串 "BOOL ABSENT"，并访问全局量 LAB\_00074ec4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x75198](0x75198.c) | `FUN_00075198` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00074e6c、FUN\_00074d98、BIO\_puts、FUN\_000762a8、FUN\_000762a0，使用字符串 "{ "，并访问全局量 DAT\_00197ee4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x757cc](0x757cc.c) | `ASN1_PCTX_new` | 实现 ASN1\_PCTX\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/asn1/tasn\_prn.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75800](0x75800.c) | `ASN1_PCTX_free` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x75810](0x75810.c) | `ASN1_PCTX_get_flags` | 实现 ASN1\_PCTX\_get\_flags：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75814](0x75814.c) | `ASN1_PCTX_set_flags` | 实现 ASN1\_PCTX\_set\_flags：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x75818](0x75818.c) | `ASN1_PCTX_get_nm_flags` | 实现 ASN1\_PCTX\_get\_nm\_flags：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7581c](0x7581c.c) | `ASN1_PCTX_set_nm_flags` | 实现 ASN1\_PCTX\_set\_nm\_flags：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75820](0x75820.c) | `ASN1_PCTX_get_cert_flags` | 实现 ASN1\_PCTX\_get\_cert\_flags：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75824](0x75824.c) | `ASN1_PCTX_set_cert_flags` | 实现 ASN1\_PCTX\_set\_cert\_flags：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75828](0x75828.c) | `ASN1_PCTX_get_oid_flags` | 实现 ASN1\_PCTX\_get\_oid\_flags：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7582c](0x7582c.c) | `ASN1_PCTX_set_oid_flags` | 实现 ASN1\_PCTX\_set\_oid\_flags：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75830](0x75830.c) | `ASN1_PCTX_get_str_flags` | 实现 ASN1\_PCTX\_get\_str\_flags：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75834](0x75834.c) | `ASN1_PCTX_set_str_flags` | 实现 ASN1\_PCTX\_set\_str\_flags：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75838](0x75838.c) | `ASN1_item_print` | 实现 ASN1\_item\_print：输出日志或调试信息；调用 FUN\_00075198、FUN\_00074e6c、FUN\_00074d98、BIO\_puts、FUN\_000762a8，使用字符串 "{ "，并访问全局量 DAT\_001db810，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x75ae0](0x75ae0.c) | `ASN1_SCTX_new` | 实现 ASN1\_SCTX\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/asn1/tasn\_scn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75b18](0x75b18.c) | `ASN1_SCTX_free` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x75b28](0x75b28.c) | `ASN1_SCTX_get_item` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x75b2c](0x75b2c.c) | `ASN1_SCTX_get_template` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x75b30](0x75b30.c) | `ASN1_SCTX_get_flags` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x75b34](0x75b34.c) | `ASN1_SCTX_set_app_data` | 将 param\_2 写入 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x75b38](0x75b38.c) | `ASN1_SCTX_get_app_data` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x75b3c](0x75b3c.c) | `d2i_ASN1_OCTET_STRING` | 实现 d2i\_ASN1\_OCTET\_STRING：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75b58](0x75b58.c) | `i2d_ASN1_OCTET_STRING` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x75b6c](0x75b6c.c) | `ASN1_OCTET_STRING_new` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | — |
| [0x75b74](0x75b74.c) | `ASN1_OCTET_STRING_free` | 实现 ASN1\_OCTET\_STRING\_free：清理、释放相关资源或注销对象；调用 FUN\_0006d5c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75b78](0x75b78.c) | `d2i_ASN1_INTEGER` | 实现 d2i\_ASN1\_INTEGER：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75b94](0x75b94.c) | `i2d_ASN1_INTEGER` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x75ba8](0x75ba8.c) | `ASN1_INTEGER_new` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | — |
| [0x75bb0](0x75bb0.c) | `ASN1_INTEGER_free` | 实现 ASN1\_INTEGER\_free：清理、释放相关资源或注销对象；调用 FUN\_0006d5c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75bb4](0x75bb4.c) | `d2i_ASN1_ENUMERATED` | 实现 d2i\_ASN1\_ENUMERATED：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75bd0](0x75bd0.c) | `i2d_ASN1_ENUMERATED` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x75be4](0x75be4.c) | `ASN1_ENUMERATED_new` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | — |
| [0x75bec](0x75bec.c) | `ASN1_ENUMERATED_free` | 实现 ASN1\_ENUMERATED\_free：清理、释放相关资源或注销对象；调用 FUN\_0006d5c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75bf0](0x75bf0.c) | `d2i_ASN1_BIT_STRING` | 实现 d2i\_ASN1\_BIT\_STRING：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75c0c](0x75c0c.c) | `i2d_ASN1_BIT_STRING` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x75c20](0x75c20.c) | `ASN1_BIT_STRING_new` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | — |
| [0x75c28](0x75c28.c) | `ASN1_BIT_STRING_free` | 实现 ASN1\_BIT\_STRING\_free：清理、释放相关资源或注销对象；调用 FUN\_0006d5c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75c2c](0x75c2c.c) | `d2i_ASN1_UTF8STRING` | 实现 d2i\_ASN1\_UTF8STRING：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75c48](0x75c48.c) | `i2d_ASN1_UTF8STRING` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x75c5c](0x75c5c.c) | `ASN1_UTF8STRING_new` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | — |
| [0x75c64](0x75c64.c) | `ASN1_UTF8STRING_free` | 实现 ASN1\_UTF8STRING\_free：清理、释放相关资源或注销对象；调用 FUN\_0006d5c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75c68](0x75c68.c) | `d2i_ASN1_PRINTABLESTRING` | 实现 d2i\_ASN1\_PRINTABLESTRING：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75c84](0x75c84.c) | `i2d_ASN1_PRINTABLESTRING` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x75c98](0x75c98.c) | `ASN1_PRINTABLESTRING_new` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | — |
| [0x75ca0](0x75ca0.c) | `ASN1_PRINTABLESTRING_free` | 实现 ASN1\_PRINTABLESTRING\_free：清理、释放相关资源或注销对象；调用 FUN\_0006d5c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75ca4](0x75ca4.c) | `d2i_ASN1_T61STRING` | 实现 d2i\_ASN1\_T61STRING：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75cc0](0x75cc0.c) | `i2d_ASN1_T61STRING` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x75cd4](0x75cd4.c) | `ASN1_T61STRING_new` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | — |
| [0x75cdc](0x75cdc.c) | `ASN1_T61STRING_free` | 实现 ASN1\_T61STRING\_free：清理、释放相关资源或注销对象；调用 FUN\_0006d5c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75ce0](0x75ce0.c) | `d2i_ASN1_IA5STRING` | 实现 d2i\_ASN1\_IA5STRING：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75cfc](0x75cfc.c) | `i2d_ASN1_IA5STRING` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x75d10](0x75d10.c) | `ASN1_IA5STRING_new` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | — |
| [0x75d18](0x75d18.c) | `ASN1_IA5STRING_free` | 实现 ASN1\_IA5STRING\_free：清理、释放相关资源或注销对象；调用 FUN\_0006d5c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75d1c](0x75d1c.c) | `d2i_ASN1_GENERALSTRING` | 实现 d2i\_ASN1\_GENERALSTRING：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75d38](0x75d38.c) | `i2d_ASN1_GENERALSTRING` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x75d4c](0x75d4c.c) | `ASN1_GENERALSTRING_new` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | — |
| [0x75d54](0x75d54.c) | `ASN1_GENERALSTRING_free` | 实现 ASN1\_GENERALSTRING\_free：清理、释放相关资源或注销对象；调用 FUN\_0006d5c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75d58](0x75d58.c) | `d2i_ASN1_UTCTIME` | 实现 d2i\_ASN1\_UTCTIME：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75d74](0x75d74.c) | `i2d_ASN1_UTCTIME` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x75d88](0x75d88.c) | `ASN1_UTCTIME_new` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | — |
| [0x75d90](0x75d90.c) | `ASN1_UTCTIME_free` | 实现 ASN1\_UTCTIME\_free：清理、释放相关资源或注销对象；调用 FUN\_0006d5c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75d94](0x75d94.c) | `d2i_ASN1_GENERALIZEDTIME` | 实现 d2i\_ASN1\_GENERALIZEDTIME：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75db0](0x75db0.c) | `i2d_ASN1_GENERALIZEDTIME` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x75dc4](0x75dc4.c) | `ASN1_GENERALIZEDTIME_new` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | — |
| [0x75dcc](0x75dcc.c) | `ASN1_GENERALIZEDTIME_free` | 实现 ASN1\_GENERALIZEDTIME\_free：清理、释放相关资源或注销对象；调用 FUN\_0006d5c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75dd0](0x75dd0.c) | `d2i_ASN1_VISIBLESTRING` | 实现 d2i\_ASN1\_VISIBLESTRING：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75dec](0x75dec.c) | `i2d_ASN1_VISIBLESTRING` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x75e00](0x75e00.c) | `ASN1_VISIBLESTRING_new` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | — |
| [0x75e08](0x75e08.c) | `ASN1_VISIBLESTRING_free` | 实现 ASN1\_VISIBLESTRING\_free：清理、释放相关资源或注销对象；调用 FUN\_0006d5c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75e0c](0x75e0c.c) | `d2i_ASN1_UNIVERSALSTRING` | 实现 d2i\_ASN1\_UNIVERSALSTRING：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75e28](0x75e28.c) | `i2d_ASN1_UNIVERSALSTRING` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x75e3c](0x75e3c.c) | `ASN1_UNIVERSALSTRING_new` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | — |
| [0x75e44](0x75e44.c) | `ASN1_UNIVERSALSTRING_free` | 实现 ASN1\_UNIVERSALSTRING\_free：清理、释放相关资源或注销对象；调用 FUN\_0006d5c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75e48](0x75e48.c) | `d2i_ASN1_BMPSTRING` | 实现 d2i\_ASN1\_BMPSTRING：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75e64](0x75e64.c) | `i2d_ASN1_BMPSTRING` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x75e78](0x75e78.c) | `ASN1_BMPSTRING_new` | 调用 ASN1\_STRING\_type\_new 并返回其结果。 | 已注释 | — |
| [0x75e80](0x75e80.c) | `ASN1_BMPSTRING_free` | 实现 ASN1\_BMPSTRING\_free：清理、释放相关资源或注销对象；调用 FUN\_0006d5c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75e84](0x75e84.c) | `d2i_ASN1_NULL` | 实现 d2i\_ASN1\_NULL：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75ea0](0x75ea0.c) | `i2d_ASN1_NULL` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x75eb4](0x75eb4.c) | `ASN1_NULL_new` | 实现 ASN1\_NULL\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75ec8](0x75ec8.c) | `ASN1_NULL_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x75edc](0x75edc.c) | `d2i_ASN1_TYPE` | 实现 d2i\_ASN1\_TYPE：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75ef8](0x75ef8.c) | `i2d_ASN1_TYPE` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x75f0c](0x75f0c.c) | `ASN1_TYPE_new` | 实现 ASN1\_TYPE\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75f20](0x75f20.c) | `ASN1_TYPE_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x75f34](0x75f34.c) | `d2i_ASN1_PRINTABLE` | 实现 d2i\_ASN1\_PRINTABLE：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75f50](0x75f50.c) | `i2d_ASN1_PRINTABLE` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x75f64](0x75f64.c) | `ASN1_PRINTABLE_new` | 实现 ASN1\_PRINTABLE\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75f78](0x75f78.c) | `ASN1_PRINTABLE_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x75f8c](0x75f8c.c) | `d2i_DISPLAYTEXT` | 实现 d2i\_DISPLAYTEXT：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75fa8](0x75fa8.c) | `i2d_DISPLAYTEXT` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x75fbc](0x75fbc.c) | `DISPLAYTEXT_new` | 实现 DISPLAYTEXT\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x75fd0](0x75fd0.c) | `DISPLAYTEXT_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x75fe4](0x75fe4.c) | `d2i_DIRECTORYSTRING` | 实现 d2i\_DIRECTORYSTRING：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76000](0x76000.c) | `i2d_DIRECTORYSTRING` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x76014](0x76014.c) | `DIRECTORYSTRING_new` | 实现 DIRECTORYSTRING\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76028](0x76028.c) | `DIRECTORYSTRING_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x7603c](0x7603c.c) | `d2i_ASN1_SEQUENCE_ANY` | 实现 d2i\_ASN1\_SEQUENCE\_ANY：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76058](0x76058.c) | `i2d_ASN1_SEQUENCE_ANY` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x7606c](0x7606c.c) | `d2i_ASN1_SET_ANY` | 实现 d2i\_ASN1\_SET\_ANY：设置、写入或发送数据；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76088](0x76088.c) | `i2d_ASN1_SET_ANY` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x760a0](0x760a0.c) | `FUN_000760a0` | 返回表达式 \*(undefined4 \*)(\*param\_1 + \*(int \*)(param\_2 + 4)) 的值。 | 已注释 | — |
| [0x760a8](0x760a8.c) | `FUN_000760a8` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x760b8](0x760b8.c) | `FUN_000760b8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 DataMemoryBarrier、CRYPTO\_THREAD\_lock\_new、ERR\_put\_error、ExclusiveAccess、hasExclusiveAccess，使用字符串 "crypto/asn1/tasn\_utl.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x76158](0x76158.c) | `FUN_00076158` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76188](0x76188.c) | `FUN_00076188` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x761cc](0x761cc.c) | `FUN_000761cc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free、CRYPTO\_malloc、ERR\_put\_error、memcpy，使用字符串 "crypto/asn1/tasn\_utl.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76258](0x76258.c) | `FUN_00076258` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x762a0](0x762a0.c) | `FUN_000762a0` | 返回表达式 \*param\_1 + \*(int \*)(param\_2 + 8) 的值。 | 已注释 | — |
| [0x762a8](0x762a8.c) | `FUN_000762a8` | 内部函数：作为内部辅助例程执行数据处理；调用 OBJ\_obj2nid、ASN1\_INTEGER\_get、ERR\_put\_error，使用字符串 "crypto/asn1/tasn\_utl.c"，并访问全局量 LAB\_00076322，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x76340](0x76340.c) | `d2i_X509_ALGOR` | 实现 d2i\_X509\_ALGOR：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7635c](0x7635c.c) | `i2d_X509_ALGOR` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x76370](0x76370.c) | `X509_ALGOR_new` | 实现 X509\_ALGOR\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76384](0x76384.c) | `X509_ALGOR_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x76398](0x76398.c) | `d2i_X509_ALGORS` | 实现 d2i\_X509\_ALGORS：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x763b4](0x763b4.c) | `i2d_X509_ALGORS` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x763c8](0x763c8.c) | `X509_ALGOR_dup` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x763e0](0x763e0.c) | `X509_ALGOR_set0` | 实现 X509\_ALGOR\_set0：设置、写入或发送数据；调用 ASN1\_OBJECT\_free、ASN1\_TYPE\_free、ASN1\_TYPE\_new、ASN1\_TYPE\_set，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76438](0x76438.c) | `X509_ALGOR_get0` | 实现 X509\_ALGOR\_get0：查询、读取或获取所需数据；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7647c](0x7647c.c) | `X509_ALGOR_set_md` | 实现 X509\_ALGOR\_set\_md：设置、写入或发送数据；调用 EVP\_MD\_type、OBJ\_nid2obj、X509\_ALGOR\_set0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x764a8](0x764a8.c) | `X509_ALGOR_cmp` | 实现 X509\_ALGOR\_cmp：处理相关业务逻辑；调用 OBJ\_cmp、ASN1\_TYPE\_cmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x764d0](0x764d0.c) | `FUN_000764d0` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_num\_bits、BN\_bn2bin，操作全局量 LAB\_000764f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7651c](0x7651c.c) | `FUN_0007651c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_clear\_free、BN\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7653c](0x7653c.c) | `FUN_0007653c` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_new，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76550](0x76550.c) | `FUN_00076550` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_secure\_new，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76564](0x76564.c) | `FUN_00076564` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_print、BIO\_puts，使用字符串 " "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7658c](0x7658c.c) | `FUN_0007658c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_secure\_new、BN\_new、BN\_bin2bn、BN\_clear\_free、BN\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x765e0](0x765e0.c) | `FUN_000765e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_new、BN\_bin2bn、BN\_clear\_free、BN\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76628](0x76628.c) | `X509_INFO_new` | 实现 X509\_INFO\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/asn1/x\_info.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7665c](0x7665c.c) | `X509_INFO_free` | 实现 X509\_INFO\_free：清理、释放相关资源或注销对象；调用 X509\_free、X509\_CRL\_free、X509\_PKEY\_free、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x76720](0x76720.c) | `FUN_00076720` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00067b20，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76b8c](0x76b8c.c) | `X509_PKEY_free` | 实现 X509\_PKEY\_free：清理、释放相关资源或注销对象；调用 X509\_ALGOR\_free、ASN1\_OCTET\_STRING\_free、EVP\_PKEY\_free、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x76bd0](0x76bd0.c) | `X509_PKEY_new` | 实现 X509\_PKEY\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、X509\_ALGOR\_new、ASN1\_OCTET\_STRING\_new、X509\_PKEY\_free、ERR\_put\_error，使用字符串 "crypto/asn1/x\_pkey.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76c28](0x76c28.c) | `d2i_X509_SIG` | 实现 d2i\_X509\_SIG：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76c44](0x76c44.c) | `i2d_X509_SIG` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x76c58](0x76c58.c) | `X509_SIG_new` | 实现 X509\_SIG\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76c6c](0x76c6c.c) | `X509_SIG_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x76c80](0x76c80.c) | `X509_SIG_get0` | 实现 X509\_SIG\_get0：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76c90](0x76c90.c) | `X509_SIG_getm` | 实现 X509\_SIG\_getm：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76ca0](0x76ca0.c) | `d2i_NETSCAPE_SPKAC` | 实现 d2i\_NETSCAPE\_SPKAC：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76cbc](0x76cbc.c) | `i2d_NETSCAPE_SPKAC` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x76cd0](0x76cd0.c) | `NETSCAPE_SPKAC_new` | 实现 NETSCAPE\_SPKAC\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76ce4](0x76ce4.c) | `NETSCAPE_SPKAC_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x76cf8](0x76cf8.c) | `d2i_NETSCAPE_SPKI` | 实现 d2i\_NETSCAPE\_SPKI：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76d14](0x76d14.c) | `i2d_NETSCAPE_SPKI` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x76d28](0x76d28.c) | `NETSCAPE_SPKI_new` | 实现 NETSCAPE\_SPKI\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76d3c](0x76d3c.c) | `NETSCAPE_SPKI_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x76d50](0x76d50.c) | `d2i_X509_VAL` | 实现 d2i\_X509\_VAL：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76d6c](0x76d6c.c) | `i2d_X509_VAL` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x76d80](0x76d80.c) | `X509_VAL_new` | 实现 X509\_VAL\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76d94](0x76d94.c) | `X509_VAL_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x76da8](0x76da8.c) | `ASYNC_is_capable` | 实现 ASYNC\_is\_capable：检查条件或比较数据并返回判断结果；调用 getcontext，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76dc4](0x76dc4.c) | `FUN_00076dc4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x76dc8](0x76dc8.c) | `FUN_00076dc8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 getcontext、CRYPTO\_malloc、makecontext，使用字符串 "crypto/async/arch/async\_posix.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76e30](0x76e30.c) | `FUN_00076e30` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76e4c](0x76e4c.c) | `FUN_00076e4c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_setjmp、\_longjmp、setcontext，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76e88](0x76e88.c) | `FUN_00076e88` | 将调用转交给 CRYPTO\_THREAD\_get\_local。 | 已注释 | — |
| [0x76e94](0x76e94.c) | `FUN_00076e94` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00076e88、FUN\_00076e4c、ERR\_put\_error，使用字符串 "crypto/async/async.c"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76ee4](0x76ee4.c) | `ASYNC_pause_job` | 实现 ASYNC\_pause\_job：处理相关业务逻辑；调用 FUN\_00076e88、FUN\_00076e4c、ERR\_put\_error、FUN\_000777f8，使用字符串 "crypto/async/async.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x76f44](0x76f44.c) | `FUN_00076f44` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_THREAD\_init\_local、CRYPTO\_THREAD\_cleanup\_local，操作全局量 DAT\_001dc930、DAT\_001dc934，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x76f78](0x76f78.c) | `FUN_00076f78` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_THREAD\_cleanup\_local，操作全局量 DAT\_001dc930、DAT\_001dc934。 | 已确认（静态）、重点复核 | — |
| [0x76f94](0x76f94.c) | `ASYNC_init_thread` | 实现 ASYNC\_init\_thread：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error、OPENSSL\_init\_crypto、FUN\_001138fc、CRYPTO\_zalloc、OPENSSL\_sk\_new\_reserve，使用字符串 "crypto/async/async.c"，并访问全局量 DAT\_001dc934，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7714c](0x7714c.c) | `ASYNC_start_job` | 实现 ASYNC\_start\_job：初始化、分配或创建对象并建立所需关联；调用 OPENSSL\_init\_crypto、FUN\_00076e88、CRYPTO\_THREAD\_get\_local、ASYNC\_init\_thread、OPENSSL\_sk\_pop，使用字符串 "crypto/async/async.c"，并访问全局量 LAB\_0007717e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x774a8](0x774a8.c) | `FUN_000774a8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_THREAD\_get\_local、OPENSSL\_sk\_pop、CRYPTO\_free、FUN\_00076e30、OPENSSL\_sk\_free，使用字符串 "crypto/async/async.c"，并访问全局量 DAT\_001dc934，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x77554](0x77554.c) | `ASYNC_cleanup_thread` | 实现 ASYNC\_cleanup\_thread：清理、释放相关资源或注销对象；调用 OPENSSL\_init\_crypto、FUN\_000774a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x77570](0x77570.c) | `ASYNC_get_current_job` | 实现 ASYNC\_get\_current\_job：查询、读取或获取所需数据；调用 OPENSSL\_init\_crypto、FUN\_00076e88，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x77590](0x77590.c) | `ASYNC_get_wait_ctx` | 读取并返回 param\_1 偏移 0x488 处的字段。 | 已注释 | — |
| [0x77598](0x77598.c) | `ASYNC_block_pause` | 实现 ASYNC\_block\_pause：处理相关业务逻辑；调用 OPENSSL\_init\_crypto、FUN\_00076e88，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x775c8](0x775c8.c) | `ASYNC_unblock_pause` | 实现 ASYNC\_unblock\_pause：处理相关业务逻辑；调用 OPENSSL\_init\_crypto、FUN\_00076e88，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x775fc](0x775fc.c) | `ERR_load_ASYNC_strings` | 实现 ERR\_load\_ASYNC\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001c66fc、DAT\_001c673c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7762c](0x7762c.c) | `ASYNC_WAIT_CTX_new` | 将调用转交给 CRYPTO\_zalloc。 | 已注释 | — |
| [0x7763c](0x7763c.c) | `ASYNC_WAIT_CTX_free` | 实现 ASYNC\_WAIT\_CTX\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x77688](0x77688.c) | `ASYNC_WAIT_CTX_set_wait_fd` | 实现 ASYNC\_WAIT\_CTX\_set\_wait\_fd：执行同步、等待或加解锁操作；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/async/async\_wait.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x776e4](0x776e4.c) | `ASYNC_WAIT_CTX_get_fd` | 实现 ASYNC\_WAIT\_CTX\_get\_fd：执行同步、等待或加解锁操作；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x77710](0x77710.c) | `ASYNC_WAIT_CTX_get_all_fds` | 实现 ASYNC\_WAIT\_CTX\_get\_all\_fds：执行同步、等待或加解锁操作；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x77738](0x77738.c) | `ASYNC_WAIT_CTX_get_changed_fds` | 实现 ASYNC\_WAIT\_CTX\_get\_changed\_fds：执行同步、等待或加解锁操作；操作全局量 LAB\_00077770，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77790](0x77790.c) | `ASYNC_WAIT_CTX_clear_fd` | 实现 ASYNC\_WAIT\_CTX\_clear\_fd：清理、释放相关资源或注销对象；调用 CRYPTO\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x777f8](0x777f8.c) | `FUN_000777f8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x77870](0x77870.c) | `BF_cfb64_encrypt` | 实现 BF\_cfb64\_encrypt：转换、编码或序列化数据；调用 vrev、BF\_encrypt，操作全局量 LAB\_00077978，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x77984](0x77984.c) | `BF_options` | 实现 BF\_options：处理相关业务逻辑；调用 blowfish，使用字符串 "blowfish(ptr)"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x77990](0x77990.c) | `BF_ecb_encrypt` | 实现 BF\_ecb\_encrypt：转换、编码或序列化数据；调用 vrev、BF\_decrypt、BF\_encrypt，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x779d8](0x779d8.c) | `BF_encrypt` | 实现 BF\_encrypt：转换、编码或序列化数据；使用常量 0xffffff、0x100、0xffff。 | 已确认（静态）、重点复核 | — |
| [0x77d6c](0x77d6c.c) | `BF_decrypt` | 实现 BF\_decrypt：处理相关业务逻辑；使用常量 0xffffff、0x100、0xffff。 | 已确认（静态）、重点复核 | — |
| [0x78100](0x78100.c) | `BF_cbc_encrypt` | 实现 BF\_cbc\_encrypt：转换、编码或序列化数据；调用 BF\_decrypt、vrev、BF\_encrypt、CONCAT17、CONCAT16，操作全局量 LAB\_0007832c、LAB\_00078318，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x78458](0x78458.c) | `BF_ofb64_encrypt` | 实现 BF\_ofb64\_encrypt：转换、编码或序列化数据；调用 BF\_encrypt，操作全局量 LAB\_000784ee，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x78528](0x78528.c) | `BF_set_key` | 实现 BF\_set\_key：设置、写入或发送数据；调用 memcpy、BF\_encrypt，操作全局量 DAT\_001753c0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x785d8](0x785d8.c) | `BIO_ADDR_new` | 实现 BIO\_ADDR\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/bio/b\_addr.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78610](0x78610.c) | `BIO_ADDR_free` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x78620](0x78620.c) | `BIO_ADDR_clear` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x78634](0x78634.c) | `FUN_00078634` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7868c](0x7868c.c) | `BIO_ADDR_rawmake` | 实现 BIO\_ADDR\_rawmake：处理相关业务逻辑；调用 memset、strncpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7871c](0x7871c.c) | `BIO_ADDR_family` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x78720](0x78720.c) | `BIO_ADDR_rawaddress` | 实现 BIO\_ADDR\_rawaddress：处理相关业务逻辑；调用 strlen、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78768](0x78768.c) | `BIO_ADDR_rawport` | 实现 BIO\_ADDR\_rawport：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7877c](0x7877c.c) | `BIO_ADDR_path_string` | 实现 BIO\_ADDR\_path\_string：处理相关业务逻辑；调用 CRYPTO\_strdup，使用字符串 "crypto/bio/b\_addr.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78798](0x78798.c) | `FUN_00078798` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x7879c](0x7879c.c) | `FUN_0007879c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x787a0](0x787a0.c) | `FUN_000787a0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x787bc](0x787bc.c) | `FUN_000787bc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、FUN\_00078798、FUN\_000787a0、getnameinfo、\_\_errno\_location，使用字符串 "crypto/bio/b\_addr.c"，并访问全局量 LAB\_0007885e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78984](0x78984.c) | `BIO_ADDR_hostname_string` | 实现 BIO\_ADDR\_hostname\_string：处理相关业务逻辑；调用 BIO\_sock\_init、FUN\_000787bc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x789b4](0x789b4.c) | `BIO_ADDR_service_string` | 实现 BIO\_ADDR\_service\_string：处理相关业务逻辑；调用 BIO\_sock\_init、FUN\_000787bc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x789e4](0x789e4.c) | `BIO_ADDRINFO_next` | 实现 BIO\_ADDRINFO\_next：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x789ec](0x789ec.c) | `BIO_ADDRINFO_family` | 实现 BIO\_ADDRINFO\_family：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x789f4](0x789f4.c) | `BIO_ADDRINFO_socktype` | 实现 BIO\_ADDRINFO\_socktype：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x789fc](0x789fc.c) | `BIO_ADDRINFO_protocol` | 实现 BIO\_ADDRINFO\_protocol：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78a30](0x78a30.c) | `BIO_ADDRINFO_address` | 实现 BIO\_ADDRINFO\_address：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78a38](0x78a38.c) | `BIO_ADDRINFO_free` | 实现 BIO\_ADDRINFO\_free：清理、释放相关资源或注销对象；调用 freeaddrinfo、CRYPTO\_free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x78a78](0x78a78.c) | `BIO_parse_hostserv` | 实现 BIO\_parse\_hostserv：解析输入并执行相应处理流程；调用 strchr、strlen、ERR\_put\_error、CRYPTO\_strndup、strrchr，使用字符串 "crypto/bio/b\_addr.c"，并访问全局量 LAB\_00078abc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78bd4](0x78bd4.c) | `BIO_lookup_ex` | 实现 BIO\_lookup\_ex：查询、读取或获取所需数据；调用 strlen、CRYPTO\_zalloc、ERR\_put\_error、BIO\_ADDR\_new、BIO\_ADDR\_rawmake，使用字符串 "crypto/bio/b\_addr.c"，并访问全局量 LAB\_00078c0c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x78d50](0x78d50.c) | `BIO_lookup` | 将调用转交给 BIO\_lookup\_ex，不传入参数。 | 已注释 | — |
| [0x78d84](0x78d84.c) | `BIO_dump_indent_cb` | 实现 BIO\_dump\_indent\_cb：输出日志或调试信息；调用 FUN\_001714d8、BIO\_snprintf，使用字符串 "%\*s%04x -"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x78f90](0x78f90.c) | `BIO_dump_cb` | 调用 BIO\_dump\_indent\_cb 并返回其结果。 | 已注释 | — |
| [0x78fa0](0x78fa0.c) | `BIO_dump_fp` | 调用 BIO\_dump\_cb 并返回其结果。 | 已注释 | — |
| [0x78fbc](0x78fbc.c) | `BIO_dump_indent_fp` | 调用 BIO\_dump\_indent\_cb 并返回其结果。 | 已注释 | — |
| [0x78fe0](0x78fe0.c) | `BIO_dump` | 调用 BIO\_dump\_cb 并返回其结果。 | 已注释 | — |
| [0x78ffc](0x78ffc.c) | `BIO_dump_indent` | 调用 BIO\_dump\_indent\_cb 并返回其结果。 | 已注释 | — |
| [0x79020](0x79020.c) | `BIO_hex_string` | 实现 BIO\_hex\_string：处理相关业务逻辑；调用 BIO\_printf、FUN\_0017176c，使用字符串 "%02X:"，并访问全局量 LAB\_00079070，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x790d8](0x790d8.c) | `FUN_000790d8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、ERR\_put\_error、memcpy、CRYPTO\_realloc，使用字符串 "crypto/bio/b\_print.c"，并访问全局量 LAB\_00079104，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x791d0](0x791d0.c) | `FUN_000791d0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 VectorShiftRight、FUN\_00171828、strlen、CRYPTO\_realloc、CRYPTO\_malloc，使用字符串 "0x"，并访问全局量 LAB\_000793de，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x795c4](0x795c4.c) | `FUN_000795c4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 NAN、VectorUnsignedToFloat、VectorSignedToFloat、CRYPTO\_realloc、CRYPTO\_malloc，使用字符串 "012345678901234567890123456789012345678901234…"，并访问全局量 LAB\_00079bea，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x79e20](0x79e20.c) | `FUN_00079e20` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000790d8、FUN\_000a5114、FUN\_000795c4、VectorShiftRight、FUN\_000791d0，使用字符串 "&lt;NULL&gt;"，并访问全局量 LAB\_00079e5c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7b18c](0x7b18c.c) | `BIO_vprintf` | 实现 BIO\_vprintf：处理相关业务逻辑；调用 FUN\_00079e20、CRYPTO\_free、BIO\_write，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b21c](0x7b21c.c) | `BIO_printf` | 实现 BIO\_printf：处理相关业务逻辑；调用 BIO\_vprintf，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b238](0x7b238.c) | `BIO_vsnprintf` | 实现 BIO\_vsnprintf：处理相关业务逻辑；调用 FUN\_00079e20，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b26c](0x7b26c.c) | `BIO_snprintf` | 实现 BIO\_snprintf：处理相关业务逻辑；调用 BIO\_vsnprintf，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b288](0x7b288.c) | `BIO_sock_error` | 实现 BIO\_sock\_error：输出日志或调试信息；调用 getsockopt、\_\_errno\_location，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b2b4](0x7b2b4.c) | `BIO_gethostbyname` | 调用 gethostbyname 并返回其结果。 | 已注释 | — |
| [0x7b2b8](0x7b2b8.c) | `BIO_sock_init` | 直接返回常量 1。 | 已注释 | — |
| [0x7b2bc](0x7b2bc.c) | `BIO_get_host_ip` | 实现 BIO\_get\_host\_ip：查询、读取或获取所需数据；调用 BIO\_sock\_init、BIO\_lookup、ERR\_add\_error\_data、BIO\_ADDRINFO\_family、BIO\_ADDRINFO\_address，使用字符串 "host="，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b368](0x7b368.c) | `BIO_get_port` | 实现 BIO\_get\_port：查询、读取或获取所需数据；调用 ERR\_put\_error、BIO\_sock\_init、BIO\_lookup、ERR\_add\_error\_data、BIO\_ADDRINFO\_family，使用字符串 "crypto/bio/b\_sock.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b424](0x7b424.c) | `FUN_0007b424` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x7b428](0x7b428.c) | `BIO_socket_ioctl` | 实现 BIO\_socket\_ioctl：处理相关业务逻辑；调用 ioctl、\_\_errno\_location、ERR\_put\_error，使用字符串 "crypto/bio/b\_sock.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b45c](0x7b45c.c) | `BIO_get_accept_socket` | 实现 BIO\_get\_accept\_socket：查询、读取或获取所需数据；调用 BIO\_parse\_hostserv、BIO\_sock\_init、BIO\_lookup、BIO\_ADDRINFO\_family、BIO\_ADDRINFO\_socktype，操作全局量 LAB\_0007b49a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b514](0x7b514.c) | `BIO_accept` | 实现 BIO\_accept：处理相关业务逻辑；调用 BIO\_accept\_ex、BIO\_sock\_should\_retry、\_\_errno\_location、ERR\_put\_error、BIO\_ADDR\_hostname\_string，使用字符串 "crypto/bio/b\_sock.c"，并访问全局量 LAB\_0007b570，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7b62c](0x7b62c.c) | `BIO_set_tcp_ndelay` | 实现 BIO\_set\_tcp\_ndelay：设置、写入或发送数据；调用 setsockopt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b64c](0x7b64c.c) | `BIO_socket_nbio` | 实现 BIO\_socket\_nbio：处理相关业务逻辑；调用 BIO\_socket\_ioctl，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b66c](0x7b66c.c) | `BIO_sock_info` | 实现 BIO\_sock\_info：处理相关业务逻辑；调用 FUN\_0007879c、getsockname、\_\_errno\_location、ERR\_put\_error，使用字符串 "crypto/bio/b\_sock.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b700](0x7b700.c) | `BIO_socket` | 实现 BIO\_socket：处理相关业务逻辑；调用 BIO\_sock\_init、socket、\_\_errno\_location、ERR\_put\_error，使用字符串 "crypto/bio/b\_sock2.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b75c](0x7b75c.c) | `BIO_connect` | 实现 BIO\_connect：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error、BIO\_socket\_nbio、setsockopt、\_\_errno\_location、FUN\_00078798，使用字符串 "crypto/bio/b\_sock2.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7b890](0x7b890.c) | `BIO_bind` | 实现 BIO\_bind：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error、setsockopt、\_\_errno\_location、FUN\_00078798、FUN\_000787a0，使用字符串 "crypto/bio/b\_sock2.c"，并访问全局量 LAB\_0007b8f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7b948](0x7b948.c) | `BIO_listen` | 实现 BIO\_listen：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error、getsockopt、BIO\_socket\_nbio、setsockopt、\_\_errno\_location，使用字符串 "crypto/bio/b\_sock2.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7bb1c](0x7bb1c.c) | `BIO_accept_ex` | 实现 BIO\_accept\_ex：处理相关业务逻辑；调用 FUN\_0007879c、accept、BIO\_sock\_should\_retry、\_\_errno\_location、ERR\_put\_error，使用字符串 "crypto/bio/b\_sock2.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7bb98](0x7bb98.c) | `BIO_closesocket` | 实现 BIO\_closesocket：处理相关业务逻辑；调用 close，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7bbb0](0x7bbb0.c) | `FUN_0007bbb0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、CRYPTO\_malloc、CRYPTO\_free，使用字符串 "crypto/bio/bf\_buff.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7bc2c](0x7bc2c.c) | `FUN_0007bc2c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_clear\_flags、BIO\_read、BIO\_copy\_next\_retry，操作全局量 LAB\_0007bcb8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7bcec](0x7bcec.c) | `FUN_0007bcec` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_clear\_flags、memcpy、BIO\_read、BIO\_copy\_next\_retry，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c26c](0x7c26c.c) | `FUN_0007c26c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7c3bc](0x7c3bc.c) | `FUN_0007c3bc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、BIO\_clear\_flags、memcpy、BIO\_write、BIO\_copy\_next\_retry，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c3d8](0x7c3d8.c) | `BIO_f_buffer` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_001d6708 的值。 | 已注释 | — |
| [0x7c5b4](0x7c5b4.c) | `FUN_0007c5b4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7c7e8](0x7c7e8.c) | `FUN_0007c7e8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、BIO\_clear\_flags、memcpy、BIO\_write、memmove，操作全局量 LAB\_0007c714、LAB\_0007c6bc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7c804](0x7c804.c) | `BIO_f_linebuffer` | 返回表达式 &amp;DAT\_001d6738 的值。 | 已注释 | — |
| [0x7c834](0x7c834.c) | `FUN_0007c834` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7c8e8](0x7c8e8.c) | `FUN_0007c8e8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_clear\_flags、RAND\_priv\_bytes、BIO\_set\_flags、BIO\_read、BIO\_copy\_next\_retry，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7c9f0](0x7c9f0.c) | `BIO_f_nbio_test` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_001d6768 的值。 | 已注释 | — |
| [0x7ca4c](0x7ca4c.c) | `FUN_0007ca4c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_clear\_flags、BIO\_ctrl、BIO\_copy\_next\_retry，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7cac8](0x7cac8.c) | `BIO_f_null` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_001d6798 的值。 | 已注释 | — |
| [0x7cad4](0x7cad4.c) | `BIO_debug_callback` | 实现 BIO\_debug\_callback：输出日志或调试信息；调用 BIO\_snprintf、type、read、write、puts，使用字符串 "BIO\[%p\]:"，并访问全局量 LAB\_0007cb4c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7cc94](0x7cc94.c) | `ERR_load_BIO_strings` | 实现 ERR\_load\_BIO\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001c6764、DAT\_001c692c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7ccc4](0x7ccc4.c) | `BIO_new` | 实现 BIO\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error、DataMemoryBarrier、CRYPTO\_new\_ex\_data、CRYPTO\_THREAD\_lock\_new，使用字符串 "crypto/bio/bio\_lib.c"，并访问全局量 LAB\_0007cd34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7cd90](0x7cd90.c) | `BIO_free` | 实现 BIO\_free：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、CRYPTO\_free\_ex\_data、CRYPTO\_THREAD\_lock\_free，操作全局量 LAB\_0007cdd8、LAB\_0007ce0c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7ce24](0x7ce24.c) | `BIO_set_data` | 将 param\_2 写入 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x7ce28](0x7ce28.c) | `BIO_get_data` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x7ce2c](0x7ce2c.c) | `BIO_set_init` | 将 param\_2 写入 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x7ce30](0x7ce30.c) | `BIO_get_init` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x7ce34](0x7ce34.c) | `BIO_set_shutdown` | 将 param\_2 写入 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x7ce38](0x7ce38.c) | `BIO_get_shutdown` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x7ce3c](0x7ce3c.c) | `BIO_vfree` | 实现 BIO\_vfree：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、CRYPTO\_free\_ex\_data、CRYPTO\_THREAD\_lock\_free，操作全局量 LAB\_0007cdd8、LAB\_0007ce0c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7ce40](0x7ce40.c) | `BIO_up_ref` | 实现 BIO\_up\_ref：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ce5c](0x7ce5c.c) | `BIO_clear_flags` | 实现 BIO\_clear\_flags：清理、释放相关资源或注销对象；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x7ce68](0x7ce68.c) | `BIO_test_flags` | 实现 BIO\_test\_flags：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ce70](0x7ce70.c) | `BIO_set_flags` | 实现 BIO\_set\_flags：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x7ce78](0x7ce78.c) | `BIO_get_callback` | 返回表达式 (long)param\_1-&gt;callback 的值。 | 已注释 | — |
| [0x7ce7c](0x7ce7c.c) | `BIO_set_callback` | 实现 BIO\_set\_callback：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x7ce80](0x7ce80.c) | `BIO_get_callback_ex` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x7ce84](0x7ce84.c) | `BIO_set_callback_ex` | 将 param\_2 写入 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x7ce88](0x7ce88.c) | `BIO_set_callback_arg` | 实现 BIO\_set\_callback\_arg：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x7ce8c](0x7ce8c.c) | `BIO_get_callback_arg` | 实现 BIO\_get\_callback\_arg：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ce90](0x7ce90.c) | `BIO_method_name` | 实现 BIO\_method\_name：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ce98](0x7ce98.c) | `BIO_method_type` | 实现 BIO\_method\_type：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7cea0](0x7cea0.c) | `BIO_read` | 实现 BIO\_read：查询、读取或获取所需数据；调用 ERR\_put\_error、CARRY4，使用字符串 "crypto/bio/bio\_lib.c"，并访问全局量 LAB\_0007cf44，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7cfe0](0x7cfe0.c) | `BIO_read_ex` | 实现 BIO\_read\_ex：查询、读取或获取所需数据；调用 ERR\_put\_error、CARRY4，使用字符串 "crypto/bio/bio\_lib.c"，并访问全局量 LAB\_0007d02c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d128](0x7d128.c) | `BIO_write` | 实现 BIO\_write：设置、写入或发送数据；调用 ERR\_put\_error、CARRY4，使用字符串 "crypto/bio/bio\_lib.c"，并访问全局量 LAB\_0007d16a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d240](0x7d240.c) | `BIO_write_ex` | 实现 BIO\_write\_ex：设置、写入或发送数据；调用 ERR\_put\_error、CARRY4，使用字符串 "crypto/bio/bio\_lib.c"，并访问全局量 LAB\_0007d28a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d368](0x7d368.c) | `BIO_puts` | 实现 BIO\_puts：处理相关业务逻辑；调用 ERR\_put\_error、CARRY4，使用字符串 "crypto/bio/bio\_lib.c"，并访问全局量 LAB\_0007d400，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d4b0](0x7d4b0.c) | `BIO_gets` | 实现 BIO\_gets：处理相关业务逻辑；调用 ERR\_put\_error，使用字符串 "crypto/bio/bio\_lib.c"，并访问全局量 LAB\_0007d54a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d5fc](0x7d5fc.c) | `BIO_indent` | 实现 BIO\_indent：处理相关业务逻辑；调用 BIO\_puts，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7d630](0x7d630.c) | `BIO_ctrl` | 实现 BIO\_ctrl：处理相关业务逻辑；调用 ERR\_put\_error，使用字符串 "crypto/bio/bio\_lib.c"，并访问全局量 LAB\_0007d6ae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d700](0x7d700.c) | `BIO_int_ctrl` | 实现 BIO\_int\_ctrl：处理相关业务逻辑；调用 BIO\_ctrl，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7d714](0x7d714.c) | `BIO_ptr_ctrl` | 实现 BIO\_ptr\_ctrl：处理相关业务逻辑；调用 BIO\_ctrl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7d730](0x7d730.c) | `BIO_callback_ctrl` | 实现 BIO\_callback\_ctrl：处理相关业务逻辑；调用 ERR\_put\_error，使用字符串 "crypto/bio/bio\_lib.c"，并访问全局量 LAB\_0007d798，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d7ec](0x7d7ec.c) | `BIO_ctrl_pending` | 调用 BIO\_ctrl 并返回其结果。 | 已注释 | — |
| [0x7d7f8](0x7d7f8.c) | `BIO_ctrl_wpending` | 调用 BIO\_ctrl 并返回其结果。 | 已注释 | — |
| [0x7d804](0x7d804.c) | `BIO_push` | 实现 BIO\_push：设置、写入或发送数据；调用 BIO\_ctrl，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7d82c](0x7d82c.c) | `BIO_pop` | 实现 BIO\_pop：处理相关业务逻辑；调用 BIO\_ctrl，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7d85c](0x7d85c.c) | `BIO_get_retry_BIO` | 实现 BIO\_get\_retry\_BIO：查询、读取或获取所需数据；调用 BIO\_test\_flags，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7d884](0x7d884.c) | `BIO_get_retry_reason` | 实现 BIO\_get\_retry\_reason：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7d888](0x7d888.c) | `BIO_set_retry_reason` | 将 param\_2 写入 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x7d88c](0x7d88c.c) | `BIO_find_type` | 实现 BIO\_find\_type：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7d8b8](0x7d8b8.c) | `BIO_next` | 实现 BIO\_next：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7d8c0](0x7d8c0.c) | `BIO_set_next` | 将 param\_2 写入 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x7d8c4](0x7d8c4.c) | `BIO_free_all` | 实现 BIO\_free\_all：清理、释放相关资源或注销对象；调用 DataMemoryBarrier、BIO\_free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7d8e8](0x7d8e8.c) | `BIO_dup_chain` | 实现 BIO\_dup\_chain：处理相关业务逻辑；调用 BIO\_new、BIO\_free\_all、BIO\_ctrl、CRYPTO\_dup\_ex\_data、BIO\_free，操作全局量 LAB\_0007d97a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7d98c](0x7d98c.c) | `BIO_copy_next_retry` | 实现 BIO\_copy\_next\_retry：复制、移动或整理数据；调用 BIO\_test\_flags、BIO\_set\_flags。 | 已确认（静态）、重点复核 | — |
| [0x7d9a8](0x7d9a8.c) | `BIO_set_ex_data` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x7d9b0](0x7d9b0.c) | `BIO_get_ex_data` | 调用 CRYPTO\_get\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x7d9b8](0x7d9b8.c) | `BIO_number_read` | 实现 BIO\_number\_read：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7d9c8](0x7d9c8.c) | `BIO_number_written` | 实现 BIO\_number\_written：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7d9e4](0x7d9e4.c) | `FUN_0007d9e4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0007b424、CRYPTO\_THREAD\_lock\_free，操作全局量 DAT\_001df5b0、DAT\_001dc940。 | 已确认（静态）、重点复核 | — |
| [0x7da84](0x7da84.c) | `BIO_get_new_index` | 实现 BIO\_get\_new\_index：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_THREAD\_run\_once、ERR\_put\_error、ExclusiveAccess、hasExclusiveAccess，使用字符串 "crypto/bio/bio\_meth.c"，并访问全局量 DAT\_001dc93c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7dadc](0x7dadc.c) | `BIO_meth_new` | 实现 BIO\_meth\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、CRYPTO\_strdup、CRYPTO\_free、ERR\_put\_error，使用字符串 "crypto/bio/bio\_meth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7db3c](0x7db3c.c) | `BIO_meth_free` | 实现 BIO\_meth\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7db64](0x7db64.c) | `BIO_meth_get_write` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x7db68](0x7db68.c) | `BIO_meth_get_write_ex` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x7db6c](0x7db6c.c) | `BIO_meth_set_write` | 实现 BIO\_meth\_set\_write：设置、写入或发送数据；操作全局量 LAB\_0007da18\_1，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7db8c](0x7db8c.c) | `BIO_meth_set_write_ex` | 实现 BIO\_meth\_set\_write\_ex：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7db98](0x7db98.c) | `BIO_meth_get_read` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x7db9c](0x7db9c.c) | `BIO_meth_get_read_ex` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x7dba0](0x7dba0.c) | `BIO_meth_set_read` | 实现 BIO\_meth\_set\_read：查询、读取或获取所需数据；操作全局量 LAB\_0007da38\_1，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7dbc0](0x7dbc0.c) | `BIO_meth_set_read_ex` | 实现 BIO\_meth\_set\_read\_ex：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7dbcc](0x7dbcc.c) | `BIO_meth_get_puts` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x7dbd0](0x7dbd0.c) | `BIO_meth_set_puts` | 实现 BIO\_meth\_set\_puts：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7dbd8](0x7dbd8.c) | `BIO_meth_get_gets` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x7dbdc](0x7dbdc.c) | `BIO_meth_set_gets` | 实现 BIO\_meth\_set\_gets：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7dbe4](0x7dbe4.c) | `BIO_meth_get_ctrl` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x7dbe8](0x7dbe8.c) | `BIO_meth_set_ctrl` | 实现 BIO\_meth\_set\_ctrl：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7dbf0](0x7dbf0.c) | `BIO_meth_get_create` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x7dbf4](0x7dbf4.c) | `BIO_meth_set_create` | 实现 BIO\_meth\_set\_create：初始化、分配或创建对象并建立所需关联；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7dbfc](0x7dbfc.c) | `BIO_meth_get_destroy` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x7dc00](0x7dc00.c) | `BIO_meth_set_destroy` | 实现 BIO\_meth\_set\_destroy：清理、释放相关资源或注销对象；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7dc08](0x7dc08.c) | `BIO_meth_get_callback_ctrl` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x7dc0c](0x7dc0c.c) | `BIO_meth_set_callback_ctrl` | 实现 BIO\_meth\_set\_callback\_ctrl：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7dc14](0x7dc14.c) | `FUN_0007dc14` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/bio/bss\_acpt.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7dc68](0x7dc68.c) | `FUN_0007dc68` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、ERR\_add\_error\_data、CRYPTO\_free、BIO\_lookup、BIO\_ADDRINFO\_family，使用字符串 "crypto/bio/bss\_acpt.c"，并访问全局量 LAB\_0007dd6c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7dff0](0x7dff0.c) | `FUN_0007dff0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_clear\_flags、BIO\_write、BIO\_copy\_next\_retry、FUN\_0007dc68，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7e2b0](0x7e2b0.c) | `FUN_0007e2b0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 shutdown、close、CRYPTO\_free、BIO\_ADDRINFO\_free、BIO\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7e394](0x7e394.c) | `BIO_s_accept` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_001d67c8 的值。 | 已注释 | — |
| [0x7e3a0](0x7e3a0.c) | `BIO_new_accept` | 实现 BIO\_new\_accept：初始化、分配或创建对象并建立所需关联；调用 BIO\_s\_accept、BIO\_new、BIO\_ctrl、BIO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7e440](0x7e440.c) | `FUN_0007e440` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_clear\_flags、memcpy、BIO\_set\_flags，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7e4ec](0x7e4ec.c) | `FUN_0007e4ec` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_clear\_flags、BIO\_set\_flags、memcpy、ERR\_put\_error，使用字符串 "crypto/bio/bss\_bio.c"，并访问全局量 LAB\_0007e55a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7e5c0](0x7e5c0.c) | `FUN_0007e5c0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_clear\_flags、BIO\_set\_flags、ERR\_put\_error，使用字符串 "crypto/bio/bss\_bio.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ea40](0x7ea40.c) | `BIO_s_bio` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_001d67f8 的值。 | 已注释 | — |
| [0x7ea4c](0x7ea4c.c) | `BIO_new_bio_pair` | 实现 BIO\_new\_bio\_pair：初始化、分配或创建对象并建立所需关联；调用 BIO\_s\_bio、BIO\_new、BIO\_ctrl、BIO\_free，操作全局量 LAB\_0007eaa2，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ead8](0x7ead8.c) | `BIO_ctrl_get_write_guarantee` | 调用 BIO\_ctrl 并返回其结果。 | 已注释 | — |
| [0x7eae4](0x7eae4.c) | `BIO_ctrl_get_read_request` | 调用 BIO\_ctrl 并返回其结果。 | 已注释 | — |
| [0x7eaf0](0x7eaf0.c) | `BIO_ctrl_reset_read_request` | 实现 BIO\_ctrl\_reset\_read\_request：清理、释放相关资源或注销对象；调用 BIO\_ctrl，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7eb04](0x7eb04.c) | `BIO_nread0` | 实现 BIO\_nread0：处理相关业务逻辑；调用 ERR\_put\_error、BIO\_ctrl，使用字符串 "crypto/bio/bss\_bio.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7eb38](0x7eb38.c) | `BIO_nread` | 实现 BIO\_nread：处理相关业务逻辑；调用 ERR\_put\_error、BIO\_ctrl、CARRY4，使用字符串 "crypto/bio/bss\_bio.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7eb80](0x7eb80.c) | `BIO_nwrite0` | 实现 BIO\_nwrite0：处理相关业务逻辑；调用 ERR\_put\_error、BIO\_ctrl，使用字符串 "crypto/bio/bss\_bio.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ebb4](0x7ebb4.c) | `BIO_nwrite` | 实现 BIO\_nwrite：处理相关业务逻辑；调用 ERR\_put\_error、BIO\_ctrl、CARRY4，使用字符串 "crypto/bio/bss\_bio.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ec10](0x7ec10.c) | `FUN_0007ec10` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、BIO\_clear\_flags、BIO\_ADDRINFO\_address、BIO\_connect、BIO\_sock\_error，使用字符串 "crypto/bio/bss\_conn.c"，并访问全局量 LAB\_0007ec2a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007ec8c） 按原厂 ELF（Thumb）反汇编至警告点：0x7ec8c: 0x6ec84 mov r3, r5；0x6ec8c bx r3；目标寄存器 r3 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7f248](0x7f248.c) | `FUN_0007f248` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、FUN\_0007ec10、\_\_errno\_location、write、BIO\_clear\_flags，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f2a0](0x7f2a0.c) | `FUN_0007f2a0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/bio/bss\_conn.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f304](0x7f304.c) | `FUN_0007f304` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free、BIO\_ADDRINFO\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7f380](0x7f380.c) | `BIO_s_connect` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_001d6828 的值。 | 已注释 | — |
| [0x7f38c](0x7f38c.c) | `BIO_new_connect` | 实现 BIO\_new\_connect：初始化、分配或创建对象并建立所需关联；调用 BIO\_s\_connect、BIO\_new、BIO\_ctrl、BIO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f3d8](0x7f3d8.c) | `FUN_0007f3d8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_closesocket、CRYPTO\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f408](0x7f408.c) | `FUN_0007f408` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00078798、FUN\_00078634、memset、getsockopt、perror，使用字符串 "getsockopt"，并访问全局量 LAB\_0007f55e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7f850](0x7f850.c) | `BIO_s_datagram` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_001d6858 的值。 | 已注释 | — |
| [0x7f85c](0x7f85c.c) | `BIO_new_dgram` | 实现 BIO\_new\_dgram：初始化、分配或创建对象并建立所需关联；调用 BIO\_s\_datagram、BIO\_new、BIO\_int\_ctrl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f87c](0x7f87c.c) | `BIO_dgram_non_fatal_error` | 实现 BIO\_dgram\_non\_fatal\_error：处理异常、断言或终止执行流程；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f8a4](0x7f8a4.c) | `FUN_0007f8a4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 \_\_errno\_location、memset、getsockopt、perror、gettimeofday，使用字符串 "getsockopt"，并访问全局量 LAB\_0007f964，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7fa58](0x7fa58.c) | `FUN_0007fa58` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 \_\_errno\_location、FUN\_000787a0、FUN\_00078798、sendto、BIO\_clear\_flags，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7faec](0x7faec.c) | `FUN_0007faec` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、\_\_errno\_location、FUN\_000787a0、FUN\_00078798、sendto，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7fccc](0x7fccc.c) | `FUN_0007fccc` | 内部函数：作为内部辅助例程执行数据处理；调用 close，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7fcf0](0x7fcf0.c) | `BIO_s_fd` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_001d6888 的值。 | 已注释 | — |
| [0x7fcfc](0x7fcfc.c) | `BIO_new_fd` | 实现 BIO\_new\_fd：初始化、分配或创建对象并建立所需关联；调用 BIO\_s\_fd、BIO\_new、BIO\_int\_ctrl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7fd1c](0x7fd1c.c) | `BIO_fd_non_fatal_error` | 实现 BIO\_fd\_non\_fatal\_error：处理异常、断言或终止执行流程；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7fd48](0x7fd48.c) | `BIO_fd_should_retry` | 实现 BIO\_fd\_should\_retry：检查条件或比较数据并返回判断结果；调用 \_\_errno\_location、BIO\_fd\_non\_fatal\_error，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7fd64](0x7fd64.c) | `FUN_0007fd64` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 \_\_errno\_location、read、BIO\_clear\_flags、BIO\_fd\_should\_retry、BIO\_set\_flags，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7fda8](0x7fda8.c) | `FUN_0007fda8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 \_\_errno\_location、write、BIO\_clear\_flags、BIO\_fd\_should\_retry、BIO\_set\_flags，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7fde8](0x7fde8.c) | `FUN_0007fde8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 software\_udf、\_\_errno\_location、read、BIO\_clear\_flags、BIO\_fd\_should\_retry，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7fe58](0x7fe58.c) | `FUN_0007fe58` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、\_\_errno\_location、write、BIO\_clear\_flags、BIO\_fd\_should\_retry，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7feb0](0x7feb0.c) | `FUN_0007feb0` | 内部函数：作为内部辅助例程执行数据处理；调用 fgets、strlen，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ff4e](0x7ff4e.c) | `FUN_0007ff4e` | 内部函数：作为内部辅助例程执行数据处理；调用 fwrite，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ff70](0x7ff70.c) | `FUN_0007ff70` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、fwrite，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7ff94](0x7ff94.c) | `FUN_0007ff94` | 内部函数：作为内部辅助例程执行数据处理；调用 fclose，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80250](0x80250.c) | `BIO_s_file` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_001d68b8 的值。 | 已注释 | — |
| [0x8025c](0x8025c.c) | `BIO_new_file` | 实现 BIO\_new\_file：初始化、分配或创建对象并建立所需关联；调用 fopen64、strchr、\_\_errno\_location、ERR\_put\_error、ERR\_add\_error\_data，使用字符串 "crypto/bio/bss\_file.c"，并访问全局量 DAT\_00176dac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x80314](0x80314.c) | `BIO_new_fp` | 实现 BIO\_new\_fp：初始化、分配或创建对象并建立所需关联；调用 BIO\_s\_file、BIO\_new、BIO\_set\_flags、BIO\_ctrl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80374](0x80374.c) | `FUN_00080374` | 内部函数：作为内部辅助例程执行数据处理；调用 closelog、openlog，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8038c](0x8038c.c) | `FUN_0008038c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、ERR\_put\_error、memcpy、strncmp、syslog，使用字符串 "crypto/bio/bss\_log.c"，并访问全局量 DAT\_00176e14，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x80444](0x80444.c) | `BIO_s_log` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_001d68e8 的值。 | 已注释 | — |
| [0x80450](0x80450.c) | `FUN_00080450` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、BUF\_MEM\_new\_ex、CRYPTO\_free、BUF\_MEM\_free，使用字符串 "crypto/bio/bss\_mem.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x804d4](0x804d4.c) | `FUN_000804d4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BUF\_MEM\_free、CRYPTO\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x806a4](0x806a4.c) | `FUN_000806a4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、BIO\_clear\_flags、memmove、BUF\_MEM\_grow\_clean、memcpy，使用字符串 "crypto/bio/bss\_mem.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80760](0x80760.c) | `FUN_00080760` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、BUF\_MEM\_new\_ex、CRYPTO\_free、BUF\_MEM\_free，使用字符串 "crypto/bio/bss\_mem.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80884](0x80884.c) | `FUN_00080884` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、BIO\_clear\_flags、memmove、BUF\_MEM\_grow\_clean、memcpy，使用字符串 "crypto/bio/bss\_mem.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80934](0x80934.c) | `BIO_s_mem` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_001d6918 的值。 | 已注释 | — |
| [0x80940](0x80940.c) | `BIO_s_secmem` | 返回表达式 &amp;DAT\_001d6948 的值。 | 已注释 | — |
| [0x8094c](0x8094c.c) | `BIO_new_mem_buf` | 实现 BIO\_new\_mem\_buf：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error、strlen、BIO\_s\_mem、BIO\_new，使用字符串 "crypto/bio/bss\_mem.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x809e8](0x809e8.c) | `BIO_s_null` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_001d6978 的值。 | 已注释 | — |
| [0x80a80](0x80a80.c) | `FUN_00080a80` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_closesocket，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80aa4](0x80aa4.c) | `BIO_s_socket` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_001d69a8 的值。 | 已注释 | — |
| [0x80ab0](0x80ab0.c) | `BIO_new_socket` | 实现 BIO\_new\_socket：初始化、分配或创建对象并建立所需关联；调用 BIO\_s\_socket、BIO\_new、BIO\_int\_ctrl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80ad0](0x80ad0.c) | `BIO_sock_non_fatal_error` | 实现 BIO\_sock\_non\_fatal\_error：处理异常、断言或终止执行流程；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80afc](0x80afc.c) | `BIO_sock_should_retry` | 实现 BIO\_sock\_should\_retry：检查条件或比较数据并返回判断结果；调用 \_\_errno\_location、BIO\_sock\_non\_fatal\_error，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80b18](0x80b18.c) | `FUN_00080b18` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 \_\_errno\_location、read、BIO\_clear\_flags、BIO\_sock\_should\_retry、BIO\_set\_flags，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80b5c](0x80b5c.c) | `FUN_00080b5c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 \_\_errno\_location、write、BIO\_clear\_flags、BIO\_sock\_should\_retry、BIO\_set\_flags，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80b9c](0x80b9c.c) | `FUN_00080b9c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、\_\_errno\_location、write、BIO\_clear\_flags、BIO\_sock\_should\_retry，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x80be8](0x80be8.c) | `FUN_00080be8` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、CARRY4、VectorAdd，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87f20](0x87f20.c) | `FUN_00087f20` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89404](0x89404.c) | `FUN_00089404` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、FUN\_00087f20、OPENSSL\_cleanse，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89480](0x89480.c) | `FUN_00089480` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、memset、FUN\_00080be8、OPENSSL\_cleanse，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89494](0x89494.c) | `FUN_00089494` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、memcpy、FUN\_00080be8，操作全局量 LAB\_00087e76，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x894bc](0x894bc.c) | `EVP_blake2b512` | 返回表达式 &amp;DAT\_001c6a5c 的值。 | 已注释 | — |
| [0x894c8](0x894c8.c) | `FUN_000894c8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、FUN\_00089404。 | 已确认（静态）、重点复核 | — |
| [0x894dc](0x894dc.c) | `FUN_000894dc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、memcpy、FUN\_00087f20，操作全局量 LAB\_000893c2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89504](0x89504.c) | `EVP_blake2s256` | 返回表达式 &amp;DAT\_001c6a8c 的值。 | 已注释 | — |
| [0x89520](0x89520.c) | `FUN_00089520` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x89620](0x89620.c) | `FUN_00089620` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00089520、PolynomialMultiply、SUB168，操作全局量 DAT\_001dc920，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89820](0x89820.c) | `FUN_00089820` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、CARRY4、VectorZip、VectorGetElement、VectorMultiply，操作全局量 DAT\_001dc920，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8a4b8](0x8a4b8.c) | `BN_uadd` | 实现 BN\_uadd：处理相关业务逻辑；调用 FUN\_00090cb4、FUN\_0008a93c，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8a53c](0x8a53c.c) | `BN_usub` | 实现 BN\_usub：处理相关业务逻辑；调用 ERR\_put\_error、FUN\_00090cb4、FUN\_0008aa6c，使用字符串 "crypto/bn/bn\_add.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8a5dc](0x8a5dc.c) | `BN_add` | 实现 BN\_add：设置、写入或发送数据；调用 BN\_uadd、BN\_ucmp、BN\_usub、BN\_set\_word，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8a630](0x8a630.c) | `BN_sub` | 实现 BN\_sub：处理相关业务逻辑；调用 BN\_ucmp、BN\_usub、BN\_set\_word、BN\_uadd，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8a688](0x8a688.c) | `FUN_0008a688` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a7cc](0x8a7cc.c) | `FUN_0008a7cc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffc。 | 已确认（静态）、重点复核 | — |
| [0x8a8a4](0x8a8a4.c) | `FUN_0008a8a4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffc。 | 已确认（静态）、重点复核 | — |
| [0x8a928](0x8a928.c) | `FUN_0008a928` | 将调用转交给 FUN\_00171828。 | 已注释 | — |
| [0x8a93c](0x8a93c.c) | `FUN_0008a93c` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8aa6c](0x8aa6c.c) | `FUN_0008aa6c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffc。 | 已确认（静态）、重点复核 | — |
| [0x8ab90](0x8ab90.c) | `FUN_0008ab90` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b0f8](0x8b0f8.c) | `FUN_0008b0f8` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b260](0x8b260.c) | `FUN_0008b260` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b72c](0x8b72c.c) | `FUN_0008b72c` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b858](0x8b858.c) | `BN_BLINDING_free` | 实现 BN\_BLINDING\_free：清理、释放相关资源或注销对象；调用 BN\_free、CRYPTO\_THREAD\_lock\_free、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8b894](0x8b894.c) | `BN_BLINDING_invert_ex` | 实现 BN\_BLINDING\_invert\_ex：处理相关业务逻辑；调用 undefined1、ERR\_put\_error、BN\_mod\_mul、SUB168、VectorAdd，使用字符串 "crypto/bn/bn\_blind.c"，并访问全局量 LAB\_0008b94c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8b9a4](0x8b9a4.c) | `BN_BLINDING_invert` | 调用 BN\_BLINDING\_invert\_ex 并返回其结果。 | 已注释 | — |
| [0x8b9b0](0x8b9b0.c) | `BN_BLINDING_is_current_thread` | 实现 BN\_BLINDING\_is\_current\_thread：检查条件或比较数据并返回判断结果；调用 CRYPTO\_THREAD\_get\_current\_id、CRYPTO\_THREAD\_compare\_id，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b9c4](0x8b9c4.c) | `BN_BLINDING_set_current_thread` | 实现 BN\_BLINDING\_set\_current\_thread：设置、写入或发送数据；调用 CRYPTO\_THREAD\_get\_current\_id，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b9d0](0x8b9d0.c) | `BN_BLINDING_new` | 实现 BN\_BLINDING\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error、CRYPTO\_THREAD\_lock\_new、CRYPTO\_free、BN\_BLINDING\_set\_current\_thread，使用字符串 "crypto/bn/bn\_blind.c"，并访问全局量 LAB\_0008ba4a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8ba90](0x8ba90.c) | `BN_BLINDING_lock` | 将调用转交给 CRYPTO\_THREAD\_write\_lock。 | 已注释 | — |
| [0x8ba98](0x8ba98.c) | `BN_BLINDING_unlock` | 将调用转交给 CRYPTO\_THREAD\_unlock。 | 已注释 | — |
| [0x8baa0](0x8baa0.c) | `BN_BLINDING_get_flags` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x8baa4](0x8baa4.c) | `BN_BLINDING_set_flags` | 将 param\_2 写入 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x8baa8](0x8baa8.c) | `BN_BLINDING_create_param` | 实现 BN\_BLINDING\_create\_param：初始化、分配或创建对象并建立所需关联；调用 BN\_BLINDING\_new、BN\_new、BN\_free、BN\_dup、BN\_priv\_rand\_range，使用字符串 "crypto/bn/bn\_blind.c"，并访问全局量 LAB\_0008bb4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8bbbc](0x8bbbc.c) | `BN_BLINDING_update` | 实现 BN\_BLINDING\_update：设置、写入或发送数据；调用 ERR\_put\_error、BN\_BLINDING\_create\_param、BN\_mod\_mul、FUN\_000917c8，使用字符串 "crypto/bn/bn\_blind.c"，并访问全局量 LAB\_0008bc0a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8bc90](0x8bc90.c) | `BN_BLINDING_convert_ex` | 实现 BN\_BLINDING\_convert\_ex：转换、编码或序列化数据；调用 ERR\_put\_error、BN\_BLINDING\_update、BN\_copy、BN\_mod\_mul、BN\_mod\_mul\_montgomery，使用字符串 "crypto/bn/bn\_blind.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8bd10](0x8bd10.c) | `BN_BLINDING_convert` | 调用 BN\_BLINDING\_convert\_ex 并返回其结果。 | 已注释 | — |
| [0x8bd1c](0x8bd1c.c) | `BN_get_rfc2409_prime_768` | 将调用转交给 BN\_bin2bn。 | 已注释 | — |
| [0x8bd2c](0x8bd2c.c) | `BN_get_rfc2409_prime_1024` | 将调用转交给 BN\_bin2bn。 | 已注释 | — |
| [0x8bd40](0x8bd40.c) | `BN_get_rfc3526_prime_1536` | 将调用转交给 BN\_bin2bn。 | 已注释 | — |
| [0x8bd54](0x8bd54.c) | `BN_get_rfc3526_prime_2048` | 将调用转交给 BN\_bin2bn。 | 已注释 | — |
| [0x8bd6c](0x8bd6c.c) | `BN_get_rfc3526_prime_3072` | 将调用转交给 BN\_bin2bn。 | 已注释 | — |
| [0x8bd84](0x8bd84.c) | `BN_get_rfc3526_prime_4096` | 将调用转交给 BN\_bin2bn。 | 已注释 | — |
| [0x8bd9c](0x8bd9c.c) | `BN_get_rfc3526_prime_6144` | 将调用转交给 BN\_bin2bn。 | 已注释 | — |
| [0x8bdb4](0x8bdb4.c) | `BN_get_rfc3526_prime_8192` | 将调用转交给 BN\_bin2bn。 | 已注释 | — |
| [0x8bdd0](0x8bdd0.c) | `BN_CTX_new` | 实现 BN\_CTX\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/bn/bn\_ctx.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8be20](0x8be20.c) | `BN_CTX_secure_new` | 实现 BN\_CTX\_secure\_new：初始化、分配或创建对象并建立所需关联；调用 BN\_CTX\_new，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8be30](0x8be30.c) | `BN_CTX_free` | 实现 BN\_CTX\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free、BN\_clear\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8be94](0x8be94.c) | `BN_CTX_start` | 实现 BN\_CTX\_start：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_malloc、ERR\_put\_error、memcpy、CRYPTO\_free，使用字符串 "crypto/bn/bn\_ctx.c"，并访问全局量 LAB\_0008bea4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8bf44](0x8bf44.c) | `BN_CTX_end` | 实现 BN\_CTX\_end：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x140。 | 已确认（静态）、重点复核 | — |
| [0x8bfa0](0x8bfa0.c) | `BN_CTX_get` | 实现 BN\_CTX\_get：查询、读取或获取所需数据；调用 CRYPTO\_malloc、ERR\_put\_error、FUN\_00090344、BN\_set\_flags、VectorAdd，使用字符串 "crypto/bn/bn\_ctx.c"，并访问全局量 LAB\_0008c092，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8c0c8](0x8c0c8.c) | `BN_generate_prime` | 实现 BN\_generate\_prime：处理相关业务逻辑；调用 BN\_GENCB\_set\_old、BN\_new、BN\_generate\_prime\_ex、BN\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8c120](0x8c120.c) | `BN_is_prime` | 实现 BN\_is\_prime：检查条件或比较数据并返回判断结果；调用 BN\_GENCB\_set\_old、BN\_is\_prime\_ex，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8c148](0x8c148.c) | `BN_is_prime_fasttest` | 实现 BN\_is\_prime\_fasttest：检查条件或比较数据并返回判断结果；调用 BN\_GENCB\_set\_old、BN\_is\_prime\_fasttest\_ex，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8c174](0x8c174.c) | `BN_div` | 实现 BN\_div：处理相关业务逻辑；调用 ERR\_put\_error、BN\_get\_flags、BN\_is\_zero、BN\_ucmp、BN\_copy，使用字符串 "crypto/bn/bn\_div.c"，并访问全局量 LAB\_0008c306，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8c5e4](0x8c5e4.c) | `ERR_load_BN_strings` | 实现 ERR\_load\_BN\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001c6be8、DAT\_001c6d78，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8c614](0x8c614.c) | `FUN_0008c614` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00090cb4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c784](0x8c784.c) | `BN_exp` | 实现 BN\_exp：处理相关业务逻辑；调用 BN\_get\_flags、ERR\_put\_error、BN\_CTX\_start、BN\_CTX\_get、BN\_copy，使用字符串 "crypto/bn/bn\_exp.c"，并访问全局量 LAB\_0008c7e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8c890](0x8c890.c) | `BN_mod_exp_recp` | 实现 BN\_mod\_exp\_recp：处理相关业务逻辑；调用 BN\_get\_flags、ERR\_put\_error、BN\_num\_bits、BN\_abs\_is\_word、BN\_set\_word，使用字符串 "crypto/bn/bn\_exp.c"，并访问全局量 LAB\_0008c9cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8cb24](0x8cb24.c) | `BN_mod_exp_mont_consttime` | 实现 BN\_mod\_exp\_mont\_consttime：处理相关业务逻辑；调用 BN\_is\_odd、ERR\_put\_error、BN\_abs\_is\_word、BN\_set\_word、BN\_CTX\_start，使用字符串 "crypto/bn/bn\_exp.c"，并访问全局量 LAB\_0008cd20，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8d0b0](0x8d0b0.c) | `BN_mod_exp_mont` | 实现 BN\_mod\_exp\_mont：处理相关业务逻辑；调用 BN\_get\_flags、BN\_mod\_exp\_mont\_consttime、BN\_is\_odd、ERR\_put\_error、BN\_num\_bits，使用字符串 "crypto/bn/bn\_exp.c"，并访问全局量 LAB\_0008d2bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8d50c](0x8d50c.c) | `BN_mod_exp_mont_word` | 实现 BN\_mod\_exp\_mont\_word：处理相关业务逻辑；调用 BN\_get\_flags、ERR\_put\_error、BN\_is\_odd、FUN\_001714bc、BN\_num\_bits，使用字符串 "crypto/bn/bn\_exp.c"，并访问全局量 LAB\_0008d66c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8d7c4](0x8d7c4.c) | `BN_mod_exp` | 实现 BN\_mod\_exp：处理相关业务逻辑；调用 BN\_is\_odd、BN\_mod\_exp\_recp、BN\_get\_flags、BN\_mod\_exp\_mont\_word、BN\_mod\_exp\_mont，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8d854](0x8d854.c) | `BN_mod_exp_simple` | 实现 BN\_mod\_exp\_simple：处理相关业务逻辑；调用 BN\_get\_flags、ERR\_put\_error、BN\_num\_bits、BN\_abs\_is\_word、BN\_set\_word，使用字符串 "crypto/bn/bn\_exp.c"，并访问全局量 LAB\_0008d8d6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8dad0](0x8dad0.c) | `BN_mod_exp2_mont` | 实现 BN\_mod\_exp2\_mont：处理相关业务逻辑；调用 ERR\_put\_error、BN\_num\_bits、BN\_set\_word、BN\_CTX\_start、BN\_CTX\_get，使用字符串 "crypto/bn/bn\_exp2.c"，并访问全局量 LAB\_0008ddc6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8dfec](0x8dfec.c) | `BN_gcd` | 实现 BN\_gcd：处理相关业务逻辑；调用 BN\_CTX\_start、BN\_CTX\_get、BN\_copy、BN\_CTX\_end、BN\_cmp，操作全局量 LAB\_0008e092、LAB\_0008e058，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8e0fc](0x8e0fc.c) | `FUN_0008e0fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_abs\_is\_word、BN\_is\_zero、BN\_get\_flags、BN\_CTX\_start、BN\_CTX\_get，使用字符串 "crypto/bn/bn\_gcd.c"，并访问全局量 LAB\_0008e29c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8e76c](0x8e76c.c) | `BN_mod_inverse` | 实现 BN\_mod\_inverse：处理相关业务逻辑；调用 FUN\_0008e0fc、ERR\_put\_error，使用字符串 "crypto/bn/bn\_gcd.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8e7a0](0x8e7a0.c) | `BN_GF2m_add` | 实现 BN\_GF2m\_add：设置、写入或发送数据；调用 FUN\_00090cb4、FUN\_00090da4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e81c](0x8e81c.c) | `BN_GF2m_mod_arr` | 实现 BN\_GF2m\_mod\_arr：处理相关业务逻辑；调用 BN\_set\_word、FUN\_00090cb4、FUN\_00090da4，操作全局量 LAB\_0008e906，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8ea18](0x8ea18.c) | `BN_GF2m_mod_sqr_arr` | 实现 BN\_GF2m\_mod\_sqr\_arr：处理相关业务逻辑；调用 BN\_CTX\_start、BN\_CTX\_get、FUN\_00090cb4、SUB168、undefined1，操作全局量 LAB\_0008ee34，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8efe8](0x8efe8.c) | `BN_GF2m_mod_mul_arr` | 实现 BN\_GF2m\_mod\_mul\_arr：处理相关业务逻辑；调用 BN\_GF2m\_mod\_sqr\_arr、BN\_CTX\_start、BN\_CTX\_get、FUN\_00090cb4、memset，操作全局量 LAB\_0008f0fc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8f120](0x8f120.c) | `BN_GF2m_mod_exp_arr` | 实现 BN\_GF2m\_mod\_exp\_arr：处理相关业务逻辑；调用 BN\_is\_zero、BN\_set\_word、BN\_abs\_is\_word、BN\_copy、BN\_CTX\_start，操作全局量 LAB\_0008f160，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8f1f0](0x8f1f0.c) | `BN_GF2m_mod_sqrt_arr` | 实现 BN\_GF2m\_mod\_sqrt\_arr：处理相关业务逻辑；调用 BN\_set\_word、BN\_CTX\_start、BN\_CTX\_get、BN\_set\_bit、BN\_GF2m\_mod\_exp\_arr，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8f250](0x8f250.c) | `BN_GF2m_mod_solve_quad_arr` | 实现 BN\_GF2m\_mod\_solve\_quad\_arr：处理相关业务逻辑；调用 BN\_set\_word、BN\_CTX\_start、BN\_CTX\_get、BN\_GF2m\_mod\_arr、BN\_is\_zero，使用字符串 "crypto/bn/bn\_gf2m.c"，并访问全局量 LAB\_0008f300，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8f4b0](0x8f4b0.c) | `BN_GF2m_poly2arr` | 实现 BN\_GF2m\_poly2arr：处理相关业务逻辑；调用 BN\_is\_zero，操作全局量 LAB\_0008f50c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8f524](0x8f524.c) | `BN_GF2m_mod` | 实现 BN\_GF2m\_mod：处理相关业务逻辑；调用 BN\_GF2m\_poly2arr、ERR\_put\_error、BN\_GF2m\_mod\_arr，使用字符串 "crypto/bn/bn\_gf2m.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8f574](0x8f574.c) | `BN_GF2m_mod_mul` | 实现 BN\_GF2m\_mod\_mul：处理相关业务逻辑；调用 BN\_num\_bits、CRYPTO\_malloc、BN\_GF2m\_poly2arr、ERR\_put\_error、BN\_GF2m\_mod\_mul\_arr，使用字符串 "crypto/bn/bn\_gf2m.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8f604](0x8f604.c) | `BN_GF2m_mod_inv` | 实现 BN\_GF2m\_mod\_inv：处理相关业务逻辑；调用 BN\_CTX\_start、BN\_CTX\_get、BN\_num\_bits、BN\_priv\_rand、BN\_is\_zero，操作全局量 LAB\_0008f646、LAB\_0008f6b0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8fa74](0x8fa74.c) | `BN_GF2m_mod_div` | 实现 BN\_GF2m\_mod\_div：处理相关业务逻辑；调用 BN\_CTX\_start、BN\_CTX\_get、BN\_GF2m\_mod\_inv、BN\_CTX\_end、BN\_GF2m\_mod\_mul，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8fad4](0x8fad4.c) | `BN_GF2m_mod_sqr` | 实现 BN\_GF2m\_mod\_sqr：处理相关业务逻辑；调用 BN\_num\_bits、CRYPTO\_malloc、BN\_GF2m\_poly2arr、ERR\_put\_error、BN\_GF2m\_mod\_sqr\_arr，使用字符串 "crypto/bn/bn\_gf2m.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8fb60](0x8fb60.c) | `BN_GF2m_mod_exp` | 实现 BN\_GF2m\_mod\_exp：处理相关业务逻辑；调用 BN\_num\_bits、CRYPTO\_malloc、BN\_GF2m\_poly2arr、ERR\_put\_error、BN\_GF2m\_mod\_exp\_arr，使用字符串 "crypto/bn/bn\_gf2m.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8fbf0](0x8fbf0.c) | `BN_GF2m_mod_sqrt` | 实现 BN\_GF2m\_mod\_sqrt：处理相关业务逻辑；调用 BN\_num\_bits、CRYPTO\_malloc、BN\_GF2m\_poly2arr、ERR\_put\_error、BN\_GF2m\_mod\_sqrt\_arr，使用字符串 "crypto/bn/bn\_gf2m.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8fc7c](0x8fc7c.c) | `BN_GF2m_mod_solve_quad` | 实现 BN\_GF2m\_mod\_solve\_quad：处理相关业务逻辑；调用 BN\_num\_bits、CRYPTO\_malloc、BN\_GF2m\_poly2arr、ERR\_put\_error、BN\_GF2m\_mod\_solve\_quad\_arr，使用字符串 "crypto/bn/bn\_gf2m.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8fd08](0x8fd08.c) | `BN_GF2m_arr2poly` | 实现 BN\_GF2m\_arr2poly：处理相关业务逻辑；调用 BN\_set\_word、BN\_set\_bit，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8fd38](0x8fd38.c) | `BN_GF2m_mod_inv_arr` | 实现 BN\_GF2m\_mod\_inv\_arr：处理相关业务逻辑；调用 BN\_CTX\_start、BN\_CTX\_get、BN\_GF2m\_arr2poly、BN\_CTX\_end、BN\_GF2m\_mod\_inv，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8fd88](0x8fd88.c) | `BN_GF2m_mod_div_arr` | 实现 BN\_GF2m\_mod\_div\_arr：处理相关业务逻辑；调用 BN\_CTX\_start、BN\_CTX\_get、BN\_GF2m\_arr2poly、BN\_CTX\_end、BN\_GF2m\_mod\_div，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8fde0](0x8fde0.c) | `FUN_0008fde0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_is\_zero、BN\_is\_negative、ERR\_put\_error、BN\_num\_bits、CRYPTO\_malloc，使用字符串 "crypto/bn/bn\_intern.c"，并访问全局量 LAB\_0008ff50，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8ffdc](0x8ffdc.c) | `FUN_0008ffdc` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x8ffe4](0x8ffe4.c) | `FUN_0008ffe4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9000c](0x9000c.c) | `FUN_0009000c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9003c](0x9003c.c) | `FUN_0009003c` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x90060](0x90060.c) | `FUN_00090060` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00090cb4、ERR\_put\_error、memcpy、FUN\_00090da4，使用字符串 "crypto/bn/bn\_intern.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x900a8](0x900a8.c) | `BN_kronecker` | 实现 BN\_kronecker：处理相关业务逻辑；调用 BN\_CTX\_start、BN\_CTX\_get、BN\_copy、BN\_CTX\_end、BN\_is\_zero，操作全局量 LAB\_0009010a、LAB\_00090100，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x90238](0x90238.c) | `BN_set_params` | 实现 BN\_set\_params：设置、写入或发送数据；操作全局量 DAT\_001dc944、DAT\_001dc948，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90290](0x90290.c) | `BN_get_params` | 实现 BN\_get\_params：查询、读取或获取所需数据；操作全局量 DAT\_001dc944、DAT\_001dc948，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x902d4](0x902d4.c) | `BN_value_one` | 返回表达式 (BIGNUM \*)&amp;DAT\_001c6e20 的值。 | 已注释 | — |
| [0x902e0](0x902e0.c) | `BN_num_bits_word` | 实现 BN\_num\_bits\_word：处理相关业务逻辑；调用 block，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90344](0x90344.c) | `FUN_00090344` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9035c](0x9035c.c) | `BN_new` | 实现 BN\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/bn/bn\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90394](0x90394.c) | `BN_secure_new` | 实现 BN\_secure\_new：初始化、分配或创建对象并建立所需关联；调用 BN\_new，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x903a8](0x903a8.c) | `BN_swap` | 实现 BN\_swap：复制、移动或整理数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x903f4](0x903f4.c) | `BN_clear` | 实现 BN\_clear：清理、释放相关资源或注销对象；调用 OPENSSL\_cleanse，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9040c](0x9040c.c) | `BN_get_word` | 实现 BN\_get\_word：查询、读取或获取所需数据；根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90424](0x90424.c) | `BN_ucmp` | 实现 BN\_ucmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90464](0x90464.c) | `BN_cmp` | 实现 BN\_cmp：处理相关业务逻辑；操作全局量 LAB\_000904da，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x904e4](0x904e4.c) | `BN_is_bit_set` | 实现 BN\_is\_bit\_set：设置、写入或发送数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9050c](0x9050c.c) | `FUN_0009050c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00090540，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90558](0x90558.c) | `FUN_00090558` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009050c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x905a0](0x905a0.c) | `BN_consttime_swap` | 实现 BN\_consttime\_swap：复制、移动或整理数据；操作全局量 LAB\_000906a6、LAB\_00090694，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x907f8](0x907f8.c) | `BN_security_bits` | 实现 BN\_security\_bits：处理相关业务逻辑；根据条件分支处理，使用常量 0x3c00、0x1e00、0xc00，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90848](0x90848.c) | `BN_zero_ex` | 实现 BN\_zero\_ex：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90850](0x90850.c) | `BN_abs_is_word` | 实现 BN\_abs\_is\_word：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90870](0x90870.c) | `BN_is_zero` | 返回表达式 \*(int \*)(param\_1 + 4) == 0 的值。 | 已注释 | — |
| [0x9087c](0x9087c.c) | `BN_num_bits` | 实现 BN\_num\_bits：处理相关业务逻辑；调用 BN\_is\_zero、BN\_num\_bits\_word，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x908a0](0x908a0.c) | `BN_bn2lebinpad` | 实现 BN\_bn2lebinpad：处理相关业务逻辑；调用 BN\_num\_bits、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90914](0x90914.c) | `BN_bn2bin` | 实现 BN\_bn2bin：处理相关业务逻辑；调用 BN\_num\_bits、OPENSSL\_cleanse，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90984](0x90984.c) | `BN_set_negative` | 实现 BN\_set\_negative：设置、写入或发送数据；调用 BN\_is\_zero，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9099c](0x9099c.c) | `BN_is_one` | 实现 BN\_is\_one：检查条件或比较数据并返回判断结果；调用 BN\_abs\_is\_word，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x909b4](0x909b4.c) | `BN_is_word` | 实现 BN\_is\_word：检查条件或比较数据并返回判断结果；调用 BN\_abs\_is\_word，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x909d0](0x909d0.c) | `BN_is_odd` | 实现 BN\_is\_odd：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x909e4](0x909e4.c) | `BN_is_negative` | 返回表达式 \*(int \*)(param\_1 + 0xc) != 0 的值。 | 已注释 | — |
| [0x909f0](0x909f0.c) | `BN_to_montgomery` | 将调用转交给 BN\_mod\_mul\_montgomery。 | 已注释 | — |
| [0x90a04](0x90a04.c) | `BN_with_flags` | 实现 BN\_with\_flags：处理相关业务逻辑；读写参数对象字段，使用常量 0xfffffffe。 | 已确认（静态）、重点复核 | — |
| [0x90a38](0x90a38.c) | `BN_GENCB_new` | 实现 BN\_GENCB\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_malloc、ERR\_put\_error，使用字符串 "crypto/bn/bn\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90a70](0x90a70.c) | `BN_GENCB_free` | 实现 BN\_GENCB\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90a84](0x90a84.c) | `BN_set_flags` | 实现 BN\_set\_flags：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90a8c](0x90a8c.c) | `BN_get_flags` | 返回表达式 \*(uint \*)(param\_1 + 0x10) &amp; param\_2 的值。 | 已注释 | — |
| [0x90a94](0x90a94.c) | `BN_clear_free` | 实现 BN\_clear\_free：清理、释放相关资源或注销对象；调用 BN\_get\_flags、OPENSSL\_cleanse、CRYPTO\_free、CRYPTO\_secure\_free，使用字符串 "crypto/bn/bn\_lib.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90b08](0x90b08.c) | `BN_free` | 实现 BN\_free：清理、释放相关资源或注销对象；调用 BN\_get\_flags、CRYPTO\_free、CRYPTO\_secure\_free，使用字符串 "crypto/bn/bn\_lib.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90b70](0x90b70.c) | `FUN_00090b70` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_get\_flags、CRYPTO\_zalloc、CRYPTO\_secure\_zalloc、memcpy、OPENSSL\_cleanse，使用字符串 "crypto/bn/bn\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90c68](0x90c68.c) | `BN_set_word` | 实现 BN\_set\_word：设置、写入或发送数据；调用 FUN\_00090b70，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90c98](0x90c98.c) | `BN_GENCB_set_old` | 实现 BN\_GENCB\_set\_old：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90ca4](0x90ca4.c) | `BN_GENCB_set` | 实现 BN\_GENCB\_set：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90cb0](0x90cb0.c) | `BN_GENCB_get_arg` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x90cb4](0x90cb4.c) | `FUN_00090cb4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00090b70，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90cc0](0x90cc0.c) | `BN_copy` | 实现 BN\_copy：复制、移动或整理数据；调用 FUN\_00090cb4、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x90cf8](0x90cf8.c) | `BN_dup` | 实现 BN\_dup：处理相关业务逻辑；调用 BN\_get\_flags、BN\_new、BN\_secure\_new、BN\_copy、BN\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90d38](0x90d38.c) | `BN_set_bit` | 实现 BN\_set\_bit：设置、写入或发送数据；调用 FUN\_00090cb4、memset，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90da4](0x90da4.c) | `FUN_00090da4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90dc4](0x90dc4.c) | `BN_bin2bn` | 实现 BN\_bin2bn：处理相关业务逻辑；调用 BN\_new、FUN\_00090cb4、BN\_free、FUN\_00090da4，操作全局量 LAB\_00090e4e、LAB\_00090de4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x90e6c](0x90e6c.c) | `BN_bn2binpad` | 实现 BN\_bn2binpad：处理相关业务逻辑；调用 BN\_num\_bits、FUN\_00090da4、OPENSSL\_cleanse，操作全局量 LAB\_00090f0a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x90f20](0x90f20.c) | `BN_lebin2bn` | 实现 BN\_lebin2bn：处理相关业务逻辑；调用 BN\_new、FUN\_00090cb4、BN\_free、FUN\_00090da4，操作全局量 LAB\_00090faa、LAB\_00090f44，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x90fd0](0x90fd0.c) | `BN_clear_bit` | 实现 BN\_clear\_bit：清理、释放相关资源或注销对象；调用 FUN\_00090da4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91010](0x91010.c) | `BN_mask_bits` | 实现 BN\_mask\_bits：处理相关业务逻辑；调用 FUN\_00090da4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91058](0x91058.c) | `BN_nnmod` | 实现 BN\_nnmod：处理相关业务逻辑；调用 BN\_div，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 间接跳转按调用表示 按原厂 ELF 核对：0x91078 按 d-&gt;neg 分支，0x9107c/0x91094 分别加载 GOT 槽 0x1db728/0x1db67c（.rel.dyn R\_ARM\_RELATIVE，加数 0x7a5dd/0x7a631 + Ghidra 基址 0x10000 → BN\_add 0x8a5dc / BN\_sub 0x8a630），0x9108c 的 bx r3 是这两个静态目标的二选一尾调用；不是缺失跳转表或未知间接跳转。 |
| [0x910a8](0x910a8.c) | `BN_mod_add` | 实现 BN\_mod\_add：设置、写入或发送数据；调用 BN\_add、BN\_nnmod，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x910c8](0x910c8.c) | `FUN_000910c8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00090cb4、CRYPTO\_malloc、FUN\_0008aa6c、CARRY4、CRYPTO\_free，使用字符串 "crypto/bn/bn\_mod.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x91214](0x91214.c) | `BN_mod_add_quick` | 实现 BN\_mod\_add\_quick：设置、写入或发送数据；调用 FUN\_000910c8、FUN\_00090da4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91230](0x91230.c) | `BN_mod_sub` | 实现 BN\_mod\_sub：处理相关业务逻辑；调用 BN\_sub、BN\_nnmod，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91250](0x91250.c) | `FUN_00091250` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00090cb4、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x91364](0x91364.c) | `BN_mod_sub_quick` | 实现 BN\_mod\_sub\_quick：处理相关业务逻辑；调用 BN\_sub、BN\_add，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91388](0x91388.c) | `BN_mod_mul` | 实现 BN\_mod\_mul：处理相关业务逻辑；调用 BN\_CTX\_start、BN\_CTX\_get、BN\_sqr、BN\_mul、BN\_nnmod，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x913f0](0x913f0.c) | `BN_mod_sqr` | 实现 BN\_mod\_sqr：处理相关业务逻辑；调用 BN\_sqr、BN\_div，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91414](0x91414.c) | `BN_mod_lshift1` | 实现 BN\_mod\_lshift1：处理相关业务逻辑；调用 BN\_lshift1、BN\_nnmod，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91434](0x91434.c) | `BN_mod_lshift1_quick` | 实现 BN\_mod\_lshift1\_quick：处理相关业务逻辑；调用 BN\_lshift1、BN\_cmp、BN\_sub，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91460](0x91460.c) | `BN_mod_lshift_quick` | 实现 BN\_mod\_lshift\_quick：处理相关业务逻辑；调用 BN\_copy、BN\_num\_bits、ERR\_put\_error、BN\_lshift1、BN\_lshift，使用字符串 "crypto/bn/bn\_mod.c"，并访问全局量 LAB\_00091474，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x914f0](0x914f0.c) | `BN_mod_lshift` | 实现 BN\_mod\_lshift：处理相关业务逻辑；调用 BN\_nnmod、BN\_dup、BN\_mod\_lshift\_quick、BN\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91538](0x91538.c) | `FUN_00091538` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、FUN\_00090cb4、SUB168、VectorAdd、VectorSub，操作全局量 LAB\_00091602，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x917c8](0x917c8.c) | `FUN_000917c8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00090cb4、FUN\_00089820、BN\_CTX\_start、BN\_CTX\_get、FUN\_00095f74，操作全局量 LAB\_0009182e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x91890](0x91890.c) | `BN_mod_mul_montgomery` | 实现 BN\_mod\_mul\_montgomery：处理相关业务逻辑；调用 FUN\_000917c8、FUN\_00090da4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x918ac](0x918ac.c) | `FUN_000918ac` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_CTX\_start、BN\_CTX\_get、BN\_copy、BN\_CTX\_end、FUN\_00091538，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x918f8](0x918f8.c) | `BN_from_montgomery` | 实现 BN\_from\_montgomery：处理相关业务逻辑；调用 FUN\_000918ac、FUN\_00090da4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9190c](0x9190c.c) | `FUN_0009190c` | 将调用转交给 FUN\_000917c8。 | 已注释 | — |
| [0x91920](0x91920.c) | `FUN_00091920` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00090344，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x91950](0x91950.c) | `BN_MONT_CTX_new` | 实现 BN\_MONT\_CTX\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_malloc、ERR\_put\_error、FUN\_00091920，使用字符串 "crypto/bn/bn\_mont.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9198c](0x9198c.c) | `BN_MONT_CTX_free` | 实现 BN\_MONT\_CTX\_free：清理、释放相关资源或注销对象；调用 BN\_clear\_free、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x919c8](0x919c8.c) | `BN_MONT_CTX_set` | 实现 BN\_MONT\_CTX\_set：设置、写入或发送数据；调用 BN\_is\_zero、BN\_CTX\_start、BN\_CTX\_get、BN\_copy、BN\_get\_flags，操作全局量 LAB\_00091b66，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91bb0](0x91bb0.c) | `BN_MONT_CTX_copy` | 实现 BN\_MONT\_CTX\_copy：复制、移动或整理数据；调用 BN\_copy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91bf8](0x91bf8.c) | `BN_MONT_CTX_set_locked` | 实现 BN\_MONT\_CTX\_set\_locked：设置、写入或发送数据；调用 CRYPTO\_THREAD\_read\_lock、CRYPTO\_THREAD\_unlock、BN\_MONT\_CTX\_new、BN\_MONT\_CTX\_set、CRYPTO\_THREAD\_write\_lock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91c64](0x91c64.c) | `BN_bn2mpi` | 实现 BN\_bn2mpi：处理相关业务逻辑；调用 BN\_num\_bits、BN\_bn2bin，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91cc8](0x91cc8.c) | `BN_mpi2bn` | 实现 BN\_mpi2bn：处理相关业务逻辑；调用 ERR\_put\_error、BN\_new、BN\_bin2bn、BN\_num\_bits、BN\_clear\_bit，使用字符串 "crypto/bn/bn\_mpi.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x91d88](0x91d88.c) | `FUN_00091d88` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008aa6c，操作全局量 LAB\_00091e50，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x91ed8](0x91ed8.c) | `FUN_00091ed8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008a7cc、FUN\_0008a688，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x91f88](0x91f88.c) | `FUN_00091f88` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008ab90、FUN\_00091ed8、memset、FUN\_00090558、FUN\_00091d88，操作全局量 LAB\_00091fac、LAB\_00092068，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9227c](0x9227c.c) | `FUN_0009227c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00091ed8、FUN\_00090558、FUN\_00091d88、FUN\_0008ab90、FUN\_00091f88，操作全局量 LAB\_000923ba，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x925bc](0x925bc.c) | `FUN_000925bc` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_set\_word、BN\_CTX\_start、BN\_CTX\_get、FUN\_00090cb4、FUN\_0008ab90，操作全局量 LAB\_000925f2、LAB\_000926c2，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9275c](0x9275c.c) | `BN_mul` | 实现 BN\_mul：处理相关业务逻辑；调用 FUN\_000925bc、FUN\_00090da4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x92770](0x92770.c) | `FUN_00092770` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008a7cc、FUN\_0008a688，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92810](0x92810.c) | `FUN_00092810` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00091f88、FUN\_00092770、FUN\_0008a93c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x928c4](0x928c4.c) | `BN_nist_mod_192` | 实现 BN\_nist\_mod\_192：处理相关业务逻辑；调用 BN\_is\_negative、BN\_ucmp、BN\_nnmod、BN\_set\_word、BN\_copy，操作全局量 DAT\_001c6e48、DAT\_001c6e34，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92b40](0x92b40.c) | `BN_nist_mod_224` | 实现 BN\_nist\_mod\_224：处理相关业务逻辑；调用 BN\_is\_negative、BN\_ucmp、BN\_nnmod、BN\_set\_word、BN\_copy，操作全局量 DAT\_001c6e70、DAT\_001c6e5c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92e48](0x92e48.c) | `BN_nist_mod_256` | 实现 BN\_nist\_mod\_256：处理相关业务逻辑；调用 BN\_is\_negative、BN\_ucmp、BN\_nnmod、BN\_set\_word、BN\_copy，操作全局量 DAT\_001c6e98、DAT\_001c6e84，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x932e4](0x932e4.c) | `BN_nist_mod_384` | 实现 BN\_nist\_mod\_384：处理相关业务逻辑；调用 BN\_is\_negative、BN\_ucmp、BN\_nnmod、BN\_set\_word、BN\_copy，操作全局量 DAT\_001c6ec0、DAT\_001c6eac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93874](0x93874.c) | `BN_nist_mod_521` | 实现 BN\_nist\_mod\_521：处理相关业务逻辑；调用 BN\_is\_negative、BN\_ucmp、BN\_nnmod、BN\_set\_word、BN\_copy，操作全局量 DAT\_001c6ee8、DAT\_001c6ed4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x93c20](0x93c20.c) | `BN_get0_nist_prime_192` | 返回表达式 (BIGNUM \*)&amp;DAT\_001c6e34 的值。 | 已注释 | — |
| [0x93c2c](0x93c2c.c) | `BN_get0_nist_prime_224` | 返回表达式 (BIGNUM \*)&amp;DAT\_001c6e5c 的值。 | 已注释 | — |
| [0x93c38](0x93c38.c) | `BN_get0_nist_prime_256` | 返回表达式 (BIGNUM \*)&amp;DAT\_001c6e84 的值。 | 已注释 | — |
| [0x93c44](0x93c44.c) | `BN_get0_nist_prime_384` | 返回表达式 (BIGNUM \*)&amp;DAT\_001c6eac 的值。 | 已注释 | — |
| [0x93c50](0x93c50.c) | `BN_get0_nist_prime_521` | 返回表达式 (BIGNUM \*)&amp;DAT\_001c6ed4 的值。 | 已注释 | — |
| [0x93c5c](0x93c5c.c) | `BN_nist_mod_func` | 实现 BN\_nist\_mod\_func：处理相关业务逻辑；调用 BN\_ucmp，操作全局量 DAT\_001c6e34、DAT\_001c6e5c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x93ce0](0x93ce0.c) | `BN_GENCB_call` | 实现 BN\_GENCB\_call：处理相关业务逻辑；根据条件分支处理，使用常量 0x00093d00，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00093d00） 按原厂 ELF（Thumb）反汇编至警告点：0x93d00: 0x83cfa ldr r3, \[r2, #8\]；0x83d00 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x93d18](0x93d18.c) | `BN_is_prime_fasttest_ex` | 实现 BN\_is\_prime\_fasttest\_ex：检查条件或比较数据并返回判断结果；调用 BN\_is\_word、BN\_is\_odd、BN\_value\_one、BN\_cmp、BN\_mod\_word，操作全局量 LAB\_00093d72、LAB\_00093ed2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x94050](0x94050.c) | `BN_is_prime_ex` | 调用 BN\_is\_prime\_fasttest\_ex 并返回其结果。 | 已注释 | — |
| [0x94064](0x94064.c) | `FUN_00094064` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_CTX\_start、BN\_CTX\_get、BN\_rand、BN\_div、BN\_sub，操作全局量 DAT\_00179802、LAB\_00094092，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x94124](0x94124.c) | `BN_generate_prime_ex` | 实现 BN\_generate\_prime\_ex：处理相关业务逻辑；调用 ERR\_put\_error、CRYPTO\_zalloc、CRYPTO\_free、BN\_CTX\_new、BN\_CTX\_start，使用字符串 "crypto/bn/bn\_prime.c"，并访问全局量 LAB\_00094172，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x945e0](0x945e0.c) | `BN_bn2hex` | 实现 BN\_bn2hex：处理相关业务逻辑；调用 BN\_is\_zero、CRYPTO\_strdup、CRYPTO\_malloc、ERR\_put\_error，使用字符串 "crypto/bn/bn\_print.c"，并访问全局量 LAB\_00094654，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x94750](0x94750.c) | `BN_bn2dec` | 实现 BN\_bn2dec：处理相关业务逻辑；调用 BN\_num\_bits、CRYPTO\_malloc、ERR\_put\_error、BN\_dup、BN\_is\_zero，使用字符串 "crypto/bn/bn\_print.c"，并访问全局量 LAB\_000948a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x94920](0x94920.c) | `BN_hex2bn` | 实现 BN\_hex2bn：处理相关业务逻辑；调用 FUN\_000a5114、BN\_new、BN\_set\_word、FUN\_00090b70、OPENSSL\_hexchar2int，操作全局量 LAB\_00094a0a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x94a50](0x94a50.c) | `BN_dec2bn` | 实现 BN\_dec2bn：处理相关业务逻辑；调用 FUN\_000a5114、BN\_new、BN\_set\_word、FUN\_00090b70、BN\_free，操作全局量 LAB\_00094b54、LAB\_00094b04，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x94b98](0x94b98.c) | `BN_asc2bn` | 实现 BN\_asc2bn：处理相关业务逻辑；调用 BN\_hex2bn、BN\_dec2bn，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x94be8](0x94be8.c) | `BN_print` | 实现 BN\_print：输出日志或调试信息；调用 BIO\_write、BN\_is\_zero，使用字符串 "0123456789ABCDEF"，并访问全局量 DAT\_00174520，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x94d8c](0x94d8c.c) | `BN_print_fp` | 实现 BN\_print\_fp：输出日志或调试信息；调用 BIO\_s\_file、BIO\_new、BIO\_ctrl、BN\_print、BIO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x94dc0](0x94dc0.c) | `BN_options` | 实现 BN\_options：处理相关业务逻辑；调用 BIO\_snprintf、bn，使用字符串 "bn(%zu,%zu)"，并访问全局量 DAT\_001dc958，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x94dfc](0x94dfc.c) | `FUN_00094dfc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、ERR\_put\_error、RAND\_bytes、RAND\_priv\_bytes、BN\_bin2bn，使用字符串 "crypto/bn/bn\_rand.c"，并访问全局量 LAB\_00094ede，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x950a0](0x950a0.c) | `BN_rand` | 实现 BN\_rand：处理相关业务逻辑；调用 BN\_set\_word、CRYPTO\_malloc、ERR\_put\_error、RAND\_bytes、BN\_bin2bn，使用字符串 "crypto/bn/bn\_rand.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x951d0](0x951d0.c) | `BN_bntest_rand` | 实现 BN\_bntest\_rand：处理相关业务逻辑；调用 BN\_set\_word、FUN\_00094dfc、ERR\_put\_error，使用字符串 "crypto/bn/bn\_rand.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x95234](0x95234.c) | `BN_priv_rand` | 实现 BN\_priv\_rand：处理相关业务逻辑；调用 BN\_set\_word、CRYPTO\_malloc、ERR\_put\_error、RAND\_priv\_bytes、BN\_bin2bn，使用字符串 "crypto/bn/bn\_rand.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x95364](0x95364.c) | `BN_rand_range` | 实现 BN\_rand\_range：处理相关业务逻辑；调用 BN\_is\_zero、ERR\_put\_error、BN\_num\_bits、BN\_set\_word、BN\_is\_bit\_set，使用字符串 "crypto/bn/bn\_rand.c"，并访问全局量 LAB\_0009501e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x953a0](0x953a0.c) | `BN_priv_rand_range` | 实现 BN\_priv\_rand\_range：处理相关业务逻辑；调用 BN\_is\_zero、ERR\_put\_error、BN\_num\_bits、BN\_set\_word、BN\_is\_bit\_set，使用字符串 "crypto/bn/bn\_rand.c"，并访问全局量 LAB\_0009501e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x953e0](0x953e0.c) | `BN_pseudo_rand` | 实现 BN\_pseudo\_rand：处理相关业务逻辑；调用 BN\_set\_word、CRYPTO\_malloc、ERR\_put\_error、RAND\_bytes、BN\_bin2bn，使用字符串 "crypto/bn/bn\_rand.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x953e4](0x953e4.c) | `BN_pseudo_rand_range` | 实现 BN\_pseudo\_rand\_range：处理相关业务逻辑；调用 BN\_is\_zero、ERR\_put\_error、BN\_num\_bits、BN\_set\_word、BN\_is\_bit\_set，使用字符串 "crypto/bn/bn\_rand.c"，并访问全局量 LAB\_0009501e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x953e8](0x953e8.c) | `BN_generate_dsa_nonce` | 实现 BN\_generate\_dsa\_nonce：处理相关业务逻辑；调用 BN\_num\_bits、CRYPTO\_malloc、ERR\_put\_error、memcpy、memset，使用字符串 "crypto/bn/bn\_rand.c"，并访问全局量 LAB\_000954ce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9553c](0x9553c.c) | `FUN_0009553c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00090344，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x95568](0x95568.c) | `BN_RECP_CTX_new` | 实现 BN\_RECP\_CTX\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error、FUN\_00090344，使用字符串 "crypto/bn/bn\_recp.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x955ac](0x955ac.c) | `BN_RECP_CTX_free` | 实现 BN\_RECP\_CTX\_free：清理、释放相关资源或注销对象；调用 BN\_free、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x955dc](0x955dc.c) | `BN_RECP_CTX_set` | 实现 BN\_RECP\_CTX\_set：设置、写入或发送数据；调用 BN\_copy、BN\_set\_word、BN\_num\_bits，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x95604](0x95604.c) | `BN_reciprocal` | 实现 BN\_reciprocal：处理相关业务逻辑；调用 BN\_CTX\_start、BN\_CTX\_get、BN\_set\_bit、BN\_div、BN\_CTX\_end，操作全局量 LAB\_0009563a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x95650](0x95650.c) | `BN_div_recp` | 实现 BN\_div\_recp：处理相关业务逻辑；调用 BN\_CTX\_start、BN\_CTX\_get、BN\_ucmp、BN\_set\_word、BN\_copy，使用字符串 "crypto/bn/bn\_recp.c"，并访问全局量 LAB\_000956cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x957d0](0x957d0.c) | `BN_mod_mul_reciprocal` | 实现 BN\_mod\_mul\_reciprocal：处理相关业务逻辑；调用 BN\_CTX\_start、BN\_CTX\_get、BN\_CTX\_end、BN\_sqr、BN\_mul，操作全局量 LAB\_0009582c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x95840](0x95840.c) | `BN_lshift1` | 实现 BN\_lshift1：处理相关业务逻辑；调用 FUN\_00090cb4，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x958b4](0x958b4.c) | `BN_rshift1` | 实现 BN\_rshift1：处理相关业务逻辑；调用 BN\_is\_zero、BN\_set\_word、FUN\_00090cb4，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x95950](0x95950.c) | `BN_lshift` | 实现 BN\_lshift：处理相关业务逻辑；调用 ERR\_put\_error、FUN\_00090cb4、SBORROW4、FloatVectorNeg、VectorTableLookup，使用字符串 "crypto/bn/bn\_shift.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x95c5c](0x95c5c.c) | `BN_rshift` | 实现 BN\_rshift：处理相关业务逻辑；调用 ERR\_put\_error、BN\_set\_word、BN\_num\_bits、FUN\_00090cb4，使用字符串 "crypto/bn/bn\_shift.c"，并访问全局量 LAB\_00095d7e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x95dcc](0x95dcc.c) | `FUN_00095dcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008a7cc、FUN\_0008a688、FUN\_0008a93c、FUN\_0008a8a4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x95e64](0x95e64.c) | `FUN_00095e64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0008b72c、FUN\_0008b260、FUN\_00095dcc、FUN\_0009050c、memset，操作全局量 LAB\_00095eb4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x95f74](0x95f74.c) | `FUN_00095f74` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_CTX\_start、BN\_CTX\_get、FUN\_00090cb4、FUN\_0008b72c、FUN\_0008b260，操作全局量 LAB\_00095fb8、LAB\_00095fe8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x96098](0x96098.c) | `BN_sqr` | 实现 BN\_sqr：处理相关业务逻辑；调用 FUN\_00095f74、FUN\_00090da4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x960ac](0x960ac.c) | `BN_mod_sqrt` | 实现 BN\_mod\_sqrt：处理相关业务逻辑；调用 BN\_is\_odd、BN\_abs\_is\_word、ERR\_put\_error、BN\_is\_bit\_set、BN\_set\_word，使用字符串 "crypto/bn/bn\_sqrt.c"，并访问全局量 LAB\_0009622c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96654](0x96654.c) | `BN_mod_word` | 实现 BN\_mod\_word：处理相关业务逻辑；调用 FUN\_00171828，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x96698](0x96698.c) | `BN_div_word` | 实现 BN\_div\_word：处理相关业务逻辑；调用 BN\_num\_bits\_word、BN\_lshift、FUN\_0008a928，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x96724](0x96724.c) | `BN_sub_word` | 实现 BN\_sub\_word：处理相关业务逻辑；调用 BN\_is\_zero、BN\_set\_word、BN\_set\_negative、BN\_add\_word，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x967a8](0x967a8.c) | `BN_add_word` | 实现 BN\_add\_word：设置、写入或发送数据；调用 BN\_is\_zero、BN\_set\_word、BN\_sub\_word、FUN\_00090cb4、CARRY4，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9682c](0x9682c.c) | `BN_mul_word` | 实现 BN\_mul\_word：处理相关业务逻辑；调用 BN\_set\_word、FUN\_0008a7cc、FUN\_00090cb4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x96870](0x96870.c) | `FUN_00096870` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_copy、BN\_is\_odd、BN\_add\_word、BN\_GENCB\_call、BN\_is\_prime\_fasttest\_ex，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x968dc](0x968dc.c) | `BN_X931_derive_prime_ex` | 实现 BN\_X931\_derive\_prime\_ex：处理相关业务逻辑；调用 BN\_is\_odd、BN\_CTX\_start、BN\_CTX\_get、FUN\_00096870、BN\_mul，操作全局量 LAB\_0009693c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x96a78](0x96a78.c) | `BN_X931_generate_Xpq` | 实现 BN\_X931\_generate\_Xpq：处理相关业务逻辑；调用 BN\_priv\_rand、BN\_CTX\_start、BN\_CTX\_get、BN\_sub、BN\_num\_bits，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x96b0c](0x96b0c.c) | `BN_X931_generate_prime_ex` | 实现 BN\_X931\_generate\_prime\_ex：处理相关业务逻辑；调用 BN\_CTX\_start、BN\_CTX\_get、BN\_priv\_rand、BN\_X931\_derive\_prime\_ex、BN\_CTX\_end，操作全局量 LAB\_00096b5e、LAB\_00096b66，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96ba0](0x96ba0.c) | `ERR_load_BUF_strings` | 实现 ERR\_load\_BUF\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001c6fc4、DAT\_0017b598，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96bd0](0x96bd0.c) | `BUF_MEM_new` | 实现 BUF\_MEM\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/buffer/buffer.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x96c04](0x96c04.c) | `BUF_MEM_new_ex` | 实现 BUF\_MEM\_new\_ex：初始化、分配或创建对象并建立所需关联；调用 BUF\_MEM\_new，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96c14](0x96c14.c) | `BUF_MEM_free` | 实现 BUF\_MEM\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_secure\_clear\_free、CRYPTO\_clear\_free、CRYPTO\_free，使用字符串 "crypto/buffer/buffer.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96c5c](0x96c5c.c) | `BUF_MEM_grow` | 实现 BUF\_MEM\_grow：处理相关业务逻辑；调用 memset、CRYPTO\_secure\_malloc、memcpy、CRYPTO\_secure\_clear\_free、CRYPTO\_realloc，使用字符串 "crypto/buffer/buffer.c"，并访问全局量 LAB\_00096cd4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96d3c](0x96d3c.c) | `BUF_MEM_grow_clean` | 实现 BUF\_MEM\_grow\_clean：清理、释放相关资源或注销对象；调用 memset、CRYPTO\_secure\_malloc、memcpy、CRYPTO\_secure\_clear\_free、CRYPTO\_clear\_realloc，使用字符串 "crypto/buffer/buffer.c"，并访问全局量 LAB\_00096df4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96e38](0x96e38.c) | `BUF_reverse` | 实现 BUF\_reverse：处理相关业务逻辑；调用 VectorTableLookup，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x97148](0x97148.c) | `FUN_00097148` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0017b5b8，根据条件分支处理，读写参数对象字段，使用常量 0xa09e667f、0x3bcc908b、0x100。 | 已确认（静态）、重点复核 | — |
| [0x9840c](0x9840c.c) | `Camellia_cbc_encrypt` | 实现 Camellia\_cbc\_encrypt：转换、编码或序列化数据；调用 CRYPTO\_cbc128\_decrypt、CRYPTO\_cbc128\_encrypt，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9843c](0x9843c.c) | `Camellia_cfb128_encrypt` | 将调用转交给 CRYPTO\_cfb128\_encrypt。 | 已注释 | — |
| [0x98468](0x98468.c) | `Camellia_cfb1_encrypt` | 将调用转交给 CRYPTO\_cfb128\_1\_encrypt。 | 已注释 | — |
| [0x98494](0x98494.c) | `Camellia_cfb8_encrypt` | 将调用转交给 CRYPTO\_cfb128\_8\_encrypt。 | 已注释 | — |
| [0x984c0](0x984c0.c) | `Camellia_ctr128_encrypt` | 将调用转交给 CRYPTO\_ctr128\_encrypt。 | 已注释 | — |
| [0x984ec](0x984ec.c) | `Camellia_ecb_encrypt` | 实现 Camellia\_ecb\_encrypt：转换、编码或序列化数据；调用 Camellia\_encrypt、Camellia\_decrypt，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x984f8](0x984f8.c) | `Camellia_set_key` | 实现 Camellia\_set\_key：设置、写入或发送数据；调用 FUN\_00097148，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x98538](0x98538.c) | `Camellia_encrypt` | 实现 Camellia\_encrypt：转换、编码或序列化数据；操作全局量 DAT\_0017b5b8，根据条件分支处理，包含循环遍历，使用常量 0x100、0xffff、0x300。 | 已确认（静态）、重点复核 | — |
| [0x98544](0x98544.c) | `Camellia_decrypt` | 实现 Camellia\_decrypt：处理相关业务逻辑；操作全局量 DAT\_0017b5b8，根据条件分支处理，包含循环遍历，使用常量 0x100、0xffff、0x300。 | 已确认（静态）、重点复核 | — |
| [0x98550](0x98550.c) | `Camellia_ofb128_encrypt` | 将调用转交给 CRYPTO\_ofb128\_encrypt。 | 已注释 | — |
| [0x98578](0x98578.c) | `CAST_cfb64_encrypt` | 实现 CAST\_cfb64\_encrypt：转换、编码或序列化数据；调用 vrev、CAST\_encrypt，操作全局量 LAB\_00098680，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9868c](0x9868c.c) | `CAST_ecb_encrypt` | 实现 CAST\_ecb\_encrypt：转换、编码或序列化数据；调用 vrev、CAST\_decrypt、CAST\_encrypt，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x986d4](0x986d4.c) | `CAST_encrypt` | 实现 CAST\_encrypt：转换、编码或序列化数据；操作全局量 DAT\_0017e1b8、DAT\_0017ddb8，根据条件分支处理，使用常量 0xffff、0xffffff。 | 已确认（静态）、重点复核 | — |
| [0x98adc](0x98adc.c) | `CAST_decrypt` | 实现 CAST\_decrypt：处理相关业务逻辑；操作全局量 DAT\_0017e1b8、DAT\_0017ddb8，根据条件分支处理，使用常量 0xffff、0xffffff。 | 已确认（静态）、重点复核 | — |
| [0x98ee8](0x98ee8.c) | `CAST_cbc_encrypt` | 实现 CAST\_cbc\_encrypt：转换、编码或序列化数据；调用 CAST\_decrypt、vrev、CAST\_encrypt、CONCAT17、CONCAT16，操作全局量 LAB\_00099114、LAB\_00099100，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x99240](0x99240.c) | `CAST_ofb64_encrypt` | 实现 CAST\_ofb64\_encrypt：转换、编码或序列化数据；调用 CAST\_encrypt，操作全局量 LAB\_000992d6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x99310](0x99310.c) | `CAST_set_key` | 实现 CAST\_set\_key：设置、写入或发送数据；调用 VectorCopyLong、SUB168、undefined1、VectorAdd，操作全局量 LAB\_000994ae、DAT\_0017cdb8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x99d40](0x99d40.c) | `FUN_00099d40` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorShiftLeft、VectorAdd、ZEXT816、vrev，操作全局量 DAT\_001dc920、LAB\_00099da0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9a990](0x9a990.c) | `FUN_0009a990` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_set\_flags、EVP\_MD\_CTX\_set\_update\_fn，操作全局量 LAB\_0009a9b0\_1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9a9cc](0x9a9cc.c) | `FUN_0009a9cc` | 内部函数：作为内部辅助例程执行数据处理；调用 CMAC\_CTX\_new，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9a9e0](0x9a9e0.c) | `FUN_0009a9e0` | 内部函数：作为内部辅助例程执行数据处理；调用 CMAC\_CTX\_new、CMAC\_CTX\_copy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9aa08](0x9aa08.c) | `FUN_0009aa08` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CMAC\_CTX\_new、CMAC\_CTX\_copy、CMAC\_CTX\_free、EVP\_PKEY\_assign，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9aad4](0x9aad4.c) | `CMAC_CTX_new` | 实现 CMAC\_CTX\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_malloc、ERR\_put\_error、EVP\_CIPHER\_CTX\_new、CRYPTO\_free，使用字符串 "crypto/cmac/cmac.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9ab28](0x9ab28.c) | `CMAC_CTX_cleanup` | 实现 CMAC\_CTX\_cleanup：清理、释放相关资源或注销对象；调用 EVP\_CIPHER\_CTX\_reset、OPENSSL\_cleanse，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9ab64](0x9ab64.c) | `CMAC_CTX_get0_cipher_ctx` | 实现 CMAC\_CTX\_get0\_cipher\_ctx：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9ab68](0x9ab68.c) | `CMAC_CTX_free` | 实现 CMAC\_CTX\_free：清理、释放相关资源或注销对象；调用 CMAC\_CTX\_cleanup、EVP\_CIPHER\_CTX\_free、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9ab90](0x9ab90.c) | `CMAC_CTX_copy` | 实现 CMAC\_CTX\_copy：复制、移动或整理数据；调用 EVP\_CIPHER\_CTX\_copy、EVP\_CIPHER\_CTX\_block\_size、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9abf8](0x9abf8.c) | `CMAC_Init` | 实现 CMAC\_Init：初始化、分配或创建对象并建立所需关联；调用 EVP\_EncryptInit\_ex、EVP\_CIPHER\_CTX\_block\_size、memset、EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_set\_key\_length，操作全局量 LAB\_0009ad3c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9ada4](0x9ada4.c) | `CMAC_Update` | 实现 CMAC\_Update：设置、写入或发送数据；调用 EVP\_CIPHER\_CTX\_block\_size、memcpy、EVP\_Cipher，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9ae4c](0x9ae4c.c) | `CMAC_Final` | 实现 CMAC\_Final：处理相关业务逻辑；调用 EVP\_CIPHER\_CTX\_block\_size、memset、EVP\_Cipher、OPENSSL\_cleanse，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9b298](0x9b298.c) | `CMAC_resume` | 实现 CMAC\_resume：处理相关业务逻辑；调用 EVP\_EncryptInit\_ex，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9b2c8](0x9b2c8.c) | `FUN_0009b2c8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_free，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9b370](0x9b370.c) | `FUN_0009b370` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_free、X509\_free、EVP\_MD\_CTX\_free，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9b394](0x9b394.c) | `FUN_0009b394` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_free、X509\_free、EVP\_PKEY\_CTX\_free、CRYPTO\_clear\_free，使用字符串 "crypto/cms/cms\_asn1.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9b3ec](0x9b3ec.c) | `CMS_SharedInfo_encode` | 实现 CMS\_SharedInfo\_encode：转换、编码或序列化数据；调用 ASN1\_item\_i2d，操作全局量 DAT\_001c70f8。 | 已确认（静态）、重点复核 | — |
| [0x9b424](0x9b424.c) | `CMS_signed_get_attr_count` | 调用 X509at\_get\_attr\_count 并返回其结果。 | 已注释 | — |
| [0x9b42c](0x9b42c.c) | `CMS_signed_get_attr_by_NID` | 调用 X509at\_get\_attr\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x9b434](0x9b434.c) | `CMS_signed_get_attr_by_OBJ` | 调用 X509at\_get\_attr\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x9b43c](0x9b43c.c) | `CMS_signed_get_attr` | 调用 X509at\_get\_attr 并返回其结果。 | 已注释 | — |
| [0x9b444](0x9b444.c) | `CMS_signed_delete_attr` | 调用 X509at\_delete\_attr 并返回其结果。 | 已注释 | — |
| [0x9b44c](0x9b44c.c) | `CMS_signed_add1_attr` | 实现 CMS\_signed\_add1\_attr：设置、写入或发送数据；调用 X509at\_add1\_attr，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9b45c](0x9b45c.c) | `CMS_signed_add1_attr_by_OBJ` | 实现 CMS\_signed\_add1\_attr\_by\_OBJ：设置、写入或发送数据；调用 X509at\_add1\_attr\_by\_OBJ，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9b474](0x9b474.c) | `CMS_signed_add1_attr_by_NID` | 实现 CMS\_signed\_add1\_attr\_by\_NID：设置、写入或发送数据；调用 X509at\_add1\_attr\_by\_NID，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9b48c](0x9b48c.c) | `CMS_signed_add1_attr_by_txt` | 实现 CMS\_signed\_add1\_attr\_by\_txt：设置、写入或发送数据；调用 X509at\_add1\_attr\_by\_txt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9b4a4](0x9b4a4.c) | `CMS_signed_get0_data_by_OBJ` | 调用 X509at\_get0\_data\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x9b4ac](0x9b4ac.c) | `CMS_unsigned_get_attr_count` | 调用 X509at\_get\_attr\_count 并返回其结果。 | 已注释 | — |
| [0x9b4b4](0x9b4b4.c) | `CMS_unsigned_get_attr_by_NID` | 调用 X509at\_get\_attr\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x9b4bc](0x9b4bc.c) | `CMS_unsigned_get_attr_by_OBJ` | 调用 X509at\_get\_attr\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x9b4c4](0x9b4c4.c) | `CMS_unsigned_get_attr` | 调用 X509at\_get\_attr 并返回其结果。 | 已注释 | — |
| [0x9b4cc](0x9b4cc.c) | `CMS_unsigned_delete_attr` | 调用 X509at\_delete\_attr 并返回其结果。 | 已注释 | — |
| [0x9b4d4](0x9b4d4.c) | `CMS_unsigned_add1_attr` | 实现 CMS\_unsigned\_add1\_attr：设置、写入或发送数据；调用 X509at\_add1\_attr，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9b4e4](0x9b4e4.c) | `CMS_unsigned_add1_attr_by_OBJ` | 实现 CMS\_unsigned\_add1\_attr\_by\_OBJ：设置、写入或发送数据；调用 X509at\_add1\_attr\_by\_OBJ，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9b4fc](0x9b4fc.c) | `CMS_unsigned_add1_attr_by_NID` | 实现 CMS\_unsigned\_add1\_attr\_by\_NID：设置、写入或发送数据；调用 X509at\_add1\_attr\_by\_NID，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9b514](0x9b514.c) | `CMS_unsigned_add1_attr_by_txt` | 实现 CMS\_unsigned\_add1\_attr\_by\_txt：设置、写入或发送数据；调用 X509at\_add1\_attr\_by\_txt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9b52c](0x9b52c.c) | `CMS_unsigned_get0_data_by_OBJ` | 调用 X509at\_get0\_data\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x9b534](0x9b534.c) | `FUN_0009b534` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CMS\_ContentInfo\_new、ASN1\_item\_new、CMS\_ContentInfo\_free、OBJ\_nid2obj、X509\_ALGOR\_set\_md，操作全局量 DAT\_001c7244，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9b588](0x9b588.c) | `FUN_0009b588` | 将调用转交给 FUN\_0009da74。 | 已注释 | — |
| [0x9b590](0x9b590.c) | `FUN_0009b590` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_new、ERR\_put\_error、EVP\_MD\_CTX\_free、FUN\_0009daf8、EVP\_DigestFinal\_ex，使用字符串 "crypto/cms/cms\_dd.c"，并访问全局量 LAB\_0009b5b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9b650](0x9b650.c) | `FUN_0009b650` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_f\_cipher、BIO\_new、ERR\_put\_error、BIO\_ctrl、OBJ\_obj2nid，使用字符串 "crypto/cms/cms\_enc.c"，并访问全局量 LAB\_0009b766，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9b994](0x9b994.c) | `FUN_0009b994` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、ERR\_put\_error、memcpy、OBJ\_nid2obj，使用字符串 "crypto/cms/cms\_enc.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9b9f4](0x9b9f4.c) | `CMS_EncryptedData_set1_key` | 实现 CMS\_EncryptedData\_set1\_key：设置、写入或发送数据；调用 ERR\_put\_error、OBJ\_obj2nid、ASN1\_item\_new、OBJ\_nid2obj、FUN\_0009b994，使用字符串 "crypto/cms/cms\_enc.c"，并访问全局量 DAT\_001c7228，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9bab4](0x9bab4.c) | `FUN_0009bab4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009b650，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9bac8](0x9bac8.c) | `FUN_0009bac8` | 内部函数：作为内部辅助例程执行数据处理；调用 OBJ\_obj2nid、ERR\_put\_error，使用字符串 "crypto/cms/cms\_env.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9bafc](0x9bafc.c) | `FUN_0009bafc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_CTX\_get0\_pkey、ERR\_put\_error，使用字符串 "crypto/cms/cms\_env.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9bb74](0x9bb74.c) | `CMS_get0_RecipientInfos` | 实现 CMS\_get0\_RecipientInfos：查询、读取或获取所需数据；调用 FUN\_0009bac8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9bb80](0x9bb80.c) | `CMS_RecipientInfo_type` | 实现 CMS\_RecipientInfo\_type：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9bb84](0x9bb84.c) | `CMS_RecipientInfo_get0_pkey_ctx` | 实现 CMS\_RecipientInfo\_get0\_pkey\_ctx：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9bb9c](0x9bb9c.c) | `CMS_EnvelopedData_create` | 实现 CMS\_EnvelopedData\_create：初始化、分配或创建对象并建立所需关联；调用 CMS\_ContentInfo\_new、ASN1\_item\_new、ERR\_put\_error、OBJ\_nid2obj、ASN1\_OBJECT\_free，使用字符串 "crypto/cms/cms\_env.c"，并访问全局量 DAT\_001c7260，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9bc40](0x9bc40.c) | `CMS_RecipientInfo_ktri_get0_algs` | 实现 CMS\_RecipientInfo\_ktri\_get0\_algs：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/cms/cms\_env.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9bc84](0x9bc84.c) | `CMS_RecipientInfo_ktri_get0_signer_id` | 实现 CMS\_RecipientInfo\_ktri\_get0\_signer\_id：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/cms/cms\_env.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9bcb8](0x9bcb8.c) | `CMS_RecipientInfo_ktri_cert_cmp` | 实现 CMS\_RecipientInfo\_ktri\_cert\_cmp：处理相关业务逻辑；调用 ERR\_put\_error、X509\_get\_issuer\_name、X509\_NAME\_cmp、X509\_get\_serialNumber、ASN1\_INTEGER\_cmp，使用字符串 "crypto/cms/cms\_env.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9bcec](0x9bcec.c) | `CMS_RecipientInfo_set0_pkey` | 实现 CMS\_RecipientInfo\_set0\_pkey：设置、写入或发送数据；调用 EVP\_PKEY\_free、ERR\_put\_error，使用字符串 "crypto/cms/cms\_env.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9bd28](0x9bd28.c) | `CMS_RecipientInfo_kekri_id_cmp` | 实现 CMS\_RecipientInfo\_kekri\_id\_cmp：处理相关业务逻辑；调用 ASN1\_OCTET\_STRING\_cmp、ERR\_put\_error，使用字符串 "crypto/cms/cms\_env.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9bd70](0x9bd70.c) | `CMS_add0_recipient_key` | 实现 CMS\_add0\_recipient\_key：设置、写入或发送数据；调用 FUN\_0009bac8、ERR\_put\_error、ASN1\_item\_new、OPENSSL\_sk\_push、ASN1\_STRING\_set0，使用字符串 "crypto/cms/cms\_env.c"，并访问全局量 LAB\_0009be6c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9bee4](0x9bee4.c) | `CMS_RecipientInfo_kekri_get0_id` | 实现 CMS\_RecipientInfo\_kekri\_get0\_id：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/cms/cms\_env.c"，并访问全局量 LAB\_0009bf26，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9bf5c](0x9bf5c.c) | `CMS_RecipientInfo_set0_key` | 实现 CMS\_RecipientInfo\_set0\_key：设置、写入或发送数据；调用 ERR\_put\_error，使用字符串 "crypto/cms/cms\_env.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9bf90](0x9bf90.c) | `CMS_RecipientInfo_decrypt` | 实现 CMS\_RecipientInfo\_decrypt：处理相关业务逻辑；调用 ERR\_put\_error、OBJ\_obj2nid、AES\_set\_decrypt\_key、CRYPTO\_malloc、AES\_unwrap\_key，使用字符串 "crypto/cms/cms\_env.c"，并访问全局量 LAB\_0009c052，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9c27c](0x9c27c.c) | `CMS_RecipientInfo_encrypt` | 实现 CMS\_RecipientInfo\_encrypt：转换、编码或序列化数据；调用 EVP\_PKEY\_CTX\_new、EVP\_PKEY\_encrypt\_init、FUN\_0009bafc、EVP\_PKEY\_CTX\_ctrl、ERR\_put\_error，使用字符串 "crypto/cms/cms\_env.c"，并访问全局量 LAB\_0009c3be，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x9c4d0](0x9c4d0.c) | `FUN_0009c4d0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0009b650、OPENSSL\_sk\_num、OPENSSL\_sk\_value、CMS\_RecipientInfo\_encrypt、ERR\_put\_error，使用字符串 "crypto/cms/cms\_env.c"，并访问全局量 LAB\_0009c5d2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9c630](0x9c630.c) | `FUN_0009c630` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9c65c](0x9c65c.c) | `CMS_add1_recipient_cert` | 实现 CMS\_add1\_recipient\_cert：设置、写入或发送数据；调用 FUN\_0009bac8、ASN1\_item\_new、X509\_get0\_pubkey、ERR\_put\_error、FUN\_0009c630，使用字符串 "crypto/cms/cms\_env.c"，并访问全局量 LAB\_0009c6b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9c794](0x9c794.c) | `ERR_load_CMS_strings` | 实现 ERR\_load\_CMS\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001c757c、DAT\_001c7814，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9c7c4](0x9c7c4.c) | `d2i_CMS_ReceiptRequest` | 实现 d2i\_CMS\_ReceiptRequest：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9c7e0](0x9c7e0.c) | `i2d_CMS_ReceiptRequest` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x9c7f4](0x9c7f4.c) | `CMS_ReceiptRequest_new` | 实现 CMS\_ReceiptRequest\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9c808](0x9c808.c) | `CMS_ReceiptRequest_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x9c81c](0x9c81c.c) | `CMS_get1_ReceiptRequest` | 实现 CMS\_get1\_ReceiptRequest：查询、读取或获取所需数据；调用 OBJ\_nid2obj、CMS\_signed\_get0\_data\_by\_OBJ、ASN1\_item\_unpack、CMS\_ReceiptRequest\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9c86c](0x9c86c.c) | `CMS_ReceiptRequest_create0` | 实现 CMS\_ReceiptRequest\_create0：初始化、分配或创建对象并建立所需关联；调用 CMS\_ReceiptRequest\_new、ASN1\_STRING\_set0、OPENSSL\_sk\_pop\_free、ASN1\_STRING\_set、RAND\_bytes，使用字符串 "crypto/cms/cms\_ess.c"，并访问全局量 LAB\_0009c894，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9c90c](0x9c90c.c) | `CMS_add1_ReceiptRequest` | 实现 CMS\_add1\_ReceiptRequest：设置、写入或发送数据；调用 i2d\_CMS\_ReceiptRequest、CMS\_signed\_add1\_attr\_by\_NID、ERR\_put\_error、CRYPTO\_free，使用字符串 "crypto/cms/cms\_ess.c"，并访问全局量 LAB\_0009c94c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9c968](0x9c968.c) | `CMS_ReceiptRequest_get0_values` | 实现 CMS\_ReceiptRequest\_get0\_values：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9c9a0](0x9c9a0.c) | `FUN_0009c9a0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ\_obj2nid、OBJ\_nid2sn、EVP\_get\_digestbyname、ASN1\_item\_digest、CMS\_signed\_add1\_attr\_by\_NID，使用字符串 "crypto/cms/cms\_ess.c"，并访问全局量 DAT\_001c7168，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9cd0c](0x9cd0c.c) | `FUN_0009cd0c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CMS\_get1\_ReceiptRequest、ERR\_put\_error、CMS\_ReceiptRequest\_free、OBJ\_nid2obj、CMS\_signed\_get0\_data\_by\_OBJ，使用字符串 "crypto/cms/cms\_ess.c"，并访问全局量 DAT\_001c7114，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9cdb0](0x9cdb0.c) | `CMS_stream` | 实现 CMS\_stream：处理相关业务逻辑；调用 CMS\_get0\_content、ASN1\_OCTET\_STRING\_new、ERR\_put\_error，使用字符串 "crypto/cms/cms\_io.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9ce04](0x9ce04.c) | `d2i_CMS_bio` | 调用 ASN1\_item\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x9ce24](0x9ce24.c) | `i2d_CMS_bio` | 调用 ASN1\_item\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x9ce44](0x9ce44.c) | `PEM_read_bio_CMS` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x9ce78](0x9ce78.c) | `PEM_read_CMS` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x9ceac](0x9ceac.c) | `PEM_write_bio_CMS` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x9cee4](0x9cee4.c) | `PEM_write_CMS` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x9cf1c](0x9cf1c.c) | `BIO_new_CMS` | 调用 BIO\_new\_NDEF 并返回其结果。 | 已注释 | — |
| [0x9cf30](0x9cf30.c) | `i2d_CMS_bio_stream` | 调用 i2d\_ASN1\_bio\_stream 并返回其结果。 | 已注释 | — |
| [0x9cf50](0x9cf50.c) | `PEM_write_bio_CMS_stream` | 实现 PEM\_write\_bio\_CMS\_stream：设置、写入或发送数据；调用 PEM\_write\_bio\_ASN1\_stream，使用字符串 "CMS"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9cf78](0x9cf78.c) | `SMIME_write_CMS` | 实现 SMIME\_write\_CMS：设置、写入或发送数据；调用 OBJ\_obj2nid、CMS\_get0\_eContentType、SMIME\_write\_ASN1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9cfd8](0x9cfd8.c) | `SMIME_read_CMS` | 实现 SMIME\_read\_CMS：查询、读取或获取所需数据；调用 SMIME\_read\_ASN1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9cfec](0x9cfec.c) | `FUN_0009cfec` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_key\_length、EVP\_PKEY\_derive、OPENSSL\_cleanse、EVP\_CipherInit\_ex、EVP\_CipherUpdate，使用字符串 "crypto/cms/cms\_kari.c"，并访问全局量 LAB\_0009d05a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9d0e4](0x9d0e4.c) | `CMS_RecipientInfo_kari_get0_alg` | 实现 CMS\_RecipientInfo\_kari\_get0\_alg：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/cms/cms\_kari.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9d120](0x9d120.c) | `CMS_RecipientInfo_kari_get0_reks` | 实现 CMS\_RecipientInfo\_kari\_get0\_reks：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/cms/cms\_kari.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9d150](0x9d150.c) | `CMS_RecipientInfo_kari_get0_orig_id` | 实现 CMS\_RecipientInfo\_kari\_get0\_orig\_id：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/cms/cms\_kari.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9d1e4](0x9d1e4.c) | `CMS_RecipientInfo_kari_orig_id_cmp` | 实现 CMS\_RecipientInfo\_kari\_orig\_id\_cmp：处理相关业务逻辑；调用 ERR\_put\_error、X509\_get\_issuer\_name、X509\_NAME\_cmp、X509\_get\_serialNumber、ASN1\_INTEGER\_cmp，使用字符串 "crypto/cms/cms\_kari.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9d22c](0x9d22c.c) | `CMS_RecipientEncryptedKey_get0_id` | 实现 CMS\_RecipientEncryptedKey\_get0\_id：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9d298](0x9d298.c) | `CMS_RecipientEncryptedKey_cert_cmp` | 实现 CMS\_RecipientEncryptedKey\_cert\_cmp：处理相关业务逻辑；调用 X509\_get\_issuer\_name、X509\_NAME\_cmp、X509\_get\_serialNumber、ASN1\_INTEGER\_cmp、X509\_get0\_subject\_key\_id，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9d2b8](0x9d2b8.c) | `CMS_RecipientInfo_kari_set0_pkey` | 实现 CMS\_RecipientInfo\_kari\_set0\_pkey：设置、写入或发送数据；调用 EVP\_PKEY\_CTX\_free、EVP\_PKEY\_CTX\_new、EVP\_PKEY\_derive\_init，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9d2ec](0x9d2ec.c) | `CMS_RecipientInfo_kari_get0_ctx` | 实现 CMS\_RecipientInfo\_kari\_get0\_ctx：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9d2fc](0x9d2fc.c) | `CMS_RecipientInfo_kari_decrypt` | 实现 CMS\_RecipientInfo\_kari\_decrypt：处理相关业务逻辑；调用 FUN\_0009bafc、FUN\_0009cfec、CRYPTO\_clear\_free、CRYPTO\_free，使用字符串 "crypto/cms/cms\_kari.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9d380](0x9d380.c) | `FUN_0009d380` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1\_item\_new、OPENSSL\_sk\_push、ASN1\_item\_free、FUN\_0009df60、FUN\_0009dfdc，操作全局量 DAT\_001c7320、DAT\_001c738c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9d4a4](0x9d4a4.c) | `FUN_0009d4a4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_key\_length、EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_type、EVP\_des\_ede3\_wrap、EVP\_aes\_128\_wrap，使用字符串 "crypto/cms/cms\_kari.c"，并访问全局量 DAT\_001c7370，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9d608](0x9d608.c) | `d2i_CMS_ContentInfo` | 实现 d2i\_CMS\_ContentInfo：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9d624](0x9d624.c) | `i2d_CMS_ContentInfo` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x9d638](0x9d638.c) | `CMS_ContentInfo_new` | 实现 CMS\_ContentInfo\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9d64c](0x9d64c.c) | `CMS_ContentInfo_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x9d660](0x9d660.c) | `CMS_ContentInfo_print_ctx` | 调用 ASN1\_item\_print 并返回其结果。 | 已注释 | — |
| [0x9d680](0x9d680.c) | `CMS_get0_type` | 实现 CMS\_get0\_type：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9d684](0x9d684.c) | `CMS_get0_content` | 实现 CMS\_get0\_content：查询、读取或获取所需数据；调用 OBJ\_obj2nid、ERR\_put\_error，使用字符串 "crypto/cms/cms\_lib.c"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9d714](0x9d714.c) | `FUN_0009d714` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CMS\_get0\_content、BIO\_s\_null、BIO\_new、BIO\_s\_mem、BIO\_new\_mem\_buf，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9d74c](0x9d74c.c) | `CMS_dataInit` | 实现 CMS\_dataInit：初始化、分配或创建对象并建立所需关联；调用 FUN\_0009d714、ERR\_put\_error、OBJ\_obj2nid、FUN\_0009f06c、FUN\_0009c4d0，使用字符串 "crypto/cms/cms\_lib.c"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9d800](0x9d800.c) | `CMS_dataFinal` | 实现 CMS\_dataFinal：处理相关业务逻辑；调用 CMS\_get0\_content、BIO\_find\_type、ERR\_put\_error、BIO\_ctrl、BIO\_set\_flags，使用字符串 "crypto/cms/cms\_lib.c"，并访问全局量 LAB\_0009d83c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x9d8e8](0x9d8e8.c) | `CMS_get0_eContentType` | 实现 CMS\_get0\_eContentType：查询、读取或获取所需数据；调用 OBJ\_obj2nid、ERR\_put\_error，使用字符串 "crypto/cms/cms\_lib.c"，并访问全局量 LAB\_0009d91e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x9d954](0x9d954.c) | `CMS_set1_eContentType` | 实现 CMS\_set1\_eContentType：设置、写入或发送数据；调用 OBJ\_obj2nid、ERR\_put\_error、OBJ\_dup、ASN1\_OBJECT\_free，使用字符串 "crypto/cms/cms\_lib.c"，并访问全局量 LAB\_0009d98c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x9d9e0](0x9d9e0.c) | `CMS_is_detached` | 实现 CMS\_is\_detached：检查条件或比较数据并返回判断结果；调用 CMS\_get0\_content，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9d9f8](0x9d9f8.c) | `CMS_set_detached` | 实现 CMS\_set\_detached：设置、写入或发送数据；调用 CMS\_get0\_content、ASN1\_OCTET\_STRING\_free、ASN1\_OCTET\_STRING\_new、ERR\_put\_error，使用字符串 "crypto/cms/cms\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9da54](0x9da54.c) | `FUN_0009da54` | 内部函数：作为内部辅助例程执行数据处理；调用 CMS\_ContentInfo\_new、OBJ\_nid2obj、CMS\_set\_detached，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9da74](0x9da74.c) | `FUN_0009da74` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_ALGOR\_get0、OBJ\_obj2nid、OBJ\_nid2sn、EVP\_get\_digestbyname、ERR\_put\_error，使用字符串 "crypto/cms/cms\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9daf8](0x9daf8.c) | `FUN_0009daf8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_ALGOR\_get0、OBJ\_obj2nid、BIO\_find\_type、ERR\_put\_error、BIO\_ctrl，使用字符串 "crypto/cms/cms\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9db80](0x9db80.c) | `CMS_add0_CertificateChoices` | 实现 CMS\_add0\_CertificateChoices：设置、写入或发送数据；调用 OBJ\_obj2nid、ERR\_put\_error、OPENSSL\_sk\_new\_null、ASN1\_item\_new、OPENSSL\_sk\_push，使用字符串 "crypto/cms/cms\_lib.c"，并访问全局量 DAT\_001c7528，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9dc0c](0x9dc0c.c) | `CMS_add0_cert` | 实现 CMS\_add0\_cert：设置、写入或发送数据；调用 OBJ\_obj2nid、ERR\_put\_error、OPENSSL\_sk\_num、CMS\_add0\_CertificateChoices、OPENSSL\_sk\_value，使用字符串 "crypto/cms/cms\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9dcc0](0x9dcc0.c) | `CMS_add1_cert` | 实现 CMS\_add1\_cert：设置、写入或发送数据；调用 CMS\_add0\_cert、X509\_up\_ref，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9dcd8](0x9dcd8.c) | `CMS_add0_RevocationInfoChoice` | 实现 CMS\_add0\_RevocationInfoChoice：设置、写入或发送数据；调用 OBJ\_obj2nid、ERR\_put\_error、OPENSSL\_sk\_new\_null、ASN1\_item\_new、OPENSSL\_sk\_push，使用字符串 "crypto/cms/cms\_lib.c"，并访问全局量 DAT\_001c7484，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9dd68](0x9dd68.c) | `CMS_add0_crl` | 实现 CMS\_add0\_crl：设置、写入或发送数据；调用 CMS\_add0\_RevocationInfoChoice，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9dd80](0x9dd80.c) | `CMS_add1_crl` | 实现 CMS\_add1\_crl：设置、写入或发送数据；调用 CMS\_add0\_crl、X509\_CRL\_up\_ref，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9dd98](0x9dd98.c) | `CMS_get1_certs` | 实现 CMS\_get1\_certs：查询、读取或获取所需数据；调用 OBJ\_obj2nid、OPENSSL\_sk\_num、OPENSSL\_sk\_value、OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push，使用字符串 "crypto/cms/cms\_lib.c"，并访问全局量 LAB\_0009ddd6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9de54](0x9de54.c) | `CMS_get1_crls` | 实现 CMS\_get1\_crls：查询、读取或获取所需数据；调用 OBJ\_obj2nid、OPENSSL\_sk\_num、OPENSSL\_sk\_value、OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push，使用字符串 "crypto/cms/cms\_lib.c"，并访问全局量 LAB\_0009de92，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9df60](0x9df60.c) | `FUN_0009df60` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1\_item\_new、X509\_get\_issuer\_name、X509\_NAME\_set、X509\_get\_serialNumber、ASN1\_STRING\_copy，使用字符串 "crypto/cms/cms\_lib.c"，并访问全局量 DAT\_001c7560，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9dfdc](0x9dfdc.c) | `FUN_0009dfdc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_get0\_subject\_key\_id、ERR\_put\_error、ASN1\_STRING\_dup、ASN1\_OCTET\_STRING\_free，使用字符串 "crypto/cms/cms\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e040](0x9e040.c) | `CMS_RecipientInfo_set0_password` | 实现 CMS\_RecipientInfo\_set0\_password：设置、写入或发送数据；调用 ERR\_put\_error、strlen，使用字符串 "crypto/cms/cms\_pwri.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e088](0x9e088.c) | `CMS_add0_recipient_password` | 实现 CMS\_add0\_recipient\_password：设置、写入或发送数据；调用 FUN\_0009bac8、ERR\_put\_error、X509\_ALGOR\_new、EVP\_CIPHER\_CTX\_free、EVP\_CIPHER\_CTX\_new，使用字符串 "crypto/cms/cms\_pwri.c"，并访问全局量 LAB\_0009e24a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9e2f8](0x9e2f8.c) | `FUN_0009e2f8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、OBJ\_obj2nid、ASN1\_TYPE\_unpack\_sequence、OBJ\_nid2sn、EVP\_get\_cipherbyname，使用字符串 "crypto/cms/cms\_pwri.c"，并访问全局量 LAB\_0009e32c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9e758](0x9e758.c) | `CMS_SignedData_init` | 实现 CMS\_SignedData\_init：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new、ERR\_put\_error、OBJ\_nid2obj、ASN1\_OBJECT\_free、OBJ\_obj2nid，使用字符串 "crypto/cms/cms\_sd.c"，并访问全局量 DAT\_001c7468，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9e7f4](0x9e7f4.c) | `FUN_0009e7f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009df60、ERR\_put\_error、FUN\_0009dfdc，使用字符串 "crypto/cms/cms\_sd.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e894](0x9e894.c) | `CMS_SignerInfo_get0_pkey_ctx` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x9e898](0x9e898.c) | `CMS_SignerInfo_get0_md_ctx` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x9e89c](0x9e89c.c) | `CMS_get0_SignerInfos` | 实现 CMS\_get0\_SignerInfos：查询、读取或获取所需数据；调用 OBJ\_obj2nid、ERR\_put\_error，使用字符串 "crypto/cms/cms\_sd.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9e8d4](0x9e8d4.c) | `CMS_get0_signers` | 实现 CMS\_get0\_signers：查询、读取或获取所需数据；调用 CMS\_get0\_SignerInfos、OPENSSL\_sk\_num、OPENSSL\_sk\_value、OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9e928](0x9e928.c) | `CMS_SignerInfo_set1_signer_cert` | 实现 CMS\_SignerInfo\_set1\_signer\_cert：设置、写入或发送数据；调用 X509\_up\_ref、EVP\_PKEY\_free、X509\_get\_pubkey、X509\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e950](0x9e950.c) | `CMS_SignerInfo_get0_signer_id` | 实现 CMS\_SignerInfo\_get0\_signer\_id：查询、读取或获取所需数据；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9e958](0x9e958.c) | `CMS_SignerInfo_cert_cmp` | 实现 CMS\_SignerInfo\_cert\_cmp：处理相关业务逻辑；调用 X509\_get\_issuer\_name、X509\_NAME\_cmp、X509\_get\_serialNumber、ASN1\_INTEGER\_cmp、X509\_get0\_subject\_key\_id，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9e960](0x9e960.c) | `CMS_set1_signers_certs` | 实现 CMS\_set1\_signers\_certs：设置、写入或发送数据；调用 OBJ\_obj2nid、ERR\_put\_error、OPENSSL\_sk\_num、OPENSSL\_sk\_value、CMS\_SignerInfo\_cert\_cmp，使用字符串 "crypto/cms/cms\_sd.c"，并访问全局量 LAB\_0009e9da，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9ea60](0x9ea60.c) | `CMS_SignerInfo_get0_algs` | 实现 CMS\_SignerInfo\_get0\_algs：查询、读取或获取所需数据；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9ea80](0x9ea80.c) | `CMS_SignerInfo_get0_signature` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x9ea84](0x9ea84.c) | `CMS_SignerInfo_sign` | 实现 CMS\_SignerInfo\_sign：转换、编码或序列化数据；调用 OBJ\_obj2nid、OBJ\_nid2sn、EVP\_get\_digestbyname、CMS\_signed\_get\_attr\_by\_NID、X509\_gmtime\_adj，使用字符串 "crypto/cms/cms\_sd.c"，并访问全局量 LAB\_0009eb74，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9ec3c](0x9ec3c.c) | `FUN_0009ec3c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CMS\_get0\_SignerInfos、OPENSSL\_sk\_num、OPENSSL\_sk\_value、EVP\_MD\_CTX\_new、ERR\_put\_error，使用字符串 "crypto/cms/cms\_sd.c"，并访问全局量 LAB\_0009ed98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9ef10](0x9ef10.c) | `CMS_SignerInfo_verify` | 实现 CMS\_SignerInfo\_verify：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error、OBJ\_obj2nid、OBJ\_nid2sn、EVP\_get\_digestbyname、EVP\_MD\_CTX\_new，使用字符串 "crypto/cms/cms\_sd.c"，并访问全局量 LAB\_0009efde，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9f06c](0x9f06c.c) | `FUN_0009f06c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ\_obj2nid、ERR\_put\_error、OPENSSL\_sk\_num、OPENSSL\_sk\_value、FUN\_0009da74，使用字符串 "crypto/cms/cms\_sd.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9f1c8](0x9f1c8.c) | `CMS_SignerInfo_verify_content` | 实现 CMS\_SignerInfo\_verify\_content：检查条件或比较数据并返回判断结果；调用 EVP\_MD\_CTX\_new、ERR\_put\_error、CMS\_signed\_get\_attr\_count、OBJ\_nid2obj、CMS\_signed\_get0\_data\_by\_OBJ，使用字符串 "crypto/cms/cms\_sd.c"，并访问全局量 LAB\_0009f23c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9f3ac](0x9f3ac.c) | `CMS_add_smimecap` | 实现 CMS\_add\_smimecap：设置、写入或发送数据；调用 i2d\_X509\_ALGORS、CMS\_signed\_add1\_attr\_by\_NID、CRYPTO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9f3ec](0x9f3ec.c) | `CMS_add_simple_smimecap` | 实现 CMS\_add\_simple\_smimecap：设置、写入或发送数据；调用 X509\_ALGOR\_new、OBJ\_nid2obj、ASN1\_INTEGER\_new、ASN1\_INTEGER\_set、ASN1\_INTEGER\_free，操作全局量 LAB\_0009f432、LAB\_0009f460，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9f46c](0x9f46c.c) | `CMS_add_standard_smimecap` | 实现 CMS\_add\_standard\_smimecap：设置、写入或发送数据；调用 OBJ\_nid2sn、EVP\_get\_cipherbyname、CMS\_add\_simple\_smimecap、EVP\_get\_digestbyname，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9f610](0x9f610.c) | `CMS_add1_signer` | 实现 CMS\_add1\_signer：设置、写入或发送数据；调用 X509\_check\_private\_key、ERR\_put\_error、ASN1\_item\_new、OBJ\_nid2obj、ASN1\_OBJECT\_free，使用字符串 "crypto/cms/cms\_sd.c"，并访问全局量 DAT\_001c7468，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9fa74](0x9fa74.c) | `FUN_0009fa74` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_s\_null、BIO\_new、ERR\_put\_error、BIO\_s\_mem、BIO\_ctrl，使用字符串 "crypto/cms/cms\_smime.c"，并访问全局量 LAB\_0009fad2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9fb64](0x9fb64.c) | `CMS_data` | 实现 CMS\_data：处理相关业务逻辑；调用 CMS\_get0\_type、OBJ\_obj2nid、CMS\_dataInit、FUN\_0009fa74、BIO\_free\_all，使用字符串 "crypto/cms/cms\_smime.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9fbc0](0x9fbc0.c) | `CMS_digest_verify` | 实现 CMS\_digest\_verify：检查条件或比较数据并返回判断结果；调用 CMS\_get0\_type、OBJ\_obj2nid、ERR\_put\_error、CMS\_get0\_content、CMS\_dataInit，使用字符串 "crypto/cms/cms\_smime.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9fc88](0x9fc88.c) | `CMS_EncryptedData_decrypt` | 实现 CMS\_EncryptedData\_decrypt：处理相关业务逻辑；调用 CMS\_get0\_type、OBJ\_obj2nid、ERR\_put\_error、CMS\_get0\_content、CMS\_EncryptedData\_set1\_key，使用字符串 "crypto/cms/cms\_smime.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9fd3c](0x9fd3c.c) | `CMS_verify` | 实现 CMS\_verify：检查条件或比较数据并返回判断结果；调用 CMS\_get0\_content、ERR\_put\_error、CMS\_get0\_eContentType、OBJ\_obj2nid、CMS\_get0\_SignerInfos，使用字符串 "crypto/cms/cms\_smime.c"，并访问全局量 LAB\_0009fea4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa02e4](0xa02e4.c) | `CMS_verify_receipt` | 实现 CMS\_verify\_receipt：检查条件或比较数据并返回判断结果；调用 CMS\_verify、CMS\_get0\_SignerInfos、OPENSSL\_sk\_num、CMS\_get0\_eContentType、OBJ\_obj2nid，使用字符串 "crypto/cms/cms\_ess.c"，并访问全局量 LAB\_0009ca6c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa031c](0xa031c.c) | `CMS_decrypt_set1_pkey` | 实现 CMS\_decrypt\_set1\_pkey：设置、写入或发送数据；调用 CMS\_get0\_RecipientInfos、FUN\_0009c630、ERR\_put\_error、OPENSSL\_sk\_num、OPENSSL\_sk\_value，使用字符串 "crypto/cms/cms\_smime.c"，并访问全局量 LAB\_000a03c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa0530](0xa0530.c) | `CMS_decrypt_set1_key` | 实现 CMS\_decrypt\_set1\_key：设置、写入或发送数据；调用 CMS\_get0\_RecipientInfos、OPENSSL\_sk\_num、OPENSSL\_sk\_value、CMS\_RecipientInfo\_type、CMS\_RecipientInfo\_set0\_key，使用字符串 "crypto/cms/cms\_smime.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa063c](0xa063c.c) | `CMS_decrypt_set1_password` | 实现 CMS\_decrypt\_set1\_password：设置、写入或发送数据；调用 CMS\_get0\_RecipientInfos、OPENSSL\_sk\_num、ERR\_put\_error、OPENSSL\_sk\_value、CMS\_RecipientInfo\_type，使用字符串 "crypto/cms/cms\_smime.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa06c0](0xa06c0.c) | `CMS_decrypt` | 实现 CMS\_decrypt：处理相关业务逻辑；调用 CMS\_get0\_type、OBJ\_obj2nid、ERR\_put\_error、CMS\_get0\_content、CMS\_dataInit，使用字符串 "crypto/cms/cms\_smime.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa07b4](0xa07b4.c) | `CMS_final` | 实现 CMS\_final：处理相关业务逻辑；调用 CMS\_dataInit、ERR\_put\_error、SMIME\_crlf\_copy、BIO\_ctrl、CMS\_dataFinal，使用字符串 "crypto/cms/cms\_smime.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa0860](0xa0860.c) | `CMS_data_create` | 实现 CMS\_data\_create：初始化、分配或创建对象并建立所需关联；调用 FUN\_0009da54、CMS\_final、CMS\_ContentInfo\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0894](0xa0894.c) | `CMS_digest_create` | 实现 CMS\_digest\_create：初始化、分配或创建对象并建立所需关联；调用 EVP\_sha1、FUN\_0009b534、CMS\_set\_detached、CMS\_final、CMS\_ContentInfo\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa08e0](0xa08e0.c) | `CMS_EncryptedData_encrypt` | 实现 CMS\_EncryptedData\_encrypt：转换、编码或序列化数据；调用 ERR\_put\_error、CMS\_ContentInfo\_new、CMS\_EncryptedData\_set1\_key、CMS\_set\_detached、CMS\_final，使用字符串 "crypto/cms/cms\_smime.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa0968](0xa0968.c) | `CMS_sign` | 实现 CMS\_sign：转换、编码或序列化数据；调用 CMS\_ContentInfo\_new、CMS\_SignedData\_init、OBJ\_nid2obj、CMS\_set1\_eContentType、CMS\_add1\_signer，使用字符串 "crypto/cms/cms\_smime.c"，并访问全局量 LAB\_000a09f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa0a48](0xa0a48.c) | `CMS_sign_receipt` | 实现 CMS\_sign\_receipt：转换、编码或序列化数据；调用 ERR\_put\_error、CMS\_sign、OBJ\_nid2obj、CMS\_set1\_eContentType、CMS\_add1\_signer，使用字符串 "crypto/cms/cms\_smime.c"，并访问全局量 LAB\_000a0a9e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa0b50](0xa0b50.c) | `CMS_encrypt` | 实现 CMS\_encrypt：转换、编码或序列化数据；调用 CMS\_EnvelopedData\_create、ERR\_put\_error、CMS\_ContentInfo\_free、OPENSSL\_sk\_num、CMS\_set\_detached，使用字符串 "crypto/cms/cms\_smime.c"，并访问全局量 LAB\_000a0bc2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa0c00](0xa0c00.c) | `CMS_uncompress` | 实现 CMS\_uncompress：处理相关业务逻辑；调用 ERR\_put\_error，使用字符串 "crypto/cms/cms\_smime.c"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0c24](0xa0c24.c) | `CMS_compress` | 实现 CMS\_compress：转换、编码或序列化数据；调用 ERR\_put\_error，使用字符串 "crypto/cms/cms\_smime.c"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0c48](0xa0c48.c) | `COMP_zlib` | 返回表达式 (COMP\_METHOD \*)&amp;DAT\_001db8c8 的值。 | 已注释 | — |
| [0xa0c54](0xa0c54.c) | `FUN_000a0c54` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa0c58](0xa0c58.c) | `ERR_load_COMP_strings` | 实现 ERR\_load\_COMP\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001c7aac、DAT\_001c7adc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa0c88](0xa0c88.c) | `COMP_CTX_new` | 实现 COMP\_CTX\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error、CRYPTO\_free，使用字符串 "crypto/comp/comp\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0cdc](0xa0cdc.c) | `COMP_CTX_get_method` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0xa0ce0](0xa0ce0.c) | `COMP_get_type` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0xa0ce4](0xa0ce4.c) | `COMP_get_name` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0xa0ce8](0xa0ce8.c) | `COMP_CTX_free` | 实现 COMP\_CTX\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa0d0c](0xa0d0c.c) | `COMP_compress_block` | 实现 COMP\_compress\_block：转换、编码或序列化数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0d38](0xa0d38.c) | `COMP_expand_block` | 实现 COMP\_expand\_block：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0d64](0xa0d64.c) | `COMP_CTX_get_type` | 实现 COMP\_CTX\_get\_type：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0d6c](0xa0d6c.c) | `FUN_000a0d6c` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0da0](0xa0da0.c) | `FUN_000a0da0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_LH\_strhash，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0dce](0xa0dce.c) | `FUN_000a0dce` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、CRYPTO\_free、OPENSSL\_sk\_free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa0e40](0xa0e40.c) | `FUN_000a0e40` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_LH\_retrieve，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0e78](0xa0e78.c) | `FUN_000a0e78` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_push、OPENSSL\_LH\_insert、OPENSSL\_sk\_delete\_ptr、CRYPTO\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0ed4](0xa0ed4.c) | `FUN_000a0ed4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 getenv、OPENSSL\_LH\_retrieve、strcmp，使用字符串 "ENV"，并访问全局量 LAB\_000a0ef4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa0f40](0xa0f40.c) | `FUN_000a0f40` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_LH\_new，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa0f6c](0xa0f6c.c) | `FUN_000a0f6c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_LH\_set\_down\_load、OPENSSL\_LH\_doall\_arg、OPENSSL\_LH\_doall、OPENSSL\_LH\_free，操作全局量 LAB\_000a0db8\_1、LAB\_000a0dc8\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa0fa8](0xa0fa8.c) | `FUN_000a0fa8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_free、CRYPTO\_malloc、strlen、memcpy，使用字符串 "crypto/conf/conf\_api.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa1114](0xa1114.c) | `FUN_000a1114` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_DIR\_read、OPENSSL\_DIR\_end、strlen、strcasecmp、CRYPTO\_zalloc，使用字符串 ".conf"，并访问全局量 LAB\_000a1158，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa1224](0xa1224.c) | `FUN_000a1224` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BUF\_MEM\_new、strlen、BUF\_MEM\_grow、FUN\_000a0ed4、CRYPTO\_free，使用字符串 "crypto/conf/conf\_def.c"，并访问全局量 LAB\_000a12b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa15f4](0xa15f4.c) | `FUN_000a15f4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000a0f6c、CRYPTO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa1614](0xa1614.c) | `FUN_000a1614` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BUF\_MEM\_new、ERR\_put\_error、CRYPTO\_strdup、FUN\_000a0f40、FUN\_000a0fa8，使用字符串 "crypto/conf/conf\_def.c"，并访问全局量 LAB\_000a1706，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa209c](0xa209c.c) | `FUN_000a209c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_new\_file、ERR\_peek\_last\_error、ERR\_put\_error、FUN\_000a1614、BIO\_free，使用字符串 "rb"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2110](0xa2110.c) | `NCONF_default` | 实现 NCONF\_default：处理相关业务逻辑；操作全局量 PTR\_s\_OpenSSL\_default\_001db8e0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa211c](0xa211c.c) | `NCONF_WIN32` | 实现 NCONF\_WIN32：处理相关业务逻辑；操作全局量 PTR\_s\_WIN32\_001db908，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2128](0xa2128.c) | `ERR_load_CONF_strings` | 实现 ERR\_load\_CONF\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001c7afc、DAT\_001c7bbc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa2168](0xa2168.c) | `CONF_set_nconf` | 实现 CONF\_set\_nconf：设置、写入或发送数据；调用 NCONF\_default，操作全局量 DAT\_001dc970，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa2194](0xa2194.c) | `CONF_set_default_method` | 实现 CONF\_set\_default\_method：设置、写入或发送数据；操作全局量 DAT\_001dc970，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa21a4](0xa21a4.c) | `NCONF_new` | 实现 NCONF\_new：初始化、分配或创建对象并建立所需关联；调用 NCONF\_default、ERR\_put\_error，使用字符串 "crypto/conf/conf\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa21d8](0xa21d8.c) | `NCONF_free` | 实现 NCONF\_free：清理、释放相关资源或注销对象；根据条件分支处理，使用常量 0x000a21de。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a21de） 按原厂 ELF（Thumb）反汇编至警告点：0xa21de: 0x921dc ldr r3, \[r3, #0xc\]；0x921de bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa21e4](0xa21e4.c) | `NCONF_free_data` | 实现 NCONF\_free\_data：清理、释放相关资源或注销对象；根据条件分支处理，使用常量 0x000a21ea。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a21ea） 按原厂 ELF（Thumb）反汇编至警告点：0xa21ea: 0x921e8 ldr r3, \[r3, #0x10\]；0x921ea bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa21f0](0xa21f0.c) | `CONF_free` | 实现 CONF\_free：清理、释放相关资源或注销对象；调用 CONF\_set\_nconf、NCONF\_free\_data。 | 已确认（静态）、重点复核 | — |
| [0xa2208](0xa2208.c) | `NCONF_load` | 实现 NCONF\_load：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/conf/conf\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a221a） 按原厂 ELF（Thumb）反汇编至警告点：0xa221a: 0x92212 ldr r3, \[r3, #0x24\]；0x9221a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa2238](0xa2238.c) | `NCONF_load_bio` | 实现 NCONF\_load\_bio：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/conf/conf\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a224a） 按原厂 ELF（Thumb）反汇编至警告点：0xa224a: 0x92242 ldr r3, \[r3, #0x14\]；0x9224a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa2268](0xa2268.c) | `CONF_load_bio` | 实现 CONF\_load\_bio：查询、读取或获取所需数据；调用 CONF\_set\_nconf、NCONF\_load\_bio，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa228c](0xa228c.c) | `CONF_load` | 实现 CONF\_load：查询、读取或获取所需数据；调用 BIO\_new\_file、ERR\_put\_error、CONF\_load\_bio、BIO\_free，使用字符串 "rb"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa22d8](0xa22d8.c) | `CONF_load_fp` | 实现 CONF\_load\_fp：查询、读取或获取所需数据；调用 BIO\_new\_fp、ERR\_put\_error、CONF\_load\_bio、BIO\_free，使用字符串 "crypto/conf/conf\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2320](0xa2320.c) | `NCONF_load_fp` | 实现 NCONF\_load\_fp：查询、读取或获取所需数据；调用 BIO\_new\_fp、ERR\_put\_error、NCONF\_load\_bio、BIO\_free，使用字符串 "crypto/conf/conf\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa236c](0xa236c.c) | `NCONF_get_section` | 实现 NCONF\_get\_section：查询、读取或获取所需数据；调用 ERR\_put\_error、FUN\_000a0e40，使用字符串 "crypto/conf/conf\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa23b4](0xa23b4.c) | `CONF_get_section` | 实现 CONF\_get\_section：查询、读取或获取所需数据；调用 CONF\_set\_nconf、NCONF\_get\_section，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa23d4](0xa23d4.c) | `NCONF_get_string` | 实现 NCONF\_get\_string：查询、读取或获取所需数据；调用 FUN\_000a0ed4、ERR\_put\_error、ERR\_add\_error\_data，使用字符串 "crypto/conf/conf\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2440](0xa2440.c) | `CONF_get_string` | 实现 CONF\_get\_string：查询、读取或获取所需数据；调用 CONF\_set\_nconf、NCONF\_get\_string，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2464](0xa2464.c) | `NCONF_get_number_e` | 实现 NCONF\_get\_number\_e：查询、读取或获取所需数据；调用 ERR\_put\_error、NCONF\_get\_string，使用字符串 "crypto/conf/conf\_lib.c"，并访问全局量 UNK\_000a2159，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa2540](0xa2540.c) | `CONF_get_number` | 实现 CONF\_get\_number：查询、读取或获取所需数据；调用 ERR\_set\_mark、NCONF\_get\_number\_e、CONF\_set\_nconf、ERR\_pop\_to\_mark，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa258c](0xa258c.c) | `NCONF_dump_bio` | 实现 NCONF\_dump\_bio：输出日志或调试信息；调用 ERR\_put\_error，使用字符串 "crypto/conf/conf\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000a259e） 按原厂 ELF（Thumb）反汇编至警告点：0xa259e: 0x92596 ldr r3, \[r3, #0x18\]；0x9259e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xa25c0](0xa25c0.c) | `CONF_dump_bio` | 实现 CONF\_dump\_bio：输出日志或调试信息；调用 CONF\_set\_nconf、NCONF\_dump\_bio，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa25dc](0xa25dc.c) | `CONF_dump_fp` | 实现 CONF\_dump\_fp：输出日志或调试信息；调用 BIO\_new\_fp、ERR\_put\_error、CONF\_dump\_bio、BIO\_free，使用字符串 "crypto/conf/conf\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2628](0xa2628.c) | `NCONF_dump_fp` | 实现 NCONF\_dump\_fp：输出日志或调试信息；调用 BIO\_new\_fp、ERR\_put\_error、NCONF\_dump\_bio、BIO\_free，使用字符串 "crypto/conf/conf\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2674](0xa2674.c) | `OPENSSL_INIT_new` | 分配清零的内存（calloc）。 | 已注释 | — |
| [0xa267c](0xa267c.c) | `OPENSSL_INIT_set_config_appname` | 实现 OPENSSL\_INIT\_set\_config\_appname：初始化、分配或创建对象并建立所需关联；调用 strdup、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa269c](0xa269c.c) | `OPENSSL_INIT_free` | 调用 free 释放堆内存。 | 已注释 | — |
| [0xa26b0](0xa26b0.c) | `OPENSSL_load_builtin_modules` | 实现 OPENSSL\_load\_builtin\_modules：查询、读取或获取所需数据；调用 ASN1\_add\_oid\_module、ASN1\_add\_stable\_module、ENGINE\_add\_conf\_module、EVP\_add\_alg\_module、CONF\_module\_add，使用字符串 "ssl\_conf"，并访问全局量 LAB\_000a2fd0\_1。 | 已确认（静态）、重点复核 | — |
| [0xa26cc](0xa26cc.c) | `CONF_modules_load` | 实现 CONF\_modules\_load：查询、读取或获取所需数据；调用 NCONF\_get\_string、ERR\_clear\_error、NCONF\_get\_section、OPENSSL\_sk\_num、OPENSSL\_sk\_value，使用字符串 "openssl\_conf"，并访问全局量 LAB\_000a26ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa2aa8](0xa2aa8.c) | `CONF_modules_finish` | 实现 CONF\_modules\_finish：处理相关业务逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_free、OPENSSL\_sk\_pop、CRYPTO\_free，操作全局量 DAT\_001dc978，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa2b1c](0xa2b1c.c) | `CONF_modules_unload` | 实现 CONF\_modules\_unload：清理、释放相关资源或注销对象；调用 CONF\_modules\_finish、OPENSSL\_sk\_num、OPENSSL\_sk\_value、OPENSSL\_sk\_delete、DSO\_free，操作全局量 DAT\_001dc974，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa2be0](0xa2be0.c) | `CONF_module_add` | 实现 CONF\_module\_add：设置、写入或发送数据；调用 OPENSSL\_sk\_new\_null、CRYPTO\_zalloc、ERR\_put\_error、CRYPTO\_strdup、CRYPTO\_free，使用字符串 "crypto/conf/conf\_mod.c"，并访问全局量 DAT\_001dc974，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa2c90](0xa2c90.c) | `FUN_000a2c90` | 内部函数：作为内部辅助例程执行数据处理；调用 CONF\_modules\_finish、CONF\_modules\_unload。 | 已确认（静态）、重点复核 | — |
| [0xa2ca0](0xa2ca0.c) | `CONF_imodule_get_name` | 实现 CONF\_imodule\_get\_name：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2ca4](0xa2ca4.c) | `CONF_imodule_get_value` | 实现 CONF\_imodule\_get\_value：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2ca8](0xa2ca8.c) | `CONF_imodule_get_usr_data` | 实现 CONF\_imodule\_get\_usr\_data：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2cac](0xa2cac.c) | `CONF_imodule_set_usr_data` | 实现 CONF\_imodule\_set\_usr\_data：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa2cb0](0xa2cb0.c) | `CONF_imodule_get_module` | 实现 CONF\_imodule\_get\_module：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2cb4](0xa2cb4.c) | `CONF_imodule_get_flags` | 实现 CONF\_imodule\_get\_flags：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2cb8](0xa2cb8.c) | `CONF_imodule_set_flags` | 实现 CONF\_imodule\_set\_flags：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa2cbc](0xa2cbc.c) | `CONF_module_get_usr_data` | 实现 CONF\_module\_get\_usr\_data：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2cc0](0xa2cc0.c) | `CONF_module_set_usr_data` | 实现 CONF\_module\_set\_usr\_data：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa2cc4](0xa2cc4.c) | `CONF_get1_default_config_file` | 实现 CONF\_get1\_default\_config\_file：查询、读取或获取所需数据；调用 OPENSSL\_issetugid、getenv、CRYPTO\_strdup、X509\_get\_default\_cert\_area、strlen，使用字符串 "OPENSSL\_CONF"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2d44](0xa2d44.c) | `CONF_modules_load_file` | 实现 CONF\_modules\_load\_file：查询、读取或获取所需数据；调用 NCONF\_new、CONF\_get1\_default\_config\_file、NCONF\_load、ERR\_peek\_last\_error、ERR\_clear\_error，操作全局量 LAB\_000a2da4、LAB\_000a2d78，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2dd4](0xa2dd4.c) | `CONF_parse_list` | 实现 CONF\_parse\_list：解析输入并执行相应处理流程；调用 ERR\_put\_error、strchr、strlen、\_\_ctype\_b\_loc，使用字符串 "crypto/conf/conf\_mod.c"，并访问全局量 LAB\_000a2e26，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa2eb8](0xa2eb8.c) | `OPENSSL_config` | 实现 OPENSSL\_config：处理相关业务逻辑；调用 strdup、OPENSSL\_init\_crypto，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa2ed8](0xa2ed8.c) | `FUN_000a2ed8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_load\_builtin\_modules、ENGINE\_load\_builtin\_engines、ERR\_clear\_error、CONF\_modules\_load\_file，操作全局量 DAT\_001dc97c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa2f08](0xa2f08.c) | `FUN_000a2f08` | 将 1 写入 DAT\_001dc97c。 | 已注释 | — |
| [0xa2f18](0xa2f18.c) | `FUN_000a2f18` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free，操作全局量 DAT\_001dc980、DAT\_001dc984，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa2fe0](0xa2fe0.c) | `FUN_000a2fe0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CONF\_imodule\_get\_value、NCONF\_get\_section、OPENSSL\_sk\_num、ERR\_put\_error、ERR\_add\_error\_data，使用字符串 "crypto/conf/conf\_ssl.c"，并访问全局量 LAB\_000a3100，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa31dc](0xa31dc.c) | `conf_ssl_get` | 实现 conf\_ssl\_get：查询、读取或获取所需数据；操作全局量 DAT\_001dc984，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa3200](0xa3200.c) | `conf_ssl_name_find` | 实现 conf\_ssl\_name\_find：查询、读取或获取所需数据；调用 strcmp，操作全局量 DAT\_001dc980、DAT\_001dc984，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa3250](0xa3250.c) | `conf_ssl_get_cmd` | 实现 conf\_ssl\_get\_cmd：查询、读取或获取所需数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa3284](0xa3284.c) | `ERR_load_CRYPTO_strings` | 实现 ERR\_load\_CRYPTO\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001c7c74、DAT\_001c7d34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa32b4](0xa32b4.c) | `FUN_000a32b4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vfprintf。 | 已确认（静态）、重点复核 | — |
| [0xa32e4](0xa32e4.c) | `OPENSSL_isservice` | 直接返回常量 0。 | 已注释 | — |
| [0xa32e8](0xa32e8.c) | `OPENSSL_die` | 实现 OPENSSL\_die：中止执行流程或报告断言失败；调用 FUN\_000a32b4、abort，使用字符串 "%s:%d: OpenSSL internal error: %s "。 | 已确认（静态）、重点复核 | — |
| [0xa32fc](0xa32fc.c) | `FUN_000a32fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、CRYPTO\_malloc、ERR\_put\_error、EVP\_DecodeBlock、CRYPTO\_free，使用字符串 "crypto/ct/ct\_b64.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa33a0](0xa33a0.c) | `SCT_new_from_base64` | 实现 SCT\_new\_from\_base64：初始化、分配或创建对象并建立所需关联；调用 SCT\_new、ERR\_put\_error、SCT\_set\_version、FUN\_000a32fc、SCT\_set0\_log\_id，使用字符串 "crypto/ct/ct\_b64.c"，并访问全局量 LAB\_000a3434，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa34b8](0xa34b8.c) | `CTLOG_new_from_base64` | 实现 CTLOG\_new\_from\_base64：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error、FUN\_000a32fc、d2i\_PUBKEY、CRYPTO\_free、CTLOG\_new，使用字符串 "crypto/ct/ct\_b64.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa3570](0xa3570.c) | `ERR_load_CT_strings` | 实现 ERR\_load\_CT\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001c7d54、DAT\_001c7e34，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa35a0](0xa35a0.c) | `CTLOG_free` | 实现 CTLOG\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free、EVP\_PKEY\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa35d4](0xa35d4.c) | `FUN_000a35d4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_strndup、CTLOG\_free、ERR\_put\_error、NCONF\_get\_string、CTLOG\_new\_from\_base64，使用字符串 "crypto/ct/ct\_log.c"，并访问全局量 LAB\_000a3676，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa36a4](0xa36a4.c) | `CTLOG_STORE_new` | 实现 CTLOG\_STORE\_new：设置、写入或发送数据；调用 CRYPTO\_zalloc、ERR\_put\_error、OPENSSL\_sk\_new\_null、CRYPTO\_free，使用字符串 "crypto/ct/ct\_log.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa36f0](0xa36f0.c) | `CTLOG_STORE_free` | 实现 CTLOG\_STORE\_free：设置、写入或发送数据；调用 OPENSSL\_sk\_pop\_free、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa3724](0xa3724.c) | `CTLOG_STORE_load_file` | 实现 CTLOG\_STORE\_load\_file：设置、写入或发送数据；调用 CRYPTO\_zalloc、ERR\_put\_error、NCONF\_new、NCONF\_load、NCONF\_get\_string，使用字符串 "crypto/ct/ct\_log.c"，并访问全局量 LAB\_000a3788，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa3804](0xa3804.c) | `CTLOG_STORE_load_default_file` | 实现 CTLOG\_STORE\_load\_default\_file：设置、写入或发送数据；调用 getenv、CTLOG\_STORE\_load\_file，使用字符串 "CTLOG\_FILE"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa3834](0xa3834.c) | `CTLOG_new` | 实现 CTLOG\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error、CRYPTO\_strdup、i2d\_PUBKEY、SHA256，使用字符串 "crypto/ct/ct\_log.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa38d8](0xa38d8.c) | `CTLOG_get0_name` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0xa38dc](0xa38dc.c) | `CTLOG_get0_log_id` | 实现 CTLOG\_get0\_log\_id：查询、读取或获取所需数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa38e8](0xa38e8.c) | `CTLOG_get0_public_key` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0xa38ec](0xa38ec.c) | `CTLOG_STORE_get0_log_by_id` | 实现 CTLOG\_STORE\_get0\_log\_by\_id：设置、写入或发送数据；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、memcmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa3928](0xa3928.c) | `FUN_000a3928` | 内部函数：作为内部辅助例程执行数据处理；调用 SCT\_get\_signature\_nid、SCT\_set1\_signature、ERR\_put\_error，使用字符串 "crypto/ct/ct\_oct.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa39d8](0xa39d8.c) | `o2i_SCT` | 实现 o2i\_SCT：处理相关业务逻辑；调用 ERR\_put\_error、SCT\_free、SCT\_new、CRYPTO\_memdup、FUN\_000a3928，使用字符串 "crypto/ct/ct\_oct.c"，并访问全局量 LAB\_000a3b5a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa3bd4](0xa3bd4.c) | `FUN_000a3bd4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000a4894、ERR\_put\_error、CRYPTO\_malloc、memcpy、CRYPTO\_free，使用字符串 "crypto/ct/ct\_oct.c"，并访问全局量 LAB\_000a3c44，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa3c8c](0xa3c8c.c) | `i2o_SCT` | 实现 i2o\_SCT：处理相关业务逻辑；调用 FUN\_000a48ac、ERR\_put\_error、CRYPTO\_malloc、memcpy、FUN\_000a3bd4，使用字符串 "crypto/ct/ct\_oct.c"，并访问全局量 LAB\_000a3d74，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa3df8](0xa3df8.c) | `o2i_SCT_LIST` | 实现 o2i\_SCT\_LIST：处理相关业务逻辑；调用 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_pop、SCT\_free、ERR\_put\_error、o2i\_SCT，使用字符串 "crypto/ct/ct\_oct.c"，并访问全局量 LAB\_000a3ea8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa3f10](0xa3f10.c) | `i2o_SCT_LIST` | 实现 i2o\_SCT\_LIST：处理相关业务逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、i2o\_SCT、ERR\_put\_error、CRYPTO\_malloc，使用字符串 "crypto/ct/ct\_oct.c"，并访问全局量 LAB\_000a3f96，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa4060](0xa4060.c) | `d2i_SCT_LIST` | 实现 d2i\_SCT\_LIST：处理相关业务逻辑；调用 d2i\_ASN1\_OCTET\_STRING、o2i\_SCT\_LIST、ASN1\_OCTET\_STRING\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa40ac](0xa40ac.c) | `i2d_SCT_LIST` | 实现 i2d\_SCT\_LIST：处理相关业务逻辑；调用 i2o\_SCT\_LIST、i2d\_ASN1\_OCTET\_STRING、CRYPTO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa40e8](0xa40e8.c) | `CT_POLICY_EVAL_CTX_new` | 实现 CT\_POLICY\_EVAL\_CTX\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error、time，使用字符串 "crypto/ct/ct\_policy.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4130](0xa4130.c) | `CT_POLICY_EVAL_CTX_free` | 实现 CT\_POLICY\_EVAL\_CTX\_free：清理、释放相关资源或注销对象；调用 X509\_free、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa4158](0xa4158.c) | `CT_POLICY_EVAL_CTX_set1_cert` | 实现 CT\_POLICY\_EVAL\_CTX\_set1\_cert：设置、写入或发送数据；调用 X509\_up\_ref，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa416c](0xa416c.c) | `CT_POLICY_EVAL_CTX_set1_issuer` | 实现 CT\_POLICY\_EVAL\_CTX\_set1\_issuer：设置、写入或发送数据；调用 X509\_up\_ref，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa4180](0xa4180.c) | `CT_POLICY_EVAL_CTX_set_shared_CTLOG_STORE` | 将 param\_2 写入 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0xa4184](0xa4184.c) | `CT_POLICY_EVAL_CTX_set_time` | 实现 CT\_POLICY\_EVAL\_CTX\_set\_time：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa418c](0xa418c.c) | `CT_POLICY_EVAL_CTX_get0_cert` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0xa4190](0xa4190.c) | `CT_POLICY_EVAL_CTX_get0_issuer` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0xa4194](0xa4194.c) | `CT_POLICY_EVAL_CTX_get0_log_store` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0xa4198](0xa4198.c) | `CT_POLICY_EVAL_CTX_get_time` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0xa41a0](0xa41a0.c) | `SCT_validation_status_string` | 实现 SCT\_validation\_status\_string：处理相关业务逻辑；调用 SCT\_get\_validation\_status，使用字符串 "not set"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa41fc](0xa41fc.c) | `SCT_print` | 实现 SCT\_print：输出日志或调试信息；调用 BIO\_printf、v1、CTLOG\_STORE\_get0\_log\_by\_id、BIO\_hex\_string、CTLOG\_get0\_name，使用字符串 "%\*sSigned Certificate Timestamp:"，并访问全局量 LAB\_000a4394，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa4488](0xa4488.c) | `SCT_LIST_print` | 实现 SCT\_LIST\_print：输出日志或调试信息；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、SCT\_print、BIO\_printf，使用字符串 "%s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa44e8](0xa44e8.c) | `SCT_free` | 实现 SCT\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4530](0xa4530.c) | `SCT_new` | 实现 SCT\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/ct/ct\_sct.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa456c](0xa456c.c) | `SCT_LIST_free` | 将调用转交给 OPENSSL\_sk\_pop\_free。 | 已注释 | — |
| [0xa4580](0xa4580.c) | `SCT_set_version` | 实现 SCT\_set\_version：设置、写入或发送数据；调用 ERR\_put\_error，使用字符串 "crypto/ct/ct\_sct.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa45b0](0xa45b0.c) | `SCT_set_log_entry_type` | 实现 SCT\_set\_log\_entry\_type：设置、写入或发送数据；调用 ERR\_put\_error，使用字符串 "crypto/ct/ct\_sct.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa45e4](0xa45e4.c) | `SCT_set0_log_id` | 实现 SCT\_set0\_log\_id：设置、写入或发送数据；调用 ERR\_put\_error、CRYPTO\_free，使用字符串 "crypto/ct/ct\_sct.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4638](0xa4638.c) | `SCT_set1_log_id` | 实现 SCT\_set1\_log\_id：设置、写入或发送数据；调用 ERR\_put\_error、CRYPTO\_free、CRYPTO\_memdup，使用字符串 "crypto/ct/ct\_sct.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa46d0](0xa46d0.c) | `SCT_set_timestamp` | 实现 SCT\_set\_timestamp：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa46dc](0xa46dc.c) | `SCT_set_signature_nid` | 实现 SCT\_set\_signature\_nid：设置、写入或发送数据；调用 ERR\_put\_error，使用字符串 "crypto/ct/ct\_sct.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa472c](0xa472c.c) | `SCT_set0_extensions` | 实现 SCT\_set0\_extensions：设置、写入或发送数据；调用 CRYPTO\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4750](0xa4750.c) | `SCT_set1_extensions` | 实现 SCT\_set1\_extensions：设置、写入或发送数据；调用 CRYPTO\_free、CRYPTO\_memdup、ERR\_put\_error，使用字符串 "crypto/ct/ct\_sct.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa47b4](0xa47b4.c) | `SCT_set0_signature` | 实现 SCT\_set0\_signature：设置、写入或发送数据；调用 CRYPTO\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa47d8](0xa47d8.c) | `SCT_set1_signature` | 实现 SCT\_set1\_signature：设置、写入或发送数据；调用 CRYPTO\_free、CRYPTO\_memdup、ERR\_put\_error，使用字符串 "crypto/ct/ct\_sct.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa483c](0xa483c.c) | `SCT_get_version` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0xa4840](0xa4840.c) | `SCT_get_log_entry_type` | 读取并返回 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0xa4844](0xa4844.c) | `SCT_get0_log_id` | 实现 SCT\_get0\_log\_id：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa484c](0xa484c.c) | `SCT_get_timestamp` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0xa4854](0xa4854.c) | `SCT_get_signature_nid` | 实现 SCT\_get\_signature\_nid：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x31a、0x29c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa4884](0xa4884.c) | `SCT_get0_extensions` | 实现 SCT\_get0\_extensions：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa488c](0xa488c.c) | `SCT_get0_signature` | 实现 SCT\_get0\_signature：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa4894](0xa4894.c) | `FUN_000a4894` | 内部函数：作为内部辅助例程执行数据处理；调用 SCT\_get\_signature\_nid，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa48ac](0xa48ac.c) | `FUN_000a48ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a4894，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa48d8](0xa48d8.c) | `SCT_get_source` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0xa48dc](0xa48dc.c) | `SCT_set_source` | 实现 SCT\_set\_source：设置、写入或发送数据；调用 SCT\_set\_log\_entry\_type，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa48fc](0xa48fc.c) | `SCT_get_validation_status` | 读取并返回 param\_1 偏移 0x3c 处的字段。 | 已注释 | — |
| [0xa4900](0xa4900.c) | `SCT_validate` | 实现 SCT\_validate：检查条件或比较数据并返回判断结果；调用 CTLOG\_STORE\_get0\_log\_by\_id、FUN\_000a4a34、CTLOG\_get0\_public\_key、X509\_PUBKEY\_set、FUN\_000a4d60，操作全局量 LAB\_000a497e、LAB\_000a494a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa49e4](0xa49e4.c) | `SCT_LIST_validate` | 实现 SCT\_LIST\_validate：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、SCT\_validate，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa4a34](0xa4a34.c) | `FUN_000a4a34` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/ct/ct\_sct\_ctx.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa4a6c](0xa4a6c.c) | `FUN_000a4a6c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_free、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa4ab8](0xa4ab8.c) | `FUN_000a4ab8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_get\_ext\_by\_NID、i2d\_X509、X509\_dup、X509\_delete\_ext、X509\_EXTENSION\_free，操作全局量 LAB\_000a4ae6、LAB\_000a4b1e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4ca0](0xa4ca0.c) | `FUN_000a4ca0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、i2d\_X509\_PUBKEY、EVP\_sha256、EVP\_Digest、CRYPTO\_free，使用字符串 "crypto/ct/ct\_sct\_ctx.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4d48](0xa4d48.c) | `FUN_000a4d48` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_get\_X509\_PUBKEY、FUN\_000a4ca0。 | 已确认（静态）、重点复核 | — |
| [0xa4d60](0xa4d60.c) | `FUN_000a4d60` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_PUBKEY\_get、CRYPTO\_malloc、i2d\_X509\_PUBKEY、EVP\_sha256、EVP\_Digest，使用字符串 "crypto/ct/ct\_sct\_ctx.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4e34](0xa4e34.c) | `FUN_000a4e34` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4e3c](0xa4e3c.c) | `FUN_000a4e3c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000a48ac、ERR\_put\_error、memcmp、EVP\_MD\_CTX\_new、EVP\_sha256，使用字符串 "crypto/ct/ct\_vfy.c"，并访问全局量 LAB\_000a4eaa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa50cc](0xa50cc.c) | `FUN_000a50cc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 d2i\_SCT\_LIST、OPENSSL\_sk\_num、OPENSSL\_sk\_value、SCT\_set\_source、SCT\_LIST\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa5114](0xa5114.c) | `FUN_000a5114` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00180c78，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa5134](0xa5134.c) | `FUN_000a5134` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a5114，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa5148](0xa5148.c) | `FUN_000a5148` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a5114，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa515c](0xa515c.c) | `OpenSSL_version_num` | 直接返回常量 0x1010100f。 | 已注释 | — |
| [0xa5168](0xa5168.c) | `OpenSSL_version` | 实现 OpenSSL\_version：初始化、分配或创建对象并建立所需关联；调用 sunplus，使用字符串 "OpenSSL 1.1.1 11 Sep 2018 - sunplus(1.0.0)"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa51bc](0xa51bc.c) | `DES_cbc_cksum` | 实现 DES\_cbc\_cksum：处理相关业务逻辑；调用 DES\_encrypt1，操作全局量 LAB\_000a525c、LAB\_000a5252，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa52bc](0xa52bc.c) | `DES_cbc_encrypt` | 实现 DES\_cbc\_encrypt：转换、编码或序列化数据；调用 DES\_encrypt1，操作全局量 LAB\_000a54a6、LAB\_000a54e2，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa5554](0xa5554.c) | `DES_ede3_cfb64_encrypt` | 实现 DES\_ede3\_cfb64\_encrypt：转换、编码或序列化数据；调用 DES\_encrypt3，操作全局量 LAB\_000a567c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa568c](0xa568c.c) | `DES_ede3_cfb_encrypt` | 实现 DES\_ede3\_cfb\_encrypt：转换、编码或序列化数据；调用 block、DES\_encrypt3、memmove、VectorCopyLong、CONCAT17，操作全局量 LAB\_000a57e2、LAB\_000a57d8，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa5b74](0xa5b74.c) | `DES_cfb64_encrypt` | 实现 DES\_cfb64\_encrypt：转换、编码或序列化数据；调用 DES\_encrypt1，操作全局量 LAB\_000a5c7c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa5c88](0xa5c88.c) | `DES_cfb_encrypt` | 实现 DES\_cfb\_encrypt：转换、编码或序列化数据；调用 DES\_encrypt1、memmove，操作全局量 LAB\_000a5e2c、LAB\_000a5e22，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa6118](0xa6118.c) | `DES_encrypt1` | 实现 DES\_encrypt1：转换、编码或序列化数据；操作全局量 DAT\_00181034，根据条件分支处理，使用常量 0xf0f0f0f、0xffff、0x33333333。 | 已确认（静态）、重点复核 | — |
| [0xa7158](0xa7158.c) | `DES_encrypt2` | 实现 DES\_encrypt2：转换、编码或序列化数据；操作全局量 DAT\_00181034，根据条件分支处理，使用常量 0x180、0xffff、0xffffff。 | 已确认（静态）、重点复核 | — |
| [0xa8090](0xa8090.c) | `DES_encrypt3` | 实现 DES\_encrypt3：转换、编码或序列化数据；调用 DES\_encrypt2。 | 已确认（静态）、重点复核 | — |
| [0xa8154](0xa8154.c) | `DES_decrypt3` | 实现 DES\_decrypt3：处理相关业务逻辑；调用 DES\_encrypt2。 | 已确认（静态）、重点复核 | — |
| [0xa821c](0xa821c.c) | `DES_ncbc_encrypt` | 实现 DES\_ncbc\_encrypt：转换、编码或序列化数据；调用 DES\_encrypt1，操作全局量 LAB\_000a841c、LAB\_000a840c，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa854c](0xa854c.c) | `DES_ede3_cbc_encrypt` | 实现 DES\_ede3\_cbc\_encrypt：转换、编码或序列化数据；调用 DES\_decrypt3、DES\_encrypt3，操作全局量 LAB\_000a875a、LAB\_000a874a，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa887c](0xa887c.c) | `DES_ecb3_encrypt` | 实现 DES\_ecb3\_encrypt：转换、编码或序列化数据；调用 DES\_decrypt3、DES\_encrypt3，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa88c4](0xa88c4.c) | `DES_options` | 实现 DES\_options：处理相关业务逻辑；调用 OPENSSL\_strlcpy、des，使用字符串 "des(long)"，并访问全局量 DAT\_001db930，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa88f8](0xa88f8.c) | `DES_ecb_encrypt` | 实现 DES\_ecb\_encrypt：转换、编码或序列化数据；调用 DES\_encrypt1。 | 已确认（静态）、重点复核 | — |
| [0xa8938](0xa8938.c) | `DES_fcrypt` | 实现 DES\_fcrypt：处理相关业务逻辑；调用 memset、DES\_set\_key\_unchecked、FUN\_000a8c74，操作全局量 DAT\_00181840、LAB\_000a89d8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa8c68](0xa8c68.c) | `DES_crypt` | 调用 DES\_fcrypt 并返回其结果。 | 已注释 | — |
| [0xa8c74](0xa8c74.c) | `FUN_000a8c74` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00181034，包含循环遍历，读写参数对象字段，使用常量 0xffff、0x180、0xffffff。 | 已确认（静态）、重点复核 | — |
| [0xa9800](0xa9800.c) | `DES_ede3_ofb64_encrypt` | 实现 DES\_ede3\_ofb64\_encrypt：转换、编码或序列化数据；调用 DES\_encrypt3，操作全局量 LAB\_000a98c8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa9900](0xa9900.c) | `DES_ofb64_encrypt` | 实现 DES\_ofb64\_encrypt：转换、编码或序列化数据；调用 DES\_encrypt1，操作全局量 LAB\_000a99b8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa99f0](0xa99f0.c) | `DES_ofb_encrypt` | 实现 DES\_ofb\_encrypt：转换、编码或序列化数据；调用 DES\_encrypt1，操作全局量 LAB\_000a9aaa、LAB\_000a9aa0，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa9c08](0xa9c08.c) | `DES_pcbc_encrypt` | 实现 DES\_pcbc\_encrypt：转换、编码或序列化数据；调用 DES\_encrypt1，操作全局量 LAB\_000a9e2a、LAB\_000a9e3a，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa9e64](0xa9e64.c) | `DES_quad_cksum` | 实现 DES\_quad\_cksum：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff、0x4fc732d、0xfffffffe。 | 已确认（静态）、重点复核 | — |
| [0xa9f58](0xa9f58.c) | `DES_random_key` | 实现 DES\_random\_key：处理相关业务逻辑；调用 RAND\_priv\_bytes、DES\_is\_weak\_key、DES\_set\_odd\_parity，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9f84](0xa9f84.c) | `DES_set_odd_parity` | 实现 DES\_set\_odd\_parity：设置、写入或发送数据；操作全局量 DAT\_00181900。 | 已确认（静态）、重点复核 | — |
| [0xa9fc8](0xa9fc8.c) | `DES_check_key_parity` | 实现 DES\_check\_key\_parity：检查条件或比较数据并返回判断结果；操作全局量 DAT\_00181900，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaa01c](0xaa01c.c) | `DES_is_weak_key` | 实现 DES\_is\_weak\_key：检查条件或比较数据并返回判断结果；调用 memcmp，操作全局量 DAT\_00181a00、DAT\_00181a08，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaa128](0xaa128.c) | `DES_set_key_unchecked` | 实现 DES\_set\_key\_unchecked：设置、写入或发送数据；操作全局量 DAT\_00181a80、DAT\_00181cc0，根据条件分支处理，包含循环遍历，使用常量 0xf0f0f0f、0xcccc0000、0x55555555。 | 已确认（静态）、重点复核 | — |
| [0xaa2d4](0xaa2d4.c) | `DES_set_key_checked` | 实现 DES\_set\_key\_checked：设置、写入或发送数据；调用 DES\_check\_key\_parity、DES\_is\_weak\_key、DES\_set\_key\_unchecked，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaa304](0xaa304.c) | `DES_set_key` | 实现 DES\_set\_key：设置、写入或发送数据；调用 DES\_set\_key\_unchecked、DES\_set\_key\_checked，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaa32c](0xaa32c.c) | `DES_key_sched` | 实现 DES\_key\_sched：处理相关业务逻辑；调用 DES\_set\_key\_unchecked、DES\_set\_key\_checked，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaa330](0xaa330.c) | `DES_string_to_key` | 实现 DES\_string\_to\_key：处理相关业务逻辑；调用 strlen、DES\_set\_odd\_parity、DES\_set\_key\_unchecked、DES\_cbc\_cksum、OPENSSL\_cleanse，操作全局量 LAB\_000aa3c2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xaa3f4](0xaa3f4.c) | `DES_string_to_2keys` | 实现 DES\_string\_to\_2keys：处理相关业务逻辑；调用 strlen、DES\_set\_odd\_parity、DES\_set\_key\_unchecked、DES\_cbc\_cksum、OPENSSL\_cleanse，操作全局量 LAB\_000aa4aa、LAB\_000aa4b0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xaa510](0xaa510.c) | `DES_xcbc_encrypt` | 实现 DES\_xcbc\_encrypt：转换、编码或序列化数据；调用 DES\_encrypt1，操作全局量 LAB\_000aa7d8、LAB\_000aa838，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xaa900](0xaa900.c) | `FUN_000aa900` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_indent、BN\_num\_bits、BIO\_printf、ASN1\_bn\_print、BIO\_puts，使用字符串 "%s: (%d bit) "，并访问全局量 LAB\_000aaa82，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaab34](0xaab34.c) | `FUN_000aab34` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_put\_error、DH\_check\_pub\_key\_ex，使用字符串 "crypto/dh/dh\_ameth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaabc0](0xaabc0.c) | `FUN_000aabc0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1\_STRING\_new、i2d\_DHxparams、i2d\_DHparams、BN\_to\_ASN1\_INTEGER、ERR\_put\_error，使用字符串 "crypto/dh/dh\_ameth.c"，并访问全局量 DAT\_001c7ec4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaacb4](0xaacb4.c) | `FUN_000aacb4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 PKCS8\_pkey\_get0、X509\_ALGOR\_get0、d2i\_ASN1\_INTEGER、d2i\_DHxparams、d2i\_DHparams，使用字符串 "crypto/dh/dh\_ameth.c"，并访问全局量 DAT\_001c7ec4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaadc8](0xaadc8.c) | `FUN_000aadc8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1\_STRING\_new、i2d\_DHxparams、i2d\_DHparams、BN\_to\_ASN1\_INTEGER、i2d\_ASN1\_INTEGER，使用字符串 "crypto/dh/dh\_ameth.c"，并访问全局量 DAT\_001c7ec4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaaefc](0xaaefc.c) | `FUN_000aaefc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_PUBKEY\_get0\_param、X509\_ALGOR\_get0、d2i\_DHxparams、d2i\_DHparams、ERR\_put\_error，使用字符串 "crypto/dh/dh\_ameth.c"，并访问全局量 DAT\_001c7ec4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab068](0xab068.c) | `FUN_000ab068` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 DH\_new、BN\_get\_flags、BN\_dup、BN\_clear\_free、CRYPTO\_free，使用字符串 "crypto/dh/dh\_ameth.c"，并访问全局量 DAT\_001c7ec4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab1b0](0xab1b0.c) | `FUN_000ab1b0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_indent、BN\_num\_bits、BIO\_printf、ASN1\_bn\_print、BIO\_puts，使用字符串 "%s: (%d bit) "，并访问全局量 LAB\_000ab328，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab3c4](0xab3c4.c) | `FUN_000ab3c4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_indent、BN\_num\_bits、BIO\_printf、ASN1\_bn\_print、BIO\_puts，使用字符串 "%s: (%d bit) "，并访问全局量 LAB\_000ab528，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab5c0](0xab5c0.c) | `DHparams_dup` | 实现 DHparams\_dup：处理相关业务逻辑；调用 DH\_new、BN\_get\_flags、BN\_dup、BN\_clear\_free、CRYPTO\_free，使用字符串 "crypto/dh/dh\_ameth.c"，并访问全局量 LAB\_000ab624，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xabd24](0xabd24.c) | `DHparams_print` | 实现 DHparams\_print：输出日志或调试信息；调用 BIO\_indent、BN\_num\_bits、BIO\_printf、ASN1\_bn\_print、BIO\_puts，使用字符串 "%s: (%d bit) "，并访问全局量 LAB\_000abe7a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xabf48](0xabf48.c) | `d2i_DHparams` | 实现 d2i\_DHparams：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xabf64](0xabf64.c) | `i2d_DHparams` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0xabf78](0xabf78.c) | `FUN_000abf78` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0xabf84](0xabf84.c) | `FUN_000abf84` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0xabf90](0xabf90.c) | `d2i_DHxparams` | 实现 d2i\_DHxparams：处理相关业务逻辑；调用 DH\_new、FUN\_000abf78、DH\_free、ASN1\_BIT\_STRING\_free、CRYPTO\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac014](0xac014.c) | `i2d_DHxparams` | 实现 i2d\_DHxparams：处理相关业务逻辑；调用 VectorTableLookup、FUN\_000abf84，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac088](0xac088.c) | `DH_check_params` | 实现 DH\_check\_params：检查条件或比较数据并返回判断结果；调用 BN\_CTX\_new、BN\_CTX\_start、BN\_CTX\_get、BN\_is\_odd、BN\_is\_negative，操作全局量 LAB\_000ac0e0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xac124](0xac124.c) | `DH_check_params_ex` | 实现 DH\_check\_params\_ex：检查条件或比较数据并返回判断结果；调用 DH\_check\_params、ERR\_put\_error，使用字符串 "crypto/dh/dh\_check.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac188](0xac188.c) | `DH_check` | 实现 DH\_check：检查条件或比较数据并返回判断结果；调用 BN\_CTX\_new、BN\_CTX\_start、BN\_CTX\_get、BN\_is\_word、BN\_mod\_word，操作全局量 LAB\_000ac204、LAB\_000ac236，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac30c](0xac30c.c) | `DH_check_ex` | 实现 DH\_check\_ex：检查条件或比较数据并返回判断结果；调用 DH\_check、ERR\_put\_error，使用字符串 "crypto/dh/dh\_check.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac410](0xac410.c) | `DH_check_pub_key_ex` | 实现 DH\_check\_pub\_key\_ex：检查条件或比较数据并返回判断结果；调用 DH\_check、ERR\_put\_error，使用字符串 "crypto/dh/dh\_check.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac494](0xac494.c) | `DH_check_pub_key` | 实现 DH\_check\_pub\_key：检查条件或比较数据并返回判断结果；调用 BN\_CTX\_new、BN\_CTX\_start、BN\_CTX\_get、BN\_set\_word、BN\_cmp，操作全局量 LAB\_000ac530、LAB\_000ac532，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac54c](0xac54c.c) | `DH_generate_parameters` | 实现 DH\_generate\_parameters：处理相关业务逻辑；调用 DH\_new、BN\_GENCB\_new、DH\_free、BN\_GENCB\_set\_old、DH\_generate\_parameters\_ex，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xac5a8](0xac5a8.c) | `ERR_load_DH_strings` | 实现 ERR\_load\_DH\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001c8050、DAT\_001c8128，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xac5d8](0xac5d8.c) | `DH_generate_parameters_ex` | 实现 DH\_generate\_parameters\_ex：处理相关业务逻辑；调用 BN\_CTX\_new、ERR\_put\_error、BN\_CTX\_start、BN\_CTX\_get、BN\_new，使用字符串 "crypto/dh/dh\_gen.c"，并访问全局量 LAB\_000ac636，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000ac5ec） 按原厂 ELF（Thumb）反汇编至警告点：0xac5ec: 0x9c5e0 ldr r5, \[r5, #0x20\]；0x9c5e4 mov ip, r5；0x9c5ec bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xac720](0xac720.c) | `DH_KDF_X9_42` | 实现 DH\_KDF\_X9\_42：处理相关业务逻辑；调用 EVP\_MD\_CTX\_new、EVP\_MD\_size、CMS\_SharedInfo\_encode、ASN1\_get\_object、CRYPTO\_memcmp，操作全局量 DAT\_001db934、LAB\_000ac91c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xac978](0xac978.c) | `FUN_000ac978` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_num\_bits、ERR\_put\_error、BN\_CTX\_new、BN\_CTX\_start、BN\_CTX\_get，使用字符串 "crypto/dh/dh\_key.c"，并访问全局量 LAB\_000aca08，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaca9c](0xaca9c.c) | `FUN_000aca9c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_num\_bits、ERR\_put\_error、BN\_CTX\_new、BN\_secure\_new、BN\_new，使用字符串 "crypto/dh/dh\_key.c"，并访问全局量 LAB\_000acbe8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xacc18](0xacc18.c) | `DH_generate_key` | 实现 DH\_generate\_key：处理相关业务逻辑；使用常量 0x000acc1c，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000acc1c） 按原厂 ELF（Thumb）反汇编至警告点：0xacc1c: 0x9cc1a ldr r3, \[r3, #4\]；0x9cc1c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xacc20](0xacc20.c) | `DH_compute_key` | 实现 DH\_compute\_key：处理相关业务逻辑；使用常量 0x000acc24，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000acc24） 按原厂 ELF（Thumb）反汇编至警告点：0xacc24: 0x9cc22 ldr r3, \[r3, #8\]；0x9cc24 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xacc28](0xacc28.c) | `DH_compute_key_padded` | 实现 DH\_compute\_key\_padded：处理相关业务逻辑；调用 BN\_num\_bits、memmove、memset，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xacc70](0xacc70.c) | `DH_OpenSSL` | 实现 DH\_OpenSSL：初始化、分配或创建对象并建立所需关联；操作全局量 PTR\_s\_OpenSSL\_DH\_Method\_001db938，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xacc7c](0xacc7c.c) | `DH_set_default_method` | 将 meth 写入 DAT\_001db95c。 | 已注释 | — |
| [0xacc88](0xacc88.c) | `DH_get_default_method` | 返回全局数据 DAT\_001db95c。 | 已注释 | — |
| [0xacc94](0xacc94.c) | `DH_set_method` | 实现 DH\_set\_method：设置、写入或发送数据；调用 ENGINE\_finish，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaccbc](0xaccbc.c) | `DH_free` | 实现 DH\_free：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、ENGINE\_finish、CRYPTO\_free\_ex\_data，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xacd54](0xacd54.c) | `DH_new_method` | 实现 DH\_new\_method：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error、DataMemoryBarrier、CRYPTO\_THREAD\_lock\_new、CRYPTO\_free，使用字符串 "crypto/dh/dh\_lib.c"，并访问全局量 LAB\_000acd9c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xace60](0xace60.c) | `DH_new` | 调用 DH\_new\_method 并返回其结果。 | 已注释 | — |
| [0xace68](0xace68.c) | `DH_up_ref` | 实现 DH\_up\_ref：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xace84](0xace84.c) | `DH_set_ex_data` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0xace8c](0xace8c.c) | `DH_get_ex_data` | 调用 CRYPTO\_get\_ex\_data 并返回其结果。 | 已注释 | — |
| [0xace94](0xace94.c) | `DH_bits` | 将调用转交给 BN\_num\_bits。 | 已注释 | — |
| [0xace9c](0xace9c.c) | `DH_size` | 实现 DH\_size：检查条件或比较数据并返回判断结果；调用 BN\_num\_bits，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaceb4](0xaceb4.c) | `DH_security_bits` | 实现 DH\_security\_bits：处理相关业务逻辑；调用 BN\_num\_bits、BN\_security\_bits，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xacee0](0xacee0.c) | `DH_get0_pqg` | 实现 DH\_get0\_pqg：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xacf0c](0xacf0c.c) | `DH_set0_pqg` | 实现 DH\_set0\_pqg：设置、写入或发送数据；调用 BN\_free、BN\_num\_bits，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xacf70](0xacf70.c) | `DH_get_length` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0xacf74](0xacf74.c) | `DH_set_length` | 实现 DH\_set\_length：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xacf7c](0xacf7c.c) | `DH_get0_key` | 实现 DH\_get0\_key：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xacf8c](0xacf8c.c) | `DH_set0_key` | 实现 DH\_set0\_key：设置、写入或发送数据；调用 BN\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xacfac](0xacfac.c) | `DH_get0_p` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0xacfb0](0xacfb0.c) | `DH_get0_q` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0xacfb4](0xacfb4.c) | `DH_get0_g` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0xacfb8](0xacfb8.c) | `DH_get0_priv_key` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0xacfbc](0xacfbc.c) | `DH_get0_pub_key` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0xacfc0](0xacfc0.c) | `DH_clear_flags` | 实现 DH\_clear\_flags：清理、释放相关资源或注销对象；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xacfcc](0xacfcc.c) | `DH_test_flags` | 返回表达式 \*(uint \*)(param\_1 + 0x1c) &amp; param\_2 的值。 | 已注释 | — |
| [0xacfd4](0xacfd4.c) | `DH_set_flags` | 实现 DH\_set\_flags：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xacfdc](0xacfdc.c) | `DH_get0_engine` | 读取并返回 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0xacfe0](0xacfe0.c) | `DH_meth_new` | 实现 DH\_meth\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、CRYPTO\_strdup、CRYPTO\_free、ERR\_put\_error，使用字符串 "crypto/dh/dh\_meth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xad03c](0xad03c.c) | `DH_meth_free` | 实现 DH\_meth\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad064](0xad064.c) | `DH_meth_dup` | 实现 DH\_meth\_dup：处理相关业务逻辑；调用 CRYPTO\_malloc、CRYPTO\_strdup、CRYPTO\_free、ERR\_put\_error，使用字符串 "crypto/dh/dh\_meth.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xad0f4](0xad0f4.c) | `DH_meth_get0_name` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0xad0f8](0xad0f8.c) | `DH_meth_set1_name` | 实现 DH\_meth\_set1\_name：设置、写入或发送数据；调用 CRYPTO\_strdup、ERR\_put\_error、CRYPTO\_free，使用字符串 "crypto/dh/dh\_meth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad13c](0xad13c.c) | `DH_meth_get_flags` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0xad140](0xad140.c) | `DH_meth_set_flags` | 实现 DH\_meth\_set\_flags：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xad148](0xad148.c) | `DH_meth_get0_app_data` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0xad14c](0xad14c.c) | `DH_meth_set0_app_data` | 实现 DH\_meth\_set0\_app\_data：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xad154](0xad154.c) | `DH_meth_get_generate_key` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0xad158](0xad158.c) | `DH_meth_set_generate_key` | 实现 DH\_meth\_set\_generate\_key：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xad160](0xad160.c) | `DH_meth_get_compute_key` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0xad164](0xad164.c) | `DH_meth_set_compute_key` | 实现 DH\_meth\_set\_compute\_key：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xad16c](0xad16c.c) | `DH_meth_get_bn_mod_exp` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0xad170](0xad170.c) | `DH_meth_set_bn_mod_exp` | 实现 DH\_meth\_set\_bn\_mod\_exp：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xad178](0xad178.c) | `DH_meth_get_init` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0xad17c](0xad17c.c) | `DH_meth_set_init` | 实现 DH\_meth\_set\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xad184](0xad184.c) | `DH_meth_get_finish` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0xad188](0xad188.c) | `DH_meth_set_finish` | 实现 DH\_meth\_set\_finish：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xad190](0xad190.c) | `DH_meth_get_generate_params` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0xad194](0xad194.c) | `DH_meth_set_generate_params` | 实现 DH\_meth\_set\_generate\_params：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xad44c](0xad44c.c) | `FUN_000ad44c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、DH\_size、DH\_compute\_key、DH\_compute\_key\_padded、CRYPTO\_malloc，使用字符串 "crypto/dh/dh\_pmeth.c"，并访问全局量 LAB\_000ad496，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad870](0xad870.c) | `DHparams_print_fp` | 实现 DHparams\_print\_fp：输出日志或调试信息；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、DHparams\_print，使用字符串 "crypto/dh/dh\_prn.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xad8c4](0xad8c4.c) | `DH_get_1024_160` | 实现 DH\_get\_1024\_160：查询、读取或获取所需数据；调用 DH\_new、BN\_dup、DH\_free，操作全局量 DAT\_001c6bc0、DAT\_001c6bac，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xad920](0xad920.c) | `DH_get_2048_224` | 实现 DH\_get\_2048\_224：查询、读取或获取所需数据；调用 DH\_new、BN\_dup、DH\_free，操作全局量 DAT\_001c6b84、DAT\_001c6b70，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xad97c](0xad97c.c) | `DH_get_2048_256` | 实现 DH\_get\_2048\_256：查询、读取或获取所需数据；调用 DH\_new、BN\_dup、DH\_free，操作全局量 DAT\_001c6b48、DAT\_001c6b34，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xad9d8](0xad9d8.c) | `DH_new_by_nid` | 实现 DH\_new\_by\_nid：初始化、分配或创建对象并建立所需关联；调用 DH\_new、ERR\_put\_error，使用字符串 "crypto/dh/dh\_rfc7919.c"，并访问全局量 DAT\_001c6bd4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xada84](0xada84.c) | `DH_get_nid` | 实现 DH\_get\_nid：查询、读取或获取所需数据；调用 BN\_get\_word、BN\_cmp、BN\_dup、BN\_rshift1、BN\_free，操作全局量 DAT\_001c6b0c、DAT\_001c6af8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xadc58](0xadc58.c) | `FUN_000adc58` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_puts、d2i\_DSA\_SIG、X509\_signature\_dump、DSA\_SIG\_get0、BIO\_write，使用字符串 " "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xadd00](0xadd00.c) | `FUN_000add00` | 内部函数：设置、写入或发送数据；调用 BIO\_indent、BN\_num\_bits、BIO\_printf、ASN1\_bn\_print，使用字符串 "%s: (%d bit) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xade18](0xade18.c) | `FUN_000ade18` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DSA\_new、BN\_dup、BN\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xadf94](0xadf94.c) | `FUN_000adf94` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 PKCS8\_pkey\_get0、X509\_ALGOR\_get0、d2i\_ASN1\_INTEGER、ERR\_put\_error、d2i\_DSAparams，使用字符串 "crypto/dsa/dsa\_ameth.c"，并访问全局量 LAB\_000adfdc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xae0c8](0xae0c8.c) | `FUN_000ae0c8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_to\_ASN1\_INTEGER、i2d\_ASN1\_INTEGER、ASN1\_INTEGER\_free、OBJ\_nid2obj、X509\_PUBKEY\_set0\_param，使用字符串 "crypto/dsa/dsa\_ameth.c"，并访问全局量 LAB\_000ae112，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xae1a8](0xae1a8.c) | `FUN_000ae1a8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_PUBKEY\_get0\_param、X509\_ALGOR\_get0、d2i\_DSAparams、ERR\_put\_error、DSA\_new，使用字符串 "crypto/dsa/dsa\_ameth.c"，并访问全局量 LAB\_000ae236，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xae2c8](0xae2c8.c) | `FUN_000ae2c8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 d2i\_DSAPrivateKey、ERR\_put\_error、EVP\_PKEY\_assign，使用字符串 "crypto/dsa/dsa\_ameth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xae308](0xae308.c) | `FUN_000ae308` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 d2i\_DSAparams、ERR\_put\_error、EVP\_PKEY\_assign，使用字符串 "crypto/dsa/dsa\_ameth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xae348](0xae348.c) | `FUN_000ae348` | 内部函数：作为内部辅助例程执行数据处理；调用 ASN1\_bn\_print，使用字符串 "priv:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xae3d0](0xae3d0.c) | `FUN_000ae3d0` | 内部函数：作为内部辅助例程执行数据处理；调用 ASN1\_bn\_print，使用字符串 "priv:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xae48c](0xae48c.c) | `d2i_DSA_SIG` | 实现 d2i\_DSA\_SIG：处理相关业务逻辑；调用 ASN1\_item\_d2i，操作全局量 DAT\_001c85d8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xae498](0xae498.c) | `i2d_DSA_SIG` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0xae4a4](0xae4a4.c) | `DSA_SIG_new` | 实现 DSA\_SIG\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/dsa/dsa\_asn1.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xae4dc](0xae4dc.c) | `DSA_SIG_free` | 实现 DSA\_SIG\_free：清理、释放相关资源或注销对象；调用 BN\_clear\_free、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xae504](0xae504.c) | `DSA_SIG_get0` | 实现 DSA\_SIG\_get0：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xae514](0xae514.c) | `DSA_SIG_set0` | 实现 DSA\_SIG\_set0：设置、写入或发送数据；调用 BN\_clear\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xae53c](0xae53c.c) | `d2i_DSAPrivateKey` | 实现 d2i\_DSAPrivateKey：处理相关业务逻辑；调用 ASN1\_item\_d2i，操作全局量 DAT\_001c85f4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xae54c](0xae54c.c) | `i2d_DSAPrivateKey` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0xae55c](0xae55c.c) | `d2i_DSAparams` | 实现 d2i\_DSAparams：处理相关业务逻辑；调用 ASN1\_item\_d2i，操作全局量 DAT\_001c8610，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xae56c](0xae56c.c) | `i2d_DSAparams` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0xae57c](0xae57c.c) | `d2i_DSAPublicKey` | 实现 d2i\_DSAPublicKey：处理相关业务逻辑；调用 ASN1\_item\_d2i，操作全局量 DAT\_001c862c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xae58c](0xae58c.c) | `i2d_DSAPublicKey` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0xae59c](0xae59c.c) | `DSAparams_dup` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0xae5b0](0xae5b0.c) | `DSA_sign` | 实现 DSA\_sign：转换、编码或序列化数据；调用 DSA\_do\_sign、i2d\_DSA\_SIG、DSA\_SIG\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xae5e4](0xae5e4.c) | `DSA_verify` | 实现 DSA\_verify：检查条件或比较数据并返回判断结果；调用 DSA\_SIG\_new、d2i\_DSA\_SIG、i2d\_DSA\_SIG、memcmp、DSA\_do\_verify，使用字符串 "crypto/dsa/dsa\_asn1.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xae680](0xae680.c) | `DSA_generate_parameters` | 实现 DSA\_generate\_parameters：处理相关业务逻辑；调用 DSA\_new、BN\_GENCB\_new、BN\_GENCB\_set\_old、DSA\_generate\_parameters\_ex、BN\_GENCB\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xae6e4](0xae6e4.c) | `ERR_load_DSA_strings` | 实现 ERR\_load\_DSA\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001c8690、DAT\_001c8750，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xae714](0xae714.c) | `FUN_000ae714` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha1、EVP\_sha224、EVP\_sha256、EVP\_MD\_size、ERR\_put\_error，使用字符串 "crypto/dsa/dsa\_gen.c"，并访问全局量 LAB\_000ae74e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaede0](0xaede0.c) | `DSA_generate_parameters_ex` | 实现 DSA\_generate\_parameters\_ex：处理相关业务逻辑；调用 EVP\_sha1、EVP\_sha256、EVP\_MD\_size、FUN\_000ae714，根据条件分支处理，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000aedfc） 按原厂 ELF（Thumb）反汇编至警告点：0xaedfc: 0x9edf0 ldr r5, \[r5, #0x28\]；0x9edf4 mov ip, r5；0x9edfc bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xaee44](0xaee44.c) | `FUN_000aee44` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_new、EVP\_sha1、EVP\_sha224、EVP\_sha256、EVP\_MD\_size，使用字符串 "crypto/dsa/dsa\_gen.c"，并访问全局量 LAB\_000aee86，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaf4f4](0xaf4f4.c) | `DSA_generate_key` | 实现 DSA\_generate\_key：处理相关业务逻辑；调用 BN\_CTX\_new、BN\_secure\_new、BN\_priv\_rand\_range、BN\_is\_zero、BN\_new，操作全局量 LAB\_000af536、LAB\_000af558，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000af4fa） 按原厂 ELF（Thumb）反汇编至警告点：0xaf4fa: 0x9f4f6 ldr r3, \[r3, #0x2c\]；0x9f4fa bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xaf5b0](0xaf5b0.c) | `DSA_set_method` | 实现 DSA\_set\_method：设置、写入或发送数据；调用 ENGINE\_finish，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaf5d8](0xaf5d8.c) | `DSA_get_method` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0xaf5dc](0xaf5dc.c) | `DSA_free` | 实现 DSA\_free：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、ENGINE\_finish、CRYPTO\_free\_ex\_data，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xaf65c](0xaf65c.c) | `DSA_new_method` | 实现 DSA\_new\_method：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error、DataMemoryBarrier、CRYPTO\_THREAD\_lock\_new、CRYPTO\_free，使用字符串 "crypto/dsa/dsa\_lib.c"，并访问全局量 LAB\_000af6a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaf770](0xaf770.c) | `DSA_new` | 调用 DSA\_new\_method 并返回其结果。 | 已注释 | — |
| [0xaf778](0xaf778.c) | `DSA_up_ref` | 实现 DSA\_up\_ref：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaf794](0xaf794.c) | `DSA_size` | 实现 DSA\_size：检查条件或比较数据并返回判断结果；调用 BN\_num\_bits、i2d\_ASN1\_INTEGER、ASN1\_object\_size，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaf7d0](0xaf7d0.c) | `DSA_set_ex_data` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0xaf7d8](0xaf7d8.c) | `DSA_get_ex_data` | 调用 CRYPTO\_get\_ex\_data 并返回其结果。 | 已注释 | — |
| [0xaf7e0](0xaf7e0.c) | `DSA_security_bits` | 实现 DSA\_security\_bits：处理相关业务逻辑；调用 BN\_num\_bits、BN\_security\_bits，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaf80c](0xaf80c.c) | `DSA_dup_DH` | 实现 DSA\_dup\_DH：处理相关业务逻辑；调用 DH\_new、BN\_dup、DH\_set0\_key、DH\_set0\_pqg、BN\_free，操作全局量 LAB\_000af8a8、LAB\_000af8e8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaf91c](0xaf91c.c) | `DSA_get0_pqg` | 实现 DSA\_get0\_pqg：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaf948](0xaf948.c) | `DSA_set0_pqg` | 实现 DSA\_set0\_pqg：设置、写入或发送数据；调用 BN\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaf998](0xaf998.c) | `DSA_get0_key` | 实现 DSA\_get0\_key：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaf9a8](0xaf9a8.c) | `DSA_set0_key` | 实现 DSA\_set0\_key：设置、写入或发送数据；调用 BN\_free，操作全局量 LAB\_000af9b6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaf9d4](0xaf9d4.c) | `DSA_get0_p` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0xaf9d8](0xaf9d8.c) | `DSA_get0_q` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0xaf9dc](0xaf9dc.c) | `DSA_get0_g` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0xaf9e0](0xaf9e0.c) | `DSA_get0_pub_key` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0xaf9e4](0xaf9e4.c) | `DSA_get0_priv_key` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0xaf9e8](0xaf9e8.c) | `DSA_clear_flags` | 实现 DSA\_clear\_flags：清理、释放相关资源或注销对象；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaf9f4](0xaf9f4.c) | `DSA_test_flags` | 返回表达式 \*(uint \*)(param\_1 + 0x1c) &amp; param\_2 的值。 | 已注释 | — |
| [0xaf9fc](0xaf9fc.c) | `DSA_set_flags` | 实现 DSA\_set\_flags：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xafa04](0xafa04.c) | `DSA_get0_engine` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0xafa08](0xafa08.c) | `DSA_bits` | 将调用转交给 BN\_num\_bits。 | 已注释 | — |
| [0xafa10](0xafa10.c) | `DSA_meth_new` | 实现 DSA\_meth\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、CRYPTO\_strdup、CRYPTO\_free、ERR\_put\_error，使用字符串 "crypto/dsa/dsa\_meth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xafa6c](0xafa6c.c) | `DSA_meth_free` | 实现 DSA\_meth\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xafa94](0xafa94.c) | `DSA_meth_dup` | 实现 DSA\_meth\_dup：处理相关业务逻辑；调用 CRYPTO\_malloc、CRYPTO\_strdup、CRYPTO\_free、ERR\_put\_error，使用字符串 "crypto/dsa/dsa\_meth.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xafb20](0xafb20.c) | `DSA_meth_get0_name` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0xafb24](0xafb24.c) | `DSA_meth_set1_name` | 实现 DSA\_meth\_set1\_name：设置、写入或发送数据；调用 CRYPTO\_strdup、ERR\_put\_error、CRYPTO\_free，使用字符串 "crypto/dsa/dsa\_meth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xafb68](0xafb68.c) | `DSA_meth_get_flags` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0xafb6c](0xafb6c.c) | `DSA_meth_set_flags` | 实现 DSA\_meth\_set\_flags：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xafb74](0xafb74.c) | `DSA_meth_get0_app_data` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0xafb78](0xafb78.c) | `DSA_meth_set0_app_data` | 实现 DSA\_meth\_set0\_app\_data：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xafb80](0xafb80.c) | `DSA_meth_get_sign` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0xafb84](0xafb84.c) | `DSA_meth_set_sign` | 实现 DSA\_meth\_set\_sign：转换、编码或序列化数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xafb8c](0xafb8c.c) | `DSA_meth_get_sign_setup` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0xafb90](0xafb90.c) | `DSA_meth_set_sign_setup` | 实现 DSA\_meth\_set\_sign\_setup：转换、编码或序列化数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xafb98](0xafb98.c) | `DSA_meth_get_verify` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0xafb9c](0xafb9c.c) | `DSA_meth_set_verify` | 实现 DSA\_meth\_set\_verify：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xafba4](0xafba4.c) | `DSA_meth_get_mod_exp` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0xafba8](0xafba8.c) | `DSA_meth_set_mod_exp` | 实现 DSA\_meth\_set\_mod\_exp：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xafbb0](0xafbb0.c) | `DSA_meth_get_bn_mod_exp` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0xafbb4](0xafbb4.c) | `DSA_meth_set_bn_mod_exp` | 实现 DSA\_meth\_set\_bn\_mod\_exp：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xafbbc](0xafbbc.c) | `DSA_meth_get_init` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0xafbc0](0xafbc0.c) | `DSA_meth_set_init` | 实现 DSA\_meth\_set\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xafbc8](0xafbc8.c) | `DSA_meth_get_finish` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0xafbcc](0xafbcc.c) | `DSA_meth_set_finish` | 实现 DSA\_meth\_set\_finish：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xafbd4](0xafbd4.c) | `DSA_meth_get_paramgen` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0xafbd8](0xafbd8.c) | `DSA_meth_set_paramgen` | 实现 DSA\_meth\_set\_paramgen：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xafbe0](0xafbe0.c) | `DSA_meth_get_keygen` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0xafbe4](0xafbe4.c) | `DSA_meth_set_keygen` | 实现 DSA\_meth\_set\_keygen：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xafe40](0xafe40.c) | `FUN_000afe40` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DSA\_SIG\_new、BN\_new、BN\_CTX\_new、BN\_CTX\_get、ERR\_put\_error，使用字符串 "crypto/dsa/dsa\_ossl.c"，并访问全局量 LAB\_000b000e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb0264](0xb0264.c) | `FUN_000b0264` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ERR\_put\_error、BN\_new、BN\_CTX\_new、BN\_num\_bits、BN\_set\_bit，使用字符串 "crypto/dsa/dsa\_ossl.c"，并访问全局量 LAB\_000b03b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb042c](0xb042c.c) | `DSA_set_default_method` | 实现 DSA\_set\_default\_method：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb0434](0xb0434.c) | `FUN_000b0434` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb0438](0xb0438.c) | `DSA_get_default_method` | 实现 DSA\_get\_default\_method：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb0440](0xb0440.c) | `FUN_000b0440` | 内部函数：作为内部辅助例程执行数据处理；使用常量 0xb044e，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb0444](0xb0444.c) | `DSA_OpenSSL` | 实现 DSA\_OpenSSL：初始化、分配或创建对象并建立所需关联；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb044c](0xb044c.c) | `FUN_000b044c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strcmp、strtol、EVP\_PKEY\_CTX\_ctrl、EVP\_get\_digestbyname、ERR\_put\_error，使用字符串 "dsa\_paramgen\_bits"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb0708](0xb0708.c) | `FUN_000b0708` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_GENCB\_new、FUN\_0011073c、DSA\_new、BN\_GENCB\_free、FUN\_000ae714，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb088c](0xb088c.c) | `DSA_print` | 实现 DSA\_print：输出日志或调试信息；调用 EVP\_PKEY\_new、EVP\_PKEY\_set1\_DSA、EVP\_PKEY\_print\_private、EVP\_PKEY\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb08c4](0xb08c4.c) | `DSA_print_fp` | 实现 DSA\_print\_fp：输出日志或调试信息；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、DSA\_print，使用字符串 "crypto/dsa/dsa\_prn.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb091c](0xb091c.c) | `DSAparams_print` | 实现 DSAparams\_print：输出日志或调试信息；调用 EVP\_PKEY\_new、EVP\_PKEY\_set1\_DSA、EVP\_PKEY\_print\_params、EVP\_PKEY\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb0954](0xb0954.c) | `DSAparams_print_fp` | 实现 DSAparams\_print\_fp：输出日志或调试信息；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、DSAparams\_print，使用字符串 "crypto/dsa/dsa\_prn.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb09a8](0xb09a8.c) | `DSA_do_sign` | 实现 DSA\_do\_sign：转换、编码或序列化数据；使用常量 0x000b09ac，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000b09ac） 按原厂 ELF（Thumb）反汇编至警告点：0xb09ac: 0xa09aa ldr r3, \[r3, #4\]；0xa09ac bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xb09b0](0xb09b0.c) | `DSA_sign_setup` | 实现 DSA\_sign\_setup：转换、编码或序列化数据；使用常量 0x000b09bc，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000b09bc） 按原厂 ELF（Thumb）反汇编至警告点：0xb09bc: 0xa09b4 ldr r4, \[r4, #8\]；0xa09b6 mov ip, r4；0xa09bc bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xb09c0](0xb09c0.c) | `DSA_do_verify` | 实现 DSA\_do\_verify：检查条件或比较数据并返回判断结果；使用常量 0x000b09cc，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000b09cc） 按原厂 ELF（Thumb）反汇编至警告点：0xb09cc: 0xa09c4 ldr r4, \[r4, #0xc\]；0xa09c6 mov ip, r4；0xa09cc bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xb0e08](0xb0e08.c) | `DSO_METHOD_openssl` | 实现 DSO\_METHOD\_openssl：处理相关业务逻辑；操作全局量 PTR\_s\_OpenSSL\_\_dlfcn\_\_shared\_library\_m\_001db994，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb0e14](0xb0e14.c) | `ERR_load_DSO_strings` | 实现 ERR\_load\_DSO\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001c883c、DAT\_001c895c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb0e44](0xb0e44.c) | `DSO_free` | 实现 DSO\_free：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、ERR\_put\_error、OPENSSL\_sk\_free，使用字符串 "crypto/dso/dso\_lib.c"，并访问全局量 LAB\_000b0e66，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb0f00](0xb0f00.c) | `FUN_000b0f00` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 DSO\_METHOD\_openssl、CRYPTO\_zalloc、ERR\_put\_error、OPENSSL\_sk\_new\_null、CRYPTO\_free，使用字符串 "crypto/dso/dso\_lib.c"，并访问全局量 DAT\_001dc9a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb0fcc](0xb0fcc.c) | `DSO_new` | 实现 DSO\_new：初始化、分配或创建对象并建立所需关联；调用 DSO\_METHOD\_openssl、CRYPTO\_zalloc、ERR\_put\_error、OPENSSL\_sk\_new\_null、CRYPTO\_free，使用字符串 "crypto/dso/dso\_lib.c"，并访问全局量 DAT\_001dc9a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb0fd0](0xb0fd0.c) | `DSO_flags` | 实现 DSO\_flags：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb0fd8](0xb0fd8.c) | `DSO_up_ref` | 实现 DSO\_up\_ref：处理相关业务逻辑；调用 ERR\_put\_error、ExclusiveAccess、hasExclusiveAccess，使用字符串 "crypto/dso/dso\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb1018](0xb1018.c) | `DSO_bind_func` | 实现 DSO\_bind\_func：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error，使用字符串 "crypto/dso/dso\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb1080](0xb1080.c) | `DSO_ctrl` | 实现 DSO\_ctrl：处理相关业务逻辑；调用 ERR\_put\_error，使用字符串 "crypto/dso/dso\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000b10aa） 按原厂 ELF（Thumb）反汇编至警告点：0xb10aa: 0xa109e ldr r4, \[r4, #0x10\]；0xa10a2 mov ip, r4；0xa10aa bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xb10f8](0xb10f8.c) | `DSO_get_filename` | 实现 DSO\_get\_filename：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/dso/dso\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb1120](0xb1120.c) | `DSO_set_filename` | 实现 DSO\_set\_filename：设置、写入或发送数据；调用 ERR\_put\_error、CRYPTO\_strdup、CRYPTO\_free，使用字符串 "crypto/dso/dso\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb11b0](0xb11b0.c) | `DSO_load` | 实现 DSO\_load：查询、读取或获取所需数据；调用 FUN\_000b0f00、ERR\_put\_error、DSO\_ctrl、DSO\_set\_filename、DSO\_free，使用字符串 "crypto/dso/dso\_lib.c"，并访问全局量 LAB\_000b1202，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb12c0](0xb12c0.c) | `DSO_merge` | 实现 DSO\_merge：复制、移动或整理数据；调用 ERR\_put\_error，使用字符串 "crypto/dso/dso\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000b12de、0x000b1308） 按原厂 ELF（Thumb）反汇编至警告点：0xb12de: 0xa12d2 ldr r4, \[r0, #0x18\]；0xa12d6 mov r3, r4；0xa12de bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0xb1308: 0xa12fc ldr r3, \[r3, #0x18\]；0xa1308 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xb1310](0xb1310.c) | `DSO_convert_filename` | 实现 DSO\_convert\_filename：转换、编码或序列化数据；调用 ERR\_put\_error、CRYPTO\_strdup，使用字符串 "crypto/dso/dso\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb13ac](0xb13ac.c) | `DSO_pathbyaddr` | 实现 DSO\_pathbyaddr：处理相关业务逻辑；调用 DSO\_METHOD\_openssl、ERR\_put\_error，使用字符串 "crypto/dso/dso\_lib.c"，并访问全局量 DAT\_001dc9a8，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000b13c6） 按原厂 ELF（Thumb）反汇编至警告点：0xb13c6: 0xa13ba ldr r3, \[r0, #0x24\]；0xa13c6 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xb13fc](0xb13fc.c) | `DSO_dsobyaddr` | 实现 DSO\_dsobyaddr：处理相关业务逻辑；调用 DSO\_pathbyaddr、CRYPTO\_malloc、DSO\_load、CRYPTO\_free，使用字符串 "crypto/dso/dso\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb145c](0xb145c.c) | `DSO_global_lookup` | 实现 DSO\_global\_lookup：查询、读取或获取所需数据；调用 DSO\_METHOD\_openssl、ERR\_put\_error，使用字符串 "crypto/dso/dso\_lib.c"，并访问全局量 DAT\_001dc9a8，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000b1478） 按原厂 ELF（Thumb）反汇编至警告点：0xb1478: 0xa146a ldr r5, \[r0, #0x28\]；0xa1470 mov r3, r5；0xa1478 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xb14a8](0xb14a8.c) | `FUN_000b14a8` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorAdd、VectorShiftRight、CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb1a04](0xb1a04.c) | `FUN_000b1a04` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1000000、0x3ffffff、0x1ffffff。 | 已确认（静态）、重点复核 | — |
| [0xb1b84](0xb1b84.c) | `FUN_000b1b84` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorSub、VectorAdd、CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb24b8](0xb24b8.c) | `FUN_000b24b8` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorAdd、VectorSub、CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb2b1c](0xb2b1c.c) | `FUN_000b2b1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b24b8、FUN\_000b1b84，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb2c68](0xb2c68.c) | `FUN_000b2c68` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、FUN\_000b24b8、CARRY4、VectorSub、VectorAdd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3498](0xb3498.c) | `FUN_000b3498` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorAdd、VectorSub、FUN\_000b1b84，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3728](0xb3728.c) | `FUN_000b3728` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorAdd、VectorSub、FUN\_000b1b84，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb39c4](0xb39c4.c) | `FUN_000b39c4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3c34](0xb3c34.c) | `FUN_000b3c34` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_000b3c6e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3cd0](0xb3cd0.c) | `FUN_000b3cd0` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、VectorAdd、CARRY4、VectorSub，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb5f00](0xb5f00.c) | `FUN_000b5f00` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000b14a8、FUN\_000b1b84、FUN\_000b24b8、VectorAdd、VectorSub，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb68b8](0xb68b8.c) | `FUN_000b68b8` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、FUN\_000b39c4、FloatVectorNeg，操作全局量 UNK\_00183580、UNK\_001835f8，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb6a28](0xb6a28.c) | `FUN_000b6a28` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 undefined1、VectorShiftRight、FUN\_000b68b8、FUN\_000b3498、FUN\_000b1b84，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb6cc0](0xb6cc0.c) | `FUN_000b6cc0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SHA512\_Init、SHA512\_Update、SHA512\_Final、FUN\_000b3cd0、FUN\_000b6a28，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbb0dc](0xbb0dc.c) | `FUN_000bb0dc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 undefined1、FUN\_000b14a8、FUN\_000b24b8、FUN\_000b1b84、VectorSub，操作全局量 DAT\_00183108、DAT\_00183130，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbc378](0xbc378.c) | `FUN_000bc378` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SHA512、FUN\_000b6a28、FUN\_000b2b1c、FUN\_000b1b84、FUN\_000b1a04，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbc400](0xbc400.c) | `FUN_000bc400` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000b5f00、CRYPTO\_memcmp，操作全局量 DAT\_00183560，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbc424](0xbc424.c) | `FUN_000bc424` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000b6a28、VectorAdd、VectorSub、FUN\_000b2b1c、FUN\_000b1b84。 | 已确认（静态）、重点复核 | — |
| [0xbc4f8](0xbc4f8.c) | `FUN_000bc4f8` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorAdd、VectorTableLookup、VectorMultiply、SUB168，操作全局量 LAB\_000bc67a、LAB\_000bc856，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbcaa0](0xbcaa0.c) | `FUN_000bcaa0` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbccb0](0xbccb0.c) | `FUN_000bccb0` | 将调用转交给 FUN\_000bc4f8。 | 已注释 | — |
| [0xbccb8](0xbccb8.c) | `FUN_000bccb8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00171260、CARRY4、LZCOUNT，操作全局量 LAB\_000bcd34，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbcde8](0xbcde8.c) | `FUN_000bcde8` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、FUN\_000bccb0、VectorAdd、VectorSub、VectorTableLookup，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbd5fc](0xbd5fc.c) | `FUN_000bd5fc` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorSub、VectorTableLookup、VectorUnsignedFixedToFloat、SUB168，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbdd7c](0xbdd7c.c) | `FUN_000bdd7c` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorSub、VectorTableLookup、VectorUnsignedFixedToFloat、SUB168，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbe528](0xbe528.c) | `thunk_FUN_000bcde8` | 实现 thunk\_FUN\_000bcde8：处理相关业务逻辑；调用 undefined1、FUN\_000bccb0、VectorAdd、VectorSub、VectorTableLookup，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbe52c](0xbe52c.c) | `FUN_000be52c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000bc4f8、FUN\_000c233c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbe564](0xbe564.c) | `FUN_000be564` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000bc4f8、FUN\_000c233c、FUN\_000bccb0、FUN\_000c1e6c、FUN\_000bcaa0，操作全局量 DAT\_0018ad80，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbe61c](0xbe61c.c) | `FUN_000be61c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000c3278、FUN\_000c3da8、memset、FUN\_000c1e6c、FUN\_000c2070，操作全局量 DAT\_0018adc0、LAB\_000be668，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbea2c](0xbea2c.c) | `FUN_000bea2c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000c21f8、FUN\_000bccb0、FUN\_000c1e6c、FUN\_000bcaa0、FUN\_000bc4f8，操作全局量 DAT\_0018ae00、DAT\_0018ad80，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbecb4](0xbecb4.c) | `FUN_000becb4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000c21f8、FUN\_000bc4f8、VectorAdd、FUN\_000bccb0、FUN\_000bcaa0，操作全局量 DAT\_0018ad80，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc00c4](0xc00c4.c) | `FUN_000c00c4` | 将调用转交给 OPENSSL\_cleanse。 | 已注释 | — |
| [0xc00cc](0xc00cc.c) | `FUN_000c00cc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memcpy、FUN\_000bccb0、FUN\_000c2070、FUN\_000c1e6c、FUN\_000bc4f8，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc022c](0xc022c.c) | `FUN_000c022c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_000bccb0、FUN\_000c23a4、FUN\_000bc4f8、FUN\_000c1da0。 | 已确认（静态）、重点复核 | — |
| [0xc02b8](0xc02b8.c) | `FUN_000c02b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c3a00、FUN\_000c3da8、FUN\_000be61c、FUN\_000c022c、FUN\_000c00c4，操作全局量 DAT\_001db9c4，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc0354](0xc0354.c) | `FUN_000c0354` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 undefined1、FUN\_000bccb8、FUN\_000c1e6c、FUN\_000c2070、FUN\_000bcaa0，操作全局量 DAT\_0018ad80、DAT\_0018ae40，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc1130](0xc1130.c) | `thunk_FUN_000c02b8` | 实现 thunk\_FUN\_000c02b8：处理相关业务逻辑；调用 FUN\_000c3a00、FUN\_000c3da8、FUN\_000be61c、FUN\_000c022c、FUN\_000c00c4，操作全局量 DAT\_001db9c4，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc1180](0xc1180.c) | `FUN_000c1180` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_new、EVP\_shake256、EVP\_DigestInit\_ex、EVP\_DigestUpdate、EVP\_DigestFinalXOF，操作全局量 DAT\_001db9c4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc124c](0xc124c.c) | `FUN_000c124c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_new、EVP\_shake256、EVP\_DigestInit\_ex、EVP\_DigestUpdate、EVP\_DigestFinalXOF，使用字符串 "SigEd448"，并访问全局量 LAB\_000c12ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc1530](0xc1530.c) | `FUN_000c1530` | 将调用转交给 FUN\_000c124c，不传入参数。 | 已注释 | — |
| [0xc154c](0xc154c.c) | `FUN_000c154c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000bea2c、EVP\_MD\_CTX\_new、EVP\_shake256、EVP\_DigestInit\_ex、EVP\_DigestUpdate，使用字符串 "SigEd448"，并访问全局量 DAT\_00190408，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc16a4](0xc16a4.c) | `FUN_000c16a4` | 将调用转交给 FUN\_000c154c，不传入参数。 | 已注释 | — |
| [0xc16c0](0xc16c0.c) | `FUN_000c16c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c124c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc16ec](0xc16ec.c) | `FUN_000c16ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c154c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc171c](0xc171c.c) | `FUN_000c171c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c1530，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc1740](0xc1740.c) | `FUN_000c1740` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c16a4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc1764](0xc1764.c) | `FUN_000c1764` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c1180，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc1778](0xc1778.c) | `FUN_000c1778` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorTableLookup、undefined1、VectorUnsignedFixedToFloat、SUB168、VectorAdd，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc1da0](0xc1da0.c) | `FUN_000c1da0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c1778，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc1e38](0xc1e38.c) | `FUN_000c1e38` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c1778，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc1e6c](0xc1e6c.c) | `FUN_000c1e6c` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorSub、VectorTableLookup、SUB168、VectorUnsignedFixedToFloat，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc2070](0xc2070.c) | `FUN_000c2070` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorAdd、VectorTableLookup、SUB168、VectorUnsignedFixedToFloat，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc21d0](0xc21d0.c) | `FUN_000c21d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c2070、FUN\_000c1778，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc21f8](0xc21f8.c) | `FUN_000c21f8` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN\_000c21d0，操作全局量 UNK\_00190350，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc233c](0xc233c.c) | `FUN_000c233c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c1e6c、FUN\_000c1778，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc23a4](0xc23a4.c) | `FUN_000c23a4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000bccb0、FUN\_000bc4f8、FUN\_000c233c，操作全局量 DAT\_00190390，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc25a0](0xc25a0.c) | `FUN_000c25a0` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、CARRY4，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc2eb0](0xc2eb0.c) | `FUN_000c2eb0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c25a0，操作全局量 DAT\_001903d0。 | 已确认（静态）、重点复核 | — |
| [0xc2ecc](0xc2ecc.c) | `FUN_000c2ecc` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc3278](0xc3278.c) | `FUN_000c3278` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc3838](0xc3838.c) | `FUN_000c3838` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN\_000c2eb0，操作全局量 DAT\_00190440，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc39f8](0xc39f8.c) | `FUN_000c39f8` | 将调用转交给 OPENSSL\_cleanse。 | 已注释 | — |
| [0xc3a00](0xc3a00.c) | `FUN_000c3a00` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000c2eb0、FUN\_000c39f8、FUN\_000c25a0、FUN\_000c3838、FUN\_000c3278，操作全局量 DAT\_00190440、DAT\_001903d0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc3b2c](0xc3b2c.c) | `FUN_000c3b2c` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorShiftRight、VectorCopyNarrow，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc3da8](0xc3da8.c) | `FUN_000c3da8` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、CARRY4、VectorUnsignedFixedToFloat、VectorShiftLeft、SUB168，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc4624](0xc4624.c) | `FUN_000c4624` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_new、BN\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4664](0xc4664.c) | `FUN_000c4664` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc4680](0xc4680.c) | `FUN_000c4680` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_new、BN\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc46c0](0xc46c0.c) | `FUN_000c46c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc46dc](0xc46dc.c) | `FUN_000c46dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_clear\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc470c](0xc470c.c) | `FUN_000c470c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_clear\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc4728](0xc4728.c) | `FUN_000c4728` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_num\_bits，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc473c](0xc473c.c) | `FUN_000c473c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、ERR\_put\_error、BN\_CTX\_start、BN\_CTX\_get、BN\_GF2m\_mod\_arr，使用字符串 "crypto/ec/ec2\_smpl.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc47c0](0xc47c0.c) | `FUN_000c47c0` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_GF2m\_add，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4a20](0xc4a20.c) | `FUN_000c4a20` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_copy、BN\_GF2m\_poly2arr、BN\_GF2m\_mod\_arr、FUN\_00090cb4、FUN\_0008ffe4，使用字符串 "crypto/ec/ec2\_smpl.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc4d8c](0xc4d8c.c) | `FUN_000c4d8c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC\_POINT\_is\_at\_infinity、BN\_CTX\_new、BN\_CTX\_start、BN\_CTX\_get、BN\_GF2m\_add，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc4e64](0xc4e64.c) | `FUN_000c4e64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC\_POINT\_is\_at\_infinity、BN\_CTX\_new、BN\_CTX\_start、BN\_CTX\_get、EC\_POINT\_get\_affine\_coordinates，操作全局量 LAB\_000c5000，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc50fc](0xc50fc.c) | `FUN_000c50fc` | 将调用转交给 FUN\_000c4e64，不传入参数。 | 已注释 | — |
| [0xc5110](0xc5110.c) | `FUN_000c5110` | 内部函数：作为内部辅助例程执行数据处理；调用 EC\_POINT\_is\_at\_infinity、BN\_is\_zero、EC\_POINT\_make\_affine、BN\_GF2m\_add，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc5148](0xc5148.c) | `FUN_000c5148` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_is\_zero、EC\_POINT\_set\_to\_infinity、EC\_POINT\_copy、EC\_POINT\_invert、ERR\_put\_error，使用字符串 "crypto/ec/ec2\_smpl.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc5610](0xc5610.c) | `EC_GF2m_simple_method` | 返回表达式 &amp;DAT\_001d7640 的值。 | 已注释 | — |
| [0xc564c](0xc564c.c) | `FUN_000c564c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 d2i\_ECParameters、ERR\_put\_error、EC\_KEY\_free、EC\_KEY\_new、OBJ\_obj2nid，使用字符串 "crypto/ec/ec\_ameth.c"，并访问全局量 LAB\_000c5684，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc5ef0](0xc5ef0.c) | `FUN_000c5ef0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC\_KEY\_get0\_group、EC\_GROUP\_dup、EC\_KEY\_new、EC\_KEY\_set\_group、EC\_GROUP\_free，操作全局量 LAB\_000c5f0e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc5f40](0xc5f40.c) | `FUN_000c5f40` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 PKCS8\_pkey\_get0、X509\_ALGOR\_get0、FUN\_000c564c、ERR\_put\_error、d2i\_ECPrivateKey，使用字符串 "crypto/ec/ec\_ameth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc5fd4](0xc5fd4.c) | `FUN_000c5fd4` | 内部函数：作为内部辅助例程执行数据处理；调用 EC\_KEY\_get0\_group、EC\_KEY\_get0\_public\_key、EC\_POINT\_cmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc6028](0xc6028.c) | `FUN_000c6028` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_PUBKEY\_get0\_param、X509\_ALGOR\_get0、FUN\_000c564c、ERR\_put\_error、o2i\_ECPublicKey，使用字符串 "crypto/ec/ec\_ameth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc61ac](0xc61ac.c) | `FUN_000c61ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC\_KEY\_get0\_group、ERR\_put\_error、EC\_GROUP\_get\_asn1\_flag、EC\_GROUP\_get\_curve\_name、ASN1\_STRING\_new，使用字符串 "crypto/ec/ec\_ameth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc6240](0xc6240.c) | `FUN_000c6240` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000c61ac、ERR\_put\_error、EC\_KEY\_get\_enc\_flags、EC\_KEY\_set\_enc\_flags、i2d\_ECPrivateKey，使用字符串 "crypto/ec/ec\_ameth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc6360](0xc6360.c) | `FUN_000c6360` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000c61ac、ERR\_put\_error、i2o\_ECPublicKey、CRYPTO\_malloc、OBJ\_nid2obj，使用字符串 "crypto/ec/ec\_ameth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc64c8](0xc64c8.c) | `FUN_000c64c8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EC\_KEY\_get0\_group、ERR\_put\_error、EC\_KEY\_get0\_public\_key、BIO\_indent、EC\_GROUP\_order\_bits，使用字符串 "crypto/ec/ec\_ameth.c"，并访问全局量 LAB\_000c650c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc65e0](0xc65e0.c) | `FUN_000c65e0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EC\_KEY\_get0\_group、ERR\_put\_error、EC\_KEY\_get0\_public\_key、EC\_KEY\_get0\_private\_key、BIO\_indent，使用字符串 "crypto/ec/ec\_ameth.c"，并访问全局量 LAB\_000c662e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc6750](0xc6750.c) | `EC_KEY_print` | 实现 EC\_KEY\_print：输出日志或调试信息；调用 EC\_KEY\_get0\_private\_key、EC\_KEY\_get0\_group、ERR\_put\_error、EC\_KEY\_get0\_public\_key、EC\_KEY\_priv2buf，使用字符串 "crypto/ec/ec\_ameth.c"，并访问全局量 LAB\_000c67a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc68dc](0xc68dc.c) | `ECParameters_print` | 实现 ECParameters\_print：输出日志或调试信息；调用 EC\_KEY\_get0\_group、ERR\_put\_error、BIO\_indent、EC\_GROUP\_order\_bits、BIO\_printf，使用字符串 "crypto/ec/ec\_ameth.c"，并访问全局量 LAB\_000c6914，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc6994](0xc6994.c) | `EC_GROUP_get_basis_type` | 实现 EC\_GROUP\_get\_basis\_type：查询、读取或获取所需数据；调用 EC\_GROUP\_method\_of、EC\_METHOD\_get\_field\_type，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc69d8](0xc69d8.c) | `EC_GROUP_get_trinomial_basis` | 实现 EC\_GROUP\_get\_trinomial\_basis：查询、读取或获取所需数据；调用 EC\_GROUP\_method\_of、EC\_METHOD\_get\_field\_type、ERR\_put\_error，使用字符串 "crypto/ec/ec\_asn1.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc6a24](0xc6a24.c) | `EC_GROUP_get_pentanomial_basis` | 实现 EC\_GROUP\_get\_pentanomial\_basis：查询、读取或获取所需数据；调用 EC\_GROUP\_method\_of、EC\_METHOD\_get\_field\_type、ERR\_put\_error，使用字符串 "crypto/ec/ec\_asn1.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc6a88](0xc6a88.c) | `FUN_000c6a88` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0xc6aa0](0xc6aa0.c) | `FUN_000c6aa0` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0xc6ac0](0xc6ac0.c) | `ECPARAMETERS_new` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0xc6ad4](0xc6ad4.c) | `ECPARAMETERS_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0xc6ae8](0xc6ae8.c) | `FUN_000c6ae8` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0xc6b04](0xc6b04.c) | `FUN_000c6b04` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0xc6b18](0xc6b18.c) | `ECPKPARAMETERS_new` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0xc6b2c](0xc6b2c.c) | `ECPKPARAMETERS_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0xc6b40](0xc6b40.c) | `FUN_000c6b40` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0xc6b50](0xc6b50.c) | `FUN_000c6b50` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0xc6b60](0xc6b60.c) | `FUN_000c6b60` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0xc6b70](0xc6b70.c) | `FUN_000c6b70` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0xc6b80](0xc6b80.c) | `EC_GROUP_get_ecparameters` | 实现 EC\_GROUP\_get\_ecparameters：查询、读取或获取所需数据；调用 ECPARAMETERS\_new、ERR\_put\_error、ASN1\_OBJECT\_free、ASN1\_TYPE\_free、EC\_GROUP\_method\_of，使用字符串 "crypto/ec/ec\_asn1.c"，并访问全局量 LAB\_000c6c8a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc7188](0xc7188.c) | `EC_GROUP_get_ecpkparameters` | 实现 EC\_GROUP\_get\_ecpkparameters：查询、读取或获取所需数据；调用 ECPKPARAMETERS\_new、ERR\_put\_error、EC\_GROUP\_get\_asn1\_flag、EC\_GROUP\_get\_ecparameters、ASN1\_OBJECT\_free，使用字符串 "crypto/ec/ec\_asn1.c"，并访问全局量 LAB\_000c719c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc7234](0xc7234.c) | `EC_GROUP_new_from_ecparameters` | 实现 EC\_GROUP\_new\_from\_ecparameters：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error、BN\_bin2bn、OBJ\_obj2nid、ASN1\_INTEGER\_to\_BN、BN\_is\_negative，使用字符串 "crypto/ec/ec\_asn1.c"，并访问全局量 LAB\_000c7424，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc77c8](0xc77c8.c) | `EC_GROUP_new_from_ecpkparameters` | 实现 EC\_GROUP\_new\_from\_ecpkparameters：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error、OBJ\_obj2nid、EC\_GROUP\_new\_by\_curve\_name、EC\_GROUP\_set\_asn1\_flag、EC\_GROUP\_new\_from\_ecparameters，使用字符串 "crypto/ec/ec\_asn1.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc788c](0xc788c.c) | `d2i_ECPKParameters` | 实现 d2i\_ECPKParameters：处理相关业务逻辑；调用 FUN\_000c6ae8、ERR\_put\_error、ECPKPARAMETERS\_free、EC\_GROUP\_new\_from\_ecpkparameters、EC\_GROUP\_clear\_free，使用字符串 "crypto/ec/ec\_asn1.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc7908](0xc7908.c) | `i2d_ECPKParameters` | 实现 i2d\_ECPKParameters：处理相关业务逻辑；调用 EC\_GROUP\_get\_ecpkparameters、ERR\_put\_error、FUN\_000c6b04、ECPKPARAMETERS\_free，使用字符串 "crypto/ec/ec\_asn1.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc7974](0xc7974.c) | `d2i_ECPrivateKey` | 实现 d2i\_ECPrivateKey：处理相关业务逻辑；调用 FUN\_000c6b40、ERR\_put\_error、EC\_KEY\_new、EC\_GROUP\_clear\_free、EC\_GROUP\_new\_from\_ecpkparameters，使用字符串 "crypto/ec/ec\_asn1.c"，并访问全局量 LAB\_000c7a0e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc7b04](0xc7b04.c) | `i2d_ECPrivateKey` | 实现 i2d\_ECPrivateKey：处理相关业务逻辑；调用 ERR\_put\_error、FUN\_000c6b60、EC\_KEY\_priv2buf、ASN1\_STRING\_set0、EC\_GROUP\_get\_ecpkparameters，使用字符串 "crypto/ec/ec\_asn1.c"，并访问全局量 LAB\_000c7be6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc7cb0](0xc7cb0.c) | `i2d_ECParameters` | 实现 i2d\_ECParameters：处理相关业务逻辑；调用 ERR\_put\_error、i2d\_ECPKParameters，使用字符串 "crypto/ec/ec\_asn1.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc7ce4](0xc7ce4.c) | `d2i_ECParameters` | 实现 d2i\_ECParameters：处理相关业务逻辑；调用 ERR\_put\_error、EC\_KEY\_new、d2i\_ECPKParameters、EC\_KEY\_free，使用字符串 "crypto/ec/ec\_asn1.c"，并访问全局量 LAB\_000c7d04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc7db0](0xc7db0.c) | `o2i_ECPublicKey` | 实现 o2i\_ECPublicKey：处理相关业务逻辑；调用 ERR\_put\_error、EC\_KEY\_oct2key，使用字符串 "crypto/ec/ec\_asn1.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc7e18](0xc7e18.c) | `i2o_ECPublicKey` | 实现 i2o\_ECPublicKey：处理相关业务逻辑；调用 ERR\_put\_error、EC\_POINT\_point2oct、CRYPTO\_malloc、CRYPTO\_free，使用字符串 "crypto/ec/ec\_asn1.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc7f18](0xc7f18.c) | `d2i_ECDSA_SIG` | 实现 d2i\_ECDSA\_SIG：处理相关业务逻辑；调用 ASN1\_item\_d2i，操作全局量 DAT\_001c8ac8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc7f28](0xc7f28.c) | `i2d_ECDSA_SIG` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0xc7f38](0xc7f38.c) | `ECDSA_SIG_new` | 实现 ECDSA\_SIG\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/ec/ec\_asn1.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc7f74](0xc7f74.c) | `ECDSA_SIG_free` | 实现 ECDSA\_SIG\_free：清理、释放相关资源或注销对象；调用 BN\_clear\_free、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc7fa0](0xc7fa0.c) | `ECDSA_SIG_get0` | 实现 ECDSA\_SIG\_get0：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc7fb0](0xc7fb0.c) | `ECDSA_SIG_get0_r` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0xc7fb4](0xc7fb4.c) | `ECDSA_SIG_get0_s` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0xc7fb8](0xc7fb8.c) | `ECDSA_SIG_set0` | 实现 ECDSA\_SIG\_set0：设置、写入或发送数据；调用 BN\_clear\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc7fe0](0xc7fe0.c) | `ECDSA_size` | 实现 ECDSA\_size：检查条件或比较数据并返回判断结果；调用 EC\_KEY\_get0\_group、EC\_GROUP\_order\_bits、i2d\_ASN1\_INTEGER、ASN1\_object\_size，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8034](0xc8034.c) | `EC_GROUP_check` | 实现 EC\_GROUP\_check：检查条件或比较数据并返回判断结果；调用 BN\_CTX\_new、ERR\_put\_error、EC\_GROUP\_check\_discriminant、BN\_CTX\_free、EC\_POINT\_free，使用字符串 "crypto/ec/ec\_check.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc8184](0xc8184.c) | `EC_GROUP_new_by_curve_name` | 实现 EC\_GROUP\_new\_by\_curve\_name：初始化、分配或创建对象并建立所需关联；调用 EC\_GROUP\_new、BN\_CTX\_new、ERR\_put\_error、BN\_bin2bn、EC\_GROUP\_free，使用字符串 "crypto/ec/ec\_curve.c"，并访问全局量 DAT\_001d79c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc84d8](0xc84d8.c) | `EC_get_builtin_curves` | 实现 EC\_get\_builtin\_curves：查询、读取或获取所需数据；操作全局量 DAT\_001d79cc、DAT\_001d79c0，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8518](0xc8518.c) | `EC_curve_nid2nist` | 实现 EC\_curve\_nid2nist：处理相关业务逻辑；操作全局量 DAT\_001c8b8c，根据条件分支处理，使用常量 0x2d3、0x2d7、0x2da，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc85d8](0xc85d8.c) | `EC_curve_nist2nid` | 实现 EC\_curve\_nist2nid：处理相关业务逻辑；调用 strcmp，使用字符串 "B-163"，并访问全局量 DAT\_001c8b90，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc8728](0xc8728.c) | `EC_GROUP_new_curve_GFp` | 实现 EC\_GROUP\_new\_curve\_GFp：初始化、分配或创建对象并建立所需关联；调用 EC\_GFp\_mont\_method、EC\_GROUP\_new、EC\_GROUP\_set\_curve、EC\_GROUP\_clear\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8768](0xc8768.c) | `EC_GROUP_new_curve_GF2m` | 实现 EC\_GROUP\_new\_curve\_GF2m：初始化、分配或创建对象并建立所需关联；调用 EC\_GF2m\_simple\_method、EC\_GROUP\_new、EC\_GROUP\_set\_curve、EC\_GROUP\_clear\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc87a8](0xc87a8.c) | `ERR_load_EC_strings` | 实现 ERR\_load\_EC\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001c8c04、DAT\_001c9164，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc87d4](0xc87d4.c) | `EC_KEY_new` | 实现 EC\_KEY\_new：初始化、分配或创建对象并建立所需关联；调用 EC\_KEY\_new\_method，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc87dc](0xc87dc.c) | `EC_KEY_free` | 实现 EC\_KEY\_free：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、ENGINE\_finish、CRYPTO\_free\_ex\_data，使用字符串 "crypto/ec/ec\_key.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc8864](0xc8864.c) | `EC_KEY_new_by_curve_name` | 实现 EC\_KEY\_new\_by\_curve\_name：初始化、分配或创建对象并建立所需关联；调用 EC\_KEY\_new、EC\_GROUP\_new\_by\_curve\_name、EC\_KEY\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc88a4](0xc88a4.c) | `EC_KEY_copy` | 实现 EC\_KEY\_copy：复制、移动或整理数据；调用 ERR\_put\_error、ENGINE\_finish、EC\_GROUP\_method\_of、EC\_GROUP\_free、EC\_GROUP\_new，使用字符串 "crypto/ec/ec\_key.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc89d4](0xc89d4.c) | `EC_KEY_dup` | 实现 EC\_KEY\_dup：处理相关业务逻辑；调用 EC\_KEY\_new\_method、EC\_KEY\_copy、EC\_KEY\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc89fc](0xc89fc.c) | `EC_KEY_up_ref` | 实现 EC\_KEY\_up\_ref：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8a18](0xc8a18.c) | `EC_KEY_get0_engine` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0xc8a1c](0xc8a1c.c) | `EC_KEY_generate_key` | 实现 EC\_KEY\_generate\_key：处理相关业务逻辑；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_key.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c8a32） 按原厂 ELF（Thumb）反汇编至警告点：0xc8a32: 0xb8a28 ldr r3, \[r3, #0x20\]；0xb8a32 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc8a7c](0xc8a7c.c) | `FUN_000c8a7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、BN\_new、EC\_GROUP\_get0\_order、BN\_priv\_rand\_range、BN\_is\_zero，操作全局量 LAB\_000c8ab6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc8b2c](0xc8b2c.c) | `FUN_000c8b2c` | 将调用转交给 EC\_POINT\_mul。 | 已注释 | — |
| [0xc8b48](0xc8b48.c) | `EC_KEY_check_key` | 实现 EC\_KEY\_check\_key：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_key.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c8b64） 按原厂 ELF（Thumb）反汇编至警告点：0xc8b64: 0xb8b58 ldr.w r3, \[r3, #0xb0\]；0xb8b64 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc8ba0](0xc8ba0.c) | `FUN_000c8ba0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ERR\_put\_error、EC\_POINT\_is\_at\_infinity、BN\_CTX\_new、EC\_POINT\_new、EC\_POINT\_is\_on\_curve，使用字符串 "crypto/ec/ec\_key.c"，并访问全局量 LAB\_000c8c58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc8d7c](0xc8d7c.c) | `EC_KEY_get0_group` | 实现 EC\_KEY\_get0\_group：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8d80](0xc8d80.c) | `EC_KEY_set_group` | 实现 EC\_KEY\_set\_group：设置、写入或发送数据；调用 EC\_GROUP\_free、EC\_GROUP\_dup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8da8](0xc8da8.c) | `EC_KEY_get0_private_key` | 实现 EC\_KEY\_get0\_private\_key：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8dac](0xc8dac.c) | `EC_KEY_set_private_key` | 实现 EC\_KEY\_set\_private\_key：设置、写入或发送数据；调用 BN\_clear\_free、BN\_dup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8dec](0xc8dec.c) | `EC_KEY_get0_public_key` | 实现 EC\_KEY\_get0\_public\_key：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8df0](0xc8df0.c) | `EC_KEY_set_public_key` | 实现 EC\_KEY\_set\_public\_key：设置、写入或发送数据；调用 EC\_POINT\_free、EC\_POINT\_dup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8e18](0xc8e18.c) | `EC_KEY_set_public_key_affine_coordinates` | 实现 EC\_KEY\_set\_public\_key\_affine\_coordinates：设置、写入或发送数据；调用 ERR\_put\_error、BN\_CTX\_new、BN\_CTX\_start、EC\_POINT\_new、BN\_CTX\_get，使用字符串 "crypto/ec/ec\_key.c"，并访问全局量 LAB\_000c8e9a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc8f28](0xc8f28.c) | `EC_KEY_get_enc_flags` | 实现 EC\_KEY\_get\_enc\_flags：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8f2c](0xc8f2c.c) | `EC_KEY_set_enc_flags` | 实现 EC\_KEY\_set\_enc\_flags：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc8f30](0xc8f30.c) | `EC_KEY_get_conv_form` | 实现 EC\_KEY\_get\_conv\_form：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8f34](0xc8f34.c) | `EC_KEY_set_conv_form` | 实现 EC\_KEY\_set\_conv\_form：设置、写入或发送数据；调用 EC\_GROUP\_set\_point\_conversion\_form，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc8f44](0xc8f44.c) | `EC_KEY_set_asn1_flag` | 实现 EC\_KEY\_set\_asn1\_flag：设置、写入或发送数据；调用 EC\_GROUP\_set\_asn1\_flag，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc8f50](0xc8f50.c) | `EC_KEY_precompute_mult` | 实现 EC\_KEY\_precompute\_mult：处理相关业务逻辑；调用 EC\_GROUP\_precompute\_mult，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8f5c](0xc8f5c.c) | `EC_KEY_get_flags` | 实现 EC\_KEY\_get\_flags：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8f60](0xc8f60.c) | `EC_KEY_set_flags` | 实现 EC\_KEY\_set\_flags：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc8f68](0xc8f68.c) | `EC_KEY_clear_flags` | 实现 EC\_KEY\_clear\_flags：清理、释放相关资源或注销对象；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc8f74](0xc8f74.c) | `EC_KEY_key2buf` | 实现 EC\_KEY\_key2buf：处理相关业务逻辑；调用 EC\_POINT\_point2buf，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8f9c](0xc8f9c.c) | `EC_KEY_oct2key` | 实现 EC\_KEY\_oct2key：处理相关业务逻辑；调用 EC\_POINT\_new、EC\_POINT\_oct2point，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8ff4](0xc8ff4.c) | `EC_KEY_priv2oct` | 实现 EC\_KEY\_priv2oct：处理相关业务逻辑；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_key.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c9002） 按原厂 ELF（Thumb）反汇编至警告点：0xc9002: 0xb8ffc ldr.w r3, \[r3, #0xa0\]；0xb9002 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc9030](0xc9030.c) | `FUN_000c9030` | 内部函数：作为内部辅助例程执行数据处理；调用 EC\_GROUP\_order\_bits、BN\_bn2binpad、ERR\_put\_error，使用字符串 "crypto/ec/ec\_key.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9088](0xc9088.c) | `EC_KEY_oct2priv` | 实现 EC\_KEY\_oct2priv：处理相关业务逻辑；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_key.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c9096） 按原厂 ELF（Thumb）反汇编至警告点：0xc9096: 0xb9090 ldr.w r3, \[r3, #0xa4\]；0xb9096 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc90c0](0xc90c0.c) | `FUN_000c90c0` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_secure\_new、ERR\_put\_error、BN\_bin2bn，使用字符串 "crypto/ec/ec\_key.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9130](0xc9130.c) | `EC_KEY_priv2buf` | 实现 EC\_KEY\_priv2buf：处理相关业务逻辑；调用 EC\_KEY\_priv2oct、CRYPTO\_malloc、ERR\_put\_error、CRYPTO\_free，使用字符串 "crypto/ec/ec\_key.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc91a4](0xc91a4.c) | `EC_KEY_can_sign` | 实现 EC\_KEY\_can\_sign：转换、编码或序列化数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc91bc](0xc91bc.c) | `EC_KEY_OpenSSL` | 返回表达式 &amp;DAT\_001d7ee0 的值。 | 已注释 | — |
| [0xc91c8](0xc91c8.c) | `EC_KEY_get_default_method` | 返回全局数据 DAT\_001db9c8。 | 已注释 | — |
| [0xc91d4](0xc91d4.c) | `EC_KEY_set_default_method` | 实现 EC\_KEY\_set\_default\_method：设置、写入或发送数据；操作全局量 DAT\_001d7ee0、DAT\_001db9c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc91ec](0xc91ec.c) | `EC_KEY_get_method` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0xc91f0](0xc91f0.c) | `EC_KEY_set_method` | 实现 EC\_KEY\_set\_method：设置、写入或发送数据；调用 ENGINE\_finish，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c9214） 按原厂 ELF（Thumb）反汇编至警告点：0xc9214: 0xb9204 ldr r3, \[r5, #8\]；0xb9214 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc921c](0xc921c.c) | `EC_KEY_new_method` | 实现 EC\_KEY\_new\_method：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error、DataMemoryBarrier、CRYPTO\_THREAD\_lock\_new、CRYPTO\_free，使用字符串 "crypto/ec/ec\_kmeth.c"，并访问全局量 LAB\_000c9260，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc9324](0xc9324.c) | `ECDH_compute_key` | 实现 ECDH\_compute\_key：处理相关业务逻辑；调用 ERR\_put\_error、memcpy、CRYPTO\_clear\_free，使用字符串 "crypto/ec/ec\_kmeth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc93c0](0xc93c0.c) | `EC_KEY_METHOD_new` | 实现 EC\_KEY\_METHOD\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc，使用字符串 "crypto/ec/ec\_kmeth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc93fc](0xc93fc.c) | `EC_KEY_METHOD_free` | 实现 EC\_KEY\_METHOD\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9414](0xc9414.c) | `EC_KEY_METHOD_set_init` | 实现 EC\_KEY\_METHOD\_set\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9440](0xc9440.c) | `EC_KEY_METHOD_set_keygen` | 将 param\_2 写入 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0xc9444](0xc9444.c) | `EC_KEY_METHOD_set_compute_key` | 将 param\_2 写入 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0xc9448](0xc9448.c) | `EC_KEY_METHOD_set_sign` | 实现 EC\_KEY\_METHOD\_set\_sign：转换、编码或序列化数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9450](0xc9450.c) | `EC_KEY_METHOD_set_verify` | 实现 EC\_KEY\_METHOD\_set\_verify：检查条件或比较数据并返回判断结果；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9458](0xc9458.c) | `EC_KEY_METHOD_get_init` | 实现 EC\_KEY\_METHOD\_get\_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9488](0xc9488.c) | `EC_KEY_METHOD_get_keygen` | 实现 EC\_KEY\_METHOD\_get\_keygen：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9490](0xc9490.c) | `EC_KEY_METHOD_get_compute_key` | 实现 EC\_KEY\_METHOD\_get\_compute\_key：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9498](0xc9498.c) | `EC_KEY_METHOD_get_sign` | 实现 EC\_KEY\_METHOD\_get\_sign：转换、编码或序列化数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc94c4](0xc94c4.c) | `EC_KEY_METHOD_get_verify` | 实现 EC\_KEY\_METHOD\_get\_verify：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc94d4](0xc94d4.c) | `EC_GROUP_new` | 实现 EC\_GROUP\_new：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error、CRYPTO\_zalloc、BN\_new、BN\_free、CRYPTO\_free，使用字符串 "crypto/ec/ec\_lib.c"，并访问全局量 LAB\_000c9500，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc9594](0xc9594.c) | `FUN_000c9594` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f56e4、FUN\_000ca66c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc95bc](0xc95bc.c) | `EC_GROUP_method_of` | 实现 EC\_GROUP\_method\_of：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc95c0](0xc95c0.c) | `EC_METHOD_get_field_type` | 实现 EC\_METHOD\_get\_field\_type：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc95c4](0xc95c4.c) | `EC_GROUP_get0_generator` | 实现 EC\_GROUP\_get0\_generator：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc95c8](0xc95c8.c) | `EC_GROUP_get_mont_data` | 读取并返回 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0xc95cc](0xc95cc.c) | `EC_GROUP_get_order` | 实现 EC\_GROUP\_get\_order：查询、读取或获取所需数据；调用 BN\_copy、BN\_is\_zero，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc95f0](0xc95f0.c) | `EC_GROUP_get0_order` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0xc95f4](0xc95f4.c) | `EC_GROUP_order_bits` | 通过表中偏移 0x24 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x000c95f8） 按原厂 ELF（Thumb）反汇编至警告点：0xc95f8: 0xb95f6 ldr r3, \[r3, #0x24\]；0xb95f8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc95fc](0xc95fc.c) | `EC_GROUP_get_cofactor` | 实现 EC\_GROUP\_get\_cofactor：查询、读取或获取所需数据；调用 BN\_copy、BN\_is\_zero，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc9620](0xc9620.c) | `EC_GROUP_get0_cofactor` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0xc9624](0xc9624.c) | `EC_GROUP_set_curve_name` | 实现 EC\_GROUP\_set\_curve\_name：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9628](0xc9628.c) | `EC_GROUP_get_curve_name` | 实现 EC\_GROUP\_get\_curve\_name：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc962c](0xc962c.c) | `EC_GROUP_set_asn1_flag` | 实现 EC\_GROUP\_set\_asn1\_flag：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9630](0xc9630.c) | `EC_GROUP_get_asn1_flag` | 实现 EC\_GROUP\_get\_asn1\_flag：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc9634](0xc9634.c) | `EC_GROUP_set_point_conversion_form` | 实现 EC\_GROUP\_set\_point\_conversion\_form：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9638](0xc9638.c) | `EC_GROUP_get_point_conversion_form` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0xc963c](0xc963c.c) | `EC_GROUP_set_seed` | 实现 EC\_GROUP\_set\_seed：设置、写入或发送数据；调用 CRYPTO\_free、CRYPTO\_malloc、memcpy、ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc96b0](0xc96b0.c) | `EC_GROUP_get0_seed` | 实现 EC\_GROUP\_get0\_seed：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc96b4](0xc96b4.c) | `EC_GROUP_get_seed_len` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0xc96b8](0xc96b8.c) | `EC_GROUP_set_curve` | 实现 EC\_GROUP\_set\_curve：设置、写入或发送数据；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c96ca） 按原厂 ELF（Thumb）反汇编至警告点：0xc96ca: 0xb96be ldr r4, \[r4, #0x18\]；0xb96c2 mov ip, r4；0xb96ca bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc96ec](0xc96ec.c) | `EC_GROUP_get_curve` | 实现 EC\_GROUP\_get\_curve：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c96fe） 按原厂 ELF（Thumb）反汇编至警告点：0xc96fe: 0xb96f2 ldr r4, \[r4, #0x1c\]；0xb96f6 mov ip, r4；0xb96fe bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc9720](0xc9720.c) | `EC_GROUP_set_curve_GFp` | 实现 EC\_GROUP\_set\_curve\_GFp：设置、写入或发送数据；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000c96ca） 警告地址 0xc96ca 不在本函数范围 \[0xc9720, 0xc9724) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0xc9724](0xc9724.c) | `EC_GROUP_get_curve_GFp` | 实现 EC\_GROUP\_get\_curve\_GFp：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000c96fe） 警告地址 0xc96fe 不在本函数范围 \[0xc9724, 0xc9728) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0xc9728](0xc9728.c) | `EC_GROUP_set_curve_GF2m` | 实现 EC\_GROUP\_set\_curve\_GF2m：设置、写入或发送数据；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000c96ca） 警告地址 0xc96ca 不在本函数范围 \[0xc9728, 0xc972c) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0xc972c](0xc972c.c) | `EC_GROUP_get_curve_GF2m` | 实现 EC\_GROUP\_get\_curve\_GF2m：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000c96fe） 警告地址 0xc96fe 不在本函数范围 \[0xc972c, 0xc9730) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0xc9730](0xc9730.c) | `EC_GROUP_get_degree` | 实现 EC\_GROUP\_get\_degree：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c9742） 按原厂 ELF（Thumb）反汇编至警告点：0xc9742: 0xb9736 ldr r4, \[r3, #0x20\]；0xb973a mov r3, r4；0xb9742 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc9764](0xc9764.c) | `EC_GROUP_check_discriminant` | 实现 EC\_GROUP\_check\_discriminant：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c9776） 按原厂 ELF（Thumb）反汇编至警告点：0xc9776: 0xb976a ldr r4, \[r3, #0x28\]；0xb976e mov r3, r4；0xb9776 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc9798](0xc9798.c) | `EC_POINT_new` | 实现 EC\_POINT\_new：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error、CRYPTO\_zalloc、CRYPTO\_free，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9830](0xc9830.c) | `EC_POINT_free` | 实现 EC\_POINT\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc9858](0xc9858.c) | `EC_GROUP_free` | 实现 EC\_GROUP\_free：清理、释放相关资源或注销对象；调用 FUN\_000c9594、BN\_MONT\_CTX\_free、EC\_POINT\_free、BN\_free、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc98a8](0xc98a8.c) | `EC_POINT_clear_free` | 实现 EC\_POINT\_clear\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_clear\_free，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc98d8](0xc98d8.c) | `EC_GROUP_clear_free` | 实现 EC\_GROUP\_clear\_free：清理、释放相关资源或注销对象；调用 FUN\_000c9594、BN\_MONT\_CTX\_free、EC\_POINT\_clear\_free、BN\_clear\_free、CRYPTO\_clear\_free，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc9934](0xc9934.c) | `EC_POINT_copy` | 实现 EC\_POINT\_copy：复制、移动或整理数据；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c9968） 按原厂 ELF（Thumb）反汇编至警告点：0xc9968: 0xb9960 mov r3, r5；0xb9968 bx r3；目标寄存器 r3 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc99a8](0xc99a8.c) | `EC_GROUP_copy` | 实现 EC\_GROUP\_copy：复制、移动或整理数据；调用 ERR\_put\_error、FUN\_000f56cc、FUN\_000ca654、BN\_MONT\_CTX\_free、BN\_MONT\_CTX\_new，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c9a58） 按原厂 ELF（Thumb）反汇编至警告点：0xc9a58: 0xb9a50 ldr r3, \[r3, #0x14\]；0xb9a58 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc9b28](0xc9b28.c) | `EC_GROUP_dup` | 实现 EC\_GROUP\_dup：处理相关业务逻辑；调用 EC\_GROUP\_new、EC\_GROUP\_copy、EC\_GROUP\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc9b58](0xc9b58.c) | `EC_GROUP_set_generator` | 实现 EC\_GROUP\_set\_generator：设置、写入或发送数据；调用 ERR\_put\_error、EC\_POINT\_new、EC\_POINT\_copy、BN\_set\_word、BN\_copy，使用字符串 "crypto/ec/ec\_lib.c"，并访问全局量 LAB\_000c9bc8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc9c34](0xc9c34.c) | `EC_POINT_dup` | 实现 EC\_POINT\_dup：处理相关业务逻辑；调用 EC\_POINT\_new、EC\_POINT\_copy、EC\_POINT\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc9c64](0xc9c64.c) | `EC_POINT_method_of` | 实现 EC\_POINT\_method\_of：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc9c68](0xc9c68.c) | `EC_POINT_set_to_infinity` | 实现 EC\_POINT\_set\_to\_infinity：设置、写入或发送数据；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c9c80） 按原厂 ELF（Thumb）反汇编至警告点：0xc9c80: 0xb9c6e ldr r4, \[r2, #0x3c\]；0xb9c78 mov r3, r4；0xb9c80 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc9cbc](0xc9cbc.c) | `EC_POINT_set_Jprojective_coordinates_GFp` | 实现 EC\_POINT\_set\_Jprojective\_coordinates\_GFp：设置、写入或发送数据；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c9d0c） 按原厂 ELF（Thumb）反汇编至警告点：0xc9d0c: 0xb9d00 mov ip, r5；0xb9d0c bx ip；目标寄存器 ip 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc9d2c](0xc9d2c.c) | `EC_POINT_get_Jprojective_coordinates_GFp` | 实现 EC\_POINT\_get\_Jprojective\_coordinates\_GFp：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c9d7c） 按原厂 ELF（Thumb）反汇编至警告点：0xc9d7c: 0xb9d70 mov ip, r5；0xb9d7c bx ip；目标寄存器 ip 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc9d9c](0xc9d9c.c) | `EC_POINT_add` | 实现 EC\_POINT\_add：设置、写入或发送数据；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，并访问全局量 LAB\_000c9dfa，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c9e06） 按原厂 ELF（Thumb）反汇编至警告点：0xc9e06: 0xb9dfe mov ip, r5；0xb9e06 bx ip；目标寄存器 ip 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc9e34](0xc9e34.c) | `EC_POINT_dbl` | 实现 EC\_POINT\_dbl：处理相关业务逻辑；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，并访问全局量 LAB\_000c9e7c，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c9e84） 按原厂 ELF（Thumb）反汇编至警告点：0xc9e84: 0xb9e7c mov ip, r5；0xb9e84 bx ip；目标寄存器 ip 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc9eac](0xc9eac.c) | `EC_POINT_invert` | 实现 EC\_POINT\_invert：处理相关业务逻辑；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c9eec） 按原厂 ELF（Thumb）反汇编至警告点：0xc9eec: 0xb9ee4 mov r3, r4；0xb9eec bx r3；目标寄存器 r3 经寄存器传递自 r4，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc9f0c](0xc9f0c.c) | `EC_POINT_is_at_infinity` | 实现 EC\_POINT\_is\_at\_infinity：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c9f4a） 按原厂 ELF（Thumb）反汇编至警告点：0xc9f4a: 0xb9f4a bx r2；目标寄存器 r2 在函数内未被赋值，来自调用方传入的函数指针，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xc9f6c](0xc9f6c.c) | `EC_POINT_get_affine_coordinates` | 实现 EC\_POINT\_get\_affine\_coordinates：查询、读取或获取所需数据；调用 ERR\_put\_error、EC\_POINT\_is\_at\_infinity，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000c9fdc） 按原厂 ELF（Thumb）反汇编至警告点：0xc9fdc: 0xb9fd0 ldr.w r4, \[ip, #0x4c\]；0xb9fd4 mov ip, r4；0xb9fdc bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xca01c](0xca01c.c) | `EC_POINT_get_affine_coordinates_GFp` | 实现 EC\_POINT\_get\_affine\_coordinates\_GFp：查询、读取或获取所需数据；调用 ERR\_put\_error、EC\_POINT\_is\_at\_infinity，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000c9fdc） 警告地址 0xc9fdc 不在本函数范围 \[0xca01c, 0xca020) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0xca020](0xca020.c) | `EC_POINT_get_affine_coordinates_GF2m` | 实现 EC\_POINT\_get\_affine\_coordinates\_GF2m：查询、读取或获取所需数据；调用 ERR\_put\_error、EC\_POINT\_is\_at\_infinity，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000c9fdc） 警告地址 0xc9fdc 不在本函数范围 \[0xca020, 0xca024) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0xca024](0xca024.c) | `EC_POINT_is_on_curve` | 实现 EC\_POINT\_is\_on\_curve：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000ca064） 按原厂 ELF（Thumb）反汇编至警告点：0xca064: 0xba05c mov r3, r4；0xba064 bx r3；目标寄存器 r3 经寄存器传递自 r4，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xca084](0xca084.c) | `EC_POINT_set_affine_coordinates` | 实现 EC\_POINT\_set\_affine\_coordinates：设置、写入或发送数据；调用 ERR\_put\_error、EC\_POINT\_is\_on\_curve，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca124](0xca124.c) | `EC_POINT_set_affine_coordinates_GFp` | 实现 EC\_POINT\_set\_affine\_coordinates\_GFp：设置、写入或发送数据；调用 ERR\_put\_error、EC\_POINT\_is\_on\_curve，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca128](0xca128.c) | `EC_POINT_set_affine_coordinates_GF2m` | 实现 EC\_POINT\_set\_affine\_coordinates\_GF2m：设置、写入或发送数据；调用 ERR\_put\_error、EC\_POINT\_is\_on\_curve，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca12c](0xca12c.c) | `EC_POINT_cmp` | 实现 EC\_POINT\_cmp：处理相关业务逻辑；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，并访问全局量 LAB\_000ca176，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000ca17e） 按原厂 ELF（Thumb）反汇编至警告点：0xca17e: 0xba176 mov ip, r5；0xba17e bx ip；目标寄存器 ip 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xca1a8](0xca1a8.c) | `EC_GROUP_cmp` | 实现 EC\_GROUP\_cmp：处理相关业务逻辑；调用 EC\_GROUP\_method\_of、EC\_METHOD\_get\_field\_type、EC\_GROUP\_get\_curve\_name、BN\_CTX\_new、BN\_CTX\_start，操作全局量 LAB\_000ca334、LAB\_000ca25e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xca34c](0xca34c.c) | `EC_POINT_make_affine` | 实现 EC\_POINT\_make\_affine：处理相关业务逻辑；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000ca38c） 按原厂 ELF（Thumb）反汇编至警告点：0xca38c: 0xba384 mov r3, r4；0xba38c bx r3；目标寄存器 r3 经寄存器传递自 r4，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xca3ac](0xca3ac.c) | `EC_POINTs_make_affine` | 实现 EC\_POINTs\_make\_affine：处理相关业务逻辑；调用 ERR\_put\_error，使用字符串 "crypto/ec/ec\_lib.c"，并访问全局量 LAB\_000ca3ce，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000ca404） 按原厂 ELF（Thumb）反汇编至警告点：0xca404: 0xba3fc mov ip, lr；0xba404 bx ip；目标寄存器 ip 经寄存器传递自 lr，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xca424](0xca424.c) | `EC_POINTs_mul` | 实现 EC\_POINTs\_mul：处理相关业务逻辑；调用 EC\_POINT\_set\_to\_infinity、BN\_CTX\_secure\_new、ERR\_put\_error、FUN\_000cac68、BN\_CTX\_free，使用字符串 "crypto/ec/ec\_lib.c"，并访问全局量 LAB\_000ca4e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xca53c](0xca53c.c) | `EC_POINT_mul` | 实现 EC\_POINT\_mul：处理相关业务逻辑；调用 EC\_POINTs\_mul，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xca568](0xca568.c) | `EC_GROUP_precompute_mult` | 实现 EC\_GROUP\_precompute\_mult：处理相关业务逻辑；调用 FUN\_000c9594、CRYPTO\_zalloc、ERR\_put\_error、DataMemoryBarrier、CRYPTO\_THREAD\_lock\_new，使用字符串 "crypto/ec/ec\_mult.c"，并访问全局量 LAB\_000cb740，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000ca574） 按原厂 ELF（Thumb）反汇编至警告点：0xca574: 0xba56e ldr.w r3, \[r3, #0x80\]；0xba574 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xca580](0xca580.c) | `EC_GROUP_have_precompute_mult` | 实现 EC\_GROUP\_have\_precompute\_mult：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x000ca58c，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000ca58c） 按原厂 ELF（Thumb）反汇编至警告点：0xca58c: 0xba586 ldr.w r3, \[r3, #0x84\]；0xba58c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xca598](0xca598.c) | `EC_KEY_set_ex_data` | 将调用转交给 CRYPTO\_set\_ex\_data。 | 已注释 | — |
| [0xca5a0](0xca5a0.c) | `EC_KEY_get_ex_data` | 将调用转交给 CRYPTO\_get\_ex\_data。 | 已注释 | — |
| [0xca5b4](0xca5b4.c) | `FUN_000ca5b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_secure\_new、BN\_CTX\_start、BN\_CTX\_get、BN\_set\_word、BN\_sub，操作全局量 LAB\_000ca640，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000ca5ca） 按原厂 ELF（Thumb）反汇编至警告点：0xca5ca: 0xba5bc ldr.w r5, \[r5, #0xc4\]；0xba5c2 mov ip, r5；0xba5ca bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xca644](0xca644.c) | `FUN_000ca644` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x000ca64c，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000ca64c） 按原厂 ELF（Thumb）反汇编至警告点：0xca64c: 0xba646 ldr.w r3, \[r3, #0xc8\]；0xba64c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xca654](0xca654.c) | `FUN_000ca654` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca66c](0xca66c.c) | `FUN_000ca66c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、EC\_POINT\_free、CRYPTO\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca6d4](0xca6d4.c) | `FUN_000ca6d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC\_POINT\_is\_at\_infinity、EC\_POINT\_set\_to\_infinity、BN\_is\_zero、ERR\_put\_error、BN\_CTX\_start，使用字符串 "crypto/ec/ec\_mult.c"，并访问全局量 LAB\_000caaa2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcac68](0xcac68.c) | `FUN_000cac68` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_is\_zero、FUN\_000ca6d4、EC\_GROUP\_get0\_generator、ERR\_put\_error、EC\_POINT\_free，使用字符串 "crypto/ec/ec\_mult.c"，并访问全局量 LAB\_000cb224，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcb9a4](0xcb9a4.c) | `EC_POINT_set_compressed_coordinates` | 实现 EC\_POINT\_set\_compressed\_coordinates：设置、写入或发送数据；调用 ERR\_put\_error、ERR\_clear\_error、BN\_CTX\_new、BN\_CTX\_start、BN\_CTX\_get，使用字符串 "crypto/ec/ec\_oct.c"，并访问全局量 LAB\_000c4048，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000cba22） 按原厂 ELF（Thumb）反汇编至警告点：0xcba22: 0xbba18 mov ip, r5；0xbba22 bx ip；目标寄存器 ip 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xcba38](0xcba38.c) | `EC_POINT_set_compressed_coordinates_GFp` | 实现 EC\_POINT\_set\_compressed\_coordinates\_GFp：设置、写入或发送数据；调用 ERR\_put\_error、ERR\_clear\_error、BN\_CTX\_new、BN\_CTX\_start、BN\_CTX\_get，使用字符串 "crypto/ec/ec\_oct.c"，并访问全局量 LAB\_000c4048，根据条件分支处理。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000cba22） 警告地址 0xcba22 不在本函数范围 \[0xcba38, 0xcba3c) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0xcba3c](0xcba3c.c) | `EC_POINT_set_compressed_coordinates_GF2m` | 实现 EC\_POINT\_set\_compressed\_coordinates\_GF2m：设置、写入或发送数据；调用 ERR\_put\_error、ERR\_clear\_error、BN\_CTX\_new、BN\_CTX\_start、BN\_CTX\_get，使用字符串 "crypto/ec/ec\_oct.c"，并访问全局量 LAB\_000c4048，根据条件分支处理。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000cba22） 警告地址 0xcba22 不在本函数范围 \[0xcba3c, 0xcba40) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0xcba40](0xcba40.c) | `EC_POINT_point2oct` | 实现 EC\_POINT\_point2oct：处理相关业务逻辑；调用 ERR\_put\_error、EC\_POINT\_is\_at\_infinity、EC\_GROUP\_get\_degree、BN\_CTX\_new、BN\_CTX\_start，使用字符串 "crypto/ec/ec\_oct.c"，并访问全局量 LAB\_000c42e4，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000cbac2） 按原厂 ELF（Thumb）反汇编至警告点：0xcbac2: 0xbbaba mov ip, r5；0xbbac2 bx ip；目标寄存器 ip 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xcbad8](0xcbad8.c) | `EC_POINT_oct2point` | 实现 EC\_POINT\_oct2point：处理相关业务逻辑；调用 ERR\_put\_error、EC\_POINT\_set\_to\_infinity、BN\_num\_bits、BN\_CTX\_new、BN\_CTX\_start，使用字符串 "crypto/ec/ec\_oct.c"，并访问全局量 LAB\_000f6082，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000cbb52） 按原厂 ELF（Thumb）反汇编至警告点：0xcbb52: 0xbbb48 mov ip, r5；0xbbb52 bx ip；目标寄存器 ip 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xcbb68](0xcbb68.c) | `EC_POINT_point2buf` | 实现 EC\_POINT\_point2buf：处理相关业务逻辑；调用 EC\_POINT\_point2oct、CRYPTO\_malloc、ERR\_put\_error、CRYPTO\_free，使用字符串 "crypto/ec/ec\_oct.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcbbe8](0xcbbe8.c) | `FUN_000cbbe8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strcmp、EC\_curve\_nist2nid、OBJ\_sn2nid、OBJ\_ln2nid、ERR\_put\_error，使用字符串 "ec\_paramgen\_curve"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcbd34](0xcbd34.c) | `FUN_000cbd34` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EC\_GROUP\_free、EC\_KEY\_free、CRYPTO\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcbfac](0xcbfac.c) | `FUN_000cbfac` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_put\_error、EC\_KEY\_get0\_group、EC\_GROUP\_get\_degree、EC\_KEY\_get0\_public\_key、ECDH\_compute\_key，使用字符串 "crypto/ec/ec\_pmeth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcc05c](0xcc05c.c) | `FUN_000cc05c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、EC\_KEY\_new、EVP\_PKEY\_assign、EC\_KEY\_free、EC\_KEY\_set\_group，使用字符串 "crypto/ec/ec\_pmeth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcc0d8](0xcc0d8.c) | `FUN_000cc0d8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ECDSA\_size、ERR\_put\_error、EVP\_MD\_type、ECDSA\_sign，使用字符串 "crypto/ec/ec\_pmeth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcc290](0xcc290.c) | `FUN_000cc290` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000cbfac、ERR\_put\_error、EC\_KEY\_get0\_group、EC\_GROUP\_get\_degree、CRYPTO\_malloc，使用字符串 "crypto/ec/ec\_pmeth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcc38c](0xcc38c.c) | `EC_POINT_point2bn` | 实现 EC\_POINT\_point2bn：处理相关业务逻辑；调用 EC\_POINT\_point2buf、BN\_bin2bn、CRYPTO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcc3c8](0xcc3c8.c) | `EC_POINT_bn2point` | 实现 EC\_POINT\_bn2point：处理相关业务逻辑；调用 BN\_num\_bits、CRYPTO\_malloc、ERR\_put\_error、BN\_bn2bin、CRYPTO\_free，使用字符串 "crypto/ec/ec\_print.c"，并访问全局量 LAB\_000cc45e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcc4b4](0xcc4b4.c) | `EC_POINT_point2hex` | 实现 EC\_POINT\_point2hex：处理相关业务逻辑；调用 EC\_POINT\_point2buf、CRYPTO\_malloc、CRYPTO\_free，使用字符串 "crypto/ec/ec\_print.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcc540](0xcc540.c) | `EC_POINT_hex2point` | 实现 EC\_POINT\_hex2point：处理相关业务逻辑；调用 BN\_hex2bn、EC\_POINT\_bn2point、BN\_clear\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcc578](0xcc578.c) | `ECDH_KDF_X9_62` | 实现 ECDH\_KDF\_X9\_62：处理相关业务逻辑；调用 EVP\_MD\_CTX\_new、EVP\_MD\_size、EVP\_DigestInit\_ex、EVP\_DigestUpdate、EVP\_DigestFinal，操作全局量 LAB\_000cc626、LAB\_000cc658，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcc65c](0xcc65c.c) | `FUN_000cc65c` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_put\_error，使用字符串 "crypto/ec/ecdh\_ossl.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000cc672） 按原厂 ELF（Thumb）反汇编至警告点：0xcc672: 0xbc664 ldr.w r4, \[r4, #0xc0\]；0xbc66a mov ip, r4；0xbc672 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xcc690](0xcc690.c) | `FUN_000cc690` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_CTX\_new、EC\_POINT\_free、BN\_CTX\_start、BN\_CTX\_get、ERR\_put\_error，使用字符串 "crypto/ec/ecdh\_ossl.c"，并访问全局量 LAB\_000cc7b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcc8cc](0xcc8cc.c) | `FUN_000cc8cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ECDSA\_do\_sign\_ex、i2d\_ECDSA\_SIG、ECDSA\_SIG\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcc908](0xcc908.c) | `FUN_000cc908` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC\_KEY\_get0\_group、ERR\_put\_error、EC\_KEY\_can\_sign、BN\_CTX\_new、BN\_new，使用字符串 "crypto/ec/ecdsa\_ossl.c"，并访问全局量 LAB\_000cc98e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xccb54](0xccb54.c) | `FUN_000ccb54` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC\_KEY\_get0\_group、EC\_KEY\_get0\_private\_key、ERR\_put\_error、EC\_KEY\_can\_sign、ECDSA\_SIG\_new，使用字符串 "crypto/ec/ecdsa\_ossl.c"，并访问全局量 LAB\_000ccce8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcd094](0xcd094.c) | `FUN_000cd094` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ECDSA\_SIG\_new、d2i\_ECDSA\_SIG、i2d\_ECDSA\_SIG、memcmp、ECDSA\_do\_verify，使用字符串 "crypto/ec/ecdsa\_ossl.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcd134](0xcd134.c) | `FUN_000cd134` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC\_KEY\_get0\_group、EC\_KEY\_get0\_public\_key、ERR\_put\_error、EC\_KEY\_can\_sign、BN\_CTX\_new，使用字符串 "crypto/ec/ecdsa\_ossl.c"，并访问全局量 LAB\_000cd1e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcd4a0](0xcd4a0.c) | `ECDSA_do_sign_ex` | 实现 ECDSA\_do\_sign\_ex：转换、编码或序列化数据；调用 ERR\_put\_error，使用字符串 "crypto/ec/ecdsa\_sign.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000cd4b4） 按原厂 ELF（Thumb）反汇编至警告点：0xcd4b4: 0xbd4a8 ldr r4, \[r4, #0x30\]；0xbd4ac mov ip, r4；0xbd4b4 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xcd4d4](0xcd4d4.c) | `ECDSA_do_sign` | 调用 ECDSA\_do\_sign\_ex 并返回其结果。 | 已注释 | — |
| [0xcd4e8](0xcd4e8.c) | `ECDSA_sign_ex` | 实现 ECDSA\_sign\_ex：转换、编码或序列化数据；调用 ERR\_put\_error，使用字符串 "crypto/ec/ecdsa\_sign.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000cd4fc） 按原厂 ELF（Thumb）反汇编至警告点：0xcd4fc: 0xbd4f0 ldr r4, \[r4, #0x28\]；0xbd4f4 mov ip, r4；0xbd4fc bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xcd51c](0xcd51c.c) | `ECDSA_sign` | 调用 ECDSA\_sign\_ex 并返回其结果。 | 已注释 | — |
| [0xcd538](0xcd538.c) | `ECDSA_sign_setup` | 实现 ECDSA\_sign\_setup：转换、编码或序列化数据；调用 ERR\_put\_error，使用字符串 "crypto/ec/ecdsa\_sign.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000cd54a） 按原厂 ELF（Thumb）反汇编至警告点：0xcd54a: 0xbd53e ldr r4, \[r4, #0x2c\]；0xbd542 mov ip, r4；0xbd54a bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xcd568](0xcd568.c) | `ECDSA_do_verify` | 实现 ECDSA\_do\_verify：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error，使用字符串 "crypto/ec/ecdsa\_vrf.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000cd57a） 按原厂 ELF（Thumb）反汇编至警告点：0xcd57a: 0xbd56e ldr r4, \[r4, #0x38\]；0xbd572 mov ip, r4；0xbd57a bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xcd598](0xcd598.c) | `ECDSA_verify` | 实现 ECDSA\_verify：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error，使用字符串 "crypto/ec/ecdsa\_vrf.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000cd5ac） 按原厂 ELF（Thumb）反汇编至警告点：0xcd5ac: 0xbd5a0 ldr r4, \[r4, #0x34\]；0xbd5a4 mov ip, r4；0xbd5ac bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xcd5cc](0xcd5cc.c) | `EC_KEY_print_fp` | 实现 EC\_KEY\_print\_fp：输出日志或调试信息；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、EC\_KEY\_print，使用字符串 "crypto/ec/eck\_prn.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcd624](0xcd624.c) | `ECParameters_print_fp` | 实现 ECParameters\_print\_fp：输出日志或调试信息；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、ECParameters\_print，使用字符串 "crypto/ec/eck\_prn.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcd678](0xcd678.c) | `ECPKParameters_print` | 实现 ECPKParameters\_print：输出日志或调试信息；调用 BN\_CTX\_new、EC\_GROUP\_get\_asn1\_flag、EC\_GROUP\_method\_of、EC\_METHOD\_get\_field\_type、BN\_new，使用字符串 "Field Type: %s "，并访问全局量 LAB\_000cd6ce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcdaac](0xcdaac.c) | `ECPKParameters_print_fp` | 实现 ECPKParameters\_print\_fp：输出日志或调试信息；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、ECPKParameters\_print，使用字符串 "crypto/ec/eck\_prn.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcdb04](0xcdb04.c) | `FUN_000cdb04` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f60f0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcdb18](0xcdb18.c) | `FUN_000cdb18` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_MONT\_CTX\_free、BN\_free、FUN\_000f6138，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcdb58](0xcdb58.c) | `FUN_000cdb58` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_MONT\_CTX\_free、BN\_free、BN\_CTX\_new、BN\_MONT\_CTX\_new、BN\_MONT\_CTX\_set，使用字符串 "crypto/ec/ecp\_mont.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcdc3c](0xcdc3c.c) | `FUN_000cdc3c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_MONT\_CTX\_free、BN\_clear\_free、FUN\_000f711c、BN\_MONT\_CTX\_new、BN\_MONT\_CTX\_copy，操作全局量 LAB\_000cdc86，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcdc94](0xcdc94.c) | `FUN_000cdc94` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_put\_error、BN\_to\_montgomery，使用字符串 "crypto/ec/ecp\_mont.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcdcc8](0xcdcc8.c) | `FUN_000cdcc8` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_put\_error、BN\_mod\_mul\_montgomery，使用字符串 "crypto/ec/ecp\_mont.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcdd00](0xcdd00.c) | `FUN_000cdd00` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_put\_error、BN\_mod\_mul\_montgomery，使用字符串 "crypto/ec/ecp\_mont.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcdd68](0xcdd68.c) | `FUN_000cdd68` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_put\_error、BN\_copy，使用字符串 "crypto/ec/ecp\_mont.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcdda0](0xcdda0.c) | `EC_GFp_mont_method` | 返回表达式 (EC\_METHOD \*)&amp;DAT\_001d7f1c 的值。 | 已注释 | — |
| [0xcddb4](0xcddb4.c) | `FUN_000cddb4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、BN\_CTX\_start、BN\_get0\_nist\_prime\_192、BN\_ucmp、BN\_get0\_nist\_prime\_224，使用字符串 "crypto/ec/ecp\_nist.c"，并访问全局量 LAB\_000cddf6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |

<a id="range-2000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0xcdfc4](0xcdfc4.c) | `EC_GFp_nist_method` | 返回表达式 (EC\_METHOD \*)&amp;DAT\_001d7ff4 的值。 | 已注释 | — |
| [0xf3086](0xf3086.c) | `FUN_000f3086` | 将调用转交给 FUN\_000f3430。 | 已注释 | — |
| [0xf30a0](0xf30a0.c) | `FUN_000f30a0` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf30f0](0xf30f0.c) | `FUN_000f30f0` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf31c0](0xf31c0.c) | `FUN_000f31c0` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf3290](0xf3290.c) | `FUN_000f3290` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf3340](0xf3340.c) | `FUN_000f3340` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf33d0](0xf33d0.c) | `FUN_000f33d0` | 将调用转交给 FUN\_000f33e0，不传入参数。 | 已注释 | — |
| [0xf33e0](0xf33e0.c) | `FUN_000f33e0` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf3420](0xf3420.c) | `FUN_000f3420` | 将调用转交给 FUN\_000f3430。 | 已注释 | — |
| [0xf3430](0xf3430.c) | `FUN_000f3430` | 将调用转交给 FUN\_000f3440，不传入参数。 | 已注释 | — |
| [0xf3440](0xf3440.c) | `FUN_000f3440` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf39c0](0xf39c0.c) | `FUN_000f39c0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x13c、0x17c、0x1bc。 | 已确认（静态）、重点复核 | — |
| [0xf3a40](0xf3a40.c) | `FUN_000f3a40` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x110、0x120。 | 已确认（静态）、重点复核 | — |
| [0xf3b40](0xf3b40.c) | `FUN_000f3b40` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x100。 | 已确认（静态）、重点复核 | — |
| [0xf3b80](0xf3b80.c) | `FUN_000f3b80` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff、0x100。 | 已确认（静态）、重点复核 | — |
| [0xf3be0](0xf3be0.c) | `FUN_000f3be0` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf3c60](0xf3c60.c) | `FUN_000f3c60` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf3ce0](0xf3ce0.c) | `FUN_000f3ce0` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf3d60](0xf3d60.c) | `FUN_000f3d60` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f30a0、FUN\_000f3440、FUN\_000f3ce0、FUN\_000f30f0、FUN\_000f3340，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf3e40](0xf3e40.c) | `FUN_000f3e40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f3440、FUN\_000f3be0、FUN\_000f30a0、FUN\_000f3ce0、FUN\_000f30f0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf42e0](0xf42e0.c) | `FUN_000f42e0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000f3440、FUN\_000f3be0、FUN\_000f3ce0、FUN\_000f3c60，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf469c](0xf469c.c) | `FUN_000f469c` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf4710](0xf4710.c) | `FUN_000f4710` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0009000c、FUN\_000f3420、FUN\_000f3430、FUN\_000f3086、FUN\_00090060，使用字符串 "crypto/ec/ecp\_nistz256.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf497c](0xf497c.c) | `FUN_000f497c` | 内部函数：作为内部辅助例程执行数据处理；调用 EC\_POINT\_is\_at\_infinity、FUN\_000f4710、ERR\_put\_error，使用字符串 "crypto/ec/ecp\_nistz256.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf4b34](0xf4b34.c) | `FUN_000f4b34` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0008ffdc、FUN\_0009003c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf4c9c](0xf4c9c.c) | `FUN_000f4c9c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、BN\_CTX\_start、FUN\_00090060、FUN\_0009003c、FUN\_0008ffdc，使用字符串 "crypto/ec/ecp\_nistz256.c"，并访问全局量 LAB\_000f4e1c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf56cc](0xf56cc.c) | `FUN_000f56cc` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf56e4](0xf56e4.c) | `FUN_000f56e4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、CRYPTO\_free、CRYPTO\_THREAD\_lock\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf5738](0xf5738.c) | `FUN_000f5738` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000c9594、EC\_GROUP\_get0\_generator、ERR\_put\_error、FUN\_000f4b34、CRYPTO\_zalloc，使用字符串 "crypto/ec/ecp\_nistz256.c"，并访问全局量 LAB\_000f5928，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf60f0](0xf60f0.c) | `FUN_000f60f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_new、BN\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf6138](0xf6138.c) | `FUN_000f6138` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6154](0xf6154.c) | `FUN_000f6154` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_new、BN\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf6198](0xf6198.c) | `FUN_000f6198` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf61b4](0xf61b4.c) | `FUN_000f61b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_clear\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf61d0](0xf61d0.c) | `FUN_000f61d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_clear\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf61f4](0xf61f4.c) | `FUN_000f61f4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_copy、BN\_CTX\_new、BN\_CTX\_free，操作全局量 LAB\_000f626e、LAB\_000f624e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf62a4](0xf62a4.c) | `FUN_000f62a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_copy、BN\_CTX\_new、BN\_CTX\_free，操作全局量 LAB\_000f630c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf64fc](0xf64fc.c) | `FUN_000f64fc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_CTX\_new、BN\_nnmod、BN\_is\_one、BN\_CTX\_free，操作全局量 LAB\_000f6570，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf65cc](0xf65cc.c) | `FUN_000f65cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC\_POINT\_is\_at\_infinity、ERR\_put\_error、BN\_CTX\_new、BN\_CTX\_start、BN\_CTX\_get，使用字符串 "crypto/ec/ecp\_smpl.c"，并访问全局量 LAB\_000f6680，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf67d4](0xf67d4.c) | `FUN_000f67d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC\_POINT\_is\_at\_infinity、BN\_set\_word、BN\_CTX\_new、BN\_CTX\_start、BN\_CTX\_get，操作全局量 LAB\_000f6852，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6ac0](0xf6ac0.c) | `FUN_000f6ac0` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_mod\_sub\_quick、BN\_mod\_add\_quick、BN\_mod\_lshift\_quick、EC\_POINT\_copy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6c7c](0xf6c7c.c) | `FUN_000f6c7c` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_CTX\_start、BN\_CTX\_get、BN\_mod\_add\_quick、BN\_mod\_lshift\_quick、BN\_mod\_lshift1\_quick，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf6ffc](0xf6ffc.c) | `FUN_000f6ffc` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_CTX\_start、BN\_CTX\_get、ERR\_put\_error、BN\_priv\_rand\_range、BN\_is\_zero，使用字符串 "crypto/ec/ecp\_smpl.c"，并访问全局量 LAB\_000f7050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf711c](0xf711c.c) | `FUN_000f711c` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_copy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf714c](0xf714c.c) | `FUN_000f714c` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_copy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf7180](0xf7180.c) | `FUN_000f7180` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_num\_bits、BN\_is\_odd、ERR\_put\_error、BN\_CTX\_new、BN\_CTX\_start，使用字符串 "crypto/ec/ecp\_smpl.c"，并访问全局量 LAB\_000f7264，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf72d8](0xf72d8.c) | `FUN_000f72d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC\_POINT\_is\_at\_infinity、BN\_cmp、BN\_CTX\_new、BN\_CTX\_start、BN\_CTX\_get，操作全局量 LAB\_000f73b6、LAB\_000f73ba，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf749c](0xf749c.c) | `FUN_000f749c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC\_POINT\_dbl、EC\_POINT\_is\_at\_infinity、EC\_POINT\_copy、BN\_CTX\_new、BN\_CTX\_start，操作全局量 LAB\_000f7782、LAB\_000f776c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf7838](0xf7838.c) | `FUN_000f7838` | 内部函数：作为内部辅助例程执行数据处理；调用 EC\_POINT\_is\_at\_infinity、BN\_is\_zero、BN\_usub，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf7860](0xf7860.c) | `FUN_000f7860` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC\_POINT\_is\_at\_infinity、BN\_CTX\_new、BN\_CTX\_start、BN\_CTX\_get、BN\_mod\_add\_quick，操作全局量 LAB\_000f799e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf7ad0](0xf7ad0.c) | `FUN_000f7ad0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_CTX\_new、BN\_CTX\_start、BN\_CTX\_get、CRYPTO\_malloc、BN\_CTX\_end，使用字符串 "crypto/ec/ecp\_smpl.c"，并访问全局量 LAB\_000f7c32，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf7e34](0xf7e34.c) | `FUN_000f7e34` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_is\_zero、EC\_POINT\_set\_to\_infinity、BN\_copy、EC\_POINT\_invert、BN\_CTX\_start，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf81c4](0xf81c4.c) | `EC_GFp_simple_method` | 返回表达式 (EC\_METHOD \*)&amp;DAT\_001d81a4 的值。 | 已注释 | — |
| [0xf8268](0xf8268.c) | `FUN_000f8268` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_secure\_clear\_free、CRYPTO\_free，使用字符串 "crypto/ec/ecx\_meth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf83f0](0xf83f0.c) | `FUN_000f83f0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、CRYPTO\_memdup、OBJ\_nid2obj、X509\_PUBKEY\_set0\_param、CRYPTO\_free，使用字符串 "crypto/ec/ecx\_meth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf84f0](0xf84f0.c) | `FUN_000f84f0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_SIG\_INFO\_set，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf850c](0xf850c.c) | `FUN_000f850c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_SIG\_INFO\_set，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf8528](0xf8528.c) | `FUN_000f8528` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_pkey\_ctx、FUN\_000bb0dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf8554](0xf8554.c) | `FUN_000f8554` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_pkey\_ctx、FUN\_000c16ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf8588](0xf8588.c) | `FUN_000f8588` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf85fc](0xf85fc.c) | `FUN_000f85fc` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_put\_error、FUN\_000bc400，使用字符串 "crypto/ec/ecx\_meth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf86fc](0xf86fc.c) | `FUN_000f86fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_ALGOR\_get0、OBJ\_obj2nid、ERR\_put\_error、EVP\_DigestVerifyInit，使用字符串 "crypto/ec/ecx\_meth.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf87c0](0xf87c0.c) | `FUN_000f87c0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_md\_null、ERR\_put\_error，使用字符串 "crypto/ec/ecx\_meth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf87f8](0xf87f8.c) | `FUN_000f87f8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_pkey\_ctx、ERR\_put\_error、FUN\_000c16c0，使用字符串 "crypto/ec/ecx\_meth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf8854](0xf8854.c) | `FUN_000f8854` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf8b20](0xf8b20.c) | `FUN_000f8b20` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 PKCS8\_pkey\_get0、d2i\_ASN1\_OCTET\_STRING、ASN1\_STRING\_get0\_data、ASN1\_STRING\_length、CRYPTO\_zalloc，使用字符串 "crypto/ec/ecx\_meth.c"，并访问全局量 LAB\_000f8c70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf9388](0xf9388.c) | `ENGINE_load_builtin_engines` | 实现 ENGINE\_load\_builtin\_engines：查询、读取或获取所需数据；调用 entry、OPENSSL\_init\_crypto。 | 已确认（静态）、重点复核 | — |
| [0xf93c8](0xf93c8.c) | `FUN_000f93c8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CONF\_imodule\_get\_value、NCONF\_get\_section、ERR\_put\_error、OPENSSL\_sk\_num、OPENSSL\_sk\_value，使用字符串 "crypto/engine/eng\_cnf.c"，并访问全局量 LAB\_000f95ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf9708](0xf9708.c) | `ENGINE_add_conf_module` | 将调用转交给 CONF\_module\_add。 | 已注释 | — |
| [0xf9724](0xf9724.c) | `ENGINE_ctrl` | 实现 ENGINE\_ctrl：处理相关业务逻辑；调用 ERR\_put\_error、CRYPTO\_THREAD\_write\_lock、DataMemoryBarrier、CRYPTO\_THREAD\_unlock、strcmp，使用字符串 "crypto/engine/eng\_ctrl.c"，并访问全局量 DAT\_001df5b4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000f978e） 按原厂 ELF（Thumb）反汇编至警告点：0xf978e: 0xe9782 mov ip, r5；0xe978e bx ip；目标寄存器 ip 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xf9998](0xf9998.c) | `ENGINE_cmd_is_executable` | 实现 ENGINE\_cmd\_is\_executable：检查条件或比较数据并返回判断结果；调用 ENGINE\_ctrl、ERR\_put\_error，使用字符串 "crypto/engine/eng\_ctrl.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf99d8](0xf99d8.c) | `ENGINE_ctrl_cmd` | 实现 ENGINE\_ctrl\_cmd：处理相关业务逻辑；调用 ERR\_put\_error、ENGINE\_ctrl、ERR\_clear\_error，使用字符串 "crypto/engine/eng\_ctrl.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf9a64](0xf9a64.c) | `ENGINE_ctrl_cmd_string` | 实现 ENGINE\_ctrl\_cmd\_string：处理相关业务逻辑；调用 ERR\_put\_error、ENGINE\_ctrl、ERR\_clear\_error、ENGINE\_cmd\_is\_executable、strtol，使用字符串 "crypto/engine/eng\_ctrl.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf9c28](0xf9c28.c) | `FUN_000f9c28` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_num\_bits、CRYPTO\_malloc、ERR\_put\_error、BN\_bn2lebinpad、memset，使用字符串 "crypto/engine/eng\_devcrypto.c"，并访问全局量 DAT\_001dc9b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf9e08](0xf9e08.c) | `FUN_000f9e08` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_num\_bits、ERR\_put\_error、BN\_ucmp、BN\_CTX\_new、BN\_CTX\_start，使用字符串 "crypto/engine/eng\_devcrypto.c"，并访问全局量 LAB\_000f9f14，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xfa054](0xfa054.c) | `FUN_000fa054` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_num\_bits、ERR\_put\_error、BN\_ucmp、BN\_CTX\_new、BN\_CTX\_start，使用字符串 "crypto/engine/eng\_devcrypto.c"，并访问全局量 LAB\_000fa11a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfa234](0xfa234.c) | `FUN_000fa234` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_num\_bits、ERR\_put\_error、BN\_ucmp、BN\_CTX\_new、BN\_CTX\_start，使用字符串 "crypto/engine/eng\_devcrypto.c"，并访问全局量 LAB\_000fa360，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfa450](0xfa450.c) | `FUN_000fa450` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_num\_bits、ERR\_put\_error、BN\_ucmp、BN\_CTX\_new、BN\_CTX\_start，使用字符串 "crypto/engine/eng\_devcrypto.c"，并访问全局量 LAB\_000fa4fc，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xfa718](0xfa718.c) | `FUN_000fa718` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_cipher、ioctl，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfa754](0xfa754.c) | `FUN_000fa754` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data、memcpy、ioctl，操作全局量 DAT\_001dc9b0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfa808](0xfa808.c) | `FUN_000fa808` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data、memcpy、ioctl，操作全局量 DAT\_001dc9b0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfabd0](0xfabd0.c) | `FUN_000fabd0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data、ioctl、\_\_errno\_location、CRYPTO\_malloc，使用字符串 "crypto/engine/eng\_devcrypto.c"，并访问全局量 LAB\_000fad86，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfaf60](0xfaf60.c) | `FUN_000faf60` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_cipher、ioctl、\_\_errno\_location、ERR\_put\_error，使用字符串 "crypto/engine/eng\_devcrypto.c"，并访问全局量 LAB\_000fb09c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfc078](0xfc078.c) | `FUN_000fc078` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_cipher，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfc0ac](0xfc0ac.c) | `FUN_000fc0ac` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_cipher，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfc0d8](0xfc0d8.c) | `FUN_000fc0d8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 AES\_set\_encrypt\_key、CRYPTO\_gcm128\_new、FUN\_0011d4b8、CRYPTO\_gcm128\_release，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfc140](0xfc140.c) | `FUN_000fc140` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting、ERR\_put\_error、CRYPTO\_free，使用字符串 "crypto/engine/eng\_devcrypto.c"，并访问全局量 LAB\_000fc286，按多分支选择处理路径。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000fc206） 按原厂 ELF（Thumb）反汇编至警告点：0xfc206: 0xec1f4 ldr r4, \[r0, #0x2c\]；0xec1fe mov ip, r4；0xec206 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xfc4c8](0xfc4c8.c) | `FUN_000fc4c8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_cipher、memcpy、CRYPTO\_malloc、ERR\_put\_error，使用字符串 "crypto/engine/eng\_devcrypto.c"，并访问全局量 DAT\_001dc9b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfc640](0xfc640.c) | `FUN_000fc640` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、ioctl、\_\_errno\_location、ERR\_put\_error，使用字符串 "crypto/engine/eng\_devcrypto.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfc728](0xfc728.c) | `FUN_000fc728` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、EVP\_MD\_CTX\_md、EVP\_MD\_type、ioctl，操作全局量 LAB\_000fc76a、DAT\_0019688c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfc7d8](0xfc7d8.c) | `FUN_000fc7d8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、ioctl、\_\_errno\_location、ERR\_put\_error，使用字符串 "crypto/engine/eng\_devcrypto.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfc8ec](0xfc8ec.c) | `FUN_000fc8ec` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，使用常量 0x38b、0x37f、0x1a2，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfc988](0xfc988.c) | `FUN_000fc988` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 open、ioctl，使用字符串 "/dev/crypto"，并访问全局量 DAT\_001dc9b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfc9dc](0xfc9dc.c) | `FUN_000fc9dc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 open、FUN\_000fc8ec、ioctl、EVP\_MD\_meth\_new、EVP\_MD\_meth\_set\_result\_size，使用字符串 "/dev/crypto"，并访问全局量 DAT\_001dc9b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfcc8c](0xfcc8c.c) | `FUN_000fcc8c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_get\_ex\_new\_index、ERR\_put\_error、CRYPTO\_THREAD\_write\_lock、CRYPTO\_THREAD\_unlock、ENGINE\_get\_ex\_data，使用字符串 "crypto/engine/eng\_dyn.c"，并访问全局量 DAT\_001dbd1c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xfd2a8](0xfd2a8.c) | `FUN_000fd2a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ENGINE\_new、ENGINE\_set\_id、ENGINE\_set\_name、ENGINE\_set\_init\_function、ENGINE\_set\_finish\_function，使用字符串 "dynamic"，并访问全局量 LAB\_000fcc78\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfd33c](0xfd33c.c) | `ERR_load_ENGINE_strings` | 实现 ERR\_load\_ENGINE\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001c98c0、DAT\_001c9a08，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfd36c](0xfd36c.c) | `FUN_000fd36c` | 内部函数：作为内部辅助例程执行数据处理；调用 strncmp，使用字符串 "ALL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfd4c8](0xfd4c8.c) | `ENGINE_set_default` | 实现 ENGINE\_set\_default：设置、写入或发送数据；调用 ENGINE\_set\_default\_ciphers、ENGINE\_set\_default\_digests、ENGINE\_set\_default\_RSA、ENGINE\_set\_default\_DSA、ENGINE\_set\_default\_DH，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfd574](0xfd574.c) | `ENGINE_set_default_string` | 实现 ENGINE\_set\_default\_string：设置、写入或发送数据；调用 CONF\_parse\_list、ERR\_put\_error、ERR\_add\_error\_data、ENGINE\_set\_default，使用字符串 "crypto/engine/eng\_fat.c"，并访问全局量 DAT\_001970d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfd5d8](0xfd5d8.c) | `ENGINE_register_complete` | 实现 ENGINE\_register\_complete：初始化、分配或创建对象并建立所需关联；调用 ENGINE\_register\_ciphers、ENGINE\_register\_digests、ENGINE\_register\_RSA、ENGINE\_register\_DSA、ENGINE\_register\_DH，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfd614](0xfd614.c) | `ENGINE_register_all_complete` | 实现 ENGINE\_register\_all\_complete：初始化、分配或创建对象并建立所需关联；调用 ENGINE\_get\_first、ENGINE\_register\_complete、ENGINE\_get\_next，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfd648](0xfd648.c) | `FUN_000fd648` | 内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfd680](0xfd680.c) | `FUN_000fd680` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_THREAD\_unlock、CRYPTO\_THREAD\_write\_lock、FUN\_000fd8f4、ERR\_put\_error，使用字符串 "crypto/engine/eng\_init.c"，并访问全局量 DAT\_001df5b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfd704](0xfd704.c) | `ENGINE_init` | 实现 ENGINE\_init：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error、CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock、FUN\_000fd648、CRYPTO\_THREAD\_unlock，使用字符串 "crypto/engine/eng\_init.c"，并访问全局量 DAT\_001dca34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfd794](0xfd794.c) | `ENGINE_finish` | 实现 ENGINE\_finish：处理相关业务逻辑；调用 CRYPTO\_THREAD\_write\_lock、FUN\_000fd680、CRYPTO\_THREAD\_unlock、ERR\_put\_error，使用字符串 "crypto/engine/eng\_init.c"，并访问全局量 DAT\_001df5b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfd820](0xfd820.c) | `FUN_000fd820` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_free。 | 已确认（静态）、重点复核 | — |
| [0xfd83c](0xfd83c.c) | `ENGINE_new` | 实现 ENGINE\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_THREAD\_run\_once、CRYPTO\_zalloc、ERR\_put\_error、DataMemoryBarrier、CRYPTO\_new\_ex\_data，使用字符串 "crypto/engine/eng\_lib.c"，并访问全局量 DAT\_001dca34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfd8d0](0xfd8d0.c) | `FUN_000fd8d0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfd8f4](0xfd8f4.c) | `FUN_000fd8f4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN\_000ff5d0、FUN\_000feebc，操作全局量 LAB\_000fd934，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfd974](0xfd974.c) | `ENGINE_free` | 调用 FUN\_000fd8f4 并返回其结果。 | 已注释 | — |
| [0xfd97c](0xfd97c.c) | `FUN_000fd97c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_new\_null、CRYPTO\_malloc、ERR\_put\_error、OPENSSL\_sk\_insert，使用字符串 "crypto/engine/eng\_lib.c"，并访问全局量 DAT\_001dca28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfd9dc](0xfd9dc.c) | `FUN_000fd9dc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_new\_null、CRYPTO\_malloc、ERR\_put\_error、OPENSSL\_sk\_push、CRYPTO\_free，使用字符串 "crypto/engine/eng\_lib.c"，并访问全局量 DAT\_001dca28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfda50](0xfda50.c) | `FUN_000fda50` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_pop\_free、CRYPTO\_THREAD\_lock\_free，操作全局量 DAT\_001dca28、DAT\_001df5b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfda88](0xfda88.c) | `ENGINE_set_ex_data` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0xfda90](0xfda90.c) | `ENGINE_get_ex_data` | 调用 CRYPTO\_get\_ex\_data 并返回其结果。 | 已注释 | — |
| [0xfda98](0xfda98.c) | `ENGINE_set_id` | 实现 ENGINE\_set\_id：设置、写入或发送数据；调用 ERR\_put\_error，使用字符串 "crypto/engine/eng\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfdac4](0xfdac4.c) | `ENGINE_set_name` | 实现 ENGINE\_set\_name：设置、写入或发送数据；调用 ERR\_put\_error，使用字符串 "crypto/engine/eng\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfdaf0](0xfdaf0.c) | `ENGINE_set_destroy_function` | 实现 ENGINE\_set\_destroy\_function：清理、释放相关资源或注销对象；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfdaf8](0xfdaf8.c) | `ENGINE_set_init_function` | 实现 ENGINE\_set\_init\_function：初始化、分配或创建对象并建立所需关联；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfdb00](0xfdb00.c) | `ENGINE_set_finish_function` | 实现 ENGINE\_set\_finish\_function：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfdb08](0xfdb08.c) | `ENGINE_set_ctrl_function` | 实现 ENGINE\_set\_ctrl\_function：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfdb10](0xfdb10.c) | `ENGINE_set_flags` | 实现 ENGINE\_set\_flags：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfdb18](0xfdb18.c) | `ENGINE_set_cmd_defns` | 实现 ENGINE\_set\_cmd\_defns：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfdb20](0xfdb20.c) | `ENGINE_get_id` | 实现 ENGINE\_get\_id：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfdb24](0xfdb24.c) | `ENGINE_get_name` | 实现 ENGINE\_get\_name：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfdb28](0xfdb28.c) | `ENGINE_get_destroy_function` | 实现 ENGINE\_get\_destroy\_function：清理、释放相关资源或注销对象；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfdb2c](0xfdb2c.c) | `ENGINE_get_init_function` | 实现 ENGINE\_get\_init\_function：初始化、分配或创建对象并建立所需关联；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfdb30](0xfdb30.c) | `ENGINE_get_finish_function` | 实现 ENGINE\_get\_finish\_function：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfdb34](0xfdb34.c) | `ENGINE_get_ctrl_function` | 实现 ENGINE\_get\_ctrl\_function：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfdb38](0xfdb38.c) | `ENGINE_get_flags` | 实现 ENGINE\_get\_flags：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfdb3c](0xfdb3c.c) | `ENGINE_get_cmd_defns` | 实现 ENGINE\_get\_cmd\_defns：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfdb40](0xfdb40.c) | `ENGINE_get_static_state` | 返回表达式 &amp;DAT\_001dca2c 的值。 | 已注释 | — |
| [0xfdb4c](0xfdb4c.c) | `ENGINE_get_first` | 实现 ENGINE\_get\_first：查询、读取或获取所需数据；调用 CRYPTO\_THREAD\_run\_once、ERR\_put\_error、CRYPTO\_THREAD\_write\_lock、DataMemoryBarrier、ExclusiveAccess，使用字符串 "crypto/engine/eng\_list.c"，并访问全局量 DAT\_001dca34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfdbd8](0xfdbd8.c) | `ENGINE_get_last` | 实现 ENGINE\_get\_last：查询、读取或获取所需数据；调用 CRYPTO\_THREAD\_run\_once、ERR\_put\_error、CRYPTO\_THREAD\_write\_lock、DataMemoryBarrier、ExclusiveAccess，使用字符串 "crypto/engine/eng\_list.c"，并访问全局量 DAT\_001dca34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfdc64](0xfdc64.c) | `ENGINE_get_next` | 实现 ENGINE\_get\_next：查询、读取或获取所需数据；调用 ERR\_put\_error、CRYPTO\_THREAD\_write\_lock、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，使用字符串 "crypto/engine/eng\_list.c"，并访问全局量 DAT\_001df5b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfdccc](0xfdccc.c) | `ENGINE_get_prev` | 实现 ENGINE\_get\_prev：查询、读取或获取所需数据；调用 ERR\_put\_error、CRYPTO\_THREAD\_write\_lock、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，使用字符串 "crypto/engine/eng\_list.c"，并访问全局量 DAT\_001df5b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfdd34](0xfdd34.c) | `ENGINE_add` | 实现 ENGINE\_add：设置、写入或发送数据；调用 ERR\_put\_error、CRYPTO\_THREAD\_write\_lock、FUN\_000fd9dc、DataMemoryBarrier、ExclusiveAccess，使用字符串 "crypto/engine/eng\_list.c"，并访问全局量 DAT\_001df5b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfde74](0xfde74.c) | `ENGINE_remove` | 实现 ENGINE\_remove：清理、释放相关资源或注销对象；调用 ERR\_put\_error、CRYPTO\_THREAD\_write\_lock、FUN\_000fd8f4、CRYPTO\_THREAD\_unlock，使用字符串 "crypto/engine/eng\_list.c"，并访问全局量 DAT\_001df5b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfdf44](0xfdf44.c) | `FUN_000fdf44` | 内部函数：作为内部辅助例程执行数据处理；调用 ENGINE\_remove，操作全局量 DAT\_001dca38，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfdf60](0xfdf60.c) | `ENGINE_by_id` | 实现 ENGINE\_by\_id：处理相关业务逻辑；调用 ERR\_put\_error、CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock、strcmp、DataMemoryBarrier，使用字符串 "crypto/engine/eng\_list.c"，并访问全局量 DAT\_001dca34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfe174](0xfe174.c) | `ENGINE_up_ref` | 实现 ENGINE\_up\_ref：处理相关业务逻辑；调用 ERR\_put\_error、ExclusiveAccess、hasExclusiveAccess，使用字符串 "crypto/engine/eng\_list.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfe200](0xfe200.c) | `FUN_000fe200` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、SHA1\_Final。 | 已确认（静态）、重点复核 | — |
| [0xfe214](0xfe214.c) | `FUN_000fe214` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、SHA1\_Update。 | 已确认（静态）、重点复核 | — |
| [0xfe23c](0xfe23c.c) | `FUN_000fe23c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_meth\_new、EVP\_CIPHER\_meth\_set\_iv\_length、EVP\_CIPHER\_meth\_set\_flags、EVP\_CIPHER\_meth\_set\_init、EVP\_CIPHER\_meth\_set\_do\_cipher，操作全局量 DAT\_001dca40、LAB\_000fe300\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfe2e4](0xfe2e4.c) | `FUN_000fe2e4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、RC4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfe4e8](0xfe4e8.c) | `FUN_000fe4e8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_meth\_new、EVP\_MD\_meth\_set\_result\_size、EVP\_MD\_meth\_set\_input\_blocksize、EVP\_MD\_meth\_set\_app\_datasize、EVP\_MD\_meth\_set\_flags，操作全局量 DAT\_001dca44、LAB\_000fe22c\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfe690](0xfe690.c) | `FUN_000fe690` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ENGINE\_new、ENGINE\_set\_id、ENGINE\_set\_name、ENGINE\_set\_destroy\_function、RSA\_get\_default\_method，使用字符串 "openssl"，并访问全局量 LAB\_000fe2bc\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfe774](0xfe774.c) | `ENGINE_set_load_privkey_function` | 实现 ENGINE\_set\_load\_privkey\_function：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfe77c](0xfe77c.c) | `ENGINE_set_load_pubkey_function` | 实现 ENGINE\_set\_load\_pubkey\_function：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfe784](0xfe784.c) | `ENGINE_set_load_ssl_client_cert_function` | 实现 ENGINE\_set\_load\_ssl\_client\_cert\_function：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfe78c](0xfe78c.c) | `ENGINE_get_load_privkey_function` | 实现 ENGINE\_get\_load\_privkey\_function：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfe790](0xfe790.c) | `ENGINE_get_load_pubkey_function` | 实现 ENGINE\_get\_load\_pubkey\_function：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfe794](0xfe794.c) | `ENGINE_get_ssl_client_cert_function` | 实现 ENGINE\_get\_ssl\_client\_cert\_function：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfe798](0xfe798.c) | `ENGINE_load_private_key` | 实现 ENGINE\_load\_private\_key：查询、读取或获取所需数据；调用 ERR\_put\_error、CRYPTO\_THREAD\_write\_lock、CRYPTO\_THREAD\_unlock，使用字符串 "crypto/engine/eng\_pkey.c"，并访问全局量 DAT\_001df5b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfe850](0xfe850.c) | `ENGINE_load_public_key` | 实现 ENGINE\_load\_public\_key：查询、读取或获取所需数据；调用 ERR\_put\_error、CRYPTO\_THREAD\_write\_lock、CRYPTO\_THREAD\_unlock，使用字符串 "crypto/engine/eng\_pkey.c"，并访问全局量 DAT\_001df5b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfe908](0xfe908.c) | `ENGINE_load_ssl_client_cert` | 实现 ENGINE\_load\_ssl\_client\_cert：查询、读取或获取所需数据；调用 ERR\_put\_error、CRYPTO\_THREAD\_write\_lock、CRYPTO\_THREAD\_unlock，使用字符串 "crypto/engine/eng\_pkey.c"，并访问全局量 DAT\_001df5b4，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000fe968） 按原厂 ELF（Thumb）反汇编至警告点：0xfe968: 0xee950 mov ip, lr；0xee968 bx ip；目标寄存器 ip 经寄存器传递自 lr，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0xfe9d0](0xfe9d0.c) | `FUN_000fe9d0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xfe9f4](0xfe9f4.c) | `FUN_000fe9f4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_find、OPENSSL\_sk\_delete、FUN\_000fd680，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfea54](0xfea54.c) | `ENGINE_get_table_flags` | 返回全局数据 DAT\_001dca78。 | 已注释 | — |
| [0xfea60](0xfea60.c) | `ENGINE_set_table_flags` | 将 flags 写入 DAT\_001dca78。 | 已注释 | — |
| [0xfea6c](0xfea6c.c) | `FUN_000fea6c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_new、FUN\_000fd97c、OPENSSL\_LH\_retrieve、CRYPTO\_malloc，使用字符串 "crypto/engine/eng\_table.c"，并访问全局量 DAT\_001df5b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfed18](0xfed18.c) | `FUN_000fed18` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_LH\_doall\_arg，操作全局量 LAB\_000fe9e0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfed44](0xfed44.c) | `FUN_000fed44` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、strlen、strncasecmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfedb0](0xfedb0.c) | `ENGINE_unregister_pkey_asn1_meths` | 实现 ENGINE\_unregister\_pkey\_asn1\_meths：清理、释放相关资源或注销对象；调用 CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_doall\_arg、CRYPTO\_THREAD\_unlock，操作全局量 DAT\_001df5b4、DAT\_001dca7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfedc0](0xfedc0.c) | `ENGINE_register_pkey_asn1_meths` | 实现 ENGINE\_register\_pkey\_asn1\_meths：初始化、分配或创建对象并建立所需关联；调用 FUN\_000fea6c，操作全局量 DAT\_001dca7c、LAB\_000fed38\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfee00](0xfee00.c) | `ENGINE_register_all_pkey_asn1_meths` | 实现 ENGINE\_register\_all\_pkey\_asn1\_meths：初始化、分配或创建对象并建立所需关联；调用 ENGINE\_get\_first、ENGINE\_register\_pkey\_asn1\_meths、ENGINE\_get\_next，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfee20](0xfee20.c) | `ENGINE_set_default_pkey_asn1_meths` | 实现 ENGINE\_set\_default\_pkey\_asn1\_meths：设置、写入或发送数据；调用 FUN\_000fea6c，操作全局量 DAT\_001dca7c、LAB\_000fed38\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfee60](0xfee60.c) | `ENGINE_get_pkey_asn1_meth_engine` | 实现 ENGINE\_get\_pkey\_asn1\_meth\_engine：查询、读取或获取所需数据；调用 ERR\_set\_mark、CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_retrieve、CRYPTO\_THREAD\_unlock、ERR\_pop\_to\_mark，操作全局量 DAT\_001dca7c、DAT\_001df5b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfee70](0xfee70.c) | `ENGINE_get_pkey_asn1_meths` | 实现 ENGINE\_get\_pkey\_asn1\_meths：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfee74](0xfee74.c) | `ENGINE_get_pkey_asn1_meth` | 实现 ENGINE\_get\_pkey\_asn1\_meth：查询、读取或获取所需数据；调用 ENGINE\_get\_pkey\_asn1\_meths、ERR\_put\_error，使用字符串 "crypto/engine/tb\_asnmth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfeeb4](0xfeeb4.c) | `ENGINE_set_pkey_asn1_meths` | 实现 ENGINE\_set\_pkey\_asn1\_meths：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfeebc](0xfeebc.c) | `FUN_000feebc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_asn1\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfef04](0xfef04.c) | `ENGINE_get_pkey_asn1_meth_str` | 实现 ENGINE\_get\_pkey\_asn1\_meth\_str：查询、读取或获取所需数据；调用 strlen、strncasecmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfef84](0xfef84.c) | `ENGINE_pkey_asn1_find_str` | 实现 ENGINE\_pkey\_asn1\_find\_str：查询、读取或获取所需数据；调用 CRYPTO\_THREAD\_run\_once、ERR\_put\_error、CRYPTO\_THREAD\_write\_lock、FUN\_000fed18、DataMemoryBarrier，使用字符串 "crypto/engine/tb\_asnmth.c"，并访问全局量 DAT\_001dca34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xff03c](0xff03c.c) | `ENGINE_unregister_ciphers` | 实现 ENGINE\_unregister\_ciphers：清理、释放相关资源或注销对象；调用 CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_doall\_arg、CRYPTO\_THREAD\_unlock，操作全局量 DAT\_001df5b4、DAT\_001dca80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xff04c](0xff04c.c) | `ENGINE_register_ciphers` | 实现 ENGINE\_register\_ciphers：初始化、分配或创建对象并建立所需关联；调用 FUN\_000fea6c，操作全局量 DAT\_001dca80、LAB\_000ff030\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff08c](0xff08c.c) | `ENGINE_register_all_ciphers` | 实现 ENGINE\_register\_all\_ciphers：初始化、分配或创建对象并建立所需关联；调用 ENGINE\_get\_first、ENGINE\_register\_ciphers、ENGINE\_get\_next，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xff0ac](0xff0ac.c) | `ENGINE_set_default_ciphers` | 实现 ENGINE\_set\_default\_ciphers：设置、写入或发送数据；调用 FUN\_000fea6c，操作全局量 DAT\_001dca80、LAB\_000ff030\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff0ec](0xff0ec.c) | `ENGINE_get_cipher_engine` | 实现 ENGINE\_get\_cipher\_engine：查询、读取或获取所需数据；调用 ERR\_set\_mark、CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_retrieve、CRYPTO\_THREAD\_unlock、ERR\_pop\_to\_mark，操作全局量 DAT\_001dca80、DAT\_001df5b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xff0fc](0xff0fc.c) | `ENGINE_get_ciphers` | 实现 ENGINE\_get\_ciphers：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xff100](0xff100.c) | `ENGINE_get_cipher` | 实现 ENGINE\_get\_cipher：查询、读取或获取所需数据；调用 ENGINE\_get\_ciphers、ERR\_put\_error，使用字符串 "crypto/engine/tb\_cipher.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xff140](0xff140.c) | `ENGINE_set_ciphers` | 实现 ENGINE\_set\_ciphers：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xff154](0xff154.c) | `ENGINE_unregister_DH` | 实现 ENGINE\_unregister\_DH：清理、释放相关资源或注销对象；调用 CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_doall\_arg、CRYPTO\_THREAD\_unlock，操作全局量 DAT\_001df5b4、DAT\_001dca84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xff164](0xff164.c) | `ENGINE_register_DH` | 实现 ENGINE\_register\_DH：初始化、分配或创建对象并建立所需关联；调用 FUN\_000fea6c，操作全局量 DAT\_001dca84、LAB\_000ff148\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff19c](0xff19c.c) | `ENGINE_register_all_DH` | 实现 ENGINE\_register\_all\_DH：初始化、分配或创建对象并建立所需关联；调用 ENGINE\_get\_first、ENGINE\_register\_DH、ENGINE\_get\_next，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xff1bc](0xff1bc.c) | `ENGINE_set_default_DH` | 实现 ENGINE\_set\_default\_DH：设置、写入或发送数据；调用 FUN\_000fea6c，操作全局量 DAT\_001dca84、LAB\_000ff148\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff1f4](0xff1f4.c) | `ENGINE_get_default_DH` | 实现 ENGINE\_get\_default\_DH：查询、读取或获取所需数据；调用 ERR\_set\_mark、CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_retrieve、FUN\_000fd648、OPENSSL\_sk\_value，操作全局量 DAT\_001dca84、DAT\_001df5b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xff204](0xff204.c) | `ENGINE_get_DH` | 实现 ENGINE\_get\_DH：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xff208](0xff208.c) | `ENGINE_set_DH` | 实现 ENGINE\_set\_DH：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xff21c](0xff21c.c) | `ENGINE_unregister_digests` | 实现 ENGINE\_unregister\_digests：清理、释放相关资源或注销对象；调用 CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_doall\_arg、CRYPTO\_THREAD\_unlock，操作全局量 DAT\_001df5b4、DAT\_001dca88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xff22c](0xff22c.c) | `ENGINE_register_digests` | 实现 ENGINE\_register\_digests：初始化、分配或创建对象并建立所需关联；调用 FUN\_000fea6c，操作全局量 DAT\_001dca88、LAB\_000ff210\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff26c](0xff26c.c) | `ENGINE_register_all_digests` | 实现 ENGINE\_register\_all\_digests：初始化、分配或创建对象并建立所需关联；调用 ENGINE\_get\_first、ENGINE\_register\_digests、ENGINE\_get\_next，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xff28c](0xff28c.c) | `ENGINE_set_default_digests` | 实现 ENGINE\_set\_default\_digests：设置、写入或发送数据；调用 FUN\_000fea6c，操作全局量 DAT\_001dca88、LAB\_000ff210\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff2cc](0xff2cc.c) | `ENGINE_get_digest_engine` | 实现 ENGINE\_get\_digest\_engine：查询、读取或获取所需数据；调用 ERR\_set\_mark、CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_retrieve、CRYPTO\_THREAD\_unlock、ERR\_pop\_to\_mark，操作全局量 DAT\_001dca88、DAT\_001df5b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xff2dc](0xff2dc.c) | `ENGINE_get_digests` | 实现 ENGINE\_get\_digests：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xff2e0](0xff2e0.c) | `ENGINE_get_digest` | 实现 ENGINE\_get\_digest：查询、读取或获取所需数据；调用 ENGINE\_get\_digests、ERR\_put\_error，使用字符串 "crypto/engine/tb\_digest.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xff320](0xff320.c) | `ENGINE_set_digests` | 实现 ENGINE\_set\_digests：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xff334](0xff334.c) | `ENGINE_unregister_DSA` | 实现 ENGINE\_unregister\_DSA：清理、释放相关资源或注销对象；调用 CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_doall\_arg、CRYPTO\_THREAD\_unlock，操作全局量 DAT\_001df5b4、DAT\_001dca8c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xff344](0xff344.c) | `ENGINE_register_DSA` | 实现 ENGINE\_register\_DSA：初始化、分配或创建对象并建立所需关联；调用 FUN\_000fea6c，操作全局量 DAT\_001dca8c、LAB\_000ff328\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff37c](0xff37c.c) | `ENGINE_register_all_DSA` | 实现 ENGINE\_register\_all\_DSA：初始化、分配或创建对象并建立所需关联；调用 ENGINE\_get\_first、ENGINE\_register\_DSA、ENGINE\_get\_next，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xff39c](0xff39c.c) | `ENGINE_set_default_DSA` | 实现 ENGINE\_set\_default\_DSA：设置、写入或发送数据；调用 FUN\_000fea6c，操作全局量 DAT\_001dca8c、LAB\_000ff328\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff3d4](0xff3d4.c) | `ENGINE_get_default_DSA` | 实现 ENGINE\_get\_default\_DSA：查询、读取或获取所需数据；调用 ERR\_set\_mark、CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_retrieve、FUN\_000fd648、OPENSSL\_sk\_value，操作全局量 DAT\_001dca8c、DAT\_001df5b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xff3e4](0xff3e4.c) | `ENGINE_get_DSA` | 实现 ENGINE\_get\_DSA：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xff3e8](0xff3e8.c) | `ENGINE_set_DSA` | 实现 ENGINE\_set\_DSA：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xff3fc](0xff3fc.c) | `ENGINE_unregister_EC` | 实现 ENGINE\_unregister\_EC：清理、释放相关资源或注销对象；调用 CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_doall\_arg、CRYPTO\_THREAD\_unlock，操作全局量 DAT\_001df5b4、DAT\_001dca90，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xff40c](0xff40c.c) | `ENGINE_register_EC` | 实现 ENGINE\_register\_EC：初始化、分配或创建对象并建立所需关联；调用 FUN\_000fea6c，操作全局量 DAT\_001dca90、LAB\_000ff3f0\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff444](0xff444.c) | `ENGINE_register_all_EC` | 实现 ENGINE\_register\_all\_EC：初始化、分配或创建对象并建立所需关联；调用 ENGINE\_get\_first、ENGINE\_register\_EC、ENGINE\_get\_next，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xff464](0xff464.c) | `ENGINE_set_default_EC` | 实现 ENGINE\_set\_default\_EC：设置、写入或发送数据；调用 FUN\_000fea6c，操作全局量 DAT\_001dca90、LAB\_000ff3f0\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff49c](0xff49c.c) | `ENGINE_get_default_EC` | 实现 ENGINE\_get\_default\_EC：查询、读取或获取所需数据；调用 ERR\_set\_mark、CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_retrieve、FUN\_000fd648、OPENSSL\_sk\_value，操作全局量 DAT\_001dca90、DAT\_001df5b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xff4ac](0xff4ac.c) | `ENGINE_get_EC` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0xff4b0](0xff4b0.c) | `ENGINE_set_EC` | 实现 ENGINE\_set\_EC：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xff4c4](0xff4c4.c) | `ENGINE_unregister_pkey_meths` | 实现 ENGINE\_unregister\_pkey\_meths：清理、释放相关资源或注销对象；调用 CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_doall\_arg、CRYPTO\_THREAD\_unlock，操作全局量 DAT\_001df5b4、DAT\_001dca94，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xff4d4](0xff4d4.c) | `ENGINE_register_pkey_meths` | 实现 ENGINE\_register\_pkey\_meths：初始化、分配或创建对象并建立所需关联；调用 FUN\_000fea6c，操作全局量 DAT\_001dca94、LAB\_000ff4b8\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff514](0xff514.c) | `ENGINE_register_all_pkey_meths` | 实现 ENGINE\_register\_all\_pkey\_meths：初始化、分配或创建对象并建立所需关联；调用 ENGINE\_get\_first、ENGINE\_register\_pkey\_meths、ENGINE\_get\_next，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xff534](0xff534.c) | `ENGINE_set_default_pkey_meths` | 实现 ENGINE\_set\_default\_pkey\_meths：设置、写入或发送数据；调用 FUN\_000fea6c，操作全局量 DAT\_001dca94、LAB\_000ff4b8\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff574](0xff574.c) | `ENGINE_get_pkey_meth_engine` | 实现 ENGINE\_get\_pkey\_meth\_engine：查询、读取或获取所需数据；调用 ERR\_set\_mark、CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_retrieve、CRYPTO\_THREAD\_unlock、ERR\_pop\_to\_mark，操作全局量 DAT\_001dca94、DAT\_001df5b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xff584](0xff584.c) | `ENGINE_get_pkey_meths` | 实现 ENGINE\_get\_pkey\_meths：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xff588](0xff588.c) | `ENGINE_get_pkey_meth` | 实现 ENGINE\_get\_pkey\_meth：查询、读取或获取所需数据；调用 ENGINE\_get\_pkey\_meths、ERR\_put\_error，使用字符串 "crypto/engine/tb\_pkmeth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xff5c8](0xff5c8.c) | `ENGINE_set_pkey_meths` | 实现 ENGINE\_set\_pkey\_meths：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xff5d0](0xff5d0.c) | `FUN_000ff5d0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_meth\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff624](0xff624.c) | `ENGINE_unregister_RAND` | 实现 ENGINE\_unregister\_RAND：清理、释放相关资源或注销对象；调用 CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_doall\_arg、CRYPTO\_THREAD\_unlock，操作全局量 DAT\_001df5b4、DAT\_001dca98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xff634](0xff634.c) | `ENGINE_register_RAND` | 实现 ENGINE\_register\_RAND：初始化、分配或创建对象并建立所需关联；调用 FUN\_000fea6c，操作全局量 DAT\_001dca98、LAB\_000ff618\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff66c](0xff66c.c) | `ENGINE_register_all_RAND` | 实现 ENGINE\_register\_all\_RAND：初始化、分配或创建对象并建立所需关联；调用 ENGINE\_get\_first、ENGINE\_register\_RAND、ENGINE\_get\_next，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xff68c](0xff68c.c) | `ENGINE_set_default_RAND` | 实现 ENGINE\_set\_default\_RAND：设置、写入或发送数据；调用 FUN\_000fea6c，操作全局量 DAT\_001dca98、LAB\_000ff618\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff6c4](0xff6c4.c) | `ENGINE_get_default_RAND` | 实现 ENGINE\_get\_default\_RAND：查询、读取或获取所需数据；调用 ERR\_set\_mark、CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_retrieve、FUN\_000fd648、OPENSSL\_sk\_value，操作全局量 DAT\_001dca98、DAT\_001df5b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xff6d4](0xff6d4.c) | `ENGINE_get_RAND` | 实现 ENGINE\_get\_RAND：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xff6d8](0xff6d8.c) | `ENGINE_set_RAND` | 实现 ENGINE\_set\_RAND：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xff6ec](0xff6ec.c) | `ENGINE_unregister_RSA` | 实现 ENGINE\_unregister\_RSA：清理、释放相关资源或注销对象；调用 CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_doall\_arg、CRYPTO\_THREAD\_unlock，操作全局量 DAT\_001df5b4、DAT\_001dca9c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xff6fc](0xff6fc.c) | `ENGINE_register_RSA` | 实现 ENGINE\_register\_RSA：初始化、分配或创建对象并建立所需关联；调用 FUN\_000fea6c，操作全局量 DAT\_001dca9c、LAB\_000ff6e0\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff734](0xff734.c) | `ENGINE_register_all_RSA` | 实现 ENGINE\_register\_all\_RSA：初始化、分配或创建对象并建立所需关联；调用 ENGINE\_get\_first、ENGINE\_register\_RSA、ENGINE\_get\_next，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xff754](0xff754.c) | `ENGINE_set_default_RSA` | 实现 ENGINE\_set\_default\_RSA：设置、写入或发送数据；调用 FUN\_000fea6c，操作全局量 DAT\_001dca9c、LAB\_000ff6e0\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff78c](0xff78c.c) | `ENGINE_get_default_RSA` | 实现 ENGINE\_get\_default\_RSA：查询、读取或获取所需数据；调用 ERR\_set\_mark、CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_retrieve、FUN\_000fd648、OPENSSL\_sk\_value，操作全局量 DAT\_001dca9c、DAT\_001df5b4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xff79c](0xff79c.c) | `ENGINE_get_RSA` | 实现 ENGINE\_get\_RSA：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xff7a0](0xff7a0.c) | `ENGINE_set_RSA` | 实现 ENGINE\_set\_RSA：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xff86c](0xff86c.c) | `FUN_000ff86c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_THREAD\_cleanup\_local、CRYPTO\_THREAD\_lock\_free、OPENSSL\_LH\_free，操作全局量 DAT\_001dcaac、DAT\_001dcab0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xff8a0](0xff8a0.c) | `ERR_load_ERR_strings` | 实现 ERR\_load\_ERR\_strings：查询、读取或获取所需数据；调用 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_insert、CRYPTO\_THREAD\_unlock、FUN\_001204b8，使用字符串 "unknown"，并访问全局量 DAT\_001dcab8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xffa54](0xffa54.c) | `ERR_load_strings` | 实现 ERR\_load\_strings：查询、读取或获取所需数据；调用 ERR\_load\_ERR\_strings、CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_insert、CRYPTO\_THREAD\_unlock，操作全局量 DAT\_001dcaa0、DAT\_001dcaa4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xffaac](0xffaac.c) | `ERR_load_strings_const` | 实现 ERR\_load\_strings\_const：查询、读取或获取所需数据；调用 ERR\_load\_ERR\_strings、CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_insert、CRYPTO\_THREAD\_unlock，操作全局量 DAT\_001dcaa0、DAT\_001dcaa4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xffaec](0xffaec.c) | `ERR_unload_strings` | 实现 ERR\_unload\_strings：清理、释放相关资源或注销对象；调用 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_delete、CRYPTO\_THREAD\_unlock，操作全局量 DAT\_001dcab8、LAB\_000ff7f8\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xffb3c](0xffb3c.c) | `err_free_strings_int` | 将调用转交给 CRYPTO\_THREAD\_run\_once。 | 已注释 | — |
| [0xffb54](0xffb54.c) | `ERR_lib_error_string` | 实现 ERR\_lib\_error\_string：输出日志或调试信息；调用 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_read\_lock、OPENSSL\_LH\_retrieve、CRYPTO\_THREAD\_unlock，操作全局量 DAT\_001dcab8、LAB\_000ff7f8\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xffba0](0xffba0.c) | `ERR_func_error_string` | 实现 ERR\_func\_error\_string：输出日志或调试信息；调用 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_read\_lock、OPENSSL\_LH\_retrieve、CRYPTO\_THREAD\_unlock，操作全局量 DAT\_001dcab8、LAB\_000ff7f8\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xffbf0](0xffbf0.c) | `ERR_reason_error_string` | 实现 ERR\_reason\_error\_string：输出日志或调试信息；调用 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_read\_lock、OPENSSL\_LH\_retrieve、CRYPTO\_THREAD\_unlock，操作全局量 DAT\_001dcab8、LAB\_000ff7f8\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xffc64](0xffc64.c) | `ERR_error_string_n` | 实现 ERR\_error\_string\_n：输出日志或调试信息；调用 ERR\_lib\_error\_string、BIO\_snprintf、lib、ERR\_func\_error\_string、func，使用字符串 "lib(%lu)"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xffd2c](0xffd2c.c) | `ERR_error_string` | 实现 ERR\_error\_string：输出日志或调试信息；调用 ERR\_error\_string\_n，操作全局量 DAT\_001ddea0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xffd5c](0xffd5c.c) | `FUN_000ffd5c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_THREAD\_get\_local、CRYPTO\_THREAD\_set\_local、CRYPTO\_free，操作全局量 DAT\_001dcab0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10002c](0x10002c.c) | `ERR_remove_thread_state` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x100030](0x100030.c) | `ERR_remove_state` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x100034](0x100034.c) | `ERR_get_state` | 实现 ERR\_get\_state：查询、读取或获取所需数据；调用 OPENSSL\_init\_crypto、CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_get\_local、CRYPTO\_THREAD\_set\_local、CRYPTO\_zalloc，使用字符串 "crypto/err/err.c"，并访问全局量 DAT\_001ddfa0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x100390](0x100390.c) | `ERR_put_error` | 实现 ERR\_put\_error：输出日志或调试信息；调用 ERR\_get\_state、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10043c](0x10043c.c) | `ERR_clear_error` | 实现 ERR\_clear\_error：清理、释放相关资源或注销对象；调用 ERR\_get\_state、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1007f4](0x1007f4.c) | `ERR_get_error_line_data` | 实现 ERR\_get\_error\_line\_data：输出日志或调试信息；调用 ERR\_get\_state、CRYPTO\_free，使用字符串 "NA"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1008cc](0x1008cc.c) | `ERR_peek_last_error` | 实现 ERR\_peek\_last\_error：输出日志或调试信息；调用 ERR\_get\_state，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1008e8](0x1008e8.c) | `ERR_peek_error` | 实现 ERR\_peek\_error：输出日志或调试信息；调用 ERR\_get\_state，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x100914](0x100914.c) | `ERR_peek_last_error_line` | 实现 ERR\_peek\_last\_error\_line：输出日志或调试信息；调用 ERR\_get\_state，使用字符串 "NA"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x100958](0x100958.c) | `ERR_peek_error_line` | 实现 ERR\_peek\_error\_line：输出日志或调试信息；调用 ERR\_get\_state，使用字符串 "NA"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1009ac](0x1009ac.c) | `ERR_get_error` | 实现 ERR\_get\_error：输出日志或调试信息；调用 ERR\_get\_state、CRYPTO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x100a0c](0x100a0c.c) | `ERR_get_error_line` | 实现 ERR\_get\_error\_line：输出日志或调试信息；调用 ERR\_get\_state、CRYPTO\_free，使用字符串 "NA"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x100a98](0x100a98.c) | `ERR_peek_last_error_line_data` | 实现 ERR\_peek\_last\_error\_line\_data：输出日志或调试信息；调用 ERR\_get\_state，使用字符串 "NA"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x100b08](0x100b08.c) | `ERR_peek_error_line_data` | 实现 ERR\_peek\_error\_line\_data：输出日志或调试信息；调用 ERR\_get\_state，使用字符串 "NA"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x100c0c](0x100c0c.c) | `ERR_get_next_error_library` | 实现 ERR\_get\_next\_error\_library：输出日志或调试信息；调用 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock、CRYPTO\_THREAD\_unlock，操作全局量 DAT\_001dcab8、LAB\_000ff7f8\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x100c50](0x100c50.c) | `ERR_set_error_data` | 实现 ERR\_set\_error\_data：输出日志或调试信息；调用 ERR\_get\_state、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x100c8c](0x100c8c.c) | `ERR_add_error_vdata` | 实现 ERR\_add\_error\_vdata：输出日志或调试信息；调用 CRYPTO\_malloc、strlen、CRYPTO\_realloc、CRYPTO\_free、OPENSSL\_strlcat，使用字符串 "crypto/err/err.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x100d3c](0x100d3c.c) | `ERR_add_error_data` | 实现 ERR\_add\_error\_data：输出日志或调试信息；调用 ERR\_add\_error\_vdata。 | 已确认（静态）、重点复核 | — |
| [0x100d58](0x100d58.c) | `ERR_set_mark` | 实现 ERR\_set\_mark：设置、写入或发送数据；调用 ERR\_get\_state，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x100d7c](0x100d7c.c) | `ERR_pop_to_mark` | 实现 ERR\_pop\_to\_mark：处理相关业务逻辑；调用 ERR\_get\_state、CRYPTO\_free，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x100e2c](0x100e2c.c) | `ERR_clear_last_mark` | 实现 ERR\_clear\_last\_mark：清理、释放相关资源或注销对象；调用 ERR\_get\_state，操作全局量 LAB\_00100e6e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x100e94](0x100e94.c) | `FUN_00100e94` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_load\_ERR\_strings、ERR\_load\_BN\_strings、ERR\_load\_RSA\_strings、ERR\_load\_DH\_strings、ERR\_load\_EVP\_strings，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x100fa0](0x100fa0.c) | `ERR_print_errors_cb` | 实现 ERR\_print\_errors\_cb：输出日志或调试信息；调用 CRYPTO\_THREAD\_get\_current\_id、ERR\_get\_error\_line\_data、ERR\_error\_string\_n、BIO\_snprintf、strlen，使用字符串 "%lu:%s:%s:%d:%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x101088](0x101088.c) | `ERR_print_errors` | 将调用转交给 ERR\_print\_errors\_cb。 | 已注释 | — |
| [0x101098](0x101098.c) | `ERR_print_errors_fp` | 实现 ERR\_print\_errors\_fp：输出日志或调试信息；调用 BIO\_new\_fp、ERR\_print\_errors\_cb、BIO\_free，操作全局量 LAB\_00100f8c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1010c0](0x1010c0.c) | `FUN_001010c0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_next、BIO\_callback\_ctrl，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1010dc](0x1010dc.c) | `FUN_001010dc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_get\_data、BIO\_next、BIO\_clear\_flags、EVP\_EncodeInit、OPENSSL\_die，使用字符串 "assertion failed: ctx-&gt;buf\_off &lt; (int)sizeof(…"，并访问全局量 LAB\_001012f2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1014d4](0x1014d4.c) | `FUN_001014d4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_get\_data、BIO\_next、BIO\_ctrl、OPENSSL\_die、FUN\_001010dc，使用字符串 "assertion failed: ctx-&gt;buf\_len &gt;= ctx-&gt;buf\_of…"，并访问全局量 LAB\_00101636，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x101e58](0x101e58.c) | `BIO_f_base64` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_001d827c 的值。 | 已注释 | — |
| [0x101e84](0x101e84.c) | `FUN_00101e84` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_get\_data、BIO\_next、BIO\_clear\_flags、BIO\_write、BIO\_copy\_next\_retry，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x101fd0](0x101fd0.c) | `FUN_00101fd0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_get\_data、BIO\_next、EVP\_CIPHER\_CTX\_encrypting、EVP\_CipherInit\_ex、FUN\_00101e84，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10240c](0x10240c.c) | `BIO_f_cipher` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_001d82ac 的值。 | 已注释 | — |
| [0x102418](0x102418.c) | `BIO_set_cipher` | 实现 BIO\_set\_cipher：设置、写入或发送数据；调用 BIO\_get\_data、BIO\_get\_callback、BIO\_set\_init、EVP\_CipherInit\_ex，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1024b0](0x1024b0.c) | `FUN_001024b0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_next、BIO\_callback\_ctrl，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1024cc](0x1024cc.c) | `FUN_001024cc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_new、BIO\_set\_init、BIO\_set\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1024ec](0x1024ec.c) | `FUN_001024ec` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_get\_data、BIO\_next、BIO\_get\_init、EVP\_DigestInit\_ex、EVP\_MD\_CTX\_copy\_ex，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1025fc](0x1025fc.c) | `FUN_001025fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_get\_data、EVP\_DigestFinal\_ex，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10262c](0x10262c.c) | `FUN_0010262c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_get\_data、EVP\_MD\_CTX\_free、BIO\_set\_data、BIO\_set\_init，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x102740](0x102740.c) | `BIO_f_md` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_001d82dc 的值。 | 已注释 | — |
| [0x10276c](0x10276c.c) | `FUN_0010276c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_get\_data、EVP\_MD\_CTX\_md、EVP\_MD\_size、EVP\_DigestUpdate、EVP\_DigestFinal\_ex，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1027c4](0x1027c4.c) | `FUN_001027c4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_get\_data、BIO\_next、BIO\_ctrl、FUN\_0010276c、EVP\_DigestInit\_ex，按多分支选择处理路径，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1028fc](0x1028fc.c) | `FUN_001028fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_get\_data、EVP\_MD\_CTX\_free、CRYPTO\_clear\_free、BIO\_set\_data、BIO\_set\_init，使用字符串 "crypto/evp/bio\_ok.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x102938](0x102938.c) | `FUN_00102938` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、ERR\_put\_error、EVP\_MD\_CTX\_new、CRYPTO\_free、BIO\_set\_init，使用字符串 "crypto/evp/bio\_ok.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x102c84](0x102c84.c) | `FUN_00102c84` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_get\_data、BIO\_next、BIO\_get\_init、BIO\_clear\_flags、BIO\_write，使用字符串 "The quick brown fox jumped over the lazy dog\\…"，并访问全局量 LAB\_00102cde，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x102efc](0x102efc.c) | `BIO_f_reliable` | 返回表达式 (BIO\_METHOD \*)&amp;DAT\_001d830c 的值。 | 已注释 | — |
| [0x102f08](0x102f08.c) | `FUN_00102f08` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_des\_cfb64、EVP\_add\_cipher、EVP\_des\_cfb1、EVP\_des\_cfb8、EVP\_des\_ede\_cfb64，使用字符串 "DESX"。 | 已确认（静态）、重点复核 | — |
| [0x103820](0x103820.c) | `FUN_00103820` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_md4、EVP\_add\_digest、EVP\_md5、OBJ\_NAME\_add、EVP\_md5\_sha1，使用字符串 "ssl3-md5"。 | 已确认（静态）、重点复核 | — |
| [0x10394c](0x10394c.c) | `EVP_CIPHER_meth_new` | 实现 EVP\_CIPHER\_meth\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc，使用字符串 "crypto/evp/cmeth\_lib.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x103974](0x103974.c) | `EVP_CIPHER_meth_dup` | 实现 EVP\_CIPHER\_meth\_dup：处理相关业务逻辑；调用 EVP\_CIPHER\_meth\_new，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1039b8](0x1039b8.c) | `EVP_CIPHER_meth_free` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x1039c8](0x1039c8.c) | `EVP_CIPHER_meth_set_iv_length` | 实现 EVP\_CIPHER\_meth\_set\_iv\_length：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1039d0](0x1039d0.c) | `EVP_CIPHER_meth_set_flags` | 实现 EVP\_CIPHER\_meth\_set\_flags：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1039d8](0x1039d8.c) | `EVP_CIPHER_meth_set_impl_ctx_size` | 实现 EVP\_CIPHER\_meth\_set\_impl\_ctx\_size：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1039e0](0x1039e0.c) | `EVP_CIPHER_meth_set_init` | 实现 EVP\_CIPHER\_meth\_set\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1039e8](0x1039e8.c) | `EVP_CIPHER_meth_set_do_cipher` | 实现 EVP\_CIPHER\_meth\_set\_do\_cipher：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1039f0](0x1039f0.c) | `EVP_CIPHER_meth_set_cleanup` | 实现 EVP\_CIPHER\_meth\_set\_cleanup：清理、释放相关资源或注销对象；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1039f8](0x1039f8.c) | `EVP_CIPHER_meth_set_set_asn1_params` | 实现 EVP\_CIPHER\_meth\_set\_set\_asn1\_params：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x103a00](0x103a00.c) | `EVP_CIPHER_meth_set_get_asn1_params` | 实现 EVP\_CIPHER\_meth\_set\_get\_asn1\_params：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x103a08](0x103a08.c) | `EVP_CIPHER_meth_set_ctrl` | 实现 EVP\_CIPHER\_meth\_set\_ctrl：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x103a10](0x103a10.c) | `EVP_CIPHER_meth_get_init` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x103a14](0x103a14.c) | `EVP_CIPHER_meth_get_do_cipher` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x103a18](0x103a18.c) | `EVP_CIPHER_meth_get_cleanup` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x103a1c](0x103a1c.c) | `EVP_CIPHER_meth_get_set_asn1_params` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x103a20](0x103a20.c) | `EVP_CIPHER_meth_get_get_asn1_params` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x103a24](0x103a24.c) | `EVP_CIPHER_meth_get_ctrl` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x103a28](0x103a28.c) | `EVP_MD_CTX_reset` | 实现 EVP\_MD\_CTX\_reset：清理、释放相关资源或注销对象；调用 EVP\_MD\_CTX\_test\_flags、CRYPTO\_clear\_free、EVP\_PKEY\_CTX\_free、ENGINE\_finish、OPENSSL\_cleanse，使用字符串 "crypto/evp/digest.c"，并访问全局量 LAB\_00103a50，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x103aa4](0x103aa4.c) | `EVP_MD_CTX_new` | 将调用转交给 CRYPTO\_zalloc。 | 已注释 | — |
| [0x103ab4](0x103ab4.c) | `EVP_MD_CTX_free` | 实现 EVP\_MD\_CTX\_free：清理、释放相关资源或注销对象；调用 EVP\_MD\_CTX\_reset、CRYPTO\_free。 | 已确认（静态）、重点复核 | — |
| [0x103ad0](0x103ad0.c) | `EVP_DigestInit_ex` | 实现 EVP\_DigestInit\_ex：初始化、分配或创建对象并建立所需关联；调用 EVP\_MD\_CTX\_clear\_flags、ERR\_put\_error、ENGINE\_finish、ENGINE\_get\_digest\_engine、ENGINE\_init，使用字符串 "crypto/evp/digest.c"，并访问全局量 LAB\_00103af6，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00103ba0） 按原厂 ELF（Thumb）反汇编至警告点：0x103ba0: 0xf3b96 ldr r3, \[r5, #0x10\]；0xf3ba0 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x103c40](0x103c40.c) | `EVP_DigestInit` | 实现 EVP\_DigestInit：初始化、分配或创建对象并建立所需关联；调用 EVP\_MD\_CTX\_reset、EVP\_DigestInit\_ex，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x103c58](0x103c58.c) | `EVP_DigestUpdate` | 实现 EVP\_DigestUpdate：设置、写入或发送数据；使用常量 0x00103c5a，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00103c5a） 按原厂 ELF（Thumb）反汇编至警告点：0x103c5a: 0xf3c58 ldr r3, \[r0, #0x14\]；0xf3c5a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x103c5c](0x103c5c.c) | `EVP_DigestFinal_ex` | 实现 EVP\_DigestFinal\_ex：处理相关业务逻辑；调用 OPENSSL\_die、EVP\_MD\_CTX\_set\_flags、OPENSSL\_cleanse，使用字符串 "assertion failed: ctx-&gt;digest-&gt;md\_size &lt;= EVP…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x103cac](0x103cac.c) | `EVP_DigestFinal` | 实现 EVP\_DigestFinal：处理相关业务逻辑；调用 EVP\_DigestFinal\_ex、EVP\_MD\_CTX\_reset，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x103cc0](0x103cc0.c) | `EVP_DigestFinalXOF` | 实现 EVP\_DigestFinalXOF：处理相关业务逻辑；调用 ERR\_put\_error、EVP\_MD\_CTX\_set\_flags、OPENSSL\_cleanse，使用字符串 "crypto/evp/digest.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x103d2c](0x103d2c.c) | `EVP_MD_CTX_copy_ex` | 实现 EVP\_MD\_CTX\_copy\_ex：复制、移动或整理数据；调用 ERR\_put\_error、ENGINE\_init、EVP\_MD\_CTX\_set\_flags、EVP\_MD\_CTX\_reset、EVP\_MD\_CTX\_clear\_flags，使用字符串 "crypto/evp/digest.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00103dcc） 按原厂 ELF（Thumb）反汇编至警告点：0x103dcc: 0xf3dbe ldr r3, \[r3, #0x1c\]；0xf3dcc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x103e50](0x103e50.c) | `EVP_MD_CTX_copy` | 实现 EVP\_MD\_CTX\_copy：复制、移动或整理数据；调用 EVP\_MD\_CTX\_reset、EVP\_MD\_CTX\_copy\_ex，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x103e68](0x103e68.c) | `EVP_Digest` | 实现 EVP\_Digest：处理相关业务逻辑；调用 EVP\_MD\_CTX\_new、EVP\_MD\_CTX\_set\_flags、EVP\_DigestInit\_ex、EVP\_DigestUpdate、EVP\_DigestFinal\_ex，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x103ec4](0x103ec4.c) | `EVP_MD_CTX_ctrl` | 实现 EVP\_MD\_CTX\_ctrl：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x103ee0](0x103ee0.c) | `FUN_00103ee0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x103f3c](0x103f3c.c) | `FUN_00103f3c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_encrypting、CRYPTO\_cbc128\_decrypt、CRYPTO\_cbc128\_encrypt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x103fd0](0x103fd0.c) | `FUN_00103fd0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_flags、EVP\_CIPHER\_CTX\_key\_length、FUN\_00062620，使用字符串 "crypto/evp/e\_aes.c"，并访问全局量 DAT\_001dc920，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x104188](0x104188.c) | `FUN_00104188` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_block\_size、EVP\_CIPHER\_CTX\_get\_cipher\_data，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1041c8](0x1041c8.c) | `FUN_001041c8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_iv\_noconst、CRYPTO\_ofb128\_encrypt、EVP\_CIPHER\_CTX\_set\_num，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x104218](0x104218.c) | `FUN_00104218` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_encrypting、CRYPTO\_cfb128\_encrypt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x104270](0x104270.c) | `FUN_00104270` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_test\_flags、EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_encrypting，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10438c](0x10438c.c) | `FUN_0010438c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_encrypting、CRYPTO\_cfb128\_8\_encrypt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1043e4](0x1043e4.c) | `FUN_001043e4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_buf\_noconst、CRYPTO\_ctr128\_encrypt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x104470](0x104470.c) | `FUN_00104470` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_key\_length、FUN\_00062620、FUN\_00062400、AES\_set\_decrypt\_key，操作全局量 DAT\_001dc920、LAB\_000626e0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x104944](0x104944.c) | `FUN_00104944` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、CRYPTO\_gcm128\_aad、CRYPTO\_gcm128\_decrypt、CRYPTO\_gcm128\_decrypt\_ctr32、CRYPTO\_gcm128\_encrypt，操作全局量 LAB\_00104a42，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x104b58](0x104b58.c) | `FUN_00104b58` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、memcpy、CRYPTO\_gcm128\_setiv、AES\_set\_encrypt\_key、CRYPTO\_gcm128\_init，操作全局量 DAT\_001dc920、LAB\_00063fa0\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x104c58](0x104c58.c) | `FUN_00104c58` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_encrypting、CRYPTO\_xts128\_encrypt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x104e74](0x104e74.c) | `FUN_00104e74` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting、EVP\_CIPHER\_CTX\_buf\_noconst、EVP\_CIPHER\_CTX\_iv\_noconst、CRYPTO\_ccm128\_setiv，操作全局量 LAB\_001050d2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10517c](0x10517c.c) | `FUN_0010517c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_key\_length、AES\_set\_encrypt\_key、CRYPTO\_ccm128\_init、FUN\_00062400，操作全局量 DAT\_001dc920、LAB\_00062680，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10550c](0x10550c.c) | `FUN_0010550c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting、CRYPTO\_ocb128\_decrypt、CRYPTO\_ocb128\_encrypt、CRYPTO\_ocb128\_aad，使用字符串 "crypto/evp/e\_aes.c"，并访问全局量 LAB\_001055ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x105788](0x105788.c) | `FUN_00105788` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、memcpy、CRYPTO\_ocb128\_setiv、EVP\_CIPHER\_CTX\_key\_length、AES\_set\_encrypt\_key，操作全局量 DAT\_001dc920、LAB\_00062680，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1058c8](0x1058c8.c) | `EVP_aes_128_cbc` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9b28 的值。 | 已注释 | — |
| [0x1058d4](0x1058d4.c) | `EVP_aes_128_ecb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9b5c 的值。 | 已注释 | — |
| [0x1058e0](0x1058e0.c) | `EVP_aes_128_ofb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9b90 的值。 | 已注释 | — |
| [0x1058ec](0x1058ec.c) | `EVP_aes_128_cfb128` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9bc4 的值。 | 已注释 | — |
| [0x1058f8](0x1058f8.c) | `EVP_aes_128_cfb1` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9bf8 的值。 | 已注释 | — |
| [0x105904](0x105904.c) | `EVP_aes_128_cfb8` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9c2c 的值。 | 已注释 | — |
| [0x105914](0x105914.c) | `EVP_aes_128_ctr` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9c60 的值。 | 已注释 | — |
| [0x105924](0x105924.c) | `EVP_aes_192_cbc` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9c94 的值。 | 已注释 | — |
| [0x105934](0x105934.c) | `EVP_aes_192_ecb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9cc8 的值。 | 已注释 | — |
| [0x105944](0x105944.c) | `EVP_aes_192_ofb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9cfc 的值。 | 已注释 | — |
| [0x105954](0x105954.c) | `EVP_aes_192_cfb128` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9d30 的值。 | 已注释 | — |
| [0x105964](0x105964.c) | `EVP_aes_192_cfb1` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9d64 的值。 | 已注释 | — |
| [0x105974](0x105974.c) | `EVP_aes_192_cfb8` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9d98 的值。 | 已注释 | — |
| [0x105984](0x105984.c) | `EVP_aes_192_ctr` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9dcc 的值。 | 已注释 | — |
| [0x105994](0x105994.c) | `EVP_aes_256_cbc` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9e00 的值。 | 已注释 | — |
| [0x1059a4](0x1059a4.c) | `EVP_aes_256_ecb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9e34 的值。 | 已注释 | — |
| [0x1059b4](0x1059b4.c) | `EVP_aes_256_ofb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9e68 的值。 | 已注释 | — |
| [0x1059c4](0x1059c4.c) | `EVP_aes_256_cfb128` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9e9c 的值。 | 已注释 | — |
| [0x1059d4](0x1059d4.c) | `EVP_aes_256_cfb1` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9ed0 的值。 | 已注释 | — |
| [0x1059e4](0x1059e4.c) | `EVP_aes_256_cfb8` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9f04 的值。 | 已注释 | — |
| [0x1059f4](0x1059f4.c) | `EVP_aes_256_ctr` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9f38 的值。 | 已注释 | — |
| [0x105a04](0x105a04.c) | `EVP_aes_128_gcm` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9f6c 的值。 | 已注释 | — |
| [0x105a14](0x105a14.c) | `EVP_aes_192_gcm` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9fa0 的值。 | 已注释 | — |
| [0x105a24](0x105a24.c) | `EVP_aes_256_gcm` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001c9fd4 的值。 | 已注释 | — |
| [0x105a34](0x105a34.c) | `EVP_aes_128_xts` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca008 的值。 | 已注释 | — |
| [0x105a44](0x105a44.c) | `EVP_aes_256_xts` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca03c 的值。 | 已注释 | — |
| [0x105a54](0x105a54.c) | `EVP_aes_128_ccm` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca070 的值。 | 已注释 | — |
| [0x105a64](0x105a64.c) | `EVP_aes_192_ccm` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca0a4 的值。 | 已注释 | — |
| [0x105a74](0x105a74.c) | `EVP_aes_256_ccm` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca0d8 的值。 | 已注释 | — |
| [0x105a84](0x105a84.c) | `EVP_aes_128_wrap` | 返回表达式 &amp;DAT\_001ca10c 的值。 | 已注释 | — |
| [0x105a94](0x105a94.c) | `EVP_aes_192_wrap` | 返回表达式 &amp;DAT\_001ca140 的值。 | 已注释 | — |
| [0x105aa4](0x105aa4.c) | `EVP_aes_256_wrap` | 返回表达式 &amp;DAT\_001ca174 的值。 | 已注释 | — |
| [0x105ab4](0x105ab4.c) | `EVP_aes_128_wrap_pad` | 返回表达式 &amp;DAT\_001ca1a8 的值。 | 已注释 | — |
| [0x105ac4](0x105ac4.c) | `EVP_aes_192_wrap_pad` | 返回表达式 &amp;DAT\_001ca1dc 的值。 | 已注释 | — |
| [0x105ad4](0x105ad4.c) | `EVP_aes_256_wrap_pad` | 返回表达式 &amp;DAT\_001ca210 的值。 | 已注释 | — |
| [0x105ae4](0x105ae4.c) | `EVP_aes_128_ocb` | 返回表达式 &amp;DAT\_001ca244 的值。 | 已注释 | — |
| [0x105af4](0x105af4.c) | `EVP_aes_192_ocb` | 返回表达式 &amp;DAT\_001ca278 的值。 | 已注释 | — |
| [0x105b04](0x105b04.c) | `EVP_aes_256_ocb` | 返回表达式 &amp;DAT\_001ca2ac 的值。 | 已注释 | — |
| [0x105b14](0x105b14.c) | `EVP_aes_128_cbc_hmac_sha1` | 实现 EVP\_aes\_128\_cbc\_hmac\_sha1：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x105b18](0x105b18.c) | `EVP_aes_256_cbc_hmac_sha1` | 实现 EVP\_aes\_256\_cbc\_hmac\_sha1：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x105b1c](0x105b1c.c) | `EVP_aes_128_cbc_hmac_sha256` | 直接返回常量 0。 | 已注释 | — |
| [0x105b20](0x105b20.c) | `EVP_aes_256_cbc_hmac_sha256` | 直接返回常量 0。 | 已注释 | — |
| [0x105b24](0x105b24.c) | `FUN_00105b24` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting、FUN\_00064c68，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x105b6c](0x105b6c.c) | `FUN_00105b6c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_flags、EVP\_CIPHER\_CTX\_key\_length、EVP\_CIPHER\_CTX\_get\_cipher\_data、FUN\_00065cc0，使用字符串 "crypto/evp/e\_aria.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x105bf0](0x105bf0.c) | `FUN_00105bf0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_encrypting、CRYPTO\_cfb128\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x105ce4](0x105ce4.c) | `FUN_00105ce4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst、CRYPTO\_ofb128\_encrypt、EVP\_CIPHER\_CTX\_set\_num，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x105dd4](0x105dd4.c) | `FUN_00105dd4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_test\_flags、EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_encrypting，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x105e8c](0x105e8c.c) | `FUN_00105e8c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_encrypting、CRYPTO\_cfb128\_8\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x105f80](0x105f80.c) | `FUN_00105f80` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_buf\_noconst、CRYPTO\_ctr128\_encrypt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x106768](0x106768.c) | `FUN_00106768` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting、EVP\_CIPHER\_CTX\_buf\_noconst、EVP\_CIPHER\_CTX\_iv\_noconst、CRYPTO\_ccm128\_setiv，操作全局量 LAB\_001069c6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x106a70](0x106a70.c) | `FUN_00106a70` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_key\_length、FUN\_00065298、CRYPTO\_ccm128\_init、ERR\_put\_error，使用字符串 "crypto/evp/e\_aria.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x106b1c](0x106b1c.c) | `FUN_00106b1c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_encrypting、CRYPTO\_cbc128\_decrypt、CRYPTO\_cbc128\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x106c18](0x106c18.c) | `FUN_00106c18` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting、FUN\_00064c68，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x106c60](0x106c60.c) | `FUN_00106c60` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting、FUN\_00064c68，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x106ca8](0x106ca8.c) | `EVP_aria_128_cbc` | 返回表达式 &amp;DAT\_001d833c 的值。 | 已注释 | — |
| [0x106cb4](0x106cb4.c) | `EVP_aria_128_cfb128` | 返回表达式 &amp;DAT\_001d8370 的值。 | 已注释 | — |
| [0x106cc0](0x106cc0.c) | `EVP_aria_128_ofb` | 返回表达式 &amp;DAT\_001d83a4 的值。 | 已注释 | — |
| [0x106ccc](0x106ccc.c) | `EVP_aria_128_ecb` | 返回表达式 &amp;DAT\_001d83d8 的值。 | 已注释 | — |
| [0x106cd8](0x106cd8.c) | `EVP_aria_192_cbc` | 返回表达式 &amp;DAT\_001d840c 的值。 | 已注释 | — |
| [0x106ce4](0x106ce4.c) | `EVP_aria_192_cfb128` | 返回表达式 &amp;DAT\_001d8440 的值。 | 已注释 | — |
| [0x106cf4](0x106cf4.c) | `EVP_aria_192_ofb` | 返回表达式 &amp;DAT\_001d8474 的值。 | 已注释 | — |
| [0x106d04](0x106d04.c) | `EVP_aria_192_ecb` | 返回表达式 &amp;DAT\_001d84a8 的值。 | 已注释 | — |
| [0x106d14](0x106d14.c) | `EVP_aria_256_cbc` | 返回表达式 &amp;DAT\_001d84dc 的值。 | 已注释 | — |
| [0x106d24](0x106d24.c) | `EVP_aria_256_cfb128` | 返回表达式 &amp;DAT\_001d8510 的值。 | 已注释 | — |
| [0x106d34](0x106d34.c) | `EVP_aria_256_ofb` | 返回表达式 &amp;DAT\_001d8544 的值。 | 已注释 | — |
| [0x106d44](0x106d44.c) | `EVP_aria_256_ecb` | 返回表达式 &amp;DAT\_001d8578 的值。 | 已注释 | — |
| [0x106d54](0x106d54.c) | `EVP_aria_128_cfb1` | 返回表达式 &amp;DAT\_001ca2e0 的值。 | 已注释 | — |
| [0x106d60](0x106d60.c) | `EVP_aria_192_cfb1` | 返回表达式 &amp;DAT\_001ca314 的值。 | 已注释 | — |
| [0x106d6c](0x106d6c.c) | `EVP_aria_256_cfb1` | 返回表达式 &amp;DAT\_001ca348 的值。 | 已注释 | — |
| [0x106d78](0x106d78.c) | `EVP_aria_128_cfb8` | 返回表达式 &amp;DAT\_001ca37c 的值。 | 已注释 | — |
| [0x106d84](0x106d84.c) | `EVP_aria_192_cfb8` | 返回表达式 &amp;DAT\_001ca3b0 的值。 | 已注释 | — |
| [0x106d90](0x106d90.c) | `EVP_aria_256_cfb8` | 返回表达式 &amp;DAT\_001ca3e4 的值。 | 已注释 | — |
| [0x106da0](0x106da0.c) | `EVP_aria_128_ctr` | 返回表达式 &amp;DAT\_001ca418 的值。 | 已注释 | — |
| [0x106db0](0x106db0.c) | `EVP_aria_192_ctr` | 返回表达式 &amp;DAT\_001ca44c 的值。 | 已注释 | — |
| [0x106dc0](0x106dc0.c) | `EVP_aria_256_ctr` | 返回表达式 &amp;DAT\_001ca480 的值。 | 已注释 | — |
| [0x106dd0](0x106dd0.c) | `EVP_aria_128_gcm` | 返回表达式 &amp;DAT\_001ca4b4 的值。 | 已注释 | — |
| [0x106de0](0x106de0.c) | `EVP_aria_192_gcm` | 返回表达式 &amp;DAT\_001ca4e8 的值。 | 已注释 | — |
| [0x106df0](0x106df0.c) | `EVP_aria_256_gcm` | 返回表达式 &amp;DAT\_001ca51c 的值。 | 已注释 | — |
| [0x106e00](0x106e00.c) | `EVP_aria_128_ccm` | 返回表达式 &amp;DAT\_001ca550 的值。 | 已注释 | — |
| [0x106e10](0x106e10.c) | `EVP_aria_192_ccm` | 返回表达式 &amp;DAT\_001ca584 的值。 | 已注释 | — |
| [0x106e20](0x106e20.c) | `EVP_aria_256_ccm` | 返回表达式 &amp;DAT\_001ca5b8 的值。 | 已注释 | — |
| [0x106ed4](0x106ed4.c) | `FUN_00106ed4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_key\_length、BF\_set\_key，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x107038](0x107038.c) | `FUN_00107038` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting、BF\_ecb\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x107080](0x107080.c) | `EVP_bf_cbc` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001d85ac 的值。 | 已注释 | — |
| [0x10708c](0x10708c.c) | `EVP_bf_cfb64` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001d85e0 的值。 | 已注释 | — |
| [0x107098](0x107098.c) | `EVP_bf_ofb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001d8614 的值。 | 已注释 | — |
| [0x1070a4](0x1070a4.c) | `EVP_bf_ecb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001d8648 的值。 | 已注释 | — |
| [0x1070b0](0x1070b0.c) | `FUN_001070b0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_encrypting、CRYPTO\_cbc128\_decrypt、CRYPTO\_cbc128\_encrypt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x107144](0x107144.c) | `FUN_00107144` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_block\_size、EVP\_CIPHER\_CTX\_get\_cipher\_data，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x107184](0x107184.c) | `FUN_00107184` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_iv\_noconst、CRYPTO\_ofb128\_encrypt、EVP\_CIPHER\_CTX\_set\_num，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1071d4](0x1071d4.c) | `FUN_001071d4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_encrypting、CRYPTO\_cfb128\_encrypt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10722c](0x10722c.c) | `FUN_0010722c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_test\_flags、EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_encrypting，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x107348](0x107348.c) | `FUN_00107348` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_encrypting、CRYPTO\_cfb128\_8\_encrypt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1073a0](0x1073a0.c) | `FUN_001073a0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_buf\_noconst、CRYPTO\_ctr128\_encrypt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10742c](0x10742c.c) | `FUN_0010742c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_key\_length、Camellia\_set\_key、ERR\_put\_error、EVP\_CIPHER\_CTX\_cipher，使用字符串 "crypto/evp/e\_camellia.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1074e0](0x1074e0.c) | `EVP_camellia_128_cbc` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca5ec 的值。 | 已注释 | — |
| [0x1074ec](0x1074ec.c) | `EVP_camellia_128_ecb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca620 的值。 | 已注释 | — |
| [0x1074f8](0x1074f8.c) | `EVP_camellia_128_ofb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca654 的值。 | 已注释 | — |
| [0x107504](0x107504.c) | `EVP_camellia_128_cfb128` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca688 的值。 | 已注释 | — |
| [0x107510](0x107510.c) | `EVP_camellia_128_cfb1` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca6bc 的值。 | 已注释 | — |
| [0x10751c](0x10751c.c) | `EVP_camellia_128_cfb8` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca6f0 的值。 | 已注释 | — |
| [0x10752c](0x10752c.c) | `EVP_camellia_128_ctr` | 返回表达式 &amp;DAT\_001ca724 的值。 | 已注释 | — |
| [0x10753c](0x10753c.c) | `EVP_camellia_192_cbc` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca758 的值。 | 已注释 | — |
| [0x10754c](0x10754c.c) | `EVP_camellia_192_ecb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca78c 的值。 | 已注释 | — |
| [0x10755c](0x10755c.c) | `EVP_camellia_192_ofb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca7c0 的值。 | 已注释 | — |
| [0x10756c](0x10756c.c) | `EVP_camellia_192_cfb128` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca7f4 的值。 | 已注释 | — |
| [0x10757c](0x10757c.c) | `EVP_camellia_192_cfb1` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca828 的值。 | 已注释 | — |
| [0x10758c](0x10758c.c) | `EVP_camellia_192_cfb8` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca85c 的值。 | 已注释 | — |
| [0x10759c](0x10759c.c) | `EVP_camellia_192_ctr` | 返回表达式 &amp;DAT\_001ca890 的值。 | 已注释 | — |
| [0x1075ac](0x1075ac.c) | `EVP_camellia_256_cbc` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca8c4 的值。 | 已注释 | — |
| [0x1075bc](0x1075bc.c) | `EVP_camellia_256_ecb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca8f8 的值。 | 已注释 | — |
| [0x1075cc](0x1075cc.c) | `EVP_camellia_256_ofb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca92c 的值。 | 已注释 | — |
| [0x1075dc](0x1075dc.c) | `EVP_camellia_256_cfb128` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca960 的值。 | 已注释 | — |
| [0x1075ec](0x1075ec.c) | `EVP_camellia_256_cfb1` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca994 的值。 | 已注释 | — |
| [0x1075fc](0x1075fc.c) | `EVP_camellia_256_cfb8` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001ca9c8 的值。 | 已注释 | — |
| [0x10760c](0x10760c.c) | `EVP_camellia_256_ctr` | 返回表达式 &amp;DAT\_001ca9fc 的值。 | 已注释 | — |
| [0x1076c0](0x1076c0.c) | `FUN_001076c0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_key\_length、CAST\_set\_key，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x107824](0x107824.c) | `FUN_00107824` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting、CAST\_ecb\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10786c](0x10786c.c) | `EVP_cast5_cbc` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001d867c 的值。 | 已注释 | — |
| [0x107878](0x107878.c) | `EVP_cast5_cfb64` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001d86b0 的值。 | 已注释 | — |
| [0x107884](0x107884.c) | `EVP_cast5_ofb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001d86e4 的值。 | 已注释 | — |
| [0x107890](0x107890.c) | `EVP_cast5_ecb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001d8718 的值。 | 已注释 | — |
| [0x1078a0](0x1078a0.c) | `FUN_001078a0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1079bc](0x1079bc.c) | `FUN_001079bc` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN\_00099d40，操作全局量 LAB\_00107a28、LAB\_00107a70，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x107d44](0x107d44.c) | `FUN_00107d44` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00130160、CRYPTO\_zalloc、CRYPTO\_memdup、ERR\_put\_error、memcpy，使用字符串 "crypto/evp/e\_chacha20\_poly1305.c"，并访问全局量 LAB\_00107e52，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x107f00](0x107f00.c) | `FUN_00107f00` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00130160、OPENSSL\_cleanse，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x107f18](0x107f18.c) | `FUN_00107f18` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00099d40、FUN\_00130164、memset、FUN\_001301b4、OPENSSL\_cleanse，操作全局量 DAT\_00197e48、LAB\_001087a0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1087f8](0x1087f8.c) | `FUN_001087f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN\_001078a0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x108930](0x108930.c) | `EVP_chacha20` | 返回表达式 &amp;DAT\_001caa30 的值。 | 已注释 | — |
| [0x10893c](0x10893c.c) | `EVP_chacha20_poly1305` | 实现 EVP\_chacha20\_poly1305：处理相关业务逻辑；调用 FUN\_00130160，操作全局量 DAT\_001dc020、DAT\_001dc000，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x108b18](0x108b18.c) | `FUN_00108b18` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting、DES\_ecb\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x108b60](0x108b60.c) | `FUN_00108b60` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_encrypting、DES\_cfb\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x108dd0](0x108dd0.c) | `EVP_des_cbc` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001d874c 的值。 | 已注释 | — |
| [0x108ddc](0x108ddc.c) | `EVP_des_cfb64` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001d8780 的值。 | 已注释 | — |
| [0x108de8](0x108de8.c) | `EVP_des_ofb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001d87b4 的值。 | 已注释 | — |
| [0x108df4](0x108df4.c) | `EVP_des_ecb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001d87e8 的值。 | 已注释 | — |
| [0x108e00](0x108e00.c) | `EVP_des_cfb1` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001d881c 的值。 | 已注释 | — |
| [0x108e0c](0x108e0c.c) | `EVP_des_cfb8` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001d8850 的值。 | 已注释 | — |
| [0x108e1c](0x108e1c.c) | `FUN_00108e1c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_encrypting、DES\_ede3\_cbc\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x108f04](0x108f04.c) | `FUN_00108f04` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、DES\_set\_key\_unchecked，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x108f38](0x108f38.c) | `FUN_00108f38` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x109174](0x109174.c) | `FUN_00109174` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting、DES\_ecb3\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1091e0](0x1091e0.c) | `FUN_001091e0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_test\_flags、EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_encrypting、DES\_ede3\_cfb\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1092a4](0x1092a4.c) | `FUN_001092a4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_encrypting、DES\_ede3\_cfb\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x109396](0x109396.c) | `FUN_00109396` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_key\_length、RAND\_priv\_bytes、DES\_set\_odd\_parity，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1093e8](0x1093e8.c) | `FUN_001093e8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_encrypting、DES\_ede3\_cbc\_encrypt，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10967c](0x10967c.c) | `EVP_des_ede_cbc` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001caa64 的值。 | 已注释 | — |
| [0x109688](0x109688.c) | `EVP_des_ede_cfb64` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001caa98 的值。 | 已注释 | — |
| [0x109694](0x109694.c) | `EVP_des_ede_ofb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001caacc 的值。 | 已注释 | — |
| [0x1096a0](0x1096a0.c) | `EVP_des_ede_ecb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001cab00 的值。 | 已注释 | — |
| [0x1096ac](0x1096ac.c) | `EVP_des_ede3_cbc` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001cab34 的值。 | 已注释 | — |
| [0x1096b8](0x1096b8.c) | `EVP_des_ede3_cfb64` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001cab68 的值。 | 已注释 | — |
| [0x1096c8](0x1096c8.c) | `EVP_des_ede3_ofb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001cab9c 的值。 | 已注释 | — |
| [0x1096d8](0x1096d8.c) | `EVP_des_ede3_ecb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001cabd0 的值。 | 已注释 | — |
| [0x1096e8](0x1096e8.c) | `EVP_des_ede3_cfb1` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001cac04 的值。 | 已注释 | — |
| [0x1096f8](0x1096f8.c) | `EVP_des_ede3_cfb8` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001cac38 的值。 | 已注释 | — |
| [0x109708](0x109708.c) | `EVP_des_ede` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001cab00 的值。 | 已注释 | — |
| [0x109714](0x109714.c) | `EVP_des_ede3` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001cabd0 的值。 | 已注释 | — |
| [0x109724](0x109724.c) | `EVP_des_ede3_wrap` | 返回表达式 &amp;DAT\_001cac6c 的值。 | 已注释 | — |
| [0x10991c](0x10991c.c) | `FUN_0010991c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data、IDEA\_ecb\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x109958](0x109958.c) | `FUN_00109958` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_flags、IDEA\_set\_encrypt\_key、EVP\_CIPHER\_CTX\_get\_cipher\_data、IDEA\_set\_decrypt\_key，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1099c0](0x1099c0.c) | `EVP_idea_cbc` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001d8884 的值。 | 已注释 | — |
| [0x1099cc](0x1099cc.c) | `EVP_idea_cfb64` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001d88b8 的值。 | 已注释 | — |
| [0x1099d8](0x1099d8.c) | `EVP_idea_ofb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001d88ec 的值。 | 已注释 | — |
| [0x1099e4](0x1099e4.c) | `EVP_idea_ecb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001d8920 的值。 | 已注释 | — |
| [0x109a0c](0x109a0c.c) | `EVP_enc_null` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001caca0 的值。 | 已注释 | — |
| [0x109ba8](0x109ba8.c) | `FUN_00109ba8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_key\_length、RC2\_set\_key，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x109d20](0x109d20.c) | `FUN_00109d20` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting、RC2\_ecb\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x109dc0](0x109dc0.c) | `FUN_00109dc0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_ctrl、EVP\_CIPHER\_CTX\_iv\_length、EVP\_CIPHER\_CTX\_original\_iv、ASN1\_TYPE\_set\_int\_octetstring，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x109e14](0x109e14.c) | `EVP_rc2_cbc` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001cacd4 的值。 | 已注释 | — |
| [0x109e20](0x109e20.c) | `EVP_rc2_cfb64` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001cad08 的值。 | 已注释 | — |
| [0x109e2c](0x109e2c.c) | `EVP_rc2_ofb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001cad3c 的值。 | 已注释 | — |
| [0x109e38](0x109e38.c) | `EVP_rc2_ecb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001cad70 的值。 | 已注释 | — |
| [0x109e44](0x109e44.c) | `EVP_rc2_64_cbc` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001cada4 的值。 | 已注释 | — |
| [0x109e50](0x109e50.c) | `EVP_rc2_40_cbc` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001cadd8 的值。 | 已注释 | — |
| [0x109e60](0x109e60.c) | `FUN_00109e60` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、RC4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x109e7c](0x109e7c.c) | `FUN_00109e7c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_key\_length、RC4\_set\_key，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x109e9c](0x109e9c.c) | `EVP_rc4` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001cae0c 的值。 | 已注释 | — |
| [0x109ea8](0x109ea8.c) | `EVP_rc4_40` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001cae40 的值。 | 已注释 | — |
| [0x109eb4](0x109eb4.c) | `FUN_00109eb4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting、memcpy、MD5\_Update、MD5\_Init，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10a048](0x10a048.c) | `FUN_0010a048` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting、RC4、MD5\_Update、MD5\_Final，操作全局量 LAB\_0010a0d2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10a174](0x10a174.c) | `FUN_0010a174` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_key\_length、RC4\_set\_key、MD5\_Init、memcpy，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10a1c0](0x10a1c0.c) | `EVP_rc4_hmac_md5` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001dc034 的值。 | 已注释 | — |
| [0x10a270](0x10a270.c) | `FUN_0010a270` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、SEED\_set\_key，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10a408](0x10a408.c) | `FUN_0010a408` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_encrypting、SEED\_ecb\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10a450](0x10a450.c) | `EVP_seed_cbc` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001cae74 的值。 | 已注释 | — |
| [0x10a45c](0x10a45c.c) | `EVP_seed_cfb128` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001caea8 的值。 | 已注释 | — |
| [0x10a468](0x10a468.c) | `EVP_seed_ofb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001caedc 的值。 | 已注释 | — |
| [0x10a474](0x10a474.c) | `EVP_seed_ecb` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001caf10 的值。 | 已注释 | — |
| [0x10a480](0x10a480.c) | `FUN_0010a480` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、FUN\_0014bc58，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10a6c8](0x10a6c8.c) | `FUN_0010a6c8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_num、EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_buf\_noconst、CRYPTO\_ctr128\_encrypt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10a730](0x10a730.c) | `FUN_0010a730` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_encrypting、CRYPTO\_cbc128\_decrypt、CRYPTO\_cbc128\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10a844](0x10a844.c) | `EVP_sm4_cbc` | 返回表达式 &amp;DAT\_001caf44 的值。 | 已注释 | — |
| [0x10a850](0x10a850.c) | `EVP_sm4_cfb128` | 返回表达式 &amp;DAT\_001caf78 的值。 | 已注释 | — |
| [0x10a85c](0x10a85c.c) | `EVP_sm4_ofb` | 返回表达式 &amp;DAT\_001cafac 的值。 | 已注释 | — |
| [0x10a868](0x10a868.c) | `EVP_sm4_ecb` | 返回表达式 &amp;DAT\_001cafe0 的值。 | 已注释 | — |
| [0x10a874](0x10a874.c) | `EVP_sm4_ctr` | 返回表达式 &amp;DAT\_001cb014 的值。 | 已注释 | — |
| [0x10a880](0x10a880.c) | `FUN_0010a880` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、EVP\_CIPHER\_CTX\_iv\_noconst、EVP\_CIPHER\_CTX\_encrypting、DES\_xcbc\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10a960](0x10a960.c) | `FUN_0010a960` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_get\_cipher\_data、DES\_set\_key\_unchecked，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10a9a4](0x10a9a4.c) | `EVP_desx_cbc` | 返回表达式 (EVP\_CIPHER \*)&amp;DAT\_001d8954 的值。 | 已注释 | — |
| [0x10a9b0](0x10a9b0.c) | `FUN_0010a9b0` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10aa90](0x10aa90.c) | `FUN_0010aa90` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00198000、DAT\_00198080，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10abc0](0x10abc0.c) | `EVP_ENCODE_CTX_new` | 将调用转交给 CRYPTO\_zalloc。 | 已注释 | — |
| [0x10abd0](0x10abd0.c) | `EVP_ENCODE_CTX_free` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x10abe0](0x10abe0.c) | `EVP_ENCODE_CTX_copy` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x10abec](0x10abec.c) | `EVP_ENCODE_CTX_num` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x10abf0](0x10abf0.c) | `FUN_0010abf0` | 将 param\_2 写入 param\_1 偏移 0x5c 处的字段。 | 已注释 | — |
| [0x10abf4](0x10abf4.c) | `EVP_EncodeInit` | 实现 EVP\_EncodeInit：转换、编码或序列化数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x10ac10](0x10ac10.c) | `EVP_EncodeUpdate` | 实现 EVP\_EncodeUpdate：设置、写入或发送数据；调用 OPENSSL\_die、memcpy、FUN\_0010a9b0，使用字符串 "assertion failed: ctx-&gt;length &lt;= (int)sizeof(…"，并访问全局量 LAB\_0010ac7a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10ad3c](0x10ad3c.c) | `EVP_EncodeFinal` | 实现 EVP\_EncodeFinal：转换、编码或序列化数据；调用 FUN\_0010a9b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10ad74](0x10ad74.c) | `EVP_EncodeBlock` | 将一块字节数据编码为 Base64 文本。 | 已注释 | — |
| [0x10ad88](0x10ad88.c) | `EVP_DecodeInit` | 实现 EVP\_DecodeInit：解析输入并执行相应处理流程；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x10ad98](0x10ad98.c) | `EVP_DecodeUpdate` | 实现 EVP\_DecodeUpdate：设置、写入或发送数据；调用 FUN\_0010aa90，操作全局量 DAT\_00198080、DAT\_00198000，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10b044](0x10b044.c) | `EVP_DecodeBlock` | 将一块 Base64 文本解码为字节数据。 | 已注释 | — |
| [0x10b058](0x10b058.c) | `EVP_DecodeFinal` | 实现 EVP\_DecodeFinal：解析输入并执行相应处理流程；调用 FUN\_0010aa90，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10b084](0x10b084.c) | `FUN_0010b084` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CONF\_imodule\_get\_value、NCONF\_get\_section、ERR\_put\_error、OPENSSL\_sk\_num、OPENSSL\_sk\_value，使用字符串 "crypto/evp/evp\_cnf.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10b180](0x10b180.c) | `EVP_add_alg_module` | 将调用转交给 CONF\_module\_add。 | 已注释 | — |
| [0x10b198](0x10b198.c) | `EVP_CIPHER_CTX_reset` | 实现 EVP\_CIPHER\_CTX\_reset：清理、释放相关资源或注销对象；调用 OPENSSL\_cleanse、CRYPTO\_free、ENGINE\_finish、memset，操作全局量 LAB\_0010b1b4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10b1e4](0x10b1e4.c) | `EVP_CIPHER_CTX_new` | 实现 EVP\_CIPHER\_CTX\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc，使用字符串 "crypto/evp/evp\_enc.c"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10b1f4](0x10b1f4.c) | `EVP_CIPHER_CTX_free` | 实现 EVP\_CIPHER\_CTX\_free：清理、释放相关资源或注销对象；调用 EVP\_CIPHER\_CTX\_reset、CRYPTO\_free。 | 已确认（静态）、重点复核 | — |
| [0x10b210](0x10b210.c) | `FUN_0010b210` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10b238](0x10b238.c) | `EVP_EncryptUpdate` | 实现 EVP\_EncryptUpdate：转换、编码或序列化数据；调用 EVP\_CIPHER\_CTX\_test\_flags、FUN\_0010b210、OPENSSL\_die、memcpy、ERR\_put\_error，使用字符串 "assertion failed: bl &lt;= (int)sizeof(ctx-&gt;buf)"，并访问全局量 LAB\_0010b3be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10b3e0](0x10b3e0.c) | `EVP_EncryptFinal_ex` | 实现 EVP\_EncryptFinal\_ex：转换、编码或序列化数据；调用 OPENSSL\_die、ERR\_put\_error、memset，使用字符串 "assertion failed: b &lt;= sizeof(ctx-&gt;buf)"，并访问全局量 LAB\_0010b460，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10b4a4](0x10b4a4.c) | `EVP_EncryptFinal` | 实现 EVP\_EncryptFinal：转换、编码或序列化数据；调用 OPENSSL\_die、ERR\_put\_error、memset，使用字符串 "assertion failed: b &lt;= sizeof(ctx-&gt;buf)"，并访问全局量 LAB\_0010b460，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10b4a8](0x10b4a8.c) | `EVP_DecryptUpdate` | 实现 EVP\_DecryptUpdate：设置、写入或发送数据；调用 EVP\_CIPHER\_CTX\_test\_flags、EVP\_EncryptUpdate、OPENSSL\_die、FUN\_0010b210、memcpy，使用字符串 "assertion failed: b &lt;= sizeof(ctx-&gt;final)"，并访问全局量 LAB\_0010b5a2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10b618](0x10b618.c) | `EVP_CipherUpdate` | 实现 EVP\_CipherUpdate：设置、写入或发送数据；调用 EVP\_DecryptUpdate、EVP\_EncryptUpdate，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10b630](0x10b630.c) | `EVP_DecryptFinal_ex` | 实现 EVP\_DecryptFinal\_ex：处理相关业务逻辑；调用 ERR\_put\_error、OPENSSL\_die，使用字符串 "crypto/evp/evp\_enc.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10b82c](0x10b82c.c) | `EVP_CipherFinal_ex` | 实现 EVP\_CipherFinal\_ex：处理相关业务逻辑；调用 EVP\_DecryptFinal\_ex、EVP\_EncryptFinal\_ex，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10b838](0x10b838.c) | `EVP_DecryptFinal` | 实现 EVP\_DecryptFinal：处理相关业务逻辑；调用 ERR\_put\_error、OPENSSL\_die，使用字符串 "crypto/evp/evp\_enc.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10b83c](0x10b83c.c) | `EVP_CipherFinal` | 实现 EVP\_CipherFinal：处理相关业务逻辑；调用 EVP\_DecryptFinal、EVP\_EncryptFinal，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10b848](0x10b848.c) | `EVP_CIPHER_CTX_set_padding` | 实现 EVP\_CIPHER\_CTX\_set\_padding：设置、写入或发送数据；根据条件分支处理，使用常量 0x100、0xfffffeff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10b860](0x10b860.c) | `EVP_CIPHER_CTX_ctrl` | 实现 EVP\_CIPHER\_CTX\_ctrl：处理相关业务逻辑；调用 ERR\_put\_error，使用字符串 "crypto/evp/evp\_enc.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10b8cc](0x10b8cc.c) | `EVP_CipherInit_ex` | 实现 EVP\_CipherInit\_ex：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error、EVP\_CIPHER\_CTX\_reset、ENGINE\_get\_cipher\_engine、CRYPTO\_zalloc、ENGINE\_init，使用字符串 "crypto/evp/evp\_enc.c"，并访问全局量 LAB\_0010b9e0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x10bba8](0x10bba8.c) | `EVP_CipherInit` | 实现 EVP\_CipherInit：初始化、分配或创建对象并建立所需关联；调用 EVP\_CIPHER\_CTX\_reset、EVP\_CipherInit\_ex，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10bbd4](0x10bbd4.c) | `EVP_EncryptInit` | 调用 EVP\_CipherInit 并返回其结果。 | 已注释 | — |
| [0x10bbe4](0x10bbe4.c) | `EVP_DecryptInit` | 调用 EVP\_CipherInit 并返回其结果。 | 已注释 | — |
| [0x10bbf4](0x10bbf4.c) | `EVP_EncryptInit_ex` | 调用 EVP\_CipherInit\_ex 并返回其结果。 | 已注释 | — |
| [0x10bc08](0x10bc08.c) | `EVP_DecryptInit_ex` | 调用 EVP\_CipherInit\_ex 并返回其结果。 | 已注释 | — |
| [0x10bc1c](0x10bc1c.c) | `EVP_CIPHER_CTX_set_key_length` | 实现 EVP\_CIPHER\_CTX\_set\_key\_length：检查条件或比较数据并返回判断结果；调用 EVP\_CIPHER\_CTX\_ctrl、ERR\_put\_error，使用字符串 "crypto/evp/evp\_enc.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10bc6c](0x10bc6c.c) | `EVP_CIPHER_CTX_rand_key` | 实现 EVP\_CIPHER\_CTX\_rand\_key：处理相关业务逻辑；调用 EVP\_CIPHER\_CTX\_ctrl、RAND\_priv\_bytes，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10bc94](0x10bc94.c) | `EVP_CIPHER_CTX_copy` | 实现 EVP\_CIPHER\_CTX\_copy：复制、移动或整理数据；调用 ERR\_put\_error、ENGINE\_init、EVP\_CIPHER\_CTX\_reset、memcpy、CRYPTO\_malloc，使用字符串 "crypto/evp/evp\_enc.c"，并访问全局量 LAB\_0010bcce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10bd84](0x10bd84.c) | `ERR_load_EVP_strings` | 实现 ERR\_load\_EVP\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001cb048、DAT\_001cb358，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10bdb4](0x10bdb4.c) | `EVP_set_pw_prompt` | 实现 EVP\_set\_pw\_prompt：设置、写入或发送数据；调用 strncpy，操作全局量 DAT\_001ddfa8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10bde0](0x10bde0.c) | `EVP_get_pw_prompt` | 实现 EVP\_get\_pw\_prompt：查询、读取或获取所需数据；操作全局量 DAT\_001ddfa8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10bdf4](0x10bdf4.c) | `EVP_read_pw_string_min` | 实现 EVP\_read\_pw\_string\_min：查询、读取或获取所需数据；调用 UI\_new、UI\_add\_input\_string、UI\_add\_verify\_string、UI\_process、OPENSSL\_cleanse，操作全局量 DAT\_001ddfa8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10be98](0x10be98.c) | `EVP_read_pw_string` | 调用 EVP\_read\_pw\_string\_min 并返回其结果。 | 已注释 | — |
| [0x10beb0](0x10beb0.c) | `EVP_BytesToKey` | 实现 EVP\_BytesToKey：处理相关业务逻辑；调用 EVP\_CIPHER\_key\_length、EVP\_CIPHER\_iv\_length、OPENSSL\_die、EVP\_MD\_CTX\_new、EVP\_DigestInit\_ex，使用字符串 "assertion failed: nkey &lt;= EVP\_MAX\_KEY\_LENGTH"，并访问全局量 LAB\_0010bf6e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10c054](0x10c054.c) | `EVP_CIPHER_block_size` | 实现 EVP\_CIPHER\_block\_size：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c058](0x10c058.c) | `EVP_CIPHER_CTX_block_size` | 实现 EVP\_CIPHER\_CTX\_block\_size：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c060](0x10c060.c) | `EVP_CIPHER_impl_ctx_size` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x10c064](0x10c064.c) | `EVP_Cipher` | 实现 EVP\_Cipher：处理相关业务逻辑；使用常量 0x0010c070，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0010c070） 按原厂 ELF（Thumb）反汇编至警告点：0x10c070: 0xfc068 ldr r4, \[r4, #0x18\]；0xfc06a mov ip, r4；0xfc070 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x10c074](0x10c074.c) | `EVP_CIPHER_CTX_cipher` | 实现 EVP\_CIPHER\_CTX\_cipher：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c078](0x10c078.c) | `EVP_CIPHER_CTX_encrypting` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x10c07c](0x10c07c.c) | `EVP_CIPHER_flags` | 实现 EVP\_CIPHER\_flags：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c080](0x10c080.c) | `EVP_CIPHER_CTX_get_app_data` | 实现 EVP\_CIPHER\_CTX\_get\_app\_data：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c084](0x10c084.c) | `EVP_CIPHER_CTX_set_app_data` | 实现 EVP\_CIPHER\_CTX\_set\_app\_data：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x10c088](0x10c088.c) | `EVP_CIPHER_CTX_get_cipher_data` | 读取并返回 param\_1 偏移 0x60 处的字段。 | 已注释 | — |
| [0x10c08c](0x10c08c.c) | `EVP_CIPHER_CTX_set_cipher_data` | 实现 EVP\_CIPHER\_CTX\_set\_cipher\_data：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c094](0x10c094.c) | `EVP_CIPHER_iv_length` | 实现 EVP\_CIPHER\_iv\_length：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c098](0x10c098.c) | `EVP_CIPHER_CTX_iv_length` | 实现 EVP\_CIPHER\_CTX\_iv\_length：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c0a0](0x10c0a0.c) | `EVP_CIPHER_get_asn1_iv` | 实现 EVP\_CIPHER\_get\_asn1\_iv：查询、读取或获取所需数据；调用 EVP\_CIPHER\_CTX\_iv\_length、OPENSSL\_die、ASN1\_TYPE\_get\_octetstring、memcpy，使用字符串 "assertion failed: l &lt;= sizeof(c-&gt;iv)"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c0f8](0x10c0f8.c) | `EVP_CIPHER_asn1_to_param` | 实现 EVP\_CIPHER\_asn1\_to\_param：处理相关业务逻辑；调用 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_flags、EVP\_CIPHER\_get\_asn1\_iv、ERR\_put\_error，使用字符串 "crypto/evp/evp\_lib.c"，并访问全局量 LAB\_0010c122，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10c198](0x10c198.c) | `EVP_CIPHER_set_asn1_iv` | 实现 EVP\_CIPHER\_set\_asn1\_iv：设置、写入或发送数据；调用 EVP\_CIPHER\_CTX\_iv\_length、OPENSSL\_die、ASN1\_TYPE\_set\_octetstring，使用字符串 "assertion failed: j &lt;= sizeof(c-&gt;iv)"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c1d4](0x10c1d4.c) | `EVP_CIPHER_CTX_original_iv` | 返回表达式 param\_1 + 0x10 的值。 | 已注释 | — |
| [0x10c1d8](0x10c1d8.c) | `EVP_CIPHER_CTX_iv` | 返回表达式 param\_1 + 0x20 的值。 | 已注释 | — |
| [0x10c1dc](0x10c1dc.c) | `EVP_CIPHER_CTX_iv_noconst` | 返回表达式 param\_1 + 0x20 的值。 | 已注释 | — |
| [0x10c1e0](0x10c1e0.c) | `EVP_CIPHER_CTX_buf_noconst` | 返回表达式 param\_1 + 0x30 的值。 | 已注释 | — |
| [0x10c1e4](0x10c1e4.c) | `EVP_CIPHER_CTX_num` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x10c1e8](0x10c1e8.c) | `EVP_CIPHER_CTX_set_num` | 将 param\_2 写入 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x10c1ec](0x10c1ec.c) | `EVP_CIPHER_key_length` | 实现 EVP\_CIPHER\_key\_length：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c1f0](0x10c1f0.c) | `EVP_CIPHER_CTX_key_length` | 实现 EVP\_CIPHER\_CTX\_key\_length：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c1f4](0x10c1f4.c) | `EVP_CIPHER_nid` | 实现 EVP\_CIPHER\_nid：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c1f8](0x10c1f8.c) | `EVP_CIPHER_type` | 实现 EVP\_CIPHER\_type：处理相关业务逻辑；调用 EVP\_CIPHER\_nid、OBJ\_nid2obj、OBJ\_get0\_data、ASN1\_OBJECT\_free，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c2cc](0x10c2cc.c) | `EVP_CIPHER_CTX_nid` | 实现 EVP\_CIPHER\_CTX\_nid：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c2d4](0x10c2d4.c) | `EVP_CIPHER_param_to_asn1` | 实现 EVP\_CIPHER\_param\_to\_asn1：处理相关业务逻辑；调用 EVP\_CIPHER\_CTX\_cipher、EVP\_CIPHER\_flags、EVP\_CIPHER\_CTX\_nid、ASN1\_TYPE\_set、EVP\_CIPHER\_set\_asn1\_iv，使用字符串 "crypto/evp/evp\_lib.c"，并访问全局量 LAB\_0010c2fe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10c38c](0x10c38c.c) | `EVP_MD_block_size` | 实现 EVP\_MD\_block\_size：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c390](0x10c390.c) | `EVP_MD_type` | 实现 EVP\_MD\_type：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c394](0x10c394.c) | `EVP_MD_pkey_type` | 实现 EVP\_MD\_pkey\_type：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c398](0x10c398.c) | `EVP_MD_size` | 实现 EVP\_MD\_size：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error，使用字符串 "crypto/evp/evp\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c3c4](0x10c3c4.c) | `EVP_MD_flags` | 实现 EVP\_MD\_flags：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c3c8](0x10c3c8.c) | `EVP_MD_meth_new` | 实现 EVP\_MD\_meth\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc，使用字符串 "crypto/evp/evp\_lib.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10c3ec](0x10c3ec.c) | `EVP_MD_meth_dup` | 实现 EVP\_MD\_meth\_dup：处理相关业务逻辑；调用 EVP\_MD\_meth\_new，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10c42c](0x10c42c.c) | `EVP_MD_meth_free` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x10c43c](0x10c43c.c) | `EVP_MD_meth_set_input_blocksize` | 实现 EVP\_MD\_meth\_set\_input\_blocksize：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c444](0x10c444.c) | `EVP_MD_meth_set_result_size` | 实现 EVP\_MD\_meth\_set\_result\_size：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c44c](0x10c44c.c) | `EVP_MD_meth_set_app_datasize` | 实现 EVP\_MD\_meth\_set\_app\_datasize：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c454](0x10c454.c) | `EVP_MD_meth_set_flags` | 实现 EVP\_MD\_meth\_set\_flags：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c45c](0x10c45c.c) | `EVP_MD_meth_set_init` | 实现 EVP\_MD\_meth\_set\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c464](0x10c464.c) | `EVP_MD_meth_set_update` | 实现 EVP\_MD\_meth\_set\_update：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c46c](0x10c46c.c) | `EVP_MD_meth_set_final` | 实现 EVP\_MD\_meth\_set\_final：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c474](0x10c474.c) | `EVP_MD_meth_set_copy` | 实现 EVP\_MD\_meth\_set\_copy：复制、移动或整理数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c47c](0x10c47c.c) | `EVP_MD_meth_set_cleanup` | 实现 EVP\_MD\_meth\_set\_cleanup：清理、释放相关资源或注销对象；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c484](0x10c484.c) | `EVP_MD_meth_set_ctrl` | 实现 EVP\_MD\_meth\_set\_ctrl：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c48c](0x10c48c.c) | `EVP_MD_meth_get_input_blocksize` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x10c490](0x10c490.c) | `EVP_MD_meth_get_result_size` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x10c494](0x10c494.c) | `EVP_MD_meth_get_app_datasize` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x10c498](0x10c498.c) | `EVP_MD_meth_get_flags` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x10c49c](0x10c49c.c) | `EVP_MD_meth_get_init` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x10c4a0](0x10c4a0.c) | `EVP_MD_meth_get_update` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x10c4a4](0x10c4a4.c) | `EVP_MD_meth_get_final` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x10c4a8](0x10c4a8.c) | `EVP_MD_meth_get_copy` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x10c4ac](0x10c4ac.c) | `EVP_MD_meth_get_cleanup` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x10c4b0](0x10c4b0.c) | `EVP_MD_meth_get_ctrl` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x10c4b4](0x10c4b4.c) | `EVP_MD_CTX_md` | 实现 EVP\_MD\_CTX\_md：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c4bc](0x10c4bc.c) | `EVP_MD_CTX_pkey_ctx` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x10c4c0](0x10c4c0.c) | `EVP_MD_CTX_md_data` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x10c4c4](0x10c4c4.c) | `EVP_MD_CTX_update_fn` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x10c4c8](0x10c4c8.c) | `EVP_MD_CTX_set_update_fn` | 将 param\_2 写入 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x10c4cc](0x10c4cc.c) | `EVP_MD_CTX_set_flags` | 实现 EVP\_MD\_CTX\_set\_flags：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x10c4d4](0x10c4d4.c) | `EVP_MD_CTX_clear_flags` | 实现 EVP\_MD\_CTX\_clear\_flags：清理、释放相关资源或注销对象；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x10c4e0](0x10c4e0.c) | `EVP_MD_CTX_test_flags` | 实现 EVP\_MD\_CTX\_test\_flags：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c4e8](0x10c4e8.c) | `EVP_MD_CTX_set_pkey_ctx` | 实现 EVP\_MD\_CTX\_set\_pkey\_ctx：设置、写入或发送数据；调用 EVP\_MD\_CTX\_test\_flags、EVP\_PKEY\_CTX\_free、EVP\_MD\_CTX\_clear\_flags、EVP\_MD\_CTX\_set\_flags，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10c524](0x10c524.c) | `EVP_CIPHER_CTX_set_flags` | 实现 EVP\_CIPHER\_CTX\_set\_flags：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x10c52c](0x10c52c.c) | `EVP_CIPHER_CTX_clear_flags` | 实现 EVP\_CIPHER\_CTX\_clear\_flags：清理、释放相关资源或注销对象；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x10c538](0x10c538.c) | `EVP_CIPHER_CTX_test_flags` | 实现 EVP\_CIPHER\_CTX\_test\_flags：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c580](0x10c580.c) | `EVP_PBE_alg_add_type` | 实现 EVP\_PBE\_alg\_add\_type：设置、写入或发送数据；调用 OPENSSL\_sk\_new、CRYPTO\_malloc、OPENSSL\_sk\_push、CRYPTO\_free、ERR\_put\_error，使用字符串 "crypto/evp/evp\_pbe.c"，并访问全局量 DAT\_001ddff8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10c624](0x10c624.c) | `EVP_PBE_alg_add` | 实现 EVP\_PBE\_alg\_add：设置、写入或发送数据；调用 EVP\_CIPHER\_nid、EVP\_MD\_type、EVP\_PBE\_alg\_add\_type，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c65c](0x10c65c.c) | `EVP_PBE_find` | 实现 EVP\_PBE\_find：查询、读取或获取所需数据；调用 OPENSSL\_sk\_find、OPENSSL\_sk\_value、OBJ\_bsearch\_，操作全局量 DAT\_001ddff8、LAB\_0010c686，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c6d4](0x10c6d4.c) | `EVP_PBE_CipherInit` | 实现 EVP\_PBE\_CipherInit：初始化、分配或创建对象并建立所需关联；调用 OBJ\_obj2nid、EVP\_PBE\_find、ERR\_put\_error、OPENSSL\_strlcpy、i2t\_ASN1\_OBJECT，使用字符串 "crypto/evp/evp\_pbe.c"，并访问全局量 DAT\_00199070，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10c818](0x10c818.c) | `EVP_PBE_cleanup` | 实现 EVP\_PBE\_cleanup：清理、释放相关资源或注销对象；调用 OPENSSL\_sk\_pop\_free，操作全局量 DAT\_001ddff8、LAB\_0010c570\_1。 | 已确认（静态）、重点复核 | — |
| [0x10c838](0x10c838.c) | `EVP_PBE_get` | 实现 EVP\_PBE\_get：查询、读取或获取所需数据；操作全局量 DAT\_001d8988、DAT\_001d898c，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c868](0x10c868.c) | `EVP_PKCS82PKEY` | 实现 EVP\_PKCS82PKEY：处理相关业务逻辑；调用 PKCS8\_pkey\_get0、EVP\_PKEY\_new、OBJ\_obj2nid、EVP\_PKEY\_set\_type、ERR\_put\_error，使用字符串 "crypto/evp/evp\_pkey.c"，并访问全局量 DAT\_00199070，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10c938](0x10c938.c) | `EVP_PKEY2PKCS8` | 实现 EVP\_PKEY2PKCS8：处理相关业务逻辑；调用 PKCS8\_PRIV\_KEY\_INFO\_new、ERR\_put\_error、PKCS8\_PRIV\_KEY\_INFO\_free，使用字符串 "crypto/evp/evp\_pkey.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c9c4](0x10c9c4.c) | `EVP_PKEY_get_attr_count` | 调用 X509at\_get\_attr\_count 并返回其结果。 | 已注释 | — |
| [0x10c9cc](0x10c9cc.c) | `EVP_PKEY_get_attr_by_NID` | 调用 X509at\_get\_attr\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x10c9d4](0x10c9d4.c) | `EVP_PKEY_get_attr_by_OBJ` | 调用 X509at\_get\_attr\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x10c9dc](0x10c9dc.c) | `EVP_PKEY_get_attr` | 调用 X509at\_get\_attr 并返回其结果。 | 已注释 | — |
| [0x10c9e4](0x10c9e4.c) | `EVP_PKEY_delete_attr` | 调用 X509at\_delete\_attr 并返回其结果。 | 已注释 | — |
| [0x10c9ec](0x10c9ec.c) | `EVP_PKEY_add1_attr` | 实现 EVP\_PKEY\_add1\_attr：设置、写入或发送数据；调用 X509at\_add1\_attr，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10c9fc](0x10c9fc.c) | `EVP_PKEY_add1_attr_by_OBJ` | 实现 EVP\_PKEY\_add1\_attr\_by\_OBJ：设置、写入或发送数据；调用 X509at\_add1\_attr\_by\_OBJ，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10ca14](0x10ca14.c) | `EVP_PKEY_add1_attr_by_NID` | 实现 EVP\_PKEY\_add1\_attr\_by\_NID：设置、写入或发送数据；调用 X509at\_add1\_attr\_by\_NID，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10ca2c](0x10ca2c.c) | `EVP_PKEY_add1_attr_by_txt` | 实现 EVP\_PKEY\_add1\_attr\_by\_txt：设置、写入或发送数据；调用 X509at\_add1\_attr\_by\_txt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10ca44](0x10ca44.c) | `FUN_0010ca44` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、MD4\_Final。 | 已确认（静态）、重点复核 | — |
| [0x10ca58](0x10ca58.c) | `FUN_0010ca58` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、MD4\_Update。 | 已确认（静态）、重点复核 | — |
| [0x10ca80](0x10ca80.c) | `EVP_md4` | 返回表达式 (EVP\_MD \*)&amp;DAT\_001cb588 的值。 | 已注释 | — |
| [0x10ca8c](0x10ca8c.c) | `FUN_0010ca8c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、MD5\_Final。 | 已确认（静态）、重点复核 | — |
| [0x10caa0](0x10caa0.c) | `FUN_0010caa0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、MD5\_Update。 | 已确认（静态）、重点复核 | — |
| [0x10cac8](0x10cac8.c) | `EVP_md5` | 返回表达式 (EVP\_MD \*)&amp;DAT\_001cb5b8 的值。 | 已注释 | — |
| [0x10cad4](0x10cad4.c) | `FUN_0010cad4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、MD5\_Update、SHA1\_Update，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10cafc](0x10cafc.c) | `FUN_0010cafc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、MD5\_Final、SHA1\_Final，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10cc94](0x10cc94.c) | `EVP_md5_sha1` | 返回表达式 &amp;DAT\_001cb5e8 的值。 | 已注释 | — |
| [0x10cca0](0x10cca0.c) | `FUN_0010cca0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、MDC2\_Final。 | 已确认（静态）、重点复核 | — |
| [0x10ccb4](0x10ccb4.c) | `FUN_0010ccb4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、MDC2\_Update。 | 已确认（静态）、重点复核 | — |
| [0x10ccdc](0x10ccdc.c) | `EVP_mdc2` | 返回表达式 &amp;DAT\_001cb618 的值。 | 已注释 | — |
| [0x10ccf4](0x10ccf4.c) | `EVP_md_null` | 返回表达式 (EVP\_MD \*)&amp;DAT\_001cb648 的值。 | 已注释 | — |
| [0x10cd00](0x10cd00.c) | `FUN_0010cd00` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、RIPEMD160\_Final。 | 已确认（静态）、重点复核 | — |
| [0x10cd14](0x10cd14.c) | `FUN_0010cd14` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、RIPEMD160\_Update。 | 已确认（静态）、重点复核 | — |
| [0x10cd3c](0x10cd3c.c) | `EVP_ripemd160` | 返回表达式 (EVP\_MD \*)&amp;DAT\_001cb678 的值。 | 已注释 | — |
| [0x10cd60](0x10cd60.c) | `FUN_0010cd60` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、SHA1\_Final。 | 已确认（静态）、重点复核 | — |
| [0x10cd74](0x10cd74.c) | `FUN_0010cd74` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、SHA1\_Init。 | 已确认（静态）、重点复核 | — |
| [0x10cd84](0x10cd84.c) | `FUN_0010cd84` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、SHA224\_Final。 | 已确认（静态）、重点复核 | — |
| [0x10cd98](0x10cd98.c) | `FUN_0010cd98` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、SHA224\_Update。 | 已确认（静态）、重点复核 | — |
| [0x10cdc0](0x10cdc0.c) | `FUN_0010cdc0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、SHA256\_Final。 | 已确认（静态）、重点复核 | — |
| [0x10cdd4](0x10cdd4.c) | `FUN_0010cdd4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、SHA256\_Update。 | 已确认（静态）、重点复核 | — |
| [0x10cdfc](0x10cdfc.c) | `FUN_0010cdfc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、SHA512\_Final。 | 已确认（静态）、重点复核 | — |
| [0x10ce10](0x10ce10.c) | `FUN_0010ce10` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、SHA512\_Update。 | 已确认（静态）、重点复核 | — |
| [0x10ce48](0x10ce48.c) | `FUN_0010ce48` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、SHA384\_Final。 | 已确认（静态）、重点复核 | — |
| [0x10ce5c](0x10ce5c.c) | `FUN_0010ce5c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、SHA384\_Update。 | 已确认（静态）、重点复核 | — |
| [0x10cf50](0x10cf50.c) | `EVP_sha1` | 返回表达式 (EVP\_MD \*)&amp;DAT\_001cb6a8 的值。 | 已注释 | — |
| [0x10cf5c](0x10cf5c.c) | `EVP_sha224` | 返回表达式 (EVP\_MD \*)&amp;DAT\_001cb6d8 的值。 | 已注释 | — |
| [0x10cf68](0x10cf68.c) | `EVP_sha256` | 返回表达式 (EVP\_MD \*)&amp;DAT\_001cb708 的值。 | 已注释 | — |
| [0x10cf74](0x10cf74.c) | `EVP_sha512_224` | 返回表达式 &amp;DAT\_001cb738 的值。 | 已注释 | — |
| [0x10cf80](0x10cf80.c) | `EVP_sha512_256` | 返回表达式 &amp;DAT\_001cb768 的值。 | 已注释 | — |
| [0x10cf8c](0x10cf8c.c) | `EVP_sha384` | 返回表达式 (EVP\_MD \*)&amp;DAT\_001cb798 的值。 | 已注释 | — |
| [0x10cf98](0x10cf98.c) | `EVP_sha512` | 返回表达式 (EVP\_MD \*)&amp;DAT\_001cb7c8 的值。 | 已注释 | — |
| [0x10cfb8](0x10cfb8.c) | `FUN_0010cfb8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10cff4](0x10cff4.c) | `FUN_0010cff4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10d030](0x10d030.c) | `FUN_0010d030` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN\_00141240、FUN\_00141400，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10d134](0x10d134.c) | `EVP_sha3_224` | 返回表达式 &amp;DAT\_001cb7f8 的值。 | 已注释 | — |
| [0x10d140](0x10d140.c) | `EVP_sha3_256` | 返回表达式 &amp;DAT\_001cb828 的值。 | 已注释 | — |
| [0x10d14c](0x10d14c.c) | `EVP_sha3_384` | 返回表达式 &amp;DAT\_001cb858 的值。 | 已注释 | — |
| [0x10d158](0x10d158.c) | `EVP_sha3_512` | 返回表达式 &amp;DAT\_001cb888 的值。 | 已注释 | — |
| [0x10d164](0x10d164.c) | `EVP_shake128` | 返回表达式 &amp;DAT\_001cb8b8 的值。 | 已注释 | — |
| [0x10d170](0x10d170.c) | `EVP_shake256` | 返回表达式 &amp;DAT\_001cb8e8 的值。 | 已注释 | — |
| [0x10d17c](0x10d17c.c) | `FUN_0010d17c` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_put\_error，使用字符串 "crypto/evp/m\_sigver.c"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10d1a0](0x10d1a0.c) | `EVP_DigestSignInit` | 实现 EVP\_DigestSignInit：初始化、分配或创建对象并建立所需关联；调用 EVP\_PKEY\_CTX\_new、EVP\_PKEY\_get\_default\_digest\_nid、OBJ\_nid2sn、EVP\_get\_digestbyname、ERR\_put\_error，使用字符串 "crypto/evp/m\_sigver.c"，并访问全局量 LAB\_0010d1be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10d298](0x10d298.c) | `EVP_DigestVerifyInit` | 实现 EVP\_DigestVerifyInit：检查条件或比较数据并返回判断结果；调用 EVP\_PKEY\_CTX\_new、EVP\_PKEY\_get\_default\_digest\_nid、OBJ\_nid2sn、EVP\_get\_digestbyname、ERR\_put\_error，使用字符串 "crypto/evp/m\_sigver.c"，并访问全局量 LAB\_0010d2b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10d390](0x10d390.c) | `EVP_DigestSignFinal` | 实现 EVP\_DigestSignFinal：转换、编码或序列化数据；调用 EVP\_MD\_size、EVP\_PKEY\_sign、EVP\_DigestFinal\_ex、EVP\_MD\_CTX\_new、EVP\_MD\_CTX\_copy\_ex，操作全局量 LAB\_0010d450、LAB\_0010d416，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10d4f0](0x10d4f0.c) | `EVP_DigestSign` | 实现 EVP\_DigestSign：转换、编码或序列化数据；调用 EVP\_DigestUpdate、EVP\_DigestSignFinal，根据条件分支处理，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0010d506） 按原厂 ELF（Thumb）反汇编至警告点：0x10d506: 0xfd4fc ldr r6, \[r6, #0x6c\]；0xfd500 mov ip, r6；0xfd506 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x10d530](0x10d530.c) | `EVP_DigestVerifyFinal` | 实现 EVP\_DigestVerifyFinal：检查条件或比较数据并返回判断结果；调用 EVP\_DigestFinal\_ex、EVP\_MD\_CTX\_new、EVP\_MD\_CTX\_copy\_ex、EVP\_MD\_CTX\_free、EVP\_PKEY\_verify，操作全局量 LAB\_0010d59a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10d5f8](0x10d5f8.c) | `EVP_DigestVerify` | 实现 EVP\_DigestVerify：检查条件或比较数据并返回判断结果；调用 EVP\_DigestUpdate、EVP\_DigestVerifyFinal，根据条件分支处理，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0010d60e） 按原厂 ELF（Thumb）反汇编至警告点：0x10d60e: 0xfd604 ldr r6, \[r6, #0x70\]；0xfd608 mov ip, r6；0xfd60e bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x10d638](0x10d638.c) | `FUN_0010d638` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、WHIRLPOOL\_Final。 | 已确认（静态）、重点复核 | — |
| [0x10d64c](0x10d64c.c) | `FUN_0010d64c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、WHIRLPOOL\_Update。 | 已确认（静态）、重点复核 | — |
| [0x10d674](0x10d674.c) | `EVP_whirlpool` | 返回表达式 (EVP\_MD \*)&amp;DAT\_001cb918 的值。 | 已注释 | — |
| [0x10d6c8](0x10d6c8.c) | `EVP_add_cipher` | 实现 EVP\_add\_cipher：设置、写入或发送数据；调用 OBJ\_nid2sn、OBJ\_NAME\_add、OBJ\_nid2ln，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10d6f8](0x10d6f8.c) | `EVP_add_digest` | 实现 EVP\_add\_digest：设置、写入或发送数据；调用 OBJ\_nid2sn、OBJ\_NAME\_add、OBJ\_nid2ln，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10d758](0x10d758.c) | `EVP_get_cipherbyname` | 实现 EVP\_get\_cipherbyname：查询、读取或获取所需数据；调用 OPENSSL\_init\_crypto、OBJ\_NAME\_get，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10d778](0x10d778.c) | `EVP_get_digestbyname` | 实现 EVP\_get\_digestbyname：查询、读取或获取所需数据；调用 OPENSSL\_init\_crypto、OBJ\_NAME\_get，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10d798](0x10d798.c) | `FUN_0010d798` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ\_NAME\_cleanup、EVP\_PBE\_cleanup、OBJ\_sigid\_free、OPENSSL\_sk\_pop\_free，操作全局量 DAT\_001ddffc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10d7c0](0x10d7c0.c) | `EVP_CIPHER_do_all` | 实现 EVP\_CIPHER\_do\_all：处理相关业务逻辑；调用 OPENSSL\_init\_crypto、OBJ\_NAME\_do\_all，操作全局量 LAB\_0010d680\_1。 | 已确认（静态）、重点复核 | — |
| [0x10d7ec](0x10d7ec.c) | `EVP_CIPHER_do_all_sorted` | 实现 EVP\_CIPHER\_do\_all\_sorted：处理相关业务逻辑；调用 OPENSSL\_init\_crypto、OBJ\_NAME\_do\_all\_sorted，操作全局量 LAB\_0010d680\_1。 | 已确认（静态）、重点复核 | — |
| [0x10d818](0x10d818.c) | `EVP_MD_do_all` | 实现 EVP\_MD\_do\_all：处理相关业务逻辑；调用 OPENSSL\_init\_crypto、OBJ\_NAME\_do\_all，操作全局量 LAB\_0010d6a4\_1。 | 已确认（静态）、重点复核 | — |
| [0x10d844](0x10d844.c) | `EVP_MD_do_all_sorted` | 实现 EVP\_MD\_do\_all\_sorted：处理相关业务逻辑；调用 OPENSSL\_init\_crypto、OBJ\_NAME\_do\_all\_sorted，操作全局量 LAB\_0010d6a4\_1。 | 已确认（静态）、重点复核 | — |
| [0x10d870](0x10d870.c) | `PKCS5_PBE_add` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10d874](0x10d874.c) | `PKCS5_PBE_keyivgen` | 实现 PKCS5\_PBE\_keyivgen：处理相关业务逻辑；调用 ERR\_put\_error、ASN1\_TYPE\_unpack\_sequence、ASN1\_INTEGER\_get、strlen、EVP\_MD\_CTX\_new，使用字符串 "crypto/evp/p5\_crpt.c"，并访问全局量 LAB\_0010d8f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10da68](0x10da68.c) | `PKCS5_PBKDF2_HMAC` | 实现 PKCS5\_PBKDF2\_HMAC：处理相关业务逻辑；调用 EVP\_MD\_size、HMAC\_CTX\_new、strlen、HMAC\_Init\_ex、HMAC\_CTX\_free，操作全局量 LAB\_0010ddc8、LAB\_0010dd94，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10de04](0x10de04.c) | `PKCS5_PBKDF2_HMAC_SHA1` | 实现 PKCS5\_PBKDF2\_HMAC\_SHA1：处理相关业务逻辑；调用 EVP\_sha1、PKCS5\_PBKDF2\_HMAC。 | 已确认（静态）、重点复核 | — |
| [0x10de38](0x10de38.c) | `PKCS5_v2_PBE_keyivgen` | 实现 PKCS5\_v2\_PBE\_keyivgen：处理相关业务逻辑；调用 ASN1\_TYPE\_unpack\_sequence、ERR\_put\_error、PBE2PARAM\_free、OBJ\_obj2nid、EVP\_PBE\_find，使用字符串 "crypto/evp/p5\_crpt2.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10df64](0x10df64.c) | `FUN_0010df64` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_cipher、ERR\_put\_error、EVP\_CIPHER\_CTX\_key\_length、OPENSSL\_die、ASN1\_TYPE\_unpack\_sequence，使用字符串 "crypto/evp/p5\_crpt2.c"，并访问全局量 LAB\_0010e058，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10e10c](0x10e10c.c) | `EVP_PKEY_decrypt_old` | 实现 EVP\_PKEY\_decrypt\_old：处理相关业务逻辑；调用 EVP\_PKEY\_id、EVP\_PKEY\_get0\_RSA、RSA\_private\_decrypt、ERR\_put\_error，使用字符串 "crypto/evp/p\_dec.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e158](0x10e158.c) | `EVP_PKEY_encrypt_old` | 实现 EVP\_PKEY\_encrypt\_old：转换、编码或序列化数据；调用 EVP\_PKEY\_id、EVP\_PKEY\_get0\_RSA、RSA\_public\_encrypt、ERR\_put\_error，使用字符串 "crypto/evp/p\_enc.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e1a4](0x10e1a4.c) | `EVP_PKEY_bits` | 实现 EVP\_PKEY\_bits：处理相关业务逻辑；根据条件分支处理，使用常量 0x0010e1ae，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0010e1ae） 按原厂 ELF（Thumb）反汇编至警告点：0x10e1ae: 0xfe1aa ldr r3, \[r3, #0x34\]；0xfe1ae bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x10e1b4](0x10e1b4.c) | `EVP_PKEY_security_bits` | 实现 EVP\_PKEY\_security\_bits：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0x0010e1be，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0010e1be） 按原厂 ELF（Thumb）反汇编至警告点：0x10e1be: 0xfe1ba ldr r3, \[r3, #0x38\]；0xfe1be bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x10e1c8](0x10e1c8.c) | `EVP_PKEY_size` | 实现 EVP\_PKEY\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x0010e1d2，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0010e1d2） 按原厂 ELF（Thumb）反汇编至警告点：0x10e1d2: 0xfe1ce ldr r3, \[r3, #0x30\]；0xfe1d2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x10e1d8](0x10e1d8.c) | `EVP_PKEY_save_parameters` | 实现 EVP\_PKEY\_save\_parameters：设置、写入或发送数据；根据条件分支处理，使用常量 0x198，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e1f8](0x10e1f8.c) | `EVP_PKEY_missing_parameters` | 实现 EVP\_PKEY\_missing\_parameters：处理相关业务逻辑；根据条件分支处理，使用常量 0x0010e200，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0010e200） 按原厂 ELF（Thumb）反汇编至警告点：0x10e200: 0xfe1fc ldr r3, \[r3, #0x44\]；0xfe200 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x10e208](0x10e208.c) | `EVP_PKEY_cmp_parameters` | 实现 EVP\_PKEY\_cmp\_parameters：处理相关业务逻辑；根据条件分支处理，使用常量 0x0010e21e，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0010e21e） 按原厂 ELF（Thumb）反汇编至警告点：0x10e21e: 0xfe216 ldr r3, \[r3, #0x4c\]；0xfe21e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x10e230](0x10e230.c) | `EVP_PKEY_cmp` | 实现 EVP\_PKEY\_cmp：处理相关业务逻辑；根据条件分支处理，使用常量 0x0010e25a，返回处理结果，反编译提示：通过 pEVar2 + 0x4c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0010e25a） 按原厂 ELF（Thumb）反汇编至警告点：0x10e25a: 0xfe24e ldr r3, \[r3, #0x1c\]；0xfe25a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x10e268](0x10e268.c) | `EVP_PKEY_new` | 实现 EVP\_PKEY\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error、DataMemoryBarrier、CRYPTO\_THREAD\_lock\_new、CRYPTO\_free，使用字符串 "crypto/evp/p\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e2d8](0x10e2d8.c) | `EVP_PKEY_up_ref` | 实现 EVP\_PKEY\_up\_ref：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e2f4](0x10e2f4.c) | `EVP_PKEY_get_raw_private_key` | 实现 EVP\_PKEY\_get\_raw\_private\_key：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/evp/p\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10e348](0x10e348.c) | `EVP_PKEY_get_raw_public_key` | 实现 EVP\_PKEY\_get\_raw\_public\_key：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/evp/p\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10e39c](0x10e39c.c) | `EVP_PKEY_set_type` | 实现 EVP\_PKEY\_set\_type：设置、写入或发送数据；调用 EVP\_PKEY\_asn1\_find、ENGINE\_finish、ERR\_put\_error，使用字符串 "crypto/evp/p\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e43c](0x10e43c.c) | `EVP_PKEY_copy_parameters` | 实现 EVP\_PKEY\_copy\_parameters：复制、移动或整理数据；调用 EVP\_PKEY\_set\_type、EVP\_PKEY\_missing\_parameters、ERR\_put\_error、EVP\_PKEY\_cmp\_parameters，使用字符串 "crypto/evp/p\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0010e472） 按原厂 ELF（Thumb）反汇编至警告点：0x10e472: 0xfe464 ldr r3, \[r3, #0x48\]；0xfe472 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x10e4e8](0x10e4e8.c) | `EVP_PKEY_set_type_str` | 实现 EVP\_PKEY\_set\_type\_str：设置、写入或发送数据；调用 ENGINE\_finish、EVP\_PKEY\_asn1\_find、EVP\_PKEY\_asn1\_find\_str、ERR\_put\_error，使用字符串 "crypto/evp/p\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e590](0x10e590.c) | `EVP_PKEY_set1_engine` | 实现 EVP\_PKEY\_set1\_engine：设置、写入或发送数据；调用 ENGINE\_init、ERR\_put\_error、ENGINE\_get\_pkey\_meth、ENGINE\_finish，使用字符串 "crypto/evp/p\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e600](0x10e600.c) | `EVP_PKEY_assign` | 实现 EVP\_PKEY\_assign：设置、写入或发送数据；调用 EVP\_PKEY\_set\_type，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e620](0x10e620.c) | `EVP_PKEY_get0` | 实现 EVP\_PKEY\_get0：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e624](0x10e624.c) | `EVP_PKEY_get0_hmac` | 实现 EVP\_PKEY\_get0\_hmac：查询、读取或获取所需数据；调用 EVP\_PKEY\_get0、ERR\_put\_error，使用字符串 "crypto/evp/p\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10e660](0x10e660.c) | `EVP_PKEY_get0_poly1305` | 实现 EVP\_PKEY\_get0\_poly1305：查询、读取或获取所需数据；调用 EVP\_PKEY\_get0、ERR\_put\_error，使用字符串 "crypto/evp/p\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10e69c](0x10e69c.c) | `EVP_PKEY_get0_siphash` | 实现 EVP\_PKEY\_get0\_siphash：查询、读取或获取所需数据；调用 EVP\_PKEY\_get0、ERR\_put\_error，使用字符串 "crypto/evp/p\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10e6d8](0x10e6d8.c) | `EVP_PKEY_set1_RSA` | 实现 EVP\_PKEY\_set1\_RSA：设置、写入或发送数据；调用 EVP\_PKEY\_assign、RSA\_up\_ref，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e6f8](0x10e6f8.c) | `EVP_PKEY_get0_RSA` | 实现 EVP\_PKEY\_get0\_RSA：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/evp/p\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10e728](0x10e728.c) | `EVP_PKEY_get1_RSA` | 实现 EVP\_PKEY\_get1\_RSA：查询、读取或获取所需数据；调用 EVP\_PKEY\_get0\_RSA、RSA\_up\_ref，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e73c](0x10e73c.c) | `EVP_PKEY_set1_DSA` | 实现 EVP\_PKEY\_set1\_DSA：设置、写入或发送数据；调用 EVP\_PKEY\_assign、DSA\_up\_ref，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e75c](0x10e75c.c) | `EVP_PKEY_get0_DSA` | 实现 EVP\_PKEY\_get0\_DSA：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/evp/p\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10e78c](0x10e78c.c) | `EVP_PKEY_get1_DSA` | 实现 EVP\_PKEY\_get1\_DSA：查询、读取或获取所需数据；调用 EVP\_PKEY\_get0\_DSA、DSA\_up\_ref，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e7a0](0x10e7a0.c) | `EVP_PKEY_set1_EC_KEY` | 实现 EVP\_PKEY\_set1\_EC\_KEY：设置、写入或发送数据；调用 EVP\_PKEY\_assign、EC\_KEY\_up\_ref，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e7c0](0x10e7c0.c) | `EVP_PKEY_get0_EC_KEY` | 实现 EVP\_PKEY\_get0\_EC\_KEY：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/evp/p\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10e7f0](0x10e7f0.c) | `EVP_PKEY_get1_EC_KEY` | 实现 EVP\_PKEY\_get1\_EC\_KEY：查询、读取或获取所需数据；调用 EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_up\_ref，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e804](0x10e804.c) | `EVP_PKEY_set1_DH` | 实现 EVP\_PKEY\_set1\_DH：设置、写入或发送数据；调用 EVP\_PKEY\_assign、DH\_up\_ref，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e824](0x10e824.c) | `EVP_PKEY_get0_DH` | 实现 EVP\_PKEY\_get0\_DH：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/evp/p\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10e858](0x10e858.c) | `EVP_PKEY_get1_DH` | 实现 EVP\_PKEY\_get1\_DH：查询、读取或获取所需数据；调用 EVP\_PKEY\_get0\_DH、DH\_up\_ref，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e86c](0x10e86c.c) | `EVP_PKEY_type` | 实现 EVP\_PKEY\_type：处理相关业务逻辑；调用 EVP\_PKEY\_asn1\_find、ENGINE\_finish，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e88c](0x10e88c.c) | `EVP_PKEY_id` | 实现 EVP\_PKEY\_id：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e890](0x10e890.c) | `EVP_PKEY_base_id` | 调用 EVP\_PKEY\_type 并返回其结果。 | 已注释 | — |
| [0x10e898](0x10e898.c) | `EVP_PKEY_set_alias_type` | 实现 EVP\_PKEY\_set\_alias\_type：设置、写入或发送数据；调用 EVP\_PKEY\_type、EVP\_PKEY\_base\_id、ERR\_put\_error，使用字符串 "crypto/evp/p\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10e8e4](0x10e8e4.c) | `EVP_PKEY_free` | 实现 EVP\_PKEY\_free：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、ENGINE\_finish、CRYPTO\_THREAD\_lock\_free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10e960](0x10e960.c) | `EVP_PKEY_new_raw_private_key` | 实现 EVP\_PKEY\_new\_raw\_private\_key：初始化、分配或创建对象并建立所需关联；调用 EVP\_PKEY\_new、ENGINE\_finish、EVP\_PKEY\_asn1\_find、ERR\_put\_error、EVP\_PKEY\_free，使用字符串 "crypto/evp/p\_lib.c"，并访问全局量 LAB\_0010ea08，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10ea54](0x10ea54.c) | `EVP_PKEY_new_raw_public_key` | 实现 EVP\_PKEY\_new\_raw\_public\_key：初始化、分配或创建对象并建立所需关联；调用 EVP\_PKEY\_new、ENGINE\_finish、EVP\_PKEY\_asn1\_find、ERR\_put\_error、EVP\_PKEY\_free，使用字符串 "crypto/evp/p\_lib.c"，并访问全局量 LAB\_0010eafc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10eb4c](0x10eb4c.c) | `EVP_PKEY_new_CMAC_key` | 实现 EVP\_PKEY\_new\_CMAC\_key：初始化、分配或创建对象并建立所需关联；调用 EVP\_PKEY\_new、CMAC\_CTX\_new、ENGINE\_finish、EVP\_PKEY\_asn1\_find、ERR\_put\_error，使用字符串 "crypto/evp/p\_lib.c"，并访问全局量 LAB\_0010ebe4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10ec54](0x10ec54.c) | `EVP_PKEY_print_public` | 实现 EVP\_PKEY\_print\_public：输出日志或调试信息；调用 BIO\_indent、OBJ\_nid2ln、BIO\_printf，使用字符串 "%s algorithm "%s" unsupported "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0010ec6c） 按原厂 ELF（Thumb）反汇编至警告点：0x10ec6c: 0xfec62 ldr r7, \[r7, #0x20\]；0xfec66 mov ip, r7；0xfec6c bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x10ec9c](0x10ec9c.c) | `EVP_PKEY_print_private` | 实现 EVP\_PKEY\_print\_private：输出日志或调试信息；调用 BIO\_indent、OBJ\_nid2ln、BIO\_printf，使用字符串 "%s algorithm "%s" unsupported "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0010ecb4） 按原厂 ELF（Thumb）反汇编至警告点：0x10ecb4: 0xfecaa ldr r7, \[r7, #0x2c\]；0xfecae mov ip, r7；0xfecb4 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x10ece4](0x10ece4.c) | `EVP_PKEY_print_params` | 实现 EVP\_PKEY\_print\_params：输出日志或调试信息；调用 BIO\_indent、OBJ\_nid2ln、BIO\_printf，使用字符串 "%s algorithm "%s" unsupported "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0010ecfc） 按原厂 ELF（Thumb）反汇编至警告点：0x10ecfc: 0xfecf2 ldr r7, \[r7, #0x50\]；0xfecf6 mov ip, r7；0xfecfc bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x10ed2c](0x10ed2c.c) | `EVP_PKEY_get_default_digest_nid` | 实现 EVP\_PKEY\_get\_default\_digest\_nid：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x0010ed42，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0010ed42） 按原厂 ELF（Thumb）反汇编至警告点：0x10ed42: 0xfed32 ldr r4, \[r2, #0x5c\]；0xfed38 mov ip, r4；0xfed42 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x10ed54](0x10ed54.c) | `EVP_PKEY_set1_tls_encodedpoint` | 实现 EVP\_PKEY\_set1\_tls\_encodedpoint：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10ed7c](0x10ed7c.c) | `EVP_PKEY_get1_tls_encodedpoint` | 实现 EVP\_PKEY\_get1\_tls\_encodedpoint：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10ed9c](0x10ed9c.c) | `EVP_OpenInit` | 实现 EVP\_OpenInit：初始化、分配或创建对象并建立所需关联；调用 EVP\_CIPHER\_CTX\_reset、EVP\_DecryptInit\_ex、EVP\_PKEY\_id、EVP\_PKEY\_size、CRYPTO\_malloc，使用字符串 "crypto/evp/p\_open.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10ee84](0x10ee84.c) | `EVP_OpenFinal` | 实现 EVP\_OpenFinal：初始化、分配或创建对象并建立所需关联；调用 EVP\_DecryptFinal\_ex、EVP\_DecryptInit\_ex，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10eea8](0x10eea8.c) | `EVP_SealInit` | 实现 EVP\_SealInit：初始化、分配或创建对象并建立所需关联；调用 EVP\_CIPHER\_CTX\_reset、EVP\_EncryptInit\_ex、EVP\_CIPHER\_CTX\_rand\_key、EVP\_CIPHER\_CTX\_iv\_length、EVP\_CIPHER\_CTX\_key\_length，操作全局量 LAB\_0010ef10、LAB\_0010ef58，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10ef7c](0x10ef7c.c) | `EVP_SealFinal` | 实现 EVP\_SealFinal：处理相关业务逻辑；调用 EVP\_EncryptFinal\_ex、EVP\_EncryptInit\_ex，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10efa0](0x10efa0.c) | `EVP_SignFinal` | 实现 EVP\_SignFinal：转换、编码或序列化数据；调用 EVP\_MD\_CTX\_test\_flags、EVP\_MD\_CTX\_new、ERR\_put\_error、EVP\_MD\_CTX\_copy\_ex、EVP\_MD\_CTX\_free，使用字符串 "crypto/evp/p\_sign.c"，并访问全局量 LAB\_0010efd0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10f094](0x10f094.c) | `EVP_VerifyFinal` | 实现 EVP\_VerifyFinal：检查条件或比较数据并返回判断结果；调用 EVP\_MD\_CTX\_test\_flags、EVP\_MD\_CTX\_new、ERR\_put\_error、EVP\_MD\_CTX\_copy\_ex、EVP\_MD\_CTX\_free，使用字符串 "crypto/evp/p\_verify.c"，并访问全局量 LAB\_0010f10e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10f184](0x10f184.c) | `FUN_0010f184` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CARRY4、VectorAdd、OPENSSL\_cleanse，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10f618](0x10f618.c) | `EVP_PBE_scrypt` | 实现 EVP\_PBE\_scrypt：处理相关业务逻辑；调用 undefined1、FUN\_00171828、ERR\_put\_error、CARRY4、CRYPTO\_malloc，使用字符串 "crypto/evp/pbe\_scrypt.c"，并访问全局量 LAB\_0010fcb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10fdf0](0x10fdf0.c) | `EVP_PKEY_sign_init` | 实现 EVP\_PKEY\_sign\_init：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error，使用字符串 "crypto/evp/pmeth\_fn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10fe38](0x10fe38.c) | `EVP_PKEY_sign` | 实现 EVP\_PKEY\_sign：转换、编码或序列化数据；调用 ERR\_put\_error、EVP\_PKEY\_size，使用字符串 "crypto/evp/pmeth\_fn.c"，并访问全局量 LAB\_0010fe66，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0010fe7a） 按原厂 ELF（Thumb）反汇编至警告点：0x10fe7a: 0xffe6e mov ip, r5；0xffe7a bx ip；目标寄存器 ip 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x10ff0c](0x10ff0c.c) | `EVP_PKEY_verify_init` | 实现 EVP\_PKEY\_verify\_init：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error，使用字符串 "crypto/evp/pmeth\_fn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10ff54](0x10ff54.c) | `EVP_PKEY_verify` | 实现 EVP\_PKEY\_verify：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error，使用字符串 "crypto/evp/pmeth\_fn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0010ff70） 按原厂 ELF（Thumb）反汇编至警告点：0x10ff70: 0xfff5e ldr r5, \[r5, #0x30\]；0xfff68 mov ip, r5；0xfff70 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x10ffac](0x10ffac.c) | `EVP_PKEY_verify_recover_init` | 实现 EVP\_PKEY\_verify\_recover\_init：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error，使用字符串 "crypto/evp/pmeth\_fn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10fff4](0x10fff4.c) | `EVP_PKEY_verify_recover` | 实现 EVP\_PKEY\_verify\_recover：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error、EVP\_PKEY\_size，使用字符串 "crypto/evp/pmeth\_fn.c"，并访问全局量 LAB\_00110022，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00110036） 按原厂 ELF（Thumb）反汇编至警告点：0x110036: 0x10002a mov ip, r5；0x100036 bx ip；目标寄存器 ip 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1100c8](0x1100c8.c) | `EVP_PKEY_encrypt_init` | 实现 EVP\_PKEY\_encrypt\_init：转换、编码或序列化数据；调用 ERR\_put\_error，使用字符串 "crypto/evp/pmeth\_fn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x110114](0x110114.c) | `EVP_PKEY_encrypt` | 实现 EVP\_PKEY\_encrypt：转换、编码或序列化数据；调用 ERR\_put\_error、EVP\_PKEY\_size，使用字符串 "crypto/evp/pmeth\_fn.c"，并访问全局量 LAB\_00110144，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00110158） 按原厂 ELF（Thumb）反汇编至警告点：0x110158: 0x10014c mov ip, r5；0x100158 bx ip；目标寄存器 ip 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1101e8](0x1101e8.c) | `EVP_PKEY_decrypt_init` | 实现 EVP\_PKEY\_decrypt\_init：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error，使用字符串 "crypto/evp/pmeth\_fn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x110234](0x110234.c) | `EVP_PKEY_decrypt` | 实现 EVP\_PKEY\_decrypt：处理相关业务逻辑；调用 ERR\_put\_error、EVP\_PKEY\_size，使用字符串 "crypto/evp/pmeth\_fn.c"，并访问全局量 LAB\_00110264，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00110278） 按原厂 ELF（Thumb）反汇编至警告点：0x110278: 0x10026c mov ip, r5；0x100278 bx ip；目标寄存器 ip 经寄存器传递自 r5，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x110308](0x110308.c) | `EVP_PKEY_derive_init` | 实现 EVP\_PKEY\_derive\_init：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error，使用字符串 "crypto/evp/pmeth\_fn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x110354](0x110354.c) | `EVP_PKEY_derive_set_peer` | 实现 EVP\_PKEY\_derive\_set\_peer：设置、写入或发送数据；调用 ERR\_put\_error、EVP\_PKEY\_missing\_parameters、EVP\_PKEY\_cmp\_parameters、EVP\_PKEY\_free、EVP\_PKEY\_up\_ref，使用字符串 "crypto/evp/pmeth\_fn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x110488](0x110488.c) | `EVP_PKEY_derive` | 实现 EVP\_PKEY\_derive：处理相关业务逻辑；调用 ERR\_put\_error、EVP\_PKEY\_size，使用字符串 "crypto/evp/pmeth\_fn.c"，并访问全局量 LAB\_001104b0，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x001104be） 按原厂 ELF（Thumb）反汇编至警告点：0x1104be: 0x1004b6 mov r3, r6；0x1004be bx r3；目标寄存器 r3 经寄存器传递自 r6，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x110554](0x110554.c) | `FUN_00110554` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_GENCB\_get\_arg，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0011056c） 按原厂 ELF（Thumb）反汇编至警告点：0x11056c: 0x100560 ldrd r3, r2, \[r0, #0x1c\]；0x10056c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x110570](0x110570.c) | `EVP_PKEY_paramgen_init` | 实现 EVP\_PKEY\_paramgen\_init：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error，使用字符串 "crypto/evp/pmeth\_gn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1105b8](0x1105b8.c) | `EVP_PKEY_paramgen` | 实现 EVP\_PKEY\_paramgen：处理相关业务逻辑；调用 ERR\_put\_error、EVP\_PKEY\_new、EVP\_PKEY\_free，使用字符串 "crypto/evp/pmeth\_gn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x110660](0x110660.c) | `EVP_PKEY_keygen_init` | 实现 EVP\_PKEY\_keygen\_init：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error，使用字符串 "crypto/evp/pmeth\_gn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1106a8](0x1106a8.c) | `EVP_PKEY_keygen` | 实现 EVP\_PKEY\_keygen：处理相关业务逻辑；调用 ERR\_put\_error、EVP\_PKEY\_new、EVP\_PKEY\_free，使用字符串 "crypto/evp/pmeth\_gn.c"，并访问全局量 LAB\_00110724，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x110734](0x110734.c) | `EVP_PKEY_CTX_set_cb` | 实现 EVP\_PKEY\_CTX\_set\_cb：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x110738](0x110738.c) | `EVP_PKEY_CTX_get_cb` | 实现 EVP\_PKEY\_CTX\_get\_cb：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11073c](0x11073c.c) | `FUN_0011073c` | 将调用转交给 BN\_GENCB\_set。 | 已注释 | — |
| [0x11074c](0x11074c.c) | `EVP_PKEY_CTX_get_keygen_info` | 实现 EVP\_PKEY\_CTX\_get\_keygen\_info：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11076c](0x11076c.c) | `EVP_PKEY_new_mac_key` | 实现 EVP\_PKEY\_new\_mac\_key：初始化、分配或创建对象并建立所需关联；调用 EVP\_PKEY\_CTX\_new\_id、EVP\_PKEY\_keygen\_init、EVP\_PKEY\_CTX\_ctrl、EVP\_PKEY\_keygen、EVP\_PKEY\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1107b4](0x1107b4.c) | `EVP_PKEY_check` | 实现 EVP\_PKEY\_check：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error，使用字符串 "crypto/evp/pmeth\_gn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x001107ca） 按原厂 ELF（Thumb）反汇编至警告点：0x1107ca: 0x1007be ldr r3, \[r3, #0x74\]；0x1007ca bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x110810](0x110810.c) | `EVP_PKEY_public_check` | 实现 EVP\_PKEY\_public\_check：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error，使用字符串 "crypto/evp/pmeth\_gn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00110826） 按原厂 ELF（Thumb）反汇编至警告点：0x110826: 0x10081a ldr r3, \[r3, #0x78\]；0x100826 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x11086c](0x11086c.c) | `EVP_PKEY_param_check` | 实现 EVP\_PKEY\_param\_check：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error，使用字符串 "crypto/evp/pmeth\_gn.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00110882） 按原厂 ELF（Thumb）反汇编至警告点：0x110882: 0x100876 ldr r3, \[r3, #0x7c\]；0x100882 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1108e0](0x1108e0.c) | `EVP_PKEY_meth_free` | 实现 EVP\_PKEY\_meth\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1108f8](0x1108f8.c) | `EVP_PKEY_meth_find` | 实现 EVP\_PKEY\_meth\_find：查询、读取或获取所需数据；调用 OPENSSL\_sk\_find、OPENSSL\_sk\_value、OBJ\_bsearch\_，操作全局量 DAT\_001ddffc、PTR\_DAT\_001dc068，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x110944](0x110944.c) | `EVP_PKEY_meth_new` | 实现 EVP\_PKEY\_meth\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/evp/pmeth\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x110984](0x110984.c) | `EVP_PKEY_meth_get0_info` | 实现 EVP\_PKEY\_meth\_get0\_info：查询、读取或获取所需数据；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x110994](0x110994.c) | `EVP_PKEY_meth_copy` | 实现 EVP\_PKEY\_meth\_copy：复制、移动或整理数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x110a04](0x110a04.c) | `EVP_PKEY_meth_add0` | 实现 EVP\_PKEY\_meth\_add0：设置、写入或发送数据；调用 OPENSSL\_sk\_new、OPENSSL\_sk\_push、OPENSSL\_sk\_sort、ERR\_put\_error，使用字符串 "crypto/evp/pmeth\_lib.c"，并访问全局量 DAT\_001ddffc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x110a9c](0x110a9c.c) | `EVP_PKEY_meth_remove` | 实现 EVP\_PKEY\_meth\_remove：清理、释放相关资源或注销对象；调用 OPENSSL\_sk\_delete\_ptr，操作全局量 DAT\_001ddffc。 | 已确认（静态）、重点复核 | — |
| [0x110ab8](0x110ab8.c) | `EVP_PKEY_meth_get_count` | 实现 EVP\_PKEY\_meth\_get\_count：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_num，操作全局量 DAT\_001ddffc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x110ad4](0x110ad4.c) | `EVP_PKEY_meth_get0` | 实现 EVP\_PKEY\_meth\_get0：查询、读取或获取所需数据；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value，操作全局量 PTR\_DAT\_001dc068、DAT\_001ddffc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x110b14](0x110b14.c) | `EVP_PKEY_CTX_free` | 实现 EVP\_PKEY\_CTX\_free：清理、释放相关资源或注销对象；调用 EVP\_PKEY\_free、ENGINE\_finish、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x110b50](0x110b50.c) | `EVP_PKEY_CTX_new` | 实现 EVP\_PKEY\_CTX\_new：初始化、分配或创建对象并建立所需关联；调用 ENGINE\_get\_pkey\_meth\_engine、EVP\_PKEY\_meth\_find、ENGINE\_init、ERR\_put\_error、ENGINE\_get\_pkey\_meth，使用字符串 "crypto/evp/pmeth\_lib.c"，并访问全局量 LAB\_00110b78，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x110c3c](0x110c3c.c) | `EVP_PKEY_CTX_dup` | 实现 EVP\_PKEY\_CTX\_dup：处理相关业务逻辑；调用 ENGINE\_init、CRYPTO\_malloc、ERR\_put\_error、EVP\_PKEY\_up\_ref、EVP\_PKEY\_CTX\_free，使用字符串 "crypto/evp/pmeth\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x110cfc](0x110cfc.c) | `EVP_PKEY_CTX_new_id` | 实现 EVP\_PKEY\_CTX\_new\_id：初始化、分配或创建对象并建立所需关联；调用 ENGINE\_get\_pkey\_meth\_engine、EVP\_PKEY\_meth\_find、ENGINE\_init、ERR\_put\_error、ENGINE\_get\_pkey\_meth，使用字符串 "crypto/evp/pmeth\_lib.c"，并访问全局量 LAB\_00110d24，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x110dc8](0x110dc8.c) | `EVP_PKEY_CTX_ctrl` | 实现 EVP\_PKEY\_CTX\_ctrl：处理相关业务逻辑；调用 ERR\_put\_error，使用字符串 "crypto/evp/pmeth\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x110e8c](0x110e8c.c) | `EVP_PKEY_CTX_ctrl_uint64` | 实现 EVP\_PKEY\_CTX\_ctrl\_uint64：处理相关业务逻辑；调用 EVP\_PKEY\_CTX\_ctrl。 | 已确认（静态）、重点复核 | — |
| [0x110ea0](0x110ea0.c) | `EVP_PKEY_CTX_str2ctrl` | 调用 strlen 计算字符串长度。 | 已注释 | conditional 跳转目标未完全恢复（0x00110ec2） 按原厂 ELF（Thumb）反汇编至警告点：0x110ec2: 0x100eba ldr r4, \[r7, #0x64\]；0x100ebc mov ip, r4；0x100ec2 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x110ec4](0x110ec4.c) | `EVP_PKEY_CTX_hex2ctrl` | 实现 EVP\_PKEY\_CTX\_hex2ctrl：处理相关业务逻辑；调用 OPENSSL\_hexstr2buf、CRYPTO\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x110f04](0x110f04.c) | `EVP_PKEY_CTX_md` | 实现 EVP\_PKEY\_CTX\_md：处理相关业务逻辑；调用 EVP\_get\_digestbyname、ERR\_put\_error、EVP\_PKEY\_CTX\_ctrl，使用字符串 "crypto/evp/pmeth\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x110f50](0x110f50.c) | `EVP_PKEY_CTX_ctrl_str` | 实现 EVP\_PKEY\_CTX\_ctrl\_str：处理相关业务逻辑；调用 ERR\_put\_error、strcmp、EVP\_PKEY\_CTX\_md，使用字符串 "crypto/evp/pmeth\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00110f7e） 按原厂 ELF（Thumb）反汇编至警告点：0x110f7e: 0x100f76 mov r3, r7；0x100f7e bx r3；目标寄存器 r3 经寄存器传递自 r7，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x110fb8](0x110fb8.c) | `EVP_PKEY_CTX_get_operation` | 实现 EVP\_PKEY\_CTX\_get\_operation：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x110fbc](0x110fbc.c) | `EVP_PKEY_CTX_set0_keygen_info` | 实现 EVP\_PKEY\_CTX\_set0\_keygen\_info：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x110fc4](0x110fc4.c) | `EVP_PKEY_CTX_set_data` | 实现 EVP\_PKEY\_CTX\_set\_data：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x110fc8](0x110fc8.c) | `EVP_PKEY_CTX_get_data` | 实现 EVP\_PKEY\_CTX\_get\_data：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x110fcc](0x110fcc.c) | `EVP_PKEY_CTX_get0_pkey` | 实现 EVP\_PKEY\_CTX\_get0\_pkey：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x110fd0](0x110fd0.c) | `EVP_PKEY_CTX_get0_peerkey` | 实现 EVP\_PKEY\_CTX\_get0\_peerkey：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x110fd4](0x110fd4.c) | `EVP_PKEY_CTX_set_app_data` | 实现 EVP\_PKEY\_CTX\_set\_app\_data：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x110fd8](0x110fd8.c) | `EVP_PKEY_CTX_get_app_data` | 实现 EVP\_PKEY\_CTX\_get\_app\_data：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x110fdc](0x110fdc.c) | `EVP_PKEY_meth_set_init` | 实现 EVP\_PKEY\_meth\_set\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x110fe0](0x110fe0.c) | `EVP_PKEY_meth_set_copy` | 实现 EVP\_PKEY\_meth\_set\_copy：复制、移动或整理数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x110fe4](0x110fe4.c) | `EVP_PKEY_meth_set_cleanup` | 实现 EVP\_PKEY\_meth\_set\_cleanup：清理、释放相关资源或注销对象；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x110fe8](0x110fe8.c) | `EVP_PKEY_meth_set_paramgen` | 实现 EVP\_PKEY\_meth\_set\_paramgen：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x110ff0](0x110ff0.c) | `EVP_PKEY_meth_set_keygen` | 实现 EVP\_PKEY\_meth\_set\_keygen：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x110ff8](0x110ff8.c) | `EVP_PKEY_meth_set_sign` | 实现 EVP\_PKEY\_meth\_set\_sign：转换、编码或序列化数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x111000](0x111000.c) | `EVP_PKEY_meth_set_verify` | 实现 EVP\_PKEY\_meth\_set\_verify：检查条件或比较数据并返回判断结果；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x111008](0x111008.c) | `EVP_PKEY_meth_set_verify_recover` | 实现 EVP\_PKEY\_meth\_set\_verify\_recover：检查条件或比较数据并返回判断结果；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x111010](0x111010.c) | `EVP_PKEY_meth_set_signctx` | 实现 EVP\_PKEY\_meth\_set\_signctx：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x111018](0x111018.c) | `EVP_PKEY_meth_set_verifyctx` | 实现 EVP\_PKEY\_meth\_set\_verifyctx：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x111020](0x111020.c) | `EVP_PKEY_meth_set_encrypt` | 实现 EVP\_PKEY\_meth\_set\_encrypt：转换、编码或序列化数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x111028](0x111028.c) | `EVP_PKEY_meth_set_decrypt` | 实现 EVP\_PKEY\_meth\_set\_decrypt：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x111030](0x111030.c) | `EVP_PKEY_meth_set_derive` | 实现 EVP\_PKEY\_meth\_set\_derive：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x111038](0x111038.c) | `EVP_PKEY_meth_set_ctrl` | 实现 EVP\_PKEY\_meth\_set\_ctrl：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x111040](0x111040.c) | `EVP_PKEY_meth_set_check` | 将 param\_2 写入 param\_1 偏移 0x74 处的字段。 | 已注释 | — |
| [0x111044](0x111044.c) | `EVP_PKEY_meth_set_public_check` | 将 param\_2 写入 param\_1 偏移 0x78 处的字段。 | 已注释 | — |
| [0x111048](0x111048.c) | `EVP_PKEY_meth_set_param_check` | 将 param\_2 写入 param\_1 偏移 0x7c 处的字段。 | 已注释 | — |
| [0x11104c](0x11104c.c) | `EVP_PKEY_meth_set_digest_custom` | 将 param\_2 写入 param\_1 偏移 0x80 处的字段。 | 已注释 | — |
| [0x111054](0x111054.c) | `EVP_PKEY_meth_get_init` | 将 \*(undefined4 \*)(param\_1 + 8) 写入 \*param\_2。 | 已注释 | — |
| [0x11105c](0x11105c.c) | `EVP_PKEY_meth_get_copy` | 将 \*(undefined4 \*)(param\_1 + 0xc) 写入 \*param\_2。 | 已注释 | — |
| [0x111064](0x111064.c) | `EVP_PKEY_meth_get_cleanup` | 将 \*(undefined4 \*)(param\_1 + 0x10) 写入 \*param\_2。 | 已注释 | — |
| [0x11106c](0x11106c.c) | `EVP_PKEY_meth_get_paramgen` | 实现 EVP\_PKEY\_meth\_get\_paramgen：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11107c](0x11107c.c) | `EVP_PKEY_meth_get_keygen` | 实现 EVP\_PKEY\_meth\_get\_keygen：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11108c](0x11108c.c) | `EVP_PKEY_meth_get_sign` | 实现 EVP\_PKEY\_meth\_get\_sign：转换、编码或序列化数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11109c](0x11109c.c) | `EVP_PKEY_meth_get_verify` | 实现 EVP\_PKEY\_meth\_get\_verify：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1110ac](0x1110ac.c) | `EVP_PKEY_meth_get_verify_recover` | 实现 EVP\_PKEY\_meth\_get\_verify\_recover：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1110bc](0x1110bc.c) | `EVP_PKEY_meth_get_signctx` | 实现 EVP\_PKEY\_meth\_get\_signctx：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1110cc](0x1110cc.c) | `EVP_PKEY_meth_get_verifyctx` | 实现 EVP\_PKEY\_meth\_get\_verifyctx：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1110dc](0x1110dc.c) | `EVP_PKEY_meth_get_encrypt` | 实现 EVP\_PKEY\_meth\_get\_encrypt：转换、编码或序列化数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1110ec](0x1110ec.c) | `EVP_PKEY_meth_get_decrypt` | 实现 EVP\_PKEY\_meth\_get\_decrypt：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1110fc](0x1110fc.c) | `EVP_PKEY_meth_get_derive` | 实现 EVP\_PKEY\_meth\_get\_derive：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11110c](0x11110c.c) | `EVP_PKEY_meth_get_ctrl` | 实现 EVP\_PKEY\_meth\_get\_ctrl：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11111c](0x11111c.c) | `EVP_PKEY_meth_get_check` | 实现 EVP\_PKEY\_meth\_get\_check：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x111128](0x111128.c) | `EVP_PKEY_meth_get_public_check` | 实现 EVP\_PKEY\_meth\_get\_public\_check：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x111134](0x111134.c) | `EVP_PKEY_meth_get_param_check` | 实现 EVP\_PKEY\_meth\_get\_param\_check：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x111140](0x111140.c) | `EVP_PKEY_meth_get_digest_custom` | 实现 EVP\_PKEY\_meth\_get\_digest\_custom：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x111198](0x111198.c) | `FUN_00111198` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_pop\_free、CRYPTO\_THREAD\_lock\_free，操作全局量 DAT\_001de008、LAB\_00111154\_1，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1111d4](0x1111d4.c) | `CRYPTO_free_ex_index` | 实现 CRYPTO\_free\_ex\_index：清理、释放相关资源或注销对象；调用 ERR\_put\_error、CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock、OPENSSL\_sk\_num、OPENSSL\_sk\_value，使用字符串 "crypto/ex\_data.c"，并访问全局量 DAT\_001de048，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11129c](0x11129c.c) | `CRYPTO_get_ex_new_index` | 实现 CRYPTO\_get\_ex\_new\_index：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error、CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock、OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push，使用字符串 "crypto/ex\_data.c"，并访问全局量 DAT\_001de048，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x111400](0x111400.c) | `CRYPTO_set_ex_data` | 实现 CRYPTO\_set\_ex\_data：设置、写入或发送数据；调用 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_num、OPENSSL\_sk\_set、OPENSSL\_sk\_push、ERR\_put\_error，使用字符串 "crypto/ex\_data.c"，并访问全局量 LAB\_00111448，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11147c](0x11147c.c) | `CRYPTO_get_ex_data` | 实现 CRYPTO\_get\_ex\_data：查询、读取或获取所需数据；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1114a0](0x1114a0.c) | `CRYPTO_new_ex_data` | 实现 CRYPTO\_new\_ex\_data：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error、CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock、OPENSSL\_sk\_num、CRYPTO\_THREAD\_unlock，使用字符串 "crypto/ex\_data.c"，并访问全局量 DAT\_001de048，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11160c](0x11160c.c) | `CRYPTO_dup_ex_data` | 实现 CRYPTO\_dup\_ex\_data：处理相关业务逻辑；调用 ERR\_put\_error、CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock、OPENSSL\_sk\_num、CRYPTO\_THREAD\_unlock，使用字符串 "crypto/ex\_data.c"，并访问全局量 DAT\_001de048，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1117e8](0x1117e8.c) | `CRYPTO_free_ex_data` | 实现 CRYPTO\_free\_ex\_data：清理、释放相关资源或注销对象；调用 ERR\_put\_error、CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock、OPENSSL\_sk\_num、CRYPTO\_THREAD\_unlock，使用字符串 "crypto/ex\_data.c"，并访问全局量 LAB\_00111896，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x111988](0x111988.c) | `FUN_00111988` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ASN1\_STRING\_length、ASN1\_STRING\_get0\_data、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1119d0](0x1119d0.c) | `FUN_001119d0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_get0、OPENSSL\_cleanse、ASN1\_OCTET\_STRING\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x111ab8](0x111ab8.c) | `FUN_00111ab8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md、EVP\_MD\_size、HMAC\_Final，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x111af4](0x111af4.c) | `FUN_00111af4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_test\_flags、HMAC\_CTX\_set\_flags、EVP\_MD\_CTX\_set\_flags、EVP\_MD\_CTX\_set\_update\_fn，操作全局量 LAB\_00111b2c\_1，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x111b74](0x111b74.c) | `FUN_00111b74` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_CTX\_get\_data、HMAC\_CTX\_free、CRYPTO\_clear\_free、CRYPTO\_free、EVP\_PKEY\_CTX\_set\_data，使用字符串 "crypto/hmac/hm\_pmeth.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x111bb4](0x111bb4.c) | `FUN_00111bb4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strcmp、EVP\_PKEY\_CTX\_str2ctrl、EVP\_PKEY\_CTX\_hex2ctrl，使用字符串 "key"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x111c6c](0x111c6c.c) | `FUN_00111c6c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、ERR\_put\_error、HMAC\_CTX\_new、CRYPTO\_free、EVP\_PKEY\_CTX\_get\_data，使用字符串 "crypto/hmac/hm\_pmeth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x111d40](0x111d40.c) | `HMAC_Init_ex` | 实现 HMAC\_Init\_ex：初始化、分配或创建对象并建立所需关联；调用 EVP\_MD\_CTX\_copy\_ex、EVP\_MD\_block\_size、EVP\_DigestInit\_ex、EVP\_DigestUpdate、EVP\_DigestFinal\_ex，操作全局量 LAB\_00111d6a、LAB\_00111e84，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x111fec](0x111fec.c) | `HMAC_Update` | 实现 HMAC\_Update：设置、写入或发送数据；调用 EVP\_DigestUpdate，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x111ffc](0x111ffc.c) | `HMAC_Final` | 实现 HMAC\_Final：处理相关业务逻辑；调用 EVP\_DigestFinal\_ex、EVP\_MD\_CTX\_copy\_ex、EVP\_DigestUpdate，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x112050](0x112050.c) | `HMAC_size` | 实现 HMAC\_size：检查条件或比较数据并返回判断结果；调用 EVP\_MD\_size，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x112060](0x112060.c) | `HMAC_CTX_free` | 实现 HMAC\_CTX\_free：清理、释放相关资源或注销对象；调用 EVP\_MD\_CTX\_reset、OPENSSL\_cleanse、EVP\_MD\_CTX\_free、CRYPTO\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1120b0](0x1120b0.c) | `HMAC_CTX_reset` | 实现 HMAC\_CTX\_reset：清理、释放相关资源或注销对象；调用 EVP\_MD\_CTX\_reset、OPENSSL\_cleanse、EVP\_MD\_CTX\_new，操作全局量 LAB\_001120f2、LAB\_001120e0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x112130](0x112130.c) | `HMAC_Init` | 实现 HMAC\_Init：初始化、分配或创建对象并建立所需关联；调用 HMAC\_CTX\_reset、HMAC\_Init\_ex，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x112160](0x112160.c) | `HMAC_CTX_new` | 实现 HMAC\_CTX\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、HMAC\_CTX\_reset、HMAC\_CTX\_free，使用字符串 "crypto/hmac/hmac.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11218c](0x11218c.c) | `HMAC_CTX_copy` | 实现 HMAC\_CTX\_copy：复制、移动或整理数据；调用 EVP\_MD\_CTX\_new、EVP\_MD\_CTX\_copy\_ex、memcpy、EVP\_MD\_CTX\_reset、OPENSSL\_cleanse，操作全局量 LAB\_001121b0、LAB\_0011219e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11222c](0x11222c.c) | `HMAC` | 实现 HMAC：处理相关业务逻辑；调用 HMAC\_CTX\_new、HMAC\_Init\_ex、HMAC\_Update、HMAC\_Final、HMAC\_CTX\_free，操作全局量 DAT\_001992f0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1122a8](0x1122a8.c) | `HMAC_CTX_set_flags` | 实现 HMAC\_CTX\_set\_flags：设置、写入或发送数据；调用 EVP\_MD\_CTX\_set\_flags。 | 已确认（静态）、重点复核 | — |
| [0x1122c8](0x1122c8.c) | `HMAC_CTX_get_md` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1122cc](0x1122cc.c) | `IDEA_encrypt` | 实现 IDEA\_encrypt：转换、编码或序列化数据；根据条件分支处理，读写参数对象字段，使用常量 0xffff、0x10000。 | 已确认（静态）、重点复核 | — |
| [0x112828](0x112828.c) | `IDEA_cbc_encrypt` | 实现 IDEA\_cbc\_encrypt：转换、编码或序列化数据；调用 IDEA\_encrypt、vrev、CONCAT17、CONCAT16、CONCAT15，操作全局量 LAB\_00112a54、LAB\_00112a40，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x112b80](0x112b80.c) | `IDEA_cfb64_encrypt` | 实现 IDEA\_cfb64\_encrypt：转换、编码或序列化数据；调用 vrev、IDEA\_encrypt，操作全局量 LAB\_00112c88，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x112c94](0x112c94.c) | `IDEA_options` | 实现 IDEA\_options：处理相关业务逻辑；调用 idea，使用字符串 "idea(int)"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x112ca0](0x112ca0.c) | `IDEA_ecb_encrypt` | 实现 IDEA\_ecb\_encrypt：转换、编码或序列化数据；调用 vrev、IDEA\_encrypt，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x112ce0](0x112ce0.c) | `IDEA_ofb64_encrypt` | 实现 IDEA\_ofb64\_encrypt：转换、编码或序列化数据；调用 IDEA\_encrypt，操作全局量 LAB\_00112d76，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x112db0](0x112db0.c) | `IDEA_set_encrypt_key` | 实现 IDEA\_set\_encrypt\_key：转换、编码或序列化数据；读写参数对象字段，使用常量 0xffff。 | 已确认（静态）、重点复核 | — |
| [0x1130ac](0x1130ac.c) | `IDEA_set_decrypt_key` | 实现 IDEA\_set\_decrypt\_key：设置、写入或发送数据；调用 FUN\_0017176c、FUN\_001714d8、vrev，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x113288](0x113288.c) | `FUN_00113288` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a2ed8，操作全局量 DAT\_001de0bc、DAT\_001de0c0。 | 已确认（静态）、重点复核 | — |
| [0x1132f4](0x1132f4.c) | `FUN_001132f4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_THREAD\_init\_local、CRYPTO\_THREAD\_lock\_new、FUN\_00171978、CRYPTO\_THREAD\_lock\_free、CRYPTO\_THREAD\_cleanup\_local，操作全局量 LAB\_001134a8\_1、DAT\_001de090，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x113374](0x113374.c) | `OPENSSL_cleanup` | 实现 OPENSSL\_cleanup：清理、释放相关资源或注销对象；调用 CRYPTO\_THREAD\_get\_local、CRYPTO\_THREAD\_set\_local、FUN\_000774a8、FUN\_000ffd5c、FUN\_00132e0c，操作全局量 DAT\_001de0dc、DAT\_001de0e4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1134ec](0x1134ec.c) | `OPENSSL_thread_stop` | 实现 OPENSSL\_thread\_stop：清理、释放相关资源或注销对象；调用 CRYPTO\_THREAD\_get\_local、CRYPTO\_THREAD\_set\_local、FUN\_000774a8、FUN\_000ffd5c、FUN\_00132e0c，操作全局量 DAT\_001dc0b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x113550](0x113550.c) | `OPENSSL_init_crypto` | 实现 OPENSSL\_init\_crypto：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_THREAD\_run\_once、FUN\_00150dd0、CRYPTO\_THREAD\_write\_lock、CRYPTO\_THREAD\_unlock、ENGINE\_register\_all\_complete，使用字符串 "crypto/init.c"，并访问全局量 DAT\_001de0e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1138fc](0x1138fc.c) | `FUN_001138fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_init\_crypto、CRYPTO\_THREAD\_get\_local、CRYPTO\_zalloc、CRYPTO\_THREAD\_set\_local、CRYPTO\_free，使用字符串 "crypto/init.c"，并访问全局量 DAT\_001dc0b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x113994](0x113994.c) | `OPENSSL_atexit` | 实现 OPENSSL\_atexit：处理相关业务逻辑；调用 CRYPTO\_malloc、ERR\_put\_error，使用字符串 "crypto/init.c"，并访问全局量 DAT\_001de0e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1139e0](0x1139e0.c) | `OPENSSL_fork_prepare` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1139e4](0x1139e4.c) | `OPENSSL_fork_parent` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1139e8](0x1139e8.c) | `OPENSSL_fork_child` | 将 DAT\_001df5b8 + 1 写入 DAT\_001df5b8。 | 已注释 | — |
| [0x113acc](0x113acc.c) | `FUN_00113acc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_size、FUN\_001714bc、HMAC\_CTX\_new、HMAC\_Init\_ex、HMAC\_Update，操作全局量 LAB\_00113bc8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x113bec](0x113bec.c) | `FUN_00113bec` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、EVP\_MD\_size、HMAC、FUN\_00113acc、OPENSSL\_cleanse，使用字符串 "crypto/kdf/hkdf.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x113ef8](0x113ef8.c) | `ERR_load_KDF_strings` | 实现 ERR\_load\_KDF\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001cbae0、DAT\_001cbb48，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x113f28](0x113f28.c) | `FUN_00113f28` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、EVP\_PBE\_scrypt，使用字符串 "crypto/kdf/scrypt.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1141a0](0x1141a0.c) | `FUN_001141a0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、strcmp、EVP\_PKEY\_CTX\_str2ctrl、VectorShiftRight、CARRY4，使用字符串 "crypto/kdf/scrypt.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x114598](0x114598.c) | `FUN_00114598` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_clear\_free、OPENSSL\_cleanse、CRYPTO\_memdup、memcpy，使用字符串 "crypto/kdf/tls1\_prf.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x114644](0x114644.c) | `FUN_00114644` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_size、EVP\_MD\_CTX\_new、EVP\_MD\_CTX\_set\_flags、EVP\_PKEY\_new\_raw\_private\_key、EVP\_DigestSignInit，操作全局量 LAB\_00114746，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11490c](0x11490c.c) | `FUN_0011490c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、EVP\_MD\_type、EVP\_md5、FUN\_00114644、CRYPTO\_malloc，使用字符串 "crypto/kdf/tls1\_prf.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x114c10](0x114c10.c) | `OPENSSL_LH_stats_bio` | 实现 OPENSSL\_LH\_stats\_bio：处理相关业务逻辑；调用 BIO\_printf、DataMemoryBarrier，使用字符串 "num\_items = %lu "，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x114d44](0x114d44.c) | `OPENSSL_LH_stats` | 实现 OPENSSL\_LH\_stats：处理相关业务逻辑；调用 BIO\_s\_file、BIO\_new、BIO\_ctrl、OPENSSL\_LH\_stats\_bio、BIO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x114d74](0x114d74.c) | `OPENSSL_LH_node_stats_bio` | 实现 OPENSSL\_LH\_node\_stats\_bio：处理相关业务逻辑；调用 BIO\_printf，使用字符串 "node %6u -&gt; %3u "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x114dbc](0x114dbc.c) | `OPENSSL_LH_node_stats` | 实现 OPENSSL\_LH\_node\_stats：处理相关业务逻辑；调用 BIO\_s\_file、BIO\_new、BIO\_ctrl、OPENSSL\_LH\_node\_stats\_bio、BIO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x114dec](0x114dec.c) | `OPENSSL_LH_node_usage_stats_bio` | 实现 OPENSSL\_LH\_node\_usage\_stats\_bio：处理相关业务逻辑；调用 BIO\_printf、FUN\_001714bc、FUN\_00171260，使用字符串 "%lu nodes used out of %u "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x114ec8](0x114ec8.c) | `OPENSSL_LH_node_usage_stats` | 实现 OPENSSL\_LH\_node\_usage\_stats：处理相关业务逻辑；调用 BIO\_s\_file、BIO\_new、BIO\_ctrl、OPENSSL\_LH\_node\_usage\_stats\_bio、BIO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x114ef8](0x114ef8.c) | `FUN_00114ef8` | 内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、FUN\_001714bc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x114f88](0x114f88.c) | `OPENSSL_LH_strhash` | 实现 OPENSSL\_LH\_strhash：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100。 | 已确认（静态）、重点复核 | — |
| [0x114fcc](0x114fcc.c) | `OPENSSL_LH_new` | 实现 OPENSSL\_LH\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、CRYPTO\_free，使用字符串 "crypto/lhash/lhash.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x115078](0x115078.c) | `OPENSSL_LH_free` | 实现 OPENSSL\_LH\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1150d0](0x1150d0.c) | `OPENSSL_LH_insert` | 实现 OPENSSL\_LH\_insert：设置、写入或发送数据；调用 FUN\_00171260、CRYPTO\_realloc、memset、FUN\_001714bc、FUN\_00114ef8，使用字符串 "crypto/lhash/lhash.c"，并访问全局量 LAB\_001151d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1151e4](0x1151e4.c) | `OPENSSL_LH_delete` | 实现 OPENSSL\_LH\_delete：清理、释放相关资源或注销对象；调用 FUN\_00114ef8、CRYPTO\_free、FUN\_00171260、CRYPTO\_realloc，使用字符串 "crypto/lhash/lhash.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1152cc](0x1152cc.c) | `OPENSSL_LH_retrieve` | 实现 OPENSSL\_LH\_retrieve：处理相关业务逻辑；调用 FUN\_00114ef8、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11530c](0x11530c.c) | `OPENSSL_LH_doall` | 实现 OPENSSL\_LH\_doall：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x115338](0x115338.c) | `OPENSSL_LH_doall_arg` | 实现 OPENSSL\_LH\_doall\_arg：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11536c](0x11536c.c) | `FUN_0011536c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a5134，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1153ac](0x1153ac.c) | `OPENSSL_LH_num_items` | 实现 OPENSSL\_LH\_num\_items：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1153b4](0x1153b4.c) | `OPENSSL_LH_get_down_load` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x1153b8](0x1153b8.c) | `OPENSSL_LH_set_down_load` | 将 param\_2 写入 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x1153bc](0x1153bc.c) | `OPENSSL_LH_error` | 读取并返回 param\_1 偏移 0x5c 处的字段。 | 已注释 | — |
| [0x1153c0](0x1153c0.c) | `MD4_Init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x1153f0](0x1153f0.c) | `FUN_001153f0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x800、0x80000、0x5a827999。 | 已确认（静态）、重点复核 | — |
| [0x115978](0x115978.c) | `MD4_Update` | 实现 MD4\_Update：设置、写入或发送数据；调用 CARRY4、FUN\_001153f0、memcpy，操作全局量 LAB\_001159a8、LAB\_00115a16，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x115a44](0x115a44.c) | `MD4_Transform` | 将调用转交给 FUN\_001153f0。 | 已注释 | — |
| [0x115a4c](0x115a4c.c) | `MD4_Final` | 实现 MD4\_Final：处理相关业务逻辑；调用 memset、FUN\_001153f0、OPENSSL\_cleanse，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x115b18](0x115b18.c) | `MD4` | 实现 MD4：处理相关业务逻辑；调用 MD4\_Init、MD4\_Update、MD4\_Final、OPENSSL\_cleanse，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x115b58](0x115b58.c) | `MD5_Init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x115b88](0x115b88.c) | `FUN_00115b88` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x28955b88、0xe8c7b756、0x1000。 | 已确认（静态）、重点复核 | — |
| [0x116384](0x116384.c) | `MD5_Update` | 实现 MD5\_Update：设置、写入或发送数据；调用 CARRY4、FUN\_00115b88、memcpy，操作全局量 LAB\_001163b4、LAB\_00116422，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x116450](0x116450.c) | `MD5_Transform` | 将调用转交给 FUN\_00115b88。 | 已注释 | — |
| [0x116458](0x116458.c) | `MD5_Final` | 实现 MD5\_Final：处理相关业务逻辑；调用 memset、FUN\_00115b88、OPENSSL\_cleanse，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x116524](0x116524.c) | `MD5` | 实现 MD5：处理相关业务逻辑；调用 MD5\_Init、MD5\_Update、MD5\_Final、OPENSSL\_cleanse，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x116564](0x116564.c) | `MDC2` | 实现 MDC2：处理相关业务逻辑；调用 MDC2\_Init、MDC2\_Update、MDC2\_Final、OPENSSL\_cleanse，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1165a4](0x1165a4.c) | `FUN_001165a4` | 内部函数：作为内部辅助例程执行数据处理；调用 DES\_set\_odd\_parity、DES\_set\_key\_unchecked、DES\_encrypt1，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1166a4](0x1166a4.c) | `MDC2_Init` | 实现 MDC2\_Init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1166d0](0x1166d0.c) | `MDC2_Update` | 实现 MDC2\_Update：设置、写入或发送数据；调用 memcpy、FUN\_001165a4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x116740](0x116740.c) | `MDC2_Final` | 实现 MDC2\_Final：处理相关业务逻辑；调用 memset、FUN\_001165a4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1167a0](0x1167a0.c) | `CRYPTO_free` | 实现 CRYPTO\_free：清理、释放相关资源或注销对象；调用 free，操作全局量 DAT\_001dc0b8，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x001167c0） 按原厂 ELF（Thumb）反汇编至警告点：0x1167c0: 0x1067c0 bx r3；目标寄存器 r3 在函数内未被赋值，来自调用方传入的函数指针，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1167d0](0x1167d0.c) | `CRYPTO_malloc` | 实现 CRYPTO\_malloc：初始化、分配或创建对象并建立所需关联；调用 malloc，操作全局量 DAT\_001dc0bc、DAT\_001dc0b4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00116808） 按原厂 ELF（Thumb）反汇编至警告点：0x116808: 0x1067fe pop {r4, r5, r6}；0x106804 mov r3, r5；0x106808 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x116820](0x116820.c) | `CRYPTO_realloc` | 实现 CRYPTO\_realloc：处理相关业务逻辑；调用 CRYPTO\_malloc、CRYPTO\_free、realloc，操作全局量 DAT\_001dc0c0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00116850） 按原厂 ELF（Thumb）反汇编至警告点：0x116850: 0x106842 pop.w {r4, r5, r6, r7, r8, lr}；0x10684a mov ip, r4；0x106850 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x11687c](0x11687c.c) | `CRYPTO_set_mem_functions` | 实现 CRYPTO\_set\_mem\_functions：设置、写入或发送数据；操作全局量 DAT\_001dc0b4、DAT\_001dc0bc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1168bc](0x1168bc.c) | `CRYPTO_set_mem_debug` | 返回表达式 DAT\_001dc0b4 != 0 的值。 | 已注释 | — |
| [0x1168d0](0x1168d0.c) | `CRYPTO_get_mem_functions` | 实现 CRYPTO\_get\_mem\_functions：查询、读取或获取所需数据；操作全局量 DAT\_001dc0bc、DAT\_001dc0c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1168fc](0x1168fc.c) | `CRYPTO_zalloc` | 实现 CRYPTO\_zalloc：处理相关业务逻辑；调用 CRYPTO\_malloc、memset，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x116914](0x116914.c) | `CRYPTO_clear_free` | 实现 CRYPTO\_clear\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free、OPENSSL\_cleanse，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x116944](0x116944.c) | `CRYPTO_clear_realloc` | 实现 CRYPTO\_clear\_realloc：清理、释放相关资源或注销对象；调用 CRYPTO\_malloc、CRYPTO\_clear\_free、OPENSSL\_cleanse、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1169ac](0x1169ac.c) | `CRYPTO_mem_ctrl` | 直接返回常量 0。 | 已注释 | — |
| [0x1169b0](0x1169b0.c) | `FUN_001169b0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_die、FUN\_00171260、TESTBIT，使用字符串 "assertion failed: list &gt;= 0 &amp;&amp; list &lt; sh.free…"，并访问全局量 DAT\_001de160，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x116a64](0x116a64.c) | `FUN_00116a64` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_die、WITHIN\_FREELIST、WITHIN\_ARENA，使用字符串 "assertion failed: WITHIN\_FREELIST(list)"，并访问全局量 DAT\_001de158，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x116b1c](0x116b1c.c) | `FUN_00116b1c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_die、FUN\_00171260、TESTBIT，使用字符串 "assertion failed: list &gt;= 0 &amp;&amp; list &lt; sh.free…"，并访问全局量 DAT\_001de160，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x116bd0](0x116bd0.c) | `FUN_00116bd0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_die、FUN\_00171260，使用字符串 "assertion failed: list &gt;= 0 &amp;&amp; list &lt; sh.free…"，并访问全局量 DAT\_001de160，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x116c60](0x116c60.c) | `FUN_00116c60` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_die、WITHIN\_ARENA、FUN\_00171260、FUN\_00116bd0、sh\_testbit，使用字符串 "assertion failed: WITHIN\_ARENA(ptr)"，并访问全局量 DAT\_001de168，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x116d28](0x116d28.c) | `FUN_00116d28` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_die、WITHIN\_ARENA、FUN\_00171260、FUN\_00116bd0、sh\_testbit，使用字符串 "assertion failed: WITHIN\_ARENA(ptr)"，并访问全局量 DAT\_001de168，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1170a8](0x1170a8.c) | `CRYPTO_secure_malloc_init` | 实现 CRYPTO\_secure\_malloc\_init：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_THREAD\_lock\_new、OPENSSL\_die、FUN\_00171260、CRYPTO\_zalloc、sysconf，使用字符串 "assertion failed: size &gt; 0"，并访问全局量 DAT\_001de178，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x117368](0x117368.c) | `CRYPTO_secure_malloc_done` | 实现 CRYPTO\_secure\_malloc\_done：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_free、munmap、CRYPTO\_THREAD\_lock\_free，操作全局量 DAT\_001de180、DAT\_001de160，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1173e0](0x1173e0.c) | `CRYPTO_secure_malloc_initialized` | 返回全局数据 DAT\_001de178。 | 已注释 | — |
| [0x1173ec](0x1173ec.c) | `CRYPTO_secure_malloc` | 实现 CRYPTO\_secure\_malloc：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_malloc、CRYPTO\_THREAD\_write\_lock、CRYPTO\_THREAD\_unlock、FUN\_00116bd0、OPENSSL\_die，使用字符串 "assertion failed: sh\_testbit(chunk, list, sh.…"，并访问全局量 DAT\_001de178，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x117774](0x117774.c) | `CRYPTO_secure_zalloc` | 实现 CRYPTO\_secure\_zalloc：处理相关业务逻辑；调用 CRYPTO\_zalloc、CRYPTO\_secure\_malloc，操作全局量 DAT\_001de178，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x117788](0x117788.c) | `CRYPTO_secure_allocated` | 实现 CRYPTO\_secure\_allocated：处理相关业务逻辑；调用 CRYPTO\_THREAD\_write\_lock、CRYPTO\_THREAD\_unlock，操作全局量 DAT\_001de178、DAT\_001de17c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1177cc](0x1177cc.c) | `CRYPTO_secure_free` | 实现 CRYPTO\_secure\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_secure\_allocated、CRYPTO\_free、CRYPTO\_THREAD\_write\_lock、FUN\_00116c60、OPENSSL\_cleanse，操作全局量 DAT\_001de17c、DAT\_001de180，根据条件分支处理。 | 已确认（静态）、重点复核 | — |

<a id="range-3000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x117820](0x117820.c) | `CRYPTO_secure_clear_free` | 实现 CRYPTO\_secure\_clear\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_secure\_allocated、OPENSSL\_cleanse、CRYPTO\_free、CRYPTO\_THREAD\_write\_lock、FUN\_00116c60，操作全局量 DAT\_001de17c、DAT\_001de180，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x117880](0x117880.c) | `CRYPTO_secure_used` | 返回全局数据 DAT\_001de180。 | 已注释 | — |
| [0x11788c](0x11788c.c) | `CRYPTO_secure_actual_size` | 实现 CRYPTO\_secure\_actual\_size：检查条件或比较数据并返回判断结果；调用 CRYPTO\_THREAD\_write\_lock、FUN\_00116c60、CRYPTO\_THREAD\_unlock，操作全局量 DAT\_001de17c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1178b0](0x1178b0.c) | `CRYPTO_cbc128_encrypt` | 实现 CRYPTO\_cbc128\_encrypt：转换、编码或序列化数据；操作全局量 LAB\_001179e8、LAB\_00117d10，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x117d8c](0x117d8c.c) | `CRYPTO_cbc128_decrypt` | 实现 CRYPTO\_cbc128\_decrypt：处理相关业务逻辑；调用 CONCAT17、CONCAT16、CONCAT15，操作全局量 LAB\_0011839c、LAB\_00117e60，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x118574](0x118574.c) | `CRYPTO_ccm128_init` | 实现 CRYPTO\_ccm128\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1185a4](0x1185a4.c) | `CRYPTO_ccm128_setiv` | 实现 CRYPTO\_ccm128\_setiv：处理相关业务逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1185d8](0x1185d8.c) | `CRYPTO_ccm128_aad` | 实现 CRYPTO\_ccm128\_aad：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffffe、0xff00。 | 已确认（静态）、重点复核 | — |
| [0x118698](0x118698.c) | `CRYPTO_ccm128_encrypt` | 实现 CRYPTO\_ccm128\_encrypt：转换、编码或序列化数据；调用 CARRY4、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x118ae4](0x118ae4.c) | `CRYPTO_ccm128_decrypt` | 实现 CRYPTO\_ccm128\_decrypt：处理相关业务逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x118ea8](0x118ea8.c) | `CRYPTO_ccm128_encrypt_ccm64` | 实现 CRYPTO\_ccm128\_encrypt\_ccm64：转换、编码或序列化数据；调用 CARRY4、memset，操作全局量 LAB\_001190e6、LAB\_00119134，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1193a0](0x1193a0.c) | `CRYPTO_ccm128_decrypt_ccm64` | 实现 CRYPTO\_ccm128\_decrypt\_ccm64：处理相关业务逻辑；调用 memset，操作全局量 LAB\_001195ae、LAB\_00119610，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1197c4](0x1197c4.c) | `CRYPTO_ccm128_tag` | 实现 CRYPTO\_ccm128\_tag：处理相关业务逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1197ec](0x1197ec.c) | `CRYPTO_cfb128_encrypt` | 实现 CRYPTO\_cfb128\_encrypt：转换、编码或序列化数据；操作全局量 LAB\_00119892、LAB\_00119894，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x119d48](0x119d48.c) | `CRYPTO_cfb128_1_encrypt` | 实现 CRYPTO\_cfb128\_1\_encrypt：转换、编码或序列化数据；调用 VectorShiftRight、CONCAT17、CONCAT43、VectorAdd，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x119e6c](0x119e6c.c) | `CRYPTO_cfb128_8_encrypt` | 实现 CRYPTO\_cfb128\_8\_encrypt：转换、编码或序列化数据；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x119f1c](0x119f1c.c) | `CRYPTO_ctr128_encrypt` | 实现 CRYPTO\_ctr128\_encrypt：转换、编码或序列化数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff0。 | 已确认（静态）、重点复核 | — |
| [0x11a320](0x11a320.c) | `CRYPTO_ctr128_encrypt_ctr32` | 实现 CRYPTO\_ctr128\_encrypt\_ctr32：转换、编码或序列化数据；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11a678](0x11a678.c) | `CRYPTO_cts128_encrypt_block` | 实现 CRYPTO\_cts128\_encrypt\_block：转换、编码或序列化数据；调用 CRYPTO\_cbc128\_encrypt、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11a81c](0x11a81c.c) | `CRYPTO_nistcts128_encrypt_block` | 实现 CRYPTO\_nistcts128\_encrypt\_block：转换、编码或序列化数据；调用 CRYPTO\_cbc128\_encrypt，操作全局量 LAB\_0011a902，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11a9b0](0x11a9b0.c) | `CRYPTO_cts128_encrypt` | 实现 CRYPTO\_cts128\_encrypt：转换、编码或序列化数据；调用 memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11aa2c](0x11aa2c.c) | `CRYPTO_nistcts128_encrypt` | 实现 CRYPTO\_nistcts128\_encrypt：转换、编码或序列化数据；调用 memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11aaa0](0x11aaa0.c) | `CRYPTO_cts128_decrypt_block` | 实现 CRYPTO\_cts128\_decrypt\_block：处理相关业务逻辑；调用 CRYPTO\_cbc128\_decrypt、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11ad94](0x11ad94.c) | `CRYPTO_nistcts128_decrypt_block` | 实现 CRYPTO\_nistcts128\_decrypt\_block：处理相关业务逻辑；调用 CRYPTO\_cbc128\_decrypt、memcpy、SUB81、CONCAT17、CONCAT16，操作全局量 LAB\_0011af4a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11b130](0x11b130.c) | `CRYPTO_cts128_decrypt` | 实现 CRYPTO\_cts128\_decrypt：处理相关业务逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11b1dc](0x11b1dc.c) | `CRYPTO_nistcts128_decrypt` | 实现 CRYPTO\_nistcts128\_decrypt：处理相关业务逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11b288](0x11b288.c) | `CRYPTO_gcm128_init` | 实现 CRYPTO\_gcm128\_init：初始化、分配或创建对象并建立所需关联；调用 memset、FUN\_0011dd60、FUN\_0011da60，操作全局量 DAT\_001dc920、LAB\_0011de00，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11b750](0x11b750.c) | `CRYPTO_gcm128_setiv` | 实现 CRYPTO\_gcm128\_setiv：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1000000、0xfffffff0、0x1fffffff。 | 已确认（静态）、重点复核 | — |
| [0x11bae4](0x11bae4.c) | `CRYPTO_gcm128_aad` | 实现 CRYPTO\_gcm128\_aad：处理相关业务逻辑；调用 CARRY4，操作全局量 LAB\_0011bbbc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11bcf0](0x11bcf0.c) | `CRYPTO_gcm128_encrypt` | 实现 CRYPTO\_gcm128\_encrypt：转换、编码或序列化数据；调用 CARRY4，操作全局量 LAB\_0011be68、LAB\_0011bdc0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11c374](0x11c374.c) | `CRYPTO_gcm128_decrypt` | 实现 CRYPTO\_gcm128\_decrypt：处理相关业务逻辑；调用 CARRY4，操作全局量 LAB\_0011c444、LAB\_0011c4ee，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11c9f4](0x11c9f4.c) | `CRYPTO_gcm128_encrypt_ctr32` | 实现 CRYPTO\_gcm128\_encrypt\_ctr32：转换、编码或序列化数据；调用 CARRY4，操作全局量 LAB\_0011cc92、LAB\_0011ccca，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11ce8c](0x11ce8c.c) | `CRYPTO_gcm128_decrypt_ctr32` | 实现 CRYPTO\_gcm128\_decrypt\_ctr32：处理相关业务逻辑；调用 CARRY4，操作全局量 LAB\_0011d11c、LAB\_0011d15c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11d314](0x11d314.c) | `CRYPTO_gcm128_finish` | 实现 CRYPTO\_gcm128\_finish：处理相关业务逻辑；调用 memset、vrev、CRYPTO\_memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11d450](0x11d450.c) | `CRYPTO_gcm128_tag` | 实现 CRYPTO\_gcm128\_tag：处理相关业务逻辑；调用 CRYPTO\_gcm128\_finish、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11d478](0x11d478.c) | `CRYPTO_gcm128_new` | 实现 CRYPTO\_gcm128\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_malloc、CRYPTO\_gcm128\_init，使用字符串 "crypto/modes/gcm128.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11d4a4](0x11d4a4.c) | `CRYPTO_gcm128_release` | 将调用转交给 CRYPTO\_clear\_free。 | 已注释 | — |
| [0x11d4b8](0x11d4b8.c) | `FUN_0011d4b8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x160、0xfffffff0、0x1fffffff。 | 已确认（静态）、重点复核 | — |
| [0x11d974](0x11d974.c) | `FUN_0011d974` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0011d820，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11da60](0x11da60.c) | `FUN_0011da60` | 内部函数：作为内部辅助例程执行数据处理；调用 SUB168、undefined1、VectorShiftLeft、VectorShiftRight，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11dd60](0x11dd60.c) | `FUN_0011dd60` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、SUB168、VectorShiftLeft、VectorShiftRight、VectorSignedFixedToFloat，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11e008](0x11e008.c) | `FUN_0011e008` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_realloc，使用字符串 "crypto/modes/ocb128.c"，并访问全局量 LAB\_0011e022，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11e160](0x11e160.c) | `CRYPTO_ocb128_init` | 实现 CRYPTO\_ocb128\_init：初始化、分配或创建对象并建立所需关联；调用 memset、CRYPTO\_malloc、ERR\_put\_error，使用字符串 "crypto/modes/ocb128.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11e784](0x11e784.c) | `CRYPTO_ocb128_new` | 实现 CRYPTO\_ocb128\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_malloc、CRYPTO\_ocb128\_init、CRYPTO\_free，使用字符串 "crypto/modes/ocb128.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11e7dc](0x11e7dc.c) | `CRYPTO_ocb128_copy_ctx` | 实现 CRYPTO\_ocb128\_copy\_ctx：复制、移动或整理数据；调用 memcpy、CRYPTO\_malloc、ERR\_put\_error，使用字符串 "crypto/modes/ocb128.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11e83c](0x11e83c.c) | `CRYPTO_ocb128_setiv` | 实现 CRYPTO\_ocb128\_setiv：处理相关业务逻辑；调用 memset、memcpy、CONCAT17、CONCAT43、VectorCopyLong，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11ea08](0x11ea08.c) | `CRYPTO_ocb128_aad` | 实现 CRYPTO\_ocb128\_aad：处理相关业务逻辑；调用 CARRY4、FUN\_0011e008、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11ebe0](0x11ebe0.c) | `CRYPTO_ocb128_encrypt` | 实现 CRYPTO\_ocb128\_encrypt：转换、编码或序列化数据；调用 CARRY4、FUN\_0011e008、CONCAT17、CONCAT16、CONCAT15，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11efb8](0x11efb8.c) | `CRYPTO_ocb128_decrypt` | 实现 CRYPTO\_ocb128\_decrypt：处理相关业务逻辑；调用 CARRY4、FUN\_0011e008、CONCAT17、CONCAT16、CONCAT15，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11f3b4](0x11f3b4.c) | `CRYPTO_ocb128_finish` | 实现 CRYPTO\_ocb128\_finish：处理相关业务逻辑；调用 CRYPTO\_memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11f41c](0x11f41c.c) | `CRYPTO_ocb128_tag` | 实现 CRYPTO\_ocb128\_tag：处理相关业务逻辑；调用 memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11f494](0x11f494.c) | `CRYPTO_ocb128_cleanup` | 实现 CRYPTO\_ocb128\_cleanup：清理、释放相关资源或注销对象；调用 CRYPTO\_clear\_free、OPENSSL\_cleanse，使用字符串 "crypto/modes/ocb128.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11f4c0](0x11f4c0.c) | `CRYPTO_ofb128_encrypt` | 实现 CRYPTO\_ofb128\_encrypt：转换、编码或序列化数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff0。 | 已确认（静态）、重点复核 | — |
| [0x11f748](0x11f748.c) | `FUN_0011f748` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，操作全局量 LAB\_0011f83e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11f860](0x11f860.c) | `CRYPTO_128_wrap` | 实现 CRYPTO\_128\_wrap：处理相关业务逻辑；调用 memmove，操作全局量 DAT\_00199dcc、LAB\_0011f940，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11f968](0x11f968.c) | `CRYPTO_128_unwrap` | 实现 CRYPTO\_128\_unwrap：处理相关业务逻辑；调用 FUN\_0011f748、CRYPTO\_memcmp、OPENSSL\_cleanse，操作全局量 DAT\_00199dcc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11f9c0](0x11f9c0.c) | `CRYPTO_128_wrap_pad` | 实现 CRYPTO\_128\_wrap\_pad：处理相关业务逻辑；调用 memmove、memset、CRYPTO\_128\_wrap，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11fa58](0x11fa58.c) | `CRYPTO_128_unwrap_pad` | 实现 CRYPTO\_128\_unwrap\_pad：处理相关业务逻辑；调用 OPENSSL\_cleanse、FUN\_0011f748、CRYPTO\_memcmp，操作全局量 LAB\_0011fad6、DAT\_00199dd4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11fb34](0x11fb34.c) | `CRYPTO_xts128_encrypt` | 实现 CRYPTO\_xts128\_encrypt：转换、编码或序列化数据；调用 CARRY4、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1200b8](0x1200b8.c) | `OPENSSL_DIR_read` | 实现 OPENSSL\_DIR\_read：查询、读取或获取所需数据；调用 \_\_errno\_location、calloc、opendir、free、readdir，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12014c](0x12014c.c) | `OPENSSL_DIR_end` | 实现 OPENSSL\_DIR\_end：处理相关业务逻辑；调用 closedir、free、\_\_errno\_location，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x120180](0x120180.c) | `FIPS_mode` | 直接返回常量 0。 | 已注释 | — |
| [0x120184](0x120184.c) | `FIPS_mode_set` | 实现 FIPS\_mode\_set：设置、写入或发送数据；调用 ERR\_put\_error，使用字符串 "crypto/o\_fips.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1201ac](0x1201ac.c) | `<EXTERNAL>::fopen64` | 将调用转发给外部函数 fopen64。 | 已注释 | — |
| [0x1201b0](0x1201b0.c) | `OPENSSL_init` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1201b4](0x1201b4.c) | `OPENSSL_memcmp` | 实现 OPENSSL\_memcmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1201dc](0x1201dc.c) | `CRYPTO_strdup` | 实现 CRYPTO\_strdup：处理相关业务逻辑；调用 strlen、CRYPTO\_malloc、strcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x120204](0x120204.c) | `CRYPTO_memdup` | 实现 CRYPTO\_memdup：处理相关业务逻辑；调用 CRYPTO\_malloc、memcpy、ERR\_put\_error，使用字符串 "crypto/o\_str.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x120250](0x120250.c) | `OPENSSL_strnlen` | 实现 OPENSSL\_strnlen：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12027c](0x12027c.c) | `CRYPTO_strndup` | 实现 CRYPTO\_strndup：处理相关业务逻辑；调用 OPENSSL\_strnlen、CRYPTO\_malloc、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1202ac](0x1202ac.c) | `OPENSSL_strlcpy` | 实现 OPENSSL\_strlcpy：处理相关业务逻辑；调用 strlen，操作全局量 LAB\_001202da，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1202ec](0x1202ec.c) | `OPENSSL_strlcat` | 实现 OPENSSL\_strlcat：处理相关业务逻辑；调用 OPENSSL\_strlcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x120324](0x120324.c) | `OPENSSL_hexchar2int` | 实现 OPENSSL\_hexchar2int：处理相关业务逻辑；操作全局量 DAT\_00199df8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x120340](0x120340.c) | `OPENSSL_hexstr2buf` | 实现 OPENSSL\_hexstr2buf：处理相关业务逻辑；调用 strlen、CRYPTO\_malloc、ERR\_put\_error、OPENSSL\_hexchar2int、CRYPTO\_free，使用字符串 "crypto/o\_str.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12041c](0x12041c.c) | `OPENSSL_buf2hexstr` | 实现 OPENSSL\_buf2hexstr：处理相关业务逻辑；调用 CRYPTO\_zalloc、CRYPTO\_malloc、ERR\_put\_error，使用字符串 "crypto/o\_str.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1204b8](0x1204b8.c) | `FUN_001204b8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xpg\_strerror\_r，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1204c8](0x1204c8.c) | `OPENSSL_gmtime` | 实现 OPENSSL\_gmtime：处理相关业务逻辑；调用 gmtime\_r，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1204dc](0x1204dc.c) | `OPENSSL_gmtime_adj` | 实现 OPENSSL\_gmtime\_adj：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x15180、0xe10、0x16f，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x120710](0x120710.c) | `OPENSSL_gmtime_diff` | 实现 OPENSSL\_gmtime\_diff：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xe10、0x15180、0x1a2c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12093c](0x12093c.c) | `FUN_0012093c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、FUN\_0011536c，操作全局量 DAT\_001de18c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x120a0c](0x120a0c.c) | `FUN_00120a0c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、strcasecmp、OPENSSL\_sk\_value，操作全局量 DAT\_001de18c，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00120a4a） 按原厂 ELF（Thumb）反汇编至警告点：0x120a4a: 0x110a42 ldr r3, \[r0, #4\]；0x110a4a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x120a50](0x120a50.c) | `OBJ_NAME_init` | 实现 OBJ\_NAME\_init：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_THREAD\_run\_once，操作全局量 DAT\_001de19c、LAB\_00120974\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x120a70](0x120a70.c) | `OBJ_NAME_new_index` | 实现 OBJ\_NAME\_new\_index：初始化、分配或创建对象并建立所需关联；调用 OBJ\_NAME\_init、CRYPTO\_THREAD\_write\_lock、CRYPTO\_mem\_ctrl、OPENSSL\_sk\_new\_null、OPENSSL\_sk\_num，使用字符串 "crypto/objects/o\_names.c"，并访问全局量 DAT\_001de194，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x120bc8](0x120bc8.c) | `OBJ_NAME_get` | 实现 OBJ\_NAME\_get：查询、读取或获取所需数据；调用 OBJ\_NAME\_init、CRYPTO\_THREAD\_read\_lock、OPENSSL\_LH\_retrieve、CRYPTO\_THREAD\_unlock，操作全局量 DAT\_001de194、DAT\_001de190，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x120c48](0x120c48.c) | `OBJ_NAME_add` | 实现 OBJ\_NAME\_add：设置、写入或发送数据；调用 OBJ\_NAME\_init、CRYPTO\_malloc、CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_insert、OPENSSL\_LH\_error，使用字符串 "crypto/objects/o\_names.c"，并访问全局量 DAT\_001de194，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x120d10](0x120d10.c) | `OBJ_NAME_remove` | 实现 OBJ\_NAME\_remove：清理、释放相关资源或注销对象；调用 OBJ\_NAME\_init、CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_delete、OPENSSL\_sk\_num、OPENSSL\_sk\_value，操作全局量 DAT\_001de194、DAT\_001de190，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x120db0](0x120db0.c) | `OBJ_NAME_do_all` | 实现 OBJ\_NAME\_do\_all：处理相关业务逻辑；调用 OPENSSL\_LH\_doall\_arg，操作全局量 DAT\_001de190、LAB\_001209dc\_1。 | 已确认（静态）、重点复核 | — |
| [0x120ddc](0x120ddc.c) | `OBJ_NAME_do_all_sorted` | 实现 OBJ\_NAME\_do\_all\_sorted：处理相关业务逻辑；调用 OPENSSL\_LH\_num\_items、CRYPTO\_malloc、OBJ\_NAME\_do\_all、qsort、CRYPTO\_free，使用字符串 "crypto/objects/o\_names.c"，并访问全局量 DAT\_001de190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x120e60](0x120e60.c) | `OBJ_NAME_cleanup` | 实现 OBJ\_NAME\_cleanup：清理、释放相关资源或注销对象；调用 OPENSSL\_LH\_get\_down\_load、OPENSSL\_LH\_set\_down\_load、OPENSSL\_LH\_doall、OPENSSL\_LH\_free、OPENSSL\_sk\_pop\_free，操作全局量 DAT\_001de190、DAT\_001de1a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x120eec](0x120eec.c) | `FUN_00120eec` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1\_OBJECT\_free、CRYPTO\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1213b8](0x1213b8.c) | `FUN_001213b8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_LH\_set\_down\_load、OPENSSL\_LH\_doall、OPENSSL\_LH\_free，操作全局量 DAT\_001de1a4、LAB\_00120ed0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x121404](0x121404.c) | `OBJ_new_nid` | 实现 OBJ\_new\_nid：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_001dc0c8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x121418](0x121418.c) | `OBJ_add_object` | 实现 OBJ\_add\_object：设置、写入或发送数据；调用 OPENSSL\_LH\_new、OBJ\_dup、CRYPTO\_malloc、OPENSSL\_LH\_insert、CRYPTO\_free，使用字符串 "crypto/objects/obj\_dat.c"，并访问全局量 DAT\_001de1a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x121550](0x121550.c) | `OBJ_nid2obj` | 实现 OBJ\_nid2obj：处理相关业务逻辑；调用 OPENSSL\_LH\_retrieve、ERR\_put\_error，使用字符串 "crypto/objects/obj\_dat.c"，并访问全局量 DAT\_001cbcc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1215d8](0x1215d8.c) | `OBJ_nid2sn` | 实现 OBJ\_nid2sn：处理相关业务逻辑；调用 OPENSSL\_LH\_retrieve、ERR\_put\_error，使用字符串 "crypto/objects/obj\_dat.c"，并访问全局量 DAT\_001cbcc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x121668](0x121668.c) | `OBJ_nid2ln` | 实现 OBJ\_nid2ln：处理相关业务逻辑；调用 OPENSSL\_LH\_retrieve、ERR\_put\_error，使用字符串 "crypto/objects/obj\_dat.c"，并访问全局量 DAT\_001cbcc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1216f8](0x1216f8.c) | `OBJ_bsearch_ex_` | 实现 OBJ\_bsearch\_ex\_：处理相关业务逻辑；操作全局量 LAB\_0012173c、LAB\_0012174c，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x121790](0x121790.c) | `OBJ_bsearch_` | 调用 OBJ\_bsearch\_ex\_ 并返回其结果。 | 已注释 | — |
| [0x1217a4](0x1217a4.c) | `OBJ_obj2nid` | 实现 OBJ\_obj2nid：处理相关业务逻辑；调用 OPENSSL\_LH\_retrieve、OBJ\_bsearch\_，操作全局量 DAT\_001de1a4、DAT\_001a1108，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x121818](0x121818.c) | `OBJ_obj2txt` | 实现 OBJ\_obj2txt：处理相关业务逻辑；调用 OBJ\_obj2nid、OBJ\_nid2ln、OBJ\_nid2sn、OPENSSL\_strlcpy、strlen，使用字符串 ".%lu"，并访问全局量 LAB\_00121874，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x121b1c](0x121b1c.c) | `OBJ_ln2nid` | 实现 OBJ\_ln2nid：处理相关业务逻辑；调用 OPENSSL\_LH\_retrieve、OBJ\_bsearch\_，操作全局量 DAT\_001de1a4、DAT\_001a21c8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x121b80](0x121b80.c) | `OBJ_sn2nid` | 实现 OBJ\_sn2nid：处理相关业务逻辑；调用 OPENSSL\_LH\_retrieve、OBJ\_bsearch\_，操作全局量 DAT\_001de1a4、DAT\_001a3450，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x121be4](0x121be4.c) | `OBJ_txt2obj` | 实现 OBJ\_txt2obj：处理相关业务逻辑；调用 OBJ\_sn2nid、OBJ\_ln2nid、OBJ\_nid2obj、a2d\_ASN1\_OBJECT、ASN1\_object\_size，使用字符串 "crypto/objects/obj\_dat.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x121cac](0x121cac.c) | `OBJ_txt2nid` | 实现 OBJ\_txt2nid：处理相关业务逻辑；调用 OBJ\_txt2obj、OBJ\_obj2nid、ASN1\_OBJECT\_free，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x121cc8](0x121cc8.c) | `OBJ_create` | 实现 OBJ\_create：初始化、分配或创建对象并建立所需关联；调用 OBJ\_sn2nid、OBJ\_ln2nid、ERR\_put\_error、OBJ\_txt2obj、OBJ\_obj2nid，使用字符串 "crypto/objects/obj\_dat.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x121d68](0x121d68.c) | `OBJ_create_objects` | 实现 OBJ\_create\_objects：初始化、分配或创建对象并建立所需关联；调用 BIO\_gets、FUN\_000a5114、OBJ\_create，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x121e34](0x121e34.c) | `OBJ_length` | 实现 OBJ\_length：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x121e3c](0x121e3c.c) | `OBJ_get0_data` | 实现 OBJ\_get0\_data：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x121e44](0x121e44.c) | `ERR_load_OBJ_strings` | 实现 ERR\_load\_OBJ\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001d2cc0、DAT\_001d2d10，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x121e74](0x121e74.c) | `OBJ_dup` | 实现 OBJ\_dup：处理相关业务逻辑；调用 ASN1\_OBJECT\_new、ERR\_put\_error、CRYPTO\_memdup、CRYPTO\_strdup、ASN1\_OBJECT\_free，使用字符串 "crypto/objects/obj\_lib.c"，并访问全局量 LAB\_00121ed2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x121f30](0x121f30.c) | `OBJ_cmp` | 实现 OBJ\_cmp：处理相关业务逻辑；调用 memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x121fa0](0x121fa0.c) | `OBJ_find_sigid_algs` | 实现 OBJ\_find\_sigid\_algs：查询、读取或获取所需数据；调用 OPENSSL\_sk\_find、OPENSSL\_sk\_value、OBJ\_bsearch\_，操作全局量 DAT\_001de1a8、LAB\_00121fc6，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122008](0x122008.c) | `OBJ_find_sigid_by_algs` | 实现 OBJ\_find\_sigid\_by\_algs：查询、读取或获取所需数据；调用 OPENSSL\_sk\_find、OBJ\_bsearch\_、OPENSSL\_sk\_value，操作全局量 DAT\_001de1ac、PTR\_DAT\_001d2d28，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122068](0x122068.c) | `OBJ_add_sigid` | 实现 OBJ\_add\_sigid：设置、写入或发送数据；调用 OPENSSL\_sk\_new、CRYPTO\_malloc、ERR\_put\_error、OPENSSL\_sk\_push、CRYPTO\_free，使用字符串 "crypto/objects/obj\_xref.c"，并访问全局量 DAT\_001de1a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x122148](0x122148.c) | `OBJ_sigid_free` | 实现 OBJ\_sigid\_free：清理、释放相关资源或注销对象；调用 OPENSSL\_sk\_pop\_free、OPENSSL\_sk\_free，操作全局量 DAT\_001de1a8、LAB\_00121f90\_1。 | 已确认（静态）、重点复核 | — |
| [0x122170](0x122170.c) | `d2i_OCSP_SIGNATURE` | 实现 d2i\_OCSP\_SIGNATURE：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12218c](0x12218c.c) | `i2d_OCSP_SIGNATURE` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1221a0](0x1221a0.c) | `OCSP_SIGNATURE_new` | 实现 OCSP\_SIGNATURE\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1221b4](0x1221b4.c) | `OCSP_SIGNATURE_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1221c8](0x1221c8.c) | `d2i_OCSP_CERTID` | 实现 d2i\_OCSP\_CERTID：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1221e4](0x1221e4.c) | `i2d_OCSP_CERTID` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1221f8](0x1221f8.c) | `OCSP_CERTID_new` | 实现 OCSP\_CERTID\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12220c](0x12220c.c) | `OCSP_CERTID_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x122220](0x122220.c) | `d2i_OCSP_ONEREQ` | 实现 d2i\_OCSP\_ONEREQ：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12223c](0x12223c.c) | `i2d_OCSP_ONEREQ` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x122250](0x122250.c) | `OCSP_ONEREQ_new` | 实现 OCSP\_ONEREQ\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122264](0x122264.c) | `OCSP_ONEREQ_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x122278](0x122278.c) | `d2i_OCSP_REQINFO` | 实现 d2i\_OCSP\_REQINFO：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122294](0x122294.c) | `i2d_OCSP_REQINFO` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1222a8](0x1222a8.c) | `OCSP_REQINFO_new` | 实现 OCSP\_REQINFO\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1222bc](0x1222bc.c) | `OCSP_REQINFO_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1222d0](0x1222d0.c) | `d2i_OCSP_REQUEST` | 实现 d2i\_OCSP\_REQUEST：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1222ec](0x1222ec.c) | `i2d_OCSP_REQUEST` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x122300](0x122300.c) | `OCSP_REQUEST_new` | 实现 OCSP\_REQUEST\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122314](0x122314.c) | `OCSP_REQUEST_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x122328](0x122328.c) | `d2i_OCSP_RESPBYTES` | 实现 d2i\_OCSP\_RESPBYTES：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122344](0x122344.c) | `i2d_OCSP_RESPBYTES` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x122358](0x122358.c) | `OCSP_RESPBYTES_new` | 实现 OCSP\_RESPBYTES\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12236c](0x12236c.c) | `OCSP_RESPBYTES_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x122380](0x122380.c) | `d2i_OCSP_RESPONSE` | 实现 d2i\_OCSP\_RESPONSE：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12239c](0x12239c.c) | `i2d_OCSP_RESPONSE` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1223b0](0x1223b0.c) | `OCSP_RESPONSE_new` | 实现 OCSP\_RESPONSE\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1223c4](0x1223c4.c) | `OCSP_RESPONSE_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1223d8](0x1223d8.c) | `d2i_OCSP_RESPID` | 实现 d2i\_OCSP\_RESPID：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1223f4](0x1223f4.c) | `i2d_OCSP_RESPID` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x122408](0x122408.c) | `OCSP_RESPID_new` | 实现 OCSP\_RESPID\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12241c](0x12241c.c) | `OCSP_RESPID_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x122430](0x122430.c) | `d2i_OCSP_REVOKEDINFO` | 实现 d2i\_OCSP\_REVOKEDINFO：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12244c](0x12244c.c) | `i2d_OCSP_REVOKEDINFO` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x122460](0x122460.c) | `OCSP_REVOKEDINFO_new` | 实现 OCSP\_REVOKEDINFO\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122474](0x122474.c) | `OCSP_REVOKEDINFO_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x122488](0x122488.c) | `d2i_OCSP_CERTSTATUS` | 实现 d2i\_OCSP\_CERTSTATUS：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1224a4](0x1224a4.c) | `i2d_OCSP_CERTSTATUS` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1224b8](0x1224b8.c) | `OCSP_CERTSTATUS_new` | 实现 OCSP\_CERTSTATUS\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1224cc](0x1224cc.c) | `OCSP_CERTSTATUS_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1224e0](0x1224e0.c) | `d2i_OCSP_SINGLERESP` | 实现 d2i\_OCSP\_SINGLERESP：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1224fc](0x1224fc.c) | `i2d_OCSP_SINGLERESP` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x122510](0x122510.c) | `OCSP_SINGLERESP_new` | 实现 OCSP\_SINGLERESP\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122524](0x122524.c) | `OCSP_SINGLERESP_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x122538](0x122538.c) | `d2i_OCSP_RESPDATA` | 实现 d2i\_OCSP\_RESPDATA：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122554](0x122554.c) | `i2d_OCSP_RESPDATA` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x122568](0x122568.c) | `OCSP_RESPDATA_new` | 实现 OCSP\_RESPDATA\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12257c](0x12257c.c) | `OCSP_RESPDATA_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x122590](0x122590.c) | `d2i_OCSP_BASICRESP` | 实现 d2i\_OCSP\_BASICRESP：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1225ac](0x1225ac.c) | `i2d_OCSP_BASICRESP` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1225c0](0x1225c0.c) | `OCSP_BASICRESP_new` | 实现 OCSP\_BASICRESP\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1225d4](0x1225d4.c) | `OCSP_BASICRESP_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1225e8](0x1225e8.c) | `d2i_OCSP_CRLID` | 实现 d2i\_OCSP\_CRLID：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122604](0x122604.c) | `i2d_OCSP_CRLID` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x122618](0x122618.c) | `OCSP_CRLID_new` | 实现 OCSP\_CRLID\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12262c](0x12262c.c) | `OCSP_CRLID_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x122640](0x122640.c) | `d2i_OCSP_SERVICELOC` | 实现 d2i\_OCSP\_SERVICELOC：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12265c](0x12265c.c) | `i2d_OCSP_SERVICELOC` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x122670](0x122670.c) | `OCSP_SERVICELOC_new` | 实现 OCSP\_SERVICELOC\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122684](0x122684.c) | `OCSP_SERVICELOC_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x122698](0x122698.c) | `OCSP_request_add0_id` | 实现 OCSP\_request\_add0\_id：设置、写入或发送数据；调用 OCSP\_ONEREQ\_new、OCSP\_CERTID\_free、OPENSSL\_sk\_push、OCSP\_ONEREQ\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1226cc](0x1226cc.c) | `OCSP_request_set1_name` | 实现 OCSP\_request\_set1\_name：设置、写入或发送数据；调用 GENERAL\_NAME\_new、X509\_NAME\_set、GENERAL\_NAME\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122708](0x122708.c) | `OCSP_request_add1_cert` | 实现 OCSP\_request\_add1\_cert：设置、写入或发送数据；调用 OCSP\_SIGNATURE\_new、OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push、X509\_up\_ref，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122758](0x122758.c) | `OCSP_request_sign` | 实现 OCSP\_request\_sign：转换、编码或序列化数据；调用 X509\_get\_subject\_name、OCSP\_request\_set1\_name、OCSP\_SIGNATURE\_new、X509\_check\_private\_key、ERR\_put\_error，使用字符串 "crypto/ocsp/ocsp\_cl.c"，并访问全局量 LAB\_0012277e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x122824](0x122824.c) | `OCSP_response_status` | 调用 ASN1\_ENUMERATED\_get 并返回其结果。 | 已注释 | — |
| [0x12282c](0x12282c.c) | `OCSP_response_get1_basic` | 实现 OCSP\_response\_get1\_basic：查询、读取或获取所需数据；调用 ERR\_put\_error、OBJ\_obj2nid、ASN1\_item\_unpack，使用字符串 "crypto/ocsp/ocsp\_cl.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122894](0x122894.c) | `OCSP_resp_get0_signature` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x122898](0x122898.c) | `OCSP_resp_get0_tbs_sigalg` | 返回表达式 param\_1 + 0x18 的值。 | 已注释 | — |
| [0x12289c](0x12289c.c) | `OCSP_resp_get0_respdata` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1228a0](0x1228a0.c) | `OCSP_resp_count` | 实现 OCSP\_resp\_count：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_num，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1228b0](0x1228b0.c) | `OCSP_resp_get0` | 实现 OCSP\_resp\_get0：查询、读取或获取所需数据；调用 OPENSSL\_sk\_value，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1228bc](0x1228bc.c) | `OCSP_resp_get0_produced_at` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x1228c0](0x1228c0.c) | `OCSP_resp_get0_certs` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x1228c4](0x1228c4.c) | `OCSP_resp_get0_id` | 实现 OCSP\_resp\_get0\_id：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1228ec](0x1228ec.c) | `OCSP_resp_get1_id` | 实现 OCSP\_resp\_get1\_id：查询、读取或获取所需数据；调用 X509\_NAME\_dup、ASN1\_OCTET\_STRING\_dup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122928](0x122928.c) | `OCSP_resp_find` | 实现 OCSP\_resp\_find：查询、读取或获取所需数据；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、OCSP\_id\_cmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122964](0x122964.c) | `OCSP_single_get0_status` | 实现 OCSP\_single\_get0\_status：查询、读取或获取所需数据；调用 ASN1\_ENUMERATED\_get，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1229b4](0x1229b4.c) | `OCSP_resp_find_status` | 实现 OCSP\_resp\_find\_status：查询、读取或获取所需数据；调用 OCSP\_resp\_find、OCSP\_resp\_get0、OCSP\_single\_get0\_status，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1229f4](0x1229f4.c) | `OCSP_check_validity` | 实现 OCSP\_check\_validity：检查条件或比较数据并返回判断结果；调用 time、ASN1\_GENERALIZEDTIME\_check、ERR\_put\_error、X509\_cmp\_time、ASN1\_STRING\_cmp，使用字符串 "crypto/ocsp/ocsp\_cl.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122b34](0x122b34.c) | `OCSP_SINGLERESP_get0_id` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x122b38](0x122b38.c) | `ERR_load_OCSP_strings` | 实现 ERR\_load\_OCSP\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001d2f78、DAT\_001d3000，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x122b68](0x122b68.c) | `OCSP_REQUEST_get_ext_count` | 调用 X509v3\_get\_ext\_count 并返回其结果。 | 已注释 | — |
| [0x122b70](0x122b70.c) | `OCSP_REQUEST_get_ext_by_NID` | 调用 X509v3\_get\_ext\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x122b78](0x122b78.c) | `OCSP_REQUEST_get_ext_by_OBJ` | 调用 X509v3\_get\_ext\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x122b80](0x122b80.c) | `OCSP_REQUEST_get_ext_by_critical` | 实现 OCSP\_REQUEST\_get\_ext\_by\_critical：查询、读取或获取所需数据；调用 X509v3\_get\_ext\_by\_critical，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122b88](0x122b88.c) | `OCSP_REQUEST_get_ext` | 调用 X509v3\_get\_ext 并返回其结果。 | 已注释 | — |
| [0x122b90](0x122b90.c) | `OCSP_REQUEST_delete_ext` | 调用 X509v3\_delete\_ext 并返回其结果。 | 已注释 | — |
| [0x122b98](0x122b98.c) | `OCSP_REQUEST_get1_ext_d2i` | 调用 X509V3\_get\_d2i 并返回其结果。 | 已注释 | — |
| [0x122ba0](0x122ba0.c) | `OCSP_REQUEST_add1_ext_i2d` | 调用 X509V3\_add1\_i2d 并返回其结果。 | 已注释 | — |
| [0x122ba8](0x122ba8.c) | `OCSP_REQUEST_add_ext` | 实现 OCSP\_REQUEST\_add\_ext：设置、写入或发送数据；调用 X509v3\_add\_ext，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122bb8](0x122bb8.c) | `OCSP_ONEREQ_get_ext_count` | 调用 X509v3\_get\_ext\_count 并返回其结果。 | 已注释 | — |
| [0x122bc0](0x122bc0.c) | `OCSP_ONEREQ_get_ext_by_NID` | 调用 X509v3\_get\_ext\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x122bc8](0x122bc8.c) | `OCSP_ONEREQ_get_ext_by_OBJ` | 调用 X509v3\_get\_ext\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x122bd0](0x122bd0.c) | `OCSP_ONEREQ_get_ext_by_critical` | 调用 X509v3\_get\_ext\_by\_critical 并返回其结果。 | 已注释 | — |
| [0x122bd8](0x122bd8.c) | `OCSP_ONEREQ_get_ext` | 调用 X509v3\_get\_ext 并返回其结果。 | 已注释 | — |
| [0x122be0](0x122be0.c) | `OCSP_ONEREQ_delete_ext` | 调用 X509v3\_delete\_ext 并返回其结果。 | 已注释 | — |
| [0x122be8](0x122be8.c) | `OCSP_ONEREQ_get1_ext_d2i` | 调用 X509V3\_get\_d2i 并返回其结果。 | 已注释 | — |
| [0x122bf0](0x122bf0.c) | `OCSP_ONEREQ_add1_ext_i2d` | 调用 X509V3\_add1\_i2d 并返回其结果。 | 已注释 | — |
| [0x122bf8](0x122bf8.c) | `OCSP_ONEREQ_add_ext` | 实现 OCSP\_ONEREQ\_add\_ext：设置、写入或发送数据；调用 X509v3\_add\_ext，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122c08](0x122c08.c) | `OCSP_BASICRESP_get_ext_count` | 调用 X509v3\_get\_ext\_count 并返回其结果。 | 已注释 | — |
| [0x122c10](0x122c10.c) | `OCSP_BASICRESP_get_ext_by_NID` | 调用 X509v3\_get\_ext\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x122c18](0x122c18.c) | `OCSP_BASICRESP_get_ext_by_OBJ` | 调用 X509v3\_get\_ext\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x122c20](0x122c20.c) | `OCSP_BASICRESP_get_ext_by_critical` | 实现 OCSP\_BASICRESP\_get\_ext\_by\_critical：查询、读取或获取所需数据；调用 X509v3\_get\_ext\_by\_critical，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122c28](0x122c28.c) | `OCSP_BASICRESP_get_ext` | 调用 X509v3\_get\_ext 并返回其结果。 | 已注释 | — |
| [0x122c30](0x122c30.c) | `OCSP_BASICRESP_delete_ext` | 调用 X509v3\_delete\_ext 并返回其结果。 | 已注释 | — |
| [0x122c38](0x122c38.c) | `OCSP_BASICRESP_get1_ext_d2i` | 调用 X509V3\_get\_d2i 并返回其结果。 | 已注释 | — |
| [0x122c40](0x122c40.c) | `OCSP_BASICRESP_add1_ext_i2d` | 实现 OCSP\_BASICRESP\_add1\_ext\_i2d：设置、写入或发送数据；调用 X509V3\_add1\_i2d，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122c48](0x122c48.c) | `OCSP_BASICRESP_add_ext` | 实现 OCSP\_BASICRESP\_add\_ext：设置、写入或发送数据；调用 X509v3\_add\_ext，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122c58](0x122c58.c) | `OCSP_SINGLERESP_get_ext_count` | 调用 X509v3\_get\_ext\_count 并返回其结果。 | 已注释 | — |
| [0x122c60](0x122c60.c) | `OCSP_SINGLERESP_get_ext_by_NID` | 调用 X509v3\_get\_ext\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x122c68](0x122c68.c) | `OCSP_SINGLERESP_get_ext_by_OBJ` | 调用 X509v3\_get\_ext\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x122c70](0x122c70.c) | `OCSP_SINGLERESP_get_ext_by_critical` | 调用 X509v3\_get\_ext\_by\_critical 并返回其结果。 | 已注释 | — |
| [0x122c78](0x122c78.c) | `OCSP_SINGLERESP_get_ext` | 调用 X509v3\_get\_ext 并返回其结果。 | 已注释 | — |
| [0x122c80](0x122c80.c) | `OCSP_SINGLERESP_delete_ext` | 调用 X509v3\_delete\_ext 并返回其结果。 | 已注释 | — |
| [0x122c88](0x122c88.c) | `OCSP_SINGLERESP_get1_ext_d2i` | 调用 X509V3\_get\_d2i 并返回其结果。 | 已注释 | — |
| [0x122c90](0x122c90.c) | `OCSP_SINGLERESP_add1_ext_i2d` | 调用 X509V3\_add1\_i2d 并返回其结果。 | 已注释 | — |
| [0x122c98](0x122c98.c) | `OCSP_SINGLERESP_add_ext` | 实现 OCSP\_SINGLERESP\_add\_ext：设置、写入或发送数据；调用 X509v3\_add\_ext，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122ca8](0x122ca8.c) | `OCSP_request_add1_nonce` | 实现 OCSP\_request\_add1\_nonce：设置、写入或发送数据；调用 ASN1\_object\_size、CRYPTO\_malloc、ASN1\_put\_object、RAND\_bytes、memcpy，使用字符串 "crypto/ocsp/ocsp\_ext.c"，并访问全局量 LAB\_00122d14，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x122d48](0x122d48.c) | `OCSP_basic_add1_nonce` | 实现 OCSP\_basic\_add1\_nonce：设置、写入或发送数据；调用 ASN1\_object\_size、CRYPTO\_malloc、ASN1\_put\_object、RAND\_bytes、memcpy，使用字符串 "crypto/ocsp/ocsp\_ext.c"，并访问全局量 LAB\_00122db4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x122de8](0x122de8.c) | `OCSP_check_nonce` | 实现 OCSP\_check\_nonce：检查条件或比较数据并返回判断结果；调用 OCSP\_REQUEST\_get\_ext\_by\_NID、OCSP\_BASICRESP\_get\_ext\_by\_NID、OCSP\_REQUEST\_get\_ext、OCSP\_BASICRESP\_get\_ext、X509\_EXTENSION\_get\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122e6c](0x122e6c.c) | `OCSP_copy_nonce` | 实现 OCSP\_copy\_nonce：复制、移动或整理数据；调用 OCSP\_REQUEST\_get\_ext\_by\_NID、OCSP\_REQUEST\_get\_ext、OCSP\_BASICRESP\_add\_ext，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122ea0](0x122ea0.c) | `OCSP_crlID_new` | 实现 OCSP\_crlID\_new：初始化、分配或创建对象并建立所需关联；调用 OCSP\_CRLID\_new、OCSP\_CRLID\_free、ASN1\_IA5STRING\_new、ASN1\_STRING\_set、ASN1\_INTEGER\_new，操作全局量 LAB\_00122f02，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122f10](0x122f10.c) | `OCSP_accept_responses_new` | 实现 OCSP\_accept\_responses\_new：初始化、分配或创建对象并建立所需关联；调用 OPENSSL\_sk\_new\_null、OBJ\_txt2nid、OBJ\_nid2obj、OPENSSL\_sk\_push、X509V3\_EXT\_i2d，操作全局量 LAB\_00122f4e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x122f78](0x122f78.c) | `OCSP_archive_cutoff_new` | 实现 OCSP\_archive\_cutoff\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_GENERALIZEDTIME\_new、ASN1\_GENERALIZEDTIME\_set\_string、ASN1\_GENERALIZEDTIME\_free、X509V3\_EXT\_i2d，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x122fb0](0x122fb0.c) | `OCSP_url_svcloc_new` | 实现 OCSP\_url\_svcloc\_new：初始化、分配或创建对象并建立所需关联；调用 OCSP\_SERVICELOC\_new、X509\_NAME\_dup、X509V3\_EXT\_i2d、OPENSSL\_sk\_new\_null、ACCESS\_DESCRIPTION\_new，操作全局量 LAB\_00123030、LAB\_00123042，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x123070](0x123070.c) | `OCSP_REQ_CTX_free` | 实现 OCSP\_REQ\_CTX\_free：清理、释放相关资源或注销对象；调用 BIO\_free、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1230a0](0x1230a0.c) | `OCSP_REQ_CTX_new` | 实现 OCSP\_REQ\_CTX\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、BIO\_s\_mem、BIO\_new、CRYPTO\_malloc、OCSP\_REQ\_CTX\_free，使用字符串 "crypto/ocsp/ocsp\_ht.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x123108](0x123108.c) | `OCSP_REQ_CTX_get0_mem_bio` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x12310c](0x12310c.c) | `OCSP_set_max_response_length` | 实现 OCSP\_set\_max\_response\_length：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x19000。 | 已确认（静态）、重点复核 | — |
| [0x123118](0x123118.c) | `OCSP_REQ_CTX_i2d` | 实现 OCSP\_REQ\_CTX\_i2d：处理相关业务逻辑；调用 ASN1\_item\_i2d、BIO\_printf、ASN1\_item\_i2d\_bio，使用字符串 "Content-Type: application/ocsp-request\\r Cont…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12315c](0x12315c.c) | `OCSP_REQ_CTX_http` | 实现 OCSP\_REQ\_CTX\_http：处理相关业务逻辑；调用 BIO\_printf，使用字符串 "%s %s HTTP/1.0\\r "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x123194](0x123194.c) | `OCSP_REQ_CTX_set1_req` | 调用 OCSP\_REQ\_CTX\_i2d 并返回其结果。 | 已注释 | — |
| [0x1231b0](0x1231b0.c) | `OCSP_REQ_CTX_add1_header` | 实现 OCSP\_REQ\_CTX\_add1\_header：设置、写入或发送数据；调用 BIO\_puts、BIO\_write，操作全局量 DAT\_00174630，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x123214](0x123214.c) | `OCSP_sendreq_new` | 实现 OCSP\_sendreq\_new：初始化、分配或创建对象并建立所需关联；调用 OCSP\_REQ\_CTX\_new、OCSP\_REQ\_CTX\_http、OCSP\_REQ\_CTX\_set1\_req、OCSP\_REQ\_CTX\_free，操作全局量 DAT\_001a6e7c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x123250](0x123250.c) | `OCSP_REQ_CTX_nbio` | 实现 OCSP\_REQ\_CTX\_nbio：处理相关业务逻辑；调用 BIO\_write、BIO\_ctrl、BIO\_test\_flags、BIO\_read、memchr，使用字符串 "crypto/ocsp/ocsp\_ht.c"，并访问全局量 LAB\_00123306，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1235f0](0x1235f0.c) | `OCSP_REQ_CTX_nbio_d2i` | 实现 OCSP\_REQ\_CTX\_nbio\_d2i：处理相关业务逻辑；调用 OCSP\_REQ\_CTX\_nbio、BIO\_ctrl、ASN1\_item\_d2i，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12363c](0x12363c.c) | `OCSP_sendreq_nbio` | 调用 OCSP\_REQ\_CTX\_nbio\_d2i 并返回其结果。 | 已注释 | — |
| [0x12365c](0x12365c.c) | `OCSP_sendreq_bio` | 实现 OCSP\_sendreq\_bio：处理相关业务逻辑；调用 OCSP\_sendreq\_new、OCSP\_sendreq\_nbio、OCSP\_REQ\_CTX\_free、BIO\_test\_flags，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1236ac](0x1236ac.c) | `OCSP_cert_id_new` | 实现 OCSP\_cert\_id\_new：初始化、分配或创建对象并建立所需关联；调用 OCSP\_CERTID\_new、ASN1\_OBJECT\_free、EVP\_MD\_type、ERR\_put\_error、OBJ\_nid2obj，使用字符串 "crypto/ocsp/ocsp\_lib.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x123784](0x123784.c) | `OCSP_cert_to_id` | 实现 OCSP\_cert\_to\_id：处理相关业务逻辑；调用 EVP\_sha1、X509\_get\_subject\_name、X509\_get\_issuer\_name、X509\_get0\_serialNumber、X509\_get0\_pubkey\_bitstr，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1237cc](0x1237cc.c) | `OCSP_id_issuer_cmp` | 实现 OCSP\_id\_issuer\_cmp：处理相关业务逻辑；调用 OBJ\_cmp、ASN1\_OCTET\_STRING\_cmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x123800](0x123800.c) | `OCSP_id_cmp` | 实现 OCSP\_id\_cmp：处理相关业务逻辑；调用 OCSP\_id\_issuer\_cmp、ASN1\_INTEGER\_cmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x123820](0x123820.c) | `OCSP_parse_url` | 实现 OCSP\_parse\_url：解析输入并执行相应处理流程；调用 CRYPTO\_strdup、ERR\_put\_error、strchr、strcmp、CRYPTO\_free，使用字符串 "crypto/ocsp/ocsp\_lib.c"，并访问全局量 LAB\_001238ea，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1239d4](0x1239d4.c) | `OCSP_CERTID_dup` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x1239ec](0x1239ec.c) | `FUN_001239ec` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_printf、i2a\_ASN1\_OBJECT、i2a\_ASN1\_STRING、i2a\_ASN1\_INTEGER，使用字符串 "%\*sCertificate ID: "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x123a98](0x123a98.c) | `OCSP_response_status_str` | 实现 OCSP\_response\_status\_str：处理相关业务逻辑；使用字符串 "(UNKNOWN)"，并访问全局量 UNK\_001d30d8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x123b00](0x123b00.c) | `OCSP_cert_status_str` | 实现 OCSP\_cert\_status\_str：处理相关业务逻辑；使用字符串 "(UNKNOWN)"，并访问全局量 UNK\_001d3108，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x123b3c](0x123b3c.c) | `OCSP_crl_reason_str` | 实现 OCSP\_crl\_reason\_str：处理相关业务逻辑；使用字符串 "(UNKNOWN)"，并访问全局量 UNK\_001d3120，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x123bc8](0x123bc8.c) | `OCSP_REQUEST_print` | 实现 OCSP\_REQUEST\_print：输出日志或调试信息；调用 BIO\_write、ASN1\_INTEGER\_get、BIO\_printf、lu、GENERAL\_NAME\_print，使用字符串 "OCSP Request Data: "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x123cec](0x123cec.c) | `OCSP_RESPONSE_print` | 实现 OCSP\_RESPONSE\_print：输出日志或调试信息；调用 BIO\_puts、ASN1\_ENUMERATED\_get、OCSP\_response\_status\_str、BIO\_printf、s，使用字符串 "OCSP Response Data: "，并访问全局量 LAB\_00123f14，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x123fe4](0x123fe4.c) | `OCSP_request_onereq_count` | 调用 OPENSSL\_sk\_num 并返回其结果。 | 已注释 | — |
| [0x123fec](0x123fec.c) | `OCSP_request_onereq_get0` | 实现 OCSP\_request\_onereq\_get0：查询、读取或获取所需数据；调用 OPENSSL\_sk\_value，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x123ff4](0x123ff4.c) | `OCSP_onereq_get0_id` | 实现 OCSP\_onereq\_get0\_id：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x123ff8](0x123ff8.c) | `OCSP_id_get0_info` | 实现 OCSP\_id\_get0\_info：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x124028](0x124028.c) | `OCSP_request_is_signed` | 实现 OCSP\_request\_is\_signed：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x124034](0x124034.c) | `OCSP_response_create` | 实现 OCSP\_response\_create：初始化、分配或创建对象并建立所需关联；调用 OCSP\_RESPONSE\_new、ASN1\_ENUMERATED\_set、OCSP\_RESPBYTES\_new、OBJ\_nid2obj、ASN1\_item\_pack，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x124090](0x124090.c) | `OCSP_basic_add1_status` | 实现 OCSP\_basic\_add1\_status：设置、写入或发送数据；调用 OPENSSL\_sk\_new\_null、OCSP\_SINGLERESP\_new、ASN1\_TIME\_to\_generalizedtime、OCSP\_CERTID\_free、OCSP\_CERTID\_dup，使用字符串 "crypto/ocsp/ocsp\_srv.c"，并访问全局量 LAB\_001240a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12417c](0x12417c.c) | `OCSP_basic_add1_cert` | 实现 OCSP\_basic\_add1\_cert：设置、写入或发送数据；调用 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push、X509\_up\_ref，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1241a8](0x1241a8.c) | `OCSP_RESPID_set_by_name` | 实现 OCSP\_RESPID\_set\_by\_name：设置、写入或发送数据；调用 X509\_get\_subject\_name、X509\_NAME\_set，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1241c4](0x1241c4.c) | `OCSP_RESPID_set_by_key` | 实现 OCSP\_RESPID\_set\_by\_key：设置、写入或发送数据；调用 EVP\_sha1、X509\_pubkey\_digest、ASN1\_OCTET\_STRING\_new、ASN1\_OCTET\_STRING\_set、ASN1\_OCTET\_STRING\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x124214](0x124214.c) | `OCSP_basic_sign_ctx` | 实现 OCSP\_basic\_sign\_ctx：转换、编码或序列化数据；调用 EVP\_MD\_CTX\_pkey\_ctx、ERR\_put\_error、EVP\_PKEY\_CTX\_get0\_pkey、X509\_check\_private\_key、OCSP\_basic\_add1\_cert，使用字符串 "crypto/ocsp/ocsp\_srv.c"，并访问全局量 LAB\_00124254，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x124320](0x124320.c) | `OCSP_basic_sign` | 实现 OCSP\_basic\_sign：转换、编码或序列化数据；调用 EVP\_MD\_CTX\_new、EVP\_DigestSignInit、OCSP\_basic\_sign\_ctx、EVP\_MD\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x124374](0x124374.c) | `OCSP_RESPID_match` | 实现 OCSP\_RESPID\_match：检查条件或比较数据并返回判断结果；调用 EVP\_sha1、X509\_pubkey\_digest、ASN1\_STRING\_length、ASN1\_STRING\_get0\_data、memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1243e8](0x1243e8.c) | `FUN_001243e8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、OBJ\_obj2nid、OBJ\_nid2sn、EVP\_get\_digestbyname，使用字符串 "crypto/ocsp/ocsp\_vfy.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1244c0](0x1244c0.c) | `OCSP_basic_verify` | 实现 OCSP\_basic\_verify：检查条件或比较数据并返回判断结果；调用 X509\_find\_by\_subject、X509\_STORE\_CTX\_new、ERR\_put\_error、X509\_get0\_pubkey、ASN1\_item\_verify，使用字符串 "crypto/ocsp/ocsp\_vfy.c"，并访问全局量 LAB\_00124578，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x124960](0x124960.c) | `OCSP_resp_get0_signer` | 实现 OCSP\_resp\_get0\_signer：查询、读取或获取所需数据；调用 X509\_find\_by\_subject、OPENSSL\_sk\_num、OPENSSL\_sk\_value、EVP\_sha1、X509\_pubkey\_digest，操作全局量 LAB\_001249e4、LAB\_001249e8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x124a40](0x124a40.c) | `OCSP_request_verify` | 实现 OCSP\_request\_verify：检查条件或比较数据并返回判断结果；调用 X509\_STORE\_CTX\_new、ERR\_put\_error、X509\_find\_by\_subject、X509\_get0\_pubkey、ASN1\_item\_verify，使用字符串 "crypto/ocsp/ocsp\_vfy.c"，并访问全局量 LAB\_00124a84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x124c08](0x124c08.c) | `FUN_00124c08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x124efc](0x124efc.c) | `PEM_read_bio_X509_REQ` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x124f30](0x124f30.c) | `PEM_read_X509_REQ` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x124f64](0x124f64.c) | `PEM_write_bio_X509_REQ` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x124f9c](0x124f9c.c) | `PEM_write_X509_REQ` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x124fd4](0x124fd4.c) | `PEM_write_bio_X509_REQ_NEW` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x12500c](0x12500c.c) | `PEM_write_X509_REQ_NEW` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x125044](0x125044.c) | `PEM_read_bio_X509_CRL` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x125078](0x125078.c) | `PEM_read_X509_CRL` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x1250ac](0x1250ac.c) | `PEM_write_bio_X509_CRL` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x1250e4](0x1250e4.c) | `PEM_write_X509_CRL` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x12511c](0x12511c.c) | `PEM_read_bio_PKCS7` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x125150](0x125150.c) | `PEM_read_PKCS7` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x125184](0x125184.c) | `PEM_write_bio_PKCS7` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x1251bc](0x1251bc.c) | `PEM_write_PKCS7` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x1251f4](0x1251f4.c) | `PEM_read_bio_NETSCAPE_CERT_SEQUENCE` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x125228](0x125228.c) | `PEM_read_NETSCAPE_CERT_SEQUENCE` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x12525c](0x12525c.c) | `PEM_write_bio_NETSCAPE_CERT_SEQUENCE` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x125294](0x125294.c) | `PEM_write_NETSCAPE_CERT_SEQUENCE` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x1252cc](0x1252cc.c) | `PEM_read_bio_RSAPrivateKey` | 实现 PEM\_read\_bio\_RSAPrivateKey：查询、读取或获取所需数据；调用 PEM\_read\_bio\_PrivateKey、EVP\_PKEY\_get1\_RSA、EVP\_PKEY\_free、RSA\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1252fc](0x1252fc.c) | `PEM_read_RSAPrivateKey` | 实现 PEM\_read\_RSAPrivateKey：查询、读取或获取所需数据；调用 PEM\_read\_PrivateKey、EVP\_PKEY\_get1\_RSA、EVP\_PKEY\_free、RSA\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12532c](0x12532c.c) | `PEM_write_bio_RSAPrivateKey` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x125368](0x125368.c) | `PEM_write_RSAPrivateKey` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x1253a4](0x1253a4.c) | `PEM_read_bio_RSAPublicKey` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x1253d8](0x1253d8.c) | `PEM_read_RSAPublicKey` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x12540c](0x12540c.c) | `PEM_write_bio_RSAPublicKey` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x125444](0x125444.c) | `PEM_write_RSAPublicKey` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x12547c](0x12547c.c) | `PEM_read_bio_RSA_PUBKEY` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x1254b0](0x1254b0.c) | `PEM_read_RSA_PUBKEY` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x1254e4](0x1254e4.c) | `PEM_write_bio_RSA_PUBKEY` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x12551c](0x12551c.c) | `PEM_write_RSA_PUBKEY` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x125554](0x125554.c) | `PEM_read_bio_DSAPrivateKey` | 实现 PEM\_read\_bio\_DSAPrivateKey：查询、读取或获取所需数据；调用 PEM\_read\_bio\_PrivateKey、EVP\_PKEY\_get1\_DSA、EVP\_PKEY\_free、DSA\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x125584](0x125584.c) | `PEM_write_bio_DSAPrivateKey` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x1255c0](0x1255c0.c) | `PEM_write_DSAPrivateKey` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x1255fc](0x1255fc.c) | `PEM_read_bio_DSA_PUBKEY` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x125630](0x125630.c) | `PEM_read_DSA_PUBKEY` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x125664](0x125664.c) | `PEM_write_bio_DSA_PUBKEY` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x12569c](0x12569c.c) | `PEM_write_DSA_PUBKEY` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x1256d4](0x1256d4.c) | `PEM_read_DSAPrivateKey` | 实现 PEM\_read\_DSAPrivateKey：查询、读取或获取所需数据；调用 PEM\_read\_PrivateKey、EVP\_PKEY\_get1\_DSA、EVP\_PKEY\_free、DSA\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x125704](0x125704.c) | `PEM_read_bio_DSAparams` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x125738](0x125738.c) | `PEM_read_DSAparams` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x12576c](0x12576c.c) | `PEM_write_bio_DSAparams` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x1257a4](0x1257a4.c) | `PEM_write_DSAparams` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x1257dc](0x1257dc.c) | `PEM_read_bio_ECPrivateKey` | 实现 PEM\_read\_bio\_ECPrivateKey：查询、读取或获取所需数据；调用 PEM\_read\_bio\_PrivateKey、EVP\_PKEY\_get1\_EC\_KEY、EVP\_PKEY\_free、EC\_KEY\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12580c](0x12580c.c) | `PEM_read_bio_ECPKParameters` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x125840](0x125840.c) | `PEM_read_ECPKParameters` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x125874](0x125874.c) | `PEM_write_bio_ECPKParameters` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x1258ac](0x1258ac.c) | `PEM_write_ECPKParameters` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x1258e4](0x1258e4.c) | `PEM_write_bio_ECPrivateKey` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x125920](0x125920.c) | `PEM_write_ECPrivateKey` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x12595c](0x12595c.c) | `PEM_read_bio_EC_PUBKEY` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x125990](0x125990.c) | `PEM_read_EC_PUBKEY` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x1259c4](0x1259c4.c) | `PEM_write_bio_EC_PUBKEY` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x1259fc](0x1259fc.c) | `PEM_write_EC_PUBKEY` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x125a34](0x125a34.c) | `PEM_read_ECPrivateKey` | 实现 PEM\_read\_ECPrivateKey：查询、读取或获取所需数据；调用 PEM\_read\_PrivateKey、EVP\_PKEY\_get1\_EC\_KEY、EVP\_PKEY\_free、EC\_KEY\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x125a64](0x125a64.c) | `PEM_write_bio_DHparams` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x125a9c](0x125a9c.c) | `PEM_write_DHparams` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x125ad4](0x125ad4.c) | `PEM_write_bio_DHxparams` | 将调用转交给 PEM\_ASN1\_write\_bio。 | 已注释 | — |
| [0x125b0c](0x125b0c.c) | `PEM_write_DHxparams` | 将调用转交给 PEM\_ASN1\_write。 | 已注释 | — |
| [0x125b44](0x125b44.c) | `PEM_read_bio_PUBKEY` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x125b78](0x125b78.c) | `PEM_read_PUBKEY` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x125bac](0x125bac.c) | `PEM_write_bio_PUBKEY` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x125be4](0x125be4.c) | `PEM_write_PUBKEY` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x125c1c](0x125c1c.c) | `ERR_load_PEM_strings` | 实现 ERR\_load\_PEM\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001d3198、DAT\_001d32f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x125c4c](0x125c4c.c) | `PEM_X509_INFO_read_bio` | 实现 PEM\_X509\_INFO\_read\_bio：查询、读取或获取所需数据；调用 OPENSSL\_sk\_new\_null、ERR\_put\_error、X509\_INFO\_free、X509\_INFO\_new、PEM\_read\_bio，使用字符串 "crypto/pem/pem\_info.c"，并访问全局量 LAB\_00125ca4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x125fe8](0x125fe8.c) | `PEM_X509_INFO_read` | 实现 PEM\_X509\_INFO\_read：查询、读取或获取所需数据；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、PEM\_X509\_INFO\_read\_bio，使用字符串 "crypto/pem/pem\_info.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x126044](0x126044.c) | `PEM_X509_INFO_write_bio` | 实现 PEM\_X509\_INFO\_write\_bio：设置、写入或发送数据；调用 EVP\_CIPHER\_nid、OBJ\_nid2sn、strlen、EVP\_CIPHER\_iv\_length、ERR\_put\_error，使用字符串 "crypto/pem/pem\_info.c"，并访问全局量 LAB\_0012607c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1261a0](0x1261a0.c) | `FUN_001261a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a5114，操作全局量 LAB\_0012625a、LAB\_00126210，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x126278](0x126278.c) | `PEM_def_callback` | 实现 PEM\_def\_callback：处理相关业务逻辑；调用 EVP\_get\_pw\_prompt、EVP\_read\_pw\_string\_min、strlen、ERR\_put\_error、memset，使用字符串 "Enter PEM pass phrase:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1262fc](0x1262fc.c) | `PEM_proc_type` | 实现 PEM\_proc\_type：处理相关业务逻辑；调用 strlen、BIO\_snprintf，使用字符串 "ENCRYPTED"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x126350](0x126350.c) | `PEM_dek_info` | 实现 PEM\_dek\_info：处理相关业务逻辑；调用 strlen、BIO\_snprintf，使用字符串 "DEK-Info: %s,"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1263cc](0x1263cc.c) | `PEM_ASN1_read` | 实现 PEM\_ASN1\_read：查询、读取或获取所需数据；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、PEM\_ASN1\_read\_bio，使用字符串 "crypto/pem/pem\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x126430](0x126430.c) | `PEM_do_header` | 实现 PEM\_do\_header：处理相关业务逻辑；调用 PEM\_def\_callback、ERR\_put\_error、EVP\_md5、EVP\_BytesToKey、EVP\_CIPHER\_CTX\_new，使用字符串 "crypto/pem/pem\_lib.c"，并访问全局量 LAB\_001264d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x126580](0x126580.c) | `PEM_get_EVP_CIPHER_INFO` | 实现 PEM\_get\_EVP\_CIPHER\_INFO：查询、读取或获取所需数据；调用 strncmp、ERR\_put\_error、strspn、strcspn、EVP\_get\_cipherbyname，使用字符串 "Proc-Type:"，并访问全局量 LAB\_00126706，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1267f0](0x1267f0.c) | `PEM_write_bio` | 实现 PEM\_write\_bio：设置、写入或发送数据；调用 EVP\_ENCODE\_CTX\_new、EVP\_EncodeInit、strlen、BIO\_write、CRYPTO\_malloc，使用字符串 "-----BEGIN"，并访问全局量 LAB\_0012692a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1269c4](0x1269c4.c) | `PEM_ASN1_write_bio` | 实现 PEM\_ASN1\_write\_bio：设置、写入或发送数据；调用 CRYPTO\_malloc、ERR\_put\_error、PEM\_def\_callback、EVP\_CIPHER\_iv\_length、RAND\_bytes，使用字符串 "crypto/pem/pem\_lib.c"，并访问全局量 LAB\_00126a76，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x126ca8](0x126ca8.c) | `PEM_ASN1_write` | 实现 PEM\_ASN1\_write：设置、写入或发送数据；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、PEM\_ASN1\_write\_bio，使用字符串 "crypto/pem/pem\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x126d20](0x126d20.c) | `PEM_write` | 实现 PEM\_write：设置、写入或发送数据；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、PEM\_write\_bio，使用字符串 "crypto/pem/pem\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x126d88](0x126d88.c) | `PEM_read_bio_ex` | 实现 PEM\_read\_bio\_ex：查询、读取或获取所需数据；调用 EVP\_ENCODE\_CTX\_new、ERR\_put\_error、EVP\_ENCODE\_CTX\_free、CRYPTO\_free、BIO\_s\_mem，使用字符串 "crypto/pem/pem\_lib.c"，并访问全局量 LAB\_00126ffe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x127480](0x127480.c) | `PEM_read_bio` | 调用 PEM\_read\_bio\_ex 并返回其结果。 | 已注释 | — |
| [0x127494](0x127494.c) | `PEM_read` | 实现 PEM\_read：查询、读取或获取所需数据；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、PEM\_read\_bio，使用字符串 "crypto/pem/pem\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1274fc](0x1274fc.c) | `FUN_001274fc` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x127538](0x127538.c) | `FUN_00127538` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_secure\_clear\_free、PEM\_read\_bio\_ex、ERR\_peek\_error、ERR\_add\_error\_data、strcmp，使用字符串 "crypto/pem/pem\_lib.c"，并访问全局量 LAB\_00127582，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12793c](0x12793c.c) | `PEM_bytes_read_bio` | 调用 FUN\_00127538 并返回其结果。 | 已注释 | — |
| [0x127958](0x127958.c) | `PEM_bytes_read_bio_secmem` | 将调用转交给 FUN\_00127538，不传入参数。 | 已注释 | — |
| [0x127974](0x127974.c) | `PEM_ASN1_read_bio` | 实现 PEM\_ASN1\_read\_bio：查询、读取或获取所需数据；调用 PEM\_bytes\_read\_bio、ERR\_put\_error、CRYPTO\_free，使用字符串 "crypto/pem/pem\_oth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1279dc](0x1279dc.c) | `d2i_PKCS8PrivateKey_bio` | 实现 d2i\_PKCS8PrivateKey\_bio：处理相关业务逻辑；调用 d2i\_PKCS8\_bio、PEM\_def\_callback、ERR\_put\_error、X509\_SIG\_free、PKCS8\_decrypt，使用字符串 "crypto/pem/pem\_pk8.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x127a84](0x127a84.c) | `d2i_PKCS8PrivateKey_fp` | 实现 d2i\_PKCS8PrivateKey\_fp：处理相关业务逻辑；调用 BIO\_new\_fp、ERR\_put\_error、d2i\_PKCS8PrivateKey\_bio、BIO\_free，使用字符串 "crypto/pem/pem\_pk8.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x127acc](0x127acc.c) | `PEM_read_bio_PKCS8` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x127b00](0x127b00.c) | `PEM_read_PKCS8` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x127b34](0x127b34.c) | `PEM_write_bio_PKCS8` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x127b6c](0x127b6c.c) | `PEM_write_PKCS8` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x127ba4](0x127ba4.c) | `PEM_read_bio_PKCS8_PRIV_KEY_INFO` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x127bd8](0x127bd8.c) | `PEM_read_PKCS8_PRIV_KEY_INFO` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x127c0c](0x127c0c.c) | `PEM_write_bio_PKCS8_PRIV_KEY_INFO` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x127c44](0x127c44.c) | `FUN_00127c44` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY2PKCS8、ERR\_put\_error、PEM\_write\_bio\_PKCS8\_PRIV\_KEY\_INFO、i2d\_PKCS8\_PRIV\_KEY\_INFO\_bio、PKCS8\_PRIV\_KEY\_INFO\_free，使用字符串 "crypto/pem/pem\_pk8.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x127d88](0x127d88.c) | `PEM_write_bio_PKCS8PrivateKey_nid` | 调用 FUN\_00127c44 并返回其结果。 | 已注释 | — |
| [0x127dac](0x127dac.c) | `PEM_write_bio_PKCS8PrivateKey` | 调用 FUN\_00127c44 并返回其结果。 | 已注释 | — |
| [0x127dd0](0x127dd0.c) | `i2d_PKCS8PrivateKey_bio` | 调用 FUN\_00127c44 并返回其结果。 | 已注释 | — |
| [0x127df4](0x127df4.c) | `i2d_PKCS8PrivateKey_nid_bio` | 调用 FUN\_00127c44 并返回其结果。 | 已注释 | — |
| [0x127e18](0x127e18.c) | `PEM_write_PKCS8PrivateKey_nid` | 实现 PEM\_write\_PKCS8PrivateKey\_nid：设置、写入或发送数据；调用 BIO\_new\_fp、ERR\_put\_error、FUN\_00127c44、BIO\_free，使用字符串 "crypto/pem/pem\_pk8.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x127e74](0x127e74.c) | `PEM_write_PKCS8PrivateKey` | 实现 PEM\_write\_PKCS8PrivateKey：设置、写入或发送数据；调用 BIO\_new\_fp、ERR\_put\_error、FUN\_00127c44、BIO\_free，使用字符串 "crypto/pem/pem\_pk8.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x127ed0](0x127ed0.c) | `i2d_PKCS8PrivateKey_fp` | 实现 i2d\_PKCS8PrivateKey\_fp：处理相关业务逻辑；调用 BIO\_new\_fp、ERR\_put\_error、FUN\_00127c44、BIO\_free，使用字符串 "crypto/pem/pem\_pk8.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x127f2c](0x127f2c.c) | `i2d_PKCS8PrivateKey_nid_fp` | 实现 i2d\_PKCS8PrivateKey\_nid\_fp：处理相关业务逻辑；调用 BIO\_new\_fp、ERR\_put\_error、FUN\_00127c44、BIO\_free，使用字符串 "crypto/pem/pem\_pk8.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x127f88](0x127f88.c) | `PEM_write_PKCS8_PRIV_KEY_INFO` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x127fc0](0x127fc0.c) | `PEM_read_bio_PrivateKey` | 实现 PEM\_read\_bio\_PrivateKey：查询、读取或获取所需数据；调用 PEM\_bytes\_read\_bio\_secmem、strcmp、d2i\_PKCS8\_PRIV\_KEY\_INFO、EVP\_PKCS82PKEY、EVP\_PKEY\_free，使用字符串 "ANY PRIVATE KEY"，并访问全局量 LAB\_001280a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x128170](0x128170.c) | `PEM_write_bio_PrivateKey_traditional` | 实现 PEM\_write\_bio\_PrivateKey\_traditional：设置、写入或发送数据；调用 BIO\_snprintf、PEM\_ASN1\_write\_bio，使用字符串 "%s PRIVATE KEY"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1281c8](0x1281c8.c) | `PEM_write_bio_PrivateKey` | 实现 PEM\_write\_bio\_PrivateKey：设置、写入或发送数据；调用 PEM\_write\_bio\_PKCS8PrivateKey、PEM\_write\_bio\_PrivateKey\_traditional，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x128214](0x128214.c) | `PEM_read_bio_Parameters` | 实现 PEM\_read\_bio\_Parameters：查询、读取或获取所需数据；调用 PEM\_bytes\_read\_bio、FUN\_001274fc、EVP\_PKEY\_new、EVP\_PKEY\_set\_type\_str、EVP\_PKEY\_free，使用字符串 "PARAMETERS"，并访问全局量 LAB\_00128296，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1282c0](0x1282c0.c) | `PEM_write_bio_Parameters` | 实现 PEM\_write\_bio\_Parameters：设置、写入或发送数据；调用 BIO\_snprintf、PEM\_ASN1\_write\_bio，使用字符串 "%s PARAMETERS"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x128308](0x128308.c) | `PEM_read_PrivateKey` | 实现 PEM\_read\_PrivateKey：查询、读取或获取所需数据；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、PEM\_read\_bio\_PrivateKey，使用字符串 "crypto/pem/pem\_pkey.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x128364](0x128364.c) | `PEM_write_PrivateKey` | 实现 PEM\_write\_PrivateKey：设置、写入或发送数据；调用 BIO\_new\_fp、ERR\_put\_error、PEM\_write\_bio\_PrivateKey、BIO\_free，使用字符串 "crypto/pem/pem\_pkey.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1283bc](0x1283bc.c) | `PEM_read_bio_DHparams` | 实现 PEM\_read\_bio\_DHparams：查询、读取或获取所需数据；调用 PEM\_bytes\_read\_bio、strcmp、d2i\_DHxparams、d2i\_DHparams、ERR\_put\_error，使用字符串 "DH PARAMETERS"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x128454](0x128454.c) | `PEM_read_DHparams` | 实现 PEM\_read\_DHparams：查询、读取或获取所需数据；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、PEM\_read\_bio\_DHparams，使用字符串 "crypto/pem/pem\_pkey.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1284b0](0x1284b0.c) | `PEM_SignInit` | 将调用转交给 EVP\_DigestInit\_ex。 | 已注释 | — |
| [0x1284b8](0x1284b8.c) | `PEM_SignUpdate` | 实现 PEM\_SignUpdate：设置、写入或发送数据；使用常量 0x00103c5a，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x00103c5a） 警告地址 0x103c5a 不在本函数范围 \[0x1284b8, 0x1284bc) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x1284bc](0x1284bc.c) | `PEM_SignFinal` | 实现 PEM\_SignFinal：转换、编码或序列化数据；调用 EVP\_PKEY\_size、CRYPTO\_malloc、ERR\_put\_error、EVP\_SignFinal、EVP\_EncodeBlock，使用字符串 "crypto/pem/pem\_sign.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x128538](0x128538.c) | `PEM_read_bio_X509` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x12856c](0x12856c.c) | `PEM_read_X509` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x1285a0](0x1285a0.c) | `PEM_write_bio_X509` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x1285d8](0x1285d8.c) | `PEM_write_X509` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x128610](0x128610.c) | `PEM_read_bio_X509_AUX` | 调用 PEM\_ASN1\_read\_bio 并返回其结果。 | 已注释 | — |
| [0x128644](0x128644.c) | `PEM_read_X509_AUX` | 调用 PEM\_ASN1\_read 并返回其结果。 | 已注释 | — |
| [0x128678](0x128678.c) | `PEM_write_bio_X509_AUX` | 调用 PEM\_ASN1\_write\_bio 并返回其结果。 | 已注释 | — |
| [0x1286b0](0x1286b0.c) | `PEM_write_X509_AUX` | 调用 PEM\_ASN1\_write 并返回其结果。 | 已注释 | — |
| [0x1286e8](0x1286e8.c) | `FUN_001286e8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 DSA\_new、EVP\_PKEY\_new、BN\_lebin2bn、BN\_new、BN\_CTX\_new，使用字符串 "crypto/pem/pvkfmt.c"，并访问全局量 LAB\_001287dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x128878](0x128878.c) | `FUN_00128878` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 RSA\_new、EVP\_PKEY\_new、BN\_new、BN\_set\_word、BN\_lebin2bn，使用字符串 "crypto/pem/pvkfmt.c"，并访问全局量 LAB\_001289a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x128cf8](0x128cf8.c) | `FUN_00128cf8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_id、EVP\_PKEY\_get0\_RSA、RSA\_get0\_key、BN\_num\_bits、RSA\_bits，使用字符串 "crypto/pem/pvkfmt.c"，并访问全局量 LAB\_00128d86，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x129128](0x129128.c) | `FUN_00129128` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00128cf8、CRYPTO\_malloc、ERR\_put\_error、EVP\_CIPHER\_CTX\_new、EVP\_PKEY\_id，使用字符串 "crypto/pem/pvkfmt.c"，并访问全局量 LAB\_0012925e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x129394](0x129394.c) | `b2i_PrivateKey` | 实现 b2i\_PrivateKey：处理相关业务逻辑；调用 ERR\_put\_error、FUN\_00128878、FUN\_001286e8，使用字符串 "crypto/pem/pvkfmt.c"，并访问全局量 LAB\_001293ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1294bc](0x1294bc.c) | `FUN_001294bc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_new、b2i\_PrivateKey、EVP\_CIPHER\_CTX\_free、PEM\_def\_callback、ERR\_put\_error，使用字符串 "crypto/pem/pvkfmt.c"，并访问全局量 LAB\_00129684，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12974c](0x12974c.c) | `b2i_PublicKey` | 实现 b2i\_PublicKey：处理相关业务逻辑；调用 ERR\_put\_error、FUN\_00128878、FUN\_001286e8，使用字符串 "crypto/pem/pvkfmt.c"，并访问全局量 LAB\_001297f6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x129864](0x129864.c) | `b2i_PrivateKey_bio` | 实现 b2i\_PrivateKey\_bio：处理相关业务逻辑；调用 block、BIO\_read、ERR\_put\_error、CRYPTO\_malloc、FUN\_001286e8，使用字符串 "crypto/pem/pvkfmt.c"，并访问全局量 LAB\_00128c8e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12986c](0x12986c.c) | `b2i_PublicKey_bio` | 实现 b2i\_PublicKey\_bio：处理相关业务逻辑；调用 block、BIO\_read、ERR\_put\_error、CRYPTO\_malloc、FUN\_001286e8，使用字符串 "crypto/pem/pvkfmt.c"，并访问全局量 LAB\_00128c8e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x129874](0x129874.c) | `i2b_PrivateKey_bio` | 实现 i2b\_PrivateKey\_bio：处理相关业务逻辑；调用 FUN\_00128cf8、BIO\_write、CRYPTO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1298b8](0x1298b8.c) | `i2b_PublicKey_bio` | 实现 i2b\_PublicKey\_bio：处理相关业务逻辑；调用 FUN\_00128cf8、BIO\_write、CRYPTO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1298fc](0x1298fc.c) | `b2i_PVK_bio` | 实现 b2i\_PVK\_bio：处理相关业务逻辑；调用 BIO\_read、ERR\_put\_error、CRYPTO\_malloc、FUN\_001294bc、CRYPTO\_clear\_free，使用字符串 "crypto/pem/pvkfmt.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129a3c](0x129a3c.c) | `i2b_PVK_bio` | 实现 i2b\_PVK\_bio：处理相关业务逻辑；调用 FUN\_00129128、BIO\_write、CRYPTO\_free、ERR\_put\_error，使用字符串 "crypto/pem/pvkfmt.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129a9c](0x129a9c.c) | `PKCS12_item_pack_safebag` | 实现 PKCS12\_item\_pack\_safebag：转换、编码或序列化数据；调用 PKCS12\_BAGS\_new、ERR\_put\_error、OBJ\_nid2obj、ASN1\_item\_pack、PKCS12\_SAFEBAG\_new，使用字符串 "crypto/pkcs12/p12\_add.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129b30](0x129b30.c) | `PKCS12_pack_p7data` | 实现 PKCS12\_pack\_p7data：转换、编码或序列化数据；调用 PKCS7\_new、ERR\_put\_error、OBJ\_nid2obj、ASN1\_OCTET\_STRING\_new、ASN1\_item\_pack，使用字符串 "crypto/pkcs12/p12\_add.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129bc4](0x129bc4.c) | `PKCS12_unpack_p7data` | 实现 PKCS12\_unpack\_p7data：处理相关业务逻辑；调用 OBJ\_obj2nid、ASN1\_item\_unpack、ERR\_put\_error，使用字符串 "crypto/pkcs12/p12\_add.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129c0c](0x129c0c.c) | `PKCS12_pack_p7encdata` | 实现 PKCS12\_pack\_p7encdata：转换、编码或序列化数据；调用 PKCS7\_new、ERR\_put\_error、PKCS7\_set\_type、OBJ\_nid2sn、EVP\_get\_cipherbyname，使用字符串 "crypto/pkcs12/p12\_add.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x129d14](0x129d14.c) | `PKCS12_unpack_p7encdata` | 实现 PKCS12\_unpack\_p7encdata：处理相关业务逻辑；调用 OBJ\_obj2nid、PKCS12\_item\_decrypt\_d2i，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129d58](0x129d58.c) | `PKCS12_decrypt_skey` | 调用 PKCS8\_decrypt 并返回其结果。 | 已注释 | — |
| [0x129d60](0x129d60.c) | `PKCS12_pack_authsafes` | 实现 PKCS12\_pack\_authsafes：转换、编码或序列化数据；调用 ASN1\_item\_pack，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129d84](0x129d84.c) | `PKCS12_unpack_authsafes` | 实现 PKCS12\_unpack\_authsafes：处理相关业务逻辑；调用 OBJ\_obj2nid、ASN1\_item\_unpack、ERR\_put\_error，使用字符串 "crypto/pkcs12/p12\_add.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129dd0](0x129dd0.c) | `d2i_PKCS12` | 实现 d2i\_PKCS12：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129dec](0x129dec.c) | `i2d_PKCS12` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x129e00](0x129e00.c) | `PKCS12_new` | 实现 PKCS12\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129e14](0x129e14.c) | `PKCS12_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x129e28](0x129e28.c) | `d2i_PKCS12_MAC_DATA` | 实现 d2i\_PKCS12\_MAC\_DATA：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129e44](0x129e44.c) | `i2d_PKCS12_MAC_DATA` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x129e58](0x129e58.c) | `PKCS12_MAC_DATA_new` | 实现 PKCS12\_MAC\_DATA\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129e6c](0x129e6c.c) | `PKCS12_MAC_DATA_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x129e80](0x129e80.c) | `d2i_PKCS12_BAGS` | 实现 d2i\_PKCS12\_BAGS：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129e9c](0x129e9c.c) | `i2d_PKCS12_BAGS` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x129eb0](0x129eb0.c) | `PKCS12_BAGS_new` | 实现 PKCS12\_BAGS\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129ec4](0x129ec4.c) | `PKCS12_BAGS_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x129ed8](0x129ed8.c) | `d2i_PKCS12_SAFEBAG` | 实现 d2i\_PKCS12\_SAFEBAG：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129ef4](0x129ef4.c) | `i2d_PKCS12_SAFEBAG` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x129f08](0x129f08.c) | `PKCS12_SAFEBAG_new` | 实现 PKCS12\_SAFEBAG\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129f1c](0x129f1c.c) | `PKCS12_SAFEBAG_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x129f30](0x129f30.c) | `PKCS12_add_localkeyid` | 实现 PKCS12\_add\_localkeyid：设置、写入或发送数据；调用 X509at\_add1\_attr\_by\_NID，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129f50](0x129f50.c) | `PKCS8_add_keyusage` | 实现 PKCS8\_add\_keyusage：设置、写入或发送数据；调用 PKCS8\_pkey\_add1\_attr\_by\_NID，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129f70](0x129f70.c) | `PKCS12_add_friendlyname_asc` | 实现 PKCS12\_add\_friendlyname\_asc：设置、写入或发送数据；调用 X509at\_add1\_attr\_by\_NID，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129f90](0x129f90.c) | `PKCS12_add_friendlyname_utf8` | 实现 PKCS12\_add\_friendlyname\_utf8：设置、写入或发送数据；调用 X509at\_add1\_attr\_by\_NID，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129fb0](0x129fb0.c) | `PKCS12_add_friendlyname_uni` | 实现 PKCS12\_add\_friendlyname\_uni：设置、写入或发送数据；调用 X509at\_add1\_attr\_by\_NID，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129fd0](0x129fd0.c) | `PKCS12_add_CSPName_asc` | 实现 PKCS12\_add\_CSPName\_asc：设置、写入或发送数据；调用 X509at\_add1\_attr\_by\_NID，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x129ff4](0x129ff4.c) | `PKCS12_get_attr_gen` | 实现 PKCS12\_get\_attr\_gen：查询、读取或获取所需数据；调用 X509at\_get\_attr\_by\_NID、X509at\_get\_attr、X509\_ATTRIBUTE\_get0\_type，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12a014](0x12a014.c) | `PKCS12_get_friendlyname` | 实现 PKCS12\_get\_friendlyname：查询、读取或获取所需数据；调用 PKCS12\_SAFEBAG\_get0\_attr、OPENSSL\_uni2utf8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12a038](0x12a038.c) | `PKCS12_SAFEBAG_get0_attrs` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x12a03c](0x12a03c.c) | `PKCS12_PBE_add` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x12a040](0x12a040.c) | `PKCS12_PBE_keyivgen` | 实现 PKCS12\_PBE\_keyivgen：处理相关业务逻辑；调用 ASN1\_TYPE\_unpack\_sequence、ASN1\_INTEGER\_get、EVP\_CIPHER\_key\_length、PKCS12\_key\_gen\_utf8、EVP\_CIPHER\_iv\_length，使用字符串 "crypto/pkcs12/p12\_crpt.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12a16c](0x12a16c.c) | `PKCS12_add_cert` | 实现 PKCS12\_add\_cert：设置、写入或发送数据；调用 PKCS12\_SAFEBAG\_create\_cert、X509\_alias\_get0、PKCS12\_add\_friendlyname\_utf8、X509\_keyid\_get0、PKCS12\_add\_localkeyid，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12a1f0](0x12a1f0.c) | `PKCS12_add_key` | 实现 PKCS12\_add\_key：设置、写入或发送数据；调用 EVP\_PKEY2PKCS8、PKCS8\_add\_keyusage、PKCS12\_SAFEBAG\_create0\_p8inf、PKCS12\_SAFEBAG\_create\_pkcs8\_encrypt、PKCS8\_PRIV\_KEY\_INFO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12a294](0x12a294.c) | `PKCS12_add_safe` | 实现 PKCS12\_add\_safe：设置、写入或发送数据；调用 OPENSSL\_sk\_new\_null、PKCS12\_pack\_p7data、PKCS12\_pack\_p7encdata、OPENSSL\_sk\_push、OPENSSL\_sk\_free，操作全局量 LAB\_0012a2c6，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12a318](0x12a318.c) | `PKCS12_add_safes` | 实现 PKCS12\_add\_safes：设置、写入或发送数据；调用 PKCS12\_init、PKCS12\_pack\_authsafes、PKCS12\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12a344](0x12a344.c) | `PKCS12_create` | 实现 PKCS12\_create：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error、X509\_check\_private\_key、EVP\_sha1、X509\_digest、PKCS12\_add\_cert，使用字符串 "crypto/pkcs12/p12\_crt.c"，并访问全局量 LAB\_0012a3a2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12a5ac](0x12a5ac.c) | `PKCS12_pbe_crypt` | 实现 PKCS12\_pbe\_crypt：处理相关业务逻辑；调用 EVP\_CIPHER\_CTX\_new、ERR\_put\_error、EVP\_PBE\_CipherInit、EVP\_CIPHER\_CTX\_free、EVP\_CIPHER\_CTX\_block\_size，使用字符串 "crypto/pkcs12/p12\_decr.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12a6e0](0x12a6e0.c) | `PKCS12_item_decrypt_d2i` | 实现 PKCS12\_item\_decrypt\_d2i：处理相关业务逻辑；调用 PKCS12\_pbe\_crypt、ERR\_put\_error、ASN1\_item\_d2i、OPENSSL\_cleanse、CRYPTO\_free，使用字符串 "crypto/pkcs12/p12\_decr.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12a774](0x12a774.c) | `PKCS12_item_i2d_encrypt` | 实现 PKCS12\_item\_i2d\_encrypt：转换、编码或序列化数据；调用 ASN1\_OCTET\_STRING\_new、ERR\_put\_error、ASN1\_item\_i2d、PKCS12\_pbe\_crypt、OPENSSL\_cleanse，使用字符串 "crypto/pkcs12/p12\_decr.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12a844](0x12a844.c) | `PKCS12_init` | 实现 PKCS12\_init：初始化、分配或创建对象并建立所需关联；调用 PKCS12\_new、ERR\_put\_error、ASN1\_INTEGER\_set、OBJ\_nid2obj、ASN1\_OCTET\_STRING\_new，使用字符串 "crypto/pkcs12/p12\_init.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12a8d0](0x12a8d0.c) | `PKCS12_key_gen_uni` | 实现 PKCS12\_key\_gen\_uni：处理相关业务逻辑；调用 EVP\_MD\_CTX\_new、EVP\_MD\_block\_size、EVP\_MD\_size、CRYPTO\_malloc、FUN\_001714d8，使用字符串 "crypto/pkcs12/p12\_key.c"，并访问全局量 LAB\_0012a90c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12ab9c](0x12ab9c.c) | `PKCS12_key_gen_asc` | 实现 PKCS12\_key\_gen\_asc：处理相关业务逻辑；调用 OPENSSL\_asc2uni、ERR\_put\_error、PKCS12\_key\_gen\_uni、CRYPTO\_clear\_free，使用字符串 "crypto/pkcs12/p12\_key.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12ac18](0x12ac18.c) | `PKCS12_key_gen_utf8` | 实现 PKCS12\_key\_gen\_utf8：处理相关业务逻辑；调用 OPENSSL\_utf82uni、ERR\_put\_error、PKCS12\_key\_gen\_uni、CRYPTO\_clear\_free，使用字符串 "crypto/pkcs12/p12\_key.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12ac90](0x12ac90.c) | `FUN_0012ac90` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 PKCS12\_SAFEBAG\_get0\_attr、PKCS12\_SAFEBAG\_get\_nid、PKCS12\_SAFEBAG\_get0\_p8inf、EVP\_PKCS82PKEY、PKCS12\_decrypt\_skey，操作全局量 LAB\_0012ad84，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12adcc](0x12adcc.c) | `PKCS12_parse` | 实现 PKCS12\_parse：解析输入并执行相应处理流程；调用 ERR\_put\_error、PKCS12\_verify\_mac、OPENSSL\_sk\_new\_null、PKCS12\_unpack\_authsafes、OPENSSL\_sk\_num，使用字符串 "crypto/pkcs12/p12\_kiss.c"，并访问全局量 LAB\_0012af16，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12b048](0x12b048.c) | `FUN_0012b048` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ\_obj2nid、ERR\_put\_error、ASN1\_INTEGER\_get、X509\_SIG\_get0、X509\_ALGOR\_get0，使用字符串 "crypto/pkcs12/p12\_mutl.c"，并访问全局量 LAB\_0012b124，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12b234](0x12b234.c) | `PKCS12_mac_present` | 返回表达式 \*(int \*)(param\_1 + 4) != 0 的值。 | 已注释 | — |
| [0x12b240](0x12b240.c) | `PKCS12_get0_mac` | 实现 PKCS12\_get0\_mac：查询、读取或获取所需数据；调用 X509\_SIG\_get0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12b284](0x12b284.c) | `PKCS12_gen_mac` | 调用 FUN\_0012b048 并返回其结果。 | 已注释 | — |
| [0x12b2a8](0x12b2a8.c) | `PKCS12_verify_mac` | 实现 PKCS12\_verify\_mac：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error、FUN\_0012b048、X509\_SIG\_get0、ASN1\_STRING\_length、ASN1\_STRING\_get0\_data，使用字符串 "crypto/pkcs12/p12\_mutl.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12b358](0x12b358.c) | `PKCS12_setup_mac` | 实现 PKCS12\_setup\_mac：处理相关业务逻辑；调用 PKCS12\_MAC\_DATA\_free、PKCS12\_MAC\_DATA\_new、ASN1\_INTEGER\_new、ASN1\_INTEGER\_set、CRYPTO\_malloc，使用字符串 "crypto/pkcs12/p12\_mutl.c"，并访问全局量 LAB\_0012b42a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12b470](0x12b470.c) | `PKCS12_set_mac` | 实现 PKCS12\_set\_mac：设置、写入或发送数据；调用 EVP\_sha1、PKCS12\_setup\_mac、ERR\_put\_error、FUN\_0012b048、X509\_SIG\_getm，使用字符串 "crypto/pkcs12/p12\_mutl.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12b548](0x12b548.c) | `PKCS12_newpass` | 实现 PKCS12\_newpass：处理相关业务逻辑；调用 ERR\_put\_error、PKCS12\_verify\_mac、PKCS12\_unpack\_authsafes、OPENSSL\_sk\_new\_null、OPENSSL\_sk\_num，使用字符串 "crypto/pkcs12/p12\_npas.c"，并访问全局量 LAB\_0012b616，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12b838](0x12b838.c) | `PKCS8_decrypt` | 实现 PKCS8\_decrypt：处理相关业务逻辑；调用 X509\_SIG\_get0、PKCS12\_item\_decrypt\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12b870](0x12b870.c) | `PKCS8_set0_pbe` | 实现 PKCS8\_set0\_pbe：设置、写入或发送数据；调用 PKCS12\_item\_i2d\_encrypt、ERR\_put\_error、CRYPTO\_zalloc、ASN1\_OCTET\_STRING\_free，使用字符串 "crypto/pkcs12/p12\_p8e.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12b8f0](0x12b8f0.c) | `PKCS8_encrypt` | 实现 PKCS8\_encrypt：转换、编码或序列化数据；调用 PKCS5\_pbe2\_set、EVP\_PBE\_find、ERR\_clear\_error、PKCS5\_pbe\_set、PKCS5\_pbe2\_set\_iv，使用字符串 "crypto/pkcs12/p12\_p8e.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12b98c](0x12b98c.c) | `PKCS12_get_attr` | 将调用转交给 PKCS12\_get\_attr\_gen。 | 已注释 | — |
| [0x12b994](0x12b994.c) | `PKCS12_SAFEBAG_get0_attr` | 将调用转交给 PKCS12\_get\_attr\_gen。 | 已注释 | — |
| [0x12b99c](0x12b99c.c) | `PKCS8_get_attr` | 实现 PKCS8\_get\_attr：查询、读取或获取所需数据；调用 PKCS8\_pkey\_get0\_attrs、PKCS12\_get\_attr\_gen。 | 已确认（静态）、重点复核 | — |
| [0x12b9b0](0x12b9b0.c) | `PKCS12_SAFEBAG_get0_pkcs8` | 实现 PKCS12\_SAFEBAG\_get0\_pkcs8：查询、读取或获取所需数据；调用 OBJ\_obj2nid，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12b9c4](0x12b9c4.c) | `PKCS12_SAFEBAG_get0_safes` | 实现 PKCS12\_SAFEBAG\_get0\_safes：查询、读取或获取所需数据；调用 OBJ\_obj2nid，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12b9d8](0x12b9d8.c) | `PKCS12_SAFEBAG_get0_type` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x12b9dc](0x12b9dc.c) | `PKCS12_SAFEBAG_get_nid` | 将调用转交给 OBJ\_obj2nid。 | 已注释 | — |
| [0x12b9e4](0x12b9e4.c) | `PKCS12_SAFEBAG_get0_p8inf` | 实现 PKCS12\_SAFEBAG\_get0\_p8inf：查询、读取或获取所需数据；调用 PKCS12\_SAFEBAG\_get\_nid，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12b9f8](0x12b9f8.c) | `PKCS12_SAFEBAG_get_bag_nid` | 实现 PKCS12\_SAFEBAG\_get\_bag\_nid：查询、读取或获取所需数据；调用 PKCS12\_SAFEBAG\_get\_nid、OBJ\_obj2nid，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12ba1c](0x12ba1c.c) | `PKCS12_SAFEBAG_get1_cert` | 实现 PKCS12\_SAFEBAG\_get1\_cert：查询、读取或获取所需数据；调用 PKCS12\_SAFEBAG\_get\_nid、OBJ\_obj2nid、ASN1\_item\_unpack，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12ba54](0x12ba54.c) | `PKCS12_SAFEBAG_get1_crl` | 实现 PKCS12\_SAFEBAG\_get1\_crl：查询、读取或获取所需数据；调用 PKCS12\_SAFEBAG\_get\_nid、OBJ\_obj2nid、ASN1\_item\_unpack，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12ba8c](0x12ba8c.c) | `PKCS12_SAFEBAG_create_cert` | 将调用转交给 PKCS12\_item\_pack\_safebag。 | 已注释 | — |
| [0x12baac](0x12baac.c) | `PKCS12_SAFEBAG_create_crl` | 将调用转交给 PKCS12\_item\_pack\_safebag。 | 已注释 | — |
| [0x12bacc](0x12bacc.c) | `PKCS12_SAFEBAG_create0_p8inf` | 实现 PKCS12\_SAFEBAG\_create0\_p8inf：初始化、分配或创建对象并建立所需关联；调用 PKCS12\_SAFEBAG\_new、ERR\_put\_error、OBJ\_nid2obj，使用字符串 "crypto/pkcs12/p12\_sbag.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12bb04](0x12bb04.c) | `PKCS12_SAFEBAG_create0_pkcs8` | 实现 PKCS12\_SAFEBAG\_create0\_pkcs8：初始化、分配或创建对象并建立所需关联；调用 PKCS12\_SAFEBAG\_new、ERR\_put\_error、OBJ\_nid2obj，使用字符串 "crypto/pkcs12/p12\_sbag.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12bb3c](0x12bb3c.c) | `PKCS12_SAFEBAG_create_pkcs8_encrypt` | 实现 PKCS12\_SAFEBAG\_create\_pkcs8\_encrypt：转换、编码或序列化数据；调用 OBJ\_nid2sn、EVP\_get\_cipherbyname、PKCS8\_encrypt、PKCS12\_SAFEBAG\_create0\_pkcs8、X509\_SIG\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12bb98](0x12bb98.c) | `OPENSSL_asc2uni` | 实现 OPENSSL\_asc2uni：处理相关业务逻辑；调用 strlen、CRYPTO\_malloc、ERR\_put\_error，使用字符串 "crypto/pkcs12/p12\_utl.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12bc20](0x12bc20.c) | `OPENSSL_uni2asc` | 实现 OPENSSL\_uni2asc：处理相关业务逻辑；调用 CRYPTO\_malloc、ERR\_put\_error，使用字符串 "crypto/pkcs12/p12\_utl.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12bc9c](0x12bc9c.c) | `OPENSSL_utf82uni` | 实现 OPENSSL\_utf82uni：处理相关业务逻辑；调用 strlen、CRYPTO\_malloc、UTF8\_getc、OPENSSL\_asc2uni、ERR\_put\_error，使用字符串 "crypto/pkcs12/p12\_utl.c"，并访问全局量 LAB\_0012bdd2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12bdf8](0x12bdf8.c) | `OPENSSL_uni2utf8` | 实现 OPENSSL\_uni2utf8：处理相关业务逻辑；调用 UTF8\_putc、OPENSSL\_uni2asc、CRYPTO\_malloc、ERR\_put\_error，使用字符串 "crypto/pkcs12/p12\_utl.c"，并访问全局量 LAB\_0012be7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12bf74](0x12bf74.c) | `i2d_PKCS12_bio` | 调用 ASN1\_item\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x12bf94](0x12bf94.c) | `i2d_PKCS12_fp` | 调用 ASN1\_item\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x12bfb4](0x12bfb4.c) | `d2i_PKCS12_bio` | 调用 ASN1\_item\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x12bfd4](0x12bfd4.c) | `d2i_PKCS12_fp` | 调用 ASN1\_item\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x12bff4](0x12bff4.c) | `ERR_load_PKCS12_strings` | 实现 ERR\_load\_PKCS12\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001d34c8、DAT\_001d35b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12c024](0x12c024.c) | `BIO_new_PKCS7` | 调用 BIO\_new\_NDEF 并返回其结果。 | 已注释 | — |
| [0x12c090](0x12c090.c) | `FUN_0012c090` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_free，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c0a8](0x12c0a8.c) | `FUN_0012c0a8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_free，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c0b8](0x12c0b8.c) | `d2i_PKCS7` | 实现 d2i\_PKCS7：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c0d4](0x12c0d4.c) | `i2d_PKCS7` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x12c0e8](0x12c0e8.c) | `PKCS7_new` | 实现 PKCS7\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c0fc](0x12c0fc.c) | `PKCS7_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x12c110](0x12c110.c) | `i2d_PKCS7_NDEF` | 调用 ASN1\_item\_ndef\_i2d 并返回其结果。 | 已注释 | — |
| [0x12c124](0x12c124.c) | `PKCS7_dup` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x12c13c](0x12c13c.c) | `d2i_PKCS7_SIGNED` | 实现 d2i\_PKCS7\_SIGNED：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c158](0x12c158.c) | `i2d_PKCS7_SIGNED` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x12c16c](0x12c16c.c) | `PKCS7_SIGNED_new` | 实现 PKCS7\_SIGNED\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c180](0x12c180.c) | `PKCS7_SIGNED_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x12c194](0x12c194.c) | `d2i_PKCS7_SIGNER_INFO` | 实现 d2i\_PKCS7\_SIGNER\_INFO：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c1b0](0x12c1b0.c) | `i2d_PKCS7_SIGNER_INFO` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x12c1c4](0x12c1c4.c) | `PKCS7_SIGNER_INFO_new` | 实现 PKCS7\_SIGNER\_INFO\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c1d8](0x12c1d8.c) | `PKCS7_SIGNER_INFO_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x12c1ec](0x12c1ec.c) | `d2i_PKCS7_ISSUER_AND_SERIAL` | 实现 d2i\_PKCS7\_ISSUER\_AND\_SERIAL：处理相关业务逻辑；调用 ASN1\_item\_d2i。 | 已确认（静态）、重点复核 | — |
| [0x12c208](0x12c208.c) | `i2d_PKCS7_ISSUER_AND_SERIAL` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x12c21c](0x12c21c.c) | `PKCS7_ISSUER_AND_SERIAL_new` | 实现 PKCS7\_ISSUER\_AND\_SERIAL\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c230](0x12c230.c) | `PKCS7_ISSUER_AND_SERIAL_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x12c244](0x12c244.c) | `d2i_PKCS7_ENVELOPE` | 实现 d2i\_PKCS7\_ENVELOPE：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c260](0x12c260.c) | `i2d_PKCS7_ENVELOPE` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x12c274](0x12c274.c) | `PKCS7_ENVELOPE_new` | 实现 PKCS7\_ENVELOPE\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c288](0x12c288.c) | `PKCS7_ENVELOPE_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x12c29c](0x12c29c.c) | `d2i_PKCS7_RECIP_INFO` | 实现 d2i\_PKCS7\_RECIP\_INFO：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c2b8](0x12c2b8.c) | `i2d_PKCS7_RECIP_INFO` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x12c2cc](0x12c2cc.c) | `PKCS7_RECIP_INFO_new` | 实现 PKCS7\_RECIP\_INFO\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c2e0](0x12c2e0.c) | `PKCS7_RECIP_INFO_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x12c2f4](0x12c2f4.c) | `d2i_PKCS7_ENC_CONTENT` | 实现 d2i\_PKCS7\_ENC\_CONTENT：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c310](0x12c310.c) | `i2d_PKCS7_ENC_CONTENT` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x12c324](0x12c324.c) | `PKCS7_ENC_CONTENT_new` | 实现 PKCS7\_ENC\_CONTENT\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c338](0x12c338.c) | `PKCS7_ENC_CONTENT_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x12c34c](0x12c34c.c) | `d2i_PKCS7_SIGN_ENVELOPE` | 实现 d2i\_PKCS7\_SIGN\_ENVELOPE：转换、编码或序列化数据；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c368](0x12c368.c) | `i2d_PKCS7_SIGN_ENVELOPE` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x12c37c](0x12c37c.c) | `PKCS7_SIGN_ENVELOPE_new` | 实现 PKCS7\_SIGN\_ENVELOPE\_new：转换、编码或序列化数据；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c390](0x12c390.c) | `PKCS7_SIGN_ENVELOPE_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x12c3a4](0x12c3a4.c) | `d2i_PKCS7_ENCRYPT` | 实现 d2i\_PKCS7\_ENCRYPT：转换、编码或序列化数据；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c3c0](0x12c3c0.c) | `i2d_PKCS7_ENCRYPT` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x12c3d4](0x12c3d4.c) | `PKCS7_ENCRYPT_new` | 实现 PKCS7\_ENCRYPT\_new：转换、编码或序列化数据；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c3e8](0x12c3e8.c) | `PKCS7_ENCRYPT_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x12c3fc](0x12c3fc.c) | `d2i_PKCS7_DIGEST` | 实现 d2i\_PKCS7\_DIGEST：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c418](0x12c418.c) | `i2d_PKCS7_DIGEST` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x12c42c](0x12c42c.c) | `PKCS7_DIGEST_new` | 实现 PKCS7\_DIGEST\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c440](0x12c440.c) | `PKCS7_DIGEST_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x12c454](0x12c454.c) | `PKCS7_print_ctx` | 调用 ASN1\_item\_print 并返回其结果。 | 已注释 | — |
| [0x12c474](0x12c474.c) | `PKCS7_add_attrib_smimecap` | 实现 PKCS7\_add\_attrib\_smimecap：设置、写入或发送数据；调用 ASN1\_STRING\_new、ERR\_put\_error、ASN1\_item\_i2d、PKCS7\_add\_signed\_attribute，使用字符串 "crypto/pkcs7/pk7\_attr.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c4d0](0x12c4d0.c) | `PKCS7_get_smimecap` | 实现 PKCS7\_get\_smimecap：查询、读取或获取所需数据；调用 PKCS7\_get\_signed\_attribute、ASN1\_item\_d2i，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c50c](0x12c50c.c) | `PKCS7_simple_smimecap` | 实现 PKCS7\_simple\_smimecap：处理相关业务逻辑；调用 X509\_ALGOR\_new、ERR\_put\_error、ASN1\_OBJECT\_free、OBJ\_nid2obj、OPENSSL\_sk\_push，使用字符串 "crypto/pkcs7/pk7\_attr.c"，并访问全局量 LAB\_0012c550，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12c5a8](0x12c5a8.c) | `PKCS7_add_attrib_content_type` | 实现 PKCS7\_add\_attrib\_content\_type：设置、写入或发送数据；调用 PKCS7\_get\_signed\_attribute、OBJ\_nid2obj、PKCS7\_add\_signed\_attribute，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c5d8](0x12c5d8.c) | `PKCS7_add0_attrib_signing_time` | 实现 PKCS7\_add0\_attrib\_signing\_time：设置、写入或发送数据；调用 X509\_gmtime\_adj、ERR\_put\_error、PKCS7\_add\_signed\_attribute，使用字符串 "crypto/pkcs7/pk7\_attr.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c61c](0x12c61c.c) | `PKCS7_add1_attrib_digest` | 实现 PKCS7\_add1\_attrib\_digest：设置、写入或发送数据；调用 ASN1\_OCTET\_STRING\_new、ASN1\_STRING\_set、PKCS7\_add\_signed\_attribute、ASN1\_OCTET\_STRING\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12c654](0x12c654.c) | `FUN_0012c654` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_CTX\_new、EVP\_PKEY\_decrypt\_init、EVP\_PKEY\_CTX\_ctrl、EVP\_PKEY\_decrypt、CRYPTO\_malloc，使用字符串 "crypto/pkcs7/pk7\_doit.c"，并访问全局量 LAB\_0012c710，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12c800](0x12c800.c) | `FUN_0012c800` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_f\_md、BIO\_new、OBJ\_obj2nid、OBJ\_nid2sn、EVP\_get\_digestbyname，使用字符串 "crypto/pkcs7/pk7\_doit.c"，并访问全局量 LAB\_0012c85c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12c890](0x12c890.c) | `FUN_0012c890` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_find\_type、ERR\_put\_error、BIO\_ctrl、EVP\_MD\_CTX\_md、EVP\_MD\_type，使用字符串 "crypto/pkcs7/pk7\_doit.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12c90c](0x12c90c.c) | `PKCS7_dataInit` | 实现 PKCS7\_dataInit：初始化、分配或创建对象并建立所需关联；调用 ERR\_put\_error、OBJ\_obj2nid、OPENSSL\_sk\_num、FUN\_0012c800、BIO\_f\_cipher，使用字符串 "crypto/pkcs7/pk7\_doit.c"，并访问全局量 LAB\_0012cbf4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x12cdf8](0x12cdf8.c) | `PKCS7_dataDecode` | 实现 PKCS7\_dataDecode：解析输入并执行相应处理流程；调用 ERR\_put\_error、OBJ\_obj2nid、OBJ\_nid2sn、EVP\_get\_cipherbyname、BIO\_f\_cipher，使用字符串 "crypto/pkcs7/pk7\_doit.c"，并访问全局量 LAB\_0012ce54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12d374](0x12d374.c) | `PKCS7_SIGNER_INFO_sign` | 实现 PKCS7\_SIGNER\_INFO\_sign：转换、编码或序列化数据；调用 OBJ\_obj2nid、OBJ\_nid2sn、EVP\_get\_digestbyname、EVP\_MD\_CTX\_new、ERR\_put\_error，使用字符串 "crypto/pkcs7/pk7\_doit.c"，并访问全局量 LAB\_0012d464，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12d4d4](0x12d4d4.c) | `PKCS7_get_issuer_and_serial` | 实现 PKCS7\_get\_issuer\_and\_serial：查询、读取或获取所需数据；调用 OBJ\_obj2nid、OPENSSL\_sk\_num、OPENSSL\_sk\_value，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12d508](0x12d508.c) | `PKCS7_get_signed_attribute` | 实现 PKCS7\_get\_signed\_attribute：查询、读取或获取所需数据；调用 X509at\_get\_attr\_by\_NID、X509at\_get\_attr、X509\_ATTRIBUTE\_get0\_type，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12d528](0x12d528.c) | `PKCS7_dataFinal` | 实现 PKCS7\_dataFinal：处理相关业务逻辑；调用 ERR\_put\_error、EVP\_MD\_CTX\_new、OBJ\_obj2nid、ASN1\_OCTET\_STRING\_free、ASN1\_OCTET\_STRING\_new，使用字符串 "crypto/pkcs7/pk7\_doit.c"，并访问全局量 LAB\_0012d5e2，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x12d970](0x12d970.c) | `PKCS7_get_attribute` | 实现 PKCS7\_get\_attribute：查询、读取或获取所需数据；调用 X509at\_get\_attr\_by\_NID、X509at\_get\_attr、X509\_ATTRIBUTE\_get0\_type，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12d990](0x12d990.c) | `PKCS7_digest_from_attributes` | 实现 PKCS7\_digest\_from\_attributes：处理相关业务逻辑；调用 X509at\_get\_attr\_by\_NID、X509at\_get\_attr、X509\_ATTRIBUTE\_get0\_type，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12d9b4](0x12d9b4.c) | `PKCS7_signatureVerify` | 实现 PKCS7\_signatureVerify：检查条件或比较数据并返回判断结果；调用 EVP\_MD\_CTX\_new、ERR\_put\_error、EVP\_MD\_CTX\_free、OBJ\_obj2nid、BIO\_find\_type，使用字符串 "crypto/pkcs7/pk7\_doit.c"，并访问全局量 LAB\_0012da68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12dc24](0x12dc24.c) | `PKCS7_dataVerify` | 实现 PKCS7\_dataVerify：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error、OBJ\_obj2nid、X509\_find\_by\_issuer\_and\_serial、X509\_STORE\_CTX\_init、X509\_STORE\_CTX\_set\_purpose，使用字符串 "crypto/pkcs7/pk7\_doit.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12dd60](0x12dd60.c) | `PKCS7_set_signed_attributes` | 实现 PKCS7\_set\_signed\_attributes：设置、写入或发送数据；调用 OPENSSL\_sk\_pop\_free、OPENSSL\_sk\_dup、OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_ATTRIBUTE\_dup，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12ddbc](0x12ddbc.c) | `PKCS7_set_attributes` | 实现 PKCS7\_set\_attributes：设置、写入或发送数据；调用 OPENSSL\_sk\_pop\_free、OPENSSL\_sk\_dup、OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_ATTRIBUTE\_dup，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12de18](0x12de18.c) | `PKCS7_add_signed_attribute` | 实现 PKCS7\_add\_signed\_attribute：设置、写入或发送数据；调用 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_ATTRIBUTE\_get0\_object、OBJ\_obj2nid，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12de20](0x12de20.c) | `PKCS7_add_attribute` | 实现 PKCS7\_add\_attribute：设置、写入或发送数据；调用 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_ATTRIBUTE\_get0\_object、OBJ\_obj2nid，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12de28](0x12de28.c) | `PKCS7_ctrl` | 实现 PKCS7\_ctrl：处理相关业务逻辑；调用 OBJ\_obj2nid、ERR\_put\_error、ASN1\_OCTET\_STRING\_free，使用字符串 "crypto/pkcs7/pk7\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12dee0](0x12dee0.c) | `PKCS7_set_content` | 实现 PKCS7\_set\_content：设置、写入或发送数据；调用 OBJ\_obj2nid、PKCS7\_free、ERR\_put\_error，使用字符串 "crypto/pkcs7/pk7\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12df38](0x12df38.c) | `PKCS7_set_type` | 实现 PKCS7\_set\_type：设置、写入或发送数据；调用 OBJ\_nid2obj、ASN1\_OCTET\_STRING\_new、PKCS7\_SIGNED\_new、ASN1\_INTEGER\_set、PKCS7\_SIGNED\_free，使用字符串 "crypto/pkcs7/pk7\_lib.c"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12e044](0x12e044.c) | `PKCS7_content_new` | 实现 PKCS7\_content\_new：初始化、分配或创建对象并建立所需关联；调用 PKCS7\_new、PKCS7\_set\_type、PKCS7\_set\_content、PKCS7\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12e074](0x12e074.c) | `PKCS7_set0_type_other` | 实现 PKCS7\_set0\_type\_other：设置、写入或发送数据；调用 OBJ\_nid2obj，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12e088](0x12e088.c) | `PKCS7_add_signer` | 实现 PKCS7\_add\_signer：设置、写入或发送数据；调用 OBJ\_obj2nid、ERR\_put\_error、OPENSSL\_sk\_num、X509\_ALGOR\_new、ASN1\_TYPE\_new，使用字符串 "crypto/pkcs7/pk7\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12e170](0x12e170.c) | `PKCS7_add_certificate` | 实现 PKCS7\_add\_certificate：设置、写入或发送数据；调用 OBJ\_obj2nid、ERR\_put\_error、OPENSSL\_sk\_new\_null、X509\_up\_ref、OPENSSL\_sk\_push，使用字符串 "crypto/pkcs7/pk7\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12e200](0x12e200.c) | `PKCS7_add_crl` | 实现 PKCS7\_add\_crl：设置、写入或发送数据；调用 OBJ\_obj2nid、ERR\_put\_error、OPENSSL\_sk\_new\_null、X509\_CRL\_up\_ref、OPENSSL\_sk\_push，使用字符串 "crypto/pkcs7/pk7\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12e290](0x12e290.c) | `PKCS7_SIGNER_INFO_set` | 实现 PKCS7\_SIGNER\_INFO\_set：设置、写入或发送数据；调用 ASN1\_INTEGER\_set、X509\_get\_issuer\_name、X509\_NAME\_set、ASN1\_INTEGER\_free、X509\_get\_serialNumber，使用字符串 "crypto/pkcs7/pk7\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12e358](0x12e358.c) | `PKCS7_add_signature` | 实现 PKCS7\_add\_signature：设置、写入或发送数据；调用 EVP\_PKEY\_get\_default\_digest\_nid、OBJ\_nid2sn、EVP\_get\_digestbyname、ERR\_put\_error、PKCS7\_SIGNER\_INFO\_new，使用字符串 "crypto/pkcs7/pk7\_lib.c"，并访问全局量 LAB\_0012e368，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12e3d4](0x12e3d4.c) | `PKCS7_set_digest` | 实现 PKCS7\_set\_digest：设置、写入或发送数据；调用 OBJ\_obj2nid、ERR\_put\_error、ASN1\_TYPE\_new、EVP\_MD\_type、OBJ\_nid2obj，使用字符串 "crypto/pkcs7/pk7\_lib.c"，并访问全局量 DAT\_00000005，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12e454](0x12e454.c) | `PKCS7_get_signer_info` | 实现 PKCS7\_get\_signer\_info：查询、读取或获取所需数据；调用 OBJ\_obj2nid，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12e480](0x12e480.c) | `PKCS7_SIGNER_INFO_get0_algs` | 实现 PKCS7\_SIGNER\_INFO\_get0\_algs：查询、读取或获取所需数据；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12e4ac](0x12e4ac.c) | `PKCS7_RECIP_INFO_get0_alg` | 实现 PKCS7\_RECIP\_INFO\_get0\_alg：查询、读取或获取所需数据；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12e4b4](0x12e4b4.c) | `PKCS7_add_recipient_info` | 实现 PKCS7\_add\_recipient\_info：设置、写入或发送数据；调用 OBJ\_obj2nid、ERR\_put\_error、OPENSSL\_sk\_push，使用字符串 "crypto/pkcs7/pk7\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12e504](0x12e504.c) | `PKCS7_RECIP_INFO_set` | 实现 PKCS7\_RECIP\_INFO\_set：设置、写入或发送数据；调用 ASN1\_INTEGER\_set、X509\_get\_issuer\_name、X509\_NAME\_set、ASN1\_INTEGER\_free、X509\_get\_serialNumber，使用字符串 "crypto/pkcs7/pk7\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12e5bc](0x12e5bc.c) | `PKCS7_add_recipient` | 实现 PKCS7\_add\_recipient：设置、写入或发送数据；调用 PKCS7\_RECIP\_INFO\_new、PKCS7\_RECIP\_INFO\_set、PKCS7\_add\_recipient\_info、PKCS7\_RECIP\_INFO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12e5ec](0x12e5ec.c) | `PKCS7_cert_from_signer_info` | 实现 PKCS7\_cert\_from\_signer\_info：处理相关业务逻辑；调用 OBJ\_obj2nid、X509\_find\_by\_issuer\_and\_serial，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12e614](0x12e614.c) | `PKCS7_set_cipher` | 实现 PKCS7\_set\_cipher：设置、写入或发送数据；调用 OBJ\_obj2nid、EVP\_CIPHER\_type、ERR\_put\_error，使用字符串 "crypto/pkcs7/pk7\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12e690](0x12e690.c) | `PKCS7_stream` | 实现 PKCS7\_stream：处理相关业务逻辑；调用 OBJ\_obj2nid、ASN1\_OCTET\_STRING\_new，操作全局量 LAB\_0012e6b4，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12e704](0x12e704.c) | `i2d_PKCS7_bio_stream` | 调用 i2d\_ASN1\_bio\_stream 并返回其结果。 | 已注释 | — |
| [0x12e724](0x12e724.c) | `PEM_write_bio_PKCS7_stream` | 调用 PEM\_write\_bio\_ASN1\_stream 并返回其结果。 | 已注释 | — |
| [0x12e74c](0x12e74c.c) | `SMIME_write_PKCS7` | 实现 SMIME\_write\_PKCS7：设置、写入或发送数据；调用 OBJ\_obj2nid、SMIME\_write\_ASN1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12e7a8](0x12e7a8.c) | `SMIME_read_PKCS7` | 实现 SMIME\_read\_PKCS7：查询、读取或获取所需数据；调用 SMIME\_read\_ASN1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12e7bc](0x12e7bc.c) | `PKCS7_final` | 实现 PKCS7\_final：处理相关业务逻辑；调用 PKCS7\_dataInit、ERR\_put\_error、SMIME\_crlf\_copy、BIO\_ctrl、PKCS7\_dataFinal，使用字符串 "crypto/pkcs7/pk7\_smime.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x12e838](0x12e838.c) | `PKCS7_sign_add_signer` | 实现 PKCS7\_sign\_add\_signer：转换、编码或序列化数据；调用 X509\_check\_private\_key、ERR\_put\_error、PKCS7\_add\_signature、PKCS7\_add\_certificate、PKCS7\_add\_attrib\_content\_type，使用字符串 "crypto/pkcs7/pk7\_smime.c"，并访问全局量 LAB\_0012e90e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12eb90](0x12eb90.c) | `PKCS7_sign` | 实现 PKCS7\_sign：转换、编码或序列化数据；调用 PKCS7\_new、ERR\_put\_error、PKCS7\_set\_type、PKCS7\_content\_new、PKCS7\_sign\_add\_signer，使用字符串 "crypto/pkcs7/pk7\_smime.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12ec64](0x12ec64.c) | `PKCS7_get0_signers` | 实现 PKCS7\_get0\_signers：查询、读取或获取所需数据；调用 ERR\_put\_error、OBJ\_obj2nid、PKCS7\_get\_signer\_info、OPENSSL\_sk\_num、OPENSSL\_sk\_new\_null，使用字符串 "crypto/pkcs7/pk7\_smime.c"，并访问全局量 LAB\_0012ecbe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12ee30](0x12ee30.c) | `PKCS7_verify` | 实现 PKCS7\_verify：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error、OBJ\_obj2nid、PKCS7\_ctrl、PKCS7\_get\_signer\_info、OPENSSL\_sk\_num，使用字符串 "crypto/pkcs7/pk7\_smime.c"，并访问全局量 LAB\_0012efb2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12f37c](0x12f37c.c) | `PKCS7_encrypt` | 实现 PKCS7\_encrypt：转换、编码或序列化数据；调用 PKCS7\_new、ERR\_put\_error、PKCS7\_set\_type、PKCS7\_set\_cipher、OPENSSL\_sk\_num，使用字符串 "crypto/pkcs7/pk7\_smime.c"，并访问全局量 LAB\_0012f3dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12f440](0x12f440.c) | `PKCS7_decrypt` | 实现 PKCS7\_decrypt：处理相关业务逻辑；调用 ERR\_put\_error、OBJ\_obj2nid、X509\_check\_private\_key、PKCS7\_dataDecode、CRYPTO\_malloc，使用字符串 "crypto/pkcs7/pk7\_smime.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x12f63c](0x12f63c.c) | `ERR_load_PKCS7_strings` | 实现 ERR\_load\_PKCS7\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001d381c、DAT\_001d3934，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12f680](0x12f680.c) | `FUN_0012f680` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_001dc920、UNK\_0012fae0，根据条件分支处理，读写参数对象字段，使用常量 0x12f880、0x130020、0xfffffff。 | 已确认（静态）、重点复核 | — |
| [0x12f760](0x12f760.c) | `FUN_0012f760` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x130160](0x130160.c) | `FUN_00130160` | 直接返回常量 0xf0。 | 已注释 | — |
| [0x130164](0x130164.c) | `FUN_00130164` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0012f680，操作全局量 LAB\_0012f880\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1301b4](0x1301b4.c) | `FUN_001301b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x130234](0x130234.c) | `FUN_00130234` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、OPENSSL\_cleanse，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x130298](0x130298.c) | `FUN_00130298` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ASN1\_STRING\_get0\_data、ASN1\_STRING\_length、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x130348](0x130348.c) | `FUN_00130348` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_CTX\_get\_data、EVP\_PKEY\_CTX\_get0\_pkey、EVP\_PKEY\_get0\_poly1305、ASN1\_OCTET\_STRING\_set、ASN1\_STRING\_get0\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13053c](0x13053c.c) | `FUN_0013053c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、ERR\_put\_error、EVP\_PKEY\_CTX\_set\_data、EVP\_PKEY\_CTX\_set0\_keygen\_info、EVP\_PKEY\_CTX\_get\_data，使用字符串 "crypto/poly1305/poly1305\_pmeth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1305fc](0x1305fc.c) | `FUN_001305fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CIPHER\_CTX\_free、OPENSSL\_cleanse，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13061c](0x13061c.c) | `FUN_0013061c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CipherUpdate，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x130938](0x130938.c) | `FUN_00130938` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memcpy、FUN\_0013061c、EVP\_CipherUpdate，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x130d2c](0x130d2c.c) | `FUN_00130d2c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_CipherUpdate、FUN\_00130938、memset、FUN\_0013061c、EVP\_CipherInit\_ex，操作全局量 DAT\_001dc0cc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x131da0](0x131da0.c) | `FUN_00131da0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00130d2c、EVP\_CipherUpdate、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x131f6c](0x131f6c.c) | `FUN_00131f6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00130d2c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x131ff8](0x131ff8.c) | `FUN_00131ff8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_aes\_192\_ecb、EVP\_aes\_256\_ecb、EVP\_aes\_128\_ecb、EVP\_CIPHER\_CTX\_new、EVP\_CipherInit\_ex，操作全局量 PTR\_LAB\_00131f90\_1\_001dc0d0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1320f4](0x1320f4.c) | `RAND_DRBG_set` | 实现 RAND\_DRBG\_set：设置、写入或发送数据；调用 ERR\_put\_error、FUN\_00131ff8，使用字符串 "crypto/rand/drbg\_lib.c"，并访问全局量 DAT\_001dc0e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x132174](0x132174.c) | `RAND_DRBG_set_defaults` | 实现 RAND\_DRBG\_set\_defaults：设置、写入或发送数据；调用 ERR\_put\_error，使用字符串 "crypto/rand/drbg\_lib.c"，并访问全局量 DAT\_001dc0e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1321dc](0x1321dc.c) | `RAND_DRBG_free` | 实现 RAND\_DRBG\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_THREAD\_lock\_free、CRYPTO\_free\_ex\_data、CRYPTO\_clear\_free、CRYPTO\_secure\_clear\_free，使用字符串 "crypto/rand/drbg\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x132234](0x132234.c) | `RAND_DRBG_instantiate` | 实现 RAND\_DRBG\_instantiate：处理相关业务逻辑；调用 ERR\_put\_error、time、FUN\_00133240，使用字符串 "crypto/rand/drbg\_lib.c"，并访问全局量 LAB\_00132344，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13244c](0x13244c.c) | `RAND_DRBG_uninstantiate` | 实现 RAND\_DRBG\_uninstantiate：处理相关业务逻辑；调用 ERR\_put\_error、RAND\_DRBG\_set，使用字符串 "crypto/rand/drbg\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13248c](0x13248c.c) | `RAND_DRBG_reseed` | 实现 RAND\_DRBG\_reseed：处理相关业务逻辑；调用 ERR\_put\_error、time，使用字符串 "crypto/rand/drbg\_lib.c"，并访问全局量 LAB\_001324c2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1325d0](0x1325d0.c) | `FUN_001325d0` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_put\_error、FUN\_00133240、RAND\_DRBG\_uninstantiate、RAND\_DRBG\_reseed、FUN\_001331c8，使用字符串 "crypto/rand/drbg\_lib.c"，并访问全局量 LAB\_00132652，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x132730](0x132730.c) | `RAND_DRBG_generate` | 实现 RAND\_DRBG\_generate：处理相关业务逻辑；调用 FUN\_001325d0、ERR\_put\_error、time、RAND\_DRBG\_reseed，使用字符串 "crypto/rand/drbg\_lib.c"，并访问全局量 DAT\_001df5b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1328e0](0x1328e0.c) | `RAND_DRBG_bytes` | 实现 RAND\_DRBG\_bytes：处理相关业务逻辑；调用 FUN\_00133288、CRYPTO\_secure\_clear\_free、RAND\_DRBG\_generate，使用字符串 "crypto/rand/drbg\_lib.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x13295c](0x13295c.c) | `RAND_DRBG_set_callbacks` | 实现 RAND\_DRBG\_set\_callbacks：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x132990](0x132990.c) | `RAND_DRBG_set_reseed_interval` | 实现 RAND\_DRBG\_set\_reseed\_interval：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x1000001，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1329a0](0x1329a0.c) | `RAND_DRBG_set_reseed_time_interval` | 实现 RAND\_DRBG\_set\_reseed\_time\_interval：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x100001，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1329b0](0x1329b0.c) | `RAND_DRBG_set_reseed_defaults` | 实现 RAND\_DRBG\_set\_reseed\_defaults：设置、写入或发送数据；操作全局量 DAT\_001dc0e4、DAT\_001dc0e8，根据条件分支处理，使用常量 0x1000001、0x100001，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1329ec](0x1329ec.c) | `FUN_001329ec` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_THREAD\_write\_lock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1329f8](0x1329f8.c) | `FUN_001329f8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_THREAD\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x132a04](0x132a04.c) | `RAND_DRBG_secure_new` | 实现 RAND\_DRBG\_secure\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_secure\_zalloc、ERR\_put\_error、CRYPTO\_secure\_allocated、RAND\_DRBG\_set、FUN\_001329ec，使用字符串 "crypto/rand/drbg\_lib.c"，并访问全局量 DAT\_001df5b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x132b58](0x132b58.c) | `RAND_DRBG_new` | 实现 RAND\_DRBG\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error、RAND\_DRBG\_set、FUN\_001329ec、FUN\_001329f8，使用字符串 "crypto/rand/drbg\_lib.c"，并访问全局量 DAT\_001df5b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x132cb0](0x132cb0.c) | `FUN_00132cb0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、CRYPTO\_THREAD\_lock\_new，使用字符串 "crypto/rand/drbg\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x132dd0](0x132dd0.c) | `RAND_DRBG_set_ex_data` | 将调用转交给 CRYPTO\_set\_ex\_data。 | 已注释 | — |
| [0x132dd8](0x132dd8.c) | `RAND_DRBG_get_ex_data` | 将调用转交给 CRYPTO\_get\_ex\_data。 | 已注释 | — |
| [0x132de0](0x132de0.c) | `FUN_00132de0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 RAND\_DRBG\_free、CRYPTO\_THREAD\_cleanup\_local，操作全局量 DAT\_001de1bc、DAT\_001de1b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x132e0c](0x132e0c.c) | `FUN_00132e0c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_THREAD\_get\_local、CRYPTO\_THREAD\_set\_local、RAND\_DRBG\_free，操作全局量 DAT\_001de1b8、DAT\_001de1b4。 | 已确认（静态）、重点复核 | — |
| [0x132e4c](0x132e4c.c) | `RAND_DRBG_get0_master` | 实现 RAND\_DRBG\_get0\_master：查询、读取或获取所需数据；调用 CRYPTO\_THREAD\_run\_once，操作全局量 DAT\_001de1c4、LAB\_00132d30\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x132e94](0x132e94.c) | `FUN_00132e94` | 内部函数：作为内部辅助例程执行数据处理；调用 RAND\_DRBG\_get0\_master、VectorUnsignedToFloat、FUN\_001329ec、FUN\_001325d0、FUN\_001329f8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x132f80](0x132f80.c) | `RAND_DRBG_get0_public` | 实现 RAND\_DRBG\_get0\_public：查询、读取或获取所需数据；调用 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_get\_local、FUN\_001138fc、RAND\_DRBG\_secure\_new、FUN\_00132cb0，使用字符串 "OpenSSL NIST SP 800-90A DRBG"，并访问全局量 DAT\_001de1c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x133034](0x133034.c) | `RAND_DRBG_get0_private` | 实现 RAND\_DRBG\_get0\_private：查询、读取或获取所需数据；调用 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_get\_local、FUN\_001138fc、RAND\_DRBG\_secure\_new、FUN\_00132cb0，使用字符串 "OpenSSL NIST SP 800-90A DRBG"，并访问全局量 DAT\_001de1c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1330c8](0x1330c8.c) | `RAND_OpenSSL` | 返回表达式 &amp;DAT\_001dc0f4 的值。 | 已注释 | — |
| [0x1330dc](0x1330dc.c) | `ERR_load_RAND_strings` | 实现 ERR\_load\_RAND\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001d3b80、DAT\_001d3c48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1331ac](0x1331ac.c) | `FUN_001331ac` | 将 DAT\_001df5b8 + 1 写入 DAT\_001df5b8。 | 已注释 | — |
| [0x1331c4](0x1331c4.c) | `RAND_keep_random_devices_open` | 实现 RAND\_keep\_random\_devices\_open：初始化、分配或创建对象并建立所需关联；调用 FUN\_00133988、\_\_fxstat、open、close，操作全局量 DAT\_001de1f0、DAT\_001d3d78，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1331c8](0x1331c8.c) | `FUN_001331c8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、CRYPTO\_secure\_zalloc、ERR\_put\_error、CRYPTO\_free，使用字符串 "crypto/rand/rand\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x133240](0x133240.c) | `FUN_00133240` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_secure\_clear\_free、CRYPTO\_free，使用字符串 "crypto/rand/rand\_lib.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x133270](0x133270.c) | `FUN_00133270` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x133274](0x133274.c) | `FUN_00133274` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x133278](0x133278.c) | `FUN_00133278` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x13327c](0x13327c.c) | `FUN_0013327c` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x133288](0x133288.c) | `FUN_00133288` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_001331c8、FUN\_00133e7c、FUN\_00133278、FUN\_0013327c、FUN\_00133240，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1332c0](0x1332c0.c) | `FUN_001332c0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1332dc](0x1332dc.c) | `FUN_001332dc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1332ec](0x1332ec.c) | `FUN_001332ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_001332dc、ERR\_put\_error，使用字符串 "crypto/rand/rand\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x133368](0x133368.c) | `FUN_00133368` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ERR\_put\_error、memcpy，使用字符串 "crypto/rand/rand\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x133434](0x133434.c) | `FUN_00133434` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_put\_error，使用字符串 "crypto/rand/rand\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x133470](0x133470.c) | `FUN_00133470` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_put\_error，使用字符串 "crypto/rand/rand\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1334b4](0x1334b4.c) | `FUN_001334b4` | 内部函数：作为内部辅助例程执行数据处理；调用 ERR\_put\_error、FUN\_001331c8、FUN\_00133270、FUN\_00133278、FUN\_00133274，使用字符串 "crypto/rand/rand\_lib.c"，并访问全局量 LAB\_0013355e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1335d0](0x1335d0.c) | `RAND_set_rand_method` | 实现 RAND\_set\_rand\_method：设置、写入或发送数据；调用 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock、ENGINE\_finish、CRYPTO\_THREAD\_unlock，操作全局量 DAT\_001de1e0、LAB\_0013310c\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x133610](0x133610.c) | `FUN_00133610` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 RAND\_set\_rand\_method、FUN\_00133988、CRYPTO\_THREAD\_lock\_free，操作全局量 DAT\_001de1d4、DAT\_001de1e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x133658](0x133658.c) | `RAND_get_rand_method` | 实现 RAND\_get\_rand\_method：查询、读取或获取所需数据；调用 CRYPTO\_THREAD\_run\_once、CRYPTO\_THREAD\_write\_lock、ENGINE\_get\_default\_RAND、ENGINE\_get\_RAND、ENGINE\_finish，操作全局量 DAT\_001de1e0、LAB\_0013310c\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1336d0](0x1336d0.c) | `RAND_poll` | 实现 RAND\_poll：执行同步、等待或加解锁操作；调用 RAND\_get\_rand\_method、RAND\_OpenSSL、RAND\_DRBG\_get0\_master、FUN\_001329ec、FUN\_001325d0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x133760](0x133760.c) | `RAND_set_rand_engine` | 实现 RAND\_set\_rand\_engine：设置、写入或发送数据；调用 CRYPTO\_THREAD\_run\_once、ENGINE\_init、ENGINE\_get\_RAND、ENGINE\_finish、CRYPTO\_THREAD\_write\_lock，操作全局量 DAT\_001de1e0、LAB\_0013310c\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1337c8](0x1337c8.c) | `RAND_seed` | 实现 RAND\_seed：处理相关业务逻辑；调用 RAND\_get\_rand\_method，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x001337de） 按原厂 ELF（Thumb）反汇编至警告点：0x1337de: 0x1237d2 ldr r3, \[r0\]；0x1237de bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1337e4](0x1337e4.c) | `RAND_add` | 实现 RAND\_add：设置、写入或发送数据；调用 RAND\_get\_rand\_method，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0013380a） 按原厂 ELF（Thumb）反汇编至警告点：0x13380a: 0x1237f6 ldr r3, \[r0, #0xc\]；0x12380a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x133814](0x133814.c) | `RAND_bytes` | 实现 RAND\_bytes：处理相关业务逻辑；调用 RAND\_get\_rand\_method、ERR\_put\_error，使用字符串 "crypto/rand/rand\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0013382e） 按原厂 ELF（Thumb）反汇编至警告点：0x13382e: 0x123820 ldr r3, \[r0, #4\]；0x12382e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x133850](0x133850.c) | `RAND_priv_bytes` | 实现 RAND\_priv\_bytes：处理相关业务逻辑；调用 RAND\_get\_rand\_method、RAND\_OpenSSL、RAND\_bytes、RAND\_DRBG\_get0\_private、RAND\_DRBG\_bytes，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x133884](0x133884.c) | `RAND_pseudo_bytes` | 实现 RAND\_pseudo\_bytes：处理相关业务逻辑；调用 RAND\_get\_rand\_method，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0013389a） 按原厂 ELF（Thumb）反汇编至警告点：0x13389a: 0x12388e ldr r3, \[r0, #0x10\]；0x12389a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1338a4](0x1338a4.c) | `RAND_status` | 实现 RAND\_status：处理相关业务逻辑；调用 RAND\_get\_rand\_method，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x001338b2） 按原厂 ELF（Thumb）反汇编至警告点：0x1338b2: 0x1238aa ldr r0, \[r0, #0x14\]；0x1238b2 bx r0；目标寄存器 r0 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1338b8](0x1338b8.c) | `FUN_001338b8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_fxstat、open、close，操作全局量 DAT\_001de1f0、DAT\_001de210，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x133988](0x133988.c) | `FUN_00133988` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_fxstat、close，操作全局量 DAT\_001de1f0、DAT\_001de1fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x133ac0](0x133ac0.c) | `FUN_00133ac0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00133988、\_\_fxstat、open、close，操作全局量 DAT\_001de1f0、DAT\_001d3d78，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x133b98](0x133b98.c) | `FUN_00133b98` | 内部函数：作为内部辅助例程执行数据处理；调用 block、FUN\_001332ec、FUN\_00133434、getentropy、FUN\_00133470，操作全局量 DAT\_001de1f0、DAT\_001d3d78，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x133e18](0x133e18.c) | `FUN_00133e18` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 getpid、CRYPTO\_THREAD\_get\_current\_id、clock\_gettime、gettimeofday、time，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x133e7c](0x133e7c.c) | `FUN_00133e7c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_THREAD\_get\_current\_id、FUN\_00065f4c、clock\_gettime、gettimeofday、time，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x133ee4](0x133ee4.c) | `RAND_load_file` | 实现 RAND\_load\_file：查询、读取或获取所需数据；调用 fopen64、ERR\_put\_error、ERR\_add\_error\_data、fileno、\_\_fxstat，使用字符串 "rb"，并访问全局量 LAB\_00133f52，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x134024](0x134024.c) | `RAND_write_file` | 实现 RAND\_write\_file：设置、写入或发送数据；调用 \_\_xstat、RAND\_priv\_bytes、open、fdopen、fopen64，使用字符串 "wb"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x134120](0x134120.c) | `RAND_file_name` | 实现 RAND\_file\_name：处理相关业务逻辑；调用 OPENSSL\_issetugid、getenv、strlen、memcpy、builtin\_strncpy，使用字符串 "RANDFILE"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1341a8](0x1341a8.c) | `RC2_encrypt` | 实现 RC2\_encrypt：转换、编码或序列化数据；根据条件分支处理，包含循环遍历，使用常量 0xffff。 | 已确认（静态）、重点复核 | — |
| [0x134294](0x134294.c) | `RC2_decrypt` | 实现 RC2\_decrypt：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0xffff、0x10000。 | 已确认（静态）、重点复核 | — |
| [0x1343a0](0x1343a0.c) | `RC2_cbc_encrypt` | 实现 RC2\_cbc\_encrypt：转换、编码或序列化数据；调用 RC2\_decrypt、RC2\_encrypt、CONCAT17、CONCAT16、CONCAT15，操作全局量 LAB\_001345b2、LAB\_001345a0，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1346e4](0x1346e4.c) | `RC2_ecb_encrypt` | 实现 RC2\_ecb\_encrypt：转换、编码或序列化数据；调用 RC2\_decrypt、RC2\_encrypt，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x134728](0x134728.c) | `RC2_set_key` | 实现 RC2\_set\_key：设置、写入或发送数据；操作全局量 LAB\_00134774、LAB\_001349b2，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1349dc](0x1349dc.c) | `RC2_cfb64_encrypt` | 实现 RC2\_cfb64\_encrypt：转换、编码或序列化数据；调用 RC2\_encrypt，操作全局量 LAB\_00134ae0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x134aec](0x134aec.c) | `RC2_ofb64_encrypt` | 实现 RC2\_ofb64\_encrypt：转换、编码或序列化数据；调用 RC2\_encrypt，操作全局量 LAB\_00134ba2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x134bdc](0x134bdc.c) | `RC4` | 实现 RC4：处理相关业务逻辑；根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x134f10](0x134f10.c) | `RC4_options` | 实现 RC4\_options：处理相关业务逻辑；调用 rc4，使用字符串 "rc4(char)"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x134f1c](0x134f1c.c) | `RC4_set_key` | 实现 RC4\_set\_key：设置、写入或发送数据；根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1351d8](0x1351d8.c) | `RIPEMD160_Init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x135210](0x135210.c) | `FUN_00135210` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x50a28be6、0x100、0x800。 | 已确认（静态）、重点复核 | — |
| [0x136560](0x136560.c) | `RIPEMD160_Update` | 实现 RIPEMD160\_Update：设置、写入或发送数据；调用 CARRY4、FUN\_00135210、memcpy，操作全局量 LAB\_00136590、LAB\_001365fe，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13662c](0x13662c.c) | `RIPEMD160_Transform` | 将调用转交给 FUN\_00135210。 | 已注释 | — |
| [0x136634](0x136634.c) | `RIPEMD160_Final` | 实现 RIPEMD160\_Final：处理相关业务逻辑；调用 memset、FUN\_00135210、OPENSSL\_cleanse，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x136710](0x136710.c) | `RIPEMD160` | 实现 RIPEMD160：处理相关业务逻辑；调用 RIPEMD160\_Init、RIPEMD160\_Update、RIPEMD160\_Final、OPENSSL\_cleanse，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x136780](0x136780.c) | `FUN_00136780` | 内部函数：作为内部辅助例程执行数据处理；调用 BN\_cmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1367ac](0x1367ac.c) | `FUN_001367ac` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1\_item\_pack、i2d\_RSAPrivateKey、ERR\_put\_error、ASN1\_STRING\_free、OBJ\_nid2obj，使用字符串 "crypto/rsa/rsa\_ameth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x136868](0x136868.c) | `FUN_00136868` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_indent、BIO\_puts、sha1、i2a\_ASN1\_OBJECT、BIO\_printf，使用字符串 "(INVALID PSS PARAMETERS) "，并访问全局量 LAB\_00136994，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x136b18](0x136b18.c) | `FUN_00136b18` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 d2i\_RSAPrivateKey、ERR\_put\_error、EVP\_PKEY\_assign，使用字符串 "crypto/rsa/rsa\_ameth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x136dd4](0x136dd4.c) | `FUN_00136dd4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1\_item\_pack、i2d\_RSAPublicKey、OBJ\_nid2obj、X509\_PUBKEY\_set0\_param、CRYPTO\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x136e68](0x136e68.c) | `FUN_00136e68` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_type、X509\_ALGOR\_new、X509\_ALGOR\_set\_md、ASN1\_item\_pack、OBJ\_nid2obj，操作全局量 LAB\_00136ed2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x136efc](0x136efc.c) | `FUN_00136efc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_PUBKEY\_get0\_param、d2i\_RSAPublicKey、ERR\_put\_error、X509\_ALGOR\_get0、OBJ\_obj2nid，使用字符串 "crypto/rsa/rsa\_ameth.c"，并访问全局量 LAB\_00136fa0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x137004](0x137004.c) | `FUN_00137004` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_num\_bits、OPENSSL\_sk\_num、BIO\_indent、BIO\_printf、ASN1\_bn\_print，使用字符串 "RSA-PSS"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1370d8](0x1370d8.c) | `FUN_001370d8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ\_obj2nid、BIO\_puts、ASN1\_TYPE\_unpack\_sequence、RSA\_PSS\_PARAMS\_free、FUN\_00136868，使用字符串 " "，并访问全局量 LAB\_001370f6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13729c](0x13729c.c) | `FUN_0013729c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 RSA\_PSS\_PARAMS\_new、ASN1\_INTEGER\_new、ASN1\_INTEGER\_set、EVP\_MD\_type、X509\_ALGOR\_new，操作全局量 LAB\_00137302，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x137324](0x137324.c) | `FUN_00137324` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_CTX\_get0\_pkey、EVP\_PKEY\_CTX\_ctrl、RSA\_pkey\_ctx\_ctrl、EVP\_MD\_size、EVP\_PKEY\_size，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1373f8](0x1373f8.c) | `FUN_001373f8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_pkey\_ctx、RSA\_pkey\_ctx\_ctrl、FUN\_00137324、ASN1\_STRING\_dup、ASN1\_STRING\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13747c](0x13747c.c) | `FUN_0013747c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha1、OBJ\_obj2nid、OBJ\_nid2sn、EVP\_get\_digestbyname、ERR\_put\_error，使用字符串 "crypto/rsa/rsa\_ameth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13758c](0x13758c.c) | `FUN_0013758c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ\_obj2nid、ASN1\_TYPE\_unpack\_sequence、RSA\_PSS\_PARAMS\_free、FUN\_0013747c、EVP\_MD\_type，操作全局量 LAB\_001375f2，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x137d2c](0x137d2c.c) | `FUN_00137d2c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ\_obj2nid、ERR\_put\_error、ASN1\_TYPE\_unpack\_sequence、RSA\_PSS\_PARAMS\_free、FUN\_0013747c，使用字符串 "crypto/rsa/rsa\_ameth.c"，并访问全局量 LAB\_00137d9a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x137f14](0x137f14.c) | `FUN_00137f14` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_ALGOR\_free，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x137f2c](0x137f2c.c) | `FUN_00137f2c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_ALGOR\_free，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x137f3c](0x137f3c.c) | `d2i_RSA_PSS_PARAMS` | 实现 d2i\_RSA\_PSS\_PARAMS：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x137f58](0x137f58.c) | `i2d_RSA_PSS_PARAMS` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x137f6c](0x137f6c.c) | `RSA_PSS_PARAMS_new` | 实现 RSA\_PSS\_PARAMS\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x137f80](0x137f80.c) | `RSA_PSS_PARAMS_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x137f94](0x137f94.c) | `d2i_RSA_OAEP_PARAMS` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x137fb0](0x137fb0.c) | `i2d_RSA_OAEP_PARAMS` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0x137fc4](0x137fc4.c) | `RSA_OAEP_PARAMS_new` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x137fd8](0x137fd8.c) | `RSA_OAEP_PARAMS_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x137fec](0x137fec.c) | `d2i_RSAPrivateKey` | 实现 d2i\_RSAPrivateKey：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x138008](0x138008.c) | `i2d_RSAPrivateKey` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x13801c](0x13801c.c) | `d2i_RSAPublicKey` | 实现 d2i\_RSAPublicKey：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x138038](0x138038.c) | `i2d_RSAPublicKey` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x13804c](0x13804c.c) | `RSAPublicKey_dup` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x138064](0x138064.c) | `RSAPrivateKey_dup` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x13807c](0x13807c.c) | `RSA_check_key_ex` | 实现 RSA\_check\_key\_ex：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error、OPENSSL\_sk\_num、BN\_num\_bits、FUN\_00139918、BN\_new，使用字符串 "crypto/rsa/rsa\_chk.c"，并访问全局量 LAB\_00138248，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1385e8](0x1385e8.c) | `RSA_check_key` | 调用 RSA\_check\_key\_ex 并返回其结果。 | 已注释 | — |
| [0x1385f0](0x1385f0.c) | `RSA_bits` | 将调用转交给 BN\_num\_bits。 | 已注释 | — |
| [0x1385f8](0x1385f8.c) | `RSA_size` | 实现 RSA\_size：检查条件或比较数据并返回判断结果；调用 BN\_num\_bits，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x138610](0x138610.c) | `RSA_public_encrypt` | 实现 RSA\_public\_encrypt：转换、编码或序列化数据；使用常量 0x0013861c，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0013861c） 按原厂 ELF（Thumb）反汇编至警告点：0x13861c: 0x128614 ldr r4, \[r4, #4\]；0x128616 mov ip, r4；0x12861c bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x138620](0x138620.c) | `RSA_private_encrypt` | 实现 RSA\_private\_encrypt：转换、编码或序列化数据；使用常量 0x0013862c，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0013862c） 按原厂 ELF（Thumb）反汇编至警告点：0x13862c: 0x128624 ldr r4, \[r4, #0xc\]；0x128626 mov ip, r4；0x12862c bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x138630](0x138630.c) | `RSA_private_decrypt` | 实现 RSA\_private\_decrypt：处理相关业务逻辑；使用常量 0x0013863c，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0013863c） 按原厂 ELF（Thumb）反汇编至警告点：0x13863c: 0x128634 ldr r4, \[r4, #0x10\]；0x128636 mov ip, r4；0x12863c bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x138640](0x138640.c) | `RSA_public_decrypt` | 实现 RSA\_public\_decrypt：处理相关业务逻辑；使用常量 0x0013864c，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0013864c） 按原厂 ELF（Thumb）反汇编至警告点：0x13864c: 0x128644 ldr r4, \[r4, #8\]；0x128646 mov ip, r4；0x12864c bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x138650](0x138650.c) | `RSA_flags` | 实现 RSA\_flags：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x138658](0x138658.c) | `RSA_blinding_off` | 实现 RSA\_blinding\_off：处理相关业务逻辑；调用 BN\_BLINDING\_free。 | 已确认（静态）、重点复核 | — |
| [0x138674](0x138674.c) | `RSA_setup_blinding` | 实现 RSA\_setup\_blinding：处理相关业务逻辑；调用 BN\_CTX\_new、BN\_CTX\_start、BN\_CTX\_get、ERR\_put\_error、BN\_new，使用字符串 "crypto/rsa/rsa\_crpt.c"，并访问全局量 LAB\_001386de，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x138818](0x138818.c) | `RSA_blinding_on` | 实现 RSA\_blinding\_on：处理相关业务逻辑；调用 RSA\_blinding\_off、RSA\_setup\_blinding，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x138844](0x138844.c) | `RSA_generate_key` | 实现 RSA\_generate\_key：处理相关业务逻辑；调用 BN\_GENCB\_new、RSA\_new、BN\_new、BN\_set\_bit、BN\_GENCB\_set\_old，操作全局量 LAB\_00138892，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1388d8](0x1388d8.c) | `ERR_load_RSA_strings` | 实现 ERR\_load\_RSA\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001d4020、DAT\_001d4220，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x138908](0x138908.c) | `RSA_generate_multi_prime_key` | 实现 RSA\_generate\_multi\_prime\_key：处理相关业务逻辑；调用 ERR\_put\_error、FUN\_00139918、BN\_CTX\_new、BN\_CTX\_start、BN\_CTX\_get，使用字符串 "crypto/rsa/rsa\_gen.c"，并访问全局量 LAB\_00138ac6，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0013892a、0x00138952） 按原厂 ELF（Thumb）反汇编至警告点：0x13892a: 0x128912 ldr.w r7, \[ip, #0x38\]；0x128922 mov ip, r7；0x12892a bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x138952: 0x12894a mov ip, lr；0x128952 bx ip；目标寄存器 ip 经寄存器传递自 lr，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x138fa0](0x138fa0.c) | `RSA_generate_key_ex` | 实现 RSA\_generate\_key\_ex：处理相关业务逻辑；调用 RSA\_generate\_multi\_prime\_key，根据条件分支处理，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00138fb2） 按原厂 ELF（Thumb）反汇编至警告点：0x138fb2: 0x128fa6 ldr r6, \[r6, #0x34\]；0x128faa mov ip, r6；0x128fb2 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x138fc4](0x138fc4.c) | `RSA_get_method` | 实现 RSA\_get\_method：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x138fc8](0x138fc8.c) | `RSA_set_method` | 实现 RSA\_set\_method：设置、写入或发送数据；调用 ENGINE\_finish，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x138ff0](0x138ff0.c) | `RSA_free` | 实现 RSA\_free：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、ENGINE\_finish、CRYPTO\_free\_ex\_data，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1390b4](0x1390b4.c) | `RSA_new_method` | 实现 RSA\_new\_method：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error、DataMemoryBarrier、CRYPTO\_THREAD\_lock\_new、CRYPTO\_free，使用字符串 "crypto/rsa/rsa\_lib.c"，并访问全局量 LAB\_00139100，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1391cc](0x1391cc.c) | `RSA_new` | 调用 RSA\_new\_method 并返回其结果。 | 已注释 | — |
| [0x1391d4](0x1391d4.c) | `RSA_up_ref` | 实现 RSA\_up\_ref：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1391f0](0x1391f0.c) | `RSA_set_ex_data` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x1391f8](0x1391f8.c) | `RSA_get_ex_data` | 调用 CRYPTO\_get\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x139200](0x139200.c) | `RSA_security_bits` | 实现 RSA\_security\_bits：处理相关业务逻辑；调用 BN\_num\_bits、OPENSSL\_sk\_num、FUN\_00139918、BN\_security\_bits，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13923c](0x13923c.c) | `RSA_set0_key` | 实现 RSA\_set0\_key：设置、写入或发送数据；调用 BN\_free，操作全局量 LAB\_00139266、LAB\_00139252，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x139290](0x139290.c) | `RSA_set0_factors` | 实现 RSA\_set0\_factors：设置、写入或发送数据；调用 BN\_free，操作全局量 LAB\_001392bc、LAB\_001392aa，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1392d8](0x1392d8.c) | `RSA_set0_crt_params` | 实现 RSA\_set0\_crt\_params：设置、写入或发送数据；调用 BN\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x139328](0x139328.c) | `RSA_set0_multi_prime_params` | 实现 RSA\_set0\_multi\_prime\_params：设置、写入或发送数据；调用 block、OPENSSL\_sk\_new\_reserve、FUN\_00139818、FUN\_001397f8、OPENSSL\_sk\_pop\_free，操作全局量 LAB\_001393d2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x139430](0x139430.c) | `RSA_get0_key` | 实现 RSA\_get0\_key：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13945c](0x13945c.c) | `RSA_get0_factors` | 实现 RSA\_get0\_factors：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13946c](0x13946c.c) | `RSA_get_multi_prime_extra_count` | 实现 RSA\_get\_multi\_prime\_extra\_count：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_num，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13947c](0x13947c.c) | `RSA_get0_multi_prime_factors` | 实现 RSA\_get0\_multi\_prime\_factors：查询、读取或获取所需数据；调用 RSA\_get\_multi\_prime\_extra\_count、OPENSSL\_sk\_value，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1394ac](0x1394ac.c) | `RSA_get0_crt_params` | 实现 RSA\_get0\_crt\_params：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1394d8](0x1394d8.c) | `RSA_get0_multi_prime_crt_params` | 实现 RSA\_get0\_multi\_prime\_crt\_params：查询、读取或获取所需数据；调用 RSA\_get\_multi\_prime\_extra\_count、OPENSSL\_sk\_value，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x139554](0x139554.c) | `RSA_get0_n` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x139558](0x139558.c) | `RSA_get0_e` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x13955c](0x13955c.c) | `RSA_get0_d` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x139560](0x139560.c) | `RSA_get0_p` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x139564](0x139564.c) | `RSA_get0_q` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x139568](0x139568.c) | `RSA_get0_dmp1` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x13956c](0x13956c.c) | `RSA_get0_dmq1` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x139570](0x139570.c) | `RSA_get0_iqmp` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x139574](0x139574.c) | `RSA_clear_flags` | 实现 RSA\_clear\_flags：清理、释放相关资源或注销对象；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x139580](0x139580.c) | `RSA_test_flags` | 返回表达式 \*(uint \*)(param\_1 + 0x40) &amp; param\_2 的值。 | 已注释 | — |
| [0x139588](0x139588.c) | `RSA_set_flags` | 实现 RSA\_set\_flags：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x139590](0x139590.c) | `RSA_get_version` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x139594](0x139594.c) | `RSA_get0_engine` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x139598](0x139598.c) | `RSA_pkey_ctx_ctrl` | 实现 RSA\_pkey\_ctx\_ctrl：处理相关业务逻辑；调用 EVP\_PKEY\_CTX\_ctrl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1395cc](0x1395cc.c) | `RSA_meth_new` | 实现 RSA\_meth\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、CRYPTO\_strdup、CRYPTO\_free、ERR\_put\_error，使用字符串 "crypto/rsa/rsa\_meth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x139628](0x139628.c) | `RSA_meth_free` | 实现 RSA\_meth\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x139650](0x139650.c) | `RSA_meth_dup` | 实现 RSA\_meth\_dup：处理相关业务逻辑；调用 CRYPTO\_malloc、CRYPTO\_strdup、CRYPTO\_free、ERR\_put\_error，使用字符串 "crypto/rsa/rsa\_meth.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1396e8](0x1396e8.c) | `RSA_meth_get0_name` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1396ec](0x1396ec.c) | `RSA_meth_set1_name` | 实现 RSA\_meth\_set1\_name：设置、写入或发送数据；调用 CRYPTO\_strdup、ERR\_put\_error、CRYPTO\_free，使用字符串 "crypto/rsa/rsa\_meth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x139730](0x139730.c) | `RSA_meth_get_flags` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x139734](0x139734.c) | `RSA_meth_set_flags` | 实现 RSA\_meth\_set\_flags：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13973c](0x13973c.c) | `RSA_meth_get0_app_data` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x139740](0x139740.c) | `RSA_meth_set0_app_data` | 实现 RSA\_meth\_set0\_app\_data：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x139748](0x139748.c) | `RSA_meth_get_pub_enc` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x13974c](0x13974c.c) | `RSA_meth_set_pub_enc` | 实现 RSA\_meth\_set\_pub\_enc：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x139754](0x139754.c) | `RSA_meth_get_pub_dec` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x139758](0x139758.c) | `RSA_meth_set_pub_dec` | 实现 RSA\_meth\_set\_pub\_dec：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x139760](0x139760.c) | `RSA_meth_get_priv_enc` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x139764](0x139764.c) | `RSA_meth_set_priv_enc` | 实现 RSA\_meth\_set\_priv\_enc：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13976c](0x13976c.c) | `RSA_meth_get_priv_dec` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x139770](0x139770.c) | `RSA_meth_set_priv_dec` | 实现 RSA\_meth\_set\_priv\_dec：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x139778](0x139778.c) | `RSA_meth_get_mod_exp` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x13977c](0x13977c.c) | `RSA_meth_set_mod_exp` | 实现 RSA\_meth\_set\_mod\_exp：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x139784](0x139784.c) | `RSA_meth_get_bn_mod_exp` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x139788](0x139788.c) | `RSA_meth_set_bn_mod_exp` | 实现 RSA\_meth\_set\_bn\_mod\_exp：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x139790](0x139790.c) | `RSA_meth_get_init` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x139794](0x139794.c) | `RSA_meth_set_init` | 实现 RSA\_meth\_set\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13979c](0x13979c.c) | `RSA_meth_get_finish` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x1397a0](0x1397a0.c) | `RSA_meth_set_finish` | 实现 RSA\_meth\_set\_finish：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1397a8](0x1397a8.c) | `RSA_meth_get_sign` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x1397ac](0x1397ac.c) | `RSA_meth_set_sign` | 实现 RSA\_meth\_set\_sign：转换、编码或序列化数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1397b4](0x1397b4.c) | `RSA_meth_get_verify` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x1397b8](0x1397b8.c) | `RSA_meth_set_verify` | 实现 RSA\_meth\_set\_verify：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1397c0](0x1397c0.c) | `RSA_meth_get_keygen` | 读取并返回 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0x1397c4](0x1397c4.c) | `RSA_meth_set_keygen` | 实现 RSA\_meth\_set\_keygen：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1397cc](0x1397cc.c) | `RSA_meth_get_multi_prime_keygen` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x1397d0](0x1397d0.c) | `RSA_meth_set_multi_prime_keygen` | 实现 RSA\_meth\_set\_multi\_prime\_keygen：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1397f8](0x1397f8.c) | `FUN_001397f8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_clear\_free、CRYPTO\_free。 | 已确认（静态）、重点复核 | — |
| [0x139818](0x139818.c) | `FUN_00139818` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、ERR\_put\_error、BN\_secure\_new、BN\_free、CRYPTO\_free，使用字符串 "crypto/rsa/rsa\_mp.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13989c](0x13989c.c) | `FUN_0013989c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、BN\_CTX\_new、BN\_CTX\_free、OPENSSL\_sk\_value、BN\_secure\_new，操作全局量 LAB\_001398fc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x139918](0x139918.c) | `FUN_00139918` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x400、0x1000、0x2000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x139938](0x139938.c) | `RSA_padding_add_none` | 实现 RSA\_padding\_add\_none：设置、写入或发送数据；调用 ERR\_put\_error、memcpy，使用字符串 "crypto/rsa/rsa\_none.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13998c](0x13998c.c) | `RSA_padding_check_none` | 实现 RSA\_padding\_check\_none：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error、memset、memcpy，使用字符串 "crypto/rsa/rsa\_none.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1399dc](0x1399dc.c) | `PKCS1_MGF1` | 实现 PKCS1\_MGF1：处理相关业务逻辑；调用 EVP\_MD\_CTX\_new、EVP\_MD\_size、EVP\_DigestInit\_ex、EVP\_DigestUpdate、EVP\_DigestFinal\_ex，操作全局量 LAB\_00139a9a、LAB\_00139a82，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x139aa8](0x139aa8.c) | `RSA_padding_add_PKCS1_OAEP_mgf1` | 实现 RSA\_padding\_add\_PKCS1\_OAEP\_mgf1：设置、写入或发送数据；调用 EVP\_sha1、EVP\_MD\_size、ERR\_put\_error、EVP\_Digest、memset，使用字符串 "crypto/rsa/rsa\_oaep.c"，并访问全局量 LAB\_00139b10，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x139fb0](0x139fb0.c) | `RSA_padding_add_PKCS1_OAEP` | 调用 RSA\_padding\_add\_PKCS1\_OAEP\_mgf1 并返回其结果。 | 已注释 | — |
| [0x139fcc](0x139fcc.c) | `RSA_padding_check_PKCS1_OAEP_mgf1` | 实现 RSA\_padding\_check\_PKCS1\_OAEP\_mgf1：检查条件或比较数据并返回判断结果；调用 EVP\_sha1、EVP\_MD\_size、ERR\_put\_error、CRYPTO\_malloc、CRYPTO\_zalloc，使用字符串 "crypto/rsa/rsa\_oaep.c"，并访问全局量 LAB\_0013a020，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13a628](0x13a628.c) | `RSA_padding_check_PKCS1_OAEP` | 调用 RSA\_padding\_check\_PKCS1\_OAEP\_mgf1 并返回其结果。 | 已注释 | — |
| [0x13a658](0x13a658.c) | `FUN_0013a658` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_MONT\_CTX\_free、OPENSSL\_sk\_num、OPENSSL\_sk\_value，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13a694](0x13a694.c) | `FUN_0013a694` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_CTX\_start、BN\_CTX\_get、OPENSSL\_sk\_num、BN\_new、BN\_with\_flags，操作全局量 LAB\_0013a700、LAB\_0013a702，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x13acec](0x13acec.c) | `FUN_0013acec` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_num\_bits、ERR\_put\_error、BN\_ucmp、BN\_CTX\_new、BN\_CTX\_start，使用字符串 "crypto/rsa/rsa\_ossl.c"，并访问全局量 LAB\_0013ae1e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13af2c](0x13af2c.c) | `FUN_0013af2c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_num\_bits、ERR\_put\_error、BN\_ucmp、BN\_CTX\_new、BN\_CTX\_start，使用字符串 "crypto/rsa/rsa\_ossl.c"，并访问全局量 LAB\_0013afd4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x13b12c](0x13b12c.c) | `FUN_0013b12c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_CTX\_new、BN\_CTX\_start、BN\_CTX\_get、BN\_num\_bits、CRYPTO\_malloc，使用字符串 "crypto/rsa/rsa\_ossl.c"，并访问全局量 LAB\_0013b1c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13b43c](0x13b43c.c) | `FUN_0013b43c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_CTX\_new、BN\_CTX\_start、BN\_CTX\_get、BN\_num\_bits、CRYPTO\_malloc，使用字符串 "crypto/rsa/rsa\_ossl.c"，并访问全局量 LAB\_0013b60c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x13b780](0x13b780.c) | `RSA_set_default_method` | 将 meth 写入 DAT\_001dc14c。 | 已注释 | — |
| [0x13b78c](0x13b78c.c) | `RSA_get_default_method` | 返回全局数据 DAT\_001dc14c。 | 已注释 | — |
| [0x13b798](0x13b798.c) | `RSA_PKCS1_OpenSSL` | 实现 RSA\_PKCS1\_OpenSSL：初始化、分配或创建对象并建立所需关联；操作全局量 PTR\_s\_OpenSSL\_PKCS\_1\_RSA\_001dc110，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13b7a4](0x13b7a4.c) | `RSA_null_method` | 实现 RSA\_null\_method：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13b7a8](0x13b7a8.c) | `RSA_padding_add_PKCS1_type_1` | 实现 RSA\_padding\_add\_PKCS1\_type\_1：设置、写入或发送数据；调用 memset、memcpy、ERR\_put\_error，使用字符串 "crypto/rsa/rsa\_pk1.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13b810](0x13b810.c) | `RSA_padding_check_PKCS1_type_1` | 实现 RSA\_padding\_check\_PKCS1\_type\_1：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error、memcpy，使用字符串 "crypto/rsa/rsa\_pk1.c"，并访问全局量 LAB\_0013b8ae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13b92c](0x13b92c.c) | `RSA_padding_add_PKCS1_type_2` | 实现 RSA\_padding\_add\_PKCS1\_type\_2：设置、写入或发送数据；调用 ERR\_put\_error、RAND\_bytes、memcpy，使用字符串 "crypto/rsa/rsa\_pk1.c"，并访问全局量 LAB\_0013b97a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13b9cc](0x13b9cc.c) | `RSA_padding_check_PKCS1_type_2` | 实现 RSA\_padding\_check\_PKCS1\_type\_2：检查条件或比较数据并返回判断结果；调用 CRYPTO\_clear\_free、CRYPTO\_zalloc、ERR\_put\_error、memcpy，使用字符串 "crypto/rsa/rsa\_pk1.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x13bf3a](0x13bf3a.c) | `FUN_0013bf3a` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0013747c、RSA\_size、EVP\_MD\_size、RSA\_bits、ERR\_put\_error，使用字符串 "crypto/rsa/rsa\_pmeth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13bfb8](0x13bfb8.c) | `FUN_0013bfb8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_type、ERR\_put\_error、RSA\_X931\_hash\_id，使用字符串 "crypto/rsa/rsa\_pmeth.c"，并访问全局量 LAB\_0013c01c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13c590](0x13c590.c) | `FUN_0013c590` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、BN\_dup、CRYPTO\_free、CRYPTO\_memdup，使用字符串 "crypto/rsa/rsa\_pmeth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13c640](0x13c640.c) | `FUN_0013c640` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_size、CRYPTO\_malloc、ERR\_put\_error、RSA\_private\_decrypt、RSA\_padding\_check\_PKCS1\_OAEP\_mgf1，使用字符串 "crypto/rsa/rsa\_pmeth.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13c974](0x13c974.c) | `FUN_0013c974` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 RSA\_public\_decrypt、EVP\_PKEY\_size、CRYPTO\_malloc、ERR\_put\_error、EVP\_MD\_type，使用字符串 "crypto/rsa/rsa\_pmeth.c"，并访问全局量 LAB\_0013c9be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13caa0](0x13caa0.c) | `FUN_0013caa0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_size、CRYPTO\_malloc、ERR\_put\_error、RSA\_public\_decrypt、EVP\_MD\_type，使用字符串 "crypto/rsa/rsa\_pmeth.c"，并访问全局量 LAB\_0013cb92，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13cbf4](0x13cbf4.c) | `RSA_print` | 实现 RSA\_print：输出日志或调试信息；调用 EVP\_PKEY\_new、EVP\_PKEY\_set1\_RSA、EVP\_PKEY\_print\_private、EVP\_PKEY\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13cc2c](0x13cc2c.c) | `RSA_print_fp` | 实现 RSA\_print\_fp：输出日志或调试信息；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、RSA\_print，使用字符串 "crypto/rsa/rsa\_prn.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13cc84](0x13cc84.c) | `RSA_verify_PKCS1_PSS_mgf1` | 实现 RSA\_verify\_PKCS1\_PSS\_mgf1：检查条件或比较数据并返回判断结果；调用 EVP\_MD\_CTX\_new、EVP\_MD\_size、BN\_num\_bits、RSA\_size、ERR\_put\_error，使用字符串 "crypto/rsa/rsa\_pss.c"，并访问全局量 LAB\_0013ccc0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13d09c](0x13d09c.c) | `RSA_verify_PKCS1_PSS` | 调用 RSA\_verify\_PKCS1\_PSS\_mgf1 并返回其结果。 | 已注释 | — |
| [0x13d0b0](0x13d0b0.c) | `RSA_padding_add_PKCS1_PSS_mgf1` | 实现 RSA\_padding\_add\_PKCS1\_PSS\_mgf1：设置、写入或发送数据；调用 EVP\_MD\_size、BN\_num\_bits、RSA\_size、CRYPTO\_malloc、ERR\_put\_error，使用字符串 "crypto/rsa/rsa\_pss.c"，并访问全局量 LAB\_0013d172，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13d42c](0x13d42c.c) | `RSA_padding_add_PKCS1_PSS` | 调用 RSA\_padding\_add\_PKCS1\_PSS\_mgf1 并返回其结果。 | 已注释 | — |
| [0x13d440](0x13d440.c) | `RSA_sign_ASN1_OCTET_STRING` | 实现 RSA\_sign\_ASN1\_OCTET\_STRING：转换、编码或序列化数据；调用 i2d\_ASN1\_OCTET\_STRING、RSA\_size、ERR\_put\_error、CRYPTO\_malloc、RSA\_private\_encrypt，使用字符串 "crypto/rsa/rsa\_saos.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13d510](0x13d510.c) | `RSA_verify_ASN1_OCTET_STRING` | 实现 RSA\_verify\_ASN1\_OCTET\_STRING：检查条件或比较数据并返回判断结果；调用 RSA\_size、ERR\_put\_error、CRYPTO\_malloc、RSA\_public\_decrypt、d2i\_ASN1\_OCTET\_STRING，使用字符串 "crypto/rsa/rsa\_saos.c"，并访问全局量 LAB\_0013d5a6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13d5e8](0x13d5e8.c) | `FUN_0013d5e8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ\_nid2obj、ERR\_put\_error、OBJ\_length、i2d\_X509\_SIG，使用字符串 "crypto/rsa/rsa\_sign.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13d68c](0x13d68c.c) | `RSA_sign` | 实现 RSA\_sign：转换、编码或序列化数据；调用 ERR\_put\_error、RSA\_size、RSA\_private\_encrypt、FUN\_0013d5e8、CRYPTO\_clear\_free，使用字符串 "crypto/rsa/rsa\_sign.c"，并访问全局量 LAB\_0013d6ce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13d75c](0x13d75c.c) | `FUN_0013d75c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 RSA\_size、ERR\_put\_error、CRYPTO\_malloc、RSA\_public\_decrypt、memcmp，使用字符串 "crypto/rsa/rsa\_sign.c"，并访问全局量 LAB\_0013d8f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13d9e4](0x13d9e4.c) | `RSA_verify` | 实现 RSA\_verify：检查条件或比较数据并返回判断结果；调用 FUN\_0013d75c，根据条件分支处理，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0013d9fa） 按原厂 ELF（Thumb）反汇编至警告点：0x13d9fa: 0x12d9ee ldr r5, \[r5, #0x30\]；0x12d9f2 mov ip, r5；0x12d9fa bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x13da10](0x13da10.c) | `RSA_padding_add_SSLv23` | 实现 RSA\_padding\_add\_SSLv23：设置、写入或发送数据；调用 ERR\_put\_error、RAND\_bytes、memcpy，使用字符串 "crypto/rsa/rsa\_ssl.c"，并访问全局量 LAB\_0013da60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13dabc](0x13dabc.c) | `RSA_padding_check_SSLv23` | 实现 RSA\_padding\_check\_SSLv23：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error、SBORROW4、memcpy，使用字符串 "crypto/rsa/rsa\_ssl.c"，并访问全局量 LAB\_0013db82，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13dbfc](0x13dbfc.c) | `RSA_padding_add_X931` | 实现 RSA\_padding\_add\_X931：设置、写入或发送数据；调用 ERR\_put\_error、memset、memcpy，使用字符串 "crypto/rsa/rsa\_x931.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13dc6c](0x13dc6c.c) | `RSA_padding_check_X931` | 实现 RSA\_padding\_check\_X931：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error、memcpy，使用字符串 "crypto/rsa/rsa\_x931.c"，并访问全局量 LAB\_0013dcc6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13dd30](0x13dd30.c) | `RSA_X931_hash_id` | 实现 RSA\_X931\_hash\_id：处理相关业务逻辑；根据条件分支处理，使用常量 0x2a1、0x2a2、0x2a0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13dd64](0x13dd64.c) | `RSA_X931_derive_ex` | 实现 RSA\_X931\_derive\_ex：处理相关业务逻辑；调用 BN\_CTX\_new、BN\_CTX\_start、BN\_CTX\_get、BN\_dup、BN\_new，操作全局量 LAB\_0013de04、LAB\_0013ddf2，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13df74](0x13df74.c) | `RSA_X931_generate_key_ex` | 实现 RSA\_X931\_generate\_key\_ex：处理相关业务逻辑；调用 BN\_CTX\_new、BN\_CTX\_free、BN\_CTX\_start、BN\_CTX\_get、BN\_X931\_generate\_Xpq，操作全局量 LAB\_0013e008，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13e058](0x13e058.c) | `SEED_set_key` | 实现 SEED\_set\_key：设置、写入或发送数据；操作全局量 DAT\_001aa020，读写参数对象字段，使用常量 0x432330e5、0x21919873、0xde6e678d。 | 已确认（静态）、重点复核 | — |
| [0x13ede8](0x13ede8.c) | `SEED_encrypt` | 实现 SEED\_encrypt：转换、编码或序列化数据；操作全局量 DAT\_001aa020，使用常量 0x300、0xffff、0x100。 | 已确认（静态）、重点复核 | — |
| [0x13f9d0](0x13f9d0.c) | `SEED_decrypt` | 实现 SEED\_decrypt：处理相关业务逻辑；操作全局量 DAT\_001aa020，使用常量 0x300、0xffff、0x100。 | 已确认（静态）、重点复核 | — |
| [0x1405b8](0x1405b8.c) | `SEED_cbc_encrypt` | 实现 SEED\_cbc\_encrypt：转换、编码或序列化数据；调用 CRYPTO\_cbc128\_decrypt、CRYPTO\_cbc128\_encrypt，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1405e8](0x1405e8.c) | `SEED_cfb128_encrypt` | 将调用转交给 CRYPTO\_cfb128\_encrypt。 | 已注释 | — |
| [0x140614](0x140614.c) | `SEED_ecb_encrypt` | 实现 SEED\_ecb\_encrypt：转换、编码或序列化数据；调用 SEED\_decrypt、SEED\_encrypt，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x140620](0x140620.c) | `SEED_ofb128_encrypt` | 将调用转交给 CRYPTO\_ofb128\_encrypt。 | 已注释 | — |
| [0x140720](0x140720.c) | `FUN_00140720` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x140730](0x140730.c) | `FUN_00140730` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00140660、DAT\_00140664，包含循环遍历，使用常量 0x7fffffff。 | 已确认（静态）、重点复核 | — |
| [0x1411c0](0x1411c0.c) | `FUN_001411c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00140730，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x141240](0x141240.c) | `FUN_00141240` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00140720，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x141400](0x141400.c) | `FUN_00141400` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_001411c0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x141660](0x141660.c) | `FUN_00141660` | 内部函数：作为内部辅助例程执行数据处理；调用 block、undefined1、SUB168、VectorAdd、VectorShiftRightInsert，操作全局量 DAT\_001415a0，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1418c0](0x1418c0.c) | `FUN_001418c0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00141660，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x141ae0](0x141ae0.c) | `FUN_00141ae0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00141660，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x141c80](0x141c80.c) | `FUN_00141c80` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 undefined1、SUB1612、vrev、VectorAdd、SHA1HashUpdateChoose，操作全局量 DAT\_001dc920，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x142f30](0x142f30.c) | `SHA1` | 实现 SHA1：处理相关业务逻辑；调用 SHA1\_Init、SHA1\_Update、SHA1\_Final、OPENSSL\_cleanse，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x142f70](0x142f70.c) | `SHA1_Update` | 实现 SHA1\_Update：设置、写入或发送数据；调用 CARRY4、FUN\_00141c80、memcpy，操作全局量 LAB\_00142fa0、LAB\_0014300e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14303c](0x14303c.c) | `SHA1_Transform` | 将调用转交给 FUN\_00141c80。 | 已注释 | — |
| [0x143044](0x143044.c) | `SHA1_Final` | 实现 SHA1\_Final：处理相关业务逻辑；调用 memset、FUN\_00141c80、OPENSSL\_cleanse，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x143120](0x143120.c) | `SHA1_Init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x143280](0x143280.c) | `FUN_00143280` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 undefined1、vrev、VectorAdd、SHA256ScheduleUpdate0、SHA256hash，操作全局量 DAT\_001dc920、DAT\_00143160，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x144ac0](0x144ac0.c) | `SHA224_Init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x144b10](0x144b10.c) | `SHA256_Init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x144b60](0x144b60.c) | `SHA256_Update` | 实现 SHA256\_Update：设置、写入或发送数据；调用 CARRY4、FUN\_00143280、memcpy，操作全局量 LAB\_00144b90、LAB\_00144bfe，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x144c2c](0x144c2c.c) | `SHA224_Update` | 实现 SHA224\_Update：设置、写入或发送数据；调用 CARRY4、FUN\_00143280、memcpy，操作全局量 LAB\_00144b90、LAB\_00144bfe，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x144c30](0x144c30.c) | `SHA256_Transform` | 将调用转交给 FUN\_00143280。 | 已注释 | — |
| [0x144c38](0x144c38.c) | `SHA256_Final` | 实现 SHA256\_Final：处理相关业务逻辑；调用 memset、FUN\_00143280、OPENSSL\_cleanse、VectorShiftRight、VectorCopyNarrow，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x144efc](0x144efc.c) | `SHA224` | 实现 SHA224：处理相关业务逻辑；调用 SHA224\_Init、SHA256\_Update、SHA256\_Final、OPENSSL\_cleanse，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x144f3c](0x144f3c.c) | `SHA256` | 实现 SHA256：处理相关业务逻辑；调用 SHA256\_Init、SHA256\_Update、SHA256\_Final、OPENSSL\_cleanse，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x144f7c](0x144f7c.c) | `SHA224_Final` | 实现 SHA224\_Final：处理相关业务逻辑；调用 memset、FUN\_00143280、OPENSSL\_cleanse、VectorShiftRight、VectorCopyNarrow，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x145220](0x145220.c) | `FUN_00145220` | 内部函数：作为内部辅助例程执行数据处理；调用 undefined1、DataMemoryBarrier、VectorShiftRight、VectorShiftLeftInsert、vrev，操作全局量 DAT\_001dc920、DAT\_00144f80，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x146948](0x146948.c) | `SHA384_Init` | 实现 SHA384\_Init：初始化、分配或创建对象并建立所需关联；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1469e8](0x1469e8.c) | `SHA512_Init` | 实现 SHA512\_Init：初始化、分配或创建对象并建立所需关联；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x146a88](0x146a88.c) | `SHA512_Final` | 实现 SHA512\_Final：处理相关业务逻辑；调用 memset、FUN\_00145220，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x146fc0](0x146fc0.c) | `SHA384_Final` | 实现 SHA384\_Final：处理相关业务逻辑；调用 memset、FUN\_00145220，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x146fc4](0x146fc4.c) | `SHA512_Update` | 实现 SHA512\_Update：设置、写入或发送数据；调用 CARRY4、FUN\_00145220、memcpy，操作全局量 LAB\_00147050、LAB\_0014706a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14709c](0x14709c.c) | `SHA384_Update` | 实现 SHA384\_Update：设置、写入或发送数据；调用 CARRY4、FUN\_00145220、memcpy，操作全局量 LAB\_00147050、LAB\_0014706a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1470a0](0x1470a0.c) | `SHA512_Transform` | 将调用转交给 FUN\_00145220。 | 已注释 | — |
| [0x1470a8](0x1470a8.c) | `SHA384` | 实现 SHA384：处理相关业务逻辑；调用 SHA384\_Init、SHA512\_Update、SHA512\_Final、OPENSSL\_cleanse，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1470e8](0x1470e8.c) | `SHA512` | 实现 SHA512：处理相关业务逻辑；调用 SHA512\_Init、SHA512\_Update、SHA512\_Final、OPENSSL\_cleanse，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14712c](0x14712c.c) | `FUN_0014712c` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x147130](0x147130.c) | `FUN_00147130` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff7，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x147148](0x147148.c) | `FUN_00147148` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x6e657261、0x6c796765、0x6e646f83，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x147218](0x147218.c) | `FUN_00147218` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x147938](0x147938.c) | `FUN_00147938` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ASN1\_STRING\_get0\_data、ASN1\_STRING\_length、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1479e8](0x1479e8.c) | `FUN_001479e8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_CTX\_get\_data、EVP\_PKEY\_CTX\_get0\_pkey、EVP\_PKEY\_get0\_siphash、ASN1\_OCTET\_STRING\_set、ASN1\_STRING\_get0\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x147a78](0x147a78.c) | `FUN_00147a78` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0014712c、CARRY4，按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x147aa0](0x147aa0.c) | `FUN_00147aa0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_CTX\_get\_data、EVP\_PKEY\_CTX\_get0\_pkey、EVP\_PKEY\_get0\_siphash、EVP\_MD\_CTX\_set\_flags、EVP\_MD\_CTX\_set\_update\_fn，操作全局量 LAB\_00147af4\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x147c48](0x147c48.c) | `FUN_00147c48` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、ERR\_put\_error、EVP\_PKEY\_CTX\_set\_data、EVP\_PKEY\_CTX\_set0\_keygen\_info、EVP\_PKEY\_CTX\_get\_data，使用字符串 "crypto/siphash/siphash\_pmeth.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x147d28](0x147d28.c) | `FUN_00147d28` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_new、EC\_GROUP\_get\_curve、BN\_num\_bits、BN\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x147d94](0x147d94.c) | `FUN_00147d94` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x147db0](0x147db0.c) | `FUN_00147db0` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0x147dd8](0x147dd8.c) | `FUN_00147dd8` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x147edc](0x147edc.c) | `FUN_00147edc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_new、EC\_KEY\_get0\_group、EC\_GROUP\_get0\_order、EC\_KEY\_get0\_public\_key、EVP\_MD\_size，使用字符串 "crypto/sm2/sm2\_crypt.c"，并访问全局量 LAB\_00148078，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1484cc](0x1484cc.c) | `FUN_001484cc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EC\_KEY\_get0\_group、FUN\_00147d28、EVP\_MD\_size、memset、FUN\_00147d94，使用字符串 "crypto/sm2/sm2\_crypt.c"，并访问全局量 LAB\_0014851a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x148e8c](0x148e8c.c) | `FUN_00148e8c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、ERR\_put\_error、CRYPTO\_malloc、memcpy、EC\_GROUP\_dup，使用字符串 "crypto/sm2/sm2\_pmeth.c"，并访问全局量 LAB\_00148ebe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x148f48](0x148f48.c) | `FUN_00148f48` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC\_KEY\_get0\_private\_key、EC\_KEY\_get0\_group、EC\_GROUP\_get0\_order、EC\_POINT\_new、BN\_CTX\_new，使用字符串 "crypto/sm2/sm2\_sign.c"，并访问全局量 LAB\_0014910c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x149184](0x149184.c) | `FUN_00149184` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC\_KEY\_get0\_group、EC\_GROUP\_get0\_order、BN\_CTX\_new、EC\_POINT\_new、BN\_CTX\_start，使用字符串 "crypto/sm2/sm2\_sign.c"，并访问全局量 LAB\_001492b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x149358](0x149358.c) | `FUN_00149358` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EC\_KEY\_get0\_group、EVP\_MD\_CTX\_new、BN\_CTX\_new、ERR\_put\_error、BN\_CTX\_get，使用字符串 "crypto/sm2/sm2\_sign.c"，并访问全局量 LAB\_001494c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14967c](0x14967c.c) | `FUN_0014967c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_new、EVP\_MD\_size、ERR\_put\_error、CRYPTO\_zalloc、FUN\_00149358，使用字符串 "crypto/sm2/sm2\_sign.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14978c](0x14978c.c) | `FUN_0014978c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0014967c、BN\_free、FUN\_00148f48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1497cc](0x1497cc.c) | `FUN_001497cc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0014967c、BN\_free、FUN\_00149184，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x149814](0x149814.c) | `FUN_00149814` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN\_bin2bn、ERR\_put\_error、FUN\_00148f48、i2d\_ECDSA\_SIG、ECDSA\_SIG\_free，使用字符串 "crypto/sm2/sm2\_sign.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x149890](0x149890.c) | `FUN_00149890` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ECDSA\_SIG\_new、ERR\_put\_error、d2i\_ECDSA\_SIG、i2d\_ECDSA\_SIG、memcmp，使用字符串 "crypto/sm2/sm2\_sign.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x149998](0x149998.c) | `FUN_00149998` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_MD\_CTX\_md\_data、memset、FUN\_00149a30、OPENSSL\_cleanse，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1499d4](0x1499d4.c) | `EVP_sm3` | 返回表达式 &amp;DAT\_001d481c 的值。 | 已注释 | — |
| [0x149a30](0x149a30.c) | `FUN_00149a30` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x79cc4519、0x20000、0x200。 | 已确认（静态）、重点复核 | — |
| [0x14bc58](0x14bc58.c) | `FUN_0014bc58` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_001ab2b0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14bd58](0x14bd58.c) | `FUN_0014bd58` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_001ab2b0、DAT\_001ab3b0，读写参数对象字段，使用常量 0xffffff、0xffff。 | 已确认（静态）、重点复核 | — |
| [0x14c74c](0x14c74c.c) | `FUN_0014c74c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_001ab2b0、DAT\_001ab3b0，读写参数对象字段，使用常量 0xffffff、0xffff。 | 已确认（静态）、重点复核 | — |
| [0x14d140](0x14d140.c) | `FUN_0014d140` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_num\_bits、BN\_ucmp、CRYPTO\_malloc、BN\_bn2binpad、EVP\_sha1，使用字符串 "crypto/srp/srp\_lib.c"，并访问全局量 LAB\_0014d1dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14d204](0x14d204.c) | `SRP_Calc_u` | 实现 SRP\_Calc\_u：处理相关业务逻辑；调用 BN\_num\_bits、BN\_ucmp、CRYPTO\_malloc、BN\_bn2binpad、EVP\_sha1，使用字符串 "crypto/srp/srp\_lib.c"，并访问全局量 LAB\_0014d2a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14d2c8](0x14d2c8.c) | `SRP_Calc_server_key` | 实现 SRP\_Calc\_server\_key：处理相关业务逻辑；调用 BN\_CTX\_new、BN\_new、BN\_mod\_exp、BN\_mod\_mul、BN\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14d374](0x14d374.c) | `SRP_Calc_B` | 实现 SRP\_Calc\_B：处理相关业务逻辑；调用 BN\_CTX\_new、BN\_new、BN\_mod\_exp、FUN\_0014d140、BN\_mod\_mul，操作全局量 LAB\_0014d40a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14d43c](0x14d43c.c) | `SRP_Calc_x` | 实现 SRP\_Calc\_x：处理相关业务逻辑；调用 EVP\_MD\_CTX\_new、BN\_num\_bits、CRYPTO\_malloc、EVP\_sha1、EVP\_DigestInit\_ex，使用字符串 "crypto/srp/srp\_lib.c"，并访问全局量 LAB\_0014d49a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14d574](0x14d574.c) | `SRP_Calc_A` | 实现 SRP\_Calc\_A：处理相关业务逻辑；调用 BN\_CTX\_new、BN\_new、BN\_mod\_exp、BN\_free、BN\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14d5d8](0x14d5d8.c) | `SRP_Calc_client_key` | 实现 SRP\_Calc\_client\_key：处理相关业务逻辑；调用 BN\_CTX\_new、BN\_new、BN\_mod\_exp、FUN\_0014d140、BN\_mod\_mul，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14d700](0x14d700.c) | `SRP_Verify_B_mod_N` | 实现 SRP\_Verify\_B\_mod\_N：检查条件或比较数据并返回判断结果；调用 BN\_CTX\_new、BN\_new、BN\_nnmod、BN\_is\_zero、BN\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14d754](0x14d754.c) | `SRP_Verify_A_mod_N` | 实现 SRP\_Verify\_A\_mod\_N：检查条件或比较数据并返回判断结果；调用 BN\_CTX\_new、BN\_new、BN\_nnmod、BN\_is\_zero、BN\_CTX\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14d758](0x14d758.c) | `SRP_check_known_gN_param` | 实现 SRP\_check\_known\_gN\_param：检查条件或比较数据并返回判断结果；调用 BN\_cmp，操作全局量 DAT\_001dc150，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14d7ac](0x14d7ac.c) | `SRP_get_default_gN` | 实现 SRP\_get\_default\_gN：查询、读取或获取所需数据；调用 strcmp，操作全局量 DAT\_001dc150、DAT\_001dc15c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14d834](0x14d834.c) | `FUN_0014d834` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_ENCODE\_CTX\_new、EVP\_EncodeInit、FUN\_0010abf0、EVP\_EncodeUpdate、EVP\_ENCODE\_CTX\_free，操作全局量 LAB\_0014d8f0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14d900](0x14d900.c) | `SRP_user_pwd_free` | 实现 SRP\_user\_pwd\_free：清理、释放相关资源或注销对象；调用 BN\_free、BN\_clear\_free、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14d940](0x14d940.c) | `FUN_0014d940` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、EVP\_ENCODE\_CTX\_new、EVP\_DecodeInit、FUN\_0010abf0、EVP\_DecodeUpdate，使用字符串 "00"，并访问全局量 LAB\_0014da1c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14da50](0x14da50.c) | `FUN_0014da50` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0014d940、BN\_bin2bn、BN\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14dac0](0x14dac0.c) | `FUN_0014dac0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、FUN\_0014d940、CRYPTO\_strdup、BN\_bin2bn、CRYPTO\_free，使用字符串 "crypto/srp/srp\_vfy.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14db44](0x14db44.c) | `FUN_0014db44` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、strcmp、FUN\_0014dac0、OPENSSL\_sk\_insert，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14dbc4](0x14dbc4.c) | `SRP_VBASE_new` | 实现 SRP\_VBASE\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_malloc、OPENSSL\_sk\_new\_null、CRYPTO\_strdup、OPENSSL\_sk\_free、CRYPTO\_free，使用字符串 "crypto/srp/srp\_vfy.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14dc4c](0x14dc4c.c) | `SRP_VBASE_free` | 实现 SRP\_VBASE\_free：清理、释放相关资源或注销对象；调用 OPENSSL\_sk\_pop\_free、OPENSSL\_sk\_free、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14dc94](0x14dc94.c) | `SRP_VBASE_init` | 实现 SRP\_VBASE\_init：初始化、分配或创建对象并建立所需关联；调用 OPENSSL\_sk\_new\_null、BIO\_s\_file、BIO\_new、BIO\_ctrl、TXT\_DB\_read，使用字符串 "crypto/srp/srp\_vfy.c"，并访问全局量 DAT\_00000004，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14df40](0x14df40.c) | `SRP_VBASE_get_by_user` | 实现 SRP\_VBASE\_get\_by\_user：查询、读取或获取所需数据；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、strcmp，操作全局量 LAB\_0014df6e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14df74](0x14df74.c) | `SRP_VBASE_get1_by_user` | 实现 SRP\_VBASE\_get1\_by\_user：查询、读取或获取所需数据；调用 OPENSSL\_sk\_num、CRYPTO\_malloc、RAND\_priv\_bytes、EVP\_MD\_CTX\_new、EVP\_sha1，使用字符串 "crypto/srp/srp\_vfy.c"，并访问全局量 LAB\_0014dff8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14e114](0x14e114.c) | `SRP_create_verifier_BN` | 实现 SRP\_create\_verifier\_BN：初始化、分配或创建对象并建立所需关联；调用 BN\_CTX\_new、RAND\_bytes、BN\_bin2bn、SRP\_Calc\_x、BN\_new，操作全局量 LAB\_0014e196、LAB\_0014e1bc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14e1f0](0x14e1f0.c) | `SRP_create_verifier` | 实现 SRP\_create\_verifier：初始化、分配或创建对象并建立所需关联；调用 SRP\_get\_default\_gN、RAND\_bytes、BN\_bin2bn、SRP\_create\_verifier\_BN、BN\_bn2bin，使用字符串 "crypto/srp/srp\_vfy.c"，并访问全局量 LAB\_0014e290，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14e404](0x14e404.c) | `OPENSSL_sk_set_cmp_func` | 实现 OPENSSL\_sk\_set\_cmp\_func：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14e414](0x14e414.c) | `OPENSSL_sk_reserve` | 实现 OPENSSL\_sk\_reserve：处理相关业务逻辑；调用 CRYPTO\_zalloc、ERR\_put\_error、CRYPTO\_realloc，使用字符串 "crypto/stack/stack.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14e4a4](0x14e4a4.c) | `OPENSSL_sk_insert` | 实现 OPENSSL\_sk\_insert：设置、写入或发送数据；调用 CRYPTO\_zalloc、ERR\_put\_error、CRYPTO\_realloc、memmove，使用字符串 "crypto/stack/stack.c"，并访问全局量 LAB\_0014e518，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14e5a8](0x14e5a8.c) | `OPENSSL_sk_delete_ptr` | 实现 OPENSSL\_sk\_delete\_ptr：清理、释放相关资源或注销对象；调用 memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14e5f0](0x14e5f0.c) | `OPENSSL_sk_delete` | 实现 OPENSSL\_sk\_delete：清理、释放相关资源或注销对象；调用 memmove，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14e63c](0x14e63c.c) | `OPENSSL_sk_find` | 实现 OPENSSL\_sk\_find：查询、读取或获取所需数据；调用 qsort、OBJ\_bsearch\_ex\_，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14e6ac](0x14e6ac.c) | `OPENSSL_sk_find_ex` | 实现 OPENSSL\_sk\_find\_ex：查询、读取或获取所需数据；调用 qsort、OBJ\_bsearch\_ex\_，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14e71c](0x14e71c.c) | `OPENSSL_sk_push` | 实现 OPENSSL\_sk\_push：设置、写入或发送数据；调用 OPENSSL\_sk\_insert，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14e72c](0x14e72c.c) | `OPENSSL_sk_unshift` | 将调用转交给 OPENSSL\_sk\_insert。 | 已注释 | — |
| [0x14e734](0x14e734.c) | `OPENSSL_sk_shift` | 实现 OPENSSL\_sk\_shift：处理相关业务逻辑；调用 memmove，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14e768](0x14e768.c) | `OPENSSL_sk_pop` | 实现 OPENSSL\_sk\_pop：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14e780](0x14e780.c) | `OPENSSL_sk_zero` | 实现 OPENSSL\_sk\_zero：处理相关业务逻辑；调用 memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14e7a0](0x14e7a0.c) | `OPENSSL_sk_free` | 实现 OPENSSL\_sk\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14e7cc](0x14e7cc.c) | `OPENSSL_sk_dup` | 实现 OPENSSL\_sk\_dup：处理相关业务逻辑；调用 CRYPTO\_malloc、ERR\_put\_error、memcpy、OPENSSL\_sk\_free，使用字符串 "crypto/stack/stack.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14e848](0x14e848.c) | `OPENSSL_sk_deep_copy` | 实现 OPENSSL\_sk\_deep\_copy：复制、移动或整理数据；调用 CRYPTO\_malloc、ERR\_put\_error、CRYPTO\_zalloc、CRYPTO\_free、OPENSSL\_sk\_free，使用字符串 "crypto/stack/stack.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14e918](0x14e918.c) | `OPENSSL_sk_new_reserve` | 实现 OPENSSL\_sk\_new\_reserve：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、OPENSSL\_sk\_free、ERR\_put\_error、CRYPTO\_realloc，使用字符串 "crypto/stack/stack.c"，并访问全局量 LAB\_0014e990，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14e9a0](0x14e9a0.c) | `OPENSSL_sk_new_null` | 将调用转交给 OPENSSL\_sk\_new\_reserve。 | 已注释 | — |
| [0x14e9a8](0x14e9a8.c) | `OPENSSL_sk_new` | 将调用转交给 OPENSSL\_sk\_new\_reserve。 | 已注释 | — |
| [0x14e9b0](0x14e9b0.c) | `OPENSSL_sk_pop_free` | 实现 OPENSSL\_sk\_pop\_free：清理、释放相关资源或注销对象；调用 OPENSSL\_sk\_free，操作全局量 LAB\_0014e9e4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14e9f0](0x14e9f0.c) | `OPENSSL_sk_num` | 实现 OPENSSL\_sk\_num：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14e9fc](0x14e9fc.c) | `OPENSSL_sk_value` | 实现 OPENSSL\_sk\_value：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14ea18](0x14ea18.c) | `OPENSSL_sk_set` | 实现 OPENSSL\_sk\_set：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14ea48](0x14ea48.c) | `OPENSSL_sk_sort` | 实现 OPENSSL\_sk\_sort：复制、移动或整理数据；调用 qsort，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14ea74](0x14ea74.c) | `OPENSSL_sk_is_sorted` | 实现 OPENSSL\_sk\_is\_sorted：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14eaa4](0x14eaa4.c) | `FUN_0014eaa4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 UI\_new、ERR\_put\_error、UI\_set\_method、UI\_add\_user\_data、UI\_construct\_prompt，使用字符串 "crypto/store/loader\_file.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14ebd0](0x14ebd0.c) | `FUN_0014ebd0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_asn1\_get\_count、EVP\_PKEY\_asn1\_get0、d2i\_PrivateKey、EVP\_PKEY\_free、strcmp，使用字符串 "PRIVATE KEY"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14eccc](0x14eccc.c) | `FUN_0014eccc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strcmp、d2i\_PUBKEY、OSSL\_STORE\_INFO\_new\_PKEY，使用字符串 "PUBLIC KEY"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14f06c](0x14f06c.c) | `FUN_0014f06c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_pop\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14f08c](0x14f08c.c) | `FUN_0014f08c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 d2i\_PKCS12、PKCS12\_free、PKCS12\_verify\_mac、FUN\_0014eaa4、ERR\_put\_error，使用字符串 "PKCS12 import password"，并访问全局量 LAB\_0014f154，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14f290](0x14f290.c) | `FUN_0014f290` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strncasecmp、ERR\_put\_error、ERR\_add\_error\_data、\_\_xstat、\_\_errno\_location，使用字符串 "file:"，并访问全局量 LAB\_0014f48e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14f5d0](0x14f5d0.c) | `FUN_0014f5d0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OSSL\_STORE\_SEARCH\_get\_type、ERR\_put\_error、OSSL\_STORE\_SEARCH\_get0\_name、X509\_NAME\_hash、BIO\_snprintf，使用字符串 "crypto/store/loader\_file.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14f6b8](0x14f6b8.c) | `FUN_0014f6b8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_clear\_error、BIO\_ctrl、PEM\_read\_bio、PEM\_read\_bio\_ex、strlen，使用字符串 "crypto/store/loader\_file.c"，并访问全局量 LAB\_0014f7c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14fe18](0x14fe18.c) | `FUN_0014fe18` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/store/loader\_file.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14fea4](0x14fea4.c) | `FUN_0014fea4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0015098c、OPENSSL\_atexit，操作全局量 DAT\_001dc1a4、DAT\_0014ea95，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14fec4](0x14fec4.c) | `ERR_load_OSSL_STORE_strings` | 实现 ERR\_load\_OSSL\_STORE\_strings：设置、写入或发送数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001d486c、DAT\_001d49a4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14ff1c](0x14ff1c.c) | `FUN_0014ff1c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_THREAD\_run\_once、ERR\_put\_error，使用字符串 "crypto/store/store\_init.c"，并访问全局量 DAT\_001de334，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14ff60](0x14ff60.c) | `thunk_FUN_00150c60` | 实现 thunk\_FUN\_00150c60：处理相关业务逻辑；调用 OPENSSL\_LH\_free、CRYPTO\_THREAD\_lock\_free，操作全局量 DAT\_001de344、DAT\_001de338。 | 已确认（静态）、重点复核 | — |
| [0x14ff64](0x14ff64.c) | `OSSL_STORE_open` | 实现 OSSL\_STORE\_open：设置、写入或发送数据；调用 OPENSSL\_strlcpy、strchr、strcasecmp、ERR\_set\_mark、FUN\_00150afc，使用字符串 "file"，并访问全局量 LAB\_0014ffa8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x150078](0x150078.c) | `OSSL_STORE_vctrl` | 实现 OSSL\_STORE\_vctrl：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x00150080，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00150080） 按原厂 ELF（Thumb）反汇编至警告点：0x150080: 0x14007a ldr r3, \[r3, #0xc\]；0x140080 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x150088](0x150088.c) | `OSSL_STORE_ctrl` | 将调用转交给 OSSL\_STORE\_vctrl。 | 已注释 | — |

<a id="range-4000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1500a4](0x1500a4.c) | `OSSL_STORE_expect` | 实现 OSSL\_STORE\_expect：设置、写入或发送数据；调用 ERR\_put\_error，使用字符串 "crypto/store/store\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x001500b2） 按原厂 ELF（Thumb）反汇编至警告点：0x1500b2: 0x1400ac ldr r3, \[r2, #0x10\]；0x1400b2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1500dc](0x1500dc.c) | `OSSL_STORE_find` | 实现 OSSL\_STORE\_find：设置、写入或发送数据；调用 ERR\_put\_error，使用字符串 "crypto/store/store\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x001500f2） 按原厂 ELF（Thumb）反汇编至警告点：0x1500f2: 0x1400e6 ldr r3, \[r3, #0x14\]；0x1400f2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x15012c](0x15012c.c) | `OSSL_STORE_error` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x00150132） 按原厂 ELF（Thumb）反汇编至警告点：0x150132: 0x140130 ldr r3, \[r3, #0x20\]；0x140132 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x150134](0x150134.c) | `OSSL_STORE_eof` | 通过表中偏移 0x1c 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x0015013a） 按原厂 ELF（Thumb）反汇编至警告点：0x15013a: 0x140138 ldr r3, \[r3, #0x1c\]；0x14013a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x15013c](0x15013c.c) | `OSSL_STORE_close` | 实现 OSSL\_STORE\_close：清理、释放相关资源或注销对象；调用 CRYPTO\_free，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150160](0x150160.c) | `OSSL_STORE_INFO_new_NAME` | 实现 OSSL\_STORE\_INFO\_new\_NAME：设置、写入或发送数据；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/store/store\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1501a0](0x1501a0.c) | `OSSL_STORE_INFO_set0_NAME_description` | 实现 OSSL\_STORE\_INFO\_set0\_NAME\_description：设置、写入或发送数据；调用 ERR\_put\_error，使用字符串 "crypto/store/store\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1501d0](0x1501d0.c) | `OSSL_STORE_INFO_new_PARAMS` | 实现 OSSL\_STORE\_INFO\_new\_PARAMS：设置、写入或发送数据；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/store/store\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15020c](0x15020c.c) | `OSSL_STORE_INFO_new_PKEY` | 实现 OSSL\_STORE\_INFO\_new\_PKEY：设置、写入或发送数据；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/store/store\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150248](0x150248.c) | `OSSL_STORE_INFO_new_CERT` | 实现 OSSL\_STORE\_INFO\_new\_CERT：设置、写入或发送数据；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/store/store\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150284](0x150284.c) | `OSSL_STORE_INFO_new_CRL` | 实现 OSSL\_STORE\_INFO\_new\_CRL：设置、写入或发送数据；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/store/store\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1502c0](0x1502c0.c) | `OSSL_STORE_INFO_get_type` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1502c4](0x1502c4.c) | `OSSL_STORE_INFO_get0_NAME` | 实现 OSSL\_STORE\_INFO\_get0\_NAME：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1502d0](0x1502d0.c) | `OSSL_STORE_INFO_get1_NAME` | 实现 OSSL\_STORE\_INFO\_get1\_NAME：设置、写入或发送数据；调用 CRYPTO\_strdup、ERR\_put\_error，使用字符串 "crypto/store/store\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x150328](0x150328.c) | `OSSL_STORE_INFO_get0_NAME_description` | 实现 OSSL\_STORE\_INFO\_get0\_NAME\_description：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150334](0x150334.c) | `OSSL_STORE_INFO_get1_NAME_description` | 实现 OSSL\_STORE\_INFO\_get1\_NAME\_description：设置、写入或发送数据；调用 ERR\_put\_error、CRYPTO\_strdup，使用字符串 "crypto/store/store\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15039c](0x15039c.c) | `OSSL_STORE_INFO_get0_PARAMS` | 实现 OSSL\_STORE\_INFO\_get0\_PARAMS：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1503a8](0x1503a8.c) | `OSSL_STORE_INFO_get1_PARAMS` | 实现 OSSL\_STORE\_INFO\_get1\_PARAMS：设置、写入或发送数据；调用 EVP\_PKEY\_up\_ref、ERR\_put\_error，使用字符串 "crypto/store/store\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1503e0](0x1503e0.c) | `OSSL_STORE_INFO_get0_PKEY` | 实现 OSSL\_STORE\_INFO\_get0\_PKEY：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1503ec](0x1503ec.c) | `OSSL_STORE_INFO_get1_PKEY` | 实现 OSSL\_STORE\_INFO\_get1\_PKEY：设置、写入或发送数据；调用 EVP\_PKEY\_up\_ref、ERR\_put\_error，使用字符串 "crypto/store/store\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x150424](0x150424.c) | `OSSL_STORE_INFO_get0_CERT` | 实现 OSSL\_STORE\_INFO\_get0\_CERT：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150430](0x150430.c) | `OSSL_STORE_INFO_get1_CERT` | 实现 OSSL\_STORE\_INFO\_get1\_CERT：设置、写入或发送数据；调用 X509\_up\_ref、ERR\_put\_error，使用字符串 "crypto/store/store\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x150468](0x150468.c) | `OSSL_STORE_INFO_get0_CRL` | 实现 OSSL\_STORE\_INFO\_get0\_CRL：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150474](0x150474.c) | `OSSL_STORE_INFO_get1_CRL` | 实现 OSSL\_STORE\_INFO\_get1\_CRL：设置、写入或发送数据；调用 X509\_CRL\_up\_ref、ERR\_put\_error，使用字符串 "crypto/store/store\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1504ac](0x1504ac.c) | `OSSL_STORE_INFO_free` | 实现 OSSL\_STORE\_INFO\_free：设置、写入或发送数据；调用 CRYPTO\_free、EVP\_PKEY\_free、X509\_free、X509\_CRL\_free、BUF\_MEM\_free，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x150530](0x150530.c) | `OSSL_STORE_load` | 实现 OSSL\_STORE\_load：设置、写入或发送数据；调用 OSSL\_STORE\_eof、OSSL\_STORE\_INFO\_get\_type、OSSL\_STORE\_INFO\_free，操作全局量 LAB\_00150560、LAB\_00150544，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x150588](0x150588.c) | `OSSL_STORE_supports_search` | 实现 OSSL\_STORE\_supports\_search：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 \*param\_1 + 0x14 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x1505a4](0x1505a4.c) | `OSSL_STORE_SEARCH_by_name` | 实现 OSSL\_STORE\_SEARCH\_by\_name：查询、读取或获取所需数据；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/store/store\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1505e4](0x1505e4.c) | `OSSL_STORE_SEARCH_by_issuer_serial` | 实现 OSSL\_STORE\_SEARCH\_by\_issuer\_serial：查询、读取或获取所需数据；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/store/store\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150628](0x150628.c) | `OSSL_STORE_SEARCH_by_key_fingerprint` | 实现 OSSL\_STORE\_SEARCH\_by\_key\_fingerprint：查询、读取或获取所需数据；调用 CRYPTO\_zalloc、ERR\_put\_error、EVP\_MD\_size、BIO\_snprintf、EVP\_MD\_type，使用字符串 "crypto/store/store\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1506f8](0x1506f8.c) | `OSSL_STORE_SEARCH_by_alias` | 实现 OSSL\_STORE\_SEARCH\_by\_alias：查询、读取或获取所需数据；调用 CRYPTO\_zalloc、ERR\_put\_error、strlen，使用字符串 "crypto/store/store\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150740](0x150740.c) | `OSSL_STORE_SEARCH_free` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x150750](0x150750.c) | `OSSL_STORE_SEARCH_get_type` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x150754](0x150754.c) | `OSSL_STORE_SEARCH_get0_name` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x150758](0x150758.c) | `OSSL_STORE_SEARCH_get0_serial` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x15075c](0x15075c.c) | `OSSL_STORE_SEARCH_get0_bytes` | 实现 OSSL\_STORE\_SEARCH\_get0\_bytes：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150764](0x150764.c) | `OSSL_STORE_SEARCH_get0_string` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x150768](0x150768.c) | `OSSL_STORE_SEARCH_get0_digest` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x15076c](0x15076c.c) | `FUN_0015076c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、ERR\_put\_error、CRYPTO\_strdup、OSSL\_STORE\_INFO\_free，使用字符串 "crypto/store/store\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1507e4](0x1507e4.c) | `FUN_001507e4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1507f0](0x1507f0.c) | `FUN_001507f0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1507fc](0x1507fc.c) | `FUN_001507fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00150afc、FUN\_0014fe18、CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "file"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1508dc](0x1508dc.c) | `OSSL_STORE_LOADER_new` | 实现 OSSL\_STORE\_LOADER\_new：设置、写入或发送数据；调用 ERR\_put\_error、CRYPTO\_zalloc，使用字符串 "crypto/store/store\_register.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150934](0x150934.c) | `OSSL_STORE_LOADER_get0_engine` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x150938](0x150938.c) | `OSSL_STORE_LOADER_get0_scheme` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x15093c](0x15093c.c) | `OSSL_STORE_LOADER_set_open` | 实现 OSSL\_STORE\_LOADER\_set\_open：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150944](0x150944.c) | `OSSL_STORE_LOADER_set_ctrl` | 实现 OSSL\_STORE\_LOADER\_set\_ctrl：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15094c](0x15094c.c) | `OSSL_STORE_LOADER_set_expect` | 实现 OSSL\_STORE\_LOADER\_set\_expect：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150954](0x150954.c) | `OSSL_STORE_LOADER_set_find` | 实现 OSSL\_STORE\_LOADER\_set\_find：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15095c](0x15095c.c) | `OSSL_STORE_LOADER_set_load` | 实现 OSSL\_STORE\_LOADER\_set\_load：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150964](0x150964.c) | `OSSL_STORE_LOADER_set_eof` | 实现 OSSL\_STORE\_LOADER\_set\_eof：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15096c](0x15096c.c) | `OSSL_STORE_LOADER_set_error` | 实现 OSSL\_STORE\_LOADER\_set\_error：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150974](0x150974.c) | `OSSL_STORE_LOADER_set_close` | 实现 OSSL\_STORE\_LOADER\_set\_close：清理、释放相关资源或注销对象；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15097c](0x15097c.c) | `OSSL_STORE_LOADER_free` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x15098c](0x15098c.c) | `FUN_0015098c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_000a5114、ERR\_put\_error、ERR\_add\_error\_data、strchr、CRYPTO\_THREAD\_run\_once，使用字符串 "crypto/store/store\_register.c"，并访问全局量 LAB\_00150a44，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x150ae4](0x150ae4.c) | `OSSL_STORE_register_loader` | 实现 OSSL\_STORE\_register\_loader：初始化、分配或创建对象并建立所需关联；调用 FUN\_0014ff1c、FUN\_0015098c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x150afc](0x150afc.c) | `FUN_00150afc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_0014ff1c、CRYPTO\_THREAD\_run\_once、ERR\_put\_error、CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_retrieve，使用字符串 "crypto/store/store\_register.c"，并访问全局量 DAT\_001de340，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x150c48](0x150c48.c) | `OSSL_STORE_unregister_loader` | 实现 OSSL\_STORE\_unregister\_loader：清理、释放相关资源或注销对象；调用 FUN\_0014ff1c、CRYPTO\_THREAD\_run\_once、ERR\_put\_error、CRYPTO\_THREAD\_write\_lock、OPENSSL\_LH\_delete，使用字符串 "crypto/store/store\_register.c"，并访问全局量 DAT\_001de340，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x150c60](0x150c60.c) | `FUN_00150c60` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_LH\_free、CRYPTO\_THREAD\_lock\_free，操作全局量 DAT\_001de344、DAT\_001de338。 | 已确认（静态）、重点复核 | — |
| [0x150c80](0x150c80.c) | `OSSL_STORE_do_all_loaders` | 实现 OSSL\_STORE\_do\_all\_loaders：设置、写入或发送数据；调用 OPENSSL\_LH\_doall\_arg，操作全局量 DAT\_001de344、DAT\_001de338。 | 已确认（静态）、重点复核 | — |
| [0x150c98](0x150c98.c) | `OSSL_STORE_INFO_type_string` | 实现 OSSL\_STORE\_INFO\_type\_string：设置、写入或发送数据；操作全局量 PTR\_s\_Name\_0019a4ec\_0x14\_001d4a60，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150cd4](0x150cd4.c) | `CRYPTO_THREAD_lock_new` | 实现 CRYPTO\_THREAD\_lock\_new：执行同步、等待或加解锁操作；调用 CRYPTO\_zalloc、pthread\_rwlock\_init、CRYPTO\_free，使用字符串 "crypto/threads\_pthread.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150d08](0x150d08.c) | `CRYPTO_THREAD_read_lock` | 实现 CRYPTO\_THREAD\_read\_lock：查询、读取或获取所需数据；调用 pthread\_rwlock\_rdlock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150d18](0x150d18.c) | `CRYPTO_THREAD_write_lock` | 实现 CRYPTO\_THREAD\_write\_lock：设置、写入或发送数据；调用 pthread\_rwlock\_wrlock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150d28](0x150d28.c) | `CRYPTO_THREAD_unlock` | 实现 CRYPTO\_THREAD\_unlock：执行同步、等待或加解锁操作；调用 pthread\_rwlock\_unlock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150d38](0x150d38.c) | `CRYPTO_THREAD_lock_free` | 实现 CRYPTO\_THREAD\_lock\_free：清理、释放相关资源或注销对象；调用 pthread\_rwlock\_destroy、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x150d58](0x150d58.c) | `CRYPTO_THREAD_run_once` | 实现 CRYPTO\_THREAD\_run\_once：解析输入并执行相应处理流程；调用 pthread\_once，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150d68](0x150d68.c) | `CRYPTO_THREAD_init_local` | 实现 CRYPTO\_THREAD\_init\_local：初始化、分配或创建对象并建立所需关联；调用 pthread\_key\_create，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150d78](0x150d78.c) | `CRYPTO_THREAD_get_local` | 实现 CRYPTO\_THREAD\_get\_local：查询、读取或获取所需数据；操作全局量 LAB\_0005f66c。 | 已确认（静态）、重点复核 | — |
| [0x150d80](0x150d80.c) | `CRYPTO_THREAD_set_local` | 实现 CRYPTO\_THREAD\_set\_local：设置、写入或发送数据；调用 pthread\_setspecific，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150d90](0x150d90.c) | `CRYPTO_THREAD_cleanup_local` | 实现 CRYPTO\_THREAD\_cleanup\_local：清理、释放相关资源或注销对象；调用 pthread\_key\_delete，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150da0](0x150da0.c) | `CRYPTO_THREAD_get_current_id` | 调用 pthread\_self 并返回其结果。 | 已注释 | — |
| [0x150da4](0x150da4.c) | `CRYPTO_THREAD_compare_id` | 返回表达式 param\_1 == param\_2 的值。 | 已注释 | — |
| [0x150db0](0x150db0.c) | `CRYPTO_atomic_add` | 实现 CRYPTO\_atomic\_add：设置、写入或发送数据；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150dd0](0x150dd0.c) | `FUN_00150dd0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread\_once，操作全局量 DAT\_001de348、LAB\_00150cb0\_1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x150df0](0x150df0.c) | `d2i_TS_MSG_IMPRINT` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x150dfc](0x150dfc.c) | `d2i_TS_REQ` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x150e0c](0x150e0c.c) | `d2i_TS_TST_INFO` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x150e1c](0x150e1c.c) | `d2i_TS_RESP` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x150e2c](0x150e2c.c) | `i2d_TS_MSG_IMPRINT` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0x150e38](0x150e38.c) | `i2d_TS_REQ` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0x150e48](0x150e48.c) | `i2d_TS_TST_INFO` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0x150e58](0x150e58.c) | `i2d_TS_RESP` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0x150e68](0x150e68.c) | `TS_MSG_IMPRINT_new` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x150e74](0x150e74.c) | `TS_REQ_new` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x150e84](0x150e84.c) | `TS_TST_INFO_new` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x150e94](0x150e94.c) | `TS_RESP_new` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x150ea4](0x150ea4.c) | `TS_MSG_IMPRINT_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x150eb0](0x150eb0.c) | `TS_MSG_IMPRINT_dup` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x150ec0](0x150ec0.c) | `d2i_TS_MSG_IMPRINT_bio` | 将调用转交给 ASN1\_d2i\_bio。 | 已注释 | — |
| [0x150ee8](0x150ee8.c) | `i2d_TS_MSG_IMPRINT_bio` | 将调用转交给 ASN1\_i2d\_bio。 | 已注释 | — |
| [0x150f08](0x150f08.c) | `d2i_TS_MSG_IMPRINT_fp` | 将调用转交给 ASN1\_d2i\_fp。 | 已注释 | — |
| [0x150f30](0x150f30.c) | `i2d_TS_MSG_IMPRINT_fp` | 将调用转交给 ASN1\_i2d\_fp。 | 已注释 | — |
| [0x150f50](0x150f50.c) | `TS_REQ_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x150f60](0x150f60.c) | `TS_REQ_dup` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x150f74](0x150f74.c) | `d2i_TS_REQ_bio` | 将调用转交给 ASN1\_d2i\_bio。 | 已注释 | — |
| [0x150f9c](0x150f9c.c) | `i2d_TS_REQ_bio` | 将调用转交给 ASN1\_i2d\_bio。 | 已注释 | — |
| [0x150fbc](0x150fbc.c) | `d2i_TS_REQ_fp` | 将调用转交给 ASN1\_d2i\_fp。 | 已注释 | — |
| [0x150fe4](0x150fe4.c) | `i2d_TS_REQ_fp` | 将调用转交给 ASN1\_i2d\_fp。 | 已注释 | — |
| [0x151004](0x151004.c) | `d2i_TS_ACCURACY` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x151014](0x151014.c) | `i2d_TS_ACCURACY` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0x151024](0x151024.c) | `TS_ACCURACY_new` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x151034](0x151034.c) | `TS_ACCURACY_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x151044](0x151044.c) | `TS_ACCURACY_dup` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x151058](0x151058.c) | `TS_TST_INFO_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x151068](0x151068.c) | `TS_TST_INFO_dup` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x15107c](0x15107c.c) | `d2i_TS_TST_INFO_bio` | 将调用转交给 ASN1\_d2i\_bio。 | 已注释 | — |
| [0x1510a4](0x1510a4.c) | `i2d_TS_TST_INFO_bio` | 将调用转交给 ASN1\_i2d\_bio。 | 已注释 | — |
| [0x1510c4](0x1510c4.c) | `d2i_TS_TST_INFO_fp` | 将调用转交给 ASN1\_d2i\_fp。 | 已注释 | — |
| [0x1510ec](0x1510ec.c) | `i2d_TS_TST_INFO_fp` | 将调用转交给 ASN1\_i2d\_fp。 | 已注释 | — |
| [0x15110c](0x15110c.c) | `d2i_TS_STATUS_INFO` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x15111c](0x15111c.c) | `i2d_TS_STATUS_INFO` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0x15112c](0x15112c.c) | `TS_STATUS_INFO_new` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x15113c](0x15113c.c) | `TS_STATUS_INFO_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x15114c](0x15114c.c) | `TS_STATUS_INFO_dup` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x151160](0x151160.c) | `TS_RESP_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x151170](0x151170.c) | `TS_RESP_dup` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x151184](0x151184.c) | `d2i_TS_RESP_bio` | 将调用转交给 ASN1\_d2i\_bio。 | 已注释 | — |
| [0x1511ac](0x1511ac.c) | `i2d_TS_RESP_bio` | 将调用转交给 ASN1\_i2d\_bio。 | 已注释 | — |
| [0x1511cc](0x1511cc.c) | `d2i_TS_RESP_fp` | 将调用转交给 ASN1\_d2i\_fp。 | 已注释 | — |
| [0x1511f4](0x1511f4.c) | `i2d_TS_RESP_fp` | 将调用转交给 ASN1\_i2d\_fp。 | 已注释 | — |
| [0x151214](0x151214.c) | `d2i_ESS_ISSUER_SERIAL` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x151224](0x151224.c) | `i2d_ESS_ISSUER_SERIAL` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0x151234](0x151234.c) | `ESS_ISSUER_SERIAL_new` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x151244](0x151244.c) | `ESS_ISSUER_SERIAL_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x151254](0x151254.c) | `ESS_ISSUER_SERIAL_dup` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x151268](0x151268.c) | `d2i_ESS_CERT_ID` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x151278](0x151278.c) | `i2d_ESS_CERT_ID` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0x151288](0x151288.c) | `ESS_CERT_ID_new` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x151298](0x151298.c) | `ESS_CERT_ID_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1512a8](0x1512a8.c) | `ESS_CERT_ID_dup` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x1512bc](0x1512bc.c) | `d2i_ESS_SIGNING_CERT` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x1512cc](0x1512cc.c) | `i2d_ESS_SIGNING_CERT` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0x1512dc](0x1512dc.c) | `ESS_SIGNING_CERT_new` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x1512ec](0x1512ec.c) | `ESS_SIGNING_CERT_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1512fc](0x1512fc.c) | `ESS_SIGNING_CERT_dup` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x151310](0x151310.c) | `d2i_ESS_CERT_ID_V2` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x151320](0x151320.c) | `i2d_ESS_CERT_ID_V2` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0x151330](0x151330.c) | `ESS_CERT_ID_V2_new` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x151340](0x151340.c) | `ESS_CERT_ID_V2_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x151350](0x151350.c) | `ESS_CERT_ID_V2_dup` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x151364](0x151364.c) | `d2i_ESS_SIGNING_CERT_V2` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x151374](0x151374.c) | `i2d_ESS_SIGNING_CERT_V2` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0x151384](0x151384.c) | `ESS_SIGNING_CERT_V2_new` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x151394](0x151394.c) | `ESS_SIGNING_CERT_V2_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1513a4](0x1513a4.c) | `ESS_SIGNING_CERT_V2_dup` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x1513b8](0x1513b8.c) | `PKCS7_to_TS_TST_INFO` | 实现 PKCS7\_to\_TS\_TST\_INFO：处理相关业务逻辑；调用 OBJ\_obj2nid、PKCS7\_ctrl、ERR\_put\_error、d2i\_TS\_TST\_INFO，使用字符串 "crypto/ts/ts\_asn1.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15150c](0x15150c.c) | `TS_CONF_load_cert` | 实现 TS\_CONF\_load\_cert：查询、读取或获取所需数据；调用 BIO\_new\_file、PEM\_read\_bio\_X509\_AUX、ERR\_put\_error、BIO\_free，使用字符串 "crypto/ts/ts\_conf.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x151560](0x151560.c) | `TS_CONF_load_certs` | 实现 TS\_CONF\_load\_certs：查询、读取或获取所需数据；调用 BIO\_new\_file、OPENSSL\_sk\_new\_null、ERR\_put\_error、PEM\_X509\_INFO\_read\_bio、OPENSSL\_sk\_num，使用字符串 "crypto/ts/ts\_conf.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x151600](0x151600.c) | `TS_CONF_load_key` | 实现 TS\_CONF\_load\_key：查询、读取或获取所需数据；调用 BIO\_new\_file、PEM\_read\_bio\_PrivateKey、ERR\_put\_error、BIO\_free，使用字符串 "crypto/ts/ts\_conf.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x151654](0x151654.c) | `TS_CONF_get_tsa_section` | 实现 TS\_CONF\_get\_tsa\_section：查询、读取或获取所需数据；调用 NCONF\_get\_string、ERR\_put\_error、ERR\_add\_error\_data，使用字符串 "tsa"，并访问全局量 DAT\_001ac050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1516ac](0x1516ac.c) | `TS_CONF_set_serial` | 实现 TS\_CONF\_set\_serial：设置、写入或发送数据；调用 NCONF\_get\_string、ERR\_put\_error、ERR\_add\_error\_data、TS\_RESP\_CTX\_set\_serial\_cb，使用字符串 "serial"，并访问全局量 DAT\_001ac050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15170c](0x15170c.c) | `TS_CONF_set_default_engine` | 实现 TS\_CONF\_set\_default\_engine：设置、写入或发送数据；调用 strcmp、ENGINE\_by\_id、ENGINE\_ctrl、ENGINE\_set\_default、ERR\_put\_error，使用字符串 "builtin"，并访问全局量 LAB\_00151748，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x151798](0x151798.c) | `TS_CONF_set_crypto_device` | 实现 TS\_CONF\_set\_crypto\_device：设置、写入或发送数据；调用 NCONF\_get\_string、TS\_CONF\_set\_default\_engine、ERR\_put\_error、ERR\_add\_error\_data，使用字符串 "crypto\_device"，并访问全局量 DAT\_001ac050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1517fc](0x1517fc.c) | `TS_CONF_set_signer_cert` | 实现 TS\_CONF\_set\_signer\_cert：设置、写入或发送数据；调用 NCONF\_get\_string、ERR\_put\_error、ERR\_add\_error\_data、TS\_CONF\_load\_cert、X509\_free，使用字符串 "signer\_cert"，并访问全局量 DAT\_001ac050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15187c](0x15187c.c) | `TS_CONF_set_certs` | 实现 TS\_CONF\_set\_certs：设置、写入或发送数据；调用 NCONF\_get\_string、TS\_CONF\_load\_certs、TS\_RESP\_CTX\_set\_certs、OPENSSL\_sk\_pop\_free，使用字符串 "certs"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1518d0](0x1518d0.c) | `TS_CONF_set_signer_key` | 实现 TS\_CONF\_set\_signer\_key：设置、写入或发送数据；调用 NCONF\_get\_string、ERR\_put\_error、ERR\_add\_error\_data、EVP\_PKEY\_free、TS\_CONF\_load\_key，使用字符串 "signer\_key"，并访问全局量 DAT\_001ac050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x151950](0x151950.c) | `TS_CONF_set_signer_digest` | 实现 TS\_CONF\_set\_signer\_digest：设置、写入或发送数据；调用 NCONF\_get\_string、ERR\_put\_error、ERR\_add\_error\_data、EVP\_get\_digestbyname、TS\_RESP\_CTX\_set\_signer\_digest，使用字符串 "signer\_digest"，并访问全局量 DAT\_001ac050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1519f0](0x1519f0.c) | `TS_CONF_set_def_policy` | 实现 TS\_CONF\_set\_def\_policy：设置、写入或发送数据；调用 NCONF\_get\_string、ERR\_put\_error、ERR\_add\_error\_data、ASN1\_OBJECT\_free、OBJ\_txt2obj，使用字符串 "default\_policy"，并访问全局量 DAT\_001ac050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x151aa8](0x151aa8.c) | `TS_CONF_set_policies` | 实现 TS\_CONF\_set\_policies：设置、写入或发送数据；调用 NCONF\_get\_string、X509V3\_parse\_list、ERR\_put\_error、ERR\_add\_error\_data、OPENSSL\_sk\_num，使用字符串 "other\_policies"，并访问全局量 DAT\_001ac050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x151ba4](0x151ba4.c) | `TS_CONF_set_digests` | 实现 TS\_CONF\_set\_digests：设置、写入或发送数据；调用 NCONF\_get\_string、ERR\_put\_error、ERR\_add\_error\_data、X509V3\_parse\_list、OPENSSL\_sk\_num，使用字符串 "digests"，并访问全局量 DAT\_001ac050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x151cf4](0x151cf4.c) | `TS_CONF_set_accuracy` | 实现 TS\_CONF\_set\_accuracy：设置、写入或发送数据；调用 NCONF\_get\_string、X509V3\_parse\_list、ERR\_put\_error、ERR\_add\_error\_data、OPENSSL\_sk\_num，使用字符串 "accuracy"，并访问全局量 DAT\_001ac050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x151e48](0x151e48.c) | `TS_CONF_set_clock_precision_digits` | 实现 TS\_CONF\_set\_clock\_precision\_digits：设置、写入或发送数据；调用 NCONF\_get\_number\_e、ERR\_put\_error、ERR\_add\_error\_data、TS\_RESP\_CTX\_set\_clock\_precision\_digits，使用字符串 "clock\_precision\_digits"，并访问全局量 DAT\_001ac050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x151eb0](0x151eb0.c) | `TS_CONF_set_ordering` | 实现 TS\_CONF\_set\_ordering：设置、写入或发送数据；调用 NCONF\_get\_string、strcmp、TS\_RESP\_CTX\_add\_flags、ERR\_put\_error、ERR\_add\_error\_data，使用字符串 "ordering"，并访问全局量 DAT\_001ac050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x151f30](0x151f30.c) | `TS_CONF_set_tsa_name` | 实现 TS\_CONF\_set\_tsa\_name：设置、写入或发送数据；调用 NCONF\_get\_string、strcmp、TS\_RESP\_CTX\_add\_flags、ERR\_put\_error、ERR\_add\_error\_data，使用字符串 "tsa\_name"，并访问全局量 DAT\_001ac050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x151fb0](0x151fb0.c) | `TS_CONF_set_ess_cert_id_chain` | 实现 TS\_CONF\_set\_ess\_cert\_id\_chain：设置、写入或发送数据；调用 NCONF\_get\_string、strcmp、TS\_RESP\_CTX\_add\_flags、ERR\_put\_error、ERR\_add\_error\_data，使用字符串 "ess\_cert\_id\_chain"，并访问全局量 DAT\_001ac050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x152030](0x152030.c) | `TS_CONF_set_ess_cert_id_digest` | 实现 TS\_CONF\_set\_ess\_cert\_id\_digest：设置、写入或发送数据；调用 NCONF\_get\_string、EVP\_get\_digestbyname、ERR\_put\_error、ERR\_add\_error\_data、TS\_RESP\_CTX\_set\_ess\_cert\_id\_digest，使用字符串 "ess\_cert\_id\_alg"，并访问全局量 DAT\_001ac050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1520a8](0x1520a8.c) | `ERR_load_TS_strings` | 实现 ERR\_load\_TS\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001d4bc0、DAT\_001d4d90，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1520d8](0x1520d8.c) | `TS_ASN1_INTEGER_print_bio` | 实现 TS\_ASN1\_INTEGER\_print\_bio：输出日志或调试信息；调用 ASN1\_INTEGER\_to\_BN、BN\_bn2hex、BIO\_write、strlen、CRYPTO\_free，使用字符串 "0x"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x152148](0x152148.c) | `TS_OBJ_print_bio` | 实现 TS\_OBJ\_print\_bio：输出日志或调试信息；调用 OBJ\_obj2txt、BIO\_printf，使用字符串 "%s "，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x152174](0x152174.c) | `TS_ext_print_bio` | 实现 TS\_ext\_print\_bio：输出日志或调试信息；调用 BIO\_printf、X509v3\_get\_ext\_count、X509v3\_get\_ext、X509\_EXTENSION\_get\_object、i2a\_ASN1\_OBJECT，使用字符串 "Extensions: "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x152258](0x152258.c) | `TS_X509_ALGOR_print_bio` | 实现 TS\_X509\_ALGOR\_print\_bio：输出日志或调试信息；调用 OBJ\_obj2nid、OBJ\_nid2ln、BIO\_printf，使用字符串 "UNKNOWN"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x152288](0x152288.c) | `TS_MSG_IMPRINT_print_bio` | 实现 TS\_MSG\_IMPRINT\_print\_bio：输出日志或调试信息；调用 TS\_X509\_ALGOR\_print\_bio、BIO\_printf、ASN1\_STRING\_get0\_data、ASN1\_STRING\_length、BIO\_dump\_indent，使用字符串 "Message data: "，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1522c4](0x1522c4.c) | `TS_REQ_print_bio` | 实现 TS\_REQ\_print\_bio：输出日志或调试信息；调用 TS\_REQ\_get\_version、BIO\_printf、TS\_MSG\_IMPRINT\_print\_bio、TS\_REQ\_get\_policy\_id、TS\_OBJ\_print\_bio，使用字符串 "Version: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x152388](0x152388.c) | `TS_REQ_set_version` | 将调用转交给 ASN1\_INTEGER\_set。 | 已注释 | — |
| [0x152390](0x152390.c) | `TS_REQ_get_version` | 将调用转交给 ASN1\_INTEGER\_get。 | 已注释 | — |
| [0x152398](0x152398.c) | `TS_REQ_set_msg_imprint` | 实现 TS\_REQ\_set\_msg\_imprint：设置、写入或发送数据；调用 TS\_MSG\_IMPRINT\_dup、ERR\_put\_error、TS\_MSG\_IMPRINT\_free，使用字符串 "crypto/ts/ts\_req\_utils.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1523dc](0x1523dc.c) | `TS_REQ_get_msg_imprint` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x1523e0](0x1523e0.c) | `TS_MSG_IMPRINT_set_algo` | 实现 TS\_MSG\_IMPRINT\_set\_algo：设置、写入或发送数据；调用 X509\_ALGOR\_dup、ERR\_put\_error、X509\_ALGOR\_free，使用字符串 "crypto/ts/ts\_req\_utils.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x152424](0x152424.c) | `TS_MSG_IMPRINT_get_algo` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x152428](0x152428.c) | `TS_MSG_IMPRINT_set_msg` | 将调用转交给 ASN1\_OCTET\_STRING\_set。 | 已注释 | — |
| [0x152430](0x152430.c) | `TS_MSG_IMPRINT_get_msg` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x152434](0x152434.c) | `TS_REQ_set_policy_id` | 实现 TS\_REQ\_set\_policy\_id：设置、写入或发送数据；调用 OBJ\_dup、ERR\_put\_error、ASN1\_OBJECT\_free，使用字符串 "crypto/ts/ts\_req\_utils.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x152478](0x152478.c) | `TS_REQ_get_policy_id` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x15247c](0x15247c.c) | `TS_REQ_set_nonce` | 实现 TS\_REQ\_set\_nonce：设置、写入或发送数据；调用 ASN1\_INTEGER\_dup、ERR\_put\_error、ASN1\_INTEGER\_free，使用字符串 "crypto/ts/ts\_req\_utils.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1524c0](0x1524c0.c) | `TS_REQ_get_nonce` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x1524c4](0x1524c4.c) | `TS_REQ_set_cert_req` | 实现 TS\_REQ\_set\_cert\_req：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1524d4](0x1524d4.c) | `TS_REQ_get_cert_req` | 返回表达式 \*(int \*)(param\_1 + 0x10) != 0 的值。 | 已注释 | — |
| [0x1524e0](0x1524e0.c) | `TS_REQ_get_exts` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x1524e4](0x1524e4.c) | `TS_REQ_ext_free` | 实现 TS\_REQ\_ext\_free：清理、释放相关资源或注销对象；调用 OPENSSL\_sk\_pop\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x152508](0x152508.c) | `TS_REQ_get_ext_count` | 将调用转交给 X509v3\_get\_ext\_count。 | 已注释 | — |
| [0x152510](0x152510.c) | `TS_REQ_get_ext_by_NID` | 将调用转交给 X509v3\_get\_ext\_by\_NID。 | 已注释 | — |
| [0x152518](0x152518.c) | `TS_REQ_get_ext_by_OBJ` | 将调用转交给 X509v3\_get\_ext\_by\_OBJ。 | 已注释 | — |
| [0x152520](0x152520.c) | `TS_REQ_get_ext_by_critical` | 将调用转交给 X509v3\_get\_ext\_by\_critical。 | 已注释 | — |
| [0x152528](0x152528.c) | `TS_REQ_get_ext` | 将调用转交给 X509v3\_get\_ext。 | 已注释 | — |
| [0x152530](0x152530.c) | `TS_REQ_delete_ext` | 将调用转交给 X509v3\_delete\_ext。 | 已注释 | — |
| [0x152538](0x152538.c) | `TS_REQ_add_ext` | 实现 TS\_REQ\_add\_ext：设置、写入或发送数据；调用 X509v3\_add\_ext，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x152548](0x152548.c) | `TS_REQ_get_ext_d2i` | 将调用转交给 X509V3\_get\_d2i。 | 已注释 | — |
| [0x152550](0x152550.c) | `TS_STATUS_INFO_print_bio` | 实现 TS\_STATUS\_INFO\_print\_bio：输出日志或调试信息；调用 BIO\_printf、ASN1\_INTEGER\_get、OPENSSL\_sk\_num、BIO\_puts、OPENSSL\_sk\_value，使用字符串 "Status:"，并访问全局量 PTR\_s\_Granted\_\_001d4ed0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x152688](0x152688.c) | `TS_TST_INFO_print_bio` | 实现 TS\_TST\_INFO\_print\_bio：输出日志或调试信息；调用 ASN1\_INTEGER\_get、BIO\_printf、TS\_OBJ\_print\_bio、TS\_MSG\_IMPRINT\_print\_bio、TS\_ASN1\_INTEGER\_print\_bio，使用字符串 "Version: %d "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1528ac](0x1528ac.c) | `TS_RESP_print_bio` | 实现 TS\_RESP\_print\_bio：输出日志或调试信息；调用 BIO\_printf、TS\_STATUS\_INFO\_print\_bio、TS\_TST\_INFO\_print\_bio，使用字符串 "Status info: "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1528f4](0x1528f4.c) | `FUN_001528f4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ESS\_CERT\_ID\_V2\_new、EVP\_sha256、X509\_ALGOR\_new、X509\_ALGOR\_set\_md、X509\_digest，使用字符串 "crypto/ts/ts\_rsp\_sign.c"，并访问全局量 LAB\_001529c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x152a08](0x152a08.c) | `TS_RESP_CTX_new` | 实现 TS\_RESP\_CTX\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error、EVP\_sha256，使用字符串 "crypto/ts/ts\_rsp\_sign.c"，并访问全局量 LAB\_00152e88\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x152a60](0x152a60.c) | `TS_RESP_CTX_free` | 实现 TS\_RESP\_CTX\_free：清理、释放相关资源或注销对象；调用 X509\_free、EVP\_PKEY\_free、OPENSSL\_sk\_pop\_free、ASN1\_OBJECT\_free、OPENSSL\_sk\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x152ad4](0x152ad4.c) | `TS_RESP_CTX_set_signer_cert` | 实现 TS\_RESP\_CTX\_set\_signer\_cert：设置、写入或发送数据；调用 X509\_check\_purpose、X509\_free、X509\_up\_ref、ERR\_put\_error，使用字符串 "crypto/ts/ts\_rsp\_sign.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x152b20](0x152b20.c) | `TS_RESP_CTX_set_signer_key` | 实现 TS\_RESP\_CTX\_set\_signer\_key：设置、写入或发送数据；调用 EVP\_PKEY\_free、EVP\_PKEY\_up\_ref，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x152b38](0x152b38.c) | `TS_RESP_CTX_set_signer_digest` | 实现 TS\_RESP\_CTX\_set\_signer\_digest：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x152b40](0x152b40.c) | `TS_RESP_CTX_set_def_policy` | 实现 TS\_RESP\_CTX\_set\_def\_policy：设置、写入或发送数据；调用 ASN1\_OBJECT\_free、OBJ\_dup、ERR\_put\_error，使用字符串 "crypto/ts/ts\_rsp\_sign.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x152b7c](0x152b7c.c) | `TS_RESP_CTX_set_certs` | 实现 TS\_RESP\_CTX\_set\_certs：设置、写入或发送数据；调用 OPENSSL\_sk\_pop\_free、X509\_chain\_up\_ref、ERR\_put\_error，使用字符串 "crypto/ts/ts\_rsp\_sign.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x152bcc](0x152bcc.c) | `TS_RESP_CTX_add_policy` | 实现 TS\_RESP\_CTX\_add\_policy：设置、写入或发送数据；调用 OPENSSL\_sk\_new\_null、OBJ\_dup、OPENSSL\_sk\_push、ERR\_put\_error、ASN1\_OBJECT\_free，使用字符串 "crypto/ts/ts\_rsp\_sign.c"，并访问全局量 LAB\_00152bd8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x152c20](0x152c20.c) | `TS_RESP_CTX_add_md` | 实现 TS\_RESP\_CTX\_add\_md：设置、写入或发送数据；调用 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push、ERR\_put\_error，使用字符串 "crypto/ts/ts\_rsp\_sign.c"，并访问全局量 LAB\_00152c44，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x152c60](0x152c60.c) | `TS_RESP_CTX_set_accuracy` | 实现 TS\_RESP\_CTX\_set\_accuracy：设置、写入或发送数据；调用 ASN1\_INTEGER\_free、ASN1\_INTEGER\_new、ASN1\_INTEGER\_set、ERR\_put\_error，使用字符串 "crypto/ts/ts\_rsp\_sign.c"，并访问全局量 LAB\_00152c8a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x152d1c](0x152d1c.c) | `TS_RESP_CTX_add_flags` | 实现 TS\_RESP\_CTX\_add\_flags：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x152d24](0x152d24.c) | `TS_RESP_CTX_set_serial_cb` | 实现 TS\_RESP\_CTX\_set\_serial\_cb：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x152d2c](0x152d2c.c) | `TS_RESP_CTX_set_time_cb` | 实现 TS\_RESP\_CTX\_set\_time\_cb：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x152d34](0x152d34.c) | `TS_RESP_CTX_set_extension_cb` | 实现 TS\_RESP\_CTX\_set\_extension\_cb：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x152d3c](0x152d3c.c) | `TS_RESP_CTX_set_status_info` | 实现 TS\_RESP\_CTX\_set\_status\_info：设置、写入或发送数据；调用 TS\_STATUS\_INFO\_new、ASN1\_INTEGER\_set、TS\_RESP\_set\_status\_info、ASN1\_UTF8STRING\_new、strlen，使用字符串 "crypto/ts/ts\_rsp\_sign.c"，并访问全局量 LAB\_00152d90，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x152dcc](0x152dcc.c) | `FUN_00152dcc` | 内部函数：作为内部辅助例程执行数据处理；调用 ASN1\_INTEGER\_new、ASN1\_INTEGER\_set、ERR\_put\_error、TS\_RESP\_CTX\_set\_status\_info，使用字符串 "crypto/ts/ts\_rsp\_sign.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x152e18](0x152e18.c) | `TS_RESP_CTX_set_status_info_cond` | 实现 TS\_RESP\_CTX\_set\_status\_info\_cond：执行同步、等待或加解锁操作；调用 ASN1\_INTEGER\_get、TS\_RESP\_CTX\_set\_status\_info，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x152e40](0x152e40.c) | `TS_RESP_CTX_add_failure_info` | 实现 TS\_RESP\_CTX\_add\_failure\_info：设置、写入或发送数据；调用 ASN1\_BIT\_STRING\_new、ASN1\_BIT\_STRING\_set\_bit、ERR\_put\_error，使用字符串 "crypto/ts/ts\_rsp\_sign.c"，并访问全局量 LAB\_00152e68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x152ea8](0x152ea8.c) | `FUN_00152ea8` | 内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday、ERR\_put\_error、TS\_RESP\_CTX\_set\_status\_info、TS\_RESP\_CTX\_add\_failure\_info，使用字符串 "crypto/ts/ts\_rsp\_sign.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x152f00](0x152f00.c) | `TS_RESP_CTX_get_request` | 读取并返回 param\_1 偏移 0x4c 处的字段。 | 已注释 | — |
| [0x152f04](0x152f04.c) | `TS_RESP_CTX_get_tst_info` | 读取并返回 param\_1 偏移 0x54 处的字段。 | 已注释 | — |
| [0x152f08](0x152f08.c) | `TS_RESP_CTX_set_clock_precision_digits` | 实现 TS\_RESP\_CTX\_set\_clock\_precision\_digits：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x152f14](0x152f14.c) | `TS_RESP_create_response` | 实现 TS\_RESP\_create\_response：初始化、分配或创建对象并建立所需关联；调用 TS\_RESP\_new、ERR\_put\_error、d2i\_TS\_REQ\_bio、TS\_RESP\_CTX\_set\_status\_info、TS\_RESP\_CTX\_add\_failure\_info，使用字符串 "crypto/ts/ts\_rsp\_sign.c"，并访问全局量 LAB\_00152f56，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x153a70](0x153a70.c) | `TS_RESP_CTX_set_ess_cert_id_digest` | 实现 TS\_RESP\_CTX\_set\_ess\_cert\_id\_digest：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x153a78](0x153a78.c) | `TS_RESP_set_status_info` | 实现 TS\_RESP\_set\_status\_info：设置、写入或发送数据；调用 TS\_STATUS\_INFO\_dup、ERR\_put\_error、TS\_STATUS\_INFO\_free，使用字符串 "crypto/ts/ts\_rsp\_utils.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x153abc](0x153abc.c) | `TS_RESP_get_status_info` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x153ac0](0x153ac0.c) | `TS_RESP_set_tst_info` | 实现 TS\_RESP\_set\_tst\_info：设置、写入或发送数据；调用 PKCS7\_free、TS\_TST\_INFO\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x153adc](0x153adc.c) | `TS_RESP_get_token` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x153ae0](0x153ae0.c) | `TS_RESP_get_tst_info` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x153ae4](0x153ae4.c) | `TS_TST_INFO_set_version` | 将调用转交给 ASN1\_INTEGER\_set。 | 已注释 | — |
| [0x153aec](0x153aec.c) | `TS_TST_INFO_get_version` | 将调用转交给 ASN1\_INTEGER\_get。 | 已注释 | — |
| [0x153af4](0x153af4.c) | `TS_TST_INFO_set_policy_id` | 实现 TS\_TST\_INFO\_set\_policy\_id：设置、写入或发送数据；调用 OBJ\_dup、ERR\_put\_error、ASN1\_OBJECT\_free，使用字符串 "crypto/ts/ts\_rsp\_utils.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x153b38](0x153b38.c) | `TS_TST_INFO_get_policy_id` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x153b3c](0x153b3c.c) | `TS_TST_INFO_set_msg_imprint` | 实现 TS\_TST\_INFO\_set\_msg\_imprint：设置、写入或发送数据；调用 TS\_MSG\_IMPRINT\_dup、ERR\_put\_error、TS\_MSG\_IMPRINT\_free，使用字符串 "crypto/ts/ts\_rsp\_utils.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x153b80](0x153b80.c) | `TS_TST_INFO_get_msg_imprint` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x153b84](0x153b84.c) | `TS_TST_INFO_set_serial` | 实现 TS\_TST\_INFO\_set\_serial：设置、写入或发送数据；调用 ASN1\_INTEGER\_dup、ERR\_put\_error、ASN1\_INTEGER\_free，使用字符串 "crypto/ts/ts\_rsp\_utils.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x153bc8](0x153bc8.c) | `TS_TST_INFO_get_serial` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x153bcc](0x153bcc.c) | `TS_TST_INFO_set_time` | 实现 TS\_TST\_INFO\_set\_time：设置、写入或发送数据；调用 ASN1\_STRING\_dup、ERR\_put\_error、ASN1\_GENERALIZEDTIME\_free，使用字符串 "crypto/ts/ts\_rsp\_utils.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x153c10](0x153c10.c) | `TS_TST_INFO_get_time` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x153c14](0x153c14.c) | `TS_TST_INFO_set_accuracy` | 实现 TS\_TST\_INFO\_set\_accuracy：设置、写入或发送数据；调用 TS\_ACCURACY\_dup、ERR\_put\_error、TS\_ACCURACY\_free，使用字符串 "crypto/ts/ts\_rsp\_utils.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x153c58](0x153c58.c) | `TS_TST_INFO_get_accuracy` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x153c5c](0x153c5c.c) | `TS_ACCURACY_set_seconds` | 实现 TS\_ACCURACY\_set\_seconds：设置、写入或发送数据；调用 ASN1\_INTEGER\_dup、ERR\_put\_error、ASN1\_INTEGER\_free，使用字符串 "crypto/ts/ts\_rsp\_utils.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x153ca0](0x153ca0.c) | `TS_ACCURACY_get_seconds` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x153ca4](0x153ca4.c) | `TS_ACCURACY_set_millis` | 实现 TS\_ACCURACY\_set\_millis：设置、写入或发送数据；调用 ASN1\_INTEGER\_dup、ERR\_put\_error、ASN1\_INTEGER\_free，使用字符串 "crypto/ts/ts\_rsp\_utils.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x153cec](0x153cec.c) | `TS_ACCURACY_get_millis` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x153cf0](0x153cf0.c) | `TS_ACCURACY_set_micros` | 实现 TS\_ACCURACY\_set\_micros：设置、写入或发送数据；调用 ASN1\_INTEGER\_dup、ERR\_put\_error、ASN1\_INTEGER\_free，使用字符串 "crypto/ts/ts\_rsp\_utils.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x153d38](0x153d38.c) | `TS_ACCURACY_get_micros` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x153d3c](0x153d3c.c) | `TS_TST_INFO_set_ordering` | 实现 TS\_TST\_INFO\_set\_ordering：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x153d4c](0x153d4c.c) | `TS_TST_INFO_get_ordering` | 返回表达式 \*(int \*)(param\_1 + 0x18) != 0 的值。 | 已注释 | — |
| [0x153d58](0x153d58.c) | `TS_TST_INFO_set_nonce` | 实现 TS\_TST\_INFO\_set\_nonce：设置、写入或发送数据；调用 ASN1\_INTEGER\_dup、ERR\_put\_error、ASN1\_INTEGER\_free，使用字符串 "crypto/ts/ts\_rsp\_utils.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x153da0](0x153da0.c) | `TS_TST_INFO_get_nonce` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x153da4](0x153da4.c) | `TS_TST_INFO_set_tsa` | 实现 TS\_TST\_INFO\_set\_tsa：设置、写入或发送数据；调用 GENERAL\_NAME\_dup、ERR\_put\_error、GENERAL\_NAME\_free，使用字符串 "crypto/ts/ts\_rsp\_utils.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x153dec](0x153dec.c) | `TS_TST_INFO_get_tsa` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x153df0](0x153df0.c) | `TS_TST_INFO_get_exts` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x153df4](0x153df4.c) | `TS_TST_INFO_ext_free` | 实现 TS\_TST\_INFO\_ext\_free：清理、释放相关资源或注销对象；调用 OPENSSL\_sk\_pop\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x153e18](0x153e18.c) | `TS_TST_INFO_get_ext_count` | 将调用转交给 X509v3\_get\_ext\_count。 | 已注释 | — |
| [0x153e20](0x153e20.c) | `TS_TST_INFO_get_ext_by_NID` | 将调用转交给 X509v3\_get\_ext\_by\_NID。 | 已注释 | — |
| [0x153e28](0x153e28.c) | `TS_TST_INFO_get_ext_by_OBJ` | 将调用转交给 X509v3\_get\_ext\_by\_OBJ。 | 已注释 | — |
| [0x153e30](0x153e30.c) | `TS_TST_INFO_get_ext_by_critical` | 将调用转交给 X509v3\_get\_ext\_by\_critical。 | 已注释 | — |
| [0x153e38](0x153e38.c) | `TS_TST_INFO_get_ext` | 将调用转交给 X509v3\_get\_ext。 | 已注释 | — |
| [0x153e40](0x153e40.c) | `TS_TST_INFO_delete_ext` | 将调用转交给 X509v3\_delete\_ext。 | 已注释 | — |
| [0x153e48](0x153e48.c) | `TS_TST_INFO_add_ext` | 实现 TS\_TST\_INFO\_add\_ext：设置、写入或发送数据；调用 X509v3\_add\_ext，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x153e58](0x153e58.c) | `TS_TST_INFO_get_ext_d2i` | 将调用转交给 X509V3\_get\_d2i。 | 已注释 | — |
| [0x153e60](0x153e60.c) | `TS_STATUS_INFO_set_status` | 将调用转交给 ASN1\_INTEGER\_set。 | 已注释 | — |
| [0x153e68](0x153e68.c) | `TS_STATUS_INFO_get0_status` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x153e6c](0x153e6c.c) | `TS_STATUS_INFO_get0_text` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x153e70](0x153e70.c) | `TS_STATUS_INFO_get0_failure_info` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x153e74](0x153e74.c) | `FUN_00153e74` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_get\_issuer\_name、X509\_NAME\_cmp、X509\_get\_serialNumber，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x153ed4](0x153ed4.c) | `FUN_00153ed4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_sha1、X509\_digest、X509\_check\_purpose、OPENSSL\_sk\_num、OPENSSL\_sk\_value，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x153f60](0x153f60.c) | `FUN_00153f60` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、EVP\_sha256、OBJ\_obj2nid、OBJ\_nid2sn，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x153fe4](0x153fe4.c) | `FUN_00153fe4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_get\_subject\_name、X509\_NAME\_cmp、X509\_get\_ext\_d2i、GENERAL\_NAMES\_free、OPENSSL\_sk\_num，操作全局量 LAB\_00154034，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15407c](0x15407c.c) | `FUN_0015407c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_ALGOR\_dup、OBJ\_obj2nid、OBJ\_nid2sn、EVP\_get\_digestbyname、ERR\_put\_error，使用字符串 "crypto/ts/ts\_rsp\_verify.c"，并访问全局量 LAB\_00154100，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x154198](0x154198.c) | `FUN_00154198` | 内部函数：作为内部辅助例程执行数据处理；调用 OBJ\_cmp、ASN1\_TYPE\_get、ASN1\_STRING\_length、ASN1\_STRING\_get0\_data、memcmp，使用字符串 "crypto/ts/ts\_rsp\_verify.c"，并访问全局量 LAB\_001541c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x154214](0x154214.c) | `TS_RESP_verify_signature` | 实现 TS\_RESP\_verify\_signature：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error、OBJ\_obj2nid、PKCS7\_get\_signer\_info、OPENSSL\_sk\_num、OPENSSL\_sk\_value，使用字符串 "crypto/ts/ts\_rsp\_verify.c"，并访问全局量 LAB\_00154264，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1545f4](0x1545f4.c) | `FUN_001545f4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 TS\_TST\_INFO\_get\_version、ERR\_put\_error、OBJ\_cmp、FUN\_00154198、FUN\_0015407c，使用字符串 "crypto/ts/ts\_rsp\_verify.c"，并访问全局量 LAB\_00154624，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1547a4](0x1547a4.c) | `TS_RESP_verify_response` | 实现 TS\_RESP\_verify\_response：检查条件或比较数据并返回判断结果；调用 ASN1\_INTEGER\_get、memset、FUN\_001545f4、OPENSSL\_sk\_num、OPENSSL\_sk\_value，使用字符串 "unknown code"，并访问全局量 PTR\_s\_granted\_001d4f30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1549b0](0x1549b0.c) | `TS_RESP_verify_token` | 实现 TS\_RESP\_verify\_token：检查条件或比较数据并返回判断结果；调用 PKCS7\_to\_TS\_TST\_INFO、FUN\_001545f4、TS\_TST\_INFO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1549d8](0x1549d8.c) | `TS_VERIFY_CTX_new` | 实现 TS\_VERIFY\_CTX\_new：检查条件或比较数据并返回判断结果；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/ts/ts\_verify\_ctx.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x154a10](0x154a10.c) | `TS_VERIFY_CTX_init` | 实现 TS\_VERIFY\_CTX\_init：检查条件或比较数据并返回判断结果；调用 OPENSSL\_die，使用字符串 "assertion failed: ctx != NULL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x154a3c](0x154a3c.c) | `TS_VERIFY_CTX_add_flags` | 将 \*param\_1 \| param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x154a48](0x154a48.c) | `TS_VERIFY_CTX_set_flags` | 实现 TS\_VERIFY\_CTX\_set\_flags：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x154a50](0x154a50.c) | `TS_VERIFY_CTX_set_data` | 实现 TS\_VERIFY\_CTX\_set\_data：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x154a58](0x154a58.c) | `TS_VERIFY_CTX_set_store` | 实现 TS\_VERIFY\_CTX\_set\_store：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x154a60](0x154a60.c) | `TS_VERIFY_CTS_set_certs` | 实现 TS\_VERIFY\_CTS\_set\_certs：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x154a68](0x154a68.c) | `TS_VERIFY_CTX_set_imprint` | 实现 TS\_VERIFY\_CTX\_set\_imprint：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x154a74](0x154a74.c) | `TS_VERIFY_CTX_cleanup` | 实现 TS\_VERIFY\_CTX\_cleanup：清理、释放相关资源或注销对象；调用 X509\_STORE\_free、OPENSSL\_sk\_pop\_free、ASN1\_OBJECT\_free、X509\_ALGOR\_free、CRYPTO\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x154ad0](0x154ad0.c) | `TS_VERIFY_CTX_free` | 实现 TS\_VERIFY\_CTX\_free：检查条件或比较数据并返回判断结果；调用 TS\_VERIFY\_CTX\_cleanup、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x154af0](0x154af0.c) | `TS_REQ_to_TS_VERIFY_CTX` | 实现 TS\_REQ\_to\_TS\_VERIFY\_CTX：检查条件或比较数据并返回判断结果；调用 OPENSSL\_die、TS\_VERIFY\_CTX\_new、TS\_VERIFY\_CTX\_cleanup、OBJ\_dup、X509\_ALGOR\_dup，使用字符串 "assertion failed: req != NULL"，并访问全局量 LAB\_00154b5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x154bb4](0x154bb4.c) | `TXT_DB_read` | 实现 TXT\_DB\_read：查询、读取或获取所需数据；调用 BUF\_MEM\_new、BUF\_MEM\_free、BUF\_MEM\_grow、CRYPTO\_malloc、OPENSSL\_sk\_new\_null，使用字符串 "crypto/txt\_db/txt\_db.c"，并访问全局量 LAB\_00154dc4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x154e24](0x154e24.c) | `TXT_DB_get_by_index` | 实现 TXT\_DB\_get\_by\_index：查询、读取或获取所需数据；调用 OPENSSL\_LH\_retrieve，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x154e54](0x154e54.c) | `TXT_DB_create_index` | 实现 TXT\_DB\_create\_index：初始化、分配或创建对象并建立所需关联；调用 OPENSSL\_LH\_new、OPENSSL\_sk\_num、OPENSSL\_sk\_value、OPENSSL\_LH\_insert、OPENSSL\_LH\_retrieve，操作全局量 LAB\_00154f0c、LAB\_00154f28，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x154f38](0x154f38.c) | `TXT_DB_write` | 实现 TXT\_DB\_write：设置、写入或发送数据；调用 BUF\_MEM\_new、BUF\_MEM\_free、OPENSSL\_sk\_num、OPENSSL\_sk\_value、BUF\_MEM\_grow\_clean，操作全局量 LAB\_00155030、LAB\_00154fb4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x155044](0x155044.c) | `TXT_DB_insert` | 实现 TXT\_DB\_insert：设置、写入或发送数据；调用 OPENSSL\_LH\_retrieve、OPENSSL\_LH\_insert、OPENSSL\_sk\_push、OPENSSL\_LH\_delete，操作全局量 LAB\_0015506e、LAB\_001550a6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x155130](0x155130.c) | `TXT_DB_free` | 实现 TXT\_DB\_free：清理、释放相关资源或注销对象；调用 OPENSSL\_LH\_free、CRYPTO\_free、OPENSSL\_sk\_num、OPENSSL\_sk\_value、OPENSSL\_sk\_free，操作全局量 LAB\_001551d4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x155250](0x155250.c) | `ERR_load_UI_strings` | 实现 ERR\_load\_UI\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001d4f88、DAT\_001d5038，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x155310](0x155310.c) | `FUN_00155310` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strchr、ERR\_put\_error、CRYPTO\_malloc、OPENSSL\_sk\_new\_null、CRYPTO\_free，使用字符串 "crypto/ui/ui\_lib.c"，并访问全局量 LAB\_00155360，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1554e0](0x1554e0.c) | `UI_new_method` | 实现 UI\_new\_method：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error、CRYPTO\_THREAD\_lock\_new、CRYPTO\_free、UI\_get\_default\_method，使用字符串 "crypto/ui/ui\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x155578](0x155578.c) | `UI_new` | 调用 UI\_new\_method 并返回其结果。 | 已注释 | — |
| [0x155580](0x155580.c) | `UI_free` | 实现 UI\_free：清理、释放相关资源或注销对象；调用 OPENSSL\_sk\_pop\_free、CRYPTO\_free\_ex\_data、CRYPTO\_THREAD\_lock\_free、CRYPTO\_free，操作全局量 LAB\_00155280\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1555cc](0x1555cc.c) | `UI_add_input_string` | 实现 UI\_add\_input\_string：设置、写入或发送数据；调用 ERR\_put\_error、CRYPTO\_malloc、OPENSSL\_sk\_new\_null、CRYPTO\_free、OPENSSL\_sk\_push，使用字符串 "crypto/ui/ui\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x155720](0x155720.c) | `UI_dup_input_string` | 实现 UI\_dup\_input\_string：处理相关业务逻辑；调用 ERR\_put\_error、CRYPTO\_strdup、CRYPTO\_malloc、OPENSSL\_sk\_new\_null、CRYPTO\_free，使用字符串 "crypto/ui/ui\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x155890](0x155890.c) | `UI_add_verify_string` | 实现 UI\_add\_verify\_string：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error、CRYPTO\_malloc、OPENSSL\_sk\_new\_null、CRYPTO\_free、OPENSSL\_sk\_push，使用字符串 "crypto/ui/ui\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1559e4](0x1559e4.c) | `UI_dup_verify_string` | 实现 UI\_dup\_verify\_string：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error、CRYPTO\_strdup、CRYPTO\_malloc、OPENSSL\_sk\_new\_null、CRYPTO\_free，使用字符串 "crypto/ui/ui\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x155b5c](0x155b5c.c) | `UI_add_input_boolean` | 调用 FUN\_00155310 并返回其结果。 | 已注释 | — |
| [0x155b78](0x155b78.c) | `UI_dup_input_boolean` | 实现 UI\_dup\_input\_boolean：处理相关业务逻辑；调用 CRYPTO\_strdup、ERR\_put\_error、FUN\_00155310、CRYPTO\_free，使用字符串 "crypto/ui/ui\_lib.c"，并访问全局量 LAB\_00155c24，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x155ca0](0x155ca0.c) | `UI_add_info_string` | 实现 UI\_add\_info\_string：设置、写入或发送数据；调用 ERR\_put\_error、CRYPTO\_malloc、OPENSSL\_sk\_new\_null、CRYPTO\_free、OPENSSL\_sk\_push，使用字符串 "crypto/ui/ui\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x155dc4](0x155dc4.c) | `UI_dup_info_string` | 实现 UI\_dup\_info\_string：处理相关业务逻辑；调用 ERR\_put\_error、CRYPTO\_strdup、CRYPTO\_malloc、OPENSSL\_sk\_new\_null、CRYPTO\_free，使用字符串 "crypto/ui/ui\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x155f18](0x155f18.c) | `UI_add_error_string` | 实现 UI\_add\_error\_string：输出日志或调试信息；调用 ERR\_put\_error、CRYPTO\_malloc、OPENSSL\_sk\_new\_null、CRYPTO\_free、OPENSSL\_sk\_push，使用字符串 "crypto/ui/ui\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15603c](0x15603c.c) | `UI_dup_error_string` | 实现 UI\_dup\_error\_string：输出日志或调试信息；调用 ERR\_put\_error、CRYPTO\_strdup、CRYPTO\_malloc、OPENSSL\_sk\_new\_null、CRYPTO\_free，使用字符串 "crypto/ui/ui\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x156190](0x156190.c) | `UI_construct_prompt` | 实现 UI\_construct\_prompt：处理相关业务逻辑；调用 builtin\_strncpy、strlen、CRYPTO\_malloc、OPENSSL\_strlcpy、OPENSSL\_strlcat，使用字符串 "Enter"，并访问全局量 LAB\_00156220，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x156284](0x156284.c) | `UI_add_user_data` | 实现 UI\_add\_user\_data：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffd，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1562b4](0x1562b4.c) | `UI_dup_user_data` | 实现 UI\_dup\_user\_data：处理相关业务逻辑；调用 ERR\_put\_error、UI\_add\_user\_data，使用字符串 "crypto/ui/ui\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15631c](0x15631c.c) | `UI_get0_user_data` | 实现 UI\_get0\_user\_data：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156320](0x156320.c) | `UI_process` | 实现 UI\_process：解析输入并执行相应处理流程；调用 ERR\_print\_errors\_cb、OPENSSL\_sk\_num、OPENSSL\_sk\_value、ERR\_put\_error、ERR\_add\_error\_data，使用字符串 "flushing"，并访问全局量 LAB\_001552d8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x156444](0x156444.c) | `UI_ctrl` | 实现 UI\_ctrl：处理相关业务逻辑；调用 ERR\_put\_error，使用字符串 "crypto/ui/ui\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1564c0](0x1564c0.c) | `UI_set_ex_data` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x1564c8](0x1564c8.c) | `UI_get_ex_data` | 调用 CRYPTO\_get\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x1564d0](0x1564d0.c) | `UI_get_method` | 实现 UI\_get\_method：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1564d4](0x1564d4.c) | `UI_set_method` | 实现 UI\_set\_method：设置、写入或发送数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1564dc](0x1564dc.c) | `UI_create_method` | 实现 UI\_create\_method：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、CRYPTO\_strdup、CRYPTO\_new\_ex\_data、CRYPTO\_free、ERR\_put\_error，使用字符串 "crypto/ui/ui\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156560](0x156560.c) | `UI_destroy_method` | 实现 UI\_destroy\_method：清理、释放相关资源或注销对象；调用 CRYPTO\_free\_ex\_data、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15659c](0x15659c.c) | `UI_method_set_opener` | 实现 UI\_method\_set\_opener：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1565ac](0x1565ac.c) | `UI_method_set_writer` | 实现 UI\_method\_set\_writer：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1565bc](0x1565bc.c) | `UI_method_set_flusher` | 实现 UI\_method\_set\_flusher：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1565cc](0x1565cc.c) | `UI_method_set_reader` | 实现 UI\_method\_set\_reader：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1565dc](0x1565dc.c) | `UI_method_set_closer` | 实现 UI\_method\_set\_closer：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1565ec](0x1565ec.c) | `UI_method_set_data_duplicator` | 实现 UI\_method\_set\_data\_duplicator：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156600](0x156600.c) | `UI_method_set_prompt_constructor` | 实现 UI\_method\_set\_prompt\_constructor：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156610](0x156610.c) | `UI_method_set_ex_data` | 将调用转交给 CRYPTO\_set\_ex\_data。 | 已注释 | — |
| [0x156618](0x156618.c) | `UI_method_get_opener` | 实现 UI\_method\_get\_opener：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156620](0x156620.c) | `UI_method_get_writer` | 实现 UI\_method\_get\_writer：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156628](0x156628.c) | `UI_method_get_flusher` | 实现 UI\_method\_get\_flusher：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156630](0x156630.c) | `UI_method_get_reader` | 实现 UI\_method\_get\_reader：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156638](0x156638.c) | `UI_method_get_closer` | 实现 UI\_method\_get\_closer：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156640](0x156640.c) | `UI_method_get_prompt_constructor` | 实现 UI\_method\_get\_prompt\_constructor：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156648](0x156648.c) | `UI_method_get_data_duplicator` | 实现 UI\_method\_get\_data\_duplicator：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156650](0x156650.c) | `UI_method_get_data_destructor` | 实现 UI\_method\_get\_data\_destructor：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156658](0x156658.c) | `UI_method_get_ex_data` | 将调用转交给 CRYPTO\_get\_ex\_data。 | 已注释 | — |
| [0x156660](0x156660.c) | `UI_get_string_type` | 实现 UI\_get\_string\_type：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156664](0x156664.c) | `UI_get_input_flags` | 实现 UI\_get\_input\_flags：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156668](0x156668.c) | `UI_get0_output_string` | 实现 UI\_get0\_output\_string：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15666c](0x15666c.c) | `UI_get0_action_string` | 实现 UI\_get0\_action\_string：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156678](0x156678.c) | `UI_get0_result_string` | 实现 UI\_get0\_result\_string：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156688](0x156688.c) | `UI_get0_result` | 实现 UI\_get0\_result：查询、读取或获取所需数据；调用 ERR\_put\_error、OPENSSL\_sk\_num、OPENSSL\_sk\_value、UI\_get0\_result\_string，使用字符串 "crypto/ui/ui\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1566ec](0x1566ec.c) | `UI_get_result_string_length` | 实现 UI\_get\_result\_string\_length：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1566fc](0x1566fc.c) | `UI_get_result_length` | 实现 UI\_get\_result\_length：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error、OPENSSL\_sk\_num、OPENSSL\_sk\_value、UI\_get\_result\_string\_length，使用字符串 "crypto/ui/ui\_lib.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15675c](0x15675c.c) | `UI_get0_test_string` | 实现 UI\_get0\_test\_string：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156768](0x156768.c) | `UI_get_result_minsize` | 实现 UI\_get\_result\_minsize：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156778](0x156778.c) | `UI_get_result_maxsize` | 实现 UI\_get\_result\_maxsize：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156788](0x156788.c) | `UI_set_result_ex` | 实现 UI\_set\_result\_ex：设置、写入或发送数据；调用 BIO\_snprintf、ERR\_put\_error、ERR\_add\_error\_data、memcpy、strchr，使用字符串 "%d"，并访问全局量 DAT\_001ad360，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x156928](0x156928.c) | `UI_set_result` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x156948](0x156948.c) | `UI_null` | 返回表达式 &amp;DAT\_001d50a8 的值。 | 已注释 | — |
| [0x156e24](0x156e24.c) | `UI_OpenSSL` | 实现 UI\_OpenSSL：初始化、分配或创建对象并建立所需关联；操作全局量 PTR\_s\_OpenSSL\_default\_user\_interface\_001dc258，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156e30](0x156e30.c) | `UI_set_default_method` | 将 meth 写入 DAT\_001dc280。 | 已注释 | — |
| [0x156e3c](0x156e3c.c) | `UI_get_default_method` | 返回全局数据 DAT\_001dc280。 | 已注释 | — |
| [0x156e64](0x156e64.c) | `FUN_00156e64` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_get\_ex\_new\_index，操作全局量 DAT\_001dc284、DAT\_00156e49。 | 已确认（静态）、重点复核 | — |
| [0x156f64](0x156f64.c) | `UI_UTIL_read_pw` | 实现 UI\_UTIL\_read\_pw：查询、读取或获取所需数据；调用 UI\_new、UI\_add\_input\_string、UI\_add\_verify\_string、UI\_process、UI\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x156fec](0x156fec.c) | `UI_UTIL_read_pw_string` | 实现 UI\_UTIL\_read\_pw\_string：查询、读取或获取所需数据；调用 UI\_UTIL\_read\_pw、OPENSSL\_cleanse，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x157024](0x157024.c) | `UI_UTIL_wrap_read_pem_callback` | 实现 UI\_UTIL\_wrap\_read\_pem\_callback：查询、读取或获取所需数据；调用 CRYPTO\_zalloc、UI\_create\_method、UI\_method\_set\_opener、UI\_method\_set\_reader、UI\_method\_set\_writer，使用字符串 "crypto/ui/ui\_util.c"，并访问全局量 LAB\_00156e4c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1570fc](0x1570fc.c) | `OPENSSL_issetugid` | 实现 OPENSSL\_issetugid：处理相关业务逻辑；调用 getauxval，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15710c](0x15710c.c) | `FUN_0015710c` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00158596、DAT\_001b1430，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1586f8](0x1586f8.c) | `WHIRLPOOL_Init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x158708](0x158708.c) | `WHIRLPOOL_BitUpdate` | 实现 WHIRLPOOL\_BitUpdate：设置、写入或发送数据；调用 CARRY4、FUN\_0015710c、memcpy，操作全局量 LAB\_00158782、LAB\_001587f2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1589e8](0x1589e8.c) | `WHIRLPOOL_Update` | 实现 WHIRLPOOL\_Update：设置、写入或发送数据；调用 WHIRLPOOL\_BitUpdate，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x158a44](0x158a44.c) | `WHIRLPOOL_Final` | 实现 WHIRLPOOL\_Final：处理相关业务逻辑；调用 memset、FUN\_0015710c、OPENSSL\_cleanse，操作全局量 LAB\_00158a9a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x158bdc](0x158bdc.c) | `WHIRLPOOL` | 实现 WHIRLPOOL：处理相关业务逻辑；调用 WHIRLPOOL\_Init、WHIRLPOOL\_Update、WHIRLPOOL\_Final，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x158c40](0x158c40.c) | `FUN_00158c40` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BUF\_MEM\_new、ERR\_put\_error、X509\_NAME\_hash、OPENSSL\_sk\_num、OPENSSL\_sk\_value，使用字符串 "crypto/x509/by\_dir.c"，并访问全局量 LAB\_00158d66，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x158ff0](0x158ff0.c) | `FUN_00158ff0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_pop\_free、BUF\_MEM\_free、CRYPTO\_THREAD\_lock\_free、CRYPTO\_free，操作全局量 LAB\_00158fbc\_1，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1592b4](0x1592b4.c) | `X509_LOOKUP_hash_dir` | 实现 X509\_LOOKUP\_hash\_dir：查询、读取或获取所需数据；操作全局量 PTR\_s\_Load\_certs\_from\_files\_in\_a\_direc\_001dc288，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1592c0](0x1592c0.c) | `X509_LOOKUP_file` | 返回表达式 (X509\_LOOKUP\_METHOD \*)&amp;DAT\_001dc2b0 的值。 | 已注释 | — |
| [0x1592cc](0x1592cc.c) | `X509_load_cert_file` | 实现 X509\_load\_cert\_file：查询、读取或获取所需数据；调用 BIO\_s\_file、BIO\_new、BIO\_ctrl、ERR\_put\_error、PEM\_read\_bio\_X509\_AUX，使用字符串 "crypto/x509/by\_file.c"，并访问全局量 DAT\_00197ee4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1593f4](0x1593f4.c) | `X509_load_crl_file` | 实现 X509\_load\_crl\_file：查询、读取或获取所需数据；调用 BIO\_s\_file、BIO\_new、BIO\_ctrl、ERR\_put\_error、PEM\_read\_bio\_X509\_CRL，使用字符串 "crypto/x509/by\_file.c"，并访问全局量 DAT\_00197ee4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15951c](0x15951c.c) | `X509_load_cert_crl_file` | 实现 X509\_load\_cert\_crl\_file：查询、读取或获取所需数据；调用 X509\_load\_cert\_file、BIO\_new\_file、ERR\_put\_error、PEM\_X509\_INFO\_read\_bio、BIO\_free，使用字符串 "crypto/x509/by\_file.c"，并访问全局量 DAT\_00197ee4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15968c](0x15968c.c) | `X509_CRL_print_ex` | 实现 X509\_CRL\_print\_ex：输出日志或调试信息；调用 BIO\_printf、List、X509\_CRL\_get\_version、ld、unknown，使用字符串 "Certificate Revocation List (CRL): "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15988c](0x15988c.c) | `X509_CRL_print` | 调用 X509\_CRL\_print\_ex 并返回其结果。 | 已注释 | — |
| [0x159894](0x159894.c) | `X509_CRL_print_fp` | 实现 X509\_CRL\_print\_fp：输出日志或调试信息；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、X509\_CRL\_print，使用字符串 "crypto/x509/t\_crl.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1598e8](0x1598e8.c) | `X509_REQ_print_ex` | 实现 X509\_REQ\_print\_ex：输出日志或调试信息；调用 BIO\_write、X509\_REQ\_get\_version、BIO\_printf、ld、Unknown，使用字符串 "Certificate Request: "，并访问全局量 DAT\_001b1658，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x159d74](0x159d74.c) | `X509_REQ_print` | 调用 X509\_REQ\_print\_ex 并返回其结果。 | 已注释 | — |
| [0x159d7c](0x159d7c.c) | `X509_REQ_print_fp` | 实现 X509\_REQ\_print\_fp：输出日志或调试信息；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、X509\_REQ\_print，使用字符串 "crypto/x509/t\_req.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x159dd0](0x159dd0.c) | `X509_ocspid_print` | 实现 X509\_ocspid\_print：输出日志或调试信息；调用 BIO\_printf、X509\_get\_subject\_name、i2d\_X509\_NAME、CRYPTO\_malloc、EVP\_sha1，使用字符串 "Subject OCSP hash:"，并访问全局量 LAB\_00159e9c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x159ef4](0x159ef4.c) | `X509_signature_dump` | 实现 X509\_signature\_dump：输出日志或调试信息；调用 BIO\_write、BIO\_indent、BIO\_printf，使用字符串 " "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x159fa8](0x159fa8.c) | `X509_signature_print` | 实现 X509\_signature\_print：输出日志或调试信息；调用 BIO\_puts、i2a\_ASN1\_OBJECT、OBJ\_obj2nid、OBJ\_find\_sigid\_algs、EVP\_PKEY\_asn1\_find，使用字符串 "Signature Algorithm:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15a034](0x15a034.c) | `X509_aux_print` | 实现 X509\_aux\_print：输出日志或调试信息；调用 X509\_trusted、X509\_get0\_trust\_objects、X509\_get0\_reject\_objects、BIO\_printf、OPENSSL\_sk\_num，使用字符串 "%\*sNo Trusted Uses. "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15a240](0x15a240.c) | `X509_print_ex` | 实现 X509\_print\_ex：输出日志或调试信息；调用 X509\_get\_version、BIO\_printf、ld、Unknown、X509\_get0\_tbs\_sigalg，使用字符串 "%8sVersion: %ld (0x%lx) "，并访问全局量 LAB\_0015a390，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15a6dc](0x15a6dc.c) | `X509_print_ex_fp` | 实现 X509\_print\_ex\_fp：输出日志或调试信息；调用 BIO\_s\_file、BIO\_new、ERR\_put\_error、BIO\_ctrl、X509\_print\_ex，使用字符串 "crypto/x509/t\_x509.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15a73c](0x15a73c.c) | `X509_print_fp` | 调用 X509\_print\_ex\_fp 并返回其结果。 | 已注释 | — |
| [0x15a744](0x15a744.c) | `X509_print` | 调用 X509\_print\_ex 并返回其结果。 | 已注释 | — |
| [0x15a74c](0x15a74c.c) | `X509at_get_attr_count` | 实现 X509at\_get\_attr\_count：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15a750](0x15a750.c) | `X509at_get_attr_by_OBJ` | 实现 X509at\_get\_attr\_by\_OBJ：查询、读取或获取所需数据；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、OBJ\_cmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15a790](0x15a790.c) | `X509at_get_attr_by_NID` | 实现 X509at\_get\_attr\_by\_NID：查询、读取或获取所需数据；调用 OBJ\_nid2obj、X509at\_get\_attr\_by\_OBJ，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15a7b4](0x15a7b4.c) | `X509at_get_attr` | 实现 X509at\_get\_attr：查询、读取或获取所需数据；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15a7e4](0x15a7e4.c) | `X509at_delete_attr` | 实现 X509at\_delete\_attr：清理、释放相关资源或注销对象；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15a814](0x15a814.c) | `X509at_add1_attr` | 实现 X509at\_add1\_attr：设置、写入或发送数据；调用 ERR\_put\_error、OPENSSL\_sk\_new\_null、X509\_ATTRIBUTE\_dup、OPENSSL\_sk\_push、X509\_ATTRIBUTE\_free，使用字符串 "crypto/x509/x509\_att.c"，并访问全局量 LAB\_0015a85e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15a89c](0x15a89c.c) | `X509_ATTRIBUTE_set1_object` | 实现 X509\_ATTRIBUTE\_set1\_object：设置、写入或发送数据；调用 ASN1\_OBJECT\_free、OBJ\_dup，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15a8c4](0x15a8c4.c) | `X509_ATTRIBUTE_set1_data` | 实现 X509\_ATTRIBUTE\_set1\_data：设置、写入或发送数据；调用 ASN1\_STRING\_type\_new、ASN1\_STRING\_set、ASN1\_STRING\_free、ASN1\_TYPE\_new、ASN1\_TYPE\_set1，使用字符串 "crypto/x509/x509\_att.c"，并访问全局量 LAB\_0015a910，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15a9c0](0x15a9c0.c) | `X509_ATTRIBUTE_create_by_OBJ` | 实现 X509\_ATTRIBUTE\_create\_by\_OBJ：初始化、分配或创建对象并建立所需关联；调用 X509\_ATTRIBUTE\_new、ERR\_put\_error、X509\_ATTRIBUTE\_set1\_object、X509\_ATTRIBUTE\_set1\_data、X509\_ATTRIBUTE\_free，使用字符串 "crypto/x509/x509\_att.c"，并访问全局量 LAB\_0015aa08，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15aa6c](0x15aa6c.c) | `X509at_add1_attr_by_OBJ` | 实现 X509at\_add1\_attr\_by\_OBJ：设置、写入或发送数据；调用 X509\_ATTRIBUTE\_create\_by\_OBJ、X509at\_add1\_attr、X509\_ATTRIBUTE\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15aa98](0x15aa98.c) | `X509_ATTRIBUTE_create_by_NID` | 实现 X509\_ATTRIBUTE\_create\_by\_NID：初始化、分配或创建对象并建立所需关联；调用 OBJ\_nid2obj、ERR\_put\_error、X509\_ATTRIBUTE\_create\_by\_OBJ、ASN1\_OBJECT\_free，使用字符串 "crypto/x509/x509\_att.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15aaec](0x15aaec.c) | `X509at_add1_attr_by_NID` | 实现 X509at\_add1\_attr\_by\_NID：设置、写入或发送数据；调用 X509\_ATTRIBUTE\_create\_by\_NID、X509at\_add1\_attr、X509\_ATTRIBUTE\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15ab18](0x15ab18.c) | `X509_ATTRIBUTE_create_by_txt` | 实现 X509\_ATTRIBUTE\_create\_by\_txt：初始化、分配或创建对象并建立所需关联；调用 OBJ\_txt2obj、ERR\_put\_error、ERR\_add\_error\_data、X509\_ATTRIBUTE\_create\_by\_OBJ、ASN1\_OBJECT\_free，使用字符串 "crypto/x509/x509\_att.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15ab7c](0x15ab7c.c) | `X509at_add1_attr_by_txt` | 实现 X509at\_add1\_attr\_by\_txt：设置、写入或发送数据；调用 X509\_ATTRIBUTE\_create\_by\_txt、X509at\_add1\_attr、X509\_ATTRIBUTE\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15aba8](0x15aba8.c) | `X509_ATTRIBUTE_count` | 实现 X509\_ATTRIBUTE\_count：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_num，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15abb4](0x15abb4.c) | `X509_ATTRIBUTE_get0_object` | 实现 X509\_ATTRIBUTE\_get0\_object：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15abbc](0x15abbc.c) | `X509_ATTRIBUTE_get0_type` | 实现 X509\_ATTRIBUTE\_get0\_type：查询、读取或获取所需数据；调用 OPENSSL\_sk\_value，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15abc8](0x15abc8.c) | `X509_ATTRIBUTE_get0_data` | 实现 X509\_ATTRIBUTE\_get0\_data：查询、读取或获取所需数据；调用 X509\_ATTRIBUTE\_get0\_type、ASN1\_TYPE\_get、ERR\_put\_error，使用字符串 "crypto/x509/x509\_att.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15ac08](0x15ac08.c) | `X509at_get0_data_by_OBJ` | 实现 X509at\_get0\_data\_by\_OBJ：查询、读取或获取所需数据；调用 X509at\_get\_attr\_by\_OBJ、X509at\_get\_attr、X509\_ATTRIBUTE\_count、X509\_ATTRIBUTE\_get0\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15ac68](0x15ac68.c) | `FUN_0015ac68` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_id、EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_group、EC\_GROUP\_get\_curve\_name，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15acf0](0x15acf0.c) | `X509_issuer_and_serial_hash` | 实现 X509\_issuer\_and\_serial\_hash：处理相关业务逻辑；调用 EVP\_MD\_CTX\_new、X509\_NAME\_oneline、EVP\_md5、EVP\_DigestInit\_ex、strlen，操作全局量 LAB\_0015ad1c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15ad6c](0x15ad6c.c) | `X509_CRL_match` | 逐字节比较两段内存 并返回调用结果。 | 已注释 | — |
| [0x15ad78](0x15ad78.c) | `X509_get_issuer_name` | 实现 X509\_get\_issuer\_name：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15ad7c](0x15ad7c.c) | `X509_get_subject_name` | 实现 X509\_get\_subject\_name：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15ad80](0x15ad80.c) | `X509_get_serialNumber` | 实现 X509\_get\_serialNumber：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15ad84](0x15ad84.c) | `X509_get0_serialNumber` | 返回表达式 param\_1 + 4 的值。 | 已注释 | — |
| [0x15ad88](0x15ad88.c) | `X509_cmp` | 实现 X509\_cmp：处理相关业务逻辑；调用 X509\_check\_purpose、memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15addc](0x15addc.c) | `X509_NAME_cmp` | 实现 X509\_NAME\_cmp：处理相关业务逻辑；调用 i2d\_X509\_NAME、memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15ae28](0x15ae28.c) | `X509_issuer_and_serial_cmp` | 实现 X509\_issuer\_and\_serial\_cmp：处理相关业务逻辑；调用 ASN1\_INTEGER\_cmp、X509\_NAME\_cmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15ae48](0x15ae48.c) | `X509_issuer_name_cmp` | 调用 X509\_NAME\_cmp 并返回其结果。 | 已注释 | — |
| [0x15ae50](0x15ae50.c) | `X509_subject_name_cmp` | 调用 X509\_NAME\_cmp 并返回其结果。 | 已注释 | — |
| [0x15ae58](0x15ae58.c) | `X509_CRL_cmp` | 调用 X509\_NAME\_cmp 并返回其结果。 | 已注释 | — |
| [0x15ae60](0x15ae60.c) | `X509_NAME_hash` | 实现 X509\_NAME\_hash：处理相关业务逻辑；调用 i2d\_X509\_NAME、EVP\_sha1、EVP\_Digest，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15ae90](0x15ae90.c) | `X509_issuer_name_hash` | 调用 X509\_NAME\_hash 并返回其结果。 | 已注释 | — |
| [0x15ae98](0x15ae98.c) | `X509_subject_name_hash` | 调用 X509\_NAME\_hash 并返回其结果。 | 已注释 | — |
| [0x15aea0](0x15aea0.c) | `X509_NAME_hash_old` | 实现 X509\_NAME\_hash\_old：处理相关业务逻辑；调用 EVP\_MD\_CTX\_new、i2d\_X509\_NAME、EVP\_MD\_CTX\_set\_flags、EVP\_md5、EVP\_DigestInit\_ex，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15af08](0x15af08.c) | `X509_issuer_name_hash_old` | 调用 X509\_NAME\_hash\_old 并返回其结果。 | 已注释 | — |
| [0x15af10](0x15af10.c) | `X509_subject_name_hash_old` | 调用 X509\_NAME\_hash\_old 并返回其结果。 | 已注释 | — |
| [0x15af18](0x15af18.c) | `X509_find_by_issuer_and_serial` | 实现 X509\_find\_by\_issuer\_and\_serial：查询、读取或获取所需数据；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_issuer\_and\_serial\_cmp，操作全局量 LAB\_0015af54，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15af5c](0x15af5c.c) | `X509_find_by_subject` | 实现 X509\_find\_by\_subject：查询、读取或获取所需数据；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_get\_subject\_name、X509\_NAME\_cmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15af94](0x15af94.c) | `X509_get0_pubkey` | 实现 X509\_get0\_pubkey：查询、读取或获取所需数据；调用 X509\_PUBKEY\_get0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15afa0](0x15afa0.c) | `X509_get_pubkey` | 实现 X509\_get\_pubkey：查询、读取或获取所需数据；调用 X509\_PUBKEY\_get，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15afac](0x15afac.c) | `X509_check_private_key` | 实现 X509\_check\_private\_key：检查条件或比较数据并返回判断结果；调用 X509\_get0\_pubkey、ERR\_put\_error、EVP\_PKEY\_cmp，使用字符串 "crypto/x509/x509\_cmp.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b058](0x15b058.c) | `X509_chain_check_suiteb` | 实现 X509\_chain\_check\_suiteb：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_value、X509\_get0\_pubkey、EVP\_PKEY\_id、EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_group，操作全局量 LAB\_0015b090、LAB\_0015b0ea，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15b1d4](0x15b1d4.c) | `X509_CRL_check_suiteb` | 实现 X509\_CRL\_check\_suiteb：检查条件或比较数据并返回判断结果；调用 OBJ\_obj2nid、EVP\_PKEY\_id、EVP\_PKEY\_get0\_EC\_KEY、EC\_KEY\_get0\_group、EC\_GROUP\_get\_curve\_name，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b254](0x15b254.c) | `X509_chain_up_ref` | 实现 X509\_chain\_up\_ref：处理相关业务逻辑；调用 OPENSSL\_sk\_dup、OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_up\_ref，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15b280](0x15b280.c) | `X509_STORE_set_default_paths` | 实现 X509\_STORE\_set\_default\_paths：设置、写入或发送数据；调用 X509\_LOOKUP\_file、X509\_STORE\_add\_lookup、X509\_LOOKUP\_ctrl、X509\_LOOKUP\_hash\_dir、ERR\_clear\_error，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b2cc](0x15b2cc.c) | `X509_STORE_load_locations` | 实现 X509\_STORE\_load\_locations：设置、写入或发送数据；调用 X509\_LOOKUP\_file、X509\_STORE\_add\_lookup、X509\_LOOKUP\_ctrl、X509\_LOOKUP\_hash\_dir，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b338](0x15b338.c) | `X509_get_default_private_dir` | 实现 X509\_get\_default\_private\_dir：查询、读取或获取所需数据；使用字符串 "/home/l.wang/prebuilt\_1118/prebuiltsrc/thirdp…"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b344](0x15b344.c) | `X509_get_default_cert_area` | 实现 X509\_get\_default\_cert\_area：查询、读取或获取所需数据；使用字符串 "/home/l.wang/prebuilt\_1118/prebuiltsrc/thirdp…"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b350](0x15b350.c) | `X509_get_default_cert_dir` | 实现 X509\_get\_default\_cert\_dir：查询、读取或获取所需数据；使用字符串 "/home/l.wang/prebuilt\_1118/prebuiltsrc/thirdp…"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b35c](0x15b35c.c) | `X509_get_default_cert_file` | 实现 X509\_get\_default\_cert\_file：查询、读取或获取所需数据；使用字符串 "/home/l.wang/prebuilt\_1118/prebuiltsrc/thirdp…"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b368](0x15b368.c) | `X509_get_default_cert_dir_env` | 实现 X509\_get\_default\_cert\_dir\_env：查询、读取或获取所需数据；使用字符串 "SSL\_CERT\_DIR"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b374](0x15b374.c) | `X509_get_default_cert_file_env` | 实现 X509\_get\_default\_cert\_file\_env：查询、读取或获取所需数据；使用字符串 "SSL\_CERT\_FILE"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b380](0x15b380.c) | `ERR_load_X509_strings` | 实现 ERR\_load\_X509\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001d50d0、DAT\_001d52c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15b3b0](0x15b3b0.c) | `X509_CRL_get_ext_count` | 调用 X509v3\_get\_ext\_count 并返回其结果。 | 已注释 | — |
| [0x15b3b8](0x15b3b8.c) | `X509_CRL_get_ext_by_NID` | 调用 X509v3\_get\_ext\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x15b3c0](0x15b3c0.c) | `X509_CRL_get_ext_by_OBJ` | 调用 X509v3\_get\_ext\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x15b3c8](0x15b3c8.c) | `X509_CRL_get_ext_by_critical` | 调用 X509v3\_get\_ext\_by\_critical 并返回其结果。 | 已注释 | — |
| [0x15b3d0](0x15b3d0.c) | `X509_CRL_get_ext` | 调用 X509v3\_get\_ext 并返回其结果。 | 已注释 | — |
| [0x15b3d8](0x15b3d8.c) | `X509_CRL_delete_ext` | 调用 X509v3\_delete\_ext 并返回其结果。 | 已注释 | — |
| [0x15b3e0](0x15b3e0.c) | `X509_CRL_get_ext_d2i` | 调用 X509V3\_get\_d2i 并返回其结果。 | 已注释 | — |
| [0x15b3e8](0x15b3e8.c) | `X509_CRL_add1_ext_i2d` | 调用 X509V3\_add1\_i2d 并返回其结果。 | 已注释 | — |
| [0x15b3f0](0x15b3f0.c) | `X509_CRL_add_ext` | 实现 X509\_CRL\_add\_ext：设置、写入或发送数据；调用 X509v3\_add\_ext，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b400](0x15b400.c) | `X509_get_ext_count` | 调用 X509v3\_get\_ext\_count 并返回其结果。 | 已注释 | — |
| [0x15b408](0x15b408.c) | `X509_get_ext_by_NID` | 调用 X509v3\_get\_ext\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x15b410](0x15b410.c) | `X509_get_ext_by_OBJ` | 调用 X509v3\_get\_ext\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x15b418](0x15b418.c) | `X509_get_ext_by_critical` | 调用 X509v3\_get\_ext\_by\_critical 并返回其结果。 | 已注释 | — |
| [0x15b420](0x15b420.c) | `X509_get_ext` | 调用 X509v3\_get\_ext 并返回其结果。 | 已注释 | — |
| [0x15b428](0x15b428.c) | `X509_delete_ext` | 调用 X509v3\_delete\_ext 并返回其结果。 | 已注释 | — |
| [0x15b430](0x15b430.c) | `X509_add_ext` | 实现 X509\_add\_ext：设置、写入或发送数据；调用 X509v3\_add\_ext，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b440](0x15b440.c) | `X509_get_ext_d2i` | 调用 X509V3\_get\_d2i 并返回其结果。 | 已注释 | — |
| [0x15b448](0x15b448.c) | `X509_add1_ext_i2d` | 调用 X509V3\_add1\_i2d 并返回其结果。 | 已注释 | — |
| [0x15b450](0x15b450.c) | `X509_REVOKED_get_ext_count` | 调用 X509v3\_get\_ext\_count 并返回其结果。 | 已注释 | — |
| [0x15b458](0x15b458.c) | `X509_REVOKED_get_ext_by_NID` | 调用 X509v3\_get\_ext\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x15b460](0x15b460.c) | `X509_REVOKED_get_ext_by_OBJ` | 调用 X509v3\_get\_ext\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x15b468](0x15b468.c) | `X509_REVOKED_get_ext_by_critical` | 调用 X509v3\_get\_ext\_by\_critical 并返回其结果。 | 已注释 | — |
| [0x15b470](0x15b470.c) | `X509_REVOKED_get_ext` | 调用 X509v3\_get\_ext 并返回其结果。 | 已注释 | — |
| [0x15b478](0x15b478.c) | `X509_REVOKED_delete_ext` | 调用 X509v3\_delete\_ext 并返回其结果。 | 已注释 | — |
| [0x15b480](0x15b480.c) | `X509_REVOKED_add_ext` | 实现 X509\_REVOKED\_add\_ext：设置、写入或发送数据；调用 X509v3\_add\_ext，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b490](0x15b490.c) | `X509_REVOKED_get_ext_d2i` | 调用 X509V3\_get\_d2i 并返回其结果。 | 已注释 | — |
| [0x15b498](0x15b498.c) | `X509_REVOKED_add1_ext_i2d` | 调用 X509V3\_add1\_i2d 并返回其结果。 | 已注释 | — |
| [0x15b4c8](0x15b4c8.c) | `X509_OBJECT_free` | 实现 X509\_OBJECT\_free：清理、释放相关资源或注销对象；调用 X509\_free、X509\_CRL\_free、CRYPTO\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15b500](0x15b500.c) | `FUN_0015b500` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_find、OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_subject\_name\_cmp、X509\_CRL\_cmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15b5a8](0x15b5a8.c) | `X509_LOOKUP_new` | 实现 X509\_LOOKUP\_new：查询、读取或获取所需数据；调用 CRYPTO\_zalloc、ERR\_put\_error、CRYPTO\_free，使用字符串 "crypto/x509/x509\_lu.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b5f8](0x15b5f8.c) | `X509_LOOKUP_free` | 实现 X509\_LOOKUP\_free：查询、读取或获取所需数据；调用 CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15b620](0x15b620.c) | `X509_STORE_lock` | 将调用转交给 CRYPTO\_THREAD\_write\_lock。 | 已注释 | — |
| [0x15b628](0x15b628.c) | `X509_STORE_unlock` | 将调用转交给 CRYPTO\_THREAD\_unlock。 | 已注释 | — |
| [0x15b630](0x15b630.c) | `X509_LOOKUP_init` | 实现 X509\_LOOKUP\_init：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x0015b638，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0015b638） 按原厂 ELF（Thumb）反汇编至警告点：0x15b638: 0x14b634 ldr r3, \[r3, #0xc\]；0x14b638 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x15b644](0x15b644.c) | `X509_LOOKUP_shutdown` | 实现 X509\_LOOKUP\_shutdown：清理、释放相关资源或注销对象；根据条件分支处理，使用常量 0x0015b64c，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0015b64c） 按原厂 ELF（Thumb）反汇编至警告点：0x15b64c: 0x14b648 ldr r3, \[r3, #0x10\]；0x14b64c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x15b658](0x15b658.c) | `X509_LOOKUP_ctrl` | 实现 X509\_LOOKUP\_ctrl：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x0015b668，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0015b668） 按原厂 ELF（Thumb）反汇编至警告点：0x15b668: 0x14b65e ldr r4, \[r4, #0x14\]；0x14b662 mov ip, r4；0x14b668 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x15b678](0x15b678.c) | `X509_LOOKUP_by_subject` | 实现 X509\_LOOKUP\_by\_subject：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x0015b68a，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0015b68a） 按原厂 ELF（Thumb）反汇编至警告点：0x15b68a: 0x14b67e ldr r5, \[r5, #0x18\]；0x14b686 mov ip, r5；0x14b68a bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x15b694](0x15b694.c) | `X509_LOOKUP_by_issuer_serial` | 实现 X509\_LOOKUP\_by\_issuer\_serial：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x0015b6a4，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0015b6a4） 按原厂 ELF（Thumb）反汇编至警告点：0x15b6a4: 0x14b69a ldr r4, \[r4, #0x1c\]；0x14b69e mov ip, r4；0x14b6a4 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x15b6b0](0x15b6b0.c) | `X509_LOOKUP_by_fingerprint` | 实现 X509\_LOOKUP\_by\_fingerprint：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x0015b6c0，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0015b6c0） 按原厂 ELF（Thumb）反汇编至警告点：0x15b6c0: 0x14b6b6 ldr r4, \[r4, #0x20\]；0x14b6ba mov ip, r4；0x14b6c0 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x15b6cc](0x15b6cc.c) | `X509_LOOKUP_by_alias` | 实现 X509\_LOOKUP\_by\_alias：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x0015b6dc，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0015b6dc） 按原厂 ELF（Thumb）反汇编至警告点：0x15b6dc: 0x14b6d2 ldr r4, \[r4, #0x24\]；0x14b6d6 mov ip, r4；0x14b6dc bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x15b6e8](0x15b6e8.c) | `X509_LOOKUP_set_method_data` | 实现 X509\_LOOKUP\_set\_method\_data：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b6f0](0x15b6f0.c) | `X509_LOOKUP_get_method_data` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x15b6f4](0x15b6f4.c) | `X509_LOOKUP_get_store` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x15b6f8](0x15b6f8.c) | `X509_STORE_new` | 实现 X509\_STORE\_new：设置、写入或发送数据；调用 CRYPTO\_zalloc、ERR\_put\_error、OPENSSL\_sk\_new、OPENSSL\_sk\_new\_null、X509\_VERIFY\_PARAM\_new，使用字符串 "crypto/x509/x509\_lu.c"，并访问全局量 LAB\_0015b4a0\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15b7bc](0x15b7bc.c) | `X509_STORE_free` | 实现 X509\_STORE\_free：设置、写入或发送数据；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、OPENSSL\_sk\_num、OPENSSL\_sk\_value，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15b85c](0x15b85c.c) | `X509_STORE_up_ref` | 实现 X509\_STORE\_up\_ref：设置、写入或发送数据；调用 ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b878](0x15b878.c) | `X509_STORE_add_lookup` | 实现 X509\_STORE\_add\_lookup：查询、读取或获取所需数据；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_LOOKUP\_new、ERR\_put\_error、OPENSSL\_sk\_push，使用字符串 "crypto/x509/x509\_lu.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15b910](0x15b910.c) | `X509_OBJECT_up_ref_count` | 实现 X509\_OBJECT\_up\_ref\_count：检查条件或比较数据并返回判断结果；调用 X509\_up\_ref、X509\_CRL\_up\_ref，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15b92c](0x15b92c.c) | `X509_OBJECT_get0_X509` | 实现 X509\_OBJECT\_get0\_X509：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b93c](0x15b93c.c) | `X509_OBJECT_get0_X509_CRL` | 实现 X509\_OBJECT\_get0\_X509\_CRL：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b94c](0x15b94c.c) | `X509_OBJECT_get_type` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x15b950](0x15b950.c) | `X509_OBJECT_new` | 实现 X509\_OBJECT\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/x509/x509\_lu.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b98c](0x15b98c.c) | `X509_OBJECT_set1_X509` | 实现 X509\_OBJECT\_set1\_X509：设置、写入或发送数据；调用 X509\_up\_ref、X509\_free、X509\_CRL\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15b9c8](0x15b9c8.c) | `X509_OBJECT_set1_X509_CRL` | 实现 X509\_OBJECT\_set1\_X509\_CRL：设置、写入或发送数据；调用 X509\_CRL\_up\_ref、X509\_free、X509\_CRL\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15ba04](0x15ba04.c) | `X509_OBJECT_idx_by_subject` | 调用 FUN\_0015b500 并返回其结果。 | 已注释 | — |
| [0x15ba08](0x15ba08.c) | `X509_OBJECT_retrieve_by_subject` | 实现 X509\_OBJECT\_retrieve\_by\_subject：处理相关业务逻辑；调用 X509\_OBJECT\_idx\_by\_subject、OPENSSL\_sk\_value，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15ba24](0x15ba24.c) | `X509_STORE_CTX_get_by_subject` | 实现 X509\_STORE\_CTX\_get\_by\_subject：设置、写入或发送数据；调用 CRYPTO\_THREAD\_write\_lock、X509\_OBJECT\_retrieve\_by\_subject、CRYPTO\_THREAD\_unlock、OPENSSL\_sk\_num、OPENSSL\_sk\_value，操作全局量 LAB\_0015ba5e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15baac](0x15baac.c) | `X509_STORE_CTX_get_obj_by_subject` | 实现 X509\_STORE\_CTX\_get\_obj\_by\_subject：设置、写入或发送数据；调用 X509\_OBJECT\_new、X509\_STORE\_CTX\_get\_by\_subject、X509\_OBJECT\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15badc](0x15badc.c) | `X509_STORE_get0_objects` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x15bae0](0x15bae0.c) | `X509_STORE_CTX_get1_certs` | 实现 X509\_STORE\_CTX\_get1\_certs：设置、写入或发送数据；调用 CRYPTO\_THREAD\_write\_lock、FUN\_0015b500、OPENSSL\_sk\_new\_null、OPENSSL\_sk\_value、X509\_up\_ref，操作全局量 LAB\_0015bb12，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15bbf0](0x15bbf0.c) | `X509_STORE_CTX_get1_crls` | 实现 X509\_STORE\_CTX\_get1\_crls：设置、写入或发送数据；调用 OPENSSL\_sk\_new\_null、X509\_OBJECT\_new、X509\_STORE\_CTX\_get\_by\_subject、X509\_OBJECT\_free、OPENSSL\_sk\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15bcf8](0x15bcf8.c) | `X509_OBJECT_retrieve_match` | 实现 X509\_OBJECT\_retrieve\_match：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_find、OPENSSL\_sk\_value、OPENSSL\_sk\_num、X509\_subject\_name\_cmp、X509\_CRL\_cmp，操作全局量 LAB\_0015bd70，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15bd90](0x15bd90.c) | `X509_STORE_add_crl` | 实现 X509\_STORE\_add\_crl：设置、写入或发送数据；调用 X509\_OBJECT\_new、X509\_OBJECT\_up\_ref\_count、CRYPTO\_THREAD\_write\_lock、X509\_OBJECT\_retrieve\_match、CRYPTO\_THREAD\_unlock，使用字符串 "crypto/x509/x509\_lu.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15be08](0x15be08.c) | `X509_STORE_add_cert` | 实现 X509\_STORE\_add\_cert：设置、写入或发送数据；调用 X509\_OBJECT\_new、X509\_OBJECT\_up\_ref\_count、CRYPTO\_THREAD\_write\_lock、X509\_OBJECT\_retrieve\_match、CRYPTO\_THREAD\_unlock，使用字符串 "crypto/x509/x509\_lu.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15be80](0x15be80.c) | `X509_STORE_CTX_get1_issuer` | 实现 X509\_STORE\_CTX\_get1\_issuer：设置、写入或发送数据；调用 X509\_OBJECT\_new、X509\_get\_issuer\_name、X509\_STORE\_CTX\_get\_by\_subject、X509\_OBJECT\_free、FUN\_0015de10，操作全局量 LAB\_0015bf60，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15bfa0](0x15bfa0.c) | `X509_STORE_set_flags` | 调用 X509\_VERIFY\_PARAM\_set\_flags 并返回其结果。 | 已注释 | — |
| [0x15bfa8](0x15bfa8.c) | `X509_STORE_set_depth` | 实现 X509\_STORE\_set\_depth：设置、写入或发送数据；调用 X509\_VERIFY\_PARAM\_set\_depth，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15bfb4](0x15bfb4.c) | `X509_STORE_set_purpose` | 调用 X509\_VERIFY\_PARAM\_set\_purpose 并返回其结果。 | 已注释 | — |
| [0x15bfbc](0x15bfbc.c) | `X509_STORE_set_trust` | 调用 X509\_VERIFY\_PARAM\_set\_trust 并返回其结果。 | 已注释 | — |
| [0x15bfc4](0x15bfc4.c) | `X509_STORE_set1_param` | 调用 X509\_VERIFY\_PARAM\_set1 并返回其结果。 | 已注释 | — |
| [0x15bfcc](0x15bfcc.c) | `X509_STORE_get0_param` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x15bfd0](0x15bfd0.c) | `X509_STORE_set_verify` | 将 param\_2 写入 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x15bfd4](0x15bfd4.c) | `X509_STORE_get_verify` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x15bfd8](0x15bfd8.c) | `X509_STORE_set_verify_cb` | 实现 X509\_STORE\_set\_verify\_cb：检查条件或比较数据并返回判断结果；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x15bfdc](0x15bfdc.c) | `X509_STORE_get_verify_cb` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x15bfe0](0x15bfe0.c) | `X509_STORE_set_get_issuer` | 将 param\_2 写入 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x15bfe4](0x15bfe4.c) | `X509_STORE_get_get_issuer` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x15bfe8](0x15bfe8.c) | `X509_STORE_set_check_issued` | 将 param\_2 写入 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x15bfec](0x15bfec.c) | `X509_STORE_get_check_issued` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x15bff0](0x15bff0.c) | `X509_STORE_set_check_revocation` | 将 param\_2 写入 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x15bff4](0x15bff4.c) | `X509_STORE_get_check_revocation` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x15bff8](0x15bff8.c) | `X509_STORE_set_get_crl` | 将 param\_2 写入 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x15bffc](0x15bffc.c) | `X509_STORE_get_get_crl` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x15c000](0x15c000.c) | `X509_STORE_set_check_crl` | 将 param\_2 写入 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x15c004](0x15c004.c) | `X509_STORE_get_check_crl` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x15c008](0x15c008.c) | `X509_STORE_set_cert_crl` | 将 param\_2 写入 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x15c00c](0x15c00c.c) | `X509_STORE_get_cert_crl` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x15c010](0x15c010.c) | `X509_STORE_set_check_policy` | 将 param\_2 写入 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x15c014](0x15c014.c) | `X509_STORE_get_check_policy` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x15c018](0x15c018.c) | `X509_STORE_set_lookup_certs` | 将 param\_2 写入 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0x15c01c](0x15c01c.c) | `X509_STORE_get_lookup_certs` | 读取并返回 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0x15c020](0x15c020.c) | `X509_STORE_set_lookup_crls` | 将 param\_2 写入 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x15c024](0x15c024.c) | `X509_STORE_get_lookup_crls` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x15c028](0x15c028.c) | `X509_STORE_set_cleanup` | 将 param\_2 写入 param\_1 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x15c02c](0x15c02c.c) | `X509_STORE_get_cleanup` | 读取并返回 param\_1 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x15c030](0x15c030.c) | `X509_STORE_set_ex_data` | 将调用转交给 CRYPTO\_set\_ex\_data。 | 已注释 | — |
| [0x15c038](0x15c038.c) | `X509_STORE_get_ex_data` | 将调用转交给 CRYPTO\_get\_ex\_data。 | 已注释 | — |
| [0x15c040](0x15c040.c) | `X509_STORE_CTX_get0_store` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x15c044](0x15c044.c) | `X509_LOOKUP_meth_new` | 实现 X509\_LOOKUP\_meth\_new：查询、读取或获取所需数据；调用 CRYPTO\_zalloc、CRYPTO\_strdup、ERR\_put\_error、CRYPTO\_free，使用字符串 "crypto/x509/x509\_meth.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c094](0x15c094.c) | `X509_LOOKUP_meth_free` | 实现 X509\_LOOKUP\_meth\_free：查询、读取或获取所需数据；调用 CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15c0c0](0x15c0c0.c) | `X509_LOOKUP_meth_set_new_item` | 实现 X509\_LOOKUP\_meth\_set\_new\_item：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c0c8](0x15c0c8.c) | `X509_LOOKUP_meth_get_new_item` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x15c0cc](0x15c0cc.c) | `X509_LOOKUP_meth_set_free` | 实现 X509\_LOOKUP\_meth\_set\_free：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c0d4](0x15c0d4.c) | `X509_LOOKUP_meth_get_free` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x15c0d8](0x15c0d8.c) | `X509_LOOKUP_meth_set_init` | 实现 X509\_LOOKUP\_meth\_set\_init：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c0e0](0x15c0e0.c) | `X509_LOOKUP_meth_get_init` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x15c0e4](0x15c0e4.c) | `X509_LOOKUP_meth_set_shutdown` | 实现 X509\_LOOKUP\_meth\_set\_shutdown：清理、释放相关资源或注销对象；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c0ec](0x15c0ec.c) | `X509_LOOKUP_meth_get_shutdown` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x15c0f0](0x15c0f0.c) | `X509_LOOKUP_meth_set_ctrl` | 实现 X509\_LOOKUP\_meth\_set\_ctrl：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c0f8](0x15c0f8.c) | `X509_LOOKUP_meth_get_ctrl` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x15c0fc](0x15c0fc.c) | `X509_LOOKUP_meth_set_get_by_subject` | 实现 X509\_LOOKUP\_meth\_set\_get\_by\_subject：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c104](0x15c104.c) | `X509_LOOKUP_meth_get_get_by_subject` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x15c108](0x15c108.c) | `X509_LOOKUP_meth_set_get_by_issuer_serial` | 实现 X509\_LOOKUP\_meth\_set\_get\_by\_issuer\_serial：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c110](0x15c110.c) | `X509_LOOKUP_meth_get_get_by_issuer_serial` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x15c114](0x15c114.c) | `X509_LOOKUP_meth_set_get_by_fingerprint` | 实现 X509\_LOOKUP\_meth\_set\_get\_by\_fingerprint：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c11c](0x15c11c.c) | `X509_LOOKUP_meth_get_get_by_fingerprint` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x15c120](0x15c120.c) | `X509_LOOKUP_meth_set_get_by_alias` | 实现 X509\_LOOKUP\_meth\_set\_get\_by\_alias：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c128](0x15c128.c) | `X509_LOOKUP_meth_get_get_by_alias` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x15c12c](0x15c12c.c) | `X509_NAME_oneline` | 实现 X509\_NAME\_oneline：处理相关业务逻辑；调用 BUF\_MEM\_new、BUF\_MEM\_grow、ERR\_put\_error、BUF\_MEM\_free、CRYPTO\_free，使用字符串 "crypto/x509/x509\_obj.c"，并访问全局量 LAB\_0015c3aa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15c410](0x15c410.c) | `X509_REQ_to_X509` | 实现 X509\_REQ\_to\_X509：处理相关业务逻辑；调用 X509\_new、ERR\_put\_error、OPENSSL\_sk\_num、ASN1\_INTEGER\_new、ASN1\_INTEGER\_set，使用字符串 "crypto/x509/x509\_r2x.c"，并访问全局量 LAB\_0015c49a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15c4c4](0x15c4c4.c) | `X509_to_X509_REQ` | 实现 X509\_to\_X509\_REQ：处理相关业务逻辑；调用 X509\_REQ\_new、ERR\_put\_error、CRYPTO\_malloc、X509\_get\_subject\_name、X509\_REQ\_set\_subject\_name，使用字符串 "crypto/x509/x509\_req.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c558](0x15c558.c) | `X509_REQ_get_pubkey` | 实现 X509\_REQ\_get\_pubkey：查询、读取或获取所需数据；调用 X509\_PUBKEY\_get，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c564](0x15c564.c) | `X509_REQ_get0_pubkey` | 实现 X509\_REQ\_get0\_pubkey：查询、读取或获取所需数据；调用 X509\_PUBKEY\_get0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15c570](0x15c570.c) | `X509_REQ_get_X509_PUBKEY` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x15c574](0x15c574.c) | `X509_REQ_check_private_key` | 实现 X509\_REQ\_check\_private\_key：检查条件或比较数据并返回判断结果；调用 X509\_REQ\_get\_pubkey、EVP\_PKEY\_cmp、ERR\_put\_error、EVP\_PKEY\_free、EVP\_PKEY\_id，使用字符串 "crypto/x509/x509\_req.c"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c650](0x15c650.c) | `X509_REQ_extension_nid` | 实现 X509\_REQ\_extension\_nid：处理相关业务逻辑；操作全局量 DAT\_001dc2e4，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c674](0x15c674.c) | `X509_REQ_get_extension_nids` | 返回全局数据 DAT\_001dc2e4。 | 已注释 | — |
| [0x15c680](0x15c680.c) | `X509_REQ_set_extension_nids` | 将 nids 写入 DAT\_001dc2e4。 | 已注释 | — |
| [0x15c68c](0x15c68c.c) | `X509_REQ_get_attr_count` | 调用 X509at\_get\_attr\_count 并返回其结果。 | 已注释 | — |
| [0x15c694](0x15c694.c) | `X509_REQ_get_attr_by_NID` | 调用 X509at\_get\_attr\_by\_NID 并返回其结果。 | 已注释 | — |
| [0x15c69c](0x15c69c.c) | `X509_REQ_get_attr_by_OBJ` | 调用 X509at\_get\_attr\_by\_OBJ 并返回其结果。 | 已注释 | — |
| [0x15c6a4](0x15c6a4.c) | `X509_REQ_get_attr` | 调用 X509at\_get\_attr 并返回其结果。 | 已注释 | — |
| [0x15c6ac](0x15c6ac.c) | `X509_REQ_get_extensions` | 实现 X509\_REQ\_get\_extensions：查询、读取或获取所需数据；调用 X509\_REQ\_get\_attr\_by\_NID、X509\_REQ\_get\_attr、X509\_ATTRIBUTE\_get0\_type、ASN1\_item\_d2i，操作全局量 DAT\_001dc2e4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15c71c](0x15c71c.c) | `X509_REQ_delete_attr` | 调用 X509at\_delete\_attr 并返回其结果。 | 已注释 | — |
| [0x15c724](0x15c724.c) | `X509_REQ_add1_attr` | 实现 X509\_REQ\_add1\_attr：设置、写入或发送数据；调用 X509at\_add1\_attr，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c734](0x15c734.c) | `X509_REQ_add1_attr_by_OBJ` | 实现 X509\_REQ\_add1\_attr\_by\_OBJ：设置、写入或发送数据；调用 X509at\_add1\_attr\_by\_OBJ，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c74c](0x15c74c.c) | `X509_REQ_add1_attr_by_NID` | 实现 X509\_REQ\_add1\_attr\_by\_NID：设置、写入或发送数据；调用 X509at\_add1\_attr\_by\_NID，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c764](0x15c764.c) | `X509_REQ_add_extensions_nid` | 实现 X509\_REQ\_add\_extensions\_nid：设置、写入或发送数据；调用 ASN1\_item\_i2d、X509\_REQ\_add1\_attr\_by\_NID、CRYPTO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c7b4](0x15c7b4.c) | `X509_REQ_add_extensions` | 调用 X509\_REQ\_add\_extensions\_nid 并返回其结果。 | 已注释 | — |
| [0x15c7bc](0x15c7bc.c) | `X509_REQ_add1_attr_by_txt` | 实现 X509\_REQ\_add1\_attr\_by\_txt：设置、写入或发送数据；调用 X509at\_add1\_attr\_by\_txt，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c7d4](0x15c7d4.c) | `X509_REQ_get_version` | 将调用转交给 ASN1\_INTEGER\_get。 | 已注释 | — |
| [0x15c7dc](0x15c7dc.c) | `X509_REQ_get_subject_name` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x15c7e0](0x15c7e0.c) | `X509_REQ_get0_signature` | 实现 X509\_REQ\_get0\_signature：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15c7f0](0x15c7f0.c) | `X509_REQ_get_signature_nid` | 将调用转交给 OBJ\_obj2nid。 | 已注释 | — |
| [0x15c7f8](0x15c7f8.c) | `i2d_re_X509_REQ_tbs` | 实现 i2d\_re\_X509\_REQ\_tbs：处理相关业务逻辑；调用 i2d\_X509\_REQ\_INFO。 | 已确认（静态）、重点复核 | — |
| [0x15c800](0x15c800.c) | `X509_set_version` | 实现 X509\_set\_version：设置、写入或发送数据；调用 ASN1\_INTEGER\_free、ASN1\_INTEGER\_new、ASN1\_INTEGER\_set，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c834](0x15c834.c) | `X509_set_serialNumber` | 实现 X509\_set\_serialNumber：设置、写入或发送数据；调用 ASN1\_STRING\_copy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c848](0x15c848.c) | `X509_set_issuer_name` | 实现 X509\_set\_issuer\_name：设置、写入或发送数据；调用 X509\_NAME\_set，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c854](0x15c854.c) | `X509_set_subject_name` | 实现 X509\_set\_subject\_name：设置、写入或发送数据；调用 X509\_NAME\_set，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c888](0x15c888.c) | `X509_set1_notBefore` | 实现 X509\_set1\_notBefore：设置、写入或发送数据；调用 ASN1\_STRING\_dup、ASN1\_TIME\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c894](0x15c894.c) | `X509_set1_notAfter` | 实现 X509\_set1\_notAfter：设置、写入或发送数据；调用 ASN1\_STRING\_dup、ASN1\_TIME\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c8a0](0x15c8a0.c) | `X509_set_pubkey` | 实现 X509\_set\_pubkey：设置、写入或发送数据；调用 X509\_PUBKEY\_set，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c8ac](0x15c8ac.c) | `X509_up_ref` | 实现 X509\_up\_ref：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c8c8](0x15c8c8.c) | `X509_get_version` | 将调用转交给 ASN1\_INTEGER\_get。 | 已注释 | — |
| [0x15c8d0](0x15c8d0.c) | `X509_get0_notBefore` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x15c8d4](0x15c8d4.c) | `X509_get0_notAfter` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x15c8d8](0x15c8d8.c) | `X509_getm_notBefore` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x15c8dc](0x15c8dc.c) | `X509_getm_notAfter` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x15c8e0](0x15c8e0.c) | `X509_get_signature_type` | 实现 X509\_get\_signature\_type：查询、读取或获取所需数据；调用 OBJ\_obj2nid、EVP\_PKEY\_type，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15c8f0](0x15c8f0.c) | `X509_get_X509_PUBKEY` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x15c8f4](0x15c8f4.c) | `X509_get0_extensions` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x15c8f8](0x15c8f8.c) | `X509_get0_uids` | 实现 X509\_get0\_uids：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15c908](0x15c908.c) | `X509_get0_tbs_sigalg` | 返回表达式 param\_1 + 0x14 的值。 | 已注释 | — |
| [0x15c90c](0x15c90c.c) | `X509_SIG_INFO_get` | 实现 X509\_SIG\_INFO\_get：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c934](0x15c934.c) | `X509_SIG_INFO_set` | 实现 X509\_SIG\_INFO\_set：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15c948](0x15c948.c) | `X509_get_signature_info` | 实现 X509\_get\_signature\_info：查询、读取或获取所需数据；调用 X509\_check\_purpose、X509\_SIG\_INFO\_get。 | 已确认（静态）、重点复核 | — |
| [0x15c978](0x15c978.c) | `FUN_0015c978` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ\_obj2nid、OBJ\_find\_sigid\_algs、EVP\_PKEY\_asn1\_find、OBJ\_nid2sn、EVP\_get\_digestbyname，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15ca18](0x15ca18.c) | `FUN_0015ca18` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_check\_purpose，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15cb7c](0x15cb7c.c) | `X509_TRUST_set_default` | 实现 X509\_TRUST\_set\_default：设置、写入或发送数据；操作全局量 DAT\_001dc2e8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15cb8c](0x15cb8c.c) | `X509_TRUST_get_count` | 实现 X509\_TRUST\_get\_count：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_num，操作全局量 DAT\_001df5a0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15cba8](0x15cba8.c) | `X509_TRUST_get0` | 实现 X509\_TRUST\_get0：查询、读取或获取所需数据；调用 OPENSSL\_sk\_value，操作全局量 DAT\_001df5a0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15cbd8](0x15cbd8.c) | `X509_TRUST_get_by_id` | 实现 X509\_TRUST\_get\_by\_id：查询、读取或获取所需数据；调用 OPENSSL\_sk\_find，操作全局量 DAT\_001df5a0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15cc14](0x15cc14.c) | `X509_check_trust` | 实现 X509\_check\_trust：检查条件或比较数据并返回判断结果；调用 X509\_TRUST\_get\_by\_id、X509\_TRUST\_get0、OPENSSL\_sk\_num、OPENSSL\_sk\_value、OBJ\_obj2nid，操作全局量 DAT\_001dc2e8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0015cc48、0x0015cc36） 按原厂 ELF（Thumb）反汇编至警告点：0x15cc48: 0x14cc46 ldr r3, \[r3\]；0x14cc48 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x15cc36: 0x14cc34 ldr r3, \[r0, #8\]；0x14cc36 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x15cc60](0x15cc60.c) | `X509_TRUST_set` | 实现 X509\_TRUST\_set：设置、写入或发送数据；调用 X509\_TRUST\_get\_by\_id、ERR\_put\_error，使用字符串 "crypto/x509/x509\_trs.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15cc98](0x15cc98.c) | `X509_TRUST_add` | 实现 X509\_TRUST\_add：设置、写入或发送数据；调用 X509\_TRUST\_get\_by\_id、CRYPTO\_malloc、CRYPTO\_strdup、ERR\_put\_error、OPENSSL\_sk\_new，使用字符串 "crypto/x509/x509\_trs.c"，并访问全局量 LAB\_0015cd92，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15cdec](0x15cdec.c) | `X509_TRUST_cleanup` | 实现 X509\_TRUST\_cleanup：清理、释放相关资源或注销对象；调用 OPENSSL\_sk\_pop\_free，操作全局量 DAT\_001df5a0、LAB\_0015cb40\_1。 | 已确认（静态）、重点复核 | — |
| [0x15ce0c](0x15ce0c.c) | `X509_TRUST_get_flags` | 实现 X509\_TRUST\_get\_flags：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15ce10](0x15ce10.c) | `X509_TRUST_get0_name` | 实现 X509\_TRUST\_get0\_name：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15ce14](0x15ce14.c) | `X509_TRUST_get_trust` | 实现 X509\_TRUST\_get\_trust：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15ce18](0x15ce18.c) | `X509_verify_cert_error_string` | 实现 X509\_verify\_cert\_error\_string：检查条件或比较数据并返回判断结果；调用 certificate，使用字符串 "ok"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d1bc](0x15d1bc.c) | `X509v3_get_ext_count` | 实现 X509v3\_get\_ext\_count：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_num，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d1c4](0x15d1c4.c) | `X509v3_get_ext_by_OBJ` | 实现 X509v3\_get\_ext\_by\_OBJ：查询、读取或获取所需数据；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、OBJ\_cmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d204](0x15d204.c) | `X509v3_get_ext_by_NID` | 实现 X509v3\_get\_ext\_by\_NID：查询、读取或获取所需数据；调用 OBJ\_nid2obj、X509v3\_get\_ext\_by\_OBJ，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d228](0x15d228.c) | `X509v3_get_ext_by_critical` | 实现 X509v3\_get\_ext\_by\_critical：查询、读取或获取所需数据；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d27c](0x15d27c.c) | `X509v3_get_ext` | 实现 X509v3\_get\_ext：查询、读取或获取所需数据；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d2ac](0x15d2ac.c) | `X509v3_delete_ext` | 实现 X509v3\_delete\_ext：清理、释放相关资源或注销对象；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_delete，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d2dc](0x15d2dc.c) | `X509v3_add_ext` | 实现 X509v3\_add\_ext：设置、写入或发送数据；调用 ERR\_put\_error、X509\_EXTENSION\_free、OPENSSL\_sk\_new\_null、OPENSSL\_sk\_num、X509\_EXTENSION\_dup，使用字符串 "crypto/x509/x509\_v3.c"，并访问全局量 LAB\_0015d34a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15d38c](0x15d38c.c) | `X509_EXTENSION_set_object` | 实现 X509\_EXTENSION\_set\_object：设置、写入或发送数据；调用 ASN1\_OBJECT\_free、OBJ\_dup，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d3b4](0x15d3b4.c) | `X509_EXTENSION_set_critical` | 实现 X509\_EXTENSION\_set\_critical：设置、写入或发送数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d3cc](0x15d3cc.c) | `X509_EXTENSION_set_data` | 实现 X509\_EXTENSION\_set\_data：设置、写入或发送数据；调用 ASN1\_OCTET\_STRING\_set，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d3e4](0x15d3e4.c) | `X509_EXTENSION_create_by_OBJ` | 实现 X509\_EXTENSION\_create\_by\_OBJ：初始化、分配或创建对象并建立所需关联；调用 X509\_EXTENSION\_new、ERR\_put\_error、X509\_EXTENSION\_set\_object、X509\_EXTENSION\_set\_critical、X509\_EXTENSION\_set\_data，使用字符串 "crypto/x509/x509\_v3.c"，并访问全局量 LAB\_0015d432，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15d488](0x15d488.c) | `X509_EXTENSION_create_by_NID` | 实现 X509\_EXTENSION\_create\_by\_NID：初始化、分配或创建对象并建立所需关联；调用 OBJ\_nid2obj、ERR\_put\_error、X509\_EXTENSION\_create\_by\_OBJ、ASN1\_OBJECT\_free，使用字符串 "crypto/x509/x509\_v3.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15d4d8](0x15d4d8.c) | `X509_EXTENSION_get_object` | 实现 X509\_EXTENSION\_get\_object：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d4e0](0x15d4e0.c) | `X509_EXTENSION_get_data` | 实现 X509\_EXTENSION\_get\_data：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d4e8](0x15d4e8.c) | `X509_EXTENSION_get_critical` | 实现 X509\_EXTENSION\_get\_critical：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d4fc](0x15d4fc.c) | `FUN_0015d4fc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_get\_subject\_name、X509\_NAME\_cmp、OPENSSL\_sk\_new\_null，使用字符串 "crypto/x509/x509\_vfy.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15d594](0x15d594.c) | `FUN_0015d594` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_CRL\_get\_ext\_by\_NID、X509\_CRL\_get\_ext、X509\_EXTENSION\_get\_data、ASN1\_OCTET\_STRING\_cmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d6d0](0x15d6d0.c) | `FUN_0015d6d0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、CRYPTO\_free、i2d\_X509、ERR\_put\_error，使用字符串 "crypto/x509/x509\_vfy.c"，并访问全局量 LAB\_0015d836，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15d950](0x15d950.c) | `FUN_0015d950` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_push、X509\_policy\_check、OPENSSL\_sk\_pop、OPENSSL\_sk\_num、OPENSSL\_sk\_value，使用字符串 "crypto/x509/x509\_vfy.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0015da52） 按原厂 ELF（Thumb）反汇编至警告点：0x15da52: 0x14da4a ldr r3, \[r4, #0x1c\]；0x14da52 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x15da60](0x15da60.c) | `FUN_0015da60` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_get\_subject\_name、X509\_cmp、OPENSSL\_sk\_pop\_free，操作全局量 LAB\_0015db60、LAB\_0015dac8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15dc14](0x15dc14.c) | `FUN_0015dc14` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_check\_email、OPENSSL\_sk\_value、X509\_check\_ip、OPENSSL\_sk\_num、CRYPTO\_free，操作全局量 LAB\_0015dc72、LAB\_0015dcbc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15dd20](0x15dd20.c) | `X509_time_adj_ex` | 实现 X509\_time\_adj\_ex：处理相关业务逻辑；调用 time、ASN1\_UTCTIME\_adj、ASN1\_GENERALIZEDTIME\_adj、ASN1\_TIME\_adj，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15dd74](0x15dd74.c) | `X509_time_adj` | 调用 X509\_time\_adj\_ex 并返回其结果。 | 已注释 | — |
| [0x15dd80](0x15dd80.c) | `X509_cmp_time` | 实现 X509\_cmp\_time：处理相关业务逻辑；调用 FUN\_000a5114、X509\_time\_adj、ASN1\_TIME\_diff、ASN1\_TIME\_free，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15de10](0x15de10.c) | `FUN_0015de10` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_get0\_notBefore、X509\_cmp\_time、OPENSSL\_sk\_value、X509\_get0\_notAfter，操作全局量 LAB\_0015de66，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15def0](0x15def0.c) | `FUN_0015def0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_get0\_pubkey、FUN\_0015de10、X509\_verify，操作全局量 LAB\_0015df8a、LAB\_0015dff4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0015e00c） 按原厂 ELF（Thumb）反汇编至警告点：0x15e00c: 0x14dffc ldr r3, \[r4, #0x1c\]；0x14e00c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x15e034](0x15e034.c) | `FUN_0015e034` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、FUN\_0015de10、X509\_up\_ref，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15e094](0x15e094.c) | `X509_cmp_current_time` | 调用 X509\_cmp\_time 并返回其结果。 | 已注释 | — |
| [0x15e09c](0x15e09c.c) | `FUN_0015e09c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_CRL\_get0\_lastUpdate、X509\_cmp\_time、X509\_CRL\_get0\_nextUpdate，操作全局量 LAB\_0015e14c、LAB\_0015e13c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15e178](0x15e178.c) | `FUN_0015e178` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、X509\_CRL\_free、X509\_CRL\_up\_ref、OPENSSL\_sk\_value、X509\_CRL\_get\_issuer，操作全局量 LAB\_0015e2c4、LAB\_0015e1b2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15e688](0x15e688.c) | `FUN_0015e688` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_CRL\_free、X509\_get\_issuer\_name、FUN\_0015e178，操作全局量 LAB\_0015e770、LAB\_0015e6f0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15e86c](0x15e86c.c) | `X509_gmtime_adj` | 调用 X509\_time\_adj 并返回其结果。 | 已注释 | — |
| [0x15e874](0x15e874.c) | `X509_get_pubkey_parameters` | 实现 X509\_get\_pubkey\_parameters：查询、读取或获取所需数据；调用 EVP\_PKEY\_missing\_parameters、OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_get0\_pubkey、ERR\_put\_error，使用字符串 "crypto/x509/x509\_vfy.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15e920](0x15e920.c) | `FUN_0015e920` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_check\_purpose、ERR\_put\_error、OPENSSL\_sk\_dup，使用字符串 "crypto/x509/x509\_vfy.c"，并访问全局量 LAB\_0015e96a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15f650](0x15f650.c) | `X509_verify_cert` | 实现 X509\_verify\_cert：检查条件或比较数据并返回判断结果；调用 ERR\_put\_error、OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push、X509\_up\_ref、X509\_get0\_pubkey，使用字符串 "crypto/x509/x509\_vfy.c"，并访问全局量 LAB\_0015f810，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15f890](0x15f890.c) | `X509_CRL_diff` | 实现 X509\_CRL\_diff：处理相关业务逻辑；调用 ERR\_put\_error、X509\_CRL\_get\_issuer、X509\_NAME\_cmp、FUN\_0015d594、ASN1\_INTEGER\_cmp，使用字符串 "crypto/x509/x509\_vfy.c"，并访问全局量 LAB\_0015f9be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15fb10](0x15fb10.c) | `X509_STORE_CTX_set_ex_data` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x15fb18](0x15fb18.c) | `X509_STORE_CTX_get_ex_data` | 调用 CRYPTO\_get\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x15fb20](0x15fb20.c) | `X509_STORE_CTX_get_error` | 实现 X509\_STORE\_CTX\_get\_error：设置、写入或发送数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15fb24](0x15fb24.c) | `X509_STORE_CTX_set_error` | 实现 X509\_STORE\_CTX\_set\_error：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x15fb28](0x15fb28.c) | `X509_STORE_CTX_get_error_depth` | 实现 X509\_STORE\_CTX\_get\_error\_depth：设置、写入或发送数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15fb2c](0x15fb2c.c) | `X509_STORE_CTX_set_error_depth` | 将 param\_2 写入 param\_1 偏移 0x5c 处的字段。 | 已注释 | — |
| [0x15fb30](0x15fb30.c) | `X509_STORE_CTX_get_current_cert` | 实现 X509\_STORE\_CTX\_get\_current\_cert：设置、写入或发送数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15fb34](0x15fb34.c) | `X509_STORE_CTX_set_current_cert` | 将 param\_2 写入 param\_1 偏移 100 处的字段。 | 已注释 | — |
| [0x15fb38](0x15fb38.c) | `X509_STORE_CTX_get0_chain` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x15fb3c](0x15fb3c.c) | `X509_STORE_CTX_get1_chain` | 实现 X509\_STORE\_CTX\_get1\_chain：设置、写入或发送数据；调用 X509\_chain\_up\_ref，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15fb48](0x15fb48.c) | `X509_STORE_CTX_get0_current_issuer` | 实现 X509\_STORE\_CTX\_get0\_current\_issuer：设置、写入或发送数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15fb4c](0x15fb4c.c) | `X509_STORE_CTX_get0_current_crl` | 实现 X509\_STORE\_CTX\_get0\_current\_crl：设置、写入或发送数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15fb50](0x15fb50.c) | `X509_STORE_CTX_get0_parent_ctx` | 实现 X509\_STORE\_CTX\_get0\_parent\_ctx：设置、写入或发送数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15fb54](0x15fb54.c) | `X509_STORE_CTX_set_cert` | 实现 X509\_STORE\_CTX\_set\_cert：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x15fb58](0x15fb58.c) | `X509_STORE_CTX_set0_crls` | 实现 X509\_STORE\_CTX\_set0\_crls：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x15fb5c](0x15fb5c.c) | `X509_STORE_CTX_purpose_inherit` | 实现 X509\_STORE\_CTX\_purpose\_inherit：设置、写入或发送数据；调用 X509\_TRUST\_get\_by\_id、X509\_PURPOSE\_get\_by\_id、ERR\_put\_error、X509\_PURPOSE\_get0，使用字符串 "crypto/x509/x509\_vfy.c"，并访问全局量 LAB\_0015fbfe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15fc38](0x15fc38.c) | `X509_STORE_CTX_set_purpose` | 调用 X509\_STORE\_CTX\_purpose\_inherit 并返回其结果。 | 已注释 | — |
| [0x15fc44](0x15fc44.c) | `X509_STORE_CTX_set_trust` | 调用 X509\_STORE\_CTX\_purpose\_inherit 并返回其结果。 | 已注释 | — |
| [0x15fc50](0x15fc50.c) | `X509_STORE_CTX_new` | 实现 X509\_STORE\_CTX\_new：设置、写入或发送数据；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/x509/x509\_vfy.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15fc88](0x15fc88.c) | `X509_STORE_CTX_set0_trusted_stack` | 实现 X509\_STORE\_CTX\_set0\_trusted\_stack：设置、写入或发送数据；读写参数对象字段，使用常量 0x15e035、0x15d4fd。 | 已确认（静态）、重点复核 | — |
| [0x15fca0](0x15fca0.c) | `X509_STORE_CTX_cleanup` | 实现 X509\_STORE\_CTX\_cleanup：清理、释放相关资源或注销对象；调用 X509\_VERIFY\_PARAM\_free、X509\_policy\_tree\_free、OPENSSL\_sk\_pop\_free、CRYPTO\_free\_ex\_data，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15fcf4](0x15fcf4.c) | `X509_STORE_CTX_free` | 实现 X509\_STORE\_CTX\_free：设置、写入或发送数据；调用 X509\_STORE\_CTX\_cleanup、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15fd18](0x15fd18.c) | `X509_STORE_CTX_init` | 实现 X509\_STORE\_CTX\_init：设置、写入或发送数据；调用 X509\_VERIFY\_PARAM\_new、X509\_VERIFY\_PARAM\_lookup、X509\_VERIFY\_PARAM\_inherit、X509\_PURPOSE\_get\_by\_id、X509\_PURPOSE\_get0，使用字符串 "default"，并访问全局量 LAB\_0015d8f4\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15ff84](0x15ff84.c) | `X509_STORE_CTX_set_depth` | 将调用转交给 X509\_VERIFY\_PARAM\_set\_depth。 | 已注释 | — |
| [0x15ff8c](0x15ff8c.c) | `X509_STORE_CTX_set_flags` | 将调用转交给 X509\_VERIFY\_PARAM\_set\_flags。 | 已注释 | — |
| [0x15ff94](0x15ff94.c) | `X509_STORE_CTX_set_time` | 将调用转交给 X509\_VERIFY\_PARAM\_set\_time。 | 已注释 | — |
| [0x15ff9c](0x15ff9c.c) | `X509_STORE_CTX_get0_cert` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x15ffa0](0x15ffa0.c) | `X509_STORE_CTX_get0_untrusted` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x15ffa4](0x15ffa4.c) | `X509_STORE_CTX_set0_untrusted` | 将 param\_2 写入 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x15ffa8](0x15ffa8.c) | `X509_STORE_CTX_set0_verified_chain` | 实现 X509\_STORE\_CTX\_set0\_verified\_chain：设置、写入或发送数据；调用 OPENSSL\_sk\_pop\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15ffc8](0x15ffc8.c) | `X509_STORE_CTX_set_verify_cb` | 实现 X509\_STORE\_CTX\_set\_verify\_cb：检查条件或比较数据并返回判断结果；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x15ffcc](0x15ffcc.c) | `X509_STORE_CTX_get_verify_cb` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x15ffd0](0x15ffd0.c) | `X509_STORE_CTX_set_verify` | 将 param\_2 写入 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x15ffd4](0x15ffd4.c) | `X509_STORE_CTX_get_verify` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x15ffd8](0x15ffd8.c) | `X509_STORE_CTX_get_get_issuer` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x15ffdc](0x15ffdc.c) | `X509_STORE_CTX_get_check_issued` | 读取并返回 param\_1 偏移 0x24 处的字段。 | 已注释 | — |
| [0x15ffe0](0x15ffe0.c) | `X509_STORE_CTX_get_check_revocation` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x15ffe4](0x15ffe4.c) | `X509_STORE_CTX_get_get_crl` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x15ffe8](0x15ffe8.c) | `X509_STORE_CTX_get_check_crl` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x15ffec](0x15ffec.c) | `X509_STORE_CTX_get_cert_crl` | 读取并返回 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0x15fff0](0x15fff0.c) | `X509_STORE_CTX_get_check_policy` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x15fff4](0x15fff4.c) | `X509_STORE_CTX_get_lookup_certs` | 读取并返回 param\_1 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x15fff8](0x15fff8.c) | `X509_STORE_CTX_get_lookup_crls` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x15fffc](0x15fffc.c) | `X509_STORE_CTX_get_cleanup` | 读取并返回 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x160000](0x160000.c) | `X509_STORE_CTX_get0_policy_tree` | 实现 X509\_STORE\_CTX\_get0\_policy\_tree：设置、写入或发送数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160004](0x160004.c) | `X509_STORE_CTX_get_explicit_policy` | 实现 X509\_STORE\_CTX\_get\_explicit\_policy：设置、写入或发送数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160008](0x160008.c) | `X509_STORE_CTX_get_num_untrusted` | 读取并返回 param\_1 偏移 0x4c 处的字段。 | 已注释 | — |
| [0x16000c](0x16000c.c) | `X509_STORE_CTX_set_default` | 实现 X509\_STORE\_CTX\_set\_default：设置、写入或发送数据；调用 X509\_VERIFY\_PARAM\_lookup、X509\_VERIFY\_PARAM\_inherit，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160028](0x160028.c) | `X509_STORE_CTX_get0_param` | 实现 X509\_STORE\_CTX\_get0\_param：设置、写入或发送数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16002c](0x16002c.c) | `X509_STORE_CTX_set0_param` | 实现 X509\_STORE\_CTX\_set0\_param：设置、写入或发送数据；调用 X509\_VERIFY\_PARAM\_free。 | 已确认（静态）、重点复核 | — |
| [0x16003c](0x16003c.c) | `FUN_0016003c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_STORE\_CTX\_init、X509\_STORE\_CTX\_set0\_param、X509\_verify\_cert，操作全局量 LAB\_00160058、LAB\_001600e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1601f0](0x1601f0.c) | `X509_STORE_CTX_set0_dane` | 将 param\_2 写入 param\_1 偏移 0x80 处的字段。 | 已注释 | — |
| [0x16022c](0x16022c.c) | `X509_VERIFY_PARAM_free` | 实现 X509\_VERIFY\_PARAM\_free：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_pop\_free、CRYPTO\_free，操作全局量 LAB\_001601f8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16028c](0x16028c.c) | `X509_VERIFY_PARAM_new` | 实现 X509\_VERIFY\_PARAM\_new：检查条件或比较数据并返回判断结果；调用 CRYPTO\_zalloc、ERR\_put\_error，使用字符串 "crypto/x509/x509\_vpm.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1602d0](0x1602d0.c) | `X509_VERIFY_PARAM_set1_name` | 实现 X509\_VERIFY\_PARAM\_set1\_name：检查条件或比较数据并返回判断结果；调用 CRYPTO\_free、CRYPTO\_strdup，使用字符串 "crypto/x509/x509\_vpm.c"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160300](0x160300.c) | `X509_VERIFY_PARAM_set_flags` | 实现 X509\_VERIFY\_PARAM\_set\_flags：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x780，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160318](0x160318.c) | `X509_VERIFY_PARAM_clear_flags` | 实现 X509\_VERIFY\_PARAM\_clear\_flags：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160328](0x160328.c) | `X509_VERIFY_PARAM_get_flags` | 实现 X509\_VERIFY\_PARAM\_get\_flags：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16032c](0x16032c.c) | `X509_VERIFY_PARAM_get_inh_flags` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x160330](0x160330.c) | `X509_VERIFY_PARAM_set_inh_flags` | 实现 X509\_VERIFY\_PARAM\_set\_inh\_flags：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160338](0x160338.c) | `X509_VERIFY_PARAM_set_purpose` | 调用 X509\_PURPOSE\_set 并返回其结果。 | 已注释 | — |
| [0x160340](0x160340.c) | `X509_VERIFY_PARAM_set_trust` | 调用 X509\_TRUST\_set 并返回其结果。 | 已注释 | — |
| [0x160348](0x160348.c) | `X509_VERIFY_PARAM_set_depth` | 实现 X509\_VERIFY\_PARAM\_set\_depth：检查条件或比较数据并返回判断结果；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x16034c](0x16034c.c) | `X509_VERIFY_PARAM_set_auth_level` | 将 param\_2 写入 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x160350](0x160350.c) | `X509_VERIFY_PARAM_get_time` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x160354](0x160354.c) | `X509_VERIFY_PARAM_set_time` | 实现 X509\_VERIFY\_PARAM\_set\_time：检查条件或比较数据并返回判断结果；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x160360](0x160360.c) | `X509_VERIFY_PARAM_add0_policy` | 实现 X509\_VERIFY\_PARAM\_add0\_policy：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160384](0x160384.c) | `X509_VERIFY_PARAM_set1_policies` | 实现 X509\_VERIFY\_PARAM\_set1\_policies：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_pop\_free、OPENSSL\_sk\_new\_null、OPENSSL\_sk\_num、OPENSSL\_sk\_value、OBJ\_dup，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160418](0x160418.c) | `X509_VERIFY_PARAM_set1_host` | 实现 X509\_VERIFY\_PARAM\_set1\_host：检查条件或比较数据并返回判断结果；调用 strlen、OPENSSL\_sk\_pop\_free、memchr、CRYPTO\_strndup、OPENSSL\_sk\_new\_null，使用字符串 "crypto/x509/x509\_vpm.c"，并访问全局量 LAB\_001601f8\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x160544](0x160544.c) | `X509_VERIFY_PARAM_add1_host` | 实现 X509\_VERIFY\_PARAM\_add1\_host：检查条件或比较数据并返回判断结果；调用 strlen、memchr、CRYPTO\_strndup、OPENSSL\_sk\_new\_null、CRYPTO\_free，使用字符串 "crypto/x509/x509\_vpm.c"，并访问全局量 LAB\_0016059a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x160610](0x160610.c) | `X509_VERIFY_PARAM_set_hostflags` | 将 param\_2 写入 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x160614](0x160614.c) | `X509_VERIFY_PARAM_get_hostflags` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x160618](0x160618.c) | `X509_VERIFY_PARAM_get0_peername` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x16061c](0x16061c.c) | `X509_VERIFY_PARAM_move_peername` | 实现 X509\_VERIFY\_PARAM\_move\_peername：检查条件或比较数据并返回判断结果；调用 CRYPTO\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x160660](0x160660.c) | `X509_VERIFY_PARAM_set1_email` | 实现 X509\_VERIFY\_PARAM\_set1\_email：检查条件或比较数据并返回判断结果；调用 strlen、CRYPTO\_memdup、CRYPTO\_free，使用字符串 "crypto/x509/x509\_vpm.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1606a8](0x1606a8.c) | `X509_VERIFY_PARAM_set1_ip` | 实现 X509\_VERIFY\_PARAM\_set1\_ip：检查条件或比较数据并返回判断结果；调用 strlen、CRYPTO\_memdup、CRYPTO\_free，使用字符串 "crypto/x509/x509\_vpm.c"，并访问全局量 LAB\_001606f6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x160704](0x160704.c) | `X509_VERIFY_PARAM_inherit` | 实现 X509\_VERIFY\_PARAM\_inherit：检查条件或比较数据并返回判断结果；调用 X509\_VERIFY\_PARAM\_set1\_policies、OPENSSL\_sk\_pop\_free、OPENSSL\_sk\_deep\_copy、X509\_VERIFY\_PARAM\_set1\_email、X509\_VERIFY\_PARAM\_set1\_ip，操作全局量 LAB\_001601f8\_1、LAB\_00160208\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1608f4](0x1608f4.c) | `X509_VERIFY_PARAM_set1` | 实现 X509\_VERIFY\_PARAM\_set1：检查条件或比较数据并返回判断结果；调用 X509\_VERIFY\_PARAM\_inherit，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160908](0x160908.c) | `X509_VERIFY_PARAM_set1_ip_asc` | 实现 X509\_VERIFY\_PARAM\_set1\_ip\_asc：检查条件或比较数据并返回判断结果；调用 FUN\_00170f58、X509\_VERIFY\_PARAM\_set1\_ip，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x160928](0x160928.c) | `X509_VERIFY_PARAM_get_depth` | 实现 X509\_VERIFY\_PARAM\_get\_depth：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16092c](0x16092c.c) | `X509_VERIFY_PARAM_get_auth_level` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x160930](0x160930.c) | `X509_VERIFY_PARAM_get0_name` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x160934](0x160934.c) | `X509_VERIFY_PARAM_add0_table` | 实现 X509\_VERIFY\_PARAM\_add0\_table：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_new、OPENSSL\_sk\_push、OPENSSL\_sk\_find、OPENSSL\_sk\_delete、X509\_VERIFY\_PARAM\_free，操作全局量 DAT\_001df5a4、DAT\_00160219，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160998](0x160998.c) | `X509_VERIFY_PARAM_get_count` | 实现 X509\_VERIFY\_PARAM\_get\_count：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_num，操作全局量 DAT\_001df5a4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1609b4](0x1609b4.c) | `X509_VERIFY_PARAM_get0` | 实现 X509\_VERIFY\_PARAM\_get0：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_value，操作全局量 DAT\_001d53f0、DAT\_001df5a4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1609d8](0x1609d8.c) | `X509_VERIFY_PARAM_lookup` | 实现 X509\_VERIFY\_PARAM\_lookup：查询、读取或获取所需数据；调用 OPENSSL\_sk\_find、OBJ\_bsearch\_、OPENSSL\_sk\_value，操作全局量 DAT\_001df5a4、DAT\_001d53f0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160a20](0x160a20.c) | `X509_VERIFY_PARAM_table_cleanup` | 实现 X509\_VERIFY\_PARAM\_table\_cleanup：清理、释放相关资源或注销对象；调用 OPENSSL\_sk\_pop\_free，操作全局量 DAT\_001df5a4。 | 已确认（静态）、重点复核 | — |
| [0x160a48](0x160a48.c) | `X509_CRL_set_version` | 实现 X509\_CRL\_set\_version：设置、写入或发送数据；调用 ASN1\_INTEGER\_new、ASN1\_INTEGER\_set，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160a78](0x160a78.c) | `X509_CRL_set_issuer_name` | 实现 X509\_CRL\_set\_issuer\_name：设置、写入或发送数据；调用 X509\_NAME\_set，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160a84](0x160a84.c) | `X509_CRL_set1_lastUpdate` | 实现 X509\_CRL\_set1\_lastUpdate：设置、写入或发送数据；调用 ASN1\_STRING\_dup、ASN1\_TIME\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160a90](0x160a90.c) | `X509_CRL_set1_nextUpdate` | 实现 X509\_CRL\_set1\_nextUpdate：设置、写入或发送数据；调用 ASN1\_STRING\_dup、ASN1\_TIME\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160a9c](0x160a9c.c) | `X509_CRL_sort` | 实现 X509\_CRL\_sort：复制、移动或整理数据；调用 OPENSSL\_sk\_sort、OPENSSL\_sk\_num、OPENSSL\_sk\_value，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160ac8](0x160ac8.c) | `X509_CRL_up_ref` | 实现 X509\_CRL\_up\_ref：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160ae4](0x160ae4.c) | `X509_CRL_get_version` | 将调用转交给 ASN1\_INTEGER\_get。 | 已注释 | — |
| [0x160aec](0x160aec.c) | `X509_CRL_get0_lastUpdate` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x160af0](0x160af0.c) | `X509_CRL_get0_nextUpdate` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x160af4](0x160af4.c) | `X509_CRL_get_lastUpdate` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x160af8](0x160af8.c) | `X509_CRL_get_nextUpdate` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x160afc](0x160afc.c) | `X509_CRL_get_issuer` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x160b00](0x160b00.c) | `X509_CRL_get0_extensions` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x160b04](0x160b04.c) | `X509_CRL_get_REVOKED` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x160b08](0x160b08.c) | `X509_CRL_get0_signature` | 实现 X509\_CRL\_get0\_signature：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x160b18](0x160b18.c) | `X509_CRL_get_signature_nid` | 将调用转交给 OBJ\_obj2nid。 | 已注释 | — |
| [0x160b20](0x160b20.c) | `X509_REVOKED_get0_revocationDate` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x160b24](0x160b24.c) | `X509_REVOKED_set_revocationDate` | 实现 X509\_REVOKED\_set\_revocationDate：设置、写入或发送数据；调用 ASN1\_STRING\_dup、ASN1\_TIME\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160b4c](0x160b4c.c) | `X509_REVOKED_get0_serialNumber` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x160b50](0x160b50.c) | `X509_REVOKED_set_serialNumber` | 实现 X509\_REVOKED\_set\_serialNumber：设置、写入或发送数据；调用 ASN1\_STRING\_copy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160b60](0x160b60.c) | `X509_REVOKED_get0_extensions` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x160b64](0x160b64.c) | `i2d_re_X509_CRL_tbs` | 实现 i2d\_re\_X509\_CRL\_tbs：处理相关业务逻辑；调用 i2d\_X509\_CRL\_INFO。 | 已确认（静态）、重点复核 | — |
| [0x160b6c](0x160b6c.c) | `X509_NAME_entry_count` | 实现 X509\_NAME\_entry\_count：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_num，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160b78](0x160b78.c) | `X509_NAME_get_index_by_OBJ` | 实现 X509\_NAME\_get\_index\_by\_OBJ：查询、读取或获取所需数据；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、OBJ\_cmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160bbc](0x160bbc.c) | `X509_NAME_get_index_by_NID` | 实现 X509\_NAME\_get\_index\_by\_NID：查询、读取或获取所需数据；调用 OBJ\_nid2obj、X509\_NAME\_get\_index\_by\_OBJ，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160be0](0x160be0.c) | `X509_NAME_get_entry` | 实现 X509\_NAME\_get\_entry：查询、读取或获取所需数据；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160c10](0x160c10.c) | `X509_NAME_delete_entry` | 实现 X509\_NAME\_delete\_entry：清理、释放相关资源或注销对象；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_delete、OPENSSL\_sk\_value，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x160c9c](0x160c9c.c) | `X509_NAME_add_entry` | 实现 X509\_NAME\_add\_entry：设置、写入或发送数据；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_NAME\_ENTRY\_dup、OPENSSL\_sk\_insert、ERR\_put\_error，使用字符串 "crypto/x509/x509name.c"，并访问全局量 LAB\_00160d40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x160d90](0x160d90.c) | `X509_NAME_ENTRY_set_object` | 实现 X509\_NAME\_ENTRY\_set\_object：设置、写入或发送数据；调用 ERR\_put\_error、ASN1\_OBJECT\_free、OBJ\_dup，使用字符串 "crypto/x509/x509name.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160dd8](0x160dd8.c) | `X509_NAME_ENTRY_set_data` | 实现 X509\_NAME\_ENTRY\_set\_data：设置、写入或发送数据；调用 OBJ\_obj2nid、ASN1\_STRING\_set\_by\_NID、strlen、ASN1\_STRING\_set、ASN1\_PRINTABLE\_type，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x160e64](0x160e64.c) | `X509_NAME_ENTRY_create_by_OBJ` | 实现 X509\_NAME\_ENTRY\_create\_by\_OBJ：初始化、分配或创建对象并建立所需关联；调用 X509\_NAME\_ENTRY\_new、X509\_NAME\_ENTRY\_set\_object、X509\_NAME\_ENTRY\_set\_data、X509\_NAME\_ENTRY\_free，操作全局量 LAB\_00160ea4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x160ef4](0x160ef4.c) | `X509_NAME_add_entry_by_OBJ` | 实现 X509\_NAME\_add\_entry\_by\_OBJ：设置、写入或发送数据；调用 X509\_NAME\_ENTRY\_create\_by\_OBJ、X509\_NAME\_add\_entry、X509\_NAME\_ENTRY\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x160f24](0x160f24.c) | `X509_NAME_ENTRY_create_by_txt` | 实现 X509\_NAME\_ENTRY\_create\_by\_txt：初始化、分配或创建对象并建立所需关联；调用 OBJ\_txt2obj、ERR\_put\_error、ERR\_add\_error\_data、X509\_NAME\_ENTRY\_create\_by\_OBJ、ASN1\_OBJECT\_free，使用字符串 "crypto/x509/x509name.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x160f88](0x160f88.c) | `X509_NAME_add_entry_by_txt` | 实现 X509\_NAME\_add\_entry\_by\_txt：设置、写入或发送数据；调用 X509\_NAME\_ENTRY\_create\_by\_txt、X509\_NAME\_add\_entry、X509\_NAME\_ENTRY\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x160fb8](0x160fb8.c) | `X509_NAME_ENTRY_create_by_NID` | 实现 X509\_NAME\_ENTRY\_create\_by\_NID：初始化、分配或创建对象并建立所需关联；调用 OBJ\_nid2obj、ERR\_put\_error、X509\_NAME\_ENTRY\_create\_by\_OBJ、ASN1\_OBJECT\_free，使用字符串 "crypto/x509/x509name.c"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x161008](0x161008.c) | `X509_NAME_add_entry_by_NID` | 实现 X509\_NAME\_add\_entry\_by\_NID：设置、写入或发送数据；调用 X509\_NAME\_ENTRY\_create\_by\_NID、X509\_NAME\_add\_entry、X509\_NAME\_ENTRY\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x161038](0x161038.c) | `X509_NAME_ENTRY_get_object` | 实现 X509\_NAME\_ENTRY\_get\_object：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x161040](0x161040.c) | `X509_NAME_ENTRY_get_data` | 实现 X509\_NAME\_ENTRY\_get\_data：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x161048](0x161048.c) | `X509_NAME_get_text_by_OBJ` | 实现 X509\_NAME\_get\_text\_by\_OBJ：查询、读取或获取所需数据；调用 X509\_NAME\_get\_index\_by\_OBJ、X509\_NAME\_get\_entry、X509\_NAME\_ENTRY\_get\_data、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x161098](0x161098.c) | `X509_NAME_get_text_by_NID` | 实现 X509\_NAME\_get\_text\_by\_NID：查询、读取或获取所需数据；调用 OBJ\_nid2obj、X509\_NAME\_get\_text\_by\_OBJ，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1610c0](0x1610c0.c) | `X509_NAME_ENTRY_set` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1610c4](0x1610c4.c) | `X509_REQ_set_version` | 实现 X509\_REQ\_set\_version：设置、写入或发送数据；调用 ASN1\_INTEGER\_set，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1610d4](0x1610d4.c) | `X509_REQ_set_subject_name` | 实现 X509\_REQ\_set\_subject\_name：设置、写入或发送数据；调用 X509\_NAME\_set，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1610e4](0x1610e4.c) | `X509_REQ_set_pubkey` | 实现 X509\_REQ\_set\_pubkey：设置、写入或发送数据；调用 X509\_PUBKEY\_set，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1610f4](0x1610f4.c) | `NETSCAPE_SPKI_set_pubkey` | 实现 NETSCAPE\_SPKI\_set\_pubkey：设置、写入或发送数据；调用 X509\_PUBKEY\_set，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x161104](0x161104.c) | `NETSCAPE_SPKI_get_pubkey` | 实现 NETSCAPE\_SPKI\_get\_pubkey：查询、读取或获取所需数据；调用 X509\_PUBKEY\_get，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x161114](0x161114.c) | `NETSCAPE_SPKI_b64_decode` | 实现 NETSCAPE\_SPKI\_b64\_decode：解析输入并执行相应处理流程；调用 strlen、CRYPTO\_malloc、ERR\_put\_error、EVP\_DecodeBlock、CRYPTO\_free，使用字符串 "crypto/x509/x509spki.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x161198](0x161198.c) | `NETSCAPE_SPKI_b64_encode` | 实现 NETSCAPE\_SPKI\_b64\_encode：转换、编码或序列化数据；调用 i2d\_NETSCAPE\_SPKI、CRYPTO\_malloc、ERR\_put\_error、CRYPTO\_free、EVP\_EncodeBlock，使用字符串 "crypto/x509/x509spki.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x161220](0x161220.c) | `X509_certificate_type` | 实现 X509\_certificate\_type：处理相关业务逻辑；调用 X509\_get0\_pubkey、EVP\_PKEY\_id、X509\_get\_signature\_nid、OBJ\_find\_sigid\_algs，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x161390](0x161390.c) | `X509_verify` | 实现 X509\_verify：检查条件或比较数据并返回判断结果；调用 X509\_ALGOR\_cmp、ASN1\_item\_verify，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1613d0](0x1613d0.c) | `X509_REQ_verify` | 调用 ASN1\_item\_verify 并返回其结果。 | 已注释 | — |
| [0x1613fc](0x1613fc.c) | `NETSCAPE_SPKI_verify` | 调用 ASN1\_item\_verify 并返回其结果。 | 已注释 | — |
| [0x161424](0x161424.c) | `X509_sign` | 实现 X509\_sign：转换、编码或序列化数据；调用 ASN1\_item\_sign，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16145c](0x16145c.c) | `X509_sign_ctx` | 实现 X509\_sign\_ctx：转换、编码或序列化数据；调用 ASN1\_item\_sign\_ctx，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x161490](0x161490.c) | `X509_http_nbio` | 将调用转交给 OCSP\_REQ\_CTX\_nbio\_d2i。 | 已注释 | — |
| [0x1614a4](0x1614a4.c) | `X509_REQ_sign` | 调用 ASN1\_item\_sign 并返回其结果。 | 已注释 | — |
| [0x1614d4](0x1614d4.c) | `X509_REQ_sign_ctx` | 调用 ASN1\_item\_sign\_ctx 并返回其结果。 | 已注释 | — |
| [0x161500](0x161500.c) | `X509_CRL_sign` | 实现 X509\_CRL\_sign：转换、编码或序列化数据；调用 ASN1\_item\_sign，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x161538](0x161538.c) | `X509_CRL_sign_ctx` | 实现 X509\_CRL\_sign\_ctx：转换、编码或序列化数据；调用 ASN1\_item\_sign\_ctx，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x161568](0x161568.c) | `X509_CRL_http_nbio` | 将调用转交给 OCSP\_REQ\_CTX\_nbio\_d2i。 | 已注释 | — |
| [0x16157c](0x16157c.c) | `NETSCAPE_SPKI_sign` | 调用 ASN1\_item\_sign 并返回其结果。 | 已注释 | — |
| [0x1615b0](0x1615b0.c) | `d2i_X509_fp` | 调用 ASN1\_item\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x1615d0](0x1615d0.c) | `i2d_X509_fp` | 调用 ASN1\_item\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x1615f0](0x1615f0.c) | `d2i_X509_bio` | 调用 ASN1\_item\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x161610](0x161610.c) | `i2d_X509_bio` | 调用 ASN1\_item\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x161630](0x161630.c) | `d2i_X509_CRL_fp` | 调用 ASN1\_item\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x161650](0x161650.c) | `i2d_X509_CRL_fp` | 调用 ASN1\_item\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x161670](0x161670.c) | `d2i_X509_CRL_bio` | 调用 ASN1\_item\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x161690](0x161690.c) | `i2d_X509_CRL_bio` | 调用 ASN1\_item\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x1616b0](0x1616b0.c) | `d2i_PKCS7_fp` | 调用 ASN1\_item\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x1616d0](0x1616d0.c) | `i2d_PKCS7_fp` | 调用 ASN1\_item\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x1616f0](0x1616f0.c) | `d2i_PKCS7_bio` | 调用 ASN1\_item\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x161710](0x161710.c) | `i2d_PKCS7_bio` | 调用 ASN1\_item\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x161730](0x161730.c) | `d2i_X509_REQ_fp` | 调用 ASN1\_item\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x161750](0x161750.c) | `i2d_X509_REQ_fp` | 调用 ASN1\_item\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x161770](0x161770.c) | `d2i_X509_REQ_bio` | 调用 ASN1\_item\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x161790](0x161790.c) | `i2d_X509_REQ_bio` | 调用 ASN1\_item\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x1617b0](0x1617b0.c) | `d2i_RSAPrivateKey_fp` | 调用 ASN1\_item\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x1617d0](0x1617d0.c) | `i2d_RSAPrivateKey_fp` | 调用 ASN1\_item\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x1617f0](0x1617f0.c) | `d2i_RSAPublicKey_fp` | 调用 ASN1\_item\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x161810](0x161810.c) | `d2i_RSA_PUBKEY_fp` | 调用 ASN1\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x161838](0x161838.c) | `i2d_RSAPublicKey_fp` | 调用 ASN1\_item\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x161858](0x161858.c) | `i2d_RSA_PUBKEY_fp` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x161878](0x161878.c) | `d2i_RSAPrivateKey_bio` | 调用 ASN1\_item\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x161898](0x161898.c) | `i2d_RSAPrivateKey_bio` | 调用 ASN1\_item\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x1618b8](0x1618b8.c) | `d2i_RSAPublicKey_bio` | 调用 ASN1\_item\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x1618d8](0x1618d8.c) | `d2i_RSA_PUBKEY_bio` | 调用 ASN1\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x161900](0x161900.c) | `i2d_RSAPublicKey_bio` | 调用 ASN1\_item\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x161920](0x161920.c) | `i2d_RSA_PUBKEY_bio` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x161940](0x161940.c) | `d2i_DSAPrivateKey_fp` | 调用 ASN1\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x161968](0x161968.c) | `i2d_DSAPrivateKey_fp` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x161988](0x161988.c) | `d2i_DSA_PUBKEY_fp` | 调用 ASN1\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x1619b0](0x1619b0.c) | `i2d_DSA_PUBKEY_fp` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x1619d0](0x1619d0.c) | `d2i_DSAPrivateKey_bio` | 调用 ASN1\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x1619f8](0x1619f8.c) | `i2d_DSAPrivateKey_bio` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x161a18](0x161a18.c) | `d2i_DSA_PUBKEY_bio` | 调用 ASN1\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x161a40](0x161a40.c) | `i2d_DSA_PUBKEY_bio` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x161a60](0x161a60.c) | `d2i_EC_PUBKEY_fp` | 调用 ASN1\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x161a88](0x161a88.c) | `i2d_EC_PUBKEY_fp` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x161aa8](0x161aa8.c) | `d2i_ECPrivateKey_fp` | 调用 ASN1\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x161ad0](0x161ad0.c) | `i2d_ECPrivateKey_fp` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x161af0](0x161af0.c) | `d2i_EC_PUBKEY_bio` | 调用 ASN1\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x161b18](0x161b18.c) | `i2d_EC_PUBKEY_bio` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x161b38](0x161b38.c) | `d2i_ECPrivateKey_bio` | 调用 ASN1\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x161b60](0x161b60.c) | `i2d_ECPrivateKey_bio` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x161b80](0x161b80.c) | `X509_pubkey_digest` | 实现 X509\_pubkey\_digest：处理相关业务逻辑；调用 X509\_get0\_pubkey\_bitstr、EVP\_Digest，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x161bb0](0x161bb0.c) | `X509_digest` | 实现 X509\_digest：处理相关业务逻辑；调用 EVP\_sha1、ASN1\_item\_digest，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x161c1c](0x161c1c.c) | `X509_CRL_digest` | 实现 X509\_CRL\_digest：处理相关业务逻辑；调用 EVP\_sha1、ASN1\_item\_digest，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x161c88](0x161c88.c) | `X509_REQ_digest` | 调用 ASN1\_item\_digest 并返回其结果。 | 已注释 | — |
| [0x161cb0](0x161cb0.c) | `X509_NAME_digest` | 调用 ASN1\_item\_digest 并返回其结果。 | 已注释 | — |
| [0x161cd8](0x161cd8.c) | `PKCS7_ISSUER_AND_SERIAL_digest` | 调用 ASN1\_item\_digest 并返回其结果。 | 已注释 | — |
| [0x161d00](0x161d00.c) | `d2i_PKCS8_fp` | 调用 ASN1\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x161d28](0x161d28.c) | `i2d_PKCS8_fp` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x161d48](0x161d48.c) | `d2i_PKCS8_bio` | 调用 ASN1\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x161d70](0x161d70.c) | `i2d_PKCS8_bio` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x161d90](0x161d90.c) | `d2i_PKCS8_PRIV_KEY_INFO_fp` | 调用 ASN1\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x161db8](0x161db8.c) | `i2d_PKCS8_PRIV_KEY_INFO_fp` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x161dd8](0x161dd8.c) | `i2d_PKCS8PrivateKeyInfo_fp` | 实现 i2d\_PKCS8PrivateKeyInfo\_fp：处理相关业务逻辑；调用 EVP\_PKEY2PKCS8、i2d\_PKCS8\_PRIV\_KEY\_INFO\_fp、PKCS8\_PRIV\_KEY\_INFO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x161dfc](0x161dfc.c) | `i2d_PrivateKey_fp` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x161e1c](0x161e1c.c) | `d2i_PrivateKey_fp` | 调用 ASN1\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x161e44](0x161e44.c) | `i2d_PUBKEY_fp` | 调用 ASN1\_i2d\_fp 并返回其结果。 | 已注释 | — |
| [0x161e64](0x161e64.c) | `d2i_PUBKEY_fp` | 调用 ASN1\_d2i\_fp 并返回其结果。 | 已注释 | — |
| [0x161e8c](0x161e8c.c) | `d2i_PKCS8_PRIV_KEY_INFO_bio` | 调用 ASN1\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x161eb4](0x161eb4.c) | `i2d_PKCS8_PRIV_KEY_INFO_bio` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x161ed4](0x161ed4.c) | `i2d_PKCS8PrivateKeyInfo_bio` | 实现 i2d\_PKCS8PrivateKeyInfo\_bio：处理相关业务逻辑；调用 EVP\_PKEY2PKCS8、i2d\_PKCS8\_PRIV\_KEY\_INFO\_bio、PKCS8\_PRIV\_KEY\_INFO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x161ef8](0x161ef8.c) | `i2d_PrivateKey_bio` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x161f18](0x161f18.c) | `d2i_PrivateKey_bio` | 调用 ASN1\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x161f40](0x161f40.c) | `i2d_PUBKEY_bio` | 调用 ASN1\_i2d\_bio 并返回其结果。 | 已注释 | — |
| [0x161f60](0x161f60.c) | `d2i_PUBKEY_bio` | 调用 ASN1\_d2i\_bio 并返回其结果。 | 已注释 | — |
| [0x161f88](0x161f88.c) | `d2i_X509_ATTRIBUTE` | 实现 d2i\_X509\_ATTRIBUTE：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x161fa4](0x161fa4.c) | `i2d_X509_ATTRIBUTE` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x161fb8](0x161fb8.c) | `X509_ATTRIBUTE_new` | 实现 X509\_ATTRIBUTE\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x161fcc](0x161fcc.c) | `X509_ATTRIBUTE_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x161fe0](0x161fe0.c) | `X509_ATTRIBUTE_dup` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x161ff8](0x161ff8.c) | `X509_ATTRIBUTE_create` | 实现 X509\_ATTRIBUTE\_create：初始化、分配或创建对象并建立所需关联；调用 X509\_ATTRIBUTE\_new、OBJ\_nid2obj、ASN1\_TYPE\_new、OPENSSL\_sk\_push、X509\_ATTRIBUTE\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1624c0](0x1624c0.c) | `d2i_X509_REVOKED` | 实现 d2i\_X509\_REVOKED：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1624dc](0x1624dc.c) | `i2d_X509_REVOKED` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1624f0](0x1624f0.c) | `X509_REVOKED_new` | 实现 X509\_REVOKED\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x162504](0x162504.c) | `X509_REVOKED_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x162518](0x162518.c) | `X509_REVOKED_dup` | 将调用转交给 ASN1\_item\_dup。 | 已注释 | — |
| [0x162530](0x162530.c) | `d2i_X509_CRL_INFO` | 实现 d2i\_X509\_CRL\_INFO：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16254c](0x16254c.c) | `i2d_X509_CRL_INFO` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x162560](0x162560.c) | `X509_CRL_INFO_new` | 实现 X509\_CRL\_INFO\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x162574](0x162574.c) | `X509_CRL_INFO_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x162588](0x162588.c) | `d2i_X509_CRL` | 实现 d2i\_X509\_CRL：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1625a4](0x1625a4.c) | `i2d_X509_CRL` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1625b8](0x1625b8.c) | `X509_CRL_new` | 实现 X509\_CRL\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1625cc](0x1625cc.c) | `X509_CRL_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1625e0](0x1625e0.c) | `X509_CRL_dup` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x1625f8](0x1625f8.c) | `X509_CRL_add0_revoked` | 实现 X509\_CRL\_add0\_revoked：设置、写入或发送数据；调用 OPENSSL\_sk\_new、OPENSSL\_sk\_push、ERR\_put\_error，使用字符串 "crypto/x509/x\_crl.c"，并访问全局量 LAB\_00162048\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x162644](0x162644.c) | `X509_CRL_verify` | 实现 X509\_CRL\_verify：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x0016264a，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0016264a） 按原厂 ELF（Thumb）反汇编至警告点：0x16264a: 0x152646 ldr r3, \[r3, #0x10\]；0x15264a bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x162650](0x162650.c) | `X509_CRL_get0_by_serial` | 实现 X509\_CRL\_get0\_by\_serial：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x00162660，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00162660） 按原厂 ELF（Thumb）反汇编至警告点：0x162660: 0x152654 ldr r4, \[r3, #0xc\]；0x152658 mov ip, r4；0x152660 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x16266c](0x16266c.c) | `X509_CRL_get0_by_cert` | 实现 X509\_CRL\_get0\_by\_cert：查询、读取或获取所需数据；调用 X509\_get\_serialNumber、X509\_get\_issuer\_name，根据条件分支处理，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0016269e） 按原厂 ELF（Thumb）反汇编至警告点：0x16269e: 0x152694 mov ip, r7；0x15269e bx ip；目标寄存器 ip 经寄存器传递自 r7，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1626a0](0x1626a0.c) | `X509_CRL_set_default_method` | 实现 X509\_CRL\_set\_default\_method：设置、写入或发送数据；操作全局量 DAT\_001dc3b0、DAT\_001dc3ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1626bc](0x1626bc.c) | `X509_CRL_METHOD_new` | 实现 X509\_CRL\_METHOD\_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO\_malloc、ERR\_put\_error，使用字符串 "crypto/x509/x\_crl.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16271c](0x16271c.c) | `X509_CRL_METHOD_free` | 实现 X509\_CRL\_METHOD\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x162738](0x162738.c) | `X509_CRL_set_meth_data` | 将 param\_2 写入 param\_1 偏移 0x80 处的字段。 | 已注释 | — |
| [0x162740](0x162740.c) | `X509_CRL_get_meth_data` | 读取并返回 param\_1 偏移 0x80 处的字段。 | 已注释 | — |
| [0x162748](0x162748.c) | `d2i_X509_EXTENSION` | 实现 d2i\_X509\_EXTENSION：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x162764](0x162764.c) | `i2d_X509_EXTENSION` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x162778](0x162778.c) | `X509_EXTENSION_new` | 实现 X509\_EXTENSION\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16278c](0x16278c.c) | `X509_EXTENSION_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1627a0](0x1627a0.c) | `d2i_X509_EXTENSIONS` | 实现 d2i\_X509\_EXTENSIONS：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1627bc](0x1627bc.c) | `i2d_X509_EXTENSIONS` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1627d0](0x1627d0.c) | `X509_EXTENSION_dup` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x1627e8](0x1627e8.c) | `X509_NAME_ENTRY_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x162874](0x162874.c) | `FUN_00162874` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、ERR\_put\_error、OPENSSL\_sk\_new\_null、BUF\_MEM\_new、OPENSSL\_sk\_free，使用字符串 "crypto/x509/x\_name.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1628f0](0x1628f0.c) | `d2i_X509_NAME_ENTRY` | 实现 d2i\_X509\_NAME\_ENTRY：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16290c](0x16290c.c) | `i2d_X509_NAME_ENTRY` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x162920](0x162920.c) | `X509_NAME_ENTRY_new` | 实现 X509\_NAME\_ENTRY\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x162934](0x162934.c) | `FUN_00162934` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_new\_null、ERR\_put\_error、OPENSSL\_sk\_num、OPENSSL\_sk\_value、OPENSSL\_sk\_push，使用字符串 "crypto/x509/x\_name.c"，并访问全局量 LAB\_001629d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x162c60](0x162c60.c) | `FUN_00162c60` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memcpy、OPENSSL\_sk\_new\_null、OPENSSL\_sk\_num、ASN1\_item\_ex\_i2d、BUF\_MEM\_grow，使用字符串 "crypto/x509/x\_name.c"，并访问全局量 LAB\_00162c6e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x162dac](0x162dac.c) | `X509_NAME_ENTRY_dup` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x162dc4](0x162dc4.c) | `d2i_X509_NAME` | 实现 d2i\_X509\_NAME：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x162de0](0x162de0.c) | `i2d_X509_NAME` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x162df4](0x162df4.c) | `X509_NAME_new` | 实现 X509\_NAME\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x162e08](0x162e08.c) | `X509_NAME_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x162e1c](0x162e1c.c) | `FUN_00162e1c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1\_item\_ex\_d2i、BUF\_MEM\_free、OPENSSL\_sk\_pop\_free、CRYPTO\_free、FUN\_00162874，使用字符串 "crypto/x509/x\_name.c"，并访问全局量 DAT\_001d5624，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x162fa8](0x162fa8.c) | `X509_NAME_dup` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x162fc0](0x162fc0.c) | `X509_NAME_set` | 实现 X509\_NAME\_set：设置、写入或发送数据；调用 X509\_NAME\_dup、X509\_NAME\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x162fe8](0x162fe8.c) | `X509_NAME_print` | 实现 X509\_NAME\_print：输出日志或调试信息；调用 X509\_NAME\_oneline、CRYPTO\_free、FUN\_000a5114、BIO\_write、ERR\_put\_error，使用字符串 "crypto/x509/x\_name.c"，并访问全局量 LAB\_00163010，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1630d8](0x1630d8.c) | `X509_NAME_get0_der` | 实现 X509\_NAME\_get0\_der：查询、读取或获取所需数据；调用 i2d\_X509\_NAME，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163104](0x163104.c) | `FUN_00163104` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP\_PKEY\_new、ERR\_put\_error、OBJ\_obj2nid、EVP\_PKEY\_set\_type、EVP\_PKEY\_free，使用字符串 "crypto/x509/x\_pubkey.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1631f0](0x1631f0.c) | `d2i_X509_PUBKEY` | 实现 d2i\_X509\_PUBKEY：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16320c](0x16320c.c) | `i2d_X509_PUBKEY` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x163220](0x163220.c) | `X509_PUBKEY_new` | 实现 X509\_PUBKEY\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163234](0x163234.c) | `X509_PUBKEY_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x163248](0x163248.c) | `X509_PUBKEY_set` | 实现 X509\_PUBKEY\_set：设置、写入或发送数据；调用 X509\_PUBKEY\_new、ERR\_put\_error、X509\_PUBKEY\_free、EVP\_PKEY\_up\_ref，使用字符串 "crypto/x509/x\_pubkey.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1632d8](0x1632d8.c) | `X509_PUBKEY_get0` | 实现 X509\_PUBKEY\_get0：查询、读取或获取所需数据；调用 FUN\_00163104、ERR\_put\_error、EVP\_PKEY\_free，使用字符串 "crypto/x509/x\_pubkey.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x163328](0x163328.c) | `X509_PUBKEY_get` | 实现 X509\_PUBKEY\_get：查询、读取或获取所需数据；调用 X509\_PUBKEY\_get0、EVP\_PKEY\_up\_ref，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16333c](0x16333c.c) | `d2i_PUBKEY` | 实现 d2i\_PUBKEY：处理相关业务逻辑；调用 d2i\_X509\_PUBKEY、X509\_PUBKEY\_get、X509\_PUBKEY\_free、EVP\_PKEY\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163380](0x163380.c) | `i2d_PUBKEY` | 实现 i2d\_PUBKEY：处理相关业务逻辑；调用 X509\_PUBKEY\_set、i2d\_X509\_PUBKEY、X509\_PUBKEY\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1633bc](0x1633bc.c) | `d2i_RSA_PUBKEY` | 实现 d2i\_RSA\_PUBKEY：处理相关业务逻辑；调用 d2i\_PUBKEY、EVP\_PKEY\_get1\_RSA、EVP\_PKEY\_free、RSA\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163400](0x163400.c) | `i2d_RSA_PUBKEY` | 实现 i2d\_RSA\_PUBKEY：处理相关业务逻辑；调用 EVP\_PKEY\_new、ERR\_put\_error、EVP\_PKEY\_set1\_RSA、i2d\_PUBKEY、EVP\_PKEY\_free，使用字符串 "crypto/x509/x\_pubkey.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16344c](0x16344c.c) | `d2i_DSA_PUBKEY` | 实现 d2i\_DSA\_PUBKEY：处理相关业务逻辑；调用 d2i\_PUBKEY、EVP\_PKEY\_get1\_DSA、EVP\_PKEY\_free、DSA\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163490](0x163490.c) | `i2d_DSA_PUBKEY` | 实现 i2d\_DSA\_PUBKEY：处理相关业务逻辑；调用 EVP\_PKEY\_new、ERR\_put\_error、EVP\_PKEY\_set1\_DSA、i2d\_PUBKEY、EVP\_PKEY\_free，使用字符串 "crypto/x509/x\_pubkey.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1634dc](0x1634dc.c) | `d2i_EC_PUBKEY` | 实现 d2i\_EC\_PUBKEY：处理相关业务逻辑；调用 d2i\_PUBKEY、EVP\_PKEY\_get1\_EC\_KEY、EVP\_PKEY\_free、EC\_KEY\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163520](0x163520.c) | `i2d_EC_PUBKEY` | 实现 i2d\_EC\_PUBKEY：处理相关业务逻辑；调用 EVP\_PKEY\_new、ERR\_put\_error、EVP\_PKEY\_set1\_EC\_KEY、i2d\_PUBKEY、EVP\_PKEY\_free，使用字符串 "crypto/x509/x\_pubkey.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16356c](0x16356c.c) | `X509_PUBKEY_set0_param` | 实现 X509\_PUBKEY\_set0\_param：设置、写入或发送数据；调用 X509\_ALGOR\_set0、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1635ac](0x1635ac.c) | `X509_PUBKEY_get0_param` | 实现 X509\_PUBKEY\_get0\_param：查询、读取或获取所需数据；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1635d0](0x1635d0.c) | `X509_get0_pubkey_bitstr` | 实现 X509\_get0\_pubkey\_bitstr：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1635e0](0x1635e0.c) | `FUN_001635e0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_new\_null，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1635f4](0x1635f4.c) | `d2i_X509_REQ_INFO` | 实现 d2i\_X509\_REQ\_INFO：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163610](0x163610.c) | `i2d_X509_REQ_INFO` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x163624](0x163624.c) | `X509_REQ_INFO_new` | 实现 X509\_REQ\_INFO\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163638](0x163638.c) | `X509_REQ_INFO_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16364c](0x16364c.c) | `d2i_X509_REQ` | 实现 d2i\_X509\_REQ：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163668](0x163668.c) | `i2d_X509_REQ` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16367c](0x16367c.c) | `X509_REQ_new` | 实现 X509\_REQ\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163690](0x163690.c) | `X509_REQ_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1636a4](0x1636a4.c) | `X509_REQ_dup` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x163770](0x163770.c) | `d2i_X509_CINF` | 实现 d2i\_X509\_CINF：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16378c](0x16378c.c) | `i2d_X509_CINF` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1637a0](0x1637a0.c) | `X509_CINF_new` | 实现 X509\_CINF\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1637b4](0x1637b4.c) | `X509_CINF_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1637c8](0x1637c8.c) | `d2i_X509` | 实现 d2i\_X509：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1637e4](0x1637e4.c) | `i2d_X509` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1637f8](0x1637f8.c) | `X509_new` | 实现 X509\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16380c](0x16380c.c) | `X509_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x163820](0x163820.c) | `X509_dup` | 调用 ASN1\_item\_dup 并返回其结果。 | 已注释 | — |
| [0x163838](0x163838.c) | `X509_set_ex_data` | 调用 CRYPTO\_set\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x163840](0x163840.c) | `X509_get_ex_data` | 调用 CRYPTO\_get\_ex\_data 并返回其结果。 | 已注释 | — |
| [0x163848](0x163848.c) | `d2i_X509_AUX` | 实现 d2i\_X509\_AUX：处理相关业务逻辑；调用 d2i\_X509、d2i\_X509\_CERT\_AUX、X509\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1638c0](0x1638c0.c) | `i2d_X509_AUX` | 实现 i2d\_X509\_AUX：处理相关业务逻辑；调用 i2d\_X509、CRYPTO\_malloc、i2d\_X509\_CERT\_AUX、ERR\_put\_error、CRYPTO\_free，使用字符串 "crypto/x509/x\_x509.c"，并访问全局量 LAB\_001639a6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1639d0](0x1639d0.c) | `i2d_re_X509_tbs` | 实现 i2d\_re\_X509\_tbs：处理相关业务逻辑；调用 i2d\_X509\_CINF。 | 已确认（静态）、重点复核 | — |
| [0x1639d8](0x1639d8.c) | `X509_get0_signature` | 实现 X509\_get0\_signature：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1639e8](0x1639e8.c) | `X509_get_signature_nid` | 将调用转交给 OBJ\_obj2nid。 | 已注释 | — |
| [0x1639f0](0x1639f0.c) | `d2i_X509_CERT_AUX` | 实现 d2i\_X509\_CERT\_AUX：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163a0c](0x163a0c.c) | `i2d_X509_CERT_AUX` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x163a20](0x163a20.c) | `X509_CERT_AUX_new` | 实现 X509\_CERT\_AUX\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163a34](0x163a34.c) | `X509_CERT_AUX_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x163a48](0x163a48.c) | `X509_trusted` | 返回表达式 \*(int \*)(param\_1 + 0xc4) != 0 的值。 | 已注释 | — |
| [0x163a54](0x163a54.c) | `X509_alias_set1` | 实现 X509\_alias\_set1：设置、写入或发送数据；调用 X509\_CERT\_AUX\_new、ASN1\_UTF8STRING\_new、ASN1\_STRING\_set、ASN1\_UTF8STRING\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163ab4](0x163ab4.c) | `X509_keyid_set1` | 实现 X509\_keyid\_set1：设置、写入或发送数据；调用 X509\_CERT\_AUX\_new、ASN1\_OCTET\_STRING\_new、ASN1\_STRING\_set、ASN1\_OCTET\_STRING\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163b14](0x163b14.c) | `X509_alias_get0` | 实现 X509\_alias\_get0：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163b28](0x163b28.c) | `X509_keyid_get0` | 实现 X509\_keyid\_get0：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163b3c](0x163b3c.c) | `X509_add1_trust_object` | 实现 X509\_add1\_trust\_object：设置、写入或发送数据；调用 OBJ\_dup、X509\_CERT\_AUX\_new、OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push、ASN1\_OBJECT\_free，操作全局量 LAB\_00163b64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163b94](0x163b94.c) | `X509_add1_reject_object` | 实现 X509\_add1\_reject\_object：设置、写入或发送数据；调用 OBJ\_dup、ASN1\_OBJECT\_free、X509\_CERT\_AUX\_new、OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push，操作全局量 LAB\_00163bc2，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163bdc](0x163bdc.c) | `X509_trust_clear` | 实现 X509\_trust\_clear：清理、释放相关资源或注销对象；调用 OPENSSL\_sk\_pop\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x163c08](0x163c08.c) | `X509_reject_clear` | 实现 X509\_reject\_clear：清理、释放相关资源或注销对象；调用 OPENSSL\_sk\_pop\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x163c34](0x163c34.c) | `X509_get0_trust_objects` | 实现 X509\_get0\_trust\_objects：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163c40](0x163c40.c) | `X509_get0_reject_objects` | 实现 X509\_get0\_reject\_objects：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x163c90](0x163c90.c) | `FUN_00163c90` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_THREAD\_write\_lock、CRYPTO\_malloc、ERR\_put\_error、X509\_get\_ext\_d2i、OPENSSL\_sk\_num，使用字符串 "crypto/x509v3/pcy\_cache.c"，并访问全局量 LAB\_00163cb6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x163f2c](0x163f2c.c) | `FUN_00163f2c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_find、OPENSSL\_sk\_value，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x163f4c](0x163f4c.c) | `FUN_00163f4c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASN1\_OBJECT\_free、OPENSSL\_sk\_pop\_free、CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x163f9c](0x163f9c.c) | `FUN_00163f9c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ\_dup、CRYPTO\_zalloc、OPENSSL\_sk\_new\_null、CRYPTO\_free、ASN1\_OBJECT\_free，使用字符串 "crypto/x509v3/pcy\_data.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16403c](0x16403c.c) | `X509_policy_tree_level_count` | 实现 X509\_policy\_tree\_level\_count：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x164044](0x164044.c) | `X509_policy_tree_get0_level` | 实现 X509\_policy\_tree\_get0\_level：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x164060](0x164060.c) | `X509_policy_tree_get0_policies` | 实现 X509\_policy\_tree\_get0\_policies：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x164068](0x164068.c) | `X509_policy_tree_get0_user_policies` | 实现 X509\_policy\_tree\_get0\_user\_policies：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x164078](0x164078.c) | `X509_policy_level_node_count` | 实现 X509\_policy\_level\_node\_count：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_num，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x164094](0x164094.c) | `X509_policy_level_get0_node` | 实现 X509\_policy\_level\_get0\_node：查询、读取或获取所需数据；调用 OPENSSL\_sk\_value，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1640a8](0x1640a8.c) | `X509_policy_node_get0_policy` | 实现 X509\_policy\_node\_get0\_policy：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |

<a id="range-5000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x1640b0](0x1640b0.c) | `X509_policy_node_get0_qualifiers` | 实现 X509\_policy\_node\_get0\_qualifiers：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1640b8](0x1640b8.c) | `X509_policy_node_get0_parent` | 实现 X509\_policy\_node\_get0\_parent：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1640c0](0x1640c0.c) | `FUN_001640c0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、OBJ\_obj2nid、FUN\_00163f2c、FUN\_00163f9c，操作全局量 LAB\_0016417c、LAB\_001641a4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1641c4](0x1641c4.c) | `FUN_001641c4` | 将调用转交给 OPENSSL\_sk\_new。 | 已注释 | — |
| [0x1641d0](0x1641d0.c) | `FUN_001641d0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_find、OPENSSL\_sk\_value。 | 已确认（静态）、重点复核 | — |
| [0x1641f0](0x1641f0.c) | `FUN_001641f0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、OBJ\_cmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x164238](0x164238.c) | `FUN_00164238` | 将调用转交给 CRYPTO\_free。 | 已注释 | — |
| [0x164248](0x164248.c) | `FUN_00164248` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_zalloc、ERR\_put\_error、OPENSSL\_sk\_new\_null、OPENSSL\_sk\_push、OBJ\_obj2nid，使用字符串 "crypto/x509v3/pcy\_node.c"，并访问全局量 LAB\_00164290，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x164338](0x164338.c) | `FUN_00164338` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ\_cmp、OPENSSL\_sk\_num、OPENSSL\_sk\_value，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1643a0](0x1643a0.c) | `X509_policy_tree_free` | 实现 X509\_policy\_tree\_free：清理、释放相关资源或注销对象；调用 OPENSSL\_sk\_free、OPENSSL\_sk\_pop\_free、X509\_free、FUN\_00164238、CRYPTO\_free，操作全局量 LAB\_00164384\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16443c](0x16443c.c) | `X509_policy_check` | 实现 X509\_policy\_check：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_num、CRYPTO\_zalloc、ERR\_put\_error、CRYPTO\_free、OBJ\_nid2obj，使用字符串 "crypto/x509v3/pcy\_tree.c"，并访问全局量 LAB\_00164710，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x164c80](0x164c80.c) | `IPAddressFamily_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x164cb8](0x164cb8.c) | `FUN_00164cb8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，操作全局量 LAB\_00164cd2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x164d1c](0x164d1c.c) | `FUN_00164d1c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00164cb8、BIO\_puts、BIO\_printf，使用字符串 "%x%s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x164f60](0x164f60.c) | `FUN_00164f60` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 LAB\_00165100，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x165150](0x165150.c) | `FUN_00165150` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset、memcmp，操作全局量 LAB\_00165170，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1652d0](0x1652d0.c) | `FUN_001652d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset、memcmp，操作全局量 LAB\_001652f0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x165450](0x165450.c) | `FUN_00165450` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1655a0](0x1655a0.c) | `FUN_001655a0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、FUN\_00165450、memset、memcpy，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1657a0](0x1657a0.c) | `d2i_IPAddressRange` | 实现 d2i\_IPAddressRange：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1657bc](0x1657bc.c) | `i2d_IPAddressRange` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1657d0](0x1657d0.c) | `IPAddressRange_new` | 实现 IPAddressRange\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1657e4](0x1657e4.c) | `IPAddressRange_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1657f8](0x1657f8.c) | `d2i_IPAddressOrRange` | 实现 d2i\_IPAddressOrRange：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x165814](0x165814.c) | `i2d_IPAddressOrRange` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x165828](0x165828.c) | `IPAddressOrRange_new` | 实现 IPAddressOrRange\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16583c](0x16583c.c) | `IPAddressOrRange_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x165850](0x165850.c) | `FUN_00165850` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 IPAddressOrRange\_new、ASN1\_BIT\_STRING\_new、ASN1\_BIT\_STRING\_set、IPAddressOrRange\_free，操作全局量 LAB\_001658ce，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1658dc](0x1658dc.c) | `FUN_001658dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 IPAddressOrRange\_new、IPAddressRange\_new、ASN1\_BIT\_STRING\_new、ASN1\_BIT\_STRING\_set、IPAddressOrRange\_free，操作全局量 LAB\_00165a10、LAB\_00165b2a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x165c08](0x165c08.c) | `d2i_IPAddressChoice` | 实现 d2i\_IPAddressChoice：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x165c24](0x165c24.c) | `i2d_IPAddressChoice` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x165c38](0x165c38.c) | `IPAddressChoice_new` | 实现 IPAddressChoice\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x165c4c](0x165c4c.c) | `IPAddressChoice_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x165c60](0x165c60.c) | `d2i_IPAddressFamily` | 实现 d2i\_IPAddressFamily：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x165c7c](0x165c7c.c) | `i2d_IPAddressFamily` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x165c90](0x165c90.c) | `IPAddressFamily_new` | 实现 IPAddressFamily\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x165ca4](0x165ca4.c) | `FUN_00165ca4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、memcmp、IPAddressFamily\_new、IPAddressChoice\_new，操作全局量 LAB\_00165d22，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x165d58](0x165d58.c) | `X509v3_addr_get_afi` | 实现 X509v3\_addr\_get\_afi：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x165d74](0x165d74.c) | `FUN_00165d74` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509v3\_addr\_get\_afi、BIO\_printf、BIO\_puts，使用字符串 "%\*sIPv4"，并访问全局量 LAB\_00165e0c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x166004](0x166004.c) | `X509v3_addr_add_inherit` | 实现 X509v3\_addr\_add\_inherit：设置、写入或发送数据；调用 FUN\_00165ca4、ASN1\_NULL\_new，操作全局量 LAB\_0016602e，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x166044](0x166044.c) | `X509v3_addr_add_prefix` | 实现 X509v3\_addr\_add\_prefix：设置、写入或发送数据；调用 FUN\_00165ca4、OPENSSL\_sk\_new\_null、OPENSSL\_sk\_set\_cmp\_func、FUN\_00165850、OPENSSL\_sk\_push，操作全局量 LAB\_00166080，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1660d4](0x1660d4.c) | `X509v3_addr_add_range` | 实现 X509v3\_addr\_add\_range：设置、写入或发送数据；调用 FUN\_00165ca4、OPENSSL\_sk\_new\_null、OPENSSL\_sk\_set\_cmp\_func、FUN\_00164f60、FUN\_001658dc，操作全局量 LAB\_0016611a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16619c](0x16619c.c) | `X509v3_addr_get_range` | 实现 X509v3\_addr\_get\_range：查询、读取或获取所需数据；调用 FUN\_00165450，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1661e8](0x1661e8.c) | `X509v3_addr_is_canonical` | 实现 X509v3\_addr\_is\_canonical：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、memcmp、X509v3\_addr\_get\_afi、FUN\_00165450，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1668dc](0x1668dc.c) | `X509v3_addr_canonize` | 实现 X509v3\_addr\_canonize：处理相关业务逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_set\_cmp\_func、OPENSSL\_sk\_sort、X509v3\_addr\_is\_canonical、OPENSSL\_sk\_value，操作全局量 LAB\_00164c94\_1、LAB\_00166bc2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1672a4](0x1672a4.c) | `X509v3_addr_inherits` | 实现 X509v3\_addr\_inherits：处理相关业务逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1672d8](0x1672d8.c) | `X509v3_addr_subset` | 实现 X509v3\_addr\_subset：处理相关业务逻辑；调用 X509v3\_addr\_inherits、OPENSSL\_sk\_set\_cmp\_func、OPENSSL\_sk\_num、OPENSSL\_sk\_value、OPENSSL\_sk\_find，操作全局量 LAB\_00164c94\_1，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x167380](0x167380.c) | `X509v3_addr_validate_path` | 实现 X509v3\_addr\_validate\_path：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509v3\_addr\_is\_canonical、OPENSSL\_sk\_set\_cmp\_func、OPENSSL\_sk\_dup，使用字符串 "crypto/x509v3/v3\_addr.c"，并访问全局量 LAB\_00166776，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1673bc](0x1673bc.c) | `X509v3_addr_validate_resource_set` | 实现 X509v3\_addr\_validate\_resource\_set：检查条件或比较数据并返回判断结果；调用 block、OPENSSL\_sk\_num、X509v3\_addr\_inherits、OPENSSL\_sk\_value、X509v3\_addr\_is\_canonical，使用字符串 "crypto/x509v3/v3\_addr.c"，并访问全局量 LAB\_00166776，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1673fc](0x1673fc.c) | `PROFESSION_INFO_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x167410](0x167410.c) | `ADMISSIONS_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x167888](0x167888.c) | `d2i_NAMING_AUTHORITY` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x1678a4](0x1678a4.c) | `i2d_NAMING_AUTHORITY` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0x1678b8](0x1678b8.c) | `NAMING_AUTHORITY_new` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x1678cc](0x1678cc.c) | `NAMING_AUTHORITY_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1678e0](0x1678e0.c) | `d2i_PROFESSION_INFO` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x1678fc](0x1678fc.c) | `i2d_PROFESSION_INFO` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0x167910](0x167910.c) | `PROFESSION_INFO_new` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x167924](0x167924.c) | `d2i_ADMISSIONS` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x167940](0x167940.c) | `i2d_ADMISSIONS` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0x167954](0x167954.c) | `ADMISSIONS_new` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x167968](0x167968.c) | `d2i_ADMISSION_SYNTAX` | 将调用转交给 ASN1\_item\_d2i。 | 已注释 | — |
| [0x167984](0x167984.c) | `i2d_ADMISSION_SYNTAX` | 将调用转交给 ASN1\_item\_i2d。 | 已注释 | — |
| [0x167998](0x167998.c) | `ADMISSION_SYNTAX_new` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x1679ac](0x1679ac.c) | `ADMISSION_SYNTAX_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x1679c0](0x1679c0.c) | `NAMING_AUTHORITY_get0_authorityId` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x1679c4](0x1679c4.c) | `NAMING_AUTHORITY_set0_authorityId` | 实现 NAMING\_AUTHORITY\_set0\_authorityId：设置、写入或发送数据；调用 ASN1\_OBJECT\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1679d4](0x1679d4.c) | `NAMING_AUTHORITY_get0_authorityURL` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x1679d8](0x1679d8.c) | `NAMING_AUTHORITY_set0_authorityURL` | 实现 NAMING\_AUTHORITY\_set0\_authorityURL：设置、写入或发送数据；调用 ASN1\_IA5STRING\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1679e8](0x1679e8.c) | `NAMING_AUTHORITY_get0_authorityText` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1679ec](0x1679ec.c) | `NAMING_AUTHORITY_set0_authorityText` | 实现 NAMING\_AUTHORITY\_set0\_authorityText：设置、写入或发送数据；调用 ASN1\_IA5STRING\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1679fc](0x1679fc.c) | `ADMISSION_SYNTAX_get0_admissionAuthority` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x167a00](0x167a00.c) | `ADMISSION_SYNTAX_set0_admissionAuthority` | 实现 ADMISSION\_SYNTAX\_set0\_admissionAuthority：设置、写入或发送数据；调用 GENERAL\_NAME\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x167a10](0x167a10.c) | `ADMISSION_SYNTAX_get0_contentsOfAdmissions` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x167a14](0x167a14.c) | `ADMISSION_SYNTAX_set0_contentsOfAdmissions` | 实现 ADMISSION\_SYNTAX\_set0\_contentsOfAdmissions：设置、写入或发送数据；调用 OPENSSL\_sk\_pop\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x167a34](0x167a34.c) | `ADMISSIONS_get0_admissionAuthority` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x167a38](0x167a38.c) | `ADMISSIONS_set0_admissionAuthority` | 实现 ADMISSIONS\_set0\_admissionAuthority：设置、写入或发送数据；调用 GENERAL\_NAME\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x167a48](0x167a48.c) | `ADMISSIONS_get0_namingAuthority` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x167a4c](0x167a4c.c) | `ADMISSIONS_set0_namingAuthority` | 实现 ADMISSIONS\_set0\_namingAuthority：设置、写入或发送数据；调用 NAMING\_AUTHORITY\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x167a5c](0x167a5c.c) | `ADMISSIONS_get0_professionInfos` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x167a60](0x167a60.c) | `ADMISSIONS_set0_professionInfos` | 实现 ADMISSIONS\_set0\_professionInfos：设置、写入或发送数据；调用 OPENSSL\_sk\_pop\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x167a80](0x167a80.c) | `PROFESSION_INFO_get0_addProfessionInfo` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x167a84](0x167a84.c) | `PROFESSION_INFO_set0_addProfessionInfo` | 实现 PROFESSION\_INFO\_set0\_addProfessionInfo：设置、写入或发送数据；调用 ASN1\_OCTET\_STRING\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x167a94](0x167a94.c) | `PROFESSION_INFO_get0_namingAuthority` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x167a98](0x167a98.c) | `PROFESSION_INFO_set0_namingAuthority` | 实现 PROFESSION\_INFO\_set0\_namingAuthority：设置、写入或发送数据；调用 NAMING\_AUTHORITY\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x167aa8](0x167aa8.c) | `PROFESSION_INFO_get0_professionItems` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x167aac](0x167aac.c) | `PROFESSION_INFO_set0_professionItems` | 实现 PROFESSION\_INFO\_set0\_professionItems：设置、写入或发送数据；调用 OPENSSL\_sk\_pop\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x167acc](0x167acc.c) | `PROFESSION_INFO_get0_professionOIDs` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x167ad0](0x167ad0.c) | `PROFESSION_INFO_set0_professionOIDs` | 实现 PROFESSION\_INFO\_set0\_professionOIDs：设置、写入或发送数据；调用 OPENSSL\_sk\_pop\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x167af0](0x167af0.c) | `PROFESSION_INFO_get0_registrationNumber` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x167af4](0x167af4.c) | `PROFESSION_INFO_set0_registrationNumber` | 实现 PROFESSION\_INFO\_set0\_registrationNumber：设置、写入或发送数据；调用 ASN1\_PRINTABLESTRING\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x167b04](0x167b04.c) | `FUN_00167b04` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、strcmp、ERR\_put\_error、ERR\_add\_error\_data，使用字符串 "keyid"，并访问全局量 LAB\_00167c1a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x167ddc](0x167ddc.c) | `d2i_AUTHORITY_KEYID` | 实现 d2i\_AUTHORITY\_KEYID：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x167df8](0x167df8.c) | `i2d_AUTHORITY_KEYID` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x167e0c](0x167e0c.c) | `AUTHORITY_KEYID_new` | 实现 AUTHORITY\_KEYID\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x167e20](0x167e20.c) | `AUTHORITY_KEYID_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x167e34](0x167e34.c) | `FUN_00167e34` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、X509\_REQ\_get\_subject\_name、X509\_NAME\_get\_index\_by\_NID、X509\_NAME\_get\_entry、X509\_NAME\_ENTRY\_get\_data，使用字符串 "crypto/x509v3/v3\_alt.c"，并访问全局量 LAB\_00167f4a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x167f8c](0x167f8c.c) | `i2v_GENERAL_NAME` | 实现 i2v\_GENERAL\_NAME：处理相关业务逻辑；调用 X509V3\_add\_value、X509V3\_add\_value\_uchar、X509\_NAME\_oneline、BIO\_snprintf、strcat，使用字符串 "othername"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x168174](0x168174.c) | `i2v_GENERAL_NAMES` | 实现 i2v\_GENERAL\_NAMES：处理相关业务逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、i2v\_GENERAL\_NAME、OPENSSL\_sk\_new\_null，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1681b4](0x1681b4.c) | `GENERAL_NAME_print` | 实现 GENERAL\_NAME\_print：输出日志或调试信息；调用 BIO\_printf、X509\_NAME\_print\_ex、BIO\_puts、i2a\_ASN1\_OBJECT，使用字符串 "othername:&lt;unsupported&gt;"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1682fc](0x1682fc.c) | `a2i_GENERAL_NAME` | 实现 a2i\_GENERAL\_NAME：处理相关业务逻辑；调用 ERR\_put\_error、GENERAL\_NAME\_new、strchr、OTHERNAME\_new、ASN1\_TYPE\_free，使用字符串 "crypto/x509v3/v3\_alt.c"，并访问全局量 LAB\_00168352，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x168594](0x168594.c) | `v2i_GENERAL_NAME_ex` | 实现 v2i\_GENERAL\_NAME\_ex：处理相关业务逻辑；调用 ERR\_put\_error、FUN\_00170ba8、ERR\_add\_error\_data、a2i\_GENERAL\_NAME，使用字符串 "crypto/x509v3/v3\_alt.c"，并访问全局量 DAT\_001b3670，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x168694](0x168694.c) | `v2i_GENERAL_NAME` | 调用 v2i\_GENERAL\_NAME\_ex 并返回其结果。 | 已注释 | — |
| [0x1686b0](0x1686b0.c) | `FUN_001686b0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_new\_reserve、ERR\_put\_error、OPENSSL\_sk\_free、OPENSSL\_sk\_value，使用字符串 "crypto/x509v3/v3\_alt.c"，并访问全局量 LAB\_001687e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x168860](0x168860.c) | `FUN_00168860` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_new\_reserve、ERR\_put\_error、OPENSSL\_sk\_free、OPENSSL\_sk\_value，使用字符串 "crypto/x509v3/v3\_alt.c"，并访问全局量 LAB\_0016890e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16896c](0x16896c.c) | `v2i_GENERAL_NAMES` | 实现 v2i\_GENERAL\_NAMES：处理相关业务逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_new\_reserve、ERR\_put\_error、OPENSSL\_sk\_free、OPENSSL\_sk\_value，使用字符串 "crypto/x509v3/v3\_alt.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x168a60](0x168a60.c) | `FUN_00168a60` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、i2s\_ASN1\_INTEGER、BIO\_printf、CRYPTO\_free，使用字符串 "%\*s%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x168c20](0x168c20.c) | `FUN_00168c20` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、ASN1\_INTEGER\_cmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x168cbc](0x168cbc.c) | `FUN_00168cbc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、ASN1\_INTEGER\_cmp、ASN1\_INTEGER\_free、BN\_free，使用字符串 "crypto/x509v3/v3\_asid.c"，并访问全局量 LAB\_00168d68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x168de4](0x168de4.c) | `d2i_ASRange` | 实现 d2i\_ASRange：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x168e00](0x168e00.c) | `i2d_ASRange` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x168e14](0x168e14.c) | `ASRange_new` | 实现 ASRange\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x168e28](0x168e28.c) | `ASRange_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x168e3c](0x168e3c.c) | `d2i_ASIdOrRange` | 实现 d2i\_ASIdOrRange：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x168e58](0x168e58.c) | `i2d_ASIdOrRange` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x168e6c](0x168e6c.c) | `ASIdOrRange_new` | 实现 ASIdOrRange\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x168e80](0x168e80.c) | `ASIdOrRange_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x168e94](0x168e94.c) | `FUN_00168e94` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_sort、OPENSSL\_sk\_num、OPENSSL\_sk\_value、ASN1\_INTEGER\_cmp、ERR\_put\_error，使用字符串 "crypto/x509v3/v3\_asid.c"，并访问全局量 LAB\_00168fd4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1690ac](0x1690ac.c) | `d2i_ASIdentifierChoice` | 实现 d2i\_ASIdentifierChoice：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1690c8](0x1690c8.c) | `i2d_ASIdentifierChoice` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x1690dc](0x1690dc.c) | `ASIdentifierChoice_new` | 实现 ASIdentifierChoice\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1690f0](0x1690f0.c) | `ASIdentifierChoice_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x169104](0x169104.c) | `d2i_ASIdentifiers` | 实现 d2i\_ASIdentifiers：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x169120](0x169120.c) | `i2d_ASIdentifiers` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x169134](0x169134.c) | `ASIdentifiers_new` | 实现 ASIdentifiers\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x169148](0x169148.c) | `ASIdentifiers_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16915c](0x16915c.c) | `X509v3_asid_add_inherit` | 实现 X509v3\_asid\_add\_inherit：设置、写入或发送数据；调用 ASIdentifierChoice\_new、ASN1\_NULL\_new，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1691a4](0x1691a4.c) | `X509v3_asid_add_id_or_range` | 实现 X509v3\_asid\_add\_id\_or\_range：设置、写入或发送数据；调用 ASIdentifierChoice\_new、OPENSSL\_sk\_new、ASIdOrRange\_new、ASRange\_new、ASN1\_INTEGER\_free，操作全局量 LAB\_0016920a、LAB\_001691be，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x169248](0x169248.c) | `X509v3_asid_is_canonical` | 实现 X509v3\_asid\_is\_canonical：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_num、FUN\_00168cbc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1695b4](0x1695b4.c) | `X509v3_asid_canonize` | 实现 X509v3\_asid\_canonize：处理相关业务逻辑；调用 OPENSSL\_sk\_num、FUN\_00168e94、ERR\_put\_error，使用字符串 "crypto/x509v3/v3\_asid.c"，并访问全局量 LAB\_001695ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16998c](0x16998c.c) | `X509v3_asid_inherits` | 实现 X509v3\_asid\_inherits：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1699ac](0x1699ac.c) | `X509v3_asid_subset` | 实现 X509v3\_asid\_subset：处理相关业务逻辑；调用 X509v3\_asid\_inherits、FUN\_00168c20，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1699f8](0x1699f8.c) | `X509v3_asid_validate_path` | 实现 X509v3\_asid\_validate\_path：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509v3\_asid\_is\_canonical、FUN\_00168c20，操作全局量 LAB\_00169518、LAB\_00169366，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x001693ca） 警告地址 0x1693ca 不在本函数范围 \[0x1699f8, 0x169a30) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x169a30](0x169a30.c) | `X509v3_asid_validate_resource_set` | 实现 X509v3\_asid\_validate\_resource\_set：检查条件或比较数据并返回判断结果；调用 block、OPENSSL\_sk\_num、X509v3\_asid\_inherits、OPENSSL\_sk\_value、X509v3\_asid\_is\_canonical，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x169a6c](0x169a6c.c) | `FUN_00169a6c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509V3\_add\_value\_bool、X509V3\_add\_value\_int，使用字符串 "CA"，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x169a9c](0x169a9c.c) | `d2i_BASIC_CONSTRAINTS` | 实现 d2i\_BASIC\_CONSTRAINTS：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x169ab8](0x169ab8.c) | `i2d_BASIC_CONSTRAINTS` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x169acc](0x169acc.c) | `BASIC_CONSTRAINTS_new` | 实现 BASIC\_CONSTRAINTS\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x169ae0](0x169ae0.c) | `BASIC_CONSTRAINTS_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x169af4](0x169af4.c) | `FUN_00169af4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BASIC\_CONSTRAINTS\_new、ERR\_put\_error、OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509V3\_get\_value\_bool，使用字符串 "crypto/x509v3/v3\_bcons.c"，并访问全局量 LAB\_00169b48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x169bd0](0x169bd0.c) | `i2v_ASN1_BIT_STRING` | 实现 i2v\_ASN1\_BIT\_STRING：处理相关业务逻辑；调用 ASN1\_BIT\_STRING\_get\_bit、X509V3\_add\_value，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x169c18](0x169c18.c) | `v2i_ASN1_BIT_STRING` | 实现 v2i\_ASN1\_BIT\_STRING：处理相关业务逻辑；调用 ASN1\_BIT\_STRING\_new、ERR\_put\_error、OPENSSL\_sk\_num、OPENSSL\_sk\_value、ERR\_add\_error\_data，使用字符串 "crypto/x509v3/v3\_bitst.c"，并访问全局量 LAB\_00169c86，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x169d18](0x169d18.c) | `FUN_00169d18` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ\_txt2obj、ERR\_put\_error、ERR\_add\_error\_data、OPENSSL\_hexstr2buf、ASN1\_OCTET\_STRING\_new，使用字符串 "crypto/x509v3/v3\_conf.c"，并访问全局量 LAB\_00169d8c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x169e44](0x169e44.c) | `FUN_00169e44` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO\_malloc、ASN1\_OCTET\_STRING\_new、X509\_EXTENSION\_create\_by\_NID、ASN1\_OCTET\_STRING\_free、ASN1\_item\_i2d，使用字符串 "crypto/x509v3/v3\_conf.c"，并访问全局量 LAB\_00169e96，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x169ef8](0x169ef8.c) | `FUN_00169ef8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR\_put\_error、X509V3\_EXT\_get\_nid、OBJ\_nid2sn、ERR\_add\_error\_data、NCONF\_get\_section，使用字符串 "crypto/x509v3/v3\_conf.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16a0c0](0x16a0c0.c) | `X509V3_EXT_nconf` | 实现 X509V3\_EXT\_nconf：处理相关业务逻辑；调用 strlen、strncmp、FUN\_000a5114、OBJ\_sn2nid、FUN\_00169ef8，使用字符串 "DER:"，并访问全局量 LAB\_0016a10a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16a1f0](0x16a1f0.c) | `X509V3_EXT_nconf_nid` | 实现 X509V3\_EXT\_nconf\_nid：处理相关业务逻辑；调用 strlen、strncmp、FUN\_000a5114、FUN\_00169ef8、OBJ\_nid2sn，使用字符串 "DER:"，并访问全局量 LAB\_0016a23a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16a2d8](0x16a2d8.c) | `X509V3_EXT_i2d` | 实现 X509V3\_EXT\_i2d：处理相关业务逻辑；调用 X509V3\_EXT\_get\_nid、ERR\_put\_error、FUN\_00169e44，使用字符串 "crypto/x509v3/v3\_conf.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16a31c](0x16a31c.c) | `X509V3_EXT_add_nconf_sk` | 实现 X509V3\_EXT\_add\_nconf\_sk：设置、写入或发送数据；调用 NCONF\_get\_section、OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509V3\_EXT\_nconf、X509\_EXTENSION\_get\_object，操作全局量 LAB\_0016a338，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16a3d8](0x16a3d8.c) | `X509V3_EXT_add_nconf` | 实现 X509V3\_EXT\_add\_nconf：设置、写入或发送数据；调用 X509V3\_EXT\_add\_nconf\_sk，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16a3e0](0x16a3e0.c) | `X509V3_EXT_CRL_add_nconf` | 实现 X509V3\_EXT\_CRL\_add\_nconf：设置、写入或发送数据；调用 X509V3\_EXT\_add\_nconf\_sk，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16a3e8](0x16a3e8.c) | `X509V3_EXT_REQ_add_nconf` | 实现 X509V3\_EXT\_REQ\_add\_nconf：设置、写入或发送数据；调用 X509V3\_EXT\_add\_nconf\_sk、X509\_REQ\_add\_extensions、OPENSSL\_sk\_pop\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16a430](0x16a430.c) | `X509V3_get_string` | 实现 X509V3\_get\_string：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/x509v3/v3\_conf.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0016a43e） 按原厂 ELF（Thumb）反汇编至警告点：0x16a43e: 0x15a43a ldr r3, \[r3\]；0x15a43e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x16a464](0x16a464.c) | `X509V3_get_section` | 实现 X509V3\_get\_section：查询、读取或获取所需数据；调用 ERR\_put\_error，使用字符串 "crypto/x509v3/v3\_conf.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0016a472） 按原厂 ELF（Thumb）反汇编至警告点：0x16a472: 0x15a46e ldr r3, \[r3, #4\]；0x15a472 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x16a498](0x16a498.c) | `X509V3_string_free` | 实现 X509V3\_string\_free：清理、释放相关资源或注销对象；根据条件分支处理，使用常量 0x0016a4a2，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0016a4a2） 按原厂 ELF（Thumb）反汇编至警告点：0x16a4a2: 0x15a49c ldr r3, \[r3, #8\]；0x15a4a2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x16a4a8](0x16a4a8.c) | `X509V3_section_free` | 实现 X509V3\_section\_free：清理、释放相关资源或注销对象；根据条件分支处理，使用常量 0x0016a4b2，反编译提示：可见间接跳转，跳转表未能完全还原。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0016a4b2） 按原厂 ELF（Thumb）反汇编至警告点：0x16a4b2: 0x15a4ac ldr r3, \[r3, #0xc\]；0x15a4b2 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x16a4b8](0x16a4b8.c) | `X509V3_set_nconf` | 实现 X509V3\_set\_nconf：设置、写入或发送数据；操作全局量 DAT\_001dc4a8。 | 已确认（静态）、重点复核 | — |
| [0x16a4c8](0x16a4c8.c) | `X509V3_set_ctx` | 实现 X509V3\_set\_ctx：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x16a4ec](0x16a4ec.c) | `X509V3_EXT_conf` | 实现 X509V3\_EXT\_conf：处理相关业务逻辑；调用 CONF\_set\_nconf、X509V3\_EXT\_nconf，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16a510](0x16a510.c) | `X509V3_EXT_conf_nid` | 实现 X509V3\_EXT\_conf\_nid：处理相关业务逻辑；调用 CONF\_set\_nconf、X509V3\_EXT\_nconf\_nid。 | 已确认（静态）、重点复核 | — |
| [0x16a534](0x16a534.c) | `X509V3_set_conf_lhash` | 实现 X509V3\_set\_conf\_lhash：设置、写入或发送数据；操作全局量 DAT\_001dc4b8。 | 已确认（静态）、重点复核 | — |
| [0x16a544](0x16a544.c) | `X509V3_EXT_add_conf` | 实现 X509V3\_EXT\_add\_conf：设置、写入或发送数据；调用 CONF\_set\_nconf、X509V3\_EXT\_add\_nconf，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16a568](0x16a568.c) | `X509V3_EXT_CRL_add_conf` | 实现 X509V3\_EXT\_CRL\_add\_conf：设置、写入或发送数据；调用 CONF\_set\_nconf、X509V3\_EXT\_CRL\_add\_nconf，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16a58c](0x16a58c.c) | `X509V3_EXT_REQ_add_conf` | 实现 X509V3\_EXT\_REQ\_add\_conf：设置、写入或发送数据；调用 CONF\_set\_nconf、X509V3\_EXT\_REQ\_add\_nconf，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16a5b0](0x16a5b0.c) | `POLICYINFO_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16a5c4](0x16a5c4.c) | `FUN_0016a5c4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、OBJ\_obj2nid、BIO\_printf、BIO\_puts，使用字符串 "%\*sCPS: %s "，并访问全局量 LAB\_0016a6ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16a794](0x16a794.c) | `FUN_0016a794` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、BIO\_printf、i2a\_ASN1\_OBJECT、BIO\_puts，使用字符串 "%\*sPolicy:"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16a80c](0x16a80c.c) | `d2i_CERTIFICATEPOLICIES` | 实现 d2i\_CERTIFICATEPOLICIES：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16a828](0x16a828.c) | `i2d_CERTIFICATEPOLICIES` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16a83c](0x16a83c.c) | `CERTIFICATEPOLICIES_new` | 实现 CERTIFICATEPOLICIES\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16a850](0x16a850.c) | `CERTIFICATEPOLICIES_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16a864](0x16a864.c) | `d2i_POLICYINFO` | 实现 d2i\_POLICYINFO：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16a880](0x16a880.c) | `i2d_POLICYINFO` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16a894](0x16a894.c) | `POLICYINFO_new` | 实现 POLICYINFO\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16a8a8](0x16a8a8.c) | `d2i_POLICYQUALINFO` | 实现 d2i\_POLICYQUALINFO：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16a8c4](0x16a8c4.c) | `i2d_POLICYQUALINFO` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16a8d8](0x16a8d8.c) | `POLICYQUALINFO_new` | 实现 POLICYQUALINFO\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16a8ec](0x16a8ec.c) | `POLICYQUALINFO_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16a900](0x16a900.c) | `d2i_USERNOTICE` | 实现 d2i\_USERNOTICE：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16a91c](0x16a91c.c) | `i2d_USERNOTICE` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16a930](0x16a930.c) | `USERNOTICE_new` | 实现 USERNOTICE\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16a944](0x16a944.c) | `USERNOTICE_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16a958](0x16a958.c) | `d2i_NOTICEREF` | 实现 d2i\_NOTICEREF：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16a974](0x16a974.c) | `i2d_NOTICEREF` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16a988](0x16a988.c) | `NOTICEREF_new` | 实现 NOTICEREF\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16a99c](0x16a99c.c) | `FUN_0016a99c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509V3\_parse\_list、OPENSSL\_sk\_num、ERR\_put\_error、OPENSSL\_sk\_new\_reserve、OPENSSL\_sk\_value，使用字符串 "crypto/x509v3/v3\_cpols.c"，并访问全局量 LAB\_0016ab4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16b244](0x16b244.c) | `NOTICEREF_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16b258](0x16b258.c) | `X509_POLICY_NODE_print` | 实现 X509\_POLICY\_NODE\_print：输出日志或调试信息；调用 BIO\_printf、i2a\_ASN1\_OBJECT、BIO\_puts、FUN\_0016a5c4，使用字符串 "%\*sPolicy:"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16b2ec](0x16b2ec.c) | `FUN_0016b2ec` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_printf、ASN1\_BIT\_STRING\_get\_bit、BIO\_puts，使用字符串 "%\*s%s: %\*s"，并访问全局量 DAT\_001d5a28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16b3a8](0x16b3a8.c) | `FUN_0016b3a8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509V3\_parse\_list、OPENSSL\_sk\_num、OPENSSL\_sk\_value、ASN1\_BIT\_STRING\_new、strcmp，操作全局量 LAB\_0016b3c6、DAT\_001d5a1c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16b448](0x16b448.c) | `DIST_POINT_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16b45c](0x16b45c.c) | `FUN_0016b45c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO\_printf、OPENSSL\_sk\_num、OPENSSL\_sk\_value、GENERAL\_NAME\_print、BIO\_puts，使用字符串 "%\*sFull Name: "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16b7ac](0x16b7ac.c) | `d2i_DIST_POINT_NAME` | 实现 d2i\_DIST\_POINT\_NAME：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16b7c8](0x16b7c8.c) | `i2d_DIST_POINT_NAME` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16b7dc](0x16b7dc.c) | `DIST_POINT_NAME_new` | 实现 DIST\_POINT\_NAME\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16b7f0](0x16b7f0.c) | `FUN_0016b7f0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strcmp、X509V3\_get\_section、X509V3\_parse\_list、ERR\_put\_error、v2i\_GENERAL\_NAMES，使用字符串 "fullname"，并访问全局量 LAB\_0016b8f6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16b9ac](0x16b9ac.c) | `DIST_POINT_NAME_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16b9c0](0x16b9c0.c) | `d2i_DIST_POINT` | 实现 d2i\_DIST\_POINT：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16b9dc](0x16b9dc.c) | `i2d_DIST_POINT` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16b9f0](0x16b9f0.c) | `DIST_POINT_new` | 实现 DIST\_POINT\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16ba04](0x16ba04.c) | `FUN_0016ba04` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_new\_reserve、ERR\_put\_error、GENERAL\_NAME\_free、GENERAL\_NAMES\_free，使用字符串 "crypto/x509v3/v3\_crld.c"，并访问全局量 LAB\_0016bbf8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16bc34](0x16bc34.c) | `d2i_CRL_DIST_POINTS` | 实现 d2i\_CRL\_DIST\_POINTS：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16bc50](0x16bc50.c) | `i2d_CRL_DIST_POINTS` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16bc64](0x16bc64.c) | `CRL_DIST_POINTS_new` | 实现 CRL\_DIST\_POINTS\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16bc78](0x16bc78.c) | `CRL_DIST_POINTS_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16bc8c](0x16bc8c.c) | `d2i_ISSUING_DIST_POINT` | 实现 d2i\_ISSUING\_DIST\_POINT：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16bca8](0x16bca8.c) | `i2d_ISSUING_DIST_POINT` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16bcbc](0x16bcbc.c) | `ISSUING_DIST_POINT_new` | 实现 ISSUING\_DIST\_POINT\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16bcd0](0x16bcd0.c) | `ISSUING_DIST_POINT_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16be4c](0x16be4c.c) | `DIST_POINT_set_dpname` | 实现 DIST\_POINT\_set\_dpname：设置、写入或发送数据；调用 X509\_NAME\_dup、OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_NAME\_add\_entry、X509\_NAME\_free，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16bec4](0x16bec4.c) | `i2s_ASN1_ENUMERATED_TABLE` | 实现 i2s\_ASN1\_ENUMERATED\_TABLE：处理相关业务逻辑；调用 ASN1\_ENUMERATED\_get、i2s\_ASN1\_ENUMERATED、CRYPTO\_strdup，使用字符串 "crypto/x509v3/v3\_enum.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16c02c](0x16c02c.c) | `d2i_EXTENDED_KEY_USAGE` | 实现 d2i\_EXTENDED\_KEY\_USAGE：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c048](0x16c048.c) | `i2d_EXTENDED_KEY_USAGE` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16c05c](0x16c05c.c) | `EXTENDED_KEY_USAGE_new` | 实现 EXTENDED\_KEY\_USAGE\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c070](0x16c070.c) | `EXTENDED_KEY_USAGE_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16c084](0x16c084.c) | `d2i_GENERAL_NAME` | 实现 d2i\_GENERAL\_NAME：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c0a0](0x16c0a0.c) | `i2d_GENERAL_NAME` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16c0b4](0x16c0b4.c) | `d2i_OTHERNAME` | 实现 d2i\_OTHERNAME：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c0d0](0x16c0d0.c) | `i2d_OTHERNAME` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16c0e4](0x16c0e4.c) | `OTHERNAME_new` | 实现 OTHERNAME\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c0f8](0x16c0f8.c) | `OTHERNAME_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16c10c](0x16c10c.c) | `d2i_EDIPARTYNAME` | 实现 d2i\_EDIPARTYNAME：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c128](0x16c128.c) | `i2d_EDIPARTYNAME` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16c13c](0x16c13c.c) | `EDIPARTYNAME_new` | 实现 EDIPARTYNAME\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c150](0x16c150.c) | `EDIPARTYNAME_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16c164](0x16c164.c) | `GENERAL_NAME_new` | 实现 GENERAL\_NAME\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c178](0x16c178.c) | `GENERAL_NAME_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16c18c](0x16c18c.c) | `d2i_GENERAL_NAMES` | 实现 d2i\_GENERAL\_NAMES：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c1a8](0x16c1a8.c) | `i2d_GENERAL_NAMES` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16c1bc](0x16c1bc.c) | `GENERAL_NAMES_new` | 实现 GENERAL\_NAMES\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c1d0](0x16c1d0.c) | `GENERAL_NAMES_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16c1e4](0x16c1e4.c) | `GENERAL_NAME_dup` | 调用 ASN1\_dup 并返回其结果。 | 已注释 | — |
| [0x16c204](0x16c204.c) | `OTHERNAME_cmp` | 实现 OTHERNAME\_cmp：处理相关业务逻辑；调用 OBJ\_cmp、ASN1\_TYPE\_cmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c230](0x16c230.c) | `GENERAL_NAME_cmp` | 实现 GENERAL\_NAME\_cmp：处理相关业务逻辑；调用 OTHERNAME\_cmp、ASN1\_STRING\_cmp、ASN1\_TYPE\_cmp、X509\_NAME\_cmp、ASN1\_OCTET\_STRING\_cmp，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c288](0x16c288.c) | `GENERAL_NAME_set0_value` | 实现 GENERAL\_NAME\_set0\_value：设置、写入或发送数据；按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x16c2a0](0x16c2a0.c) | `GENERAL_NAME_get0_value` | 实现 GENERAL\_NAME\_get0\_value：查询、读取或获取所需数据；按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c2c4](0x16c2c4.c) | `GENERAL_NAME_set0_othername` | 实现 GENERAL\_NAME\_set0\_othername：设置、写入或发送数据；调用 OTHERNAME\_new、ASN1\_TYPE\_free、GENERAL\_NAME\_set0\_value，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c2ec](0x16c2ec.c) | `GENERAL_NAME_get0_otherName` | 实现 GENERAL\_NAME\_get0\_otherName：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c30c](0x16c30c.c) | `i2s_ASN1_IA5STRING` | 实现 i2s\_ASN1\_IA5STRING：处理相关业务逻辑；调用 CRYPTO\_malloc、ERR\_put\_error、memcpy，使用字符串 "crypto/x509v3/v3\_ia5.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16c358](0x16c358.c) | `s2i_ASN1_IA5STRING` | 实现 s2i\_ASN1\_IA5STRING：处理相关业务逻辑；调用 ERR\_put\_error、ASN1\_IA5STRING\_new、strlen、ASN1\_STRING\_set、ASN1\_IA5STRING\_free，使用字符串 "crypto/x509v3/v3\_ia5.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c4c8](0x16c4c8.c) | `ACCESS_DESCRIPTION_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16c4dc](0x16c4dc.c) | `d2i_ACCESS_DESCRIPTION` | 实现 d2i\_ACCESS\_DESCRIPTION：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c4f8](0x16c4f8.c) | `i2d_ACCESS_DESCRIPTION` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16c50c](0x16c50c.c) | `ACCESS_DESCRIPTION_new` | 实现 ACCESS\_DESCRIPTION\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c520](0x16c520.c) | `FUN_0016c520` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_new\_reserve、ERR\_put\_error、OPENSSL\_sk\_value、ACCESS\_DESCRIPTION\_new，使用字符串 "crypto/x509v3/v3\_info.c"，并访问全局量 LAB\_0016c5f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16c690](0x16c690.c) | `d2i_AUTHORITY_INFO_ACCESS` | 实现 d2i\_AUTHORITY\_INFO\_ACCESS：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c6ac](0x16c6ac.c) | `i2d_AUTHORITY_INFO_ACCESS` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16c6c0](0x16c6c0.c) | `AUTHORITY_INFO_ACCESS_new` | 实现 AUTHORITY\_INFO\_ACCESS\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c6d4](0x16c6d4.c) | `AUTHORITY_INFO_ACCESS_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16c6e8](0x16c6e8.c) | `i2a_ACCESS_DESCRIPTION` | 实现 i2a\_ACCESS\_DESCRIPTION：处理相关业务逻辑；调用 i2a\_ASN1\_OBJECT，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c72c](0x16c72c.c) | `X509V3_EXT_add` | 实现 X509V3\_EXT\_add：设置、写入或发送数据；调用 OPENSSL\_sk\_new、OPENSSL\_sk\_push、ERR\_put\_error，使用字符串 "crypto/x509v3/v3\_lib.c"，并访问全局量 DAT\_001df5a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16c790](0x16c790.c) | `X509V3_EXT_get_nid` | 实现 X509V3\_EXT\_get\_nid：查询、读取或获取所需数据；调用 OBJ\_bsearch\_、OPENSSL\_sk\_find、OPENSSL\_sk\_value，操作全局量 PTR\_DAT\_001dc550、LAB\_0016c708\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c7e8](0x16c7e8.c) | `X509V3_EXT_get` | 实现 X509V3\_EXT\_get：查询、读取或获取所需数据；调用 X509\_EXTENSION\_get\_object、OBJ\_obj2nid、X509V3\_EXT\_get\_nid，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c800](0x16c800.c) | `X509V3_EXT_add_list` | 实现 X509V3\_EXT\_add\_list：设置、写入或发送数据；调用 X509V3\_EXT\_add，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c828](0x16c828.c) | `X509V3_EXT_add_alias` | 实现 X509V3\_EXT\_add\_alias：设置、写入或发送数据；调用 X509V3\_EXT\_get\_nid、ERR\_put\_error、CRYPTO\_malloc、X509V3\_EXT\_add，使用字符串 "crypto/x509v3/v3\_lib.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c8b4](0x16c8b4.c) | `X509V3_EXT_cleanup` | 实现 X509V3\_EXT\_cleanup：清理、释放相关资源或注销对象；调用 OPENSSL\_sk\_pop\_free，操作全局量 DAT\_001df5a8、LAB\_0016c714\_1。 | 已确认（静态）、重点复核 | — |
| [0x16c8d4](0x16c8d4.c) | `X509V3_add_standard_extensions` | 直接返回常量 1。 | 已注释 | — |
| [0x16c8d8](0x16c8d8.c) | `X509V3_EXT_d2i` | 实现 X509V3\_EXT\_d2i：处理相关业务逻辑；调用 X509V3\_EXT\_get、X509\_EXTENSION\_get\_data、ASN1\_STRING\_get0\_data、ASN1\_STRING\_length、ASN1\_item\_d2i，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c924](0x16c924.c) | `X509V3_get_d2i` | 实现 X509V3\_get\_d2i：查询、读取或获取所需数据；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_EXTENSION\_get\_object、OBJ\_obj2nid、X509\_EXTENSION\_get\_critical，操作全局量 LAB\_0016c96a、LAB\_0016c9b8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16c9f0](0x16c9f0.c) | `X509V3_add1_i2d` | 实现 X509V3\_add1\_i2d：设置、写入或发送数据；调用 X509v3\_get\_ext\_by\_NID、OPENSSL\_sk\_delete、X509V3\_EXT\_i2d、OPENSSL\_sk\_value、X509\_EXTENSION\_free，使用字符串 "crypto/x509v3/v3\_lib.c"，并访问全局量 LAB\_0016ca98，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16cb10](0x16cb10.c) | `FUN_0016cb10` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、BIO\_printf、OPENSSL\_sk\_value、BIO\_puts、GENERAL\_NAME\_print，使用字符串 "%\*s%s: "，并访问全局量 LAB\_0016cb5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16cc90](0x16cc90.c) | `FUN_0016cc90` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strchr、strncmp、i2d\_X509\_NAME、memcmp、strlen，操作全局量 LAB\_0016cf54、LAB\_0016cd80，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16cfe0](0x16cfe0.c) | `FUN_0016cfe0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、FUN\_0016cc90，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16d094](0x16d094.c) | `GENERAL_SUBTREE_new` | 实现 GENERAL\_SUBTREE\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16d0a8](0x16d0a8.c) | `GENERAL_SUBTREE_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16d0bc](0x16d0bc.c) | `NAME_CONSTRAINTS_new` | 实现 NAME\_CONSTRAINTS\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16d0d0](0x16d0d0.c) | `NAME_CONSTRAINTS_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16d210](0x16d210.c) | `NAME_CONSTRAINTS_check` | 实现 NAME\_CONSTRAINTS\_check：检查条件或比较数据并返回判断结果；调用 X509\_get\_subject\_name、X509\_NAME\_entry\_count、OPENSSL\_sk\_num、FUN\_001714d8、FUN\_0016cfe0，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16d314](0x16d314.c) | `NAME_CONSTRAINTS_check_CN` | 实现 NAME\_CONSTRAINTS\_check\_CN：检查条件或比较数据并返回判断结果；调用 X509\_get\_subject\_name、X509\_NAME\_get\_index\_by\_NID、X509\_NAME\_get\_entry、X509\_NAME\_ENTRY\_get\_data、ASN1\_STRING\_to\_UTF8，操作全局量 LAB\_0016d342、LAB\_0016d3ca，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16d44c](0x16d44c.c) | `FUN_0016d44c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strcmp、OBJ\_txt2obj、ERR\_put\_error、ERR\_add\_error\_data、X509V3\_get\_value\_int，使用字符串 "language"，并访问全局量 LAB\_0016d65c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16dd1c](0x16dd1c.c) | `d2i_PROXY_POLICY` | 实现 d2i\_PROXY\_POLICY：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16dd38](0x16dd38.c) | `i2d_PROXY_POLICY` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16dd4c](0x16dd4c.c) | `PROXY_POLICY_new` | 实现 PROXY\_POLICY\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16dd60](0x16dd60.c) | `PROXY_POLICY_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16dd74](0x16dd74.c) | `d2i_PROXY_CERT_INFO_EXTENSION` | 实现 d2i\_PROXY\_CERT\_INFO\_EXTENSION：处理相关业务逻辑；调用 ASN1\_item\_d2i。 | 已确认（静态）、重点复核 | — |
| [0x16dd90](0x16dd90.c) | `i2d_PROXY_CERT_INFO_EXTENSION` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16dda4](0x16dda4.c) | `PROXY_CERT_INFO_EXTENSION_new` | 实现 PROXY\_CERT\_INFO\_EXTENSION\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16ddb8](0x16ddb8.c) | `PROXY_CERT_INFO_EXTENSION_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16ddcc](0x16ddcc.c) | `FUN_0016ddcc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509V3\_add\_value\_int，使用字符串 "Require Explicit Policy"。 | 已确认（静态）、重点复核 | — |
| [0x16ddfc](0x16ddfc.c) | `POLICY_CONSTRAINTS_new` | 实现 POLICY\_CONSTRAINTS\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16de10](0x16de10.c) | `POLICY_CONSTRAINTS_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16de24](0x16de24.c) | `FUN_0016de24` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 POLICY\_CONSTRAINTS\_new、ERR\_put\_error、OPENSSL\_sk\_num、OPENSSL\_sk\_value、strcmp，使用字符串 "crypto/x509v3/v3\_pcons.c"，并访问全局量 LAB\_0016de88，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16dfa4](0x16dfa4.c) | `d2i_PKEY_USAGE_PERIOD` | 实现 d2i\_PKEY\_USAGE\_PERIOD：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16dfc0](0x16dfc0.c) | `i2d_PKEY_USAGE_PERIOD` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16dfd4](0x16dfd4.c) | `PKEY_USAGE_PERIOD_new` | 实现 PKEY\_USAGE\_PERIOD\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16dfe8](0x16dfe8.c) | `PKEY_USAGE_PERIOD_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16e050](0x16e050.c) | `POLICY_MAPPING_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16e064](0x16e064.c) | `POLICY_MAPPING_new` | 实现 POLICY\_MAPPING\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16e1d4](0x16e1d4.c) | `X509V3_EXT_val_prn` | 实现 X509V3\_EXT\_val\_prn：处理相关业务逻辑；调用 OPENSSL\_sk\_num、BIO\_printf、BIO\_puts、OPENSSL\_sk\_value，使用字符串 "%\*s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16e304](0x16e304.c) | `X509V3_EXT_print` | 实现 X509V3\_EXT\_print：输出日志或调试信息；调用 X509\_EXTENSION\_get\_data、ASN1\_STRING\_get0\_data、ASN1\_STRING\_length、X509V3\_EXT\_get、BIO\_printf，使用字符串 "%\*s&lt;Not Supported&gt;"，并访问全局量 LAB\_0016e490，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16e4dc](0x16e4dc.c) | `X509V3_extensions_print` | 实现 X509V3\_extensions\_print：输出日志或调试信息；调用 OPENSSL\_sk\_num、BIO\_printf、OPENSSL\_sk\_value、X509\_EXTENSION\_get\_object、i2a\_ASN1\_OBJECT，使用字符串 "%\*s%s: "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16e604](0x16e604.c) | `X509V3_EXT_print_fp` | 实现 X509V3\_EXT\_print\_fp：输出日志或调试信息；调用 BIO\_new\_fp、X509V3\_EXT\_print、BIO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16e908](0x16e908.c) | `FUN_0016e908` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_get\_ext\_by\_NID、X509\_get\_ext、X509\_EXTENSION\_get\_critical，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16eabc](0x16eabc.c) | `X509_PURPOSE_get_count` | 实现 X509\_PURPOSE\_get\_count：检查条件或比较数据并返回判断结果；调用 OPENSSL\_sk\_num，操作全局量 DAT\_001df5ac，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16ead8](0x16ead8.c) | `X509_PURPOSE_get0` | 实现 X509\_PURPOSE\_get0：查询、读取或获取所需数据；调用 OPENSSL\_sk\_value，操作全局量 DAT\_001df5ac，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16eb08](0x16eb08.c) | `X509_PURPOSE_get_by_sname` | 实现 X509\_PURPOSE\_get\_by\_sname：查询、读取或获取所需数据；调用 X509\_PURPOSE\_get\_count、X509\_PURPOSE\_get0、strcmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16eb34](0x16eb34.c) | `X509_PURPOSE_get_by_id` | 实现 X509\_PURPOSE\_get\_by\_id：查询、读取或获取所需数据；调用 OPENSSL\_sk\_find，操作全局量 DAT\_001df5ac，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16eb70](0x16eb70.c) | `X509_PURPOSE_set` | 实现 X509\_PURPOSE\_set：设置、写入或发送数据；调用 X509\_PURPOSE\_get\_by\_id、ERR\_put\_error，使用字符串 "crypto/x509v3/v3\_purp.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16eba8](0x16eba8.c) | `X509_PURPOSE_add` | 实现 X509\_PURPOSE\_add：设置、写入或发送数据；调用 X509\_PURPOSE\_get\_by\_id、CRYPTO\_malloc、ERR\_put\_error、CRYPTO\_strdup、OPENSSL\_sk\_new，使用字符串 "crypto/x509v3/v3\_purp.c"，并访问全局量 LAB\_0016ed08，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16ed4c](0x16ed4c.c) | `X509_PURPOSE_cleanup` | 实现 X509\_PURPOSE\_cleanup：清理、释放相关资源或注销对象；调用 OPENSSL\_sk\_pop\_free，操作全局量 DAT\_001df5ac、LAB\_0016e6d4\_1。 | 已确认（静态）、重点复核 | — |
| [0x16ed6c](0x16ed6c.c) | `X509_PURPOSE_get_id` | 返回表达式 param\_1-&gt;purpose 的值。 | 已注释 | — |
| [0x16ed70](0x16ed70.c) | `X509_PURPOSE_get0_name` | 实现 X509\_PURPOSE\_get0\_name：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16ed74](0x16ed74.c) | `X509_PURPOSE_get0_sname` | 实现 X509\_PURPOSE\_get0\_sname：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16ed78](0x16ed78.c) | `X509_PURPOSE_get_trust` | 实现 X509\_PURPOSE\_get\_trust：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16ed7c](0x16ed7c.c) | `X509_supported_extension` | 实现 X509\_supported\_extension：处理相关业务逻辑；调用 X509\_EXTENSION\_get\_object、OBJ\_obj2nid、OBJ\_bsearch\_，操作全局量 DAT\_001b4458、LAB\_0016e63c\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16edb4](0x16edb4.c) | `X509_set_proxy_flag` | 实现 X509\_set\_proxy\_flag：设置、写入或发送数据；读写参数对象字段，使用常量 0x400。 | 已确认（静态）、重点复核 | — |
| [0x16edc4](0x16edc4.c) | `X509_set_proxy_pathlen` | 将 param\_2 写入 param\_1 偏移 0x7c 处的字段。 | 已注释 | — |
| [0x16edc8](0x16edc8.c) | `X509_check_akid` | 实现 X509\_check\_akid：检查条件或比较数据并返回判断结果；调用 ASN1\_OCTET\_STRING\_cmp、X509\_get\_serialNumber、ASN1\_INTEGER\_cmp、OPENSSL\_sk\_num、OPENSSL\_sk\_value，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16ee44](0x16ee44.c) | `FUN_0016ee44` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 DataMemoryBarrier、CRYPTO\_THREAD\_write\_lock、EVP\_sha1、X509\_digest、X509\_get\_version，操作全局量 LAB\_0016f044、LAB\_0016f366，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16f394](0x16f394.c) | `X509_check_purpose` | 实现 X509\_check\_purpose：检查条件或比较数据并返回判断结果；调用 FUN\_0016ee44、X509\_PURPOSE\_get\_by\_id、X509\_PURPOSE\_get0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0016f3be） 按原厂 ELF（Thumb）反汇编至警告点：0x16f3be: 0x15f3bc ldr r3, \[r0, #0xc\]；0x15f3be bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x16f3c8](0x16f3c8.c) | `X509_check_ca` | 实现 X509\_check\_ca：检查条件或比较数据并返回判断结果；调用 FUN\_0016ee44，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16f41c](0x16f41c.c) | `X509_check_issued` | 实现 X509\_check\_issued：检查条件或比较数据并返回判断结果；调用 X509\_get\_subject\_name、X509\_get\_issuer\_name、X509\_NAME\_cmp、FUN\_0016ee44、X509\_check\_akid，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16f494](0x16f494.c) | `X509_get_extension_flags` | 实现 X509\_get\_extension\_flags：查询、读取或获取所需数据；调用 X509\_check\_purpose，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16f4a8](0x16f4a8.c) | `X509_get_key_usage` | 实现 X509\_get\_key\_usage：查询、读取或获取所需数据；调用 X509\_check\_purpose，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16f4c8](0x16f4c8.c) | `X509_get_extended_key_usage` | 实现 X509\_get\_extended\_key\_usage：查询、读取或获取所需数据；调用 X509\_check\_purpose，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16f4e8](0x16f4e8.c) | `X509_get0_subject_key_id` | 实现 X509\_get0\_subject\_key\_id：查询、读取或获取所需数据；调用 X509\_check\_purpose，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16f4fc](0x16f4fc.c) | `X509_get0_authority_key_id` | 实现 X509\_get0\_authority\_key\_id：查询、读取或获取所需数据；调用 X509\_check\_purpose，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16f514](0x16f514.c) | `X509_get_pathlen` | 实现 X509\_get\_pathlen：查询、读取或获取所需数据；调用 X509\_check\_purpose，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16f538](0x16f538.c) | `X509_get_proxy_pathlen` | 实现 X509\_get\_proxy\_pathlen：查询、读取或获取所需数据；调用 X509\_check\_purpose，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16f55c](0x16f55c.c) | `i2s_ASN1_OCTET_STRING` | 实现 i2s\_ASN1\_OCTET\_STRING：处理相关业务逻辑；调用 OPENSSL\_buf2hexstr，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16f568](0x16f568.c) | `s2i_ASN1_OCTET_STRING` | 实现 s2i\_ASN1\_OCTET\_STRING：处理相关业务逻辑；调用 ASN1\_OCTET\_STRING\_new、ERR\_put\_error、OPENSSL\_hexstr2buf、ASN1\_OCTET\_STRING\_free，使用字符串 "crypto/x509v3/v3\_skey.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16f5b0](0x16f5b0.c) | `FUN_0016f5b0` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strcmp、s2i\_ASN1\_OCTET\_STRING、ASN1\_OCTET\_STRING\_new、ERR\_put\_error、X509\_PUBKEY\_get0\_param，使用字符串 "hash"，并访问全局量 LAB\_0016f638，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16f748](0x16f748.c) | `d2i_SXNETID` | 实现 d2i\_SXNETID：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16f764](0x16f764.c) | `i2d_SXNETID` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16f778](0x16f778.c) | `SXNETID_new` | 实现 SXNETID\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16f78c](0x16f78c.c) | `SXNETID_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16f7a0](0x16f7a0.c) | `d2i_SXNET` | 实现 d2i\_SXNET：处理相关业务逻辑；调用 ASN1\_item\_d2i，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16f7bc](0x16f7bc.c) | `i2d_SXNET` | 调用 ASN1\_item\_i2d 并返回其结果。 | 已注释 | — |
| [0x16f7d0](0x16f7d0.c) | `SXNET_new` | 实现 SXNET\_new：初始化、分配或创建对象并建立所需关联；调用 ASN1\_item\_new，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16f7e4](0x16f7e4.c) | `SXNET_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16f7f8](0x16f7f8.c) | `SXNET_get_id_INTEGER` | 实现 SXNET\_get\_id\_INTEGER：查询、读取或获取所需数据；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、ASN1\_INTEGER\_cmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16f82c](0x16f82c.c) | `SXNET_add_id_INTEGER` | 实现 SXNET\_add\_id\_INTEGER：设置、写入或发送数据；调用 ERR\_put\_error、strlen、SXNET\_new、ASN1\_INTEGER\_set、SXNET\_get\_id\_INTEGER，使用字符串 "crypto/x509v3/v3\_sxnet.c"，并访问全局量 LAB\_0016f908，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16f948](0x16f948.c) | `SXNET_add_id_asc` | 实现 SXNET\_add\_id\_asc：设置、写入或发送数据；调用 s2i\_ASN1\_INTEGER、ERR\_put\_error、SXNET\_add\_id\_INTEGER，使用字符串 "crypto/x509v3/v3\_sxnet.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16f98c](0x16f98c.c) | `FUN_0016f98c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、SXNET\_add\_id\_asc，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16f9cc](0x16f9cc.c) | `SXNET_add_id_ulong` | 实现 SXNET\_add\_id\_ulong：设置、写入或发送数据；调用 ASN1\_INTEGER\_new、ASN1\_INTEGER\_set、ERR\_put\_error、ASN1\_INTEGER\_free、SXNET\_add\_id\_INTEGER，使用字符串 "crypto/x509v3/v3\_sxnet.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16fa20](0x16fa20.c) | `SXNET_get_id_asc` | 实现 SXNET\_get\_id\_asc：查询、读取或获取所需数据；调用 s2i\_ASN1\_INTEGER、ERR\_put\_error、SXNET\_get\_id\_INTEGER、ASN1\_INTEGER\_free，使用字符串 "crypto/x509v3/v3\_sxnet.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16fa60](0x16fa60.c) | `SXNET_get_id_ulong` | 实现 SXNET\_get\_id\_ulong：查询、读取或获取所需数据；调用 ASN1\_INTEGER\_new、ASN1\_INTEGER\_set、ERR\_put\_error、ASN1\_INTEGER\_free、SXNET\_get\_id\_INTEGER，使用字符串 "crypto/x509v3/v3\_sxnet.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16fc80](0x16fc80.c) | `TLS_FEATURE_new` | 将调用转交给 ASN1\_item\_new。 | 已注释 | — |
| [0x16fc8c](0x16fc8c.c) | `TLS_FEATURE_free` | 将调用转交给 ASN1\_item\_free。 | 已注释 | — |
| [0x16fc98](0x16fc98.c) | `FUN_0016fc98` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0016fd28，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16fd54](0x16fd54.c) | `FUN_0016fd54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000a5114、strlen，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16fdac](0x16fdac.c) | `FUN_0016fdac` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16fe10](0x16fe10.c) | `FUN_0016fe10` | 内部函数：作为内部辅助例程执行数据处理；调用 strncasecmp、FUN\_0016fc98，使用字符串 "xn--"，并访问全局量 LAB\_0016ffd6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x170034](0x170034.c) | `FUN_00170034` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_hexchar2int、\_\_isoc99\_sscanf，使用字符串 "%d.%d.%d.%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1700fc](0x1700fc.c) | `X509V3_conf_free` | 实现 X509V3\_conf\_free：清理、释放相关资源或注销对象；调用 CRYPTO\_free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x170138](0x170138.c) | `FUN_00170138` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN\_bn2hex、strlen、CRYPTO\_malloc、ERR\_put\_error、CRYPTO\_free，使用字符串 "crypto/x509v3/v3\_utl.c"，并访问全局量 DAT\_001b456c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1701cc](0x1701cc.c) | `FUN_001701cc` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strlen、X509\_get\_ext\_d2i、OPENSSL\_sk\_num、OPENSSL\_sk\_value、memcmp，使用字符串 "crypto/x509v3/v3\_utl.c"，并访问全局量 LAB\_00170490\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17049a](0x17049a.c) | `FUN_0017049a` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 LAB\_001704ce、LAB\_0017051e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x170538](0x170538.c) | `X509V3_add_value` | 实现 X509V3\_add\_value：设置、写入或发送数据；调用 CRYPTO\_strdup、CRYPTO\_malloc、OPENSSL\_sk\_push、ERR\_put\_error、OPENSSL\_sk\_new\_null，使用字符串 "crypto/x509v3/v3\_utl.c"，并访问全局量 LAB\_00170556，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x170648](0x170648.c) | `X509V3_add_value_uchar` | 实现 X509V3\_add\_value\_uchar：设置、写入或发送数据；调用 CRYPTO\_strdup、CRYPTO\_malloc、OPENSSL\_sk\_push、ERR\_put\_error、OPENSSL\_sk\_new\_null，使用字符串 "crypto/x509v3/v3\_utl.c"，并访问全局量 LAB\_00170556，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17064c](0x17064c.c) | `X509V3_add_value_bool` | 实现 X509V3\_add\_value\_bool：设置、写入或发送数据；调用 X509V3\_add\_value，使用字符串 "FALSE"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x170668](0x170668.c) | `X509V3_add_value_bool_nf` | 实现 X509V3\_add\_value\_bool\_nf：设置、写入或发送数据；调用 X509V3\_add\_value，使用字符串 "TRUE"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x17067c](0x17067c.c) | `i2s_ASN1_ENUMERATED` | 实现 i2s\_ASN1\_ENUMERATED：处理相关业务逻辑；调用 ASN1\_ENUMERATED\_to\_BN、BN\_num\_bits、BN\_bn2dec、FUN\_00170138、ERR\_put\_error，使用字符串 "crypto/x509v3/v3\_utl.c"，并访问全局量 LAB\_001706a2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1706d4](0x1706d4.c) | `i2s_ASN1_INTEGER` | 实现 i2s\_ASN1\_INTEGER：处理相关业务逻辑；调用 ASN1\_INTEGER\_to\_BN、BN\_num\_bits、BN\_bn2dec、FUN\_00170138、ERR\_put\_error，使用字符串 "crypto/x509v3/v3\_utl.c"，并访问全局量 LAB\_001706fa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17072c](0x17072c.c) | `s2i_ASN1_INTEGER` | 实现 s2i\_ASN1\_INTEGER：处理相关业务逻辑；调用 ERR\_put\_error、BN\_new、BN\_hex2bn、BN\_dec2bn、BN\_free，使用字符串 "crypto/x509v3/v3\_utl.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x170838](0x170838.c) | `X509V3_add_value_int` | 实现 X509V3\_add\_value\_int：设置、写入或发送数据；调用 i2s\_ASN1\_INTEGER、X509V3\_add\_value、CRYPTO\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x170870](0x170870.c) | `X509V3_get_value_bool` | 实现 X509V3\_get\_value\_bool：查询、读取或获取所需数据；调用 ERR\_put\_error、ERR\_add\_error\_data、strcmp，使用字符串 "crypto/x509v3/v3\_utl.c"，并访问全局量 LAB\_00170922，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x170984](0x170984.c) | `X509V3_get_value_int` | 实现 X509V3\_get\_value\_int：查询、读取或获取所需数据；调用 s2i\_ASN1\_INTEGER、ERR\_add\_error\_data，使用字符串 "section:"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1709d0](0x1709d0.c) | `X509V3_parse_list` | 实现 X509V3\_parse\_list：解析输入并执行相应处理流程；调用 CRYPTO\_strdup、ERR\_put\_error、FUN\_0016fd54、X509V3\_add\_value、CRYPTO\_free，使用字符串 "crypto/x509v3/v3\_utl.c"，并访问全局量 LAB\_00170a52，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x170ba8](0x170ba8.c) | `FUN_00170ba8` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x170bdc](0x170bdc.c) | `X509_email_free` | 将调用转交给 OPENSSL\_sk\_pop\_free。 | 已注释 | — |
| [0x170be8](0x170be8.c) | `FUN_00170be8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL\_sk\_new、OPENSSL\_sk\_find、CRYPTO\_strdup、OPENSSL\_sk\_push、CRYPTO\_free，使用字符串 "crypto/x509v3/v3\_utl.c"，并访问全局量 DAT\_0016fd4d，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x170c64](0x170c64.c) | `X509_get1_ocsp` | 实现 X509\_get1\_ocsp：查询、读取或获取所需数据；调用 X509\_get\_ext\_d2i、OPENSSL\_sk\_num、OPENSSL\_sk\_value、OBJ\_obj2nid、FUN\_00170be8，操作全局量 LAB\_00170cb4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x170cc4](0x170cc4.c) | `FUN_00170cc4` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509\_NAME\_get\_index\_by\_NID、OPENSSL\_sk\_num、OPENSSL\_sk\_value、FUN\_00170be8、X509\_NAME\_get\_entry，使用字符串 "crypto/x509v3/v3\_utl.c"，并访问全局量 DAT\_0016fd4d，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x170dac](0x170dac.c) | `X509_get1_email` | 实现 X509\_get1\_email：查询、读取或获取所需数据；调用 X509\_get\_ext\_d2i、X509\_get\_subject\_name、FUN\_00170cc4、OPENSSL\_sk\_pop\_free，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x170de8](0x170de8.c) | `X509_REQ_get1_email` | 实现 X509\_REQ\_get1\_email：查询、读取或获取所需数据；调用 X509\_REQ\_get\_extensions、X509V3\_get\_d2i、X509\_REQ\_get\_subject\_name、FUN\_00170cc4、OPENSSL\_sk\_pop\_free，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x170e40](0x170e40.c) | `X509_check_host` | 实现 X509\_check\_host：检查条件或比较数据并返回判断结果；调用 strlen、memchr、FUN\_001701cc，操作全局量 LAB\_00170e74，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x170ebc](0x170ebc.c) | `X509_check_email` | 实现 X509\_check\_email：检查条件或比较数据并返回判断结果；调用 strlen、FUN\_001701cc、memchr，操作全局量 LAB\_00170ee2、LAB\_00170eea，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x170f38](0x170f38.c) | `X509_check_ip` | 实现 X509\_check\_ip：检查条件或比较数据并返回判断结果；调用 FUN\_001701cc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x170f58](0x170f58.c) | `FUN_00170f58` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strchr、\_\_isoc99\_sscanf、CONF\_parse\_list、memcpy、memset，使用字符串 "%d.%d.%d.%d"，并访问全局量 LAB\_00171024，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x171078](0x171078.c) | `X509_check_ip_asc` | 实现 X509\_check\_ip\_asc：检查条件或比较数据并返回判断结果；调用 FUN\_00170f58、FUN\_001701cc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1710b0](0x1710b0.c) | `a2i_IPADDRESS` | 实现 a2i\_IPADDRESS：处理相关业务逻辑；调用 FUN\_00170f58、ASN1\_OCTET\_STRING\_new、ASN1\_OCTET\_STRING\_set、ASN1\_OCTET\_STRING\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1710f0](0x1710f0.c) | `a2i_IPADDRESS_NC` | 实现 a2i\_IPADDRESS\_NC：处理相关业务逻辑；调用 strchr、CRYPTO\_strdup、FUN\_00170f58、CRYPTO\_free、ASN1\_OCTET\_STRING\_new，使用字符串 "crypto/x509v3/v3\_utl.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1711a0](0x1711a0.c) | `X509V3_NAME_from_section` | 实现 X509V3\_NAME\_from\_section：处理相关业务逻辑；调用 OPENSSL\_sk\_num、OPENSSL\_sk\_value、X509\_NAME\_add\_entry\_by\_txt，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x171230](0x171230.c) | `ERR_load_X509V3_strings` | 实现 ERR\_load\_X509V3\_strings：查询、读取或获取所需数据；调用 ERR\_func\_error\_string、ERR\_load\_strings\_const，操作全局量 DAT\_001d5d4c、DAT\_001d5f64，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x171260](0x171260.c) | `FUN_00171260` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00171298，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00171290） 按原厂 ELF（Thumb）由 0x171286 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x171298+k\*0x10（k=0..31，首 0x171298、末 0x171488）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x1714bc](0x1714bc.c) | `FUN_001714bc` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00171260，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1714d8](0x1714d8.c) | `FUN_001714d8` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00171520，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x00171518） 警告地址 0x171518 不在本函数范围 \[0x1714d8, 0x1714de) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x1714de](0x1714de.c) | `FUN_001714de` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 UNK\_00171520，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00171518） 按原厂 ELF（Thumb）由 0x17150e 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x171520+k\*0x10（k=0..31，首 0x171520、末 0x171710）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x17176c](0x17176c.c) | `FUN_0017176c` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_001714de，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x171828](0x171828.c) | `FUN_00171828` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00171864，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x171864](0x171864.c) | `FUN_00171864` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、CARRY4，操作全局量 LAB\_00171910，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x171978](0x171978.c) | `FUN_00171978` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_0005f568、DAT\_001db7b8。 | 已确认（静态）、重点复核 | — |
| [0x171998](0x171998.c) | `PEM_bytes_read_bio_secmem` | 将调用转交给 FUN\_00127538，不传入参数。 | 已注释 | — |
| [0x17199c](0x17199c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
