<!-- index_readmes.py -->

# libcutils.so · ARM:LE:32:v8 · ec69f8d3d35f 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 275 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

建议从 0x42183490 → 0x4218360c → 0x4218368e 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x42182e2c–0x421861cc](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x42182e2c](0x42182e2c.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x42182e50](0x42182e50.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x42182e5c](0x42182e5c.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x42182e68](0x42182e68.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x42182e74](0x42182e74.c) | `str_parms_create` | 通过过程链接表转发对 str\_parms\_create 的调用。 | 已注释 | — |
| [0x42182e80](0x42182e80.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x42182e8c](0x42182e8c.c) | `hashmapPut` | 通过过程链接表转发对 hashmapPut 的调用。 | 已注释 | — |
| [0x42182e98](0x42182e98.c) | `strlen8to16` | 通过过程链接表转发对 strlen8to16 的调用。 | 已注释 | — |
| [0x42182ea4](0x42182ea4.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x42182eb0](0x42182eb0.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x42182ebc](0x42182ebc.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x42182ec8](0x42182ec8.c) | `<EXTERNAL>::setsockopt` | 通过过程链接表转发对 setsockopt 的调用。 | 已注释 | — |
| [0x42182ee4](0x42182ee4.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x42182f00](0x42182f00.c) | `<EXTERNAL>::__isoc99_fscanf` | 通过过程链接表转发对 \_\_isoc99\_fscanf 的调用。 | 已注释 | — |
| [0x42182f0c](0x42182f0c.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x42182f18](0x42182f18.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x42182f24](0x42182f24.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x42182f34](0x42182f34.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x42182f40](0x42182f40.c) | `config_load` | 通过过程链接表转发对 config\_load 的调用。 | 已注释 | — |
| [0x42182f4c](0x42182f4c.c) | `__system_property_foreach` | 通过过程链接表转发对 \_\_system\_property\_foreach 的调用。 | 已注释 | — |
| [0x42182f58](0x42182f58.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x42182f64](0x42182f64.c) | `hashmapFree` | 通过过程链接表转发对 hashmapFree 的调用。 | 已注释 | — |
| [0x42182f74](0x42182f74.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x42182f80](0x42182f80.c) | `<EXTERNAL>::strndup` | 通过过程链接表转发对 strndup 的调用。 | 已注释 | — |
| [0x42182f8c](0x42182f8c.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x42182f98](0x42182f98.c) | `<EXTERNAL>::mmap64` | 通过过程链接表转发对 mmap64 的调用。 | 已注释 | — |
| [0x42182fa4](0x42182fa4.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x42182fb0](0x42182fb0.c) | `klog_vwrite` | 通过过程链接表转发对 klog\_vwrite 的调用。 | 已注释 | — |
| [0x42182fbc](0x42182fbc.c) | `__futex_syscall3` | 通过过程链接表转发对 \_\_futex\_syscall3 的调用。 | 已注释 | — |
| [0x42182fc8](0x42182fc8.c) | `<EXTERNAL>::ftruncate64` | 通过过程链接表转发对 ftruncate64 的调用。 | 已注释 | — |
| [0x42182fd4](0x42182fd4.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x42182fe0](0x42182fe0.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x42182fec](0x42182fec.c) | `str_parms_destroy` | 通过过程链接表转发对 str\_parms\_destroy 的调用。 | 已注释 | — |
| [0x42182ff8](0x42182ff8.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x42183004](0x42183004.c) | `<EXTERNAL>::pthread_key_create` | 通过过程链接表转发对 pthread\_key\_create 的调用。 | 已注释 | — |
| [0x42183014](0x42183014.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x42183030](0x42183030.c) | `strnlen16to8` | 通过过程链接表转发对 strnlen16to8 的调用。 | 已注释 | — |
| [0x4218303c](0x4218303c.c) | `hashmapRemove` | 通过过程链接表转发对 hashmapRemove 的调用。 | 已注释 | — |
| [0x42183058](0x42183058.c) | `<EXTERNAL>::poll` | 通过过程链接表转发对 poll 的调用。 | 已注释 | — |
| [0x42183078](0x42183078.c) | `hashmapForEach` | 通过过程链接表转发对 hashmapForEach 的调用。 | 已注释 | — |
| [0x42183084](0x42183084.c) | `<EXTERNAL>::strcat` | 通过过程链接表转发对 strcat 的调用。 | 已注释 | — |
| [0x42183090](0x42183090.c) | `<EXTERNAL>::getsockopt` | 通过过程链接表转发对 getsockopt 的调用。 | 已注释 | — |
| [0x421830a0](0x421830a0.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x421830ac](0x421830ac.c) | `<EXTERNAL>::lseek64` | 通过过程链接表转发对 lseek64 的调用。 | 已注释 | — |
| [0x421830b8](0x421830b8.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x421830c4](0x421830c4.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x421830d0](0x421830d0.c) | `android_atomic_acquire_load` | 通过过程链接表转发对 android\_atomic\_acquire\_load 的调用。 | 已注释 | — |
| [0x421830dc](0x421830dc.c) | `<EXTERNAL>::creat64` | 通过过程链接表转发对 creat64 的调用。 | 已注释 | — |
| [0x421830e8](0x421830e8.c) | `<EXTERNAL>::strtok_r` | 通过过程链接表转发对 strtok\_r 的调用。 | 已注释 | — |
| [0x421830f4](0x421830f4.c) | `<EXTERNAL>::strtof` | 通过过程链接表转发对 strtof 的调用。 | 已注释 | — |
| [0x42183100](0x42183100.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x4218310c](0x4218310c.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x42183118](0x42183118.c) | `socket_local_server_bind` | 通过过程链接表转发对 socket\_local\_server\_bind 的调用。 | 已注释 | — |
| [0x42183124](0x42183124.c) | `__system_property_set` | 通过过程链接表转发对 \_\_system\_property\_set 的调用。 | 已注释 | — |
| [0x42183128](0x42183128.c) | `__system_property_set` | 通过过程链接表转发对 \_\_system\_property\_set 的调用。 | 已注释 | — |
| [0x42183134](0x42183134.c) | `socket_make_sockaddr_un` | 通过过程链接表转发对 socket\_make\_sockaddr\_un 的调用。 | 已注释 | — |
| [0x42183144](0x42183144.c) | `android_memory_barrier` | 通过过程链接表转发对 android\_memory\_barrier 的调用。 | 已注释 | — |
| [0x42183150](0x42183150.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x4218315c](0x4218315c.c) | `__system_properties_init` | 通过过程链接表转发对 \_\_system\_properties\_init 的调用。 | 已注释 | — |
| [0x42183168](0x42183168.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x42183174](0x42183174.c) | `<EXTERNAL>::__android_log_print` | 通过过程链接表转发对 \_\_android\_log\_print 的调用。 | 已注释 | — |
| [0x4218319c](0x4218319c.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x421831a8](0x421831a8.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x421831b4](0x421831b4.c) | `__system_property_get` | 通过过程链接表转发对 \_\_system\_property\_get 的调用。 | 已注释 | — |
| [0x421831c0](0x421831c0.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x421831cc](0x421831cc.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x421831d8](0x421831d8.c) | `strncpy16to8` | 通过过程链接表转发对 strncpy16to8 的调用。 | 已注释 | — |
| [0x421831e4](0x421831e4.c) | `uevent_kernel_multicast_uid_recv` | 通过过程链接表转发对 uevent\_kernel\_multicast\_uid\_recv 的调用。 | 已注释 | — |
| [0x421831f0](0x421831f0.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x421831fc](0x421831fc.c) | `hashmapSize` | 通过过程链接表转发对 hashmapSize 的调用。 | 已注释 | — |
| [0x42183208](0x42183208.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x42183214](0x42183214.c) | `config_node` | 通过过程链接表转发对 config\_node 的调用。 | 已注释 | — |
| [0x42183220](0x42183220.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x4218322c](0x4218322c.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x42183238](0x42183238.c) | `klog_init` | 通过过程链接表转发对 klog\_init 的调用。 | 已注释 | — |
| [0x42183244](0x42183244.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x42183250](0x42183250.c) | `<EXTERNAL>::strtoull` | 通过过程链接表转发对 strtoull 的调用。 | 已注释 | — |
| [0x42183260](0x42183260.c) | `strlcpy` | 通过过程链接表转发对 strlcpy 的调用。 | 已注释 | — |
| [0x4218326c](0x4218326c.c) | `<EXTERNAL>::prctl` | 通过过程链接表转发对 prctl 的调用。 | 已注释 | — |
| [0x42183278](0x42183278.c) | `__futex_wait` | 通过过程链接表转发对 \_\_futex\_wait 的调用。 | 已注释 | — |
| [0x42183284](0x42183284.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x42183290](0x42183290.c) | `<EXTERNAL>::asprintf` | 通过过程链接表转发对 asprintf 的调用。 | 已注释 | — |
| [0x4218329c](0x4218329c.c) | `str_parms_add_str` | 通过过程链接表转发对 str\_parms\_add\_str 的调用。 | 已注释 | — |
| [0x421832a8](0x421832a8.c) | `<EXTERNAL>::strtoimax` | 通过过程链接表转发对 strtoimax 的调用。 | 已注释 | — |
| [0x421832b4](0x421832b4.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x421832c4](0x421832c4.c) | `__system_property_read` | 通过过程链接表转发对 \_\_system\_property\_read 的调用。 | 已注释 | — |
| [0x421832d0](0x421832d0.c) | `load_file` | 通过过程链接表转发对 load\_file 的调用。 | 已注释 | — |
| [0x421832dc](0x421832dc.c) | `<EXTERNAL>::munmap` | 通过过程链接表转发对 munmap 的调用。 | 已注释 | — |
| [0x421832e8](0x421832e8.c) | `<EXTERNAL>::fcntl64` | 通过过程链接表转发对 fcntl64 的调用。 | 已注释 | — |
| [0x42183304](0x42183304.c) | `<EXTERNAL>::listen` | 通过过程链接表转发对 listen 的调用。 | 已注释 | — |
| [0x42183324](0x42183324.c) | `android_atomic_cas` | 通过过程链接表转发对 android\_atomic\_cas 的调用。 | 已注释 | — |
| [0x42183340](0x42183340.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x4218334c](0x4218334c.c) | `<EXTERNAL>::atoi` | 通过过程链接表转发对 atoi 的调用。 | 已注释 | — |
| [0x42183358](0x42183358.c) | `<EXTERNAL>::recvmsg` | 通过过程链接表转发对 recvmsg 的调用。 | 已注释 | — |
| [0x42183364](0x42183364.c) | `<EXTERNAL>::fopen64` | 通过过程链接表转发对 fopen64 的调用。 | 已注释 | — |
| [0x42183380](0x42183380.c) | `property_get` | 通过过程链接表转发对 property\_get 的调用。 | 已注释 | — |
| [0x4218338c](0x4218338c.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x42183398](0x42183398.c) | `__system_property_find` | 通过过程链接表转发对 \_\_system\_property\_find 的调用。 | 已注释 | — |
| [0x421833a4](0x421833a4.c) | `android_compiler_barrier` | 通过过程链接表转发对 android\_compiler\_barrier 的调用。 | 已注释 | — |
| [0x421833a8](0x421833a8.c) | `android_compiler_barrier` | 通过过程链接表转发对 android\_compiler\_barrier 的调用。 | 已注释 | — |
| [0x421833b4](0x421833b4.c) | `hashmapCreate` | 通过过程链接表转发对 hashmapCreate 的调用。 | 已注释 | — |
| [0x421833c0](0x421833c0.c) | `hashmapGet` | 通过过程链接表转发对 hashmapGet 的调用。 | 已注释 | — |
| [0x421833cc](0x421833cc.c) | `<EXTERNAL>::sync` | 通过过程链接表转发对 sync 的调用。 | 已注释 | — |
| [0x421833d8](0x421833d8.c) | `socket_local_client_connect` | 通过过程链接表转发对 socket\_local\_client\_connect 的调用。 | 已注释 | — |
| [0x421833e4](0x421833e4.c) | `config_find` | 通过过程链接表转发对 config\_find 的调用。 | 已注释 | — |
| [0x421833f0](0x421833f0.c) | `<EXTERNAL>::gethostbyname` | 通过过程链接表转发对 gethostbyname 的调用。 | 已注释 | — |
| [0x421833fc](0x421833fc.c) | `<EXTERNAL>::__xmknod` | 通过过程链接表转发对 \_\_xmknod 的调用。 | 已注释 | — |
| [0x42183408](0x42183408.c) | `__futex_wake` | 通过过程链接表转发对 \_\_futex\_wake 的调用。 | 已注释 | — |
| [0x42183414](0x42183414.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x42183420](0x42183420.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x4218342c](0x4218342c.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x42183438](0x42183438.c) | `<EXTERNAL>::send` | 通过过程链接表转发对 send 的调用。 | 已注释 | — |
| [0x42183444](0x42183444.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x42183464](0x42183464.c) | `android_atomic_release_store` | 通过过程链接表转发对 android\_atomic\_release\_store 的调用。 | 已注释 | — |
| [0x42183470](0x42183470.c) | `__bionic_memory_barrier` | 通过过程链接表转发对 \_\_bionic\_memory\_barrier 的调用。 | 已注释 | — |
| [0x42183490](0x42183490.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x421834b4](0x421834b4.c) | `FUN_421834b4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x421834e0](0x421834e0.c) | `FUN_421834e0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42183514](0x42183514.c) | `_FINI_0` | ELF 退出清理，0x42198250 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x42182eb0 调用 \_\_cxa\_finalize，再调用 0x421834b4 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x42183554](0x42183554.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x42183558](0x42183558.c) | `FUN_42183558` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 fopen64、\_\_isoc99\_fscanf、strncmp、strstr、fclose，使用字符串 "/proc/mounts"，并访问全局量 LAB\_421835e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4218360c](0x4218360c.c) | `android_reboot` | 实现 android\_reboot：处理相关业务逻辑；调用 sync、open64、write、close、FUN\_42183558，使用字符串 "/proc/sysrq-trigger"，并访问全局量 DAT\_42186222，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42183688](0x42183688.c) | `android_compiler_barrier` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4218368a](0x4218368a.c) | `android_memory_barrier` | 将调用转交给 android\_compiler\_barrier，不传入参数。 | 已注释 | — |
| [0x4218368e](0x4218368e.c) | `android_atomic_acquire_load` | 实现 android\_atomic\_acquire\_load：查询、读取或获取所需数据；调用 android\_memory\_barrier，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4218369a](0x4218369a.c) | `android_atomic_release_load` | 实现 android\_atomic\_release\_load：清理、释放相关资源或注销对象；调用 android\_memory\_barrier，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x421836a6](0x421836a6.c) | `android_atomic_acquire_store` | 实现 android\_atomic\_acquire\_store：查询、读取或获取所需数据；调用 android\_memory\_barrier，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x421836ac](0x421836ac.c) | `android_atomic_release_store` | 实现 android\_atomic\_release\_store：清理、释放相关资源或注销对象；调用 android\_memory\_barrier，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x421836ba](0x421836ba.c) | `android_atomic_cas` | 实现 android\_atomic\_cas：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x421836da](0x421836da.c) | `android_atomic_acquire_cas` | 实现 android\_atomic\_acquire\_cas：查询、读取或获取所需数据；调用 android\_atomic\_cas、android\_memory\_barrier，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x421836ea](0x421836ea.c) | `android_atomic_release_cas` | 实现 android\_atomic\_release\_cas：清理、释放相关资源或注销对象；调用 android\_memory\_barrier、android\_atomic\_cas。 | 已确认（静态）、重点复核 | — |
| [0x42183704](0x42183704.c) | `android_atomic_add` | 实现 android\_atomic\_add：设置、写入或发送数据；调用 android\_memory\_barrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42183720](0x42183720.c) | `android_atomic_inc` | 实现 android\_atomic\_inc：处理相关业务逻辑；操作全局量 LAB\_42182ed8。 | 已确认（静态）、重点复核 | — |
| [0x42183728](0x42183728.c) | `android_atomic_dec` | 实现 android\_atomic\_dec：处理相关业务逻辑；操作全局量 LAB\_42182ed8，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x42183732](0x42183732.c) | `android_atomic_and` | 实现 android\_atomic\_and：处理相关业务逻辑；调用 android\_memory\_barrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4218374e](0x4218374e.c) | `android_atomic_or` | 实现 android\_atomic\_or：处理相关业务逻辑；调用 android\_memory\_barrier、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4218376a](0x4218376a.c) | `native_handle_create` | 调用 malloc 分配堆内存。 | 已注释 | — |
| [0x42183784](0x42183784.c) | `native_handle_delete` | 实现 native\_handle\_delete：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4218379c](0x4218379c.c) | `native_handle_close` | 实现 native\_handle\_close：解析输入并执行相应处理流程；调用 close，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x421837c8](0x421837c8.c) | `set_process_name` | 设置 process\_name。 | 已注释 | — |
| [0x42183818](0x42183818.c) | `get_process_name` | 读取 process\_name。 | 已注释 | — |
| [0x42183824](0x42183824.c) | `thread_store_get` | 实现 thread\_store\_get：设置、写入或发送数据；调用 pthread\_getspecific，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42183832](0x42183832.c) | `thread_store_set` | 实现 thread\_store\_set：设置、写入或发送数据；调用 pthread\_mutex\_lock、pthread\_key\_create、pthread\_mutex\_unlock、pthread\_setspecific，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4218386e](0x4218386e.c) | `set_sched_policy` | 当前伪代码仅见 return 0，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0x42183872](0x42183872.c) | `get_sched_policy` | 读取 sched\_policy。 | 已注释 | — |
| [0x4218387c](0x4218387c.c) | `get_sched_policy_name` | 读取 sched\_policy\_name。 | 已注释 | — |
| [0x421838ac](0x421838ac.c) | `strlcpy` | 实现 strlcpy：处理相关业务逻辑；操作全局量 LAB\_421838da，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x421838e4](0x421838e4.c) | `socket_make_sockaddr_un` | 实现 socket\_make\_sockaddr\_un：处理相关业务逻辑；调用 memset、strlen、strcpy、strcat，使用字符串 "/dev/socket/"，并访问全局量 LAB\_42183920，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42183968](0x42183968.c) | `socket_local_client_connect` | 实现 socket\_local\_client\_connect：初始化、分配或创建对象并建立所需关联；调用 socket\_make\_sockaddr\_un、connect，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42183998](0x42183998.c) | `socket_local_client` | 实现 socket\_local\_client：处理相关业务逻辑；调用 socket、socket\_local\_client\_connect、close，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x421839ca](0x421839ca.c) | `socket_local_server_bind` | 实现 socket\_local\_server\_bind：初始化、分配或创建对象并建立所需关联；调用 socket\_make\_sockaddr\_un、unlink、setsockopt、bind，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42183a14](0x42183a14.c) | `socket_local_server` | 实现 socket\_local\_server：处理相关业务逻辑；调用 socket、socket\_local\_server\_bind、listen、close，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42183a5a](0x42183a5a.c) | `FUN_42183a5a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42183aba](0x42183aba.c) | `FUN_42183aba` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42183ad8](0x42183ad8.c) | `hashmapCreate` | 实现 hashmapCreate：初始化、分配或创建对象并建立所需关联；调用 malloc、calloc、free、pthread\_mutex\_init，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42183b34](0x42183b34.c) | `hashmapSize` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x42183b38](0x42183b38.c) | `hashmapLock` | 获取互斥锁（pthread\_mutex\_lock）。 | 已注释 | — |
| [0x42183b3e](0x42183b3e.c) | `hashmapUnlock` | 释放互斥锁（pthread\_mutex\_unlock）。 | 已注释 | — |
| [0x42183b44](0x42183b44.c) | `hashmapFree` | 实现 hashmapFree：清理、释放相关资源或注销对象；调用 free、pthread\_mutex\_destroy，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42183b7c](0x42183b7c.c) | `hashmapHash` | 实现 hashmapHash：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42183b94](0x42183b94.c) | `hashmapPut` | 实现 hashmapPut：设置、写入或发送数据；调用 FUN\_42183aba、malloc、\_\_errno\_location、FUN\_42183a5a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42183c10](0x42183c10.c) | `hashmapGet` | 实现 hashmapGet：查询、读取或获取所需数据；调用 FUN\_42183aba，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42183c4c](0x42183c4c.c) | `hashmapContainsKey` | 实现 hashmapContainsKey：处理相关业务逻辑；调用 FUN\_42183aba，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42183c8c](0x42183c8c.c) | `hashmapMemoize` | 实现 hashmapMemoize：处理相关业务逻辑；调用 FUN\_42183aba、malloc、\_\_errno\_location、FUN\_42183a5a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42183d10](0x42183d10.c) | `hashmapRemove` | 实现 hashmapRemove：清理、释放相关资源或注销对象；调用 FUN\_42183aba、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42183d66](0x42183d66.c) | `hashmapForEach` | 实现 hashmapForEach：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42183d9c](0x42183d9c.c) | `hashmapCurrentCapacity` | 返回表达式 (uint)(\*(int \*)(param\_1 + 4) \* 3) &gt;&gt; 2 的值。 | 已注释 | — |
| [0x42183da6](0x42183da6.c) | `hashmapCountCollisions` | 实现 hashmapCountCollisions：检查条件或比较数据并返回判断结果；包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42183dcc](0x42183dcc.c) | `hashmapIntHash` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x42183dd0](0x42183dd0.c) | `hashmapIntEquals` | 返回表达式 \*param\_1 == \*param\_2 的值。 | 已注释 | — |
| [0x42183e3c](0x42183e3c.c) | `FUN_42183e3c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 asprintf、free，使用字符串 "%s%s%s=%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42183eac](0x42183eac.c) | `str_parms_create` | 实现 str\_parms\_create：初始化、分配或创建对象并建立所需关联；调用 calloc、hashmapCreate、free，操作全局量 LAB\_42183ddc\_1、LAB\_42183df6\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42183ee4](0x42183ee4.c) | `str_parms_del` | 实现 str\_parms\_del：处理相关业务逻辑；调用 hashmapForEach，操作全局量 LAB\_42183e04\_1。 | 已确认（静态）、重点复核 | — |
| [0x42183f00](0x42183f00.c) | `str_parms_destroy` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x42183f2c](0x42183f2c.c) | `str_parms_create_str` | 实现 str\_parms\_create\_str：初始化、分配或创建对象并建立所需关联；调用 str\_parms\_create、strdup、str\_parms\_destroy、strtok\_r、strchr，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42183ff0](0x42183ff0.c) | `str_parms_add_str` | 实现 str\_parms\_add\_str：设置、写入或发送数据；调用 \_\_errno\_location、strdup、hashmapPut、free，操作全局量 LAB\_4218401c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42184064](0x42184064.c) | `str_parms_add_int` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x4218408c](0x4218408c.c) | `str_parms_add_float` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x421840bc](0x421840bc.c) | `str_parms_has_key` | 实现 str\_parms\_has\_key：检查条件或比较数据并返回判断结果；调用 hashmapGet，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x421840cc](0x421840cc.c) | `str_parms_get_str` | 实现 str\_parms\_get\_str：查询、读取或获取所需数据；调用 hashmapGet、strlcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x421840ee](0x421840ee.c) | `str_parms_get_int` | 实现 str\_parms\_get\_int：查询、读取或获取所需数据；调用 hashmapGet、strtol，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42184128](0x42184128.c) | `str_parms_get_float` | 实现 str\_parms\_get\_float：查询、读取或获取所需数据；调用 hashmapGet、strtof，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4218415c](0x4218415c.c) | `str_parms_to_str` | 实现 str\_parms\_to\_str：处理相关业务逻辑；调用 hashmapSize、strdup、hashmapForEach，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42184194](0x42184194.c) | `str_parms_dump` | 将调用转交给 hashmapForEach。 | 已注释 | — |
| [0x421841a4](0x421841a4.c) | `strnlen16to8` | 实现 strnlen16to8：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x55555554、0x800、0xfffffffe。 | 已确认（静态）、重点复核 | — |
| [0x42184218](0x42184218.c) | `strncpy16to8` | 实现 strncpy16to8：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x800、0xfff。 | 已确认（静态）、重点复核 | — |
| [0x4218427c](0x4218427c.c) | `strndup16to8` | 实现 strndup16to8：处理相关业务逻辑；调用 strnlen16to8、malloc、strncpy16to8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x421842a8](0x421842a8.c) | `FUN_421842a8` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_421842bc、DAT\_4218628b，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42184310](0x42184310.c) | `strlen8to16` | 实现 strlen8to16：处理相关业务逻辑；操作全局量 LAB\_42184330，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4218434c](0x4218434c.c) | `strcpy8to16` | 实现 strcpy8to16：处理相关业务逻辑；调用 FUN\_421842a8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x421843b4](0x421843b4.c) | `strdup8to16` | 实现 strdup8to16：处理相关业务逻辑；调用 strlen8to16、FUN\_42185f20、malloc、FUN\_421842a8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x421843e8](0x421843e8.c) | `strcpylen8to16` | 实现 strcpylen8to16：处理相关业务逻辑；调用 FUN\_421842a8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42184458](0x42184458.c) | `socket_peer_is_trusted` | 直接返回常量 1。 | 已注释 | — |
| [0x4218445c](0x4218445c.c) | `socket_inaddr_any_server` | 实现 socket\_inaddr\_any\_server：处理相关业务逻辑；调用 socket、setsockopt、bind、listen、close，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x421844cc](0x421844cc.c) | `socket_loopback_client` | 实现 socket\_loopback\_client：处理相关业务逻辑；调用 socket、connect、close，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42184514](0x42184514.c) | `socket_loopback_server` | 实现 socket\_loopback\_server：处理相关业务逻辑；调用 socket、setsockopt、bind、listen、close，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42184584](0x42184584.c) | `socket_network_client_timeout` | 实现 socket\_network\_client\_timeout：执行同步、等待或加解锁操作；调用 gethostbyname、memcpy、socket、fcntl64、connect，操作全局量 LAB\_421845fc、LAB\_4218462c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x421846da](0x421846da.c) | `socket_network_client` | 实现 socket\_network\_client：处理相关业务逻辑；操作全局量 LAB\_42183314。 | 已确认（静态）、重点复核 | — |
| [0x421846e0](0x421846e0.c) | `get_cpu_serial_number` | 读取 cpu\_serial\_number。 | 已注释 | — |
| [0x421847d0](0x421847d0.c) | `FUN_421847d0` | 内部函数：作为内部辅助例程执行数据处理；调用 property\_get、fopen64、\_\_errno\_location、strerror、\_\_android\_log\_print，使用字符串 "ro.debuggable"，并访问全局量 DAT\_421862a3，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x421848d8](0x421848d8.c) | `FUN_421848d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、\_\_system\_properties\_init、property\_get、\_\_errno\_location、strtoull，使用字符串 "debug.atrace.tags.enableflags"，并访问全局量 DAT\_421862a3，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42184a28](0x42184a28.c) | `atrace_update_tags` | 实现 atrace\_update\_tags：设置、写入或发送数据；调用 android\_atomic\_acquire\_load、pthread\_mutex\_lock、FUN\_421848d8、pthread\_mutex\_unlock，操作全局量 DAT\_42197240、DAT\_421982c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42184aa0](0x42184aa0.c) | `atrace_set_debuggable` | 实现 atrace\_set\_debuggable：设置、写入或发送数据；操作全局量 DAT\_421982b5、LAB\_4218304c。 | 已确认（静态）、重点复核 | — |
| [0x42184ab0](0x42184ab0.c) | `atrace_set_tracing_enabled` | 实现 atrace\_set\_tracing\_enabled：设置、写入或发送数据；调用 android\_atomic\_release\_store、android\_atomic\_acquire\_load、pthread\_mutex\_lock、FUN\_421848d8、pthread\_mutex\_unlock，操作全局量 DAT\_42197240、DAT\_421982c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42184ac8](0x42184ac8.c) | `atrace_setup` | 实现 atrace\_setup：处理相关业务逻辑；操作全局量 LAB\_42183184、UNK\_421849a9，使用常量 0x421982bc。 | 已确认（静态）、重点复核 | — |
| [0x42184adc](0x42184adc.c) | `ashmem_create_region` | 实现 ashmem\_create\_region：初始化、分配或创建对象并建立所需关联；调用 open64、memset、strlcpy、ioctl、close，使用字符串 "/dev/ashmem"，并访问全局量 LAB\_42184b2a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42184b44](0x42184b44.c) | `ashmem_set_prot_region` | 将调用转交给 ioctl。 | 已注释 | — |
| [0x42184b50](0x42184b50.c) | `ashmem_pin_region` | 实现 ashmem\_pin\_region：处理相关业务逻辑；调用 ioctl。 | 已确认（静态）、重点复核 | — |
| [0x42184b68](0x42184b68.c) | `ashmem_unpin_region` | 实现 ashmem\_unpin\_region：处理相关业务逻辑；调用 ioctl。 | 已确认（静态）、重点复核 | — |
| [0x42184b80](0x42184b80.c) | `ashmem_get_size_region` | 将调用转交给 ioctl。 | 已注释 | — |
| [0x42184b8c](0x42184b8c.c) | `klog_get_level` | 返回全局数据 DAT\_4219724c。 | 已注释 | — |
| [0x42184b98](0x42184b98.c) | `klog_set_level` | 将 param\_1 写入 DAT\_4219724c。 | 已注释 | — |
| [0x42184ba4](0x42184ba4.c) | `klog_init` | 实现 klog\_init：初始化、分配或创建对象并建立所需关联；调用 FUN\_421861b0、open64、fcntl64、unlink，使用字符串 "/dev/\_\_kmsg\_\_"，并访问全局量 DAT\_42197248，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42184bf0](0x42184bf0.c) | `klog_vwrite` | 实现 klog\_vwrite：处理相关业务逻辑；调用 klog\_init、vsnprintf、strlen、write，操作全局量 DAT\_4219724c、DAT\_42197248，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42184c58](0x42184c58.c) | `klog_write` | 实现 klog\_write：设置、写入或发送数据；调用 klog\_vwrite。 | 已确认（静态）、重点复核 | — |
| [0x42184c72](0x42184c72.c) | `uevent_kernel_multicast_uid_recv` | 实现 uevent\_kernel\_multicast\_uid\_recv：查询、读取或获取所需数据；调用 recvmsg、memset、\_\_errno\_location，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42184cea](0x42184cea.c) | `uevent_kernel_multicast_recv` | 将调用转交给 uevent\_kernel\_multicast\_uid\_recv，不传入参数。 | 已注释 | — |
| [0x42184cfe](0x42184cfe.c) | `uevent_open_socket` | 实现 uevent\_open\_socket：初始化、分配或创建对象并建立所需关联；调用 getpid、socket、setsockopt、bind、close，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42184d78](0x42184d78.c) | `load_file` | 加载 file。 | 已注释 | — |
| [0x42184dfe](0x42184dfe.c) | `FUN_42184dfe` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_ctype\_b\_loc，操作全局量 LAB\_42184e6a、LAB\_42184eb6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42184ed4](0x42184ed4.c) | `FUN_42184ed4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcpy、write、\_\_errno\_location、strerror、fprintf，使用字符串 "\[config\_utils\]\[E\] %s(%d) write error:%s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42184f68](0x42184f68.c) | `FUN_42184f68` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42184ed4，操作全局量 DAT\_4218651c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42184fa4](0x42184fa4.c) | `FUN_42184fa4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_42184f68、strlen、FUN\_42184ed4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42185054](0x42185054.c) | `config_node` | 实现 config\_node：处理相关业务逻辑；调用 calloc、strdup，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42185094](0x42185094.c) | `FUN_42185094` | 内部函数：作为内部辅助例程执行数据处理；调用 config\_node，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x421850b4](0x421850b4.c) | `config_find` | 实现 config\_find：查询、读取或获取所需数据；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x421850d4](0x421850d4.c) | `FUN_421850d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 config\_find、FUN\_42185094、FUN\_42184dfe、free、strdup，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4218515a](0x4218515a.c) | `config_bool` | 实现 config\_bool：处理相关业务逻辑；调用 config\_find，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42185180](0x42185180.c) | `config_str` | 实现 config\_str：处理相关业务逻辑；调用 config\_find，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42185190](0x42185190.c) | `config_set` | 实现 config\_set：设置、写入或发送数据；调用 config\_find、FUN\_42185094、free、strdup，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x421851c2](0x421851c2.c) | `config_load` | 实现 config\_load：查询、读取或获取所需数据；调用 FUN\_42184dfe、FUN\_421850d4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x421851f0](0x421851f0.c) | `config_load_file` | 实现 config\_load\_file：查询、读取或获取所需数据；调用 load\_file、config\_load、free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42185218](0x42185218.c) | `config_save_file` | 实现 config\_save\_file：设置、写入或发送数据；调用 creat64、\_\_errno\_location、strerror、fprintf、s，使用字符串 "\[config\_utils\]\[E\] %s(%d) create %s error:%s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42185310](0x42185310.c) | `config_free` | 实现 config\_free：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4218533c](0x4218533c.c) | `FUN_4218533c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_system\_property\_read。 | 已确认（静态）、重点复核 | — |
| [0x4218535c](0x4218535c.c) | `property_set` | 将调用转交给 \_\_system\_property\_set，不传入参数。 | 已注释 | — |
| [0x42185360](0x42185360.c) | `property_get` | 实现 property\_get：查询、读取或获取所需数据；调用 \_\_system\_property\_get、strlen、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42185390](0x42185390.c) | `property_get_bool` | 实现 property\_get\_bool：查询、读取或获取所需数据；调用 memset、property\_get、strcmp，使用字符串 "no"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4218544c](0x4218544c.c) | `FUN_4218544c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、property\_get、\_\_errno\_location、strtoimax、s，使用字符串 "cutils:V/properties: %s(%s,%lld) - overflow"，并访问全局量 LAB\_421854d2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42185540](0x42185540.c) | `property_get_int64` | 实现 property\_get\_int64：查询、读取或获取所需数据；调用 FUN\_4218544c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4218556a](0x4218556a.c) | `property_get_int32` | 实现 property\_get\_int32：查询、读取或获取所需数据；调用 FUN\_4218544c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42185598](0x42185598.c) | `property_list` | 实现 property\_list：处理相关业务逻辑；调用 \_\_system\_property\_foreach。 | 已确认（静态）、重点复核 | — |
| [0x421855b4](0x421855b4.c) | `FUN_421855b4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x421855f4](0x421855f4.c) | `FUN_421855f4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4218563a](0x4218563a.c) | `FUN_4218563a` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_421855f4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x421856a2](0x421856a2.c) | `__bionic_memory_barrier` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x421856a4](0x421856a4.c) | `FUN_421856a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_421855b4、memcpy、\_\_bionic\_memory\_barrier，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x421856da](0x421856da.c) | `FUN_421856da` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、strlen、FUN\_421856a4、strncmp、FUN\_421855f4，操作全局量 LAB\_421856f2、LAB\_4218571e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x421857e0](0x421857e0.c) | `__system_property_set_filename` | 实现 \_\_system\_property\_set\_filename：设置、写入或发送数据；调用 strlen、strcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42185808](0x42185808.c) | `__system_property_area_init` | 实现 \_\_system\_property\_area\_init：中止执行流程或报告断言失败；调用 open64、\_\_errno\_location、abort、fcntl64、ftruncate64，操作全局量 DAT\_421982dc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x421858e4](0x421858e4.c) | `__system_properties_init` | 实现 \_\_system\_properties\_init：初始化、分配或创建对象并建立所需关联；调用 open64、\_\_errno\_location、getenv、atoi、fcntl64，使用字符串 "ANDROID\_PROPERTY\_WORKSPACE"，并访问全局量 LAB\_42185920，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42185a04](0x42185a04.c) | `__system_property_find` | 实现 \_\_system\_property\_find：查询、读取或获取所需数据；调用 FUN\_421855f4、strlen、FUN\_421856da、memcmp，操作全局量 DAT\_421982dc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42185a40](0x42185a40.c) | `__system_property_read` | 实现 \_\_system\_property\_read：查询、读取或获取所需数据；调用 \_\_futex\_wait、memcpy、\_\_bionic\_memory\_barrier、strcpy，操作全局量 DAT\_421982dc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42185aa0](0x42185aa0.c) | `__system_property_get` | 实现 \_\_system\_property\_get：查询、读取或获取所需数据；调用 \_\_system\_property\_find、\_\_system\_property\_read，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42185abc](0x42185abc.c) | `__system_property_set` | 实现 \_\_system\_property\_set：设置、写入或发送数据；调用 strlen、memset、strlcpy、socket、connect，使用字符串 "/dev/socket/property\_service"，并访问全局量 LAB\_42185b58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42185bb8](0x42185bb8.c) | `__system_property_wait` | 实现 \_\_system\_property\_wait：执行同步、等待或加解锁操作；调用 \_\_futex\_wait，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42185c00](0x42185c00.c) | `__system_property_update` | 实现 \_\_system\_property\_update：设置、写入或发送数据；调用 \_\_bionic\_memory\_barrier、memcpy、\_\_futex\_wake，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42185c74](0x42185c74.c) | `__system_property_add` | 实现 \_\_system\_property\_add：设置、写入或发送数据；调用 FUN\_421855f4、FUN\_421856da、\_\_futex\_wake，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42185cd8](0x42185cd8.c) | `__system_property_serial` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x42185cdc](0x42185cdc.c) | `__system_property_wait_any` | 实现 \_\_system\_property\_wait\_any：执行同步、等待或加解锁操作；调用 \_\_futex\_wait，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42185d08](0x42185d08.c) | `__system_property_foreach` | 实现 \_\_system\_property\_foreach：处理相关业务逻辑；调用 FUN\_4218563a，操作全局量 DAT\_421982dc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42185d2c](0x42185d2c.c) | `__system_property_find_nth` | 实现 \_\_system\_property\_find\_nth：查询、读取或获取所需数据；调用 \_\_system\_property\_foreach，操作全局量 LAB\_42185628\_1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42185d58](0x42185d58.c) | `__system_property_find_compat` | 实现 \_\_system\_property\_find\_compat：查询、读取或获取所需数据；调用 strlen、memcmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42185db4](0x42185db4.c) | `__system_property_read_compat` | 实现 \_\_system\_property\_read\_compat：查询、读取或获取所需数据；调用 \_\_futex\_wait、memcpy、strcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42185dfc](0x42185dfc.c) | `__system_property_foreach_compat` | 实现 \_\_system\_property\_foreach\_compat：处理相关业务逻辑；包含循环遍历，使用常量 0xffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42185e3c](0x42185e3c.c) | `__futex_syscall3` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x42185e50](0x42185e50.c) | `__futex_syscall4` | 将调用转交给 \_\_futex\_syscall3，不传入参数。 | 已注释 | — |
| [0x42185e54](0x42185e54.c) | `__futex_wait` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x42185e74](0x42185e74.c) | `__futex_wake` | 将调用转交给 software\_interrupt。 | 已注释 | — |
| [0x42185e90](0x42185e90.c) | `android_memset16` | 实现 android\_memset16：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42185eac](0x42185eac.c) | `android_memset32` | 实现 android\_memset32：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42185f20](0x42185f20.c) | `FUN_42185f20` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_42185f58，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x42185f50） 按原厂 ELF（Thumb）由 0x42185f46 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x42185f58+k\*0x10（k=0..31，首 0x42185f58、末 0x42186148）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x421861a4](0x421861a4.c) | `FUN_421861a4` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_42183068。 | 已确认（静态）、重点复核 | — |
| [0x421861b0](0x421861b0.c) | `FUN_421861b0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xmknod。 | 已确认（静态）、重点复核 | — |
| [0x421861cc](0x421861cc.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
