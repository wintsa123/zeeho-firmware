<!-- index_readmes.py -->

# libfusion-1.6.so.0.3.0 · ARM:LE:32:v8 · 7875e463d457 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 253 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

建议从 0x13628 → 0x138f0 → 0x1396c 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x12ff4–0x16fc4](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x12ff4](0x12ff4.c) | `_DT_INIT` | 将调用转交给 FUN\_00013560，不传入参数。 | 已注释 | — |
| [0x13014](0x13014.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x13020](0x13020.c) | `fusion_reactor_set_lock` | 通过过程链接表转发对 fusion\_reactor\_set\_lock 的调用。 | 已注释 | — |
| [0x1303c](0x1303c.c) | `<EXTERNAL>::direct_realloc` | 通过过程链接表转发对 direct\_realloc 的调用。 | 已注释 | — |
| [0x13048](0x13048.c) | `fusion_call_init` | 通过过程链接表转发对 fusion\_call\_init 的调用。 | 已注释 | — |
| [0x13054](0x13054.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x13060](0x13060.c) | `<EXTERNAL>::pthread_cond_broadcast` | 通过过程链接表转发对 pthread\_cond\_broadcast 的调用。 | 已注释 | — |
| [0x1306c](0x1306c.c) | `fusion_reactor_attach_channel` | 通过过程链接表转发对 fusion\_reactor\_attach\_channel 的调用。 | 已注释 | — |
| [0x13078](0x13078.c) | `<EXTERNAL>::direct_mutex_init` | 通过过程链接表转发对 direct\_mutex\_init 的调用。 | 已注释 | — |
| [0x13084](0x13084.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x13090](0x13090.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x1309c](0x1309c.c) | `fusion_skirmish_init` | 通过过程链接表转发对 fusion\_skirmish\_init 的调用。 | 已注释 | — |
| [0x130a0](0x130a0.c) | `fusion_skirmish_init` | 通过过程链接表转发对 fusion\_skirmish\_init 的调用。 | 已注释 | — |
| [0x130ac](0x130ac.c) | `<EXTERNAL>::direct_strdup` | 通过过程链接表转发对 direct\_strdup 的调用。 | 已注释 | — |
| [0x130b8](0x130b8.c) | `fusion_shm_pool_destroy` | 通过过程链接表转发对 fusion\_shm\_pool\_destroy 的调用。 | 已注释 | — |
| [0x130c4](0x130c4.c) | `fusion_reactor_new` | 通过过程链接表转发对 fusion\_reactor\_new 的调用。 | 已注释 | — |
| [0x130d0](0x130d0.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x130dc](0x130dc.c) | `fusion_vector_add` | 通过过程链接表转发对 fusion\_vector\_add 的调用。 | 已注释 | — |
| [0x130e8](0x130e8.c) | `fusion_shcalloc` | 通过过程链接表转发对 fusion\_shcalloc 的调用。 | 已注释 | — |
| [0x130f4](0x130f4.c) | `fusion_reactor_free` | 通过过程链接表转发对 fusion\_reactor\_free 的调用。 | 已注释 | — |
| [0x13100](0x13100.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x1311c](0x1311c.c) | `<EXTERNAL>::direct_thread_create` | 通过过程链接表转发对 direct\_thread\_create 的调用。 | 已注释 | — |
| [0x13128](0x13128.c) | `fusion_skirmish_destroy` | 通过过程链接表转发对 fusion\_skirmish\_destroy 的调用。 | 已注释 | — |
| [0x13144](0x13144.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x13150](0x13150.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x1315c](0x1315c.c) | `_fusion_event_dispatcher_process` | 通过过程链接表转发对 \_fusion\_event\_dispatcher\_process 的调用。 | 已注释 | — |
| [0x1316c](0x1316c.c) | `<EXTERNAL>::direct_free` | 通过过程链接表转发对 direct\_free 的调用。 | 已注释 | — |
| [0x13178](0x13178.c) | `_fusion_event_dispatcher_process_reactor_free` | 通过过程链接表转发对 \_fusion\_event\_dispatcher\_process\_reactor\_free 的调用。 | 已注释 | — |
| [0x13184](0x13184.c) | `fusion_object_set_property` | 通过过程链接表转发对 fusion\_object\_set\_property 的调用。 | 已注释 | — |
| [0x131a0](0x131a0.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x131ac](0x131ac.c) | `<EXTERNAL>::direct_messages_unimplemented` | 通过过程链接表转发对 direct\_messages\_unimplemented 的调用。 | 已注释 | — |
| [0x131b8](0x131b8.c) | `fusion_reactor_dispatch_channel` | 通过过程链接表转发对 fusion\_reactor\_dispatch\_channel 的调用。 | 已注释 | — |
| [0x131c4](0x131c4.c) | `fusion_hash_insert` | 通过过程链接表转发对 fusion\_hash\_insert 的调用。 | 已注释 | — |
| [0x131e0](0x131e0.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x131ec](0x131ec.c) | `<EXTERNAL>::direct_messages_error` | 通过过程链接表转发对 direct\_messages\_error 的调用。 | 已注释 | — |
| [0x131f8](0x131f8.c) | `<EXTERNAL>::direct_initialize` | 通过过程链接表转发对 direct\_initialize 的调用。 | 已注释 | — |
| [0x13204](0x13204.c) | `<EXTERNAL>::direct_mutex_unlock` | 通过过程链接表转发对 direct\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x13210](0x13210.c) | `fusion_skirmish_init2` | 通过过程链接表转发对 fusion\_skirmish\_init2 的调用。 | 已注释 | — |
| [0x1321c](0x1321c.c) | `<EXTERNAL>::direct_messages_bug` | 通过过程链接表转发对 direct\_messages\_bug 的调用。 | 已注释 | — |
| [0x13228](0x13228.c) | `fusion_ref_init` | 通过过程链接表转发对 fusion\_ref\_init 的调用。 | 已注释 | — |
| [0x13234](0x13234.c) | `fusion_hash_replace` | 通过过程链接表转发对 fusion\_hash\_replace 的调用。 | 已注释 | — |
| [0x13240](0x13240.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x1324c](0x1324c.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x13258](0x13258.c) | `fusion_skirmish_prevail` | 通过过程链接表转发对 fusion\_skirmish\_prevail 的调用。 | 已注释 | — |
| [0x13264](0x13264.c) | `<EXTERNAL>::direct_shutdown` | 通过过程链接表转发对 direct\_shutdown 的调用。 | 已注释 | — |
| [0x13270](0x13270.c) | `<EXTERNAL>::direct_thread_self` | 通过过程链接表转发对 direct\_thread\_self 的调用。 | 已注释 | — |
| [0x1327c](0x1327c.c) | `fusion_vector_destroy` | 通过过程链接表转发对 fusion\_vector\_destroy 的调用。 | 已注释 | — |
| [0x13298](0x13298.c) | `fusion_call_destroy` | 通过过程链接表转发对 fusion\_call\_destroy 的调用。 | 已注释 | — |
| [0x132a4](0x132a4.c) | `fusion_ref_add_permissions` | 通过过程链接表转发对 fusion\_ref\_add\_permissions 的调用。 | 已注释 | — |
| [0x132b0](0x132b0.c) | `fusion_hash_should_resize` | 通过过程链接表转发对 fusion\_hash\_should\_resize 的调用。 | 已注释 | — |
| [0x132bc](0x132bc.c) | `fusion_shstrdup` | 通过过程链接表转发对 fusion\_shstrdup 的调用。 | 已注释 | — |
| [0x132c8](0x132c8.c) | `<EXTERNAL>::direct_sscanf` | 通过过程链接表转发对 direct\_sscanf 的调用。 | 已注释 | — |
| [0x132e0](0x132e0.c) | `fusion_sync` | 通过过程链接表转发对 fusion\_sync 的调用。 | 已注释 | — |
| [0x132ec](0x132ec.c) | `fusion_shmalloc` | 通过过程链接表转发对 fusion\_shmalloc 的调用。 | 已注释 | — |
| [0x132f8](0x132f8.c) | `fusion_ref_down` | 通过过程链接表转发对 fusion\_ref\_down 的调用。 | 已注释 | — |
| [0x13304](0x13304.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x13310](0x13310.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x1331c](0x1331c.c) | `fusion_ref_unlock` | 通过过程链接表转发对 fusion\_ref\_unlock 的调用。 | 已注释 | — |
| [0x1332c](0x1332c.c) | `fusion_shfree` | 通过过程链接表转发对 fusion\_shfree 的调用。 | 已注释 | — |
| [0x13338](0x13338.c) | `<EXTERNAL>::direct_malloc` | 通过过程链接表转发对 direct\_malloc 的调用。 | 已注释 | — |
| [0x13344](0x13344.c) | `__Fusion_call_deinit` | 通过过程链接表转发对 \_\_Fusion\_call\_deinit 的调用。 | 已注释 | — |
| [0x13350](0x13350.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x1335c](0x1335c.c) | `<EXTERNAL>::direct_gettid` | 通过过程链接表转发对 direct\_gettid 的调用。 | 已注释 | — |
| [0x13368](0x13368.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x13374](0x13374.c) | `fusion_hash_remove` | 通过过程链接表转发对 fusion\_hash\_remove 的调用。 | 已注释 | — |
| [0x13380](0x13380.c) | `fusion_hash_size` | 通过过程链接表转发对 fusion\_hash\_size 的调用。 | 已注释 | — |
| [0x1338c](0x1338c.c) | `fusion_shm_pool_create` | 通过过程链接表转发对 fusion\_shm\_pool\_create 的调用。 | 已注释 | — |
| [0x133a8](0x133a8.c) | `fusion_skirmish_add_permissions` | 通过过程链接表转发对 fusion\_skirmish\_add\_permissions 的调用。 | 已注释 | — |
| [0x133b4](0x133b4.c) | `fusion_hash_create` | 通过过程链接表转发对 fusion\_hash\_create 的调用。 | 已注释 | — |
| [0x133c0](0x133c0.c) | `fusion_ref_catch` | 通过过程链接表转发对 fusion\_ref\_catch 的调用。 | 已注释 | — |
| [0x133cc](0x133cc.c) | `<EXTERNAL>::pthread_cond_timedwait` | 通过过程链接表转发对 pthread\_cond\_timedwait 的调用。 | 已注释 | — |
| [0x133dc](0x133dc.c) | `fusion_ref_up` | 通过过程链接表转发对 fusion\_ref\_up 的调用。 | 已注释 | — |
| [0x133e8](0x133e8.c) | `fusion_call_execute` | 通过过程链接表转发对 fusion\_call\_execute 的调用。 | 已注释 | — |
| [0x133f4](0x133f4.c) | `fusion_ref_destroy` | 通过过程链接表转发对 fusion\_ref\_destroy 的调用。 | 已注释 | — |
| [0x13400](0x13400.c) | `fusion_hash_set_autofree` | 通过过程链接表转发对 fusion\_hash\_set\_autofree 的调用。 | 已注释 | — |
| [0x1340c](0x1340c.c) | `fusion_vector_init` | 通过过程链接表转发对 fusion\_vector\_init 的调用。 | 已注释 | — |
| [0x13418](0x13418.c) | `<EXTERNAL>::direct_mutex_trylock` | 通过过程链接表转发对 direct\_mutex\_trylock 的调用。 | 已注释 | — |
| [0x13424](0x13424.c) | `<EXTERNAL>::direct_recursive_mutex_init` | 通过过程链接表转发对 direct\_recursive\_mutex\_init 的调用。 | 已注释 | — |
| [0x13430](0x13430.c) | `fusion_ref_zero_trylock` | 通过过程链接表转发对 fusion\_ref\_zero\_trylock 的调用。 | 已注释 | — |
| [0x1343c](0x1343c.c) | `<EXTERNAL>::direct_mutex_lock` | 通过过程链接表转发对 direct\_mutex\_lock 的调用。 | 已注释 | — |
| [0x13448](0x13448.c) | `_fusion_event_dispatcher_process_reactions` | 通过过程链接表转发对 \_fusion\_event\_dispatcher\_process\_reactions 的调用。 | 已注释 | — |
| [0x13454](0x13454.c) | `<EXTERNAL>::direct_calloc` | 通过过程链接表转发对 direct\_calloc 的调用。 | 已注释 | — |
| [0x13460](0x13460.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x13470](0x13470.c) | `<EXTERNAL>::errno2result` | 通过过程链接表转发对 errno2result 的调用。 | 已注释 | — |
| [0x1347c](0x1347c.c) | `fusion_hash_iterate` | 通过过程链接表转发对 fusion\_hash\_iterate 的调用。 | 已注释 | — |
| [0x13488](0x13488.c) | `fusion_ref_stat` | 通过过程链接表转发对 fusion\_ref\_stat 的调用。 | 已注释 | — |
| [0x13494](0x13494.c) | `<EXTERNAL>::direct_util_recursive_pthread_mutex_init` | 通过过程链接表转发对 direct\_util\_recursive\_pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x134a0](0x134a0.c) | `fusion_ref_watch` | 通过过程链接表转发对 fusion\_ref\_watch 的调用。 | 已注释 | — |
| [0x134b0](0x134b0.c) | `fusion_hash_lookup` | 通过过程链接表转发对 fusion\_hash\_lookup 的调用。 | 已注释 | — |
| [0x134bc](0x134bc.c) | `<EXTERNAL>::direct_messages_warn` | 通过过程链接表转发对 direct\_messages\_warn 的调用。 | 已注释 | — |
| [0x134c8](0x134c8.c) | `<EXTERNAL>::direct_messages_derror` | 通过过程链接表转发对 direct\_messages\_derror 的调用。 | 已注释 | — |
| [0x134e4](0x134e4.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x134f0](0x134f0.c) | `<EXTERNAL>::pthread_cond_signal` | 通过过程链接表转发对 pthread\_cond\_signal 的调用。 | 已注释 | — |
| [0x134fc](0x134fc.c) | `<EXTERNAL>::direct_mutex_deinit` | 通过过程链接表转发对 direct\_mutex\_deinit 的调用。 | 已注释 | — |
| [0x13508](0x13508.c) | `__Fusion_conf_init` | 通过过程链接表转发对 \_\_Fusion\_conf\_init 的调用。 | 已注释 | — |
| [0x13514](0x13514.c) | `fusion_hash_destroy` | 通过过程链接表转发对 fusion\_hash\_destroy 的调用。 | 已注释 | — |
| [0x13524](0x13524.c) | `fusion_hash_resize` | 通过过程链接表转发对 fusion\_hash\_resize 的调用。 | 已注释 | — |
| [0x13530](0x13530.c) | `fusion_skirmish_dismiss` | 通过过程链接表转发对 fusion\_skirmish\_dismiss 的调用。 | 已注释 | — |
| [0x13540](0x13540.c) | `__Fusion_deinit_all` | 将调用转交给 \_\_Fusion\_call\_deinit，不传入参数。 | 已注释 | — |
| [0x13550](0x13550.c) | `__Fusion_init_all` | 将调用转交给 \_\_Fusion\_conf\_init，不传入参数。 | 已注释 | — |
| [0x13560](0x13560.c) | `FUN_00013560` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x13584](0x13584.c) | `FUN_00013584` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x135b0](0x135b0.c) | `FUN_000135b0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x135e4](0x135e4.c) | `_FINI_0` | ELF 退出清理，0x291e0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x13090 调用 \_\_cxa\_finalize，再调用 0x13584 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x13624](0x13624.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13628](0x13628.c) | `fusion_arena_enter` | 实现 fusion\_arena\_enter：处理相关业务逻辑；调用 fusion\_skirmish\_prevail、strcmp、fusion\_ref\_zero\_trylock、direct\_messages\_error、fusion\_ref\_unlock，使用字符串 "Fusion/Arena: orphaned arena \\'%s\\'! "，并访问全局量 LAB\_00013744，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x138f0](0x138f0.c) | `fusion_arena_add_shared_field` | 实现 fusion\_arena\_add\_shared\_field：设置、写入或发送数据；调用 fusion\_skirmish\_prevail、fusion\_shstrdup、direct\_messages\_warn、fusion\_hash\_replace、fusion\_skirmish\_dismiss，使用字符串 "fusion\_arena\_add\_shared\_field"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1396c](0x1396c.c) | `fusion_arena_get_shared_field` | 实现 fusion\_arena\_get\_shared\_field：查询、读取或获取所需数据；调用 fusion\_skirmish\_prevail、fusion\_hash\_lookup、fusion\_skirmish\_dismiss，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x139b8](0x139b8.c) | `fusion_arena_exit` | 实现 fusion\_arena\_exit：处理相关业务逻辑；调用 fusion\_skirmish\_prevail、fusion\_ref\_down、fusion\_ref\_zero\_trylock、fusion\_hash\_destroy、fusion\_ref\_destroy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13aa8](0x13aa8.c) | `fusion_call_init` | 实现 fusion\_call\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13abc](0x13abc.c) | `fusion_call_init3` | 实现 fusion\_call\_init3：初始化、分配或创建对象并建立所需关联；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13ad0](0x13ad0.c) | `fusion_call_init_from` | 实现 fusion\_call\_init\_from：初始化、分配或创建对象并建立所需关联；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13af0](0x13af0.c) | `fusion_call_set_name` | 直接返回常量 0。 | 已注释 | — |
| [0x13af4](0x13af4.c) | `fusion_call_execute` | 实现 fusion\_call\_execute：解析输入并执行相应处理流程；调用 direct\_thread\_self、\_fusion\_event\_dispatcher\_process，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13b98](0x13b98.c) | `fusion_call_execute2` | 实现 fusion\_call\_execute2：解析输入并执行相应处理流程；调用 direct\_thread\_self、\_fusion\_event\_dispatcher\_process，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13c3c](0x13c3c.c) | `fusion_call_execute3` | 实现 fusion\_call\_execute3：解析输入并执行相应处理流程；调用 direct\_thread\_self、\_fusion\_event\_dispatcher\_process，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13cf8](0x13cf8.c) | `fusion_call_return` | 直接返回常量 0x192fa3ae。 | 已注释 | — |
| [0x13d04](0x13d04.c) | `fusion_call_get_owner` | 实现 fusion\_call\_get\_owner：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13d0c](0x13d0c.c) | `fusion_call_destroy` | 实现 fusion\_call\_destroy：清理、释放相关资源或注销对象；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13d18](0x13d18.c) | `fusion_call_add_permissions` | 直接返回常量 0。 | 已注释 | — |
| [0x13d1c](0x13d1c.c) | `fusion_call_set_quota` | 直接返回常量 0。 | 已注释 | — |
| [0x13d20](0x13d20.c) | `__Fusion_call_init` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13d24](0x13d24.c) | `__Fusion_call_deinit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x13d28](0x13d28.c) | `FUN_00013d28` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x14058](0x14058.c) | `_fusion_event_dispatcher_process` | 实现 \_fusion\_event\_dispatcher\_process：解析输入并执行相应处理流程；调用 direct\_mutex\_lock、direct\_mutex\_unlock、pthread\_cond\_wait、\_\_errno\_location、errno2result，操作全局量 LAB\_000140b8、LAB\_000141f4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14268](0x14268.c) | `_fusion_event_dispatcher_process_reactions` | 实现 \_fusion\_event\_dispatcher\_process\_reactions：解析输入并执行相应处理流程；调用 direct\_mutex\_lock、direct\_mutex\_unlock、direct\_calloc、software\_udf、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x143cc](0x143cc.c) | `_fusion_event_dispatcher_process_reactor_free` | 实现 \_fusion\_event\_dispatcher\_process\_reactor\_free：解析输入并执行相应处理流程；调用 direct\_mutex\_lock、direct\_calloc、software\_udf、pthread\_cond\_signal、\_\_errno\_location，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1451c](0x1451c.c) | `fusion_enter` | 实现 fusion\_enter：处理相关业务逻辑；调用 direct\_initialize、direct\_calloc、direct\_messages\_warn、fusion\_shm\_pool\_create、fusion\_skirmish\_init，使用字符串 "fusion\_enter"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14694](0x14694.c) | `fusion_world_activate` | 直接返回常量 0。 | 已注释 | — |
| [0x14698](0x14698.c) | `fusion_dispatch_cleanup_add` | 实现 fusion\_dispatch\_cleanup\_add：解析输入并执行相应处理流程；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x146a4](0x146a4.c) | `fusion_dispatch_cleanup_remove` | 直接返回常量 0。 | 已注释 | — |
| [0x146a8](0x146a8.c) | `fusion_stop_dispatcher` | 直接返回常量 0。 | 已注释 | — |
| [0x146ac](0x146ac.c) | `fusion_exit` | 实现 fusion\_exit：处理相关业务逻辑；调用 fusion\_shm\_pool\_destroy、direct\_mutex\_lock、direct\_mutex\_unlock、pthread\_cond\_signal、\_\_errno\_location，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14774](0x14774.c) | `fusion_world_set_fork_action` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14778](0x14778.c) | `fusion_world_get_fork_action` | 读取并返回 param\_1 偏移 0x1c8 处的字段。 | 已注释 | — |
| [0x14780](0x14780.c) | `fusion_world_set_fork_callback` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14784](0x14784.c) | `fusion_world_set_leave_callback` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x14788](0x14788.c) | `fusion_world_index` | 直接返回常量 0。 | 已注释 | — |
| [0x1478c](0x1478c.c) | `fusion_master` | 直接返回常量 1。 | 已注释 | — |
| [0x14790](0x14790.c) | `fusion_kill` | 实现 fusion\_kill：处理相关业务逻辑；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1479c](0x1479c.c) | `fusion_id` | 读取并返回 param\_1 偏移 0x10 处的字段。 | 已注释 | — |
| [0x147a0](0x147a0.c) | `fusion_is_multi` | 直接返回常量 0。 | 已注释 | — |
| [0x147a4](0x147a4.c) | `fusion_dispatcher_tid` | 直接返回常量 0。 | 已注释 | — |
| [0x147a8](0x147a8.c) | `fusion_sync` | 直接返回常量 0。 | 已注释 | — |
| [0x147ac](0x147ac.c) | `fusion_is_shared` | 直接返回常量 1。 | 已注释 | — |
| [0x147b0](0x147b0.c) | `fusion_get_tmpfs` | 返回表达式 &amp;DAT\_00017090 的值。 | 已注释 | — |
| [0x147bc](0x147bc.c) | `fusion_get_fusionee_path` | 实现 fusion\_get\_fusionee\_path：查询、读取或获取所需数据；调用 direct\_messages\_unimplemented，使用字符串 "fusion\_get\_fusionee\_path"，并访问全局量 DAT\_000291d0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14814](0x14814.c) | `fusion_get_fusionee_pid` | 实现 fusion\_get\_fusionee\_pid：查询、读取或获取所需数据；调用 direct\_messages\_unimplemented，使用字符串 "fusion\_get\_fusionee\_pid"，并访问全局量 DAT\_000291d1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1486c](0x1486c.c) | `fusion_world_set_root` | 实现 fusion\_world\_set\_root：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x57c、0x192fa3af，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14888](0x14888.c) | `fusion_world_get_root` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 8) + 0x57c) 的值。 | 已注释 | — |
| [0x14890](0x14890.c) | `fusion_skirmish_init` | 实现 fusion\_skirmish\_init：初始化、分配或创建对象并建立所需关联；调用 strlen、direct\_calloc、strcpy、direct\_recursive\_mutex\_init、pthread\_cond\_init，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x148e4](0x148e4.c) | `fusion_skirmish_init2` | 将调用转交给 fusion\_skirmish\_init，不传入参数。 | 已注释 | — |
| [0x148e8](0x148e8.c) | `fusion_skirmish_prevail` | 实现 fusion\_skirmish\_prevail：处理相关业务逻辑；调用 direct\_mutex\_lock、\_\_errno\_location、errno2result，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1490c](0x1490c.c) | `fusion_skirmish_swoop` | 实现 fusion\_skirmish\_swoop：处理相关业务逻辑；调用 direct\_mutex\_trylock、\_\_errno\_location、errno2result，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14930](0x14930.c) | `fusion_skirmish_lock_count` | 实现 fusion\_skirmish\_lock\_count：检查条件或比较数据并返回判断结果；调用 direct\_mutex\_trylock、direct\_mutex\_unlock、\_\_errno\_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14960](0x14960.c) | `fusion_skirmish_dismiss` | 实现 fusion\_skirmish\_dismiss：处理相关业务逻辑；调用 direct\_mutex\_unlock、\_\_errno\_location、errno2result，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14980](0x14980.c) | `fusion_skirmish_destroy` | 实现 fusion\_skirmish\_destroy：清理、释放相关资源或注销对象；调用 pthread\_cond\_broadcast、pthread\_cond\_destroy、\_\_errno\_location、errno2result、direct\_mutex\_deinit，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x149d4](0x149d4.c) | `fusion_skirmish_wait` | 实现 fusion\_skirmish\_wait：执行同步、等待或加解锁操作；调用 gettimeofday、pthread\_cond\_timedwait、pthread\_cond\_wait、\_\_errno\_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14a68](0x14a68.c) | `fusion_skirmish_notify` | 实现 fusion\_skirmish\_notify：处理相关业务逻辑；调用 pthread\_cond\_broadcast、\_\_errno\_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14a88](0x14a88.c) | `fusion_skirmish_add_permissions` | 直接返回常量 0。 | 已注释 | — |
| [0x14aa0](0x14aa0.c) | `FUN_00014aa0` | 内部函数：作为内部辅助例程执行数据处理；调用 fusion\_skirmish\_prevail、fusion\_hash\_lookup、direct\_messages\_bug、fusion\_ref\_zero\_trylock、direct\_messages\_error，使用字符串 "object\_reference\_watcher"，并访问全局量 LAB\_00014b02，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14c40](0x14c40.c) | `fusion_object_pool_create` | 实现 fusion\_object\_pool\_create：初始化、分配或创建对象并建立所需关联；调用 fusion\_shcalloc、direct\_messages\_warn、fusion\_skirmish\_init2、fusion\_skirmish\_add\_permissions、fusion\_shstrdup，使用字符串 "fusion\_object\_pool\_create"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14d18](0x14d18.c) | `fusion_object_pool_destroy` | 实现 fusion\_object\_pool\_destroy：清理、释放相关资源或注销对象；调用 fusion\_hash\_size、fusion\_sync、fusion\_skirmish\_prevail、fusion\_call\_destroy、fusion\_ref\_stat，使用字符串 "fusion\_object\_pool\_destroy"，并访问全局量 LAB\_00014da6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x14e74](0x14e74.c) | `fusion_object_pool_enum` | 实现 fusion\_object\_pool\_enum：处理相关业务逻辑；调用 fusion\_skirmish\_prevail、fusion\_hash\_iterate、fusion\_skirmish\_dismiss，操作全局量 LAB\_00014a8c\_1，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14ec4](0x14ec4.c) | `fusion_object_create` | 实现 fusion\_object\_create：初始化、分配或创建对象并建立所需关联；调用 fusion\_skirmish\_prevail、fusion\_shcalloc、direct\_messages\_warn、fusion\_skirmish\_dismiss、fusion\_ref\_init，使用字符串 "fusion\_object\_create"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14fe8](0x14fe8.c) | `fusion_object_get` | 实现 fusion\_object\_get：查询、读取或获取所需数据；调用 fusion\_skirmish\_prevail、fusion\_hash\_lookup、fusion\_ref\_up、fusion\_skirmish\_dismiss，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15040](0x15040.c) | `fusion_object_set_lock` | 实现 fusion\_object\_set\_lock：执行同步、等待或加解锁操作；操作全局量 LAB\_00013138，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15048](0x15048.c) | `fusion_object_activate` | 实现 fusion\_object\_activate：处理相关业务逻辑；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15054](0x15054.c) | `fusion_object_destroy` | 实现 fusion\_object\_destroy：清理、释放相关资源或注销对象；调用 fusion\_skirmish\_prevail、fusion\_hash\_remove、fusion\_skirmish\_dismiss、fusion\_shfree、fusion\_vector\_destroy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x150f4](0x150f4.c) | `fusion_object_set_property` | 实现 fusion\_object\_set\_property：设置、写入或发送数据；调用 fusion\_hash\_create、fusion\_shstrdup、direct\_messages\_warn、fusion\_hash\_replace、fusion\_shfree，使用字符串 "fusion\_object\_set\_property"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x151a0](0x151a0.c) | `fusion_object_set_int_property` | 实现 fusion\_object\_set\_int\_property：设置、写入或发送数据；调用 fusion\_shmalloc、direct\_messages\_warn、fusion\_object\_set\_property、fusion\_shfree，使用字符串 "fusion\_object\_set\_int\_property"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15210](0x15210.c) | `fusion_object_set_string_property` | 实现 fusion\_object\_set\_string\_property：设置、写入或发送数据；调用 fusion\_shstrdup、direct\_messages\_warn、fusion\_object\_set\_property、fusion\_shfree，使用字符串 "fusion\_object\_set\_string\_property"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1527c](0x1527c.c) | `fusion_object_get_property` | 实现 fusion\_object\_get\_property：查询、读取或获取所需数据；调用 fusion\_hash\_lookup，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15288](0x15288.c) | `fusion_object_remove_property` | 实现 fusion\_object\_remove\_property：清理、释放相关资源或注销对象；调用 fusion\_hash\_remove、fusion\_hash\_should\_resize、fusion\_hash\_resize，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x152b4](0x152b4.c) | `fusion_object_add_access` | 实现 fusion\_object\_add\_access：设置、写入或发送数据；调用 fusion\_shstrdup、direct\_messages\_warn、fusion\_vector\_add、fusion\_shfree，使用字符串 "fusion\_object\_add\_access"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1531c](0x1531c.c) | `fusion_object_has_access` | 实现 fusion\_object\_has\_access：检查条件或比较数据并返回判断结果；调用 strlen、strncmp、strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1537c](0x1537c.c) | `fusion_object_catch` | 实现 fusion\_object\_catch：处理相关业务逻辑；调用 fusion\_ref\_up、fusion\_ref\_catch、direct\_messages\_derror、fusion\_ref\_down，使用字符串 "Fusion/Object: Failed to catch reference 0x%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x153d4](0x153d4.c) | `fusion_property_init` | 实现 fusion\_property\_init：初始化、分配或创建对象并建立所需关联；调用 direct\_recursive\_mutex\_init、pthread\_cond\_init、\_\_errno\_location、errno2result，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15400](0x15400.c) | `fusion_property_lease` | 实现 fusion\_property\_lease：处理相关业务逻辑；调用 direct\_mutex\_lock、pthread\_cond\_wait、\_\_errno\_location、errno2result、direct\_mutex\_unlock，操作全局量 LAB\_00015432，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15450](0x15450.c) | `fusion_property_purchase` | 实现 fusion\_property\_purchase：处理相关业务逻辑；调用 direct\_mutex\_lock、pthread\_cond\_wait、\_\_errno\_location、errno2result、direct\_mutex\_unlock，操作全局量 LAB\_00015482，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x154c8](0x154c8.c) | `fusion_property_cede` | 实现 fusion\_property\_cede：处理相关业务逻辑；调用 direct\_mutex\_lock、pthread\_cond\_signal、direct\_mutex\_unlock、\_\_errno\_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x154fc](0x154fc.c) | `fusion_property_holdup` | 直接返回常量 0。 | 已注释 | — |
| [0x15500](0x15500.c) | `fusion_property_destroy` | 实现 fusion\_property\_destroy：清理、释放相关资源或注销对象；调用 pthread\_cond\_destroy、direct\_mutex\_deinit、\_\_errno\_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1552c](0x1552c.c) | `fusion_reactor_new` | 实现 fusion\_reactor\_new：初始化、分配或创建对象并建立所需关联；调用 direct\_calloc、direct\_util\_recursive\_pthread\_mutex\_init，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15554](0x15554.c) | `fusion_reactor_set_lock` | 直接返回常量 0x192fa3ae。 | 已注释 | — |
| [0x15560](0x15560.c) | `fusion_reactor_set_lock_only` | 直接返回常量 0x192fa3ae。 | 已注释 | — |
| [0x1556c](0x1556c.c) | `fusion_reactor_detach` | 实现 fusion\_reactor\_detach：清理、释放相关资源或注销对象；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x155a4](0x155a4.c) | `fusion_reactor_attach_global` | 实现 fusion\_reactor\_attach\_global：处理相关业务逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x155e4](0x155e4.c) | `fusion_reactor_detach_global` | 实现 fusion\_reactor\_detach\_global：清理、释放相关资源或注销对象；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15624](0x15624.c) | `fusion_reactor_attach_channel` | 实现 fusion\_reactor\_attach\_channel：处理相关业务逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15660](0x15660.c) | `fusion_reactor_attach` | 将调用转交给 fusion\_reactor\_attach\_channel。 | 已注释 | — |
| [0x15678](0x15678.c) | `fusion_reactor_dispatch_channel` | 实现 fusion\_reactor\_dispatch\_channel：解析输入并执行相应处理流程；调用 direct\_messages\_error、dispatch、pthread\_mutex\_lock、direct\_messages\_warn、bounds，使用字符串 "Fusion/Reactor: global reactions exist but no…"，并访问全局量 LAB\_0001570a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x157b0](0x157b0.c) | `fusion_reactor_set_dispatch_callback` | 实现 fusion\_reactor\_set\_dispatch\_callback：解析输入并执行相应处理流程；调用 direct\_messages\_unimplemented，使用字符串 "fusion\_reactor\_set\_dispatch\_callback"，并访问全局量 DAT\_000291d2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15808](0x15808.c) | `fusion_reactor_set_name` | 实现 fusion\_reactor\_set\_name：设置、写入或发送数据；调用 direct\_messages\_unimplemented，使用字符串 "fusion\_reactor\_set\_name"，并访问全局量 DAT\_000291d3，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15860](0x15860.c) | `fusion_reactor_add_permissions` | 直接返回常量 0。 | 已注释 | — |
| [0x15864](0x15864.c) | `fusion_reactor_dispatch` | 实现 fusion\_reactor\_dispatch：解析输入并执行相应处理流程；调用 fusion\_reactor\_dispatch\_channel，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15880](0x15880.c) | `fusion_reactor_direct` | 直接返回常量 0。 | 已注释 | — |
| [0x15884](0x15884.c) | `fusion_reactor_destroy` | 实现 fusion\_reactor\_destroy：清理、释放相关资源或注销对象；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15890](0x15890.c) | `fusion_reactor_free` | 实现 fusion\_reactor\_free：清理、释放相关资源或注销对象；调用 \_fusion\_event\_dispatcher\_process\_reactor\_free、pthread\_mutex\_destroy、direct\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x158c0](0x158c0.c) | `fusion_ref_init` | 实现 fusion\_ref\_init：初始化、分配或创建对象并建立所需关联；调用 direct\_recursive\_mutex\_init、pthread\_cond\_init、\_\_errno\_location、errno2result，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x158f0](0x158f0.c) | `fusion_ref_set_name` | 直接返回常量 0。 | 已注释 | — |
| [0x158f4](0x158f4.c) | `fusion_ref_up` | 实现 fusion\_ref\_up：处理相关业务逻辑；调用 direct\_mutex\_lock、direct\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15940](0x15940.c) | `fusion_ref_down` | 实现 fusion\_ref\_down：处理相关业务逻辑；调用 direct\_mutex\_lock、direct\_messages\_bug、direct\_mutex\_unlock、pthread\_cond\_broadcast、\_\_errno\_location，使用字符串 "fusion\_ref\_down"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15a20](0x15a20.c) | `fusion_ref_catch` | 实现 fusion\_ref\_catch：处理相关业务逻辑；调用 direct\_messages\_unimplemented，使用字符串 "fusion\_ref\_catch"，并访问全局量 DAT\_000291d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15a6c](0x15a6c.c) | `fusion_ref_throw` | 实现 fusion\_ref\_throw：处理异常、断言或终止执行流程；调用 direct\_messages\_unimplemented，使用字符串 "fusion\_ref\_throw"，并访问全局量 DAT\_000291d5，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15ab8](0x15ab8.c) | `fusion_ref_stat` | 实现 fusion\_ref\_stat：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x192fa3bd，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15ad0](0x15ad0.c) | `fusion_ref_zero_lock` | 实现 fusion\_ref\_zero\_lock：执行同步、等待或加解锁操作；调用 direct\_mutex\_lock、direct\_mutex\_unlock、direct\_gettid、pthread\_cond\_wait、\_\_errno\_location，操作全局量 LAB\_00015b12，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15b48](0x15b48.c) | `fusion_ref_zero_trylock` | 实现 fusion\_ref\_zero\_trylock：处理相关业务逻辑；调用 direct\_mutex\_lock、direct\_mutex\_unlock、direct\_gettid，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15bac](0x15bac.c) | `fusion_ref_unlock` | 实现 fusion\_ref\_unlock：执行同步、等待或加解锁操作；调用 direct\_mutex\_lock、direct\_gettid、pthread\_cond\_broadcast、\_\_errno\_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15bf8](0x15bf8.c) | `fusion_ref_watch` | 实现 fusion\_ref\_watch：处理相关业务逻辑；调用 direct\_mutex\_lock、direct\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15c68](0x15c68.c) | `fusion_ref_inherit` | 实现 fusion\_ref\_inherit：处理相关业务逻辑；调用 direct\_messages\_unimplemented、fusion\_ref\_up，使用字符串 "fusion\_ref\_inherit"，并访问全局量 DAT\_000291d6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15cc8](0x15cc8.c) | `fusion_ref_destroy` | 实现 fusion\_ref\_destroy：清理、释放相关资源或注销对象；调用 pthread\_cond\_broadcast、direct\_mutex\_deinit、pthread\_cond\_destroy、\_\_errno\_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x15d1c](0x15d1c.c) | `fusion_ref_add_permissions` | 直接返回常量 0。 | 已注释 | — |
| [0x15d20](0x15d20.c) | `__Fusion_conf_init` | 实现 \_\_Fusion\_conf\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0xffffffff、0x200、0x10000。 | 已确认（静态）、重点复核 | — |
| [0x15d50](0x15d50.c) | `__Fusion_conf_deinit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x15d54](0x15d54.c) | `fusion_config_set` | 实现 fusion\_config\_set：设置、写入或发送数据；调用 strcmp、direct\_free、direct\_strdup、direct\_messages\_error、direct\_sscanf，使用字符串 "tmpfs"，并访问全局量 DAT\_00017560，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x160d8](0x160d8.c) | `FUN_000160d8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fusion\_shfree、direct\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16154](0x16154.c) | `fusion_hash_create_local` | 实现 fusion\_hash\_create\_local：初始化、分配或创建对象并建立所需关联；调用 direct\_calloc、direct\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x161c4](0x161c4.c) | `fusion_hash_create` | 实现 fusion\_hash\_create：初始化、分配或创建对象并建立所需关联；调用 fusion\_shcalloc、fusion\_shfree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16250](0x16250.c) | `fusion_hash_destroy` | 实现 fusion\_hash\_destroy：清理、释放相关资源或注销对象；调用 FUN\_000160d8、fusion\_shfree、direct\_free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x162b0](0x162b0.c) | `fusion_hash_set_autofree` | 实现 fusion\_hash\_set\_autofree：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x162bc](0x162bc.c) | `fusion_hash_lookup` | 实现 fusion\_hash\_lookup：查询、读取或获取所需数据；调用 FUN\_00016f9c、strcmp，操作全局量 LAB\_000162ec，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16344](0x16344.c) | `fusion_hash_replace` | 实现 fusion\_hash\_replace：处理相关业务逻辑；调用 FUN\_00016f9c、strcmp、fusion\_shcalloc、direct\_calloc、fusion\_shfree，操作全局量 LAB\_0001637c、LAB\_0001640a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x164a4](0x164a4.c) | `fusion_hash_remove` | 实现 fusion\_hash\_remove：清理、释放相关资源或注销对象；调用 FUN\_00016f9c、strcmp、FUN\_000160d8，操作全局量 LAB\_000164da，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16548](0x16548.c) | `fusion_hash_iterate` | 实现 fusion\_hash\_iterate：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16588](0x16588.c) | `fusion_hash_size` | 读取并返回 param\_1 偏移 0x14 处的字段。 | 已注释 | — |
| [0x1658c](0x1658c.c) | `fusion_hash_should_resize` | 实现 fusion\_hash\_should\_resize：检查条件或比较数据并返回判断结果；调用 SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x165c0](0x165c0.c) | `fusion_hash_resize` | 实现 fusion\_hash\_resize：处理相关业务逻辑；调用 fusion\_shcalloc、direct\_calloc、FUN\_00016f9c、fusion\_shfree、direct\_free，使用字符串 "fusion\_hash\_insert"，并访问全局量 DAT\_000179f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1670c](0x1670c.c) | `fusion_hash_insert` | 实现 fusion\_hash\_insert：设置、写入或发送数据；调用 FUN\_00016f9c、strcmp、fusion\_shcalloc、direct\_calloc、fusion\_hash\_should\_resize，使用字符串 "fusion\_hash\_insert"，并访问全局量 LAB\_00016746，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16850](0x16850.c) | `fusion_dbg_print_memleaks` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16854](0x16854.c) | `fusion_shmalloc` | 实现 fusion\_shmalloc：处理相关业务逻辑；调用 direct\_messages\_warn、malloc，使用字符串 "fusion\_shmalloc"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x168a8](0x168a8.c) | `fusion_shcalloc` | 实现 fusion\_shcalloc：处理相关业务逻辑；调用 direct\_messages\_warn、calloc，使用字符串 "fusion\_shcalloc"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16904](0x16904.c) | `fusion_shrealloc` | 实现 fusion\_shrealloc：处理相关业务逻辑；调用 direct\_messages\_warn、realloc，使用字符串 "fusion\_shrealloc"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16960](0x16960.c) | `fusion_shfree` | 实现 fusion\_shfree：处理相关业务逻辑；调用 direct\_messages\_warn、free，使用字符串 "fusion\_shfree"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x169b8](0x169b8.c) | `fusion_shstrdup` | 实现 fusion\_shstrdup：处理相关业务逻辑；调用 direct\_messages\_warn、strdup，使用字符串 "fusion\_shstrdup"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16a10](0x16a10.c) | `fusion_vector_init` | 实现 fusion\_vector\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16a1c](0x16a1c.c) | `fusion_vector_destroy` | 实现 fusion\_vector\_destroy：清理、释放相关资源或注销对象；调用 direct\_free、fusion\_shfree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16a40](0x16a40.c) | `fusion_vector_add` | 实现 fusion\_vector\_add：设置、写入或发送数据；调用 direct\_malloc、fusion\_shmalloc、direct\_messages\_warn、direct\_free、fusion\_shfree，使用字符串 "fusion\_vector\_add"，并访问全局量 LAB\_00016ac4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16b10](0x16b10.c) | `fusion_vector_insert` | 实现 fusion\_vector\_insert：设置、写入或发送数据；调用 direct\_malloc、fusion\_shmalloc、direct\_messages\_warn、direct\_free、fusion\_shfree，使用字符串 "fusion\_vector\_insert"，并访问全局量 LAB\_00016ba6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16c00](0x16c00.c) | `fusion_vector_move` | 实现 fusion\_vector\_move：复制、移动或整理数据；调用 memmove，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c50](0x16c50.c) | `fusion_vector_remove` | 调用 memmove 移动可重叠的内存区间。 | 已注释 | — |
| [0x16c74](0x16c74.c) | `fusion_vector_remove_last` | 实现 fusion\_vector\_remove\_last：清理、释放相关资源或注销对象；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16c80](0x16c80.c) | `fusion_shm_pool_create` | 实现 fusion\_shm\_pool\_create：初始化、分配或创建对象并建立所需关联；调用 direct\_calloc、direct\_messages\_warn，使用字符串 "fusion\_shm\_pool\_create"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16cc0](0x16cc0.c) | `fusion_shm_pool_destroy` | 实现 fusion\_shm\_pool\_destroy：清理、释放相关资源或注销对象；调用 direct\_free，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16ccc](0x16ccc.c) | `fusion_shm_pool_attach` | 实现 fusion\_shm\_pool\_attach：处理相关业务逻辑；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16cd8](0x16cd8.c) | `fusion_shm_pool_detach` | 实现 fusion\_shm\_pool\_detach：清理、释放相关资源或注销对象；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16ce4](0x16ce4.c) | `fusion_shm_pool_allocate` | 实现 fusion\_shm\_pool\_allocate：初始化、分配或创建对象并建立所需关联；调用 direct\_malloc、direct\_calloc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16d0c](0x16d0c.c) | `fusion_shm_pool_reallocate` | 实现 fusion\_shm\_pool\_reallocate：处理相关业务逻辑；调用 direct\_realloc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16d2c](0x16d2c.c) | `fusion_shm_pool_deallocate` | 实现 fusion\_shm\_pool\_deallocate：处理相关业务逻辑；调用 direct\_free，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16d38](0x16d38.c) | `fusion_shm_enum_pools` | 直接返回常量 0。 | 已注释 | — |
| [0x16d40](0x16d40.c) | `FUN_00016d40` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00016d78，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00016d70） 按原厂 ELF（Thumb）由 0x16d66 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x16d78+k\*0x10（k=0..31，首 0x16d78、末 0x16f68）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x16f9c](0x16f9c.c) | `FUN_00016f9c` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00016d40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16fc4](0x16fc4.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
