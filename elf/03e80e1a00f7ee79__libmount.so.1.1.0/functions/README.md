<!-- index_readmes.py -->

# libmount.so.1.1.0 · ARM:LE:32:v8 · 03e80e1a00f7 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 1,057 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 0 · 已判定 0 · 待运行验证 0

建议从 0x1996c → 0x199dc → 0x19a84 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x17e54–0x3cecc](#range-0) · [0x3cf98–0x402f8](#range-1000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x17e54](0x17e54.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x17e78](0x17e78.c) | `<EXTERNAL>::fdopen` | 通过过程链接表转发对 fdopen 的调用。 | 已注释 | — |
| [0x17e84](0x17e84.c) | `<EXTERNAL>::fstatfs64` | 通过过程链接表转发对 fstatfs64 的调用。 | 已注释 | — |
| [0x17e90](0x17e90.c) | `mnt_context_get_target_prefix` | 通过过程链接表转发对 mnt\_context\_get\_target\_prefix 的调用。 | 已注释 | — |
| [0x17ea0](0x17ea0.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x17eac](0x17eac.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x17eb8](0x17eb8.c) | `mnt_context_is_fs_mounted` | 通过过程链接表转发对 mnt\_context\_is\_fs\_mounted 的调用。 | 已注释 | — |
| [0x17ec4](0x17ec4.c) | `<EXTERNAL>::getpwuid_r` | 通过过程链接表转发对 getpwuid\_r 的调用。 | 已注释 | — |
| [0x17ed0](0x17ed0.c) | `mnt_cache_read_tags` | 通过过程链接表转发对 mnt\_cache\_read\_tags 的调用。 | 已注释 | — |
| [0x17edc](0x17edc.c) | `mnt_fs_is_kernel` | 通过过程链接表转发对 mnt\_fs\_is\_kernel 的调用。 | 已注释 | — |
| [0x17eec](0x17eec.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x17ef8](0x17ef8.c) | `mnt_fs_get_parent_id` | 通过过程链接表转发对 mnt\_fs\_get\_parent\_id 的调用。 | 已注释 | — |
| [0x17f08](0x17f08.c) | `mnt_fs_get_options` | 通过过程链接表转发对 mnt\_fs\_get\_options 的调用。 | 已注释 | — |
| [0x17f14](0x17f14.c) | `<EXTERNAL>::vasprintf` | 通过过程链接表转发对 vasprintf 的调用。 | 已注释 | — |
| [0x17f20](0x17f20.c) | `<EXTERNAL>::gmtime_r` | 通过过程链接表转发对 gmtime\_r 的调用。 | 已注释 | — |
| [0x17f2c](0x17f2c.c) | `mnt_reset_iter` | 通过过程链接表转发对 mnt\_reset\_iter 的调用。 | 已注释 | — |
| [0x17f38](0x17f38.c) | `<EXTERNAL>::utimensat` | 通过过程链接表转发对 utimensat 的调用。 | 已注释 | — |
| [0x17f44](0x17f44.c) | `<EXTERNAL>::__getdelim` | 通过过程链接表转发对 \_\_getdelim 的调用。 | 已注释 | — |
| [0x17f50](0x17f50.c) | `mnt_unref_table` | 通过过程链接表转发对 mnt\_unref\_table 的调用。 | 已注释 | — |
| [0x17f5c](0x17f5c.c) | `<EXTERNAL>::wctomb` | 通过过程链接表转发对 wctomb 的调用。 | 已注释 | — |
| [0x17f68](0x17f68.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x17f74](0x17f74.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x17f80](0x17f80.c) | `<EXTERNAL>::getlogin` | 通过过程链接表转发对 getlogin 的调用。 | 已注释 | — |
| [0x17f8c](0x17f8c.c) | `<EXTERNAL>::rewinddir` | 通过过程链接表转发对 rewinddir 的调用。 | 已注释 | — |
| [0x17f98](0x17f98.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x17fa4](0x17fa4.c) | `mnt_fs_prepend_options` | 通过过程链接表转发对 mnt\_fs\_prepend\_options 的调用。 | 已注释 | — |
| [0x17fb0](0x17fb0.c) | `<EXTERNAL>::srandom` | 通过过程链接表转发对 srandom 的调用。 | 已注释 | — |
| [0x17fbc](0x17fbc.c) | `<EXTERNAL>::getpwuid` | 通过过程链接表转发对 getpwuid 的调用。 | 已注释 | — |
| [0x17fc8](0x17fc8.c) | `<EXTERNAL>::setsockopt` | 通过过程链接表转发对 setsockopt 的调用。 | 已注释 | — |
| [0x17fd4](0x17fd4.c) | `<EXTERNAL>::strcspn` | 通过过程链接表转发对 strcspn 的调用。 | 已注释 | — |
| [0x17fe0](0x17fe0.c) | `mnt_update_table` | 通过过程链接表转发对 mnt\_update\_table 的调用。 | 已注释 | — |
| [0x17fec](0x17fec.c) | `mnt_context_is_fork` | 通过过程链接表转发对 mnt\_context\_is\_fork 的调用。 | 已注释 | — |
| [0x17ff8](0x17ff8.c) | `mnt_fs_get_comment` | 通过过程链接表转发对 mnt\_fs\_get\_comment 的调用。 | 已注释 | — |
| [0x18004](0x18004.c) | `mnt_context_get_cache` | 通过过程链接表转发对 mnt\_context\_get\_cache 的调用。 | 已注释 | — |
| [0x18010](0x18010.c) | `mnt_context_get_source` | 通过过程链接表转发对 mnt\_context\_get\_source 的调用。 | 已注释 | — |
| [0x1801c](0x1801c.c) | `<EXTERNAL>::fmemopen` | 通过过程链接表转发对 fmemopen 的调用。 | 已注释 | — |
| [0x18028](0x18028.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x18034](0x18034.c) | `<EXTERNAL>::blkid_probe_lookup_value` | 通过过程链接表转发对 blkid\_probe\_lookup\_value 的调用。 | 已注释 | — |
| [0x18040](0x18040.c) | `mnt_context_get_fstab` | 通过过程链接表转发对 mnt\_context\_get\_fstab 的调用。 | 已注释 | — |
| [0x1804c](0x1804c.c) | `<EXTERNAL>::__isoc99_fscanf` | 通过过程链接表转发对 \_\_isoc99\_fscanf 的调用。 | 已注释 | — |
| [0x18068](0x18068.c) | `mnt_context_set_target` | 通过过程链接表转发对 mnt\_context\_set\_target 的调用。 | 已注释 | — |
| [0x18074](0x18074.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x18080](0x18080.c) | `<EXTERNAL>::blkid_new_probe_from_filename` | 通过过程链接表转发对 blkid\_new\_probe\_from\_filename 的调用。 | 已注释 | — |
| [0x1808c](0x1808c.c) | `mnt_table_next_fs` | 通过过程链接表转发对 mnt\_table\_next\_fs 的调用。 | 已注释 | — |
| [0x18098](0x18098.c) | `<EXTERNAL>::mktime` | 通过过程链接表转发对 mktime 的调用。 | 已注释 | — |
| [0x180a4](0x180a4.c) | `mnt_context_enable_loopdel` | 通过过程链接表转发对 mnt\_context\_enable\_loopdel 的调用。 | 已注释 | — |
| [0x180b0](0x180b0.c) | `mnt_table_set_parser_errcb` | 通过过程链接表转发对 mnt\_table\_set\_parser\_errcb 的调用。 | 已注释 | — |
| [0x180bc](0x180bc.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x180c8](0x180c8.c) | `<EXTERNAL>::wcwidth` | 通过过程链接表转发对 wcwidth 的调用。 | 已注释 | — |
| [0x180d4](0x180d4.c) | `<EXTERNAL>::getuid` | 通过过程链接表转发对 getuid 的调用。 | 已注释 | — |
| [0x180e4](0x180e4.c) | `mnt_fs_get_source` | 通过过程链接表转发对 mnt\_fs\_get\_source 的调用。 | 已注释 | — |
| [0x180f0](0x180f0.c) | `<EXTERNAL>::sigprocmask` | 通过过程链接表转发对 sigprocmask 的调用。 | 已注释 | — |
| [0x180fc](0x180fc.c) | `mnt_init_debug` | 通过过程链接表转发对 mnt\_init\_debug 的调用。 | 已注释 | — |
| [0x18108](0x18108.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x18114](0x18114.c) | `mnt_split_optstr` | 通过过程链接表转发对 mnt\_split\_optstr 的调用。 | 已注释 | — |
| [0x18120](0x18120.c) | `mnt_context_get_target` | 通过过程链接表转发对 mnt\_context\_get\_target 的调用。 | 已注释 | — |
| [0x1812c](0x1812c.c) | `mnt_ref_table` | 通过过程链接表转发对 mnt\_ref\_table 的调用。 | 已注释 | — |
| [0x1813c](0x1813c.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x18148](0x18148.c) | `mnt_new_table` | 通过过程链接表转发对 mnt\_new\_table 的调用。 | 已注释 | — |
| [0x18154](0x18154.c) | `<EXTERNAL>::blkid_probe_enable_superblocks` | 通过过程链接表转发对 blkid\_probe\_enable\_superblocks 的调用。 | 已注释 | — |
| [0x18160](0x18160.c) | `mnt_context_get_origin_ns` | 通过过程链接表转发对 mnt\_context\_get\_origin\_ns 的调用。 | 已注释 | — |
| [0x1816c](0x1816c.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x18178](0x18178.c) | `mnt_fs_get_swaptype` | 通过过程链接表转发对 mnt\_fs\_get\_swaptype 的调用。 | 已注释 | — |
| [0x18184](0x18184.c) | `mnt_fs_get_option` | 通过过程链接表转发对 mnt\_fs\_get\_option 的调用。 | 已注释 | — |
| [0x18190](0x18190.c) | `<EXTERNAL>::nanosleep` | 通过过程链接表转发对 nanosleep 的调用。 | 已注释 | — |
| [0x1819c](0x1819c.c) | `<EXTERNAL>::umount` | 通过过程链接表转发对 umount 的调用。 | 已注释 | — |
| [0x181a8](0x181a8.c) | `<EXTERNAL>::faccessat` | 通过过程链接表转发对 faccessat 的调用。 | 已注释 | — |
| [0x181b8](0x181b8.c) | `<EXTERNAL>::strndup` | 通过过程链接表转发对 strndup 的调用。 | 已注释 | — |
| [0x181c4](0x181c4.c) | `mnt_unlock_file` | 通过过程链接表转发对 mnt\_unlock\_file 的调用。 | 已注释 | — |
| [0x181d0](0x181d0.c) | `mnt_copy_fs` | 通过过程链接表转发对 mnt\_copy\_fs 的调用。 | 已注释 | — |
| [0x181dc](0x181dc.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x181e8](0x181e8.c) | `<EXTERNAL>::_exit` | 通过过程链接表转发对 \_exit 的调用。 | 已注释 | — |
| [0x181f4](0x181f4.c) | `mnt_get_builtin_optmap` | 通过过程链接表转发对 mnt\_get\_builtin\_optmap 的调用。 | 已注释 | — |
| [0x18200](0x18200.c) | `<EXTERNAL>::blkid_probe_enable_partitions` | 通过过程链接表转发对 blkid\_probe\_enable\_partitions 的调用。 | 已注释 | — |
| [0x18210](0x18210.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x1821c](0x1821c.c) | `mnt_cache_device_has_tag` | 通过过程链接表转发对 mnt\_cache\_device\_has\_tag 的调用。 | 已注释 | — |
| [0x18228](0x18228.c) | `mnt_table_parse_fstab` | 通过过程链接表转发对 mnt\_table\_parse\_fstab 的调用。 | 已注释 | — |
| [0x18234](0x18234.c) | `<EXTERNAL>::execvp` | 通过过程链接表转发对 execvp 的调用。 | 已注释 | — |
| [0x18240](0x18240.c) | `mnt_get_library_features` | 通过过程链接表转发对 mnt\_get\_library\_features 的调用。 | 已注释 | — |
| [0x18250](0x18250.c) | `mnt_match_fstype` | 通过过程链接表转发对 mnt\_match\_fstype 的调用。 | 已注释 | — |
| [0x1825c](0x1825c.c) | `mnt_context_get_fs` | 通过过程链接表转发对 mnt\_context\_get\_fs 的调用。 | 已注释 | — |
| [0x18268](0x18268.c) | `<EXTERNAL>::__strtoull_internal` | 通过过程链接表转发对 \_\_strtoull\_internal 的调用。 | 已注释 | — |
| [0x18274](0x18274.c) | `mnt_context_set_source` | 通过过程链接表转发对 mnt\_context\_set\_source 的调用。 | 已注释 | — |
| [0x18280](0x18280.c) | `mnt_context_set_mflags` | 通过过程链接表转发对 mnt\_context\_set\_mflags 的调用。 | 已注释 | — |
| [0x1828c](0x1828c.c) | `mnt_context_is_verbose` | 通过过程链接表转发对 mnt\_context\_is\_verbose 的调用。 | 已注释 | — |
| [0x18298](0x18298.c) | `<EXTERNAL>::blkid_do_safeprobe` | 通过过程链接表转发对 blkid\_do\_safeprobe 的调用。 | 已注释 | — |
| [0x182a4](0x182a4.c) | `mnt_context_is_loopdel` | 通过过程链接表转发对 mnt\_context\_is\_loopdel 的调用。 | 已注释 | — |
| [0x182b0](0x182b0.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x182bc](0x182bc.c) | `mnt_context_set_fs` | 通过过程链接表转发对 mnt\_context\_set\_fs 的调用。 | 已注释 | — |
| [0x182c8](0x182c8.c) | `mnt_table_add_fs` | 通过过程链接表转发对 mnt\_table\_add\_fs 的调用。 | 已注释 | — |
| [0x182d4](0x182d4.c) | `mnt_optstr_get_flags` | 通过过程链接表转发对 mnt\_optstr\_get\_flags 的调用。 | 已注释 | — |
| [0x182e0](0x182e0.c) | `mnt_fs_streq_srcpath` | 通过过程链接表转发对 mnt\_fs\_streq\_srcpath 的调用。 | 已注释 | — |
| [0x182ec](0x182ec.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x182f8](0x182f8.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x18304](0x18304.c) | `<EXTERNAL>::jrand48` | 通过过程链接表转发对 jrand48 的调用。 | 已注释 | — |
| [0x18310](0x18310.c) | `<EXTERNAL>::blkid_put_cache` | 通过过程链接表转发对 blkid\_put\_cache 的调用。 | 已注释 | — |
| [0x1831c](0x1831c.c) | `<EXTERNAL>::stpcpy` | 通过过程链接表转发对 stpcpy 的调用。 | 已注释 | — |
| [0x18328](0x18328.c) | `<EXTERNAL>::uname` | 通过过程链接表转发对 uname 的调用。 | 已注释 | — |
| [0x18334](0x18334.c) | `mnt_fs_get_id` | 通过过程链接表转发对 mnt\_fs\_get\_id 的调用。 | 已注释 | — |
| [0x18340](0x18340.c) | `mnt_fs_get_srcpath` | 通过过程链接表转发对 mnt\_fs\_get\_srcpath 的调用。 | 已注释 | — |
| [0x1834c](0x1834c.c) | `mnt_table_find_srcpath` | 通过过程链接表转发对 mnt\_table\_find\_srcpath 的调用。 | 已注释 | — |
| [0x1835c](0x1835c.c) | `<EXTERNAL>::dcgettext` | 通过过程链接表转发对 dcgettext 的调用。 | 已注释 | — |
| [0x18368](0x18368.c) | `mnt_optstr_next_option` | 通过过程链接表转发对 mnt\_optstr\_next\_option 的调用。 | 已注释 | — |
| [0x18374](0x18374.c) | `<EXTERNAL>::eaccess` | 通过过程链接表转发对 eaccess 的调用。 | 已注释 | — |
| [0x18380](0x18380.c) | `<EXTERNAL>::__isoc99_vfscanf` | 通过过程链接表转发对 \_\_isoc99\_vfscanf 的调用。 | 已注释 | — |
| [0x1838c](0x1838c.c) | `mnt_table_set_trailing_comment` | 通过过程链接表转发对 mnt\_table\_set\_trailing\_comment 的调用。 | 已注释 | — |
| [0x18398](0x18398.c) | `mnt_fs_get_root` | 通过过程链接表转发对 mnt\_fs\_get\_root 的调用。 | 已注释 | — |
| [0x183a4](0x183a4.c) | `mnt_table_is_empty` | 通过过程链接表转发对 mnt\_table\_is\_empty 的调用。 | 已注释 | — |
| [0x183b4](0x183b4.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x183c0](0x183c0.c) | `mnt_get_swaps_path` | 通过过程链接表转发对 mnt\_get\_swaps\_path 的调用。 | 已注释 | — |
| [0x183cc](0x183cc.c) | `mnt_context_enable_fork` | 通过过程链接表转发对 mnt\_context\_enable\_fork 的调用。 | 已注释 | — |
| [0x183d8](0x183d8.c) | `<EXTERNAL>::alarm` | 通过过程链接表转发对 alarm 的调用。 | 已注释 | — |
| [0x183e4](0x183e4.c) | `mnt_optstr_get_option` | 通过过程链接表转发对 mnt\_optstr\_get\_option 的调用。 | 已注释 | — |
| [0x183f0](0x183f0.c) | `mnt_fs_get_passno` | 通过过程链接表转发对 mnt\_fs\_get\_passno 的调用。 | 已注释 | — |
| [0x183fc](0x183fc.c) | `mnt_context_get_user_mflags` | 通过过程链接表转发对 mnt\_context\_get\_user\_mflags 的调用。 | 已注释 | — |
| [0x18408](0x18408.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x18414](0x18414.c) | `<EXTERNAL>::dup2` | 通过过程链接表转发对 dup2 的调用。 | 已注释 | — |
| [0x18420](0x18420.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x1842c](0x1842c.c) | `<EXTERNAL>::strptime` | 通过过程链接表转发对 strptime 的调用。 | 已注释 | — |
| [0x18438](0x18438.c) | `<EXTERNAL>::dup` | 通过过程链接表转发对 dup 的调用。 | 已注释 | — |
| [0x18444](0x18444.c) | `mnt_fs_set_bindsrc` | 通过过程链接表转发对 mnt\_fs\_set\_bindsrc 的调用。 | 已注释 | — |
| [0x18450](0x18450.c) | `<EXTERNAL>::setns` | 通过过程链接表转发对 setns 的调用。 | 已注释 | — |
| [0x1845c](0x1845c.c) | `mnt_table_parse_mtab` | 通过过程链接表转发对 mnt\_table\_parse\_mtab 的调用。 | 已注释 | — |
| [0x18468](0x18468.c) | `<EXTERNAL>::localtime_r` | 通过过程链接表转发对 localtime\_r 的调用。 | 已注释 | — |
| [0x18474](0x18474.c) | `mnt_fs_get_priority` | 通过过程链接表转发对 mnt\_fs\_get\_priority 的调用。 | 已注释 | — |
| [0x18480](0x18480.c) | `mnt_resolve_tag` | 通过过程链接表转发对 mnt\_resolve\_tag 的调用。 | 已注释 | — |
| [0x1848c](0x1848c.c) | `mnt_new_context` | 通过过程链接表转发对 mnt\_new\_context 的调用。 | 已注释 | — |
| [0x1849c](0x1849c.c) | `mnt_context_get_helper_status` | 通过过程链接表转发对 mnt\_context\_get\_helper\_status 的调用。 | 已注释 | — |
| [0x184a8](0x184a8.c) | `<EXTERNAL>::chdir` | 通过过程链接表转发对 chdir 的调用。 | 已注释 | — |
| [0x184b4](0x184b4.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x184c0](0x184c0.c) | `mnt_monitor_get_fd` | 通过过程链接表转发对 mnt\_monitor\_get\_fd 的调用。 | 已注释 | — |
| [0x184cc](0x184cc.c) | `<EXTERNAL>::err` | 通过过程链接表转发对 err 的调用。 | 已注释 | — |
| [0x184dc](0x184dc.c) | `mnt_context_set_target_ns` | 通过过程链接表转发对 mnt\_context\_set\_target\_ns 的调用。 | 已注释 | — |
| [0x184e8](0x184e8.c) | `mnt_table_find_target` | 通过过程链接表转发对 mnt\_table\_find\_target 的调用。 | 已注释 | — |
| [0x184f4](0x184f4.c) | `mnt_new_update` | 通过过程链接表转发对 mnt\_new\_update 的调用。 | 已注释 | — |
| [0x18500](0x18500.c) | `<EXTERNAL>::geteuid` | 通过过程链接表转发对 geteuid 的调用。 | 已注释 | — |
| [0x1850c](0x1850c.c) | `<EXTERNAL>::__fxstatat64` | 通过过程链接表转发对 \_\_fxstatat64 的调用。 | 已注释 | — |
| [0x18518](0x18518.c) | `<EXTERNAL>::blkid_known_fstype` | 通过过程链接表转发对 blkid\_known\_fstype 的调用。 | 已注释 | — |
| [0x18528](0x18528.c) | `mnt_free_fs` | 通过过程链接表转发对 mnt\_free\_fs 的调用。 | 已注释 | — |
| [0x18534](0x18534.c) | `mnt_context_is_fake` | 通过过程链接表转发对 mnt\_context\_is\_fake 的调用。 | 已注释 | — |
| [0x18540](0x18540.c) | `<EXTERNAL>::iswprint` | 通过过程链接表转发对 iswprint 的调用。 | 已注释 | — |
| [0x18550](0x18550.c) | `mnt_optstr_prepend_option` | 通过过程链接表转发对 mnt\_optstr\_prepend\_option 的调用。 | 已注释 | — |
| [0x1855c](0x1855c.c) | `<EXTERNAL>::poll` | 通过过程链接表转发对 poll 的调用。 | 已注释 | — |
| [0x18568](0x18568.c) | `mnt_resolve_target` | 通过过程链接表转发对 mnt\_resolve\_target 的调用。 | 已注释 | — |
| [0x18574](0x18574.c) | `<EXTERNAL>::__fxstat64` | 通过过程链接表转发对 \_\_fxstat64 的调用。 | 已注释 | — |
| [0x18590](0x18590.c) | `<EXTERNAL>::getegid` | 通过过程链接表转发对 getegid 的调用。 | 已注释 | — |
| [0x1859c](0x1859c.c) | `<EXTERNAL>::sigaction` | 通过过程链接表转发对 sigaction 的调用。 | 已注释 | — |
| [0x185ac](0x185ac.c) | `mnt_fs_get_fstype` | 通过过程链接表转发对 mnt\_fs\_get\_fstype 的调用。 | 已注释 | — |
| [0x185b8](0x185b8.c) | `mnt_monitor_close_fd` | 通过过程链接表转发对 mnt\_monitor\_close\_fd 的调用。 | 已注释 | — |
| [0x185c8](0x185c8.c) | `<EXTERNAL>::mkostemp64` | 通过过程链接表转发对 mkostemp64 的调用。 | 已注释 | — |
| [0x185d4](0x185d4.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x185e0](0x185e0.c) | `mnt_optstr_set_option` | 通过过程链接表转发对 mnt\_optstr\_set\_option 的调用。 | 已注释 | — |
| [0x185ec](0x185ec.c) | `mnt_fs_is_pseudofs` | 通过过程链接表转发对 mnt\_fs\_is\_pseudofs 的调用。 | 已注释 | — |
| [0x185f8](0x185f8.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x18604](0x18604.c) | `mnt_context_is_rdonly_umount` | 通过过程链接表转发对 mnt\_context\_is\_rdonly\_umount 的调用。 | 已注释 | — |
| [0x18610](0x18610.c) | `<EXTERNAL>::lseek64` | 通过过程链接表转发对 lseek64 的调用。 | 已注释 | — |
| [0x1861c](0x1861c.c) | `mnt_new_table_from_file` | 通过过程链接表转发对 mnt\_new\_table\_from\_file 的调用。 | 已注释 | — |
| [0x18628](0x18628.c) | `<EXTERNAL>::strtoll` | 通过过程链接表转发对 strtoll 的调用。 | 已注释 | — |
| [0x18634](0x18634.c) | `mnt_table_append_trailing_comment` | 通过过程链接表转发对 mnt\_table\_append\_trailing\_comment 的调用。 | 已注释 | — |
| [0x18640](0x18640.c) | `<EXTERNAL>::waitpid` | 通过过程链接表转发对 waitpid 的调用。 | 已注释 | — |
| [0x1864c](0x1864c.c) | `mnt_context_do_mount` | 通过过程链接表转发对 mnt\_context\_do\_mount 的调用。 | 已注释 | — |
| [0x18658](0x18658.c) | `<EXTERNAL>::__ctype_get_mb_cur_max` | 通过过程链接表转发对 \_\_ctype\_get\_mb\_cur\_max 的调用。 | 已注释 | — |
| [0x18664](0x18664.c) | `<EXTERNAL>::hasmntopt` | 通过过程链接表转发对 hasmntopt 的调用。 | 已注释 | — |
| [0x18674](0x18674.c) | `<EXTERNAL>::blkid_evaluate_tag` | 通过过程链接表转发对 blkid\_evaluate\_tag 的调用。 | 已注释 | — |
| [0x18680](0x18680.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x1868c](0x1868c.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x18698](0x18698.c) | `<EXTERNAL>::blkid_probe_set_superblocks_flags` | 通过过程链接表转发对 blkid\_probe\_set\_superblocks\_flags 的调用。 | 已注释 | — |
| [0x186a4](0x186a4.c) | `<EXTERNAL>::mbrtowc` | 通过过程链接表转发对 mbrtowc 的调用。 | 已注释 | — |
| [0x186b0](0x186b0.c) | `<EXTERNAL>::wcstombs` | 通过过程链接表转发对 wcstombs 的调用。 | 已注释 | — |
| [0x186bc](0x186bc.c) | `mnt_fs_set_attributes` | 通过过程链接表转发对 mnt\_fs\_set\_attributes 的调用。 | 已注释 | — |
| [0x186c8](0x186c8.c) | `<EXTERNAL>::strtok_r` | 通过过程链接表转发对 strtok\_r 的调用。 | 已注释 | — |
| [0x186d4](0x186d4.c) | `mnt_new_lock` | 通过过程链接表转发对 mnt\_new\_lock 的调用。 | 已注释 | — |
| [0x186e0](0x186e0.c) | `mnt_free_mntent` | 通过过程链接表转发对 mnt\_free\_mntent 的调用。 | 已注释 | — |
| [0x186ec](0x186ec.c) | `<EXTERNAL>::getmntent` | 通过过程链接表转发对 getmntent 的调用。 | 已注释 | — |
| [0x186f8](0x186f8.c) | `mnt_fs_append_attributes` | 通过过程链接表转发对 mnt\_fs\_append\_attributes 的调用。 | 已注释 | — |
| [0x18704](0x18704.c) | `mnt_fs_is_swaparea` | 通过过程链接表转发对 mnt\_fs\_is\_swaparea 的调用。 | 已注释 | — |
| [0x18710](0x18710.c) | `<EXTERNAL>::opendir` | 通过过程链接表转发对 opendir 的调用。 | 已注释 | — |
| [0x1871c](0x1871c.c) | `<EXTERNAL>::umount2` | 通过过程链接表转发对 umount2 的调用。 | 已注释 | — |
| [0x18728](0x18728.c) | `mnt_reset_table` | 通过过程链接表转发对 mnt\_reset\_table 的调用。 | 已注释 | — |
| [0x18734](0x18734.c) | `mnt_fs_get_vfs_options` | 通过过程链接表转发对 mnt\_fs\_get\_vfs\_options 的调用。 | 已注释 | — |
| [0x18740](0x18740.c) | `<EXTERNAL>::open64` | 通过过程链接表转发对 open64 的调用。 | 已注释 | — |
| [0x1874c](0x1874c.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x18768](0x18768.c) | `mnt_context_is_restricted` | 通过过程链接表转发对 mnt\_context\_is\_restricted 的调用。 | 已注释 | — |
| [0x18774](0x18774.c) | `<EXTERNAL>::setgid` | 通过过程链接表转发对 setgid 的调用。 | 已注释 | — |
| [0x18784](0x18784.c) | `mnt_context_set_fstype` | 通过过程链接表转发对 mnt\_context\_set\_fstype 的调用。 | 已注释 | — |
| [0x18790](0x18790.c) | `<EXTERNAL>::sysinfo` | 通过过程链接表转发对 sysinfo 的调用。 | 已注释 | — |
| [0x1879c](0x1879c.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x187b8](0x187b8.c) | `mnt_fs_get_size` | 通过过程链接表转发对 mnt\_fs\_get\_size 的调用。 | 已注释 | — |
| [0x187c4](0x187c4.c) | `mnt_unref_cache` | 通过过程链接表转发对 mnt\_unref\_cache 的调用。 | 已注释 | — |
| [0x187d0](0x187d0.c) | `mnt_new_fs` | 通过过程链接表转发对 mnt\_new\_fs 的调用。 | 已注释 | — |
| [0x187dc](0x187dc.c) | `mnt_table_remove_fs` | 通过过程链接表转发对 mnt\_table\_remove\_fs 的调用。 | 已注释 | — |
| [0x187f8](0x187f8.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x18804](0x18804.c) | `<EXTERNAL>::strftime` | 通过过程链接表转发对 strftime 的调用。 | 已注释 | — |
| [0x18810](0x18810.c) | `mnt_context_set_cache` | 通过过程链接表转发对 mnt\_context\_set\_cache 的调用。 | 已注释 | — |
| [0x18820](0x18820.c) | `mnt_fs_set_fstype` | 通过过程链接表转发对 mnt\_fs\_set\_fstype 的调用。 | 已注释 | — |
| [0x1882c](0x1882c.c) | `<EXTERNAL>::epoll_ctl` | 通过过程链接表转发对 epoll\_ctl 的调用。 | 已注释 | — |
| [0x18838](0x18838.c) | `mnt_context_get_status` | 通过过程链接表转发对 mnt\_context\_get\_status 的调用。 | 已注释 | — |
| [0x18844](0x18844.c) | `<EXTERNAL>::strsep` | 通过过程链接表转发对 strsep 的调用。 | 已注释 | — |
| [0x18870](0x18870.c) | `mnt_fs_get_propagation` | 通过过程链接表转发对 mnt\_fs\_get\_propagation 的调用。 | 已注释 | — |
| [0x1887c](0x1887c.c) | `<EXTERNAL>::__ctype_tolower_loc` | 通过过程链接表转发对 \_\_ctype\_tolower\_loc 的调用。 | 已注释 | — |
| [0x1888c](0x1888c.c) | `mnt_optstr_apply_flags` | 通过过程链接表转发对 mnt\_optstr\_apply\_flags 的调用。 | 已注释 | — |
| [0x188a4](0x188a4.c) | `mnt_context_is_child` | 通过过程链接表转发对 mnt\_context\_is\_child 的调用。 | 已注释 | — |
| [0x188b0](0x188b0.c) | `<EXTERNAL>::mempcpy` | 通过过程链接表转发对 mempcpy 的调用。 | 已注释 | — |
| [0x188bc](0x188bc.c) | `<EXTERNAL>::rename` | 通过过程链接表转发对 rename 的调用。 | 已注释 | — |
| [0x188c8](0x188c8.c) | `mnt_fs_is_netfs` | 通过过程链接表转发对 mnt\_fs\_is\_netfs 的调用。 | 已注释 | — |
| [0x188d4](0x188d4.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x188e0](0x188e0.c) | `<EXTERNAL>::getcwd` | 通过过程链接表转发对 getcwd 的调用。 | 已注释 | — |
| [0x188ec](0x188ec.c) | `<EXTERNAL>::getpid` | 通过过程链接表转发对 getpid 的调用。 | 已注释 | — |
| [0x188f8](0x188f8.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x18904](0x18904.c) | `<EXTERNAL>::syscall` | 通过过程链接表转发对 syscall 的调用。 | 已注释 | — |
| [0x18910](0x18910.c) | `<EXTERNAL>::feof` | 通过过程链接表转发对 feof 的调用。 | 已注释 | — |
| [0x1891c](0x1891c.c) | `<EXTERNAL>::flock` | 通过过程链接表转发对 flock 的调用。 | 已注释 | — |
| [0x18928](0x18928.c) | `mnt_fs_match_source` | 通过过程链接表转发对 mnt\_fs\_match\_source 的调用。 | 已注释 | — |
| [0x18934](0x18934.c) | `mnt_context_is_rwonly_mount` | 通过过程链接表转发对 mnt\_context\_is\_rwonly\_mount 的调用。 | 已注释 | — |
| [0x18940](0x18940.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x1894c](0x1894c.c) | `<EXTERNAL>::ttyname` | 通过过程链接表转发对 ttyname 的调用。 | 已注释 | — |
| [0x18958](0x18958.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x18964](0x18964.c) | `mnt_table_get_intro_comment` | 通过过程链接表转发对 mnt\_table\_get\_intro\_comment 的调用。 | 已注释 | — |
| [0x18970](0x18970.c) | `mnt_fs_match_target` | 通过过程链接表转发对 mnt\_fs\_match\_target 的调用。 | 已注释 | — |
| [0x1897c](0x1897c.c) | `<EXTERNAL>::__libc_current_sigrtmax` | 通过过程链接表转发对 \_\_libc\_current\_sigrtmax 的调用。 | 已注释 | — |
| [0x18988](0x18988.c) | `mnt_free_context` | 通过过程链接表转发对 mnt\_free\_context 的调用。 | 已注释 | — |
| [0x18994](0x18994.c) | `mnt_fs_get_fs_options` | 通过过程链接表转发对 mnt\_fs\_get\_fs\_options 的调用。 | 已注释 | — |
| [0x189a0](0x189a0.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x189ac](0x189ac.c) | `mnt_context_helper_executed` | 通过过程链接表转发对 mnt\_context\_helper\_executed 的调用。 | 已注释 | — |
| [0x189b8](0x189b8.c) | `mnt_fstype_is_netfs` | 通过过程链接表转发对 mnt\_fstype\_is\_netfs 的调用。 | 已注释 | — |
| [0x189c4](0x189c4.c) | `<EXTERNAL>::setenv` | 通过过程链接表转发对 setenv 的调用。 | 已注释 | — |
| [0x189d0](0x189d0.c) | `mnt_fs_strdup_options` | 通过过程链接表转发对 mnt\_fs\_strdup\_options 的调用。 | 已注释 | — |
| [0x189dc](0x189dc.c) | `mnt_get_mtab_path` | 通过过程链接表转发对 mnt\_get\_mtab\_path 的调用。 | 已注释 | — |
| [0x189e8](0x189e8.c) | `<EXTERNAL>::openat64` | 通过过程链接表转发对 openat64 的调用。 | 已注释 | — |
| [0x189f4](0x189f4.c) | `mnt_get_fstab_path` | 通过过程链接表转发对 mnt\_get\_fstab\_path 的调用。 | 已注释 | — |
| [0x18a00](0x18a00.c) | `mnt_context_is_swapmatch` | 通过过程链接表转发对 mnt\_context\_is\_swapmatch 的调用。 | 已注释 | — |
| [0x18a0c](0x18a0c.c) | `<EXTERNAL>::fchown` | 通过过程链接表转发对 fchown 的调用。 | 已注释 | — |
| [0x18a18](0x18a18.c) | `<EXTERNAL>::warnx` | 通过过程链接表转发对 warnx 的调用。 | 已注释 | — |
| [0x18a24](0x18a24.c) | `<EXTERNAL>::getpwnam_r` | 通过过程链接表转发对 getpwnam\_r 的调用。 | 已注释 | — |
| [0x18a30](0x18a30.c) | `mnt_table_find_tag` | 通过过程链接表转发对 mnt\_table\_find\_tag 的调用。 | 已注释 | — |
| [0x18a3c](0x18a3c.c) | `mnt_fs_get_bindsrc` | 通过过程链接表转发对 mnt\_fs\_get\_bindsrc 的调用。 | 已注释 | — |
| [0x18a48](0x18a48.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x18a54](0x18a54.c) | `mnt_free_lock` | 通过过程链接表转发对 mnt\_free\_lock 的调用。 | 已注释 | — |
| [0x18a60](0x18a60.c) | `mnt_table_get_trailing_comment` | 通过过程链接表转发对 mnt\_table\_get\_trailing\_comment 的调用。 | 已注释 | — |
| [0x18a6c](0x18a6c.c) | `mnt_table_find_pair` | 通过过程链接表转发对 mnt\_table\_find\_pair 的调用。 | 已注释 | — |
| [0x18a78](0x18a78.c) | `<EXTERNAL>::execv` | 通过过程链接表转发对 execv 的调用。 | 已注释 | — |
| [0x18a84](0x18a84.c) | `<EXTERNAL>::sigfillset` | 通过过程链接表转发对 sigfillset 的调用。 | 已注释 | — |
| [0x18a90](0x18a90.c) | `mnt_monitor_next_change` | 通过过程链接表转发对 mnt\_monitor\_next\_change 的调用。 | 已注释 | — |
| [0x18a9c](0x18a9c.c) | `<EXTERNAL>::getgrnam_r` | 通过过程链接表转发对 getgrnam\_r 的调用。 | 已注释 | — |
| [0x18aa8](0x18aa8.c) | `<EXTERNAL>::blkid_probe_set_partitions_flags` | 通过过程链接表转发对 blkid\_probe\_set\_partitions\_flags 的调用。 | 已注释 | — |
| [0x18ab4](0x18ab4.c) | `<EXTERNAL>::inotify_add_watch` | 通过过程链接表转发对 inotify\_add\_watch 的调用。 | 已注释 | — |
| [0x18ac4](0x18ac4.c) | `mnt_context_disable_mtab` | 通过过程链接表转发对 mnt\_context\_disable\_mtab 的调用。 | 已注释 | — |
| [0x18ad0](0x18ad0.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x18adc](0x18adc.c) | `mnt_context_apply_fstab` | 通过过程链接表转发对 mnt\_context\_apply\_fstab 的调用。 | 已注释 | — |
| [0x18ae8](0x18ae8.c) | `mnt_fs_get_freq` | 通过过程链接表转发对 mnt\_fs\_get\_freq 的调用。 | 已注释 | — |
| [0x18af4](0x18af4.c) | `<EXTERNAL>::strncasecmp` | 通过过程链接表转发对 strncasecmp 的调用。 | 已注释 | — |
| [0x18b00](0x18b00.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x18b1c](0x18b1c.c) | `<EXTERNAL>::__isoc99_sscanf` | 通过过程链接表转发对 \_\_isoc99\_sscanf 的调用。 | 已注释 | — |
| [0x18b28](0x18b28.c) | `<EXTERNAL>::mkdir` | 通过过程链接表转发对 mkdir 的调用。 | 已注释 | — |
| [0x18b34](0x18b34.c) | `<EXTERNAL>::getgid` | 通过过程链接表转发对 getgid 的调用。 | 已注释 | — |
| [0x18b40](0x18b40.c) | `<EXTERNAL>::blkid_parse_tag_string` | 通过过程链接表转发对 blkid\_parse\_tag\_string 的调用。 | 已注释 | — |
| [0x18b4c](0x18b4c.c) | `mnt_table_find_mountpoint` | 通过过程链接表转发对 mnt\_table\_find\_mountpoint 的调用。 | 已注释 | — |
| [0x18b68](0x18b68.c) | `<EXTERNAL>::__sched_cpufree` | 通过过程链接表转发对 \_\_sched\_cpufree 的调用。 | 已注释 | — |
| [0x18b6c](0x18b6c.c) | `<EXTERNAL>::__sched_cpufree` | 通过过程链接表转发对 \_\_sched\_cpufree 的调用。 | 已注释 | — |
| [0x18b7c](0x18b7c.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x18b88](0x18b88.c) | `mnt_context_tab_applied` | 通过过程链接表转发对 mnt\_context\_tab\_applied 的调用。 | 已注释 | — |
| [0x18b94](0x18b94.c) | `<EXTERNAL>::putchar` | 通过过程链接表转发对 putchar 的调用。 | 已注释 | — |
| [0x18ba0](0x18ba0.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x18bac](0x18bac.c) | `<EXTERNAL>::__xpg_basename` | 通过过程链接表转发对 \_\_xpg\_basename 的调用。 | 已注释 | — |
| [0x18bb8](0x18bb8.c) | `mnt_get_library_version` | 通过过程链接表转发对 mnt\_get\_library\_version 的调用。 | 已注释 | — |
| [0x18bc4](0x18bc4.c) | `mnt_guess_system_root` | 通过过程链接表转发对 mnt\_guess\_system\_root 的调用。 | 已注释 | — |
| [0x18bd0](0x18bd0.c) | `mnt_table_find_target_with_option` | 通过过程链接表转发对 mnt\_table\_find\_target\_with\_option 的调用。 | 已注释 | — |
| [0x18be0](0x18be0.c) | `mnt_fs_set_source` | 通过过程链接表转发对 mnt\_fs\_set\_source 的调用。 | 已注释 | — |
| [0x18bec](0x18bec.c) | `<EXTERNAL>::fgetc` | 通过过程链接表转发对 fgetc 的调用。 | 已注释 | — |
| [0x18bf8](0x18bf8.c) | `<EXTERNAL>::prctl` | 通过过程链接表转发对 prctl 的调用。 | 已注释 | — |
| [0x18c04](0x18c04.c) | `<EXTERNAL>::strtod` | 通过过程链接表转发对 strtod 的调用。 | 已注释 | — |
| [0x18c14](0x18c14.c) | `mnt_fs_append_options` | 通过过程链接表转发对 mnt\_fs\_append\_options 的调用。 | 已注释 | — |
| [0x18c30](0x18c30.c) | `<EXTERNAL>::link` | 通过过程链接表转发对 link 的调用。 | 已注释 | — |
| [0x18c3c](0x18c3c.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x18c48](0x18c48.c) | `<EXTERNAL>::sigdelset` | 通过过程链接表转发对 sigdelset 的调用。 | 已注释 | — |
| [0x18c54](0x18c54.c) | `<EXTERNAL>::fileno` | 通过过程链接表转发对 fileno 的调用。 | 已注释 | — |
| [0x18c60](0x18c60.c) | `<EXTERNAL>::__sched_cpualloc` | 通过过程链接表转发对 \_\_sched\_cpualloc 的调用。 | 已注释 | — |
| [0x18c7c](0x18c7c.c) | `<EXTERNAL>::asprintf` | 通过过程链接表转发对 asprintf 的调用。 | 已注释 | — |
| [0x18c88](0x18c88.c) | `mnt_table_parse_dir` | 通过过程链接表转发对 mnt\_table\_parse\_dir 的调用。 | 已注释 | — |
| [0x18c98](0x18c98.c) | `mnt_fs_set_target` | 通过过程链接表转发对 mnt\_fs\_set\_target 的调用。 | 已注释 | — |
| [0x18cc4](0x18cc4.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x18cd0](0x18cd0.c) | `mnt_update_is_ready` | 通过过程链接表转发对 mnt\_update\_is\_ready 的调用。 | 已注释 | — |
| [0x18cdc](0x18cdc.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x18ce8](0x18ce8.c) | `mnt_ref_cache` | 通过过程链接表转发对 mnt\_ref\_cache 的调用。 | 已注释 | — |
| [0x18cf4](0x18cf4.c) | `mnt_ref_fs` | 通过过程链接表转发对 mnt\_ref\_fs 的调用。 | 已注释 | — |
| [0x18d00](0x18d00.c) | `mnt_fs_match_fstype` | 通过过程链接表转发对 mnt\_fs\_match\_fstype 的调用。 | 已注释 | — |
| [0x18d0c](0x18d0c.c) | `mnt_context_do_umount` | 通过过程链接表转发对 mnt\_context\_do\_umount 的调用。 | 已注释 | — |
| [0x18d18](0x18d18.c) | `mnt_optstr_get_options` | 通过过程链接表转发对 mnt\_optstr\_get\_options 的调用。 | 已注释 | — |
| [0x18d24](0x18d24.c) | `<EXTERNAL>::pipe` | 通过过程链接表转发对 pipe 的调用。 | 已注释 | — |
| [0x18d30](0x18d30.c) | `mnt_context_reset_status` | 通过过程链接表转发对 mnt\_context\_reset\_status 的调用。 | 已注释 | — |
| [0x18d3c](0x18d3c.c) | `mnt_context_mount` | 通过过程链接表转发对 mnt\_context\_mount 的调用。 | 已注释 | — |
| [0x18d48](0x18d48.c) | `mnt_context_is_lazy` | 通过过程链接表转发对 mnt\_context\_is\_lazy 的调用。 | 已注释 | — |
| [0x18d54](0x18d54.c) | `mnt_new_cache` | 通过过程链接表转发对 mnt\_new\_cache 的调用。 | 已注释 | — |
| [0x18d60](0x18d60.c) | `mnt_update_set_fs` | 通过过程链接表转发对 mnt\_update\_set\_fs 的调用。 | 已注释 | — |
| [0x18d6c](0x18d6c.c) | `<EXTERNAL>::endmntent` | 通过过程链接表转发对 endmntent 的调用。 | 已注释 | — |
| [0x18d78](0x18d78.c) | `<EXTERNAL>::strtok` | 通过过程链接表转发对 strtok 的调用。 | 已注释 | — |
| [0x18d84](0x18d84.c) | `mnt_lock_file` | 通过过程链接表转发对 mnt\_lock\_file 的调用。 | 已注释 | — |
| [0x18d90](0x18d90.c) | `<EXTERNAL>::fcntl64` | 通过过程链接表转发对 fcntl64 的调用。 | 已注释 | — |
| [0x18d9c](0x18d9c.c) | `mnt_context_syscall_called` | 通过过程链接表转发对 mnt\_context\_syscall\_called 的调用。 | 已注释 | — |
| [0x18da8](0x18da8.c) | `<EXTERNAL>::blkid_free_probe` | 通过过程链接表转发对 blkid\_free\_probe 的调用。 | 已注释 | — |
| [0x18db4](0x18db4.c) | `<EXTERNAL>::epoll_wait` | 通过过程链接表转发对 epoll\_wait 的调用。 | 已注释 | — |
| [0x18dc0](0x18dc0.c) | `mnt_fs_get_optional_fields` | 通过过程链接表转发对 mnt\_fs\_get\_optional\_fields 的调用。 | 已注释 | — |
| [0x18dcc](0x18dcc.c) | `<EXTERNAL>::sigemptyset` | 通过过程链接表转发对 sigemptyset 的调用。 | 已注释 | — |
| [0x18dd8](0x18dd8.c) | `mnt_reset_fs` | 通过过程链接表转发对 mnt\_reset\_fs 的调用。 | 已注释 | — |
| [0x18de4](0x18de4.c) | `<EXTERNAL>::fork` | 通过过程链接表转发对 fork 的调用。 | 已注释 | — |
| [0x18df0](0x18df0.c) | `<EXTERNAL>::errx` | 通过过程链接表转发对 errx 的调用。 | 已注释 | — |
| [0x18dfc](0x18dfc.c) | `<EXTERNAL>::wcswidth` | 通过过程链接表转发对 wcswidth 的调用。 | 已注释 | — |
| [0x18e18](0x18e18.c) | `<EXTERNAL>::execl` | 通过过程链接表转发对 execl 的调用。 | 已注释 | — |
| [0x18e24](0x18e24.c) | `mnt_resolve_spec` | 通过过程链接表转发对 mnt\_resolve\_spec 的调用。 | 已注释 | — |
| [0x18e34](0x18e34.c) | `mnt_context_switch_ns` | 通过过程链接表转发对 mnt\_context\_switch\_ns 的调用。 | 已注释 | — |
| [0x18e40](0x18e40.c) | `<EXTERNAL>::strrchr` | 通过过程链接表转发对 strrchr 的调用。 | 已注释 | — |
| [0x18e4c](0x18e4c.c) | `mnt_fs_get_usedsize` | 通过过程链接表转发对 mnt\_fs\_get\_usedsize 的调用。 | 已注释 | — |
| [0x18e58](0x18e58.c) | `<EXTERNAL>::vfprintf` | 通过过程链接表转发对 vfprintf 的调用。 | 已注释 | — |
| [0x18e64](0x18e64.c) | `<EXTERNAL>::warn` | 通过过程链接表转发对 warn 的调用。 | 已注释 | — |
| [0x18e80](0x18e80.c) | `mnt_context_forced_rdonly` | 通过过程链接表转发对 mnt\_context\_forced\_rdonly 的调用。 | 已注释 | — |
| [0x18e8c](0x18e8c.c) | `mnt_fs_get_user_options` | 通过过程链接表转发对 mnt\_fs\_get\_user\_options 的调用。 | 已注释 | — |
| [0x18e98](0x18e98.c) | `<EXTERNAL>::fputc` | 通过过程链接表转发对 fputc 的调用。 | 已注释 | — |
| [0x18eb8](0x18eb8.c) | `mnt_fs_get_target` | 通过过程链接表转发对 mnt\_fs\_get\_target 的调用。 | 已注释 | — |
| [0x18ec4](0x18ec4.c) | `<EXTERNAL>::setuid` | 通过过程链接表转发对 setuid 的调用。 | 已注释 | — |
| [0x18ed0](0x18ed0.c) | `mnt_table_set_cache` | 通过过程链接表转发对 mnt\_table\_set\_cache 的调用。 | 已注释 | — |
| [0x18edc](0x18edc.c) | `<EXTERNAL>::localeconv` | 通过过程链接表转发对 localeconv 的调用。 | 已注释 | — |
| [0x18ee8](0x18ee8.c) | `mnt_fs_get_attributes` | 通过过程链接表转发对 mnt\_fs\_get\_attributes 的调用。 | 已注释 | — |
| [0x18ef4](0x18ef4.c) | `<EXTERNAL>::mbstowcs` | 通过过程链接表转发对 mbstowcs 的调用。 | 已注释 | — |
| [0x18f00](0x18f00.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x18f0c](0x18f0c.c) | `<EXTERNAL>::readdir64` | 通过过程链接表转发对 readdir64 的调用。 | 已注释 | — |
| [0x18f18](0x18f18.c) | `<EXTERNAL>::fdopendir` | 通过过程链接表转发对 fdopendir 的调用。 | 已注释 | — |
| [0x18f24](0x18f24.c) | `mnt_context_is_nocanonicalize` | 通过过程链接表转发对 mnt\_context\_is\_nocanonicalize 的调用。 | 已注释 | — |
| [0x18f30](0x18f30.c) | `mnt_update_force_rdonly` | 通过过程链接表转发对 mnt\_update\_force\_rdonly 的调用。 | 已注释 | — |
| [0x18f3c](0x18f3c.c) | `<EXTERNAL>::getgroups` | 通过过程链接表转发对 getgroups 的调用。 | 已注释 | — |
| [0x18f48](0x18f48.c) | `mnt_free_update` | 通过过程链接表转发对 mnt\_free\_update 的调用。 | 已注释 | — |
| [0x18f58](0x18f58.c) | `mnt_fs_set_options` | 通过过程链接表转发对 mnt\_fs\_set\_options 的调用。 | 已注释 | — |
| [0x18f74](0x18f74.c) | `mnt_fs_match_options` | 通过过程链接表转发对 mnt\_fs\_match\_options 的调用。 | 已注释 | — |
| [0x18f80](0x18f80.c) | `<EXTERNAL>::dirfd` | 通过过程链接表转发对 dirfd 的调用。 | 已注释 | — |
| [0x18f8c](0x18f8c.c) | `mnt_context_umount` | 通过过程链接表转发对 mnt\_context\_umount 的调用。 | 已注释 | — |
| [0x18f98](0x18f98.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x18fa4](0x18fa4.c) | `<EXTERNAL>::getppid` | 通过过程链接表转发对 getppid 的调用。 | 已注释 | — |
| [0x18fb0](0x18fb0.c) | `<EXTERNAL>::scandirat64` | 通过过程链接表转发对 scandirat64 的调用。 | 已注释 | — |
| [0x18fbc](0x18fbc.c) | `<EXTERNAL>::__strtoll_internal` | 通过过程链接表转发对 \_\_strtoll\_internal 的调用。 | 已注释 | — |
| [0x18fc8](0x18fc8.c) | `<EXTERNAL>::fopen64` | 通过过程链接表转发对 fopen64 的调用。 | 已注释 | — |
| [0x18fd4](0x18fd4.c) | `<EXTERNAL>::qsort` | 通过过程链接表转发对 qsort 的调用。 | 已注释 | — |
| [0x18fe0](0x18fe0.c) | `mnt_context_get_fstype` | 通过过程链接表转发对 mnt\_context\_get\_fstype 的调用。 | 已注释 | — |
| [0x18fec](0x18fec.c) | `mnt_table_find_source` | 通过过程链接表转发对 mnt\_table\_find\_source 的调用。 | 已注释 | — |
| [0x18ff8](0x18ff8.c) | `mnt_fs_streq_target` | 通过过程链接表转发对 mnt\_fs\_streq\_target 的调用。 | 已注释 | — |
| [0x19004](0x19004.c) | `mnt_context_get_target_ns` | 通过过程链接表转发对 mnt\_context\_get\_target\_ns 的调用。 | 已注释 | — |
| [0x19010](0x19010.c) | `mnt_context_is_parent` | 通过过程链接表转发对 mnt\_context\_is\_parent 的调用。 | 已注释 | — |
| [0x1901c](0x1901c.c) | `mnt_update_get_fs` | 通过过程链接表转发对 mnt\_update\_get\_fs 的调用。 | 已注释 | — |
| [0x19028](0x19028.c) | `mnt_table_set_iter` | 通过过程链接表转发对 mnt\_table\_set\_iter 的调用。 | 已注释 | — |
| [0x19034](0x19034.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x19040](0x19040.c) | `mnt_context_prepare_umount` | 通过过程链接表转发对 mnt\_context\_prepare\_umount 的调用。 | 已注释 | — |
| [0x1904c](0x1904c.c) | `mnt_fs_get_tid` | 通过过程链接表转发对 mnt\_fs\_get\_tid 的调用。 | 已注释 | — |
| [0x19058](0x19058.c) | `mnt_fs_set_root` | 通过过程链接表转发对 mnt\_fs\_set\_root 的调用。 | 已注释 | — |
| [0x19064](0x19064.c) | `<EXTERNAL>::setmntent` | 通过过程链接表转发对 setmntent 的调用。 | 已注释 | — |
| [0x19070](0x19070.c) | `mnt_reset_context` | 通过过程链接表转发对 mnt\_reset\_context 的调用。 | 已注释 | — |
| [0x1907c](0x1907c.c) | `<EXTERNAL>::bindtextdomain` | 通过过程链接表转发对 bindtextdomain 的调用。 | 已注释 | — |
| [0x19088](0x19088.c) | `mnt_context_switch_origin_ns` | 通过过程链接表转发对 mnt\_context\_switch\_origin\_ns 的调用。 | 已注释 | — |
| [0x190a4](0x190a4.c) | `mnt_fs_get_tag` | 通过过程链接表转发对 mnt\_fs\_get\_tag 的调用。 | 已注释 | — |
| [0x190b0](0x190b0.c) | `mnt_context_disable_helpers` | 通过过程链接表转发对 mnt\_context\_disable\_helpers 的调用。 | 已注释 | — |
| [0x190bc](0x190bc.c) | `mnt_unref_fs` | 通过过程链接表转发对 mnt\_unref\_fs 的调用。 | 已注释 | — |
| [0x190c8](0x190c8.c) | `<EXTERNAL>::__tls_get_addr` | 通过过程链接表转发对 \_\_tls\_get\_addr 的调用。 | 已注释 | — |
| [0x190d4](0x190d4.c) | `<EXTERNAL>::getrandom` | 通过过程链接表转发对 getrandom 的调用。 | 已注释 | — |
| [0x190e0](0x190e0.c) | `mnt_context_is_sloppy` | 通过过程链接表转发对 mnt\_context\_is\_sloppy 的调用。 | 已注释 | — |
| [0x190ec](0x190ec.c) | `mnt_fstype_is_pseudofs` | 通过过程链接表转发对 mnt\_fstype\_is\_pseudofs 的调用。 | 已注释 | — |
| [0x190f8](0x190f8.c) | `mnt_context_switch_target_ns` | 通过过程链接表转发对 mnt\_context\_switch\_target\_ns 的调用。 | 已注释 | — |
| [0x19104](0x19104.c) | `mnt_table_get_nents` | 通过过程链接表转发对 mnt\_table\_get\_nents 的调用。 | 已注释 | — |
| [0x19110](0x19110.c) | `<EXTERNAL>::random` | 通过过程链接表转发对 random 的调用。 | 已注释 | — |
| [0x1911c](0x1911c.c) | `<EXTERNAL>::__libc_current_sigrtmin` | 通过过程链接表转发对 \_\_libc\_current\_sigrtmin 的调用。 | 已注释 | — |
| [0x19128](0x19128.c) | `mnt_update_get_mflags` | 通过过程链接表转发对 mnt\_update\_get\_mflags 的调用。 | 已注释 | — |
| [0x19134](0x19134.c) | `mnt_fs_print_debug` | 通过过程链接表转发对 mnt\_fs\_print\_debug 的调用。 | 已注释 | — |
| [0x19140](0x19140.c) | `mnt_context_is_force` | 通过过程链接表转发对 mnt\_context\_is\_force 的调用。 | 已注释 | — |
| [0x1914c](0x1914c.c) | `<EXTERNAL>::umask` | 通过过程链接表转发对 umask 的调用。 | 已注释 | — |
| [0x1915c](0x1915c.c) | `mnt_optstr_append_option` | 通过过程链接表转发对 mnt\_optstr\_append\_option 的调用。 | 已注释 | — |
| [0x19168](0x19168.c) | `mnt_optstr_remove_option` | 通过过程链接表转发对 mnt\_optstr\_remove\_option 的调用。 | 已注释 | — |
| [0x19174](0x19174.c) | `<EXTERNAL>::__xstat64` | 通过过程链接表转发对 \_\_xstat64 的调用。 | 已注释 | — |
| [0x19180](0x19180.c) | `<EXTERNAL>::isatty` | 通过过程链接表转发对 isatty 的调用。 | 已注释 | — |
| [0x1918c](0x1918c.c) | `mnt_context_get_mflags` | 通过过程链接表转发对 mnt\_context\_get\_mflags 的调用。 | 已注释 | — |
| [0x19198](0x19198.c) | `<EXTERNAL>::inotify_rm_watch` | 通过过程链接表转发对 inotify\_rm\_watch 的调用。 | 已注释 | — |
| [0x191a4](0x191a4.c) | `mnt_fs_get_devno` | 通过过程链接表转发对 mnt\_fs\_get\_devno 的调用。 | 已注释 | — |
| [0x191b0](0x191b0.c) | `mnt_lock_block_signals` | 通过过程链接表转发对 mnt\_lock\_block\_signals 的调用。 | 已注释 | — |
| [0x191bc](0x191bc.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x191c8](0x191c8.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x191e4](0x191e4.c) | `<EXTERNAL>::abort` | 通过过程链接表转发对 abort 的调用。 | 已注释 | — |
| [0x191f0](0x191f0.c) | `mnt_get_fstype` | 通过过程链接表转发对 mnt\_get\_fstype 的调用。 | 已注释 | — |
| [0x1920c](0x1920c.c) | `mnt_resolve_path` | 通过过程链接表转发对 mnt\_resolve\_path 的调用。 | 已注释 | — |
| [0x19218](0x19218.c) | `<EXTERNAL>::realpath` | 通过过程链接表转发对 realpath 的调用。 | 已注释 | — |
| [0x19224](0x19224.c) | `<EXTERNAL>::epoll_create1` | 通过过程链接表转发对 epoll\_create1 的调用。 | 已注释 | — |
| [0x19230](0x19230.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x1923c](0x1923c.c) | `<EXTERNAL>::__lxstat64` | 通过过程链接表转发对 \_\_lxstat64 的调用。 | 已注释 | — |
| [0x19248](0x19248.c) | `mnt_context_get_syscall_errno` | 通过过程链接表转发对 mnt\_context\_get\_syscall\_errno 的调用。 | 已注释 | — |
| [0x19254](0x19254.c) | `mnt_context_is_nomtab` | 通过过程链接表转发对 mnt\_context\_is\_nomtab 的调用。 | 已注释 | — |
| [0x19260](0x19260.c) | `<EXTERNAL>::inotify_init1` | 通过过程链接表转发对 inotify\_init1 的调用。 | 已注释 | — |
| [0x1927c](0x1927c.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x19288](0x19288.c) | `<EXTERNAL>::closedir` | 通过过程链接表转发对 closedir 的调用。 | 已注释 | — |
| [0x19294](0x19294.c) | `<EXTERNAL>::getgrgid` | 通过过程链接表转发对 getgrgid 的调用。 | 已注释 | — |
| [0x192a0](0x192a0.c) | `mnt_context_prepare_mount` | 通过过程链接表转发对 mnt\_context\_prepare\_mount 的调用。 | 已注释 | — |
| [0x192ac](0x192ac.c) | `<EXTERNAL>::strspn` | 通过过程链接表转发对 strspn 的调用。 | 已注释 | — |
| [0x192bc](0x192bc.c) | `mnt_table_parse_file` | 通过过程链接表转发对 mnt\_table\_parse\_file 的调用。 | 已注释 | — |
| [0x192c8](0x192c8.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x192d4](0x192d4.c) | `<EXTERNAL>::fchmod` | 通过过程链接表转发对 fchmod 的调用。 | 已注释 | — |
| [0x192e0](0x192e0.c) | `mnt_context_is_nohelpers` | 通过过程链接表转发对 mnt\_context\_is\_nohelpers 的调用。 | 已注释 | — |
| [0x192ec](0x192ec.c) | `mnt_context_get_mtab` | 通过过程链接表转发对 mnt\_context\_get\_mtab 的调用。 | 已注释 | — |
| [0x192f8](0x192f8.c) | `mnt_table_write_file` | 通过过程链接表转发对 mnt\_table\_write\_file 的调用。 | 已注释 | — |
| [0x19304](0x19304.c) | `<EXTERNAL>::mount` | 通过过程链接表转发对 mount 的调用。 | 已注释 | — |
| [0x19310](0x19310.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x19334](0x19334.c) | `FUN_00019334` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x19360](0x19360.c) | `FUN_00019360` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x19394](0x19394.c) | `_FINI_0` | ELF 退出清理，0x58804 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x17f74 调用 \_\_cxa\_finalize，再调用 0x19334 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x193d4](0x193d4.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x193d8](0x193d8.c) | `FUN_000193d8` | 内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday、clock\_gettime、sysinfo、\_\_errno\_location，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19450](0x19450.c) | `FUN_00019450` | 内部函数：作为内部辅助例程执行数据处理；调用 clock\_gettime，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19480](0x19480.c) | `FUN_00019480` | 内部函数：作为内部辅助例程执行数据处理；调用 clock\_gettime，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x194b0](0x194b0.c) | `FUN_000194b0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、vfprintf、fputc，使用字符串 "\[%p\]:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1950c](0x1950c.c) | `FUN_0001950c` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、strcmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1957c](0x1957c.c) | `FUN_0001957c` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、realloc、getpid、fprintf、FUN\_000194b0，使用字符串 "cache"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x196b8](0x196b8.c) | `FUN_000196b8` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、strlen、malloc、memcpy、FUN\_0001957c，使用字符串 "cache"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x197a8](0x197a8.c) | `FUN_000197a8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_000194b0、FUN\_00032674、strcmp，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19878](0x19878.c) | `FUN_00019878` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、strcmp、strlen，使用字符串 "cache"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19930](0x19930.c) | `FUN_00019930` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00036914，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1996c](0x1996c.c) | `mnt_new_cache` | 实现 mnt\_new\_cache：初始化、分配或创建对象并建立所需关联；调用 calloc、getpid、fprintf、FUN\_000194b0，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x199dc](0x199dc.c) | `mnt_free_cache` | 实现 mnt\_free\_cache：清理、释放相关资源或注销对象；调用 getpid、fprintf、FUN\_000194b0、free、blkid\_put\_cache，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19a84](0x19a84.c) | `mnt_ref_cache` | 实现 mnt\_ref\_cache：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19a90](0x19a90.c) | `mnt_unref_cache` | 实现 mnt\_unref\_cache：处理相关业务逻辑；调用 mnt\_unref\_table、getpid、fprintf、FUN\_000194b0、free，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19ab4](0x19ab4.c) | `mnt_cache_set_targets` | 实现 mnt\_cache\_set\_targets：设置、写入或发送数据；调用 mnt\_ref\_table、mnt\_unref\_table，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19ad4](0x19ad4.c) | `mnt_cache_read_tags` | 实现 mnt\_cache\_read\_tags：查询、读取或获取所需数据；调用 getpid、fprintf、FUN\_000194b0、strcmp、blkid\_new\_probe\_from\_filename，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_000586d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19d68](0x19d68.c) | `FUN_00019d68` | 内部函数：作为内部辅助例程执行数据处理；调用 mnt\_cache\_read\_tags、FUN\_00019878，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19da8](0x19da8.c) | `mnt_cache_device_has_tag` | 实现 mnt\_cache\_device\_has\_tag：检查条件或比较数据并返回判断结果；调用 FUN\_0001950c、strcmp，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19dd8](0x19dd8.c) | `mnt_cache_find_tag_value` | 实现 mnt\_cache\_find\_tag\_value：查询、读取或获取所需数据；调用 FUN\_00019d68，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19df4](0x19df4.c) | `mnt_get_fstype` | 实现 mnt\_get\_fstype：查询、读取或获取所需数据；调用 getpid、fprintf、FUN\_000194b0、blkid\_new\_probe\_from\_filename、blkid\_probe\_enable\_superblocks，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19f4c](0x19f4c.c) | `mnt_resolve_path` | 实现 mnt\_resolve\_path：解析输入并执行相应处理流程；调用 FUN\_00019930、FUN\_000197a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19f6c](0x19f6c.c) | `mnt_resolve_target` | 实现 mnt\_resolve\_target：解析输入并执行相应处理流程；调用 mnt\_resolve\_path、FUN\_00019930、mnt\_reset\_iter、mnt\_table\_next\_fs、FUN\_000197a8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a010](0x1a010.c) | `mnt_pretty_path` | 实现 mnt\_pretty\_path：处理相关业务逻辑；调用 mnt\_resolve\_path、strdup、strncmp、FUN\_00039438、FUN\_000392c0，使用字符串 "none"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a0a0](0x1a0a0.c) | `mnt_resolve_tag` | 实现 mnt\_resolve\_tag：解析输入并执行相应处理流程；调用 blkid\_evaluate\_tag、FUN\_0001950c、FUN\_000196b8、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a114](0x1a114.c) | `mnt_resolve_spec` | 实现 mnt\_resolve\_spec：解析输入并执行相应处理流程；调用 blkid\_parse\_tag\_string、FUN\_000248ac、mnt\_resolve\_tag、mnt\_resolve\_path、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a164](0x1a164.c) | `FUN_0001a164` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、vfprintf、fputc，使用字符串 "\[%p\]:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a1e0](0x1a1e0.c) | `mnt_new_fs` | 实现 mnt\_new\_fs：初始化、分配或创建对象并建立所需关联；调用 calloc、getpid、fprintf、FUN\_0001a164，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a258](0x1a258.c) | `mnt_reset_fs` | 实现 mnt\_reset\_fs：清理、释放相关资源或注销对象；调用 free、memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a2dc](0x1a2dc.c) | `mnt_free_fs` | 实现 mnt\_free\_fs：清理、释放相关资源或注销对象；调用 getpid、fprintf、FUN\_0001a164、mnt\_reset\_fs、free，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a350](0x1a350.c) | `mnt_ref_fs` | 实现 mnt\_ref\_fs：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a35c](0x1a35c.c) | `mnt_unref_fs` | 实现 mnt\_unref\_fs：处理相关业务逻辑；调用 mnt\_free\_fs，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a370](0x1a370.c) | `mnt_copy_fs` | 实现 mnt\_copy\_fs：复制、移动或整理数据；调用 mnt\_new\_fs、strlen、malloc、memcpy、mnt\_free\_fs，操作全局量 LAB\_0001a420、LAB\_0001a486，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a6a4](0x1a6a4.c) | `mnt_fs_get_userdata` | 实现 mnt\_fs\_get\_userdata：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a6ac](0x1a6ac.c) | `mnt_fs_set_userdata` | 实现 mnt\_fs\_set\_userdata：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a6bc](0x1a6bc.c) | `mnt_fs_get_srcpath` | 实现 mnt\_fs\_get\_srcpath：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a6cc](0x1a6cc.c) | `mnt_fs_get_source` | 实现 mnt\_fs\_get\_source：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a6d4](0x1a6d4.c) | `FUN_0001a6d4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 blkid\_parse\_tag\_string、FUN\_000248ac、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a734](0x1a734.c) | `mnt_fs_set_source` | 实现 mnt\_fs\_set\_source：设置、写入或发送数据；调用 strdup、FUN\_0001a6d4、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a770](0x1a770.c) | `mnt_fs_get_table` | 实现 mnt\_fs\_get\_table：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a790](0x1a790.c) | `mnt_fs_get_tag` | 实现 mnt\_fs\_get\_tag：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a7b0](0x1a7b0.c) | `mnt_fs_get_target` | 实现 mnt\_fs\_get\_target：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a7b8](0x1a7b8.c) | `mnt_fs_streq_target` | 实现 mnt\_fs\_streq\_target：处理相关业务逻辑；调用 mnt\_fs\_get\_target、FUN\_00036914，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a7d4](0x1a7d4.c) | `mnt_fs_set_target` | 实现 mnt\_fs\_set\_target：设置、写入或发送数据；调用 strdup、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a800](0x1a800.c) | `mnt_fs_get_propagation` | 实现 mnt\_fs\_get\_propagation：查询、读取或获取所需数据；调用 strstr，使用字符串 "shared:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a870](0x1a870.c) | `mnt_fs_is_kernel` | 实现 mnt\_fs\_is\_kernel：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a87c](0x1a87c.c) | `mnt_fs_is_swaparea` | 实现 mnt\_fs\_is\_swaparea：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a888](0x1a888.c) | `mnt_fs_is_pseudofs` | 实现 mnt\_fs\_is\_pseudofs：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a894](0x1a894.c) | `mnt_fs_streq_srcpath` | 实现 mnt\_fs\_streq\_srcpath：处理相关业务逻辑；调用 mnt\_fs\_get\_srcpath、mnt\_fs\_is\_pseudofs、FUN\_00036914、strcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a8dc](0x1a8dc.c) | `mnt_fs_is_netfs` | 实现 mnt\_fs\_is\_netfs：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a8e8](0x1a8e8.c) | `mnt_fs_get_fstype` | 实现 mnt\_fs\_get\_fstype：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a8f0](0x1a8f0.c) | `FUN_0001a8f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、mnt\_fstype\_is\_pseudofs、mnt\_fstype\_is\_netfs、strcmp，使用字符串 "swap"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a950](0x1a950.c) | `mnt_fs_set_fstype` | 实现 mnt\_fs\_set\_fstype：设置、写入或发送数据；调用 strdup、FUN\_0001a8f0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a978](0x1a978.c) | `mnt_fs_strdup_options` | 实现 mnt\_fs\_strdup\_options：处理相关业务逻辑；调用 \_\_errno\_location、strdup、LZCOUNT、strcmp、strlen，使用字符串 "%s,%s"，并访问全局量 LAB\_0001aa4e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ab10](0x1ab10.c) | `FUN_0001ab10` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mnt\_new\_fs、strdup、free、mnt\_get\_builtin\_optmap、mnt\_optstr\_get\_options，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1abe8](0x1abe8.c) | `mnt_fs_get_options` | 实现 mnt\_fs\_get\_options：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1abf0](0x1abf0.c) | `mnt_fs_get_optional_fields` | 实现 mnt\_fs\_get\_optional\_fields：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1abf8](0x1abf8.c) | `mnt_fs_set_options` | 实现 mnt\_fs\_set\_options：设置、写入或发送数据；调用 free、mnt\_split\_optstr、strdup，操作全局量 LAB\_0001ac2e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ac78](0x1ac78.c) | `mnt_fs_append_options` | 实现 mnt\_fs\_append\_options：设置、写入或发送数据；调用 mnt\_split\_optstr、mnt\_optstr\_append\_option、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ad0c](0x1ad0c.c) | `mnt_fs_prepend_options` | 实现 mnt\_fs\_prepend\_options：处理相关业务逻辑；调用 mnt\_split\_optstr、mnt\_optstr\_prepend\_option、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ada0](0x1ada0.c) | `mnt_fs_get_fs_options` | 实现 mnt\_fs\_get\_fs\_options：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ada8](0x1ada8.c) | `mnt_fs_get_vfs_options` | 实现 mnt\_fs\_get\_vfs\_options：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1adb0](0x1adb0.c) | `mnt_fs_get_user_options` | 实现 mnt\_fs\_get\_user\_options：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1adb8](0x1adb8.c) | `mnt_fs_get_attributes` | 实现 mnt\_fs\_get\_attributes：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1adc0](0x1adc0.c) | `mnt_fs_set_attributes` | 实现 mnt\_fs\_set\_attributes：设置、写入或发送数据；调用 strdup、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1adec](0x1adec.c) | `mnt_fs_append_attributes` | 实现 mnt\_fs\_append\_attributes：设置、写入或发送数据；调用 mnt\_optstr\_append\_option，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ae04](0x1ae04.c) | `mnt_fs_prepend_attributes` | 实现 mnt\_fs\_prepend\_attributes：处理相关业务逻辑；调用 mnt\_optstr\_prepend\_option，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ae1c](0x1ae1c.c) | `mnt_fs_get_freq` | 实现 mnt\_fs\_get\_freq：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ae24](0x1ae24.c) | `mnt_fs_set_freq` | 实现 mnt\_fs\_set\_freq：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ae34](0x1ae34.c) | `mnt_fs_get_passno` | 实现 mnt\_fs\_get\_passno：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ae3c](0x1ae3c.c) | `mnt_fs_set_passno` | 实现 mnt\_fs\_set\_passno：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ae4c](0x1ae4c.c) | `mnt_fs_get_root` | 实现 mnt\_fs\_get\_root：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ae54](0x1ae54.c) | `mnt_fs_set_root` | 实现 mnt\_fs\_set\_root：设置、写入或发送数据；调用 strdup、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ae80](0x1ae80.c) | `mnt_fs_get_swaptype` | 实现 mnt\_fs\_get\_swaptype：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ae88](0x1ae88.c) | `mnt_fs_get_size` | 实现 mnt\_fs\_get\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ae98](0x1ae98.c) | `mnt_fs_get_usedsize` | 实现 mnt\_fs\_get\_usedsize：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1aea8](0x1aea8.c) | `mnt_fs_get_priority` | 实现 mnt\_fs\_get\_priority：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1aeb0](0x1aeb0.c) | `mnt_fs_set_priority` | 实现 mnt\_fs\_set\_priority：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1aec0](0x1aec0.c) | `mnt_fs_get_bindsrc` | 实现 mnt\_fs\_get\_bindsrc：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1aec8](0x1aec8.c) | `mnt_fs_set_bindsrc` | 实现 mnt\_fs\_set\_bindsrc：设置、写入或发送数据；调用 strdup、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1aef4](0x1aef4.c) | `mnt_fs_get_id` | 实现 mnt\_fs\_get\_id：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1af00](0x1af00.c) | `mnt_fs_get_parent_id` | 实现 mnt\_fs\_get\_parent\_id：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1af0c](0x1af0c.c) | `mnt_fs_get_devno` | 实现 mnt\_fs\_get\_devno：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1af1c](0x1af1c.c) | `mnt_fs_get_tid` | 实现 mnt\_fs\_get\_tid：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1af24](0x1af24.c) | `mnt_fs_get_option` | 实现 mnt\_fs\_get\_option：查询、读取或获取所需数据；调用 mnt\_optstr\_get\_option，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1af70](0x1af70.c) | `mnt_fs_get_attribute` | 实现 mnt\_fs\_get\_attribute：查询、读取或获取所需数据；调用 mnt\_optstr\_get\_option，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1af8c](0x1af8c.c) | `mnt_fs_get_comment` | 实现 mnt\_fs\_get\_comment：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1af94](0x1af94.c) | `mnt_fs_set_comment` | 实现 mnt\_fs\_set\_comment：设置、写入或发送数据；调用 strdup、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1afc0](0x1afc0.c) | `mnt_fs_append_comment` | 实现 mnt\_fs\_append\_comment：中止执行流程或报告断言失败；调用 \_\_assert\_fail、strdup、strlen、realloc、memcpy，使用字符串 "libmount/src/utils.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1afd0](0x1afd0.c) | `mnt_fs_match_target` | 实现 mnt\_fs\_match\_target：检查条件或比较数据并返回判断结果；调用 mnt\_fs\_streq\_target、mnt\_resolve\_target、mnt\_fs\_is\_kernel、mnt\_fs\_is\_swaparea、strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b048](0x1b048.c) | `mnt_fs_match_source` | 实现 mnt\_fs\_match\_source：检查条件或比较数据并返回判断结果；调用 mnt\_fs\_streq\_srcpath、strcmp、mnt\_resolve\_spec、mnt\_fs\_get\_srcpath、mnt\_resolve\_path，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b11c](0x1b11c.c) | `mnt_fs_match_fstype` | 将调用转交给 mnt\_match\_fstype。 | 已注释 | — |
| [0x1b124](0x1b124.c) | `mnt_fs_match_options` | 实现 mnt\_fs\_match\_options：检查条件或比较数据并返回判断结果；调用 mnt\_fs\_get\_options、strlen、malloc、mnt\_optstr\_next\_option、strncpy，操作全局量 LAB\_0001d834、LAB\_0001d828，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1b138](0x1b138.c) | `mnt_fs_print_debug` | 实现 mnt\_fs\_print\_debug：输出日志或调试信息；调用 fwrite、mnt\_fs\_get\_source、fprintf、mnt\_fs\_get\_target、mnt\_fs\_get\_fstype，使用字符串 "------ fs: "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1b454](0x1b454.c) | `mnt_free_mntent` | 实现 mnt\_free\_mntent：清理、释放相关资源或注销对象；调用 free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b480](0x1b480.c) | `mnt_fs_to_mntent` | 实现 mnt\_fs\_to\_mntent：处理相关业务逻辑；调用 calloc、mnt\_fs\_get\_source、free、mnt\_fs\_get\_target、strlen，使用字符串 "none"，并访问全局量 LAB\_0001b4c2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b5b8](0x1b5b8.c) | `FUN_0001b5b8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vfprintf、fputc。 | 已确认（静态）、重点复核 | — |
| [0x1b5f0](0x1b5f0.c) | `mnt_init_debug` | 实现 mnt\_init\_debug：输出日志或调试信息；调用 getenv、strtoul、strcmp、strdup、strtok\_r，使用字符串 "LIBMOUNT\_DEBUG"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b884](0x1b884.c) | `mnt_new_iter` | 实现 mnt\_new\_iter：初始化、分配或创建对象并建立所需关联；调用 calloc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b898](0x1b898.c) | `mnt_free_iter` | 释放堆内存（free）。 | 已注释 | — |
| [0x1b89c](0x1b89c.c) | `mnt_reset_iter` | 实现 mnt\_reset\_iter：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b8b8](0x1b8b8.c) | `mnt_iter_get_direction` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1b8c0](0x1b8c0.c) | `FUN_0001b8c0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、vfprintf、fputc，使用字符串 "\[%p\]:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b91c](0x1b91c.c) | `mnt_new_lock` | 实现 mnt\_new\_lock：执行同步、等待或加解锁操作；调用 strlen、malloc、snprintf、getpid、asprintf，使用字符串 "%s\~"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ba0c](0x1ba0c.c) | `mnt_free_lock` | 实现 mnt\_free\_lock：清理、释放相关资源或注销对象；调用 getpid、fprintf、FUN\_0001b8c0、free，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1baa0](0x1baa0.c) | `mnt_lock_block_signals` | 实现 mnt\_lock\_block\_signals：执行同步、等待或加解锁操作；调用 getpid、fprintf、FUN\_0001b8c0，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1bb34](0x1bb34.c) | `FUN_0001bb34` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、getpid、fprintf、FUN\_0001b8c0、strlen，使用字符串 "ml-&gt;lockfile"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1bcc8](0x1bcc8.c) | `mnt_unlock_file` | 实现 mnt\_unlock\_file：执行同步、等待或加解锁操作；调用 getpid、fprintf、FUN\_0001b8c0、close、unlink，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1becc](0x1becc.c) | `FUN_0001becc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sigemptyset、sigfillset、sigdelset、sigprocmask、open64，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB\_0001c0ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c314](0x1c314.c) | `mnt_lock_file` | 实现 mnt\_lock\_file：执行同步、等待或加解锁操作；调用 getpid、fprintf、FUN\_0001b8c0、sigemptyset、sigfillset，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c458](0x1c458.c) | `mnt_get_builtin_optmap` | 实现 mnt\_get\_builtin\_optmap：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "id"，并访问全局量 DAT\_00057730，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c4a0](0x1c4a0.c) | `FUN_0001c4a0` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、strlen、strncmp，使用字符串 "maps"，并访问全局量 LAB\_0001c508，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c5dc](0x1c5dc.c) | `FUN_0001c5dc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vfprintf、fputc。 | 已确认（静态）、重点复核 | — |
| [0x1c614](0x1c614.c) | `FUN_0001c614` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、getpid、fprintf、FUN\_0001c5dc，使用字符串 "optstr"，并访问全局量 LAB\_0001c6a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c7b0](0x1c7b0.c) | `FUN_0001c7b0` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、strlen、realloc、memcpy，使用字符串 "name"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c8c0](0x1c8c0.c) | `FUN_0001c8c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、realloc、memset、memmove、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c9a4](0x1c9a4.c) | `FUN_0001c9a4` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、strlen、FUN\_0001c614、strncmp，使用字符串 "name"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ca44](0x1ca44.c) | `mnt_optstr_next_option` | 实现 mnt\_optstr\_next\_option：处理相关业务逻辑；调用 FUN\_0001c614，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ca64](0x1ca64.c) | `mnt_optstr_append_option` | 实现 mnt\_optstr\_append\_option：设置、写入或发送数据；调用 strlen、FUN\_0001c7b0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1caa8](0x1caa8.c) | `mnt_optstr_prepend_option` | 实现 mnt\_optstr\_prepend\_option：处理相关业务逻辑；调用 mnt\_optstr\_append\_option、free、getpid、fprintf、FUN\_0001c5dc，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB\_0001caf6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1cb80](0x1cb80.c) | `mnt_optstr_get_option` | 实现 mnt\_optstr\_get\_option：查询、读取或获取所需数据；调用 FUN\_0001c9a4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cbbc](0x1cbbc.c) | `FUN_0001cbbc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memmove，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1cc28](0x1cc28.c) | `mnt_optstr_deduplicate_option` | 实现 mnt\_optstr\_deduplicate\_option：处理相关业务逻辑；调用 FUN\_0001c9a4、strlen、FUN\_0001cbbc，操作全局量 LAB\_0001ccb0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1cccc](0x1cccc.c) | `FUN_0001cccc` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x1cd04](0x1cd04.c) | `mnt_optstr_set_option` | 实现 mnt\_optstr\_set\_option：设置、写入或发送数据；调用 block、mnt\_optstr\_append\_option、FUN\_0001c9a4、strlen、memcpy，操作全局量 LAB\_0001cd84，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1cdc4](0x1cdc4.c) | `mnt_optstr_remove_option` | 实现 mnt\_optstr\_remove\_option：清理、释放相关资源或注销对象；调用 FUN\_0001c9a4、FUN\_0001cbbc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ce00](0x1ce00.c) | `mnt_split_optstr` | 实现 mnt\_split\_optstr：复制、移动或整理数据；调用 mnt\_get\_builtin\_optmap、mnt\_optstr\_next\_option、FUN\_0001c4a0、FUN\_0001c7b0、strchr，操作全局量 LAB\_0001ce58、LAB\_0001cf3c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1cf9c](0x1cf9c.c) | `mnt_optstr_get_options` | 实现 mnt\_optstr\_get\_options：查询、读取或获取所需数据；调用 mnt\_optstr\_next\_option、FUN\_0001c4a0、strchr、FUN\_0001c7b0、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d060](0x1d060.c) | `mnt_optstr_get_flags` | 实现 mnt\_optstr\_get\_flags：查询、读取或获取所需数据；调用 mnt\_get\_builtin\_optmap、mnt\_optstr\_next\_option、FUN\_0001c4a0、strchr，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d174](0x1d174.c) | `mnt_optstr_apply_flags` | 实现 mnt\_optstr\_apply\_flags：处理相关业务逻辑；调用 getpid、fprintf、FUN\_0001c5dc、mnt\_get\_builtin\_optmap、mnt\_optstr\_prepend\_option，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d468](0x1d468.c) | `FUN_0001d468` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_0001c5dc、strncmp、getuid，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d58c](0x1d58c.c) | `FUN_0001d58c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_0001c5dc、strncmp、getgid，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d6b0](0x1d6b0.c) | `FUN_0001d6b0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、getpid、fprintf、FUN\_0001c5dc、FUN\_0001c9a4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d788](0x1d788.c) | `mnt_match_options` | 实现 mnt\_match\_options：检查条件或比较数据并返回判断结果；调用 strlen、malloc、mnt\_optstr\_next\_option、strncpy、mnt\_optstr\_get\_option，操作全局量 LAB\_0001d834、LAB\_0001d828，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1d888](0x1d888.c) | `FUN_0001d888` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、vfprintf、fputc，使用字符串 "\[%p\]:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d8e4](0x1d8e4.c) | `FUN_0001d8e4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vfprintf、fputc。 | 已确认（静态）、重点复核 | — |
| [0x1d9c0](0x1d9c0.c) | `FUN_0001d9c0` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 mnt\_fs\_is\_kernel、mnt\_fs\_get\_root，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1d9f0](0x1d9f0.c) | `mnt_new_table` | 实现 mnt\_new\_table：初始化、分配或创建对象并建立所需关联；调用 calloc、getpid、fprintf、FUN\_0001d888，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1da68](0x1da68.c) | `mnt_ref_table` | 实现 mnt\_ref\_table：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1da74](0x1da74.c) | `mnt_table_get_nents` | 实现 mnt\_table\_get\_nents：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1da7c](0x1da7c.c) | `mnt_table_is_empty` | 实现 mnt\_table\_is\_empty：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1da90](0x1da90.c) | `mnt_table_set_userdata` | 实现 mnt\_table\_set\_userdata：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1daa0](0x1daa0.c) | `mnt_table_get_userdata` | 实现 mnt\_table\_get\_userdata：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1daa8](0x1daa8.c) | `mnt_table_enable_comments` | 实现 mnt\_table\_enable\_comments：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1dab0](0x1dab0.c) | `mnt_table_with_comments` | 实现 mnt\_table\_with\_comments：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "tb"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1dad8](0x1dad8.c) | `mnt_table_get_intro_comment` | 实现 mnt\_table\_get\_intro\_comment：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1dae0](0x1dae0.c) | `mnt_table_set_intro_comment` | 实现 mnt\_table\_set\_intro\_comment：设置、写入或发送数据；调用 strdup、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1db0c](0x1db0c.c) | `mnt_table_append_intro_comment` | 实现 mnt\_table\_append\_intro\_comment：中止执行流程或报告断言失败；调用 \_\_assert\_fail、strdup、strlen、realloc、memcpy，使用字符串 "libmount/src/utils.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1db1c](0x1db1c.c) | `mnt_table_get_trailing_comment` | 实现 mnt\_table\_get\_trailing\_comment：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1db24](0x1db24.c) | `mnt_table_set_trailing_comment` | 实现 mnt\_table\_set\_trailing\_comment：设置、写入或发送数据；调用 strdup、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1db50](0x1db50.c) | `mnt_table_append_trailing_comment` | 实现 mnt\_table\_append\_trailing\_comment：中止执行流程或报告断言失败；调用 \_\_assert\_fail、strdup、strlen、realloc、memcpy，使用字符串 "libmount/src/utils.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1db60](0x1db60.c) | `mnt_table_set_cache` | 实现 mnt\_table\_set\_cache：设置、写入或发送数据；调用 mnt\_ref\_cache、mnt\_unref\_cache，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1db80](0x1db80.c) | `mnt_table_get_cache` | 实现 mnt\_table\_get\_cache：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1db88](0x1db88.c) | `mnt_table_find_fs` | 实现 mnt\_table\_find\_fs：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1dbd0](0x1dbd0.c) | `mnt_table_add_fs` | 实现 mnt\_table\_add\_fs：设置、写入或发送数据；调用 mnt\_ref\_fs、getpid、fprintf、mnt\_fs\_get\_source、mnt\_fs\_get\_target，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1dc88](0x1dc88.c) | `mnt_table_insert_fs` | 实现 mnt\_table\_insert\_fs：设置、写入或发送数据；调用 mnt\_ref\_fs、getpid、fprintf、mnt\_fs\_get\_source、mnt\_fs\_get\_target，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1dcd0](0x1dcd0.c) | `mnt_table_move_fs` | 实现 mnt\_table\_move\_fs：复制、移动或整理数据；调用 getpid、fprintf、mnt\_fs\_get\_source、mnt\_fs\_get\_target、FUN\_0001d888，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1dd2c](0x1dd2c.c) | `mnt_table_remove_fs` | 实现 mnt\_table\_remove\_fs：清理、释放相关资源或注销对象；调用 mnt\_unref\_fs，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1dd68](0x1dd68.c) | `mnt_reset_table` | 实现 mnt\_reset\_table：清理、释放相关资源或注销对象；调用 getpid、fprintf、FUN\_0001d888、mnt\_table\_remove\_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ddec](0x1ddec.c) | `mnt_free_table` | 实现 mnt\_free\_table：清理、释放相关资源或注销对象；调用 mnt\_reset\_table、getpid、fprintf、FUN\_0001d888、mnt\_unref\_cache，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1de74](0x1de74.c) | `mnt_unref_table` | 实现 mnt\_unref\_table：处理相关业务逻辑；调用 mnt\_reset\_table、getpid、fprintf、FUN\_0001d888、mnt\_unref\_cache，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1de88](0x1de88.c) | `mnt_table_next_fs` | 实现 mnt\_table\_next\_fs：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1dee0](0x1dee0.c) | `mnt_table_get_root_fs` | 实现 mnt\_table\_get\_root\_fs：查询、读取或获取所需数据；调用 FUN\_0001d9c0、getpid、fprintf、FUN\_0001d888、mnt\_reset\_iter，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e064](0x1e064.c) | `mnt_table_first_fs` | 实现 mnt\_table\_first\_fs：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e08c](0x1e08c.c) | `mnt_table_last_fs` | 实现 mnt\_table\_last\_fs：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e0c4](0x1e0c4.c) | `mnt_table_find_next_fs` | 实现 mnt\_table\_find\_next\_fs：查询、读取或获取所需数据；调用 getpid、fprintf、FUN\_0001d888，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e1a4](0x1e1a4.c) | `mnt_table_uniq_fs` | 实现 mnt\_table\_uniq\_fs：处理相关业务逻辑；调用 getpid、fprintf、FUN\_0001d888、mnt\_reset\_iter、FUN\_0001d9c0，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e3b4](0x1e3b4.c) | `mnt_table_set_iter` | 实现 mnt\_table\_set\_iter：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea、0xfffffffe，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1e3ec](0x1e3ec.c) | `mnt_table_next_child_fs` | 实现 mnt\_table\_next\_child\_fs：处理相关业务逻辑；调用 FUN\_0001d9c0、getpid、fprintf、mnt\_fs\_get\_target、FUN\_0001d888，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e538](0x1e538.c) | `mnt_table_find_target` | 实现 mnt\_table\_find\_target：查询、读取或获取所需数据；调用 getpid、fprintf、FUN\_0001d888、mnt\_reset\_iter、mnt\_table\_next\_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e774](0x1e774.c) | `mnt_table_find_mountpoint` | 实现 mnt\_table\_find\_mountpoint：查询、读取或获取所需数据；调用 getpid、fprintf、FUN\_0001d888、FUN\_000249a0、strdup，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e864](0x1e864.c) | `mnt_table_find_srcpath` | 实现 mnt\_table\_find\_srcpath：查询、读取或获取所需数据；调用 getpid、fprintf、FUN\_0001d888、mnt\_reset\_iter、mnt\_table\_next\_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ebb8](0x1ebb8.c) | `mnt_table_find_tag` | 实现 mnt\_table\_find\_tag：查询、读取或获取所需数据；调用 getpid、fprintf、FUN\_0001d888、mnt\_reset\_iter、mnt\_table\_next\_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ecc0](0x1ecc0.c) | `mnt_table_find_target_with_option` | 实现 mnt\_table\_find\_target\_with\_option：查询、读取或获取所需数据；调用 strlen、getpid、fprintf、FUN\_0001d888、mnt\_reset\_iter，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB\_0001ed4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1edcc](0x1edcc.c) | `mnt_table_find_source` | 实现 mnt\_table\_find\_source：查询、读取或获取所需数据；调用 getpid、fprintf、FUN\_0001d888、blkid\_parse\_tag\_string、FUN\_000248ac，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ee98](0x1ee98.c) | `mnt_table_find_pair` | 实现 mnt\_table\_find\_pair：查询、读取或获取所需数据；调用 getpid、fprintf、FUN\_0001d888、mnt\_reset\_iter、mnt\_table\_next\_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB\_0001eefe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ef68](0x1ef68.c) | `mnt_table_find_devno` | 实现 mnt\_table\_find\_devno：查询、读取或获取所需数据；调用 getpid、fprintf、FUN\_0001d888、mnt\_reset\_iter、mnt\_table\_next\_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f01c](0x1f01c.c) | `FUN_0001f01c` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、getpid、fprintf、mnt\_fs\_get\_source、FUN\_0001d8e4，使用字符串 "fs"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f840](0x1f840.c) | `FUN_0001f840` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 getpid、fprintf、mnt\_fs\_get\_target、mnt\_fs\_get\_source、FUN\_0001d888，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fea8](0x1fea8.c) | `mnt_table_is_fs_mounted` | 将调用转交给 FUN\_0001f840。 | 已注释 | — |
| [0x1feb0](0x1feb0.c) | `FUN_0001feb0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、vfprintf、fputc，使用字符串 "\[%p\]:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ff0c](0x1ff0c.c) | `FUN_0001ff0c` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、getpid、fprintf、mnt\_fs\_get\_target、FUN\_0001feb0，使用字符串 "df"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20018](0x20018.c) | `mnt_new_tabdiff` | 实现 mnt\_new\_tabdiff：初始化、分配或创建对象并建立所需关联；调用 calloc、getpid、fprintf、FUN\_0001feb0，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20094](0x20094.c) | `mnt_free_tabdiff` | 实现 mnt\_free\_tabdiff：清理、释放相关资源或注销对象；调用 getpid、fprintf、FUN\_0001feb0、mnt\_unref\_fs、free，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20130](0x20130.c) | `mnt_tabdiff_next_change` | 实现 mnt\_tabdiff\_next\_change：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea。 | 已确认（静态）、重点复核 | — |
| [0x201b8](0x201b8.c) | `mnt_diff_tables` | 实现 mnt\_diff\_tables：处理相关业务逻辑；调用 getpid、fprintf、FUN\_0001feb0、mnt\_unref\_fs、mnt\_table\_get\_nents，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20550](0x20550.c) | `FUN_00020550` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_ctype\_b\_loc，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20578](0x20578.c) | `FUN_00020578` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vfprintf、fputc。 | 已确认（静态）、重点复核 | — |
| [0x205b0](0x205b0.c) | `FUN_000205b0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、vfprintf、fputc，使用字符串 "\[%p\]:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2060c](0x2060c.c) | `FUN_0002060c` | 内部函数：中止执行流程或报告断言失败；调用 block、mnt\_table\_get\_nents、mnt\_table\_get\_intro\_comment、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20854](0x20854.c) | `FUN_00020854` | 内部函数：作为内部辅助例程执行数据处理；调用 strtol，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x208ac](0x208ac.c) | `FUN_000208ac` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_strtoull\_internal，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20908](0x20908.c) | `FUN_00020908` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、strcmp，使用字符串 ".fstab"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20954](0x20954.c) | `FUN_00020954` | 内部函数：中止执行流程或报告断言失败；调用 block、\_\_assert\_fail、getpid、fprintf、mnt\_table\_get\_nents，使用字符串 "tb"，并访问全局量 DAT\_00058808，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x22210](0x22210.c) | `mnt_table_parse_stream` | 实现 mnt\_table\_parse\_stream：解析输入并执行相应处理流程；调用 fileno、FUN\_000254e4、FUN\_00026304、FUN\_00020954、fclose，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22270](0x22270.c) | `mnt_table_parse_file` | 实现 mnt\_table\_parse\_file：解析输入并执行相应处理流程；调用 strncmp、fopen64、FUN\_00020954、fclose、open64，使用字符串 "/proc/"，并访问全局量 LAB\_000222be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22390](0x22390.c) | `mnt_table_parse_dir` | 实现 mnt\_table\_parse\_dir：解析输入并执行相应处理流程；调用 open64、\_\_errno\_location、scandirat64、\_\_fxstatat64、openat64，使用字符串 "re"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x22484](0x22484.c) | `FUN_00022484` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_xstat64、mnt\_new\_table、getpid、fprintf、FUN\_000205b0，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22534](0x22534.c) | `mnt_new_table_from_file` | 实现 mnt\_new\_table\_from\_file：初始化、分配或创建对象并建立所需关联；调用 FUN\_00022484，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22540](0x22540.c) | `mnt_new_table_from_dir` | 实现 mnt\_new\_table\_from\_dir：初始化、分配或创建对象并建立所需关联；调用 mnt\_new\_table、mnt\_table\_parse\_dir、mnt\_unref\_table，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22568](0x22568.c) | `mnt_table_set_parser_errcb` | 实现 mnt\_table\_set\_parser\_errcb：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22578](0x22578.c) | `FUN_00022578` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_000205b0，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22604](0x22604.c) | `mnt_table_parse_swaps` | 实现 mnt\_table\_parse\_swaps：解析输入并执行相应处理流程；调用 mnt\_get\_swaps\_path、mnt\_table\_parse\_file，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22630](0x22630.c) | `mnt_table_parse_fstab` | 实现 mnt\_table\_parse\_fstab：解析输入并执行相应处理流程；调用 mnt\_get\_fstab\_path、\_\_xstat64、\_\_errno\_location、mnt\_table\_parse\_file、mnt\_table\_parse\_dir，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22698](0x22698.c) | `FUN_00022698` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、getpid、fprintf、FUN\_000205b0、mnt\_table\_parse\_file，使用字符串 "tb"，并访问全局量 LAB\_000226ce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22b48](0x22b48.c) | `mnt_table_parse_mtab` | 将调用转交给 FUN\_00022698。 | 已注释 | — |
| [0x22b50](0x22b50.c) | `FUN_00022b50` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、vfprintf、fputc，使用字符串 "\[%p\]:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22bac](0x22bac.c) | `FUN_00022bac` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vfprintf、fputc。 | 已确认（静态）、重点复核 | — |
| [0x22be4](0x22be4.c) | `FUN_00022be4` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、mnt\_fs\_get\_comment、mnt\_fs\_get\_source、mnt\_fs\_get\_fstype、mnt\_fs\_get\_options，使用字符串 "fs"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22d44](0x22d44.c) | `FUN_00022d44` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_00022b50、FUN\_00025d44、fdopen，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2314c](0x2314c.c) | `FUN_0002314c` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、mnt\_copy\_fs、mnt\_table\_add\_fs、mnt\_unref\_fs、FUN\_00022d44，使用字符串 "upd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x231a0](0x231a0.c) | `mnt_new_update` | 实现 mnt\_new\_update：设置、写入或发送数据；调用 calloc、getpid、fprintf、FUN\_00022b50，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23210](0x23210.c) | `mnt_free_update` | 实现 mnt\_free\_update：设置、写入或发送数据；调用 getpid、fprintf、FUN\_00022b50、mnt\_unref\_fs、mnt\_unref\_table，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23298](0x23298.c) | `FUN_00023298` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00025bc8、strdup、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x232fc](0x232fc.c) | `mnt_update_get_filename` | 实现 mnt\_update\_get\_filename：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23304](0x23304.c) | `mnt_update_is_ready` | 实现 mnt\_update\_is\_ready：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2330c](0x2330c.c) | `mnt_update_set_fs` | 实现 mnt\_update\_set\_fs：中止执行流程或报告断言失败；调用 mnt\_fs\_get\_srcpath、getpid、fprintf、FUN\_00022b50、mnt\_fs\_print\_debug，使用字符串 "libmount"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x237f0](0x237f0.c) | `mnt_update_get_fs` | 实现 mnt\_update\_get\_fs：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x237f8](0x237f8.c) | `mnt_update_get_mflags` | 实现 mnt\_update\_get\_mflags：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23800](0x23800.c) | `mnt_update_force_rdonly` | 实现 mnt\_update\_force\_rdonly：设置、写入或发送数据；调用 mnt\_fs\_get\_options、strdup、mnt\_optstr\_remove\_option、mnt\_optstr\_prepend\_option、mnt\_fs\_set\_options，操作全局量 LAB\_00023822、DAT\_00040518，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x238e8](0x238e8.c) | `mnt_table_write_file` | 实现 mnt\_table\_write\_file：设置、写入或发送数据；调用 mnt\_table\_get\_intro\_comment、fputs、mnt\_reset\_iter、mnt\_table\_next\_fs、FUN\_00022be4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x239d4](0x239d4.c) | `mnt_table_replace_file` | 实现 mnt\_table\_replace\_file：处理相关业务逻辑；调用 getpid、fprintf、FUN\_00022b50、FUN\_00025d44、fdopen，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23ba4](0x23ba4.c) | `mnt_update_table` | 实现 mnt\_update\_table：中止执行流程或报告断言失败；调用 getpid、fprintf、FUN\_00022b50、mnt\_fs\_print\_debug、FUN\_0001bb34，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24034](0x24034.c) | `FUN_00024034` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_00022b50、mnt\_lock\_file、FUN\_0001bb34，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x242b8](0x242b8.c) | `FUN_000242b8` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、strcmp、mnt\_init\_debug、printf、putchar，使用字符串 "tests"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24400](0x24400.c) | `FUN_00024400` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vfprintf、fputc。 | 已确认（静态）、重点复核 | — |
| [0x24438](0x24438.c) | `FUN_00024438` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_00024400、eaccess、\_\_errno\_location，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24860](0x24860.c) | `FUN_00024860` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、\_\_xstat64，使用字符串 "name"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x248ac](0x248ac.c) | `FUN_000248ac` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，使用字符串 "UUID"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24918](0x24918.c) | `mnt_tag_is_valid` | 实现 mnt\_tag\_is\_valid：检查条件或比较数据并返回判断结果；调用 free、blkid\_parse\_tag\_string、FUN\_000248ac，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24964](0x24964.c) | `FUN_00024964` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strndup、\_\_errno\_location、FUN\_00035e30、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x249a0](0x249a0.c) | `FUN_000249a0` | 将调用转交给 \_\_fxstatat64。 | 已注释 | — |
| [0x249c0](0x249c0.c) | `FUN_000249c0` | 将调用转交给 \_\_fxstatat64。 | 已注释 | — |
| [0x249e0](0x249e0.c) | `FUN_000249e0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_00024400、strdup、FUN\_00033134，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24ce4](0x24ce4.c) | `mnt_mangle` | 实现 mnt\_mangle：处理相关业务逻辑；调用 strlen、malloc、strchr，使用字符串 "\\t \\\\"，并访问全局量 LAB\_000336d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24ce8](0x24ce8.c) | `mnt_unmangle` | 将调用转交给 FUN\_0003386c。 | 已注释 | — |
| [0x24cf0](0x24cf0.c) | `mnt_fstype_is_pseudofs` | 实现 mnt\_fstype\_is\_pseudofs：中止执行流程或报告断言失败；调用 \_\_assert\_fail、strcmp，使用字符串 "type"，并访问全局量 PTR\_s\_anon\_inodefs\_00058700，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24d58](0x24d58.c) | `mnt_fstype_is_netfs` | 实现 mnt\_fstype\_is\_netfs：检查条件或比较数据并返回判断结果；调用 strcmp，使用字符串 "cifs"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24df4](0x24df4.c) | `FUN_00024df4` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "vfs"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x254e4](0x254e4.c) | `FUN_000254e4` | 内部函数：作为内部辅助例程执行数据处理；调用 fstatfs64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2550c](0x2550c.c) | `mnt_match_fstype` | 实现 mnt\_match\_fstype：检查条件或比较数据并返回判断结果；调用 strlen、strncasecmp、strchr，操作全局量 LAB\_00033902、LAB\_0003391e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25510](0x25510.c) | `FUN_00025510` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25534](0x25534.c) | `FUN_00025534` | 内部函数：中止执行流程或报告断言失败；调用 fopen64、getpid、fprintf、FUN\_00024400、fgets，使用字符串 "re"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x256e8](0x256e8.c) | `FUN_000256e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00025534，使用字符串 "/etc/filesystems"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25730](0x25730.c) | `FUN_00025730` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、getpwuid\_r、strdup、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25774](0x25774.c) | `FUN_00025774` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、getpwnam\_r、getpid、fprintf、FUN\_00024400，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25844](0x25844.c) | `FUN_00025844` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、getgrnam\_r、getpid、fprintf、FUN\_00024400，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25914](0x25914.c) | `FUN_00025914` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getgid、getgroups、malloc、free，操作全局量 LAB\_00025948，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25970](0x25970.c) | `mnt_get_swaps_path` | 实现 mnt\_get\_swaps\_path：查询、读取或获取所需数据；调用 FUN\_00032b90，使用字符串 "LIBMOUNT\_SWAPS"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2598c](0x2598c.c) | `mnt_get_fstab_path` | 实现 mnt\_get\_fstab\_path：查询、读取或获取所需数据；调用 FUN\_00032b90，使用字符串 "LIBMOUNT\_FSTAB"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x259a8](0x259a8.c) | `mnt_get_mtab_path` | 实现 mnt\_get\_mtab\_path：查询、读取或获取所需数据；调用 FUN\_00032b90，使用字符串 "LIBMOUNT\_MTAB"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x259c4](0x259c4.c) | `mnt_has_regular_mtab` | 实现 mnt\_has\_regular\_mtab：检查条件或比较数据并返回判断结果；调用 mnt\_get\_mtab\_path、getpid、fprintf、FUN\_00024400、\_\_lxstat64，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB\_000259ea，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25b84](0x25b84.c) | `FUN_00025b84` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032b90、\_\_xstat64，使用字符串 "LIBMOUNT\_UTAB"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25bc8](0x25bc8.c) | `FUN_00025bc8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00025b84、getpid、fprintf、FUN\_00024400、\_\_lxstat64，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB\_00025bee，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25d44](0x25d44.c) | `FUN_00025d44` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 asprintf、\_\_errno\_location、umask、mkostemp64、free，使用字符串 "%s.XXXXXX"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25dcc](0x25dcc.c) | `mnt_get_mountpoint` | 实现 mnt\_get\_mountpoint：查询、读取或获取所需数据；调用 strdup、FUN\_000249a0、free、FUN\_00033134、getpid，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB\_00025e56，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25ed4](0x25ed4.c) | `FUN_00025ed4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fopen64、fgets、fclose、strstr、strlen，使用字符串 "/proc/cmdline"，并访问全局量 LAB\_000247c2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25ee4](0x25ee4.c) | `mnt_guess_system_root` | 实现 mnt\_guess\_system\_root：处理相关业务逻辑；调用 getpid、fprintf、FUN\_00024400、FUN\_0003fe50、FUN\_00025ed4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26304](0x26304.c) | `FUN_00026304` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 lseek64、\_\_errno\_location、realloc、free、read，操作全局量 LAB\_00026344、LAB\_00026362，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x26470](0x26470.c) | `mnt_parse_version_string` | 实现 mnt\_parse\_version\_string：中止执行流程或报告断言失败；调用 \_\_assert\_fail、\_\_ctype\_b\_loc，使用字符串 "ver\_string"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x264c4](0x264c4.c) | `mnt_get_library_version` | 实现 mnt\_get\_library\_version：查询、读取或获取所需数据；调用 block、\_\_ctype\_b\_loc，使用字符串 "2.36.0"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x264dc](0x264dc.c) | `mnt_get_library_features` | 实现 mnt\_get\_library\_features：查询、读取或获取所需数据；操作全局量 PTR\_s\_btrfs\_000587d4，根据条件分支处理，读写参数对象字段，使用常量 0xffffffea。 | 已确认（静态）、重点复核 | — |
| [0x264f4](0x264f4.c) | `FUN_000264f4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、vfprintf、fputc，使用字符串 "\[%p\]:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26550](0x26550.c) | `FUN_00026550` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vfprintf、fputc。 | 已确认（静态）、重点复核 | — |
| [0x26588](0x26588.c) | `FUN_00026588` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_000264f4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2666c](0x2666c.c) | `FUN_0002666c` | 内部函数：作为内部辅助例程执行数据处理；调用 mnt\_fs\_streq\_target、mnt\_fs\_streq\_srcpath，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2668c](0x2668c.c) | `FUN_0002668c` | 内部函数：作为内部辅助例程执行数据处理；调用 close、mnt\_unref\_cache，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x266b0](0x266b0.c) | `FUN_000266b0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_000264f4、mnt\_copy\_fs、mnt\_unref\_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26738](0x26738.c) | `FUN_00026738` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26744](0x26744.c) | `mnt_context_reset_status` | 实现 mnt\_context\_reset\_status：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26760](0x26760.c) | `mnt_new_context` | 实现 mnt\_new\_context：初始化、分配或创建对象并建立所需关联；调用 calloc、getuid、geteuid、mnt\_context\_reset\_status、getpid，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26824](0x26824.c) | `mnt_context_is_restricted` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x26828](0x26828.c) | `mnt_context_force_unrestricted` | 实现 mnt\_context\_force\_unrestricted：处理相关业务逻辑；调用 mnt\_context\_is\_restricted、getpid、fprintf、FUN\_000264f4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26894](0x26894.c) | `mnt_context_set_optsmode` | 实现 mnt\_context\_set\_optsmode：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x268a4](0x268a4.c) | `mnt_context_get_optsmode` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x268a8](0x268a8.c) | `mnt_context_disable_canonicalize` | 将调用转交给 FUN\_00026588。 | 已注释 | — |
| [0x268b0](0x268b0.c) | `mnt_context_is_nocanonicalize` | 返回表达式 (\*(uint \*)(param\_1 + 0x74) &amp; 0x3ff) &gt;&gt; 9 的值。 | 已注释 | — |
| [0x268b8](0x268b8.c) | `mnt_context_enable_lazy` | 将调用转交给 FUN\_00026588。 | 已注释 | — |
| [0x268c0](0x268c0.c) | `mnt_context_is_lazy` | 返回表达式 (\*(uint \*)(param\_1 + 0x74) &amp; 0xff) &gt;&gt; 7 的值。 | 已注释 | — |
| [0x268c8](0x268c8.c) | `mnt_context_enable_fork` | 将调用转交给 FUN\_00026588。 | 已注释 | — |
| [0x268d0](0x268d0.c) | `mnt_context_is_fork` | 返回表达式 (\*(uint \*)(param\_1 + 0x74) &amp; 0x1fff) &gt;&gt; 0xc 的值。 | 已注释 | — |
| [0x268d8](0x268d8.c) | `mnt_context_is_parent` | 实现 mnt\_context\_is\_parent：检查条件或比较数据并返回判断结果；调用 mnt\_context\_is\_fork，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x268f0](0x268f0.c) | `mnt_context_is_child` | 实现 mnt\_context\_is\_child：检查条件或比较数据并返回判断结果；调用 mnt\_context\_is\_fork，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2690c](0x2690c.c) | `mnt_context_enable_rdonly_umount` | 将调用转交给 FUN\_00026588。 | 已注释 | — |
| [0x26914](0x26914.c) | `mnt_context_is_rdonly_umount` | 返回表达式 (\*(uint \*)(param\_1 + 0x74) &amp; 0xfff) &gt;&gt; 0xb 的值。 | 已注释 | — |
| [0x2691c](0x2691c.c) | `mnt_context_enable_rwonly_mount` | 将调用转交给 FUN\_00026588。 | 已注释 | — |
| [0x26924](0x26924.c) | `mnt_context_is_rwonly_mount` | 返回表达式 (\*(uint \*)(param\_1 + 0x74) &amp; 0x7fff) &gt;&gt; 0xe 的值。 | 已注释 | — |
| [0x2692c](0x2692c.c) | `mnt_context_forced_rdonly` | 返回表达式 (\*(uint \*)(param\_1 + 0x74) &amp; 0x3fffffff) &gt;&gt; 0x1d 的值。 | 已注释 | — |
| [0x26934](0x26934.c) | `mnt_context_disable_helpers` | 将调用转交给 FUN\_00026588。 | 已注释 | — |
| [0x2693c](0x2693c.c) | `mnt_context_is_nohelpers` | 返回表达式 (\*(uint \*)(param\_1 + 0x74) &amp; 0x3f) &gt;&gt; 5 的值。 | 已注释 | — |
| [0x26944](0x26944.c) | `mnt_context_enable_sloppy` | 将调用转交给 FUN\_00026588。 | 已注释 | — |
| [0x2694c](0x2694c.c) | `mnt_context_is_sloppy` | 返回表达式 (\*(uint \*)(param\_1 + 0x74) &amp; 0xf) &gt;&gt; 3 的值。 | 已注释 | — |
| [0x26954](0x26954.c) | `mnt_context_enable_fake` | 将调用转交给 FUN\_00026588。 | 已注释 | — |
| [0x2695c](0x2695c.c) | `mnt_context_is_fake` | 返回表达式 (\*(uint \*)(param\_1 + 0x74) &amp; 7) &gt;&gt; 2 的值。 | 已注释 | — |
| [0x26964](0x26964.c) | `mnt_context_disable_mtab` | 将调用转交给 FUN\_00026588。 | 已注释 | — |
| [0x2696c](0x2696c.c) | `mnt_context_is_nomtab` | 返回表达式 (\*(uint \*)(param\_1 + 0x74) &amp; 3) &gt;&gt; 1 的值。 | 已注释 | — |
| [0x26974](0x26974.c) | `mnt_context_disable_swapmatch` | 将调用转交给 FUN\_00026588。 | 已注释 | — |
| [0x2697c](0x2697c.c) | `mnt_context_is_swapmatch` | 返回表达式 (\*(uint \*)(param\_1 + 0x74) &amp; 0x2000) == 0 的值。 | 已注释 | — |
| [0x2698c](0x2698c.c) | `mnt_context_enable_force` | 将调用转交给 FUN\_00026588。 | 已注释 | — |
| [0x26994](0x26994.c) | `mnt_context_is_force` | 返回表达式 (\*(uint \*)(param\_1 + 0x74) &amp; 0x1ff) &gt;&gt; 8 的值。 | 已注释 | — |
| [0x2699c](0x2699c.c) | `mnt_context_enable_verbose` | 将调用转交给 FUN\_00026588。 | 已注释 | — |
| [0x269a4](0x269a4.c) | `mnt_context_is_verbose` | 返回表达式 (\*(uint \*)(param\_1 + 0x74) &amp; 0x1f) &gt;&gt; 4 的值。 | 已注释 | — |
| [0x269ac](0x269ac.c) | `mnt_context_enable_loopdel` | 将调用转交给 FUN\_00026588。 | 已注释 | — |
| [0x269b4](0x269b4.c) | `mnt_context_is_loopdel` | 返回表达式 (\*(uint \*)(param\_1 + 0x74) &amp; 0x7f) &gt;&gt; 6 的值。 | 已注释 | — |
| [0x269bc](0x269bc.c) | `mnt_context_set_fs` | 实现 mnt\_context\_set\_fs：设置、写入或发送数据；调用 getpid、fprintf、FUN\_000264f4、mnt\_ref\_fs、mnt\_unref\_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26a38](0x26a38.c) | `FUN_00026a38` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_000264f4、mnt\_unref\_fs、mnt\_copy\_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26b20](0x26b20.c) | `mnt_context_get_fs` | 实现 mnt\_context\_get\_fs：查询、读取或获取所需数据；调用 mnt\_new\_fs，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26b34](0x26b34.c) | `mnt_context_get_fs_userdata` | 实现 mnt\_context\_get\_fs\_userdata：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26b40](0x26b40.c) | `mnt_context_get_fstab_userdata` | 实现 mnt\_context\_get\_fstab\_userdata：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26b4c](0x26b4c.c) | `mnt_context_get_mtab_userdata` | 实现 mnt\_context\_get\_mtab\_userdata：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26b58](0x26b58.c) | `mnt_context_set_source` | 实现 mnt\_context\_set\_source：设置、写入或发送数据；调用 mnt\_context\_get\_fs、mnt\_fs\_set\_source。 | 已确认（静态）、重点复核 | — |
| [0x26b6c](0x26b6c.c) | `mnt_context_get_source` | 实现 mnt\_context\_get\_source：查询、读取或获取所需数据；调用 mnt\_context\_get\_fs、mnt\_fs\_get\_source。 | 已确认（静态）、重点复核 | — |
| [0x26b7c](0x26b7c.c) | `mnt_context_set_target` | 实现 mnt\_context\_set\_target：设置、写入或发送数据；调用 mnt\_context\_get\_fs、mnt\_fs\_set\_target。 | 已确认（静态）、重点复核 | — |
| [0x26b90](0x26b90.c) | `mnt_context_get_target` | 实现 mnt\_context\_get\_target：查询、读取或获取所需数据；调用 mnt\_context\_get\_fs、mnt\_fs\_get\_target。 | 已确认（静态）、重点复核 | — |
| [0x26ba0](0x26ba0.c) | `mnt_context_set_target_prefix` | 实现 mnt\_context\_set\_target\_prefix：设置、写入或发送数据；调用 strdup、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26bcc](0x26bcc.c) | `mnt_context_get_target_prefix` | 实现 mnt\_context\_get\_target\_prefix：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26bd4](0x26bd4.c) | `mnt_context_set_fstype` | 实现 mnt\_context\_set\_fstype：设置、写入或发送数据；调用 mnt\_context\_get\_fs、mnt\_fs\_set\_fstype。 | 已确认（静态）、重点复核 | — |
| [0x26be8](0x26be8.c) | `mnt_context_get_fstype` | 实现 mnt\_context\_get\_fstype：查询、读取或获取所需数据；调用 mnt\_context\_get\_fs、mnt\_fs\_get\_fstype。 | 已确认（静态）、重点复核 | — |
| [0x26bf8](0x26bf8.c) | `mnt_context_set_options` | 实现 mnt\_context\_set\_options：设置、写入或发送数据；调用 mnt\_context\_get\_fs、mnt\_fs\_set\_options。 | 已确认（静态）、重点复核 | — |
| [0x26c0c](0x26c0c.c) | `mnt_context_append_options` | 实现 mnt\_context\_append\_options：设置、写入或发送数据；调用 mnt\_context\_get\_fs、mnt\_fs\_append\_options。 | 已确认（静态）、重点复核 | — |
| [0x26c20](0x26c20.c) | `mnt_context_get_options` | 实现 mnt\_context\_get\_options：查询、读取或获取所需数据；调用 mnt\_context\_get\_fs、mnt\_fs\_get\_options。 | 已确认（静态）、重点复核 | — |
| [0x26c30](0x26c30.c) | `mnt_context_set_fstype_pattern` | 实现 mnt\_context\_set\_fstype\_pattern：设置、写入或发送数据；调用 strdup、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26c5c](0x26c5c.c) | `mnt_context_set_options_pattern` | 实现 mnt\_context\_set\_options\_pattern：设置、写入或发送数据；调用 strdup、free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26c88](0x26c88.c) | `mnt_context_set_fstab` | 实现 mnt\_context\_set\_fstab：设置、写入或发送数据；调用 mnt\_ref\_table、mnt\_unref\_table，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26ca8](0x26ca8.c) | `FUN_00026ca8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00022578、getpid、fprintf、FUN\_000264f4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26d38](0x26d38.c) | `mnt_context_set_tables_errcb` | 实现 mnt\_context\_set\_tables\_errcb：设置、写入或发送数据；调用 mnt\_table\_set\_parser\_errcb，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26d60](0x26d60.c) | `mnt_context_set_cache` | 实现 mnt\_context\_set\_cache：设置、写入或发送数据；调用 mnt\_ref\_cache、mnt\_unref\_cache、mnt\_table\_set\_cache，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26d94](0x26d94.c) | `mnt_context_get_cache` | 实现 mnt\_context\_get\_cache：查询、读取或获取所需数据；调用 mnt\_context\_is\_nocanonicalize、mnt\_new\_cache、mnt\_context\_set\_cache、mnt\_unref\_cache，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26dc8](0x26dc8.c) | `mnt_context_set_passwd_cb` | 实现 mnt\_context\_set\_passwd\_cb：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26ddc](0x26ddc.c) | `mnt_context_set_mflags` | 实现 mnt\_context\_set\_mflags：设置、写入或发送数据；调用 mnt\_get\_builtin\_optmap、mnt\_optstr\_apply\_flags，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26e14](0x26e14.c) | `mnt_context_get_mflags` | 实现 mnt\_context\_get\_mflags：查询、读取或获取所需数据；调用 mnt\_fs\_get\_options、mnt\_get\_builtin\_optmap、mnt\_optstr\_get\_flags，操作全局量 LAB\_00026e96、LAB\_00026e82，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x26ec8](0x26ec8.c) | `mnt_context_set_user_mflags` | 实现 mnt\_context\_set\_user\_mflags：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26ed8](0x26ed8.c) | `mnt_context_get_user_mflags` | 实现 mnt\_context\_get\_user\_mflags：查询、读取或获取所需数据；调用 mnt\_fs\_get\_user\_options、mnt\_get\_builtin\_optmap、mnt\_optstr\_get\_flags，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26f30](0x26f30.c) | `mnt_context_set_mountdata` | 实现 mnt\_context\_set\_mountdata：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea、0x100000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26f48](0x26f48.c) | `FUN_00026f48` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、getpid、fprintf、FUN\_000264f4、mnt\_context\_get\_mflags，使用字符串 "cxt"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27058](0x27058.c) | `FUN_00027058` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 mnt\_context\_is\_restricted、getpid、fprintf、FUN\_000264f4、mnt\_fs\_print\_debug，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27378](0x27378.c) | `FUN_00027378` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、mnt\_fs\_get\_source、mnt\_fs\_get\_target、mnt\_context\_is\_swapmatch、mnt\_table\_find\_target，使用字符串 "cxt"，并访问全局量 LAB\_000273f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27488](0x27488.c) | `mnt_context_tab_applied` | 返回表达式 \*(uint \*)(param\_1 + 0x74) &amp; 0x200000 的值。 | 已注释 | — |
| [0x27490](0x27490.c) | `FUN_00027490` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、strcmp，使用字符串 "(cxt-&gt;flags &amp; MNT\_FL\_MOUNTOPTS\_FIXED)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2750c](0x2750c.c) | `mnt_context_get_status` | 实现 mnt\_context\_get\_status：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27524](0x27524.c) | `mnt_reset_context` | 实现 mnt\_reset\_context：清理、释放相关资源或注销对象；调用 getpid、fprintf、mnt\_context\_get\_status、FUN\_000264f4、mnt\_unref\_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27634](0x27634.c) | `mnt_context_helper_executed` | 返回表达式 \*(int \*)(param\_1 + 0x80) != 1 的值。 | 已注释 | — |
| [0x27640](0x27640.c) | `mnt_context_get_helper_status` | 读取并返回 param\_1 偏移 0x7c 处的字段。 | 已注释 | — |
| [0x27644](0x27644.c) | `mnt_context_syscall_called` | 返回表达式 \*(int \*)(param\_1 + 0x94) != 1 的值。 | 已注释 | — |
| [0x27650](0x27650.c) | `mnt_context_get_syscall_errno` | 实现 mnt\_context\_get\_syscall\_errno：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27660](0x27660.c) | `mnt_context_set_syscall_status` | 实现 mnt\_context\_set\_syscall\_status：设置、写入或发送数据；调用 getpid、fprintf、FUN\_000264f4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x276dc](0x276dc.c) | `mnt_context_strerror` | 直接返回常量 0。 | 已注释 | — |
| [0x276e0](0x276e0.c) | `FUN_000276e0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、vsnprintf，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2774c](0x2774c.c) | `mnt_context_get_excode` | 实现 mnt\_context\_get\_excode：查询、读取或获取所需数据；调用 bindtextdomain、FUN\_0002d7fc、FUN\_00030638、dcgettext、FUN\_000276e0，使用字符串 "util-linux"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27860](0x27860.c) | `mnt_context_init_helper` | 实现 mnt\_context\_init\_helper：初始化、分配或创建对象并建立所需关联；调用 mnt\_context\_disable\_helpers、FUN\_00026588、getpid、fprintf、FUN\_000264f4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x278f4](0x278f4.c) | `mnt_context_helper_setopt` | 实现 mnt\_context\_helper\_setopt：中止执行流程或报告断言失败；调用 \_\_assert\_fail、FUN\_00026588、mnt\_context\_set\_target\_ns、mnt\_context\_disable\_mtab、mnt\_context\_set\_fstype，使用字符串 "cxt"，并访问全局量 LAB\_000184d8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x27910](0x27910.c) | `FUN_00027910` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、mnt\_context\_is\_parent、getpid、fprintf、FUN\_000264f4，使用字符串 "cxt"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27af0](0x27af0.c) | `mnt_context_wait_for_children` | 实现 mnt\_context\_wait\_for\_children：中止执行流程或报告断言失败；调用 mnt\_context\_is\_parent、\_\_assert\_fail、\_\_errno\_location、getpid、fprintf，使用字符串 "mnt\_context\_is\_parent(cxt)"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27c74](0x27c74.c) | `mnt_context_set_target_ns` | 实现 mnt\_context\_set\_target\_ns：设置、写入或发送数据；调用 getpid、fprintf、FUN\_000264f4、FUN\_0002668c、\_\_errno\_location，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27e48](0x27e48.c) | `mnt_free_context` | 实现 mnt\_free\_context：清理、释放相关资源或注销对象；调用 mnt\_reset\_context、free、mnt\_unref\_table、mnt\_unref\_cache、mnt\_unref\_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27f14](0x27f14.c) | `FUN_00027f14` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 mnt\_new\_context、getpid、fprintf、FUN\_000264f4、mnt\_copy\_fs，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28014](0x28014.c) | `mnt_context_get_target_ns` | 返回表达式 param\_1 + 0xa0 的值。 | 已注释 | — |
| [0x28018](0x28018.c) | `mnt_context_get_origin_ns` | 返回表达式 param\_1 + 0x98 的值。 | 已注释 | — |
| [0x2801c](0x2801c.c) | `mnt_context_switch_ns` | 实现 mnt\_context\_switch\_ns：处理相关业务逻辑；调用 mnt\_unref\_cache、mnt\_ref\_cache、getpid、fprintf、mnt\_context\_get\_target\_ns，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28174](0x28174.c) | `mnt_context_switch_origin_ns` | 实现 mnt\_context\_switch\_origin\_ns：处理相关业务逻辑；调用 mnt\_context\_get\_origin\_ns、mnt\_context\_switch\_ns。 | 已确认（静态）、重点复核 | — |
| [0x28188](0x28188.c) | `FUN_00028188` | 内部函数：中止执行流程或报告断言失败；调用 builtin\_strncpy、\_\_assert\_fail、mnt\_fs\_get\_fstype、mnt\_context\_is\_nohelpers、strchr，使用字符串 "/sbin:/sbin/fs.d:/sbin/fs"，并访问全局量 LAB\_000282aa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2850c](0x2850c.c) | `mnt_context_switch_target_ns` | 实现 mnt\_context\_switch\_target\_ns：处理相关业务逻辑；调用 mnt\_context\_get\_target\_ns、mnt\_context\_switch\_ns。 | 已确认（静态）、重点复核 | — |
| [0x28520](0x28520.c) | `FUN_00028520` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、FUN\_00025b84、getpid、fprintf、FUN\_000264f4，使用字符串 "cxt"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2865c](0x2865c.c) | `FUN_0002865c` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、FUN\_00028520，使用字符串 "cxt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28698](0x28698.c) | `FUN_00028698` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、FUN\_00028520，使用字符串 "cxt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x286d4](0x286d4.c) | `FUN_000286d4` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、FUN\_00028520，使用字符串 "cxt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28710](0x28710.c) | `mnt_context_get_lock` | 实现 mnt\_context\_get\_lock：执行同步、等待或加解锁操作；调用 mnt\_context\_is\_nomtab、FUN\_000286d4、mnt\_new\_lock、mnt\_lock\_block\_signals，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28748](0x28748.c) | `FUN_00028748` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、getpid、fprintf、FUN\_000264f4、FUN\_00027490，使用字符串 "cxt"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28ae0](0x28ae0.c) | `mnt_context_get_fstab` | 实现 mnt\_context\_get\_fstab：查询、读取或获取所需数据；调用 mnt\_new\_table、mnt\_table\_set\_parser\_errcb、mnt\_context\_switch\_target\_ns、mnt\_context\_get\_cache、mnt\_table\_set\_cache，操作全局量 LAB\_00028aec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28b54](0x28b54.c) | `mnt_context_get_mtab` | 实现 mnt\_context\_get\_mtab：查询、读取或获取所需数据；调用 mnt\_context\_switch\_target\_ns、FUN\_00028520、mnt\_new\_table、mnt\_table\_set\_parser\_errcb、FUN\_00022578，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB\_00028b94，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28c6c](0x28c6c.c) | `FUN_00028c6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mnt\_context\_switch\_target\_ns、mnt\_context\_is\_nocanonicalize、FUN\_000249a0、mnt\_context\_get\_cache、mnt\_resolve\_path，操作全局量 LAB\_00026660\_1，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28d40](0x28d40.c) | `mnt_context_get_table` | 实现 mnt\_context\_get\_table：查询、读取或获取所需数据；调用 mnt\_new\_table、mnt\_table\_set\_parser\_errcb、mnt\_context\_switch\_target\_ns、mnt\_table\_parse\_file、mnt\_context\_get\_cache，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28db4](0x28db4.c) | `FUN_00028db4` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、getpid、fprintf、FUN\_000264f4、mnt\_fs\_get\_source，使用字符串 "cxt"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29108](0x29108.c) | `FUN_00029108` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、getpid、fprintf、FUN\_000264f4、mnt\_fs\_get\_target，使用字符串 "cxt"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29510](0x29510.c) | `FUN_00029510` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、mnt\_fs\_get\_srcpath、mnt\_context\_switch\_target\_ns、access、mnt\_context\_get\_cache，使用字符串 "type"，并访问全局量 LAB\_00029576，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29694](0x29694.c) | `FUN_00029694` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、getpid、fprintf、FUN\_000264f4、FUN\_00027490，使用字符串 "cxt"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29840](0x29840.c) | `FUN_00029840` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、mnt\_context\_is\_nomtab、getpid、fprintf、FUN\_000264f4，使用字符串 "cxt"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29aa4](0x29aa4.c) | `mnt_context_apply_fstab` | 实现 mnt\_context\_apply\_fstab：处理相关业务逻辑；调用 mnt\_context\_tab\_applied、getpid、fprintf、FUN\_000264f4、mnt\_context\_is\_restricted，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29fc0](0x29fc0.c) | `mnt_context_is_fs_mounted` | 实现 mnt\_context\_is\_fs\_mounted：检查条件或比较数据并返回判断结果；调用 mnt\_context\_switch\_target\_ns、mnt\_context\_get\_mtab、mnt\_fs\_streq\_target、strncmp、mnt\_unref\_table，使用字符串 "/proc"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a078](0x2a078.c) | `FUN_0002a078` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、vfprintf、fputc，使用字符串 "\[%p\]:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a0d4](0x2a0d4.c) | `FUN_0002a0d4` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、mnt\_fs\_get\_srcpath、getpid、fprintf、FUN\_0002a078，使用字符串 "(cxt-&gt;flags &amp; MNT\_FL\_MOUNTFLAGS\_MERGED)"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a268](0x2a268.c) | `FUN_0002a268` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、mnt\_fs\_get\_srcpath、getpid、fprintf、FUN\_0002a078，使用字符串 "cxt"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ae94](0x2ae94.c) | `FUN_0002ae94` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、mnt\_fs\_get\_srcpath、close、FUN\_0003c058、getpid，使用字符串 "cxt"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2af7c](0x2af7c.c) | `FUN_0002af7c` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、mnt\_context\_get\_status、FUN\_0002ae94、getpid、fprintf，使用字符串 "cxt"，并访问全局量 LAB\_0002afaa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b02c](0x2b02c.c) | `FUN_0002b02c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、vfprintf、fputc，使用字符串 "\[%p\]:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b088](0x2b088.c) | `FUN_0002b088` | 直接返回常量 0。 | 已注释 | — |
| [0x2b08c](0x2b08c.c) | `FUN_0002b08c` | 直接返回常量 0。 | 已注释 | — |
| [0x2b090](0x2b090.c) | `FUN_0002b090` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、mnt\_fs\_get\_srcpath、strncmp、getpid、fprintf，使用字符串 "(cxt-&gt;flags &amp; MNT\_FL\_MOUNTFLAGS\_MERGED)"，并访问全局量 LAB\_0002b0be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b190](0x2b190.c) | `FUN_0002b190` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、vfprintf、fputc，使用字符串 "\[%p\]:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b1ec](0x2b1ec.c) | `FUN_0002b1ec` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、getpid、fprintf、FUN\_0002b190、mount，使用字符串 "cxt"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b368](0x2b368.c) | `FUN_0002b368` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、FUN\_00028188、mnt\_fs\_get\_srcpath、mnt\_fs\_get\_target、getpid，使用字符串 "cxt"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2bce8](0x2bce8.c) | `FUN_0002bce8` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、getpid、fprintf、FUN\_0002b190、strdup，使用字符串 "cxt"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2bf30](0x2bf30.c) | `FUN_0002bf30` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、mnt\_fs\_get\_srcpath、mnt\_context\_get\_mtab、mnt\_reset\_iter、mnt\_table\_next\_fs，使用字符串 "cxt"，并访问全局量 LAB\_0002bf7e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2bfb8](0x2bfb8.c) | `FUN_0002bfb8` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、getpid、fprintf、FUN\_0002b190，使用字符串 "cxt"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c088](0x2c088.c) | `FUN_0002c088` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c09c](0x2c09c.c) | `FUN_0002c09c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c1ac](0x2c1ac.c) | `mnt_context_prepare_mount` | 实现 mnt\_context\_prepare\_mount：中止执行流程或报告断言失败；调用 mnt\_fs\_is\_swaparea、mnt\_fs\_get\_source、mnt\_fs\_get\_target、\_\_assert\_fail、mnt\_context\_switch\_target\_ns，使用字符串 "cxt-&gt;helper\_exec\_status == 1"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2cd0c](0x2cd0c.c) | `mnt_context_do_mount` | 实现 mnt\_context\_do\_mount：中止执行流程或报告断言失败；调用 \_\_assert\_fail、getpid、fprintf、FUN\_0002b190、mnt\_fs\_get\_fs\_options，使用字符串 "cxt"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d078](0x2d078.c) | `mnt_context_finalize_mount` | 实现 mnt\_context\_finalize\_mount：中止执行流程或报告断言失败；调用 \_\_assert\_fail、FUN\_00028748、FUN\_00029840，使用字符串 "cxt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d130](0x2d130.c) | `mnt_context_mount` | 实现 mnt\_context\_mount：中止执行流程或报告断言失败；调用 \_\_assert\_fail、mnt\_context\_switch\_target\_ns、mnt\_context\_prepare\_mount、FUN\_00028748、mnt\_context\_do\_mount，使用字符串 "cxt"，并访问全局量 DAT\_00040518，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d364](0x2d364.c) | `mnt_context_next_mount` | 实现 mnt\_context\_next\_mount：初始化、分配或创建对象并建立所需关联；调用 mnt\_context\_get\_fstab、mnt\_table\_next\_fs、mnt\_fs\_get\_user\_options、mnt\_fs\_get\_target、getpid，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d634](0x2d634.c) | `mnt_context_next_remount` | 实现 mnt\_context\_next\_remount：处理相关业务逻辑；调用 mnt\_context\_get\_mtab、mnt\_table\_next\_fs、mnt\_fs\_get\_target、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d7fc](0x2d7fc.c) | `FUN_0002d7fc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 mnt\_context\_is\_restricted、mnt\_context\_get\_target、mnt\_context\_get\_source、mnt\_context\_helper\_executed、dcgettext，使用字符串 "util-linux"，并访问全局量 LAB\_0002daa0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2e300](0x2e300.c) | `FUN_0002e300` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、vfprintf、fputc，使用字符串 "\[%p\]:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e35c](0x2e35c.c) | `FUN_0002e35c` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、getpid、fprintf、FUN\_0002e300、mnt\_context\_is\_nocanonicalize，使用字符串 "cxt"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e7b8](0x2e7b8.c) | `FUN_0002e7b8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 mnt\_context\_is\_nohelpers、mnt\_fs\_get\_user\_options、mnt\_optstr\_get\_option、strndup、getpid，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e878](0x2e878.c) | `mnt_context_find_umount_fs` | 实现 mnt\_context\_find\_umount\_fs：查询、读取或获取所需数据；调用 getpid、fprintf、FUN\_0002e300、FUN\_0002e35c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e9f8](0x2e9f8.c) | `mnt_context_prepare_umount` | 实现 mnt\_context\_prepare\_umount：中止执行流程或报告断言失败；调用 mnt\_fs\_is\_swaparea、mnt\_context\_get\_source、mnt\_context\_get\_target、\_\_assert\_fail、free，使用字符串 "cxt-&gt;helper\_exec\_status == 1"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f774](0x2f774.c) | `mnt_context_do_umount` | 实现 mnt\_context\_do\_umount：中止执行流程或报告断言失败；调用 \_\_assert\_fail、mnt\_context\_switch\_target\_ns、mnt\_fs\_get\_srcpath、mnt\_fs\_get\_target、getpid，使用字符串 "cxt"，并访问全局量 LAB\_0002fa9a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30280](0x30280.c) | `mnt_context_finalize_umount` | 实现 mnt\_context\_finalize\_umount：中止执行流程或报告断言失败；调用 \_\_assert\_fail、FUN\_00028748、FUN\_00029840，使用字符串 "cxt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30330](0x30330.c) | `mnt_context_umount` | 实现 mnt\_context\_umount：中止执行流程或报告断言失败；调用 \_\_assert\_fail、getpid、fprintf、mnt\_context\_get\_target、FUN\_0002e300，使用字符串 "cxt"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30488](0x30488.c) | `mnt_context_next_umount` | 实现 mnt\_context\_next\_umount：处理相关业务逻辑；调用 mnt\_context\_get\_mtab、mnt\_reset\_context、mnt\_table\_next\_fs、mnt\_fs\_get\_target、getpid，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30638](0x30638.c) | `FUN_00030638` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 mnt\_context\_helper\_executed、mnt\_context\_get\_helper\_status、mnt\_context\_get\_status、mnt\_context\_syscall\_called、mnt\_context\_get\_syscall\_errno，使用字符串 "umount failed: %m"，并访问全局量 LAB\_00030666，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x30894](0x30894.c) | `FUN_00030894` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、vfprintf、fputc，使用字符串 "\[%p\]:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x308f0](0x308f0.c) | `FUN_000308f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 close、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3091c](0x3091c.c) | `FUN_0003091c` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail，使用字符串 "mn"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30980](0x30980.c) | `FUN_00030980` | 内部函数：作为内部辅助例程执行数据处理；调用 mnt\_reset\_iter、FUN\_0003091c，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x309b4](0x309b4.c) | `FUN_000309b4` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、getpid、fprintf、FUN\_00030894、d，使用字符串 "mn"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30b5c](0x30b5c.c) | `FUN_00030b5c` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、close，使用字符串 "me"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30b98](0x30b98.c) | `FUN_00030b98` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、calloc，使用字符串 "mn"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30be4](0x30be4.c) | `FUN_00030be4` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、close，使用字符串 "me"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30c20](0x30c20.c) | `FUN_00030c20` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、getpid、fprintf、FUN\_00030894、open64，使用字符串 "me-&gt;path"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30d30](0x30d30.c) | `FUN_00030d30` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vfprintf、fputc，使用字符串 "added inotify watch for %s \[fd=%d\]"。 | 已确认（静态）、重点复核 | — |
| [0x30d6c](0x30d6c.c) | `FUN_00030d6c` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、asprintf、\_\_errno\_location、free、inotify\_add\_watch，使用字符串 "me"，并访问全局量 LAB\_00030e4e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30f5c](0x30f5c.c) | `FUN_00030f5c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_00030894、read、FUN\_00030d6c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3117c](0x3117c.c) | `FUN_0003117c` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、getpid、fprintf、FUN\_00030894、inotify\_init1，使用字符串 "me-&gt;path"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x312bc](0x312bc.c) | `mnt_new_monitor` | 实现 mnt\_new\_monitor：初始化、分配或创建对象并建立所需关联；调用 calloc、getpid、fprintf、FUN\_00030894，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31340](0x31340.c) | `mnt_ref_monitor` | 实现 mnt\_ref\_monitor：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3134c](0x3134c.c) | `mnt_monitor_enable_userspace` | 实现 mnt\_monitor\_enable\_userspace：初始化、分配或创建对象并建立所需关联；调用 FUN\_00030980、FUN\_000309b4、FUN\_00030b5c、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x314d8](0x314d8.c) | `mnt_monitor_enable_kernel` | 实现 mnt\_monitor\_enable\_kernel：初始化、分配或创建对象并建立所需关联；调用 FUN\_00030980、getpid、fprintf、FUN\_00030894、FUN\_00030b98，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31624](0x31624.c) | `mnt_monitor_close_fd` | 实现 mnt\_monitor\_close\_fd：清理、释放相关资源或注销对象；调用 mnt\_reset\_iter、FUN\_0003091c、FUN\_000309b4、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x316d8](0x316d8.c) | `mnt_unref_monitor` | 实现 mnt\_unref\_monitor：处理相关业务逻辑；调用 mnt\_monitor\_close\_fd、FUN\_000308f0、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31710](0x31710.c) | `mnt_monitor_get_fd` | 实现 mnt\_monitor\_get\_fd：查询、读取或获取所需数据；调用 getpid、fprintf、FUN\_00030894、epoll\_create1、\_\_errno\_location，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x318e0](0x318e0.c) | `mnt_monitor_wait` | 实现 mnt\_monitor\_wait：执行同步、等待或加解锁操作；调用 mnt\_monitor\_get\_fd、getpid、fprintf、FUN\_00030894、epoll\_wait，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x319d0](0x319d0.c) | `mnt_monitor_next_change` | 实现 mnt\_monitor\_next\_change：处理相关业务逻辑；调用 mnt\_reset\_iter、FUN\_0003091c、getpid、fprintf、FUN\_00030894，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB\_00031a54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31bb0](0x31bb0.c) | `mnt_monitor_event_cleanup` | 实现 mnt\_monitor\_event\_cleanup：清理、释放相关资源或注销对象；调用 mnt\_monitor\_next\_change，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31be0](0x31be0.c) | `FUN_00031be0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vfprintf、fputc。 | 已确认（静态）、重点复核 | — |
| [0x31c18](0x31c18.c) | `FUN_00031c18` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 opendir、getpid、fprintf、\_\_errno\_location、FUN\_00031be0，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058808，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31f68](0x31f68.c) | `FUN_00031f68` | 内部函数：作为内部辅助例程执行数据处理；调用 lseek64、read，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31f9c](0x31f9c.c) | `FUN_00031f9c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_fxstat64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31fcc](0x31fcc.c) | `FUN_00031fcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00031f68、CARRY4，操作全局量 LAB\_00032060，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32084](0x32084.c) | `FUN_00032084` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、\_\_fxstat64、FUN\_00031fcc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32128](0x32128.c) | `FUN_00032128` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032084，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32150](0x32150.c) | `FUN_00032150` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32178](0x32178.c) | `FUN_00032178` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3219c](0x3219c.c) | `FUN_0003219c` | 内部函数：作为内部辅助例程执行数据处理；调用 open64、\_\_fxstat64、close、\_\_errno\_location、FUN\_00032178，使用字符串 "warning: %s is misaligned"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32250](0x32250.c) | `FUN_00032250` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x324ac](0x324ac.c) | `FUN_000324ac` | 内部函数：作为内部辅助例程执行数据处理；调用 strrchr、strncmp、\_\_ctype\_b\_loc、\_\_xstat64，使用字符串 "/dm-"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x325bc](0x325bc.c) | `FUN_000325bc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、fopen64、fgets、strlen、access，使用字符串 "%s/sys/block/%s/dm/name"，并访问全局量 LAB\_0003255a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x325c4](0x325c4.c) | `FUN_000325c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_errno\_location、getcwd、strlen、malloc、memcpy，操作全局量 LAB\_000325f6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32674](0x32674.c) | `FUN_00032674` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realpath、strdup、FUN\_000324ac、FUN\_000325bc、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x326c0](0x326c0.c) | `FUN_000326c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pipe、close、\_\_errno\_location、getgid、setgid，操作全局量 LAB\_0003285a、LAB\_00032874，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32b90](0x32b90.c) | `FUN_00032b90` | 内部函数：作为内部辅助例程执行数据处理；调用 getuid、geteuid、getgid、getegid、prctl，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32bd4](0x32bd4.c) | `FUN_00032bd4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、mbstowcs、strlen、wcswidth、strdup，使用字符串 "%lu"，并访问全局量 LAB\_00018138，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32cac](0x32cac.c) | `FUN_00032cac` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32cf0](0x32cf0.c) | `FUN_00032cf0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032cac、getpwuid、FUN\_00032bd4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32d18](0x32d18.c) | `FUN_00032d18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00032cac、getgrgid、FUN\_00032bd4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32d40](0x32d40.c) | `FUN_00032d40` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB\_00032dee、LAB\_00032d6e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32eb4](0x32eb4.c) | `FUN_00032eb4` | 将调用转交给 mkostemp64。 | 已注释 | — |
| [0x32ec0](0x32ec0.c) | `FUN_00032ec0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getenv、asprintf、umask、FUN\_00032eb4、free，使用字符串 "TMPDIR"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32f30](0x32f30.c) | `FUN_00032f30` | 内部函数：作为内部辅助例程执行数据处理；调用 fcntl64、dup、\_\_errno\_location、close，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33088](0x33088.c) | `FUN_00033088` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strdup、strchr、mkdir、\_\_errno\_location、free，操作全局量 LAB\_000330fe，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x33134](0x33134.c) | `FUN_00033134` | 内部函数：作为内部辅助例程执行数据处理；调用 strrchr，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33148](0x33148.c) | `FUN_00033148` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xstat64、fopen64、fgets、strchr、strcmp，使用字符串 "/proc/swaps"，并访问全局量 LAB\_000331e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33250](0x33250.c) | `FUN_00033250` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 setmntent、\_\_errno\_location、\_\_xstat64、getmntent、strncpy，使用字符串 "/.ismount-test-file"，并访问全局量 LAB\_000332a6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33618](0x33618.c) | `FUN_00033618` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 PTR\_s\_black\_00057ad4、PTR\_DAT\_00057ad8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3366c](0x3366c.c) | `FUN_0003366c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、strchr，使用字符串 "\\t \\\\"，并访问全局量 LAB\_000336d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x336f0](0x336f0.c) | `FUN_000336f0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33784](0x33784.c) | `FUN_00033784` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_ctype\_b\_loc、\_\_ctype\_tolower\_loc，操作全局量 LAB\_000337a6、LAB\_00033852，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3386c](0x3386c.c) | `FUN_0003386c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_000336f0，操作全局量 LAB\_00033892，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x338bc](0x338bc.c) | `FUN_000338bc` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncasecmp、strchr，操作全局量 LAB\_00033902、LAB\_0003391e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x33974](0x33974.c) | `FUN_00033974` | 内部函数：作为内部辅助例程执行数据处理；调用 wcwidth，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33bbc](0x33bbc.c) | `FUN_00033bbc` | 内部函数：作为内部辅助例程执行数据处理；调用 block、strlen、CARRY4、\_\_ctype\_b\_loc、\_\_ctype\_get\_mb\_cur\_max，操作全局量 LAB\_00033af2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x33be4](0x33be4.c) | `FUN_00033be4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、strchr、sprintf、\_\_ctype\_b\_loc、\_\_ctype\_get\_mb\_cur\_max，使用字符串 "\\\\x%02x"，并访问全局量 LAB\_00033c52，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33d74](0x33d74.c) | `FUN_00033d74` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、\_\_ctype\_get\_mb\_cur\_max、mbrtowc、sprintf、memcpy，使用字符串 "\\\\x%02x"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x33e74](0x33e74.c) | `FUN_00033e74` | 返回表达式 param\_1 \* 4 + 1 的值。 | 已注释 | — |
| [0x33e7c](0x33e7c.c) | `FUN_00033e7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_00033e74、malloc、FUN\_00033be4、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33eb0](0x33eb0.c) | `FUN_00033eb0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN\_00033e74、malloc、FUN\_00033d74、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33ee4](0x33ee4.c) | `FUN_00033ee4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、mbstowcs、calloc、FUN\_00033974、wcstombs，操作全局量 LAB\_00033f22，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33f5c](0x33f5c.c) | `FUN_00033f5c` | 内部函数：中止执行流程或报告断言失败；调用 strlen、\_\_ctype\_get\_mb\_cur\_max、mbstowcs、malloc、iswprint，操作全局量 LAB\_00033f78、LAB\_00033f80，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x341c8](0x341c8.c) | `FUN_000341c8` | 将调用转交给 FUN\_00033f5c，不传入参数。 | 已注释 | — |
| [0x341e0](0x341e0.c) | `FUN_000341e0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_ctype\_get\_mb\_cur\_max、mbrtowc、wcwidth，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3427c](0x3427c.c) | `FUN_0003427c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、FUN\_00033bbc、strlen，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x342ac](0x342ac.c) | `FUN_000342ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x344c0](0x344c0.c) | `FUN_000344c0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x28955b88、0x173848aa、0x1000。 | 已确认（静态）、重点复核 | — |
| [0x34d34](0x34d34.c) | `FUN_00034d34` | 内部函数：作为内部辅助例程执行数据处理；调用 fflush、close、waitpid、\_\_errno\_location、dcgettext，使用字符串 "waitpid failed (%s)"，并访问全局量 DAT\_00058810，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35780](0x35780.c) | `FUN_00035780` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x357d8](0x357d8.c) | `FUN_000357d8` | 内部函数：作为内部辅助例程执行数据处理；调用 strchr，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35818](0x35818.c) | `FUN_00035818` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、errx、\_\_strtoull\_internal、err，使用字符串 "%s: \\'%s\\'"，并访问全局量 LAB\_00035848，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35e30](0x35e30.c) | `FUN_00035e30` | 内部函数：作为内部辅助例程执行数据处理；调用 block、\_\_ctype\_b\_loc、\_\_errno\_location、\_\_strtoull\_internal、strchr，使用字符串 "KMGTPEZY"，并访问全局量 LAB\_00035a5a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35e38](0x35e38.c) | `FUN_00035e38` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_ctype\_b\_loc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35e8c](0x35e8c.c) | `FUN_00035e8c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_ctype\_b\_loc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x360b8](0x360b8.c) | `FUN_000360b8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、errx、strtod、err，使用字符串 "%s: \\'%s\\'"，并访问全局量 LAB\_000360e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3612c](0x3612c.c) | `FUN_0003612c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、errx、strtol、err，使用字符串 "%s: \\'%s\\'"，并访问全局量 LAB\_00036158，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x361a4](0x361a4.c) | `FUN_000361a4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、errx、strtoul、err，使用字符串 "%s: \\'%s\\'"，并访问全局量 LAB\_000361d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x363fc](0x363fc.c) | `FUN_000363fc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 CARRY4、FUN\_00040198、localeconv、snprintf、strncpy，使用字符串 "%d%s%02llu"，并访问全局量 LAB\_00036454，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36914](0x36914.c) | `FUN_00036914` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00035780、strncmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36a2c](0x36a2c.c) | `FUN_00036a2c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、strndup、malloc、memcpy、strdup，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36a88](0x36a88.c) | `FUN_00036a88` | 内部函数：作为内部辅助例程执行数据处理；调用 strspn、strcspn、strchr、FUN\_000357d8，使用字符串 "\\'""，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x371c0](0x371c0.c) | `FUN_000371c0` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x371cc](0x371cc.c) | `FUN_000371cc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_000371c0、dcgettext、warnx，使用字符串 "%4ld-%.2d-%.2d"，并访问全局量 LAB\_00037276，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3732c](0x3732c.c) | `FUN_0003732c` | 内部函数：作为内部辅助例程执行数据处理；调用 localtime\_r、gmtime\_r、dcgettext、warnx、FUN\_000371cc，使用字符串 "time %ld is out of range."，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37398](0x37398.c) | `FUN_00037398` | 内部函数：作为内部辅助例程执行数据处理；调用 localtime\_r、gmtime\_r、dcgettext、warnx、FUN\_000371cc，使用字符串 "time %ld is out of range."，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x373ec](0x373ec.c) | `FUN_000373ec` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 gettimeofday、localtime\_r、snprintf、strftime，使用字符串 "%02d:%02d"，并访问全局量 LAB\_00037432，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x374a4](0x374a4.c) | `FUN_000374a4` | 内部函数：作为内部辅助例程执行数据处理；调用 getenv、\_\_errno\_location、strtol，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x374f8](0x374f8.c) | `FUN_000374f8` | 内部函数：作为内部辅助例程执行数据处理；调用 ioctl、FUN\_000374a4，使用字符串 "COLUMNS"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37564](0x37564.c) | `FUN_00037564` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000374f8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x376e8](0x376e8.c) | `FUN_000376e8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37708](0x37708.c) | `FUN_00037708` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x3771c](0x3771c.c) | `FUN_0003771c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37734](0x37734.c) | `FUN_00037734` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003771c、malloc、strdup、FUN\_00037708，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3777c](0x3777c.c) | `FUN_0003777c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、strdup、FUN\_00037708，操作全局量 LAB\_000377f6、LAB\_000377e4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x37830](0x37830.c) | `FUN_00037830` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、FUN\_00036a88、malloc、strndup、FUN\_00037708，使用字符串 "lib/strv.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x37978](0x37978.c) | `FUN_00037978` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003771c、realloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x379b4](0x379b4.c) | `FUN_000379b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00036a2c、FUN\_00037978、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37a00](0x37a00.c) | `FUN_00037a00` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003771c、malloc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37a64](0x37a64.c) | `FUN_00037a64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00037978、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37a80](0x37a80.c) | `FUN_00037a80` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00037a00、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37a9c](0x37a9c.c) | `FUN_00037a9c` | 内部函数：作为内部辅助例程执行数据处理；调用 strdup、FUN\_00037a64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37ae0](0x37ae0.c) | `FUN_00037ae0` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、strcmp、free，使用字符串 "lib/strv.c"，并访问全局量 LAB\_00037b1e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37b80](0x37b80.c) | `FUN_00037b80` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vasprintf、FUN\_00037a64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37ba4](0x37ba4.c) | `FUN_00037ba4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003771c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37bd0](0x37bd0.c) | `FUN_00037bd0` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x5a827999、0x40000000、0x6ed9eba1。 | 已确认（静态）、重点复核 | — |
| [0x38ba0](0x38ba0.c) | `FUN_00038ba0` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x67452301、0xefcdab89、0x98badcfe。 | 已确认（静态）、重点复核 | — |
| [0x38bdc](0x38bdc.c) | `FUN_00038bdc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、memcpy、FUN\_00037bd0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38c6c](0x38c6c.c) | `FUN_00038c6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00038bdc、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38d1c](0x38d1c.c) | `FUN_00038d1c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038ba0、FUN\_00038bdc、FUN\_00038c6c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38f14](0x38f14.c) | `FUN_00038f14` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 uname、\_\_isoc99\_sscanf，使用字符串 "%d.%d.%d"，并访问全局量 DAT\_00058800，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38f9c](0x38f9c.c) | `FUN_00038f9c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、vfprintf、fputc，使用字符串 "\[%p\]:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38ff8](0x38ff8.c) | `FUN_00038ff8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003fba4、getpid、fprintf、FUN\_00038f9c、FUN\_0003eff4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x390e4](0x390e4.c) | `FUN_000390e4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 vfprintf、fputc，使用字符串 "scan dir: %s"。 | 已确认（静态）、重点复核 | — |
| [0x39120](0x39120.c) | `FUN_00039120` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 getpid、fprintf、FUN\_000390e4、opendir、free，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x392c0](0x392c0.c) | `FUN_000392c0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 close、getpid、fprintf、FUN\_00038f9c、memset，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39438](0x39438.c) | `FUN_00039438` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、getenv、strtoul、strcmp、getuid，使用字符串 "LOOPDEV\_DEBUG"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3970c](0x3970c.c) | `FUN_0003970c` | 内部函数：作为内部辅助例程执行数据处理；调用 strdup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3971c](0x3971c.c) | `FUN_0003971c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3972c](0x3972c.c) | `FUN_0003972c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open64、getpid、fprintf、FUN\_00038f9c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x397e4](0x397e4.c) | `FUN_000397e4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffea，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x397fc](0x397fc.c) | `FUN_000397fc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_00038f9c、\_\_xstat64，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x398f0](0x398f0.c) | `FUN_000398f0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_00038f9c、free、fclose，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39994](0x39994.c) | `FUN_00039994` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、getpid、fprintf、FUN\_00038f9c、free，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39a20](0x39a20.c) | `FUN_00039a20` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xstat64、\_\_errno\_location，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39a74](0x39a74.c) | `FUN_00039a74` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、FUN\_0003972c、ioctl、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39ba0](0x39ba0.c) | `FUN_00039ba0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00038ff8、FUN\_0003de48、FUN\_00039a74、strdup、getpid，使用字符串 "loop/backing\_file"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39c48](0x39c48.c) | `FUN_00039c48` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00038ff8、FUN\_00039a74、\_\_errno\_location、FUN\_0003e0ac、getpid，使用字符串 "loop/offset"，并访问全局量 LAB\_00039c74，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39d14](0x39d14.c) | `FUN_00039d14` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_000392c0、FUN\_00039a20、getpid、fprintf、FUN\_00038f9c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39e80](0x39e80.c) | `FUN_00039e80` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 getpid、fprintf、FUN\_00038f9c、opendir、dirfd，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39ff0](0x39ff0.c) | `FUN_00039ff0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 getpid、fprintf、FUN\_00038f9c、fopen64、fgets，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a144](0x3a144.c) | `FUN_0003a144` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 getpid、fprintf、FUN\_00038f9c、snprintf、FUN\_00039d14，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a388](0x3a388.c) | `FUN_0003a388` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00038ff8、FUN\_0003e0ac、FUN\_0003972c、FUN\_00032150、getpid，使用字符串 "queue/logical\_block\_size"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a430](0x3a430.c) | `FUN_0003a430` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00038ff8、FUN\_00039a74、\_\_errno\_location、FUN\_0003e0ac、getpid，使用字符串 "loop/sizelimit"，并访问全局量 LAB\_0003a45c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a4fc](0x3a4fc.c) | `FUN_0003a4fc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00039a74、\_\_errno\_location、getpid、fprintf、FUN\_00038f9c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a580](0x3a580.c) | `FUN_0003a580` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00039a74、getpid、fprintf、FUN\_00038f9c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a5f0](0x3a5f0.c) | `FUN_0003a5f0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00039a74、\_\_errno\_location、getpid、fprintf、FUN\_00038f9c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a678](0x3a678.c) | `FUN_0003a678` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00039a74、\_\_errno\_location、getpid、fprintf、FUN\_00038f9c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a700](0x3a700.c) | `FUN_0003a700` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_00038f14、fopen64、\_\_isoc99\_fscanf、fclose，使用字符串 "/sys/module/loop/parameters/max\_part"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a78c](0x3a78c.c) | `FUN_0003a78c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038ff8、FUN\_0003e128、FUN\_00039a74，使用字符串 "loop/autoclear"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a7d0](0x3a7d0.c) | `FUN_0003a7d0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038ff8、FUN\_0003e128、FUN\_00039a74，操作全局量 DAT\_00040518，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a814](0x3a814.c) | `FUN_0003a814` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00038ff8、FUN\_0003e128、FUN\_00039a74，使用字符串 "loop/dio"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a858](0x3a858.c) | `FUN_0003a858` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_0003971c、FUN\_00038f9c、FUN\_0003a678，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a9bc](0x3a9bc.c) | `FUN_0003a9bc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_00038f9c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3aa40](0x3aa40.c) | `FUN_0003aa40` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_00038f9c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3aac4](0x3aac4.c) | `FUN_0003aac4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_00038f9c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ab48](0x3ab48.c) | `FUN_0003ab48` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_00038f9c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3abc0](0x3abc0.c) | `FUN_0003abc0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_00032674、\_\_errno\_location、strncpy、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ac68](0x3ac68.c) | `FUN_0003ac68` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、FUN\_0003972c、getpid、fprintf、FUN\_00038f9c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3adc8](0x3adc8.c) | `FUN_0003adc8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003972c、ioctl、\_\_errno\_location、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3aea4](0x3aea4.c) | `FUN_0003aea4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003972c、ioctl、\_\_errno\_location、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3af80](0x3af80.c) | `FUN_0003af80` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003972c、ioctl、\_\_errno\_location、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b05c](0x3b05c.c) | `FUN_0003b05c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_00038f9c、open64、\_\_errno\_location，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ba20](0x3ba20.c) | `FUN_0003ba20` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003972c、ioctl、getpid、fprintf、FUN\_00038f9c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3baf8](0x3baf8.c) | `FUN_0003baf8` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0003971c、strrchr、\_\_isoc99\_sscanf、open64、getpid，使用字符串 "/loop%d"，并访问全局量 LAB\_0003bb84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3bc54](0x3bc54.c) | `FUN_0003bc54` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 getpid、fprintf、FUN\_00038f9c、open64、ioctl，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3bf50](0x3bf50.c) | `FUN_0003bf50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00039438、FUN\_000392c0、FUN\_0003a78c、FUN\_00039994，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bf8c](0x3bf8c.c) | `FUN_0003bf8c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00039438、FUN\_000392c0、FUN\_00039ba0、FUN\_00039994，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bfcc](0x3bfcc.c) | `FUN_0003bfcc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00039438、FUN\_000392c0、\_\_xstat64、FUN\_0003a858、FUN\_00039994，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c058](0x3c058.c) | `FUN_0003c058` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00039438、FUN\_000392c0、FUN\_0003ba20、FUN\_00039994，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c098](0x3c098.c) | `FUN_0003c098` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_xstat64、FUN\_000397fc、FUN\_0003a144、FUN\_0003a858、FUN\_000398f0，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c114](0x3c114.c) | `FUN_0003c114` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_00038f9c、\_\_xstat64、FUN\_000397fc，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c494](0x3c494.c) | `FUN_0003c494` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00039438、FUN\_0003c098、FUN\_0003970c、FUN\_00039994，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c4f0](0x3c4f0.c) | `FUN_0003c4f0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00039438、FUN\_000397fc、FUN\_0003a144、FUN\_00039994、free，操作全局量 LAB\_0003c52c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3c5ac](0x3c5ac.c) | `FUN_0003c5ac` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、socket、dcgettext、warnx、setsockopt，使用字符串 "cannot open UNIX socket"，并访问全局量 DAT\_000470fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c85c](0x3c85c.c) | `FUN_0003c85c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、\_\_ctype\_b\_loc、strtoul，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c8b0](0x3c8b0.c) | `FUN_0003c8b0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_sched\_cpualloc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c8d8](0x3c8d8.c) | `<EXTERNAL>::__sched_cpufree` | 将调用转发给外部函数 \_\_sched\_cpufree。 | 已注释 | — |
| [0x3c8dc](0x3c8dc.c) | `FUN_0003c8dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003c8b0、memset、syscall、\_\_errno\_location、\_\_sched\_cpufree，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c95c](0x3c95c.c) | `FUN_0003c95c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "%zu,%zu,"，并访问全局量 LAB\_0003ca2a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3cb60](0x3cb60.c) | `FUN_0003cb60` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memset、\_\_ctype\_tolower\_loc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cc60](0x3cc60.c) | `FUN_0003cc60` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strchr、FUN\_0003c85c，操作全局量 LAB\_0003ccdc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3cd90](0x3cd90.c) | `FUN_0003cd90` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、vfprintf、fputc，使用字符串 "\[%p\]:"，并访问全局量 DAT\_00058af8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3cdec](0x3cdec.c) | `FUN_0003cdec` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vfprintf、fputc。 | 已确认（静态）、重点复核 | — |
| [0x3ce24](0x3ce24.c) | `FUN_0003ce24` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、vsnprintf，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ce70](0x3ce70.c) | `FUN_0003ce70` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、\_\_errno\_location，使用字符串 "%s/%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cecc](0x3cecc.c) | `FUN_0003cecc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getenv、strtoul、strcmp、getuid、geteuid，使用字符串 "ULPATH\_DEBUG"，并访问全局量 DAT\_00058af8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x3cf98](0x3cf98.c) | `FUN_0003cf98` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cfa4](0x3cfa4.c) | `FUN_0003cfa4` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、strdup、free、getpid、fprintf，使用字符串 "pc-&gt;dir\_fd &lt; 0"，并访问全局量 DAT\_00058af8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d04c](0x3d04c.c) | `FUN_0003d04c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d054](0x3d054.c) | `FUN_0003d054` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strdup、close、free、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d0f0](0x3d0f0.c) | `FUN_0003d0f0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_0003cd90，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d164](0x3d164.c) | `FUN_0003d164` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1010，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d170](0x3d170.c) | `FUN_0003d170` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1018，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d17c](0x3d17c.c) | `FUN_0003d17c` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、FUN\_0003ce70、access，使用字符串 "pc"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d1c4](0x3d1c4.c) | `FUN_0003d1c4` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、FUN\_0003ce70、getpid、fprintf、FUN\_0003cd90，使用字符串 "pc"，并访问全局量 DAT\_00058af8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d2a0](0x3d2a0.c) | `FUN_0003d2a0` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、getpid、fprintf、FUN\_0003cd90、close，使用字符串 "pc"，并访问全局量 DAT\_00058af8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d334](0x3d334.c) | `FUN_0003d334` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_0003cd90、FUN\_0003d2a0、free，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d3d4](0x3d3d4.c) | `FUN_0003d3d4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、getpid、fprintf、FUN\_0003cd90、vasprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d550](0x3d550.c) | `FUN_0003d550` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 access、getpid、fprintf、FUN\_0003cdec、FUN\_0003d1c4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d6b8](0x3d6b8.c) | `FUN_0003d6b8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_xstat64、getpid、fprintf、FUN\_0003cdec、FUN\_0003d1c4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d7ec](0x3d7ec.c) | `FUN_0003d7ec` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open64、getpid、fprintf、FUN\_0003cdec、FUN\_0003d1c4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d9b8](0x3d9b8.c) | `FUN_0003d9b8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d7ec、fdopen，操作全局量 LAB\_0003d9dc、LAB\_0003d9ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3da4c](0x3da4c.c) | `FUN_0003da4c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ce24、FUN\_0003d9b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3da70](0x3da70.c) | `FUN_0003da70` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003da4c、\_\_errno\_location、fgets、fclose、strlen，使用字符串 "re"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3db68](0x3db68.c) | `FUN_0003db68` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN\_0003cd90、FUN\_0003d1c4、FUN\_00032f30，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3dc20](0x3dc20.c) | `FUN_0003dc20` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ce24、FUN\_0003db68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3dc54](0x3dc54.c) | `FUN_0003dc54` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ce70、readlink、\_\_errno\_location、FUN\_0003d1c4、readlinkat，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3dce4](0x3dce4.c) | `FUN_0003dce4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003d7ec、\_\_errno\_location、getpid、fprintf、FUN\_0003cdec，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058af8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ddfc](0x3ddfc.c) | `FUN_0003ddfc` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ce24、\_\_errno\_location、FUN\_0003dce4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3de48](0x3de48.c) | `FUN_0003de48` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003dce4、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3df50](0x3df50.c) | `FUN_0003df50` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0003d9b8、getpid、fprintf、FUN\_0003cdec、\_\_isoc99\_vfscanf，使用字符串 "re"，并访问全局量 DAT\_00058af8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e0ac](0x3e0ac.c) | `FUN_0003e0ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003df50，使用字符串 "%llu"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e128](0x3e128.c) | `FUN_0003e128` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003df50，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e15c](0x3e15c.c) | `FUN_0003e15c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ce24、\_\_errno\_location、FUN\_0003e128，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e19c](0x3e19c.c) | `FUN_0003e19c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003df50，操作全局量 DAT\_000467d4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e20c](0x3e20c.c) | `FUN_0003e20c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003df50，使用字符串 "%d:%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e2ac](0x3e2ac.c) | `FUN_0003e2ac` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003ce24、\_\_errno\_location、FUN\_0003e20c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e2ec](0x3e2ec.c) | `FUN_0003e2ec` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d7ec、\_\_errno\_location、strlen、write、nanosleep，操作全局量 LAB\_0003e324、LAB\_0003e39c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e3ec](0x3e3ec.c) | `FUN_0003e3ec` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003d7ec、\_\_errno\_location、snprintf、write、close，使用字符串 "%lld"，并访问全局量 LAB\_0003e494，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e4c0](0x3e4c0.c) | `FUN_0003e4c0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003d7ec、\_\_errno\_location、snprintf、write、close，使用字符串 "%llu"，并访问全局量 LAB\_0003e568，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e6fc](0x3e6fc.c) | `FUN_0003e6fc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、open64、memset、read、\_\_errno\_location，使用字符串 "/proc/%d/%s"，并访问全局量 LAB\_0003e768，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3eac4](0x3eac4.c) | `FUN_0003eac4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、vfprintf、fputc，使用字符串 "\[%p\]:"，并访问全局量 DAT\_00058afc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ebac](0x3ebac.c) | `FUN_0003ebac` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 fopen64、\_\_isoc99\_fscanf、fclose，使用字符串 "re"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ec74](0x3ec74.c) | `FUN_0003ec74` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003d164、strncmp、FUN\_0003d1c4、getpid、fprintf，使用字符串 "queue/"，并访问全局量 DAT\_00058afc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ed14](0x3ed14.c) | `FUN_0003ed14` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getenv、strtoul、strcmp、getuid、geteuid，使用字符串 "ULSYSFS\_DEBUG"，并访问全局量 DAT\_00058afc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ede0](0x3ede0.c) | `FUN_0003ede0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003d164、FUN\_0003d334、FUN\_0003cf98、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058afc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ee88](0x3ee88.c) | `FUN_0003ee88` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN\_0003d054、FUN\_0003d1c4、FUN\_0003d164、getpid，使用字符串 "/sys/dev/block/%d:%d"，并访问全局量 DAT\_00058afc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3eff4](0x3eff4.c) | `FUN_0003eff4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003d3d4、FUN\_0003cfa4、FUN\_0003ee88、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT\_00058afc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f0a0](0x3f0a0.c) | `FUN_0003f0a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003dc54、strrchr、strlen、memcpy、strchr，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3f104](0x3f104.c) | `FUN_0003f104` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、dirfd、faccessat、strrchr、strlen，使用字符串 "%s/start"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f230](0x3f230.c) | `FUN_0003f230` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0003db68、readdir64、FUN\_0003f104、FUN\_0003e15c、FUN\_0003e2ac，使用字符串 "%s/partition"，并访问全局量 LAB\_0003f25c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f350](0x3f350.c) | `FUN_0003f350` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003db68、readdir64、free、closedir、strdup，使用字符串 "slaves"，并访问全局量 LAB\_0003f396，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fa34](0x3fa34.c) | `FUN_0003fa34` | 内部函数：中止执行流程或报告断言失败；调用 \_\_assert\_fail、strncmp、\_\_xstat64、strdup、strchr，使用字符串 "name"，并访问全局量 LAB\_0003fad2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fba4](0x3fba4.c) | `FUN_0003fba4` | 将调用转交给 FUN\_0003fa34。 | 已注释 | — |
| [0x3fbb0](0x3fbb0.c) | `FUN_0003fbb0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003d164，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3fbbc](0x3fbbc.c) | `FUN_0003fbbc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003d550、FUN\_0003dc54、FUN\_00033134、strchr、strncpy，使用字符串 "partition"，并访问全局量 LAB\_0003fd46，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fd70](0x3fd70.c) | `FUN_0003fd70` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003eff4、FUN\_0003fbbc、FUN\_0003d334，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fde4](0x3fde4.c) | `FUN_0003fde4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0003f0a0、strlen、memmove、builtin\_strncpy、\_\_xstat64，使用字符串 "/dev/"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3fe50](0x3fe50.c) | `FUN_0003fe50` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003eff4、FUN\_0003fde4、FUN\_0003d334，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3fe7c](0x3fe7c.c) | `FUN_0003fe7c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0003eff4、FUN\_0003f0a0、FUN\_0003d334，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40198](0x40198.c) | `FUN_00040198` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_000401d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x401d4](0x401d4.c) | `FUN_000401d4` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、CARRY4，操作全局量 LAB\_00040280，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x402f8](0x402f8.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
