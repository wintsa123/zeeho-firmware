<!-- index_readmes.py -->

# libnl-route-3.so.200.26.0 · ARM:LE:32:v8 · 1de00ca88227 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 1,910 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 7 · 已判定 3 · 待运行验证 4

建议从 0x26d70 → 0x26e24 → 0x27030 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x24cdc–0x318b4](#range-0) · [0x318cc–0x50a5c](#range-1000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x24cdc](0x24cdc.c) | `_DT_INIT` | 将调用转交给 FUN\_00026b18，不传入参数。 | 已注释 | — |
| [0x24cfc](0x24cfc.c) | `rtnl_cls_build_delete_request` | 通过过程链接表转发对 rtnl\_cls\_build\_delete\_request 的调用。 | 已注释 | — |
| [0x24d08](0x24d08.c) | `rtnl_ematch_lookup_ops_by_name` | 通过过程链接表转发对 rtnl\_ematch\_lookup\_ops\_by\_name 的调用。 | 已注释 | — |
| [0x24d14](0x24d14.c) | `rtnl_ematch_opnd2txt` | 通过过程链接表转发对 rtnl\_ematch\_opnd2txt 的调用。 | 已注释 | — |
| [0x24d20](0x24d20.c) | `rtnl_route_set_ttl_propagate` | 通过过程链接表转发对 rtnl\_route\_set\_ttl\_propagate 的调用。 | 已注释 | — |
| [0x24d30](0x24d30.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x24d3c](0x24d3c.c) | `<EXTERNAL>::nla_nest_start` | 通过过程链接表转发对 nla\_nest\_start 的调用。 | 已注释 | — |
| [0x24d48](0x24d48.c) | `rtnl_tc_get_mtu` | 通过过程链接表转发对 rtnl\_tc\_get\_mtu 的调用。 | 已注释 | — |
| [0x24d54](0x24d54.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x24d60](0x24d60.c) | `<EXTERNAL>::nl_addr_parse` | 通过过程链接表转发对 nl\_addr\_parse 的调用。 | 已注释 | — |
| [0x24d6c](0x24d6c.c) | `rtnl_qdisc_get_by_parent` | 通过过程链接表转发对 rtnl\_qdisc\_get\_by\_parent 的调用。 | 已注释 | — |
| [0x24d78](0x24d78.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x24d84](0x24d84.c) | `rtnl_link_get_by_name` | 通过过程链接表转发对 rtnl\_link\_get\_by\_name 的调用。 | 已注释 | — |
| [0x24d94](0x24d94.c) | `<EXTERNAL>::__trans_list_add` | 通过过程链接表转发对 \_\_trans\_list\_add 的调用。 | 已注释 | — |
| [0x24da0](0x24da0.c) | `<EXTERNAL>::nl_data_get_size` | 通过过程链接表转发对 nl\_data\_get\_size 的调用。 | 已注释 | — |
| [0x24db0](0x24db0.c) | `rtnl_link_get` | 通过过程链接表转发对 rtnl\_link\_get 的调用。 | 已注释 | — |
| [0x24dbc](0x24dbc.c) | `rtnl_tc_data_check` | 通过过程链接表转发对 rtnl\_tc\_data\_check 的调用。 | 已注释 | — |
| [0x24dc8](0x24dc8.c) | `flnl_request_get_tos` | 通过过程链接表转发对 flnl\_request\_get\_tos 的调用。 | 已注释 | — |
| [0x24dd4](0x24dd4.c) | `<EXTERNAL>::nl_str2af` | 通过过程链接表转发对 nl\_str2af 的调用。 | 已注释 | — |
| [0x24de0](0x24de0.c) | `rtnl_neightbl_alloc` | 通过过程链接表转发对 rtnl\_neightbl\_alloc 的调用。 | 已注释 | — |
| [0x24dec](0x24dec.c) | `rtnl_ematch_meta_set_lvalue` | 通过过程链接表转发对 rtnl\_ematch\_meta\_set\_lvalue 的调用。 | 已注释 | — |
| [0x24df8](0x24df8.c) | `<EXTERNAL>::nl_object_clone` | 通过过程链接表转发对 nl\_object\_clone 的调用。 | 已注释 | — |
| [0x24e04](0x24e04.c) | `rtnl_neigh_build_add_request` | 通过过程链接表转发对 rtnl\_neigh\_build\_add\_request 的调用。 | 已注释 | — |
| [0x24e10](0x24e10.c) | `<EXTERNAL>::__getdelim` | 通过过程链接表转发对 \_\_getdelim 的调用。 | 已注释 | — |
| [0x24e1c](0x24e1c.c) | `<EXTERNAL>::nla_len` | 通过过程链接表转发对 nla\_len 的调用。 | 已注释 | — |
| [0x24e28](0x24e28.c) | `rtnl_pktloc_add` | 通过过程链接表转发对 rtnl\_pktloc\_add 的调用。 | 已注释 | — |
| [0x24e34](0x24e34.c) | `rtnl_link_set_ns_pid` | 通过过程链接表转发对 rtnl\_link\_set\_ns\_pid 的调用。 | 已注释 | — |
| [0x24e40](0x24e40.c) | `<EXTERNAL>::nla_next` | 通过过程链接表转发对 nla\_next 的调用。 | 已注释 | — |
| [0x24e5c](0x24e5c.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x24e6c](0x24e6c.c) | `rtnl_link_put` | 通过过程链接表转发对 rtnl\_link\_put 的调用。 | 已注释 | — |
| [0x24e78](0x24e78.c) | `rtnl_ematch_set_ops` | 通过过程链接表转发对 rtnl\_ematch\_set\_ops 的调用。 | 已注释 | — |
| [0x24e84](0x24e84.c) | `<EXTERNAL>::nla_put_nested` | 通过过程链接表转发对 nla\_put\_nested 的调用。 | 已注释 | — |
| [0x24e90](0x24e90.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x24e9c](0x24e9c.c) | `rtnl_link_bridge_flags2str` | 通过过程链接表转发对 rtnl\_link\_bridge\_flags2str 的调用。 | 已注释 | — |
| [0x24ea8](0x24ea8.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x24eb4](0x24eb4.c) | `<EXTERNAL>::nla_strdup` | 通过过程链接表转发对 nla\_strdup 的调用。 | 已注释 | — |
| [0x24ec4](0x24ec4.c) | `rtnl_link_register_info` | 通过过程链接表转发对 rtnl\_link\_register\_info 的调用。 | 已注释 | — |
| [0x24ed0](0x24ed0.c) | `<EXTERNAL>::nla_get_u32` | 通过过程链接表转发对 nla\_get\_u32 的调用。 | 已注释 | — |
| [0x24eec](0x24eec.c) | `rtnl_route_alloc` | 通过过程链接表转发对 rtnl\_route\_alloc 的调用。 | 已注释 | — |
| [0x24ef8](0x24ef8.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x24f04](0x24f04.c) | `rtnl_route_nh_free` | 通过过程链接表转发对 rtnl\_route\_nh\_free 的调用。 | 已注释 | — |
| [0x24f10](0x24f10.c) | `<EXTERNAL>::nla_nest_end` | 通过过程链接表转发对 nla\_nest\_end 的调用。 | 已注释 | — |
| [0x24f1c](0x24f1c.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x24f28](0x24f28.c) | `rtnl_link_get_type` | 通过过程链接表转发对 rtnl\_link\_get\_type 的调用。 | 已注释 | — |
| [0x24f2c](0x24f2c.c) | `rtnl_link_get_type` | 通过过程链接表转发对 rtnl\_link\_get\_type 的调用。 | 已注释 | — |
| [0x24f38](0x24f38.c) | `<EXTERNAL>::nla_data` | 通过过程链接表转发对 nla\_data 的调用。 | 已注释 | — |
| [0x24f48](0x24f48.c) | `<EXTERNAL>::nl_addr_put` | 通过过程链接表转发对 nl\_addr\_put 的调用。 | 已注释 | — |
| [0x24f54](0x24f54.c) | `rtnl_netconf_put` | 通过过程链接表转发对 rtnl\_netconf\_put 的调用。 | 已注释 | — |
| [0x24f60](0x24f60.c) | `<EXTERNAL>::nl_cancel_down_bits` | 通过过程链接表转发对 nl\_cancel\_down\_bits 的调用。 | 已注释 | — |
| [0x24f6c](0x24f6c.c) | `rtnl_link_vf_get_rate` | 通过过程链接表转发对 rtnl\_link\_vf\_get\_rate 的调用。 | 已注释 | — |
| [0x24f78](0x24f78.c) | `<EXTERNAL>::nl_addr_iszero` | 通过过程链接表转发对 nl\_addr\_iszero 的调用。 | 已注释 | — |
| [0x24f84](0x24f84.c) | `rtnl_route_nh_set_via` | 通过过程链接表转发对 rtnl\_route\_nh\_set\_via 的调用。 | 已注释 | — |
| [0x24f90](0x24f90.c) | `rtnl_link_set_name` | 通过过程链接表转发对 rtnl\_link\_set\_name 的调用。 | 已注释 | — |
| [0x24f9c](0x24f9c.c) | `rtnl_cls_build_change_request` | 通过过程链接表转发对 rtnl\_cls\_build\_change\_request 的调用。 | 已注释 | — |
| [0x24fa8](0x24fa8.c) | `rtnl_route_set_pref_src` | 通过过程链接表转发对 rtnl\_route\_set\_pref\_src 的调用。 | 已注释 | — |
| [0x24fb8](0x24fb8.c) | `rtnl_qdisc_build_update_request` | 通过过程链接表转发对 rtnl\_qdisc\_build\_update\_request 的调用。 | 已注释 | — |
| [0x24fc4](0x24fc4.c) | `rtnl_ematch_tree_alloc` | 通过过程链接表转发对 rtnl\_ematch\_tree\_alloc 的调用。 | 已注释 | — |
| [0x24fd4](0x24fd4.c) | `<EXTERNAL>::nl_dump_line` | 通过过程链接表转发对 nl\_dump\_line 的调用。 | 已注释 | — |
| [0x24fe0](0x24fe0.c) | `<EXTERNAL>::nla_nest_end_keep_empty` | 通过过程链接表转发对 nla\_nest\_end\_keep\_empty 的调用。 | 已注释 | — |
| [0x24fec](0x24fec.c) | `rtnl_route_nh_dump` | 通过过程链接表转发对 rtnl\_route\_nh\_dump 的调用。 | 已注释 | — |
| [0x24ff8](0x24ff8.c) | `flnl_request_set_table` | 通过过程链接表转发对 flnl\_request\_set\_table 的调用。 | 已注释 | — |
| [0x25004](0x25004.c) | `<EXTERNAL>::nl_syserr2nlerr` | 通过过程链接表转发对 nl\_syserr2nlerr 的调用。 | 已注释 | — |
| [0x25010](0x25010.c) | `rtnl_class_alloc` | 通过过程链接表转发对 rtnl\_class\_alloc 的调用。 | 已注释 | — |
| [0x25020](0x25020.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x2503c](0x2503c.c) | `rtnl_link_set_slave_type` | 通过过程链接表转发对 rtnl\_link\_set\_slave\_type 的调用。 | 已注释 | — |
| [0x25048](0x25048.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x25064](0x25064.c) | `<EXTERNAL>::ferror` | 通过过程链接表转发对 ferror 的调用。 | 已注释 | — |
| [0x25070](0x25070.c) | `rtnl_link_bridge_alloc` | 通过过程链接表转发对 rtnl\_link\_bridge\_alloc 的调用。 | 已注释 | — |
| [0x2507c](0x2507c.c) | `rtnl_tc_dump_details` | 通过过程链接表转发对 rtnl\_tc\_dump\_details 的调用。 | 已注释 | — |
| [0x25088](0x25088.c) | `rtnl_link_has_vf_list` | 通过过程链接表转发对 rtnl\_link\_has\_vf\_list 的调用。 | 已注释 | — |
| [0x25094](0x25094.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x250a0](0x250a0.c) | `rtnl_rule_build_add_request` | 通过过程链接表转发对 rtnl\_rule\_build\_add\_request 的调用。 | 已注释 | — |
| [0x250b0](0x250b0.c) | `<EXTERNAL>::tdestroy` | 通过过程链接表转发对 tdestroy 的调用。 | 已注释 | — |
| [0x250bc](0x250bc.c) | `<EXTERNAL>::nla_get_s32` | 通过过程链接表转发对 nla\_get\_s32 的调用。 | 已注释 | — |
| [0x250c8](0x250c8.c) | `rtnl_route_nh_set_newdst` | 通过过程链接表转发对 rtnl\_route\_nh\_set\_newdst 的调用。 | 已注释 | — |
| [0x250d4](0x250d4.c) | `rtnl_route_parse` | 通过过程链接表转发对 rtnl\_route\_parse 的调用。 | 已注释 | — |
| [0x250e0](0x250e0.c) | `flnl_lookup_build_request` | 通过过程链接表转发对 flnl\_lookup\_build\_request 的调用。 | 已注释 | — |
| [0x250ec](0x250ec.c) | `rtnl_link_build_change_request` | 通过过程链接表转发对 rtnl\_link\_build\_change\_request 的调用。 | 已注释 | — |
| [0x250fc](0x250fc.c) | `rtnl_class_put` | 通过过程链接表转发对 rtnl\_class\_put 的调用。 | 已注释 | — |
| [0x25108](0x25108.c) | `rtnl_act_build_change_request` | 通过过程链接表转发对 rtnl\_act\_build\_change\_request 的调用。 | 已注释 | — |
| [0x25118](0x25118.c) | `rtnl_act_put_all` | 通过过程链接表转发对 rtnl\_act\_put\_all 的调用。 | 已注释 | — |
| [0x25134](0x25134.c) | `rtnl_link_ipgre_get_pmtudisc` | 通过过程链接表转发对 rtnl\_link\_ipgre\_get\_pmtudisc 的调用。 | 已注释 | — |
| [0x25138](0x25138.c) | `rtnl_link_ipgre_get_pmtudisc` | 通过过程链接表转发对 rtnl\_link\_ipgre\_get\_pmtudisc 的调用。 | 已注释 | — |
| [0x25154](0x25154.c) | `rtnl_ematch_meta_set_operand` | 通过过程链接表转发对 rtnl\_ematch\_meta\_set\_operand 的调用。 | 已注释 | — |
| [0x25164](0x25164.c) | `<EXTERNAL>::nl_dump` | 通过过程链接表转发对 nl\_dump 的调用。 | 已注释 | — |
| [0x25170](0x25170.c) | `flnl_request_get_table` | 通过过程链接表转发对 flnl\_request\_get\_table 的调用。 | 已注释 | — |
| [0x2518c](0x2518c.c) | `<EXTERNAL>::nl_addr_get_family` | 通过过程链接表转发对 nl\_addr\_get\_family 的调用。 | 已注释 | — |
| [0x251b8](0x251b8.c) | `<EXTERNAL>::nla_get_u8` | 通过过程链接表转发对 nla\_get\_u8 的调用。 | 已注释 | — |
| [0x251c4](0x251c4.c) | `rtnl_link_i2name` | 通过过程链接表转发对 rtnl\_link\_i2name 的调用。 | 已注释 | — |
| [0x251d0](0x251d0.c) | `rtnl_link_bridge_set_self` | 通过过程链接表转发对 rtnl\_link\_bridge\_set\_self 的调用。 | 已注释 | — |
| [0x251ec](0x251ec.c) | `rtnl_route_nh_alloc` | 通过过程链接表转发对 rtnl\_route\_nh\_alloc 的调用。 | 已注释 | — |
| [0x251f8](0x251f8.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x25204](0x25204.c) | `rtnl_neigh_parse` | 通过过程链接表转发对 rtnl\_neigh\_parse 的调用。 | 已注释 | — |
| [0x25210](0x25210.c) | `<EXTERNAL>::stpcpy` | 通过过程链接表转发对 stpcpy 的调用。 | 已注释 | — |
| [0x2521c](0x2521c.c) | `<EXTERNAL>::pthread_rwlock_wrlock` | 通过过程链接表转发对 pthread\_rwlock\_wrlock 的调用。 | 已注释 | — |
| [0x25228](0x25228.c) | `rtnl_link_bridge_hwmode2str` | 通过过程链接表转发对 rtnl\_link\_bridge\_hwmode2str 的调用。 | 已注释 | — |
| [0x25234](0x25234.c) | `<EXTERNAL>::nl_ether_proto2str` | 通过过程链接表转发对 nl\_ether\_proto2str 的调用。 | 已注释 | — |
| [0x25240](0x25240.c) | `rtnl_tc_get_linktype` | 通过过程链接表转发对 rtnl\_tc\_get\_linktype 的调用。 | 已注释 | — |
| [0x2524c](0x2524c.c) | `flnl_request_set_scope` | 通过过程链接表转发对 flnl\_request\_set\_scope 的调用。 | 已注释 | — |
| [0x25258](0x25258.c) | `rtnl_pktloc_lookup` | 通过过程链接表转发对 rtnl\_pktloc\_lookup 的调用。 | 已注释 | — |
| [0x25264](0x25264.c) | `<EXTERNAL>::nl_addr_get` | 通过过程链接表转发对 nl\_addr\_get 的调用。 | 已注释 | — |
| [0x25270](0x25270.c) | `rtnl_cls_build_add_request` | 通过过程链接表转发对 rtnl\_cls\_build\_add\_request 的调用。 | 已注释 | — |
| [0x2527c](0x2527c.c) | `rtnl_class_build_delete_request` | 通过过程链接表转发对 rtnl\_class\_build\_delete\_request 的调用。 | 已注释 | — |
| [0x25288](0x25288.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x25294](0x25294.c) | `<EXTERNAL>::nl_data_clone` | 通过过程链接表转发对 nl\_data\_clone 的调用。 | 已注释 | — |
| [0x252a0](0x252a0.c) | `rtnl_link_is_bridge` | 通过过程链接表转发对 rtnl\_link\_is\_bridge 的调用。 | 已注释 | — |
| [0x252ac](0x252ac.c) | `rtnl_act_parse` | 通过过程链接表转发对 rtnl\_act\_parse 的调用。 | 已注释 | — |
| [0x252b8](0x252b8.c) | `rtnl_addr_set_prefixlen` | 通过过程链接表转发对 rtnl\_addr\_set\_prefixlen 的调用。 | 已注释 | — |
| [0x252c4](0x252c4.c) | `<EXTERNAL>::nl_strerror_l` | 通过过程链接表转发对 nl\_strerror\_l 的调用。 | 已注释 | — |
| [0x252d0](0x252d0.c) | `rtnl_route_build_msg` | 通过过程链接表转发对 rtnl\_route\_build\_msg 的调用。 | 已注释 | — |
| [0x252dc](0x252dc.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x252e0](0x252e0.c) | `<EXTERNAL>::realloc` | 通过过程链接表转发对 realloc 的调用。 | 已注释 | — |
| [0x252ec](0x252ec.c) | `rtnl_ematch_meta_set_rvalue` | 通过过程链接表转发对 rtnl\_ematch\_meta\_set\_rvalue 的调用。 | 已注释 | — |
| [0x252fc](0x252fc.c) | `rtnl_tc_unregister` | 通过过程链接表转发对 rtnl\_tc\_unregister 的调用。 | 已注释 | — |
| [0x25308](0x25308.c) | `<EXTERNAL>::nl_addr_alloc` | 通过过程链接表转发对 nl\_addr\_alloc 的调用。 | 已注释 | — |
| [0x25324](0x25324.c) | `<EXTERNAL>::nl_addr_guess_family` | 通过过程链接表转发对 nl\_addr\_guess\_family 的调用。 | 已注释 | — |
| [0x25330](0x25330.c) | `<EXTERNAL>::nla_ok` | 通过过程链接表转发对 nla\_ok 的调用。 | 已注释 | — |
| [0x2533c](0x2533c.c) | `<EXTERNAL>::nlmsg_parse` | 通过过程链接表转发对 nlmsg\_parse 的调用。 | 已注释 | — |
| [0x2534c](0x2534c.c) | `<EXTERNAL>::nl_cache_alloc` | 通过过程链接表转发对 nl\_cache\_alloc 的调用。 | 已注释 | — |
| [0x25358](0x25358.c) | `rtnl_route_nh_get_gateway` | 通过过程链接表转发对 rtnl\_route\_nh\_get\_gateway 的调用。 | 已注释 | — |
| [0x25364](0x25364.c) | `<EXTERNAL>::nl_addr_get_binary_addr` | 通过过程链接表转发对 nl\_addr\_get\_binary\_addr 的调用。 | 已注释 | — |
| [0x25370](0x25370.c) | `<EXTERNAL>::nl_get_user_hz` | 通过过程链接表转发对 nl\_get\_user\_hz 的调用。 | 已注释 | — |
| [0x2537c](0x2537c.c) | `<EXTERNAL>::strcasecmp` | 通过过程链接表转发对 strcasecmp 的调用。 | 已注释 | — |
| [0x25388](0x25388.c) | `rtnl_route_remove_nexthop` | 通过过程链接表转发对 rtnl\_route\_remove\_nexthop 的调用。 | 已注释 | — |
| [0x25394](0x25394.c) | `rtnl_link_operstate2str` | 通过过程链接表转发对 rtnl\_link\_operstate2str 的调用。 | 已注释 | — |
| [0x253a0](0x253a0.c) | `rtnl_neigh_put` | 通过过程链接表转发对 rtnl\_neigh\_put 的调用。 | 已注释 | — |
| [0x253ac](0x253ac.c) | `rtnl_link_info_ops_put` | 通过过程链接表转发对 rtnl\_link\_info\_ops\_put 的调用。 | 已注释 | — |
| [0x253b8](0x253b8.c) | `rtnl_link_get_name` | 通过过程链接表转发对 rtnl\_link\_get\_name 的调用。 | 已注释 | — |
| [0x253c4](0x253c4.c) | `<EXTERNAL>::nl_data_alloc` | 通过过程链接表转发对 nl\_data\_alloc 的调用。 | 已注释 | — |
| [0x253d0](0x253d0.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x253e0](0x253e0.c) | `rtnl_cls_put` | 通过过程链接表转发对 rtnl\_cls\_put 的调用。 | 已注释 | — |
| [0x253ec](0x253ec.c) | `rtnl_route_set_src` | 通过过程链接表转发对 rtnl\_route\_set\_src 的调用。 | 已注释 | — |
| [0x253f8](0x253f8.c) | `rtnl_link_set_master` | 通过过程链接表转发对 rtnl\_link\_set\_master 的调用。 | 已注释 | — |
| [0x25414](0x25414.c) | `rtnl_addr_flags2str` | 通过过程链接表转发对 rtnl\_addr\_flags2str 的调用。 | 已注释 | — |
| [0x25420](0x25420.c) | `rtnl_tc_set_link` | 通过过程链接表转发对 rtnl\_tc\_set\_link 的调用。 | 已注释 | — |
| [0x2542c](0x2542c.c) | `rtnl_tc_lookup_ops` | 通过过程链接表转发对 rtnl\_tc\_lookup\_ops 的调用。 | 已注释 | — |
| [0x25438](0x25438.c) | `<EXTERNAL>::nl_cancel_down_bytes` | 通过过程链接表转发对 nl\_cancel\_down\_bytes 的调用。 | 已注释 | — |
| [0x25444](0x25444.c) | `rtnl_link_carrier2str` | 通过过程链接表转发对 rtnl\_link\_carrier2str 的调用。 | 已注释 | — |
| [0x25450](0x25450.c) | `rtnl_route_nh_set_weight` | 通过过程链接表转发对 rtnl\_route\_nh\_set\_weight 的调用。 | 已注释 | — |
| [0x2545c](0x2545c.c) | `rtnl_act_get` | 通过过程链接表转发对 rtnl\_act\_get 的调用。 | 已注释 | — |
| [0x25478](0x25478.c) | `rtnl_qdisc_put` | 通过过程链接表转发对 rtnl\_qdisc\_put 的调用。 | 已注释 | — |
| [0x25484](0x25484.c) | `<EXTERNAL>::nl_data_alloc_attr` | 通过过程链接表转发对 nl\_data\_alloc\_attr 的调用。 | 已注释 | — |
| [0x25490](0x25490.c) | `rtnl_link_info_parse` | 通过过程链接表转发对 rtnl\_link\_info\_parse 的调用。 | 已注释 | — |
| [0x2549c](0x2549c.c) | `<EXTERNAL>::nl_data_append` | 通过过程链接表转发对 nl\_data\_append 的调用。 | 已注释 | — |
| [0x254a8](0x254a8.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x254b8](0x254b8.c) | `<EXTERNAL>::__trans_list_clear` | 通过过程链接表转发对 \_\_trans\_list\_clear 的调用。 | 已注释 | — |
| [0x254c4](0x254c4.c) | `<EXTERNAL>::nl_send_auto` | 通过过程链接表转发对 nl\_send\_auto 的调用。 | 已注释 | — |
| [0x254d0](0x254d0.c) | `rtnl_link_vf_vlan_alloc` | 通过过程链接表转发对 rtnl\_link\_vf\_vlan\_alloc 的调用。 | 已注释 | — |
| [0x254dc](0x254dc.c) | `rtnl_tc_msg_parse` | 通过过程链接表转发对 rtnl\_tc\_msg\_parse 的调用。 | 已注释 | — |
| [0x254e8](0x254e8.c) | `rtnl_link_set_vf_list` | 通过过程链接表转发对 rtnl\_link\_set\_vf\_list 的调用。 | 已注释 | — |
| [0x254f4](0x254f4.c) | `<EXTERNAL>::nl_addr_get_len` | 通过过程链接表转发对 nl\_addr\_get\_len 的调用。 | 已注释 | — |
| [0x25500](0x25500.c) | `rtnl_addr_set_link` | 通过过程链接表转发对 rtnl\_addr\_set\_link 的调用。 | 已注释 | — |
| [0x2550c](0x2550c.c) | `rtnl_neigh_build_delete_request` | 通过过程链接表转发对 rtnl\_neigh\_build\_delete\_request 的调用。 | 已注释 | — |
| [0x25518](0x25518.c) | `rtnl_link_inet_devconf2str` | 通过过程链接表转发对 rtnl\_link\_inet\_devconf2str 的调用。 | 已注释 | — |
| [0x25524](0x25524.c) | `rtnl_ematch_parse_attr` | 通过过程链接表转发对 rtnl\_ematch\_parse\_attr 的调用。 | 已注释 | — |
| [0x25530](0x25530.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x2553c](0x2553c.c) | `<EXTERNAL>::nla_parse` | 通过过程链接表转发对 nla\_parse 的调用。 | 已注释 | — |
| [0x25548](0x25548.c) | `flnl_result_put` | 通过过程链接表转发对 flnl\_result\_put 的调用。 | 已注释 | — |
| [0x25554](0x25554.c) | `rtnl_qdisc_alloc` | 通过过程链接表转发对 rtnl\_qdisc\_alloc 的调用。 | 已注释 | — |
| [0x25560](0x25560.c) | `rtnl_cls_get_protocol` | 通过过程链接表转发对 rtnl\_cls\_get\_protocol 的调用。 | 已注释 | — |
| [0x2556c](0x2556c.c) | `rtnl_ematch_lookup_ops` | 通过过程链接表转发对 rtnl\_ematch\_lookup\_ops 的调用。 | 已注释 | — |
| [0x25578](0x25578.c) | `rtnl_link_macvlan_flags2str` | 通过过程链接表转发对 rtnl\_link\_macvlan\_flags2str 的调用。 | 已注释 | — |
| [0x25594](0x25594.c) | `rtnl_meta_value_alloc_var` | 通过过程链接表转发对 rtnl\_meta\_value\_alloc\_var 的调用。 | 已注释 | — |
| [0x255a0](0x255a0.c) | `<EXTERNAL>::strtok_r` | 通过过程链接表转发对 strtok\_r 的调用。 | 已注释 | — |
| [0x255ac](0x255ac.c) | `rtnl_route_nh_set_realms` | 通过过程链接表转发对 rtnl\_route\_nh\_set\_realms 的调用。 | 已注释 | — |
| [0x255c8](0x255c8.c) | `<EXTERNAL>::nl_msec2str` | 通过过程链接表转发对 nl\_msec2str 的调用。 | 已注释 | — |
| [0x255d4](0x255d4.c) | `<EXTERNAL>::nla_is_nested` | 通过过程链接表转发对 nla\_is\_nested 的调用。 | 已注释 | — |
| [0x255e0](0x255e0.c) | `rtnl_rule_build_delete_request` | 通过过程链接表转发对 rtnl\_rule\_build\_delete\_request 的调用。 | 已注释 | — |
| [0x255ec](0x255ec.c) | `rtnl_neigh_flags2str` | 通过过程链接表转发对 rtnl\_neigh\_flags2str 的调用。 | 已注释 | — |
| [0x255f8](0x255f8.c) | `rtnl_tc_set_kind` | 通过过程链接表转发对 rtnl\_tc\_set\_kind 的调用。 | 已注释 | — |
| [0x25604](0x25604.c) | `rtnl_neightbl_put` | 通过过程链接表转发对 rtnl\_neightbl\_put 的调用。 | 已注释 | — |
| [0x25610](0x25610.c) | `rtnl_link_change` | 通过过程链接表转发对 rtnl\_link\_change 的调用。 | 已注释 | — |
| [0x2561c](0x2561c.c) | `rtnl_act_append` | 通过过程链接表转发对 rtnl\_act\_append 的调用。 | 已注释 | — |
| [0x25628](0x25628.c) | `<EXTERNAL>::nl_object_put` | 通过过程链接表转发对 nl\_object\_put 的调用。 | 已注释 | — |
| [0x2562c](0x2562c.c) | `<EXTERNAL>::nl_object_put` | 通过过程链接表转发对 nl\_object\_put 的调用。 | 已注释 | — |
| [0x25638](0x25638.c) | `<EXTERNAL>::nl_addr_cmp` | 通过过程链接表转发对 nl\_addr\_cmp 的调用。 | 已注释 | — |
| [0x25644](0x25644.c) | `rtnl_ematch_unlink` | 通过过程链接表转发对 rtnl\_ematch\_unlink 的调用。 | 已注释 | — |
| [0x25650](0x25650.c) | `rtnl_ematch_alloc` | 通过过程链接表转发对 rtnl\_ematch\_alloc 的调用。 | 已注释 | — |
| [0x2565c](0x2565c.c) | `<EXTERNAL>::nlmsg_reserve` | 通过过程链接表转发对 nlmsg\_reserve 的调用。 | 已注释 | — |
| [0x25668](0x25668.c) | `<EXTERNAL>::getenv` | 通过过程链接表转发对 getenv 的调用。 | 已注释 | — |
| [0x25674](0x25674.c) | `rtnl_meta_value_alloc_int` | 通过过程链接表转发对 rtnl\_meta\_value\_alloc\_int 的调用。 | 已注释 | — |
| [0x25680](0x25680.c) | `rtnl_tc_get_ops` | 通过过程链接表转发对 rtnl\_tc\_get\_ops 的调用。 | 已注释 | — |
| [0x2568c](0x2568c.c) | `<EXTERNAL>::nl_llproto2str` | 通过过程链接表转发对 nl\_llproto2str 的调用。 | 已注释 | — |
| [0x2569c](0x2569c.c) | `rtnl_tc_set_handle` | 通过过程链接表转发对 rtnl\_tc\_set\_handle 的调用。 | 已注释 | — |
| [0x256a8](0x256a8.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x256ac](0x256ac.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x256b8](0x256b8.c) | `rtnl_link_sit_alloc` | 通过过程链接表转发对 rtnl\_link\_sit\_alloc 的调用。 | 已注释 | — |
| [0x256c4](0x256c4.c) | `rtnl_link_vf_vlanproto2str` | 通过过程链接表转发对 rtnl\_link\_vf\_vlanproto2str 的调用。 | 已注释 | — |
| [0x256d0](0x256d0.c) | `<EXTERNAL>::nl_cache_set_flags` | 通过过程链接表转发对 nl\_cache\_set\_flags 的调用。 | 已注释 | — |
| [0x256dc](0x256dc.c) | `rtnl_route_nh_set_gateway` | 通过过程链接表转发对 rtnl\_route\_nh\_set\_gateway 的调用。 | 已注释 | — |
| [0x256e8](0x256e8.c) | `<EXTERNAL>::nl_cache_put` | 通过过程链接表转发对 nl\_cache\_put 的调用。 | 已注释 | — |
| [0x256f8](0x256f8.c) | `<EXTERNAL>::nl_data_get` | 通过过程链接表转发对 nl\_data\_get 的调用。 | 已注释 | — |
| [0x25714](0x25714.c) | `rtnl_tc_type_register` | 通过过程链接表转发对 rtnl\_tc\_type\_register 的调用。 | 已注释 | — |
| [0x25720](0x25720.c) | `<EXTERNAL>::nl_addr_alloc_attr` | 通过过程链接表转发对 nl\_addr\_alloc\_attr 的调用。 | 已注释 | — |
| [0x25730](0x25730.c) | `rtnl_u32_add_key` | 通过过程链接表转发对 rtnl\_u32\_add\_key 的调用。 | 已注释 | — |
| [0x2573c](0x2573c.c) | `rtnl_route_put` | 通过过程链接表转发对 rtnl\_route\_put 的调用。 | 已注释 | — |
| [0x25748](0x25748.c) | `rtnl_class_build_add_request` | 通过过程链接表转发对 rtnl\_class\_build\_add\_request 的调用。 | 已注释 | — |
| [0x25754](0x25754.c) | `rtnl_link_inet6_flags2str` | 通过过程链接表转发对 rtnl\_link\_inet6\_flags2str 的调用。 | 已注释 | — |
| [0x25760](0x25760.c) | `<EXTERNAL>::nl_hash` | 通过过程链接表转发对 nl\_hash 的调用。 | 已注释 | — |
| [0x2577c](0x2577c.c) | `rtnl_link_unregister_info` | 通过过程链接表转发对 rtnl\_link\_unregister\_info 的调用。 | 已注释 | — |
| [0x25788](0x25788.c) | `rtnl_pktloc_put` | 通过过程链接表转发对 rtnl\_pktloc\_put 的调用。 | 已注释 | — |
| [0x25794](0x25794.c) | `<EXTERNAL>::nl_send_auto_complete` | 通过过程链接表转发对 nl\_send\_auto\_complete 的调用。 | 已注释 | — |
| [0x257a0](0x257a0.c) | `<EXTERNAL>::nl_send_simple` | 通过过程链接表转发对 nl\_send\_simple 的调用。 | 已注释 | — |
| [0x257ac](0x257ac.c) | `rtnl_tc_get_mpu` | 通过过程链接表转发对 rtnl\_tc\_get\_mpu 的调用。 | 已注释 | — |
| [0x257b8](0x257b8.c) | `<EXTERNAL>::nl_cache_mngt_require_safe` | 通过过程链接表转发对 nl\_cache\_mngt\_require\_safe 的调用。 | 已注释 | — |
| [0x257c4](0x257c4.c) | `<EXTERNAL>::exit` | 通过过程链接表转发对 exit 的调用。 | 已注释 | — |
| [0x257d0](0x257d0.c) | `rtnl_link_af_data_compare` | 通过过程链接表转发对 rtnl\_link\_af\_data\_compare 的调用。 | 已注释 | — |
| [0x257dc](0x257dc.c) | `rtnl_link_macvlan_mode2str` | 通过过程链接表转发对 rtnl\_link\_macvlan\_mode2str 的调用。 | 已注释 | — |
| [0x257e8](0x257e8.c) | `rtnl_route_nh_flags2str` | 通过过程链接表转发对 rtnl\_route\_nh\_flags2str 的调用。 | 已注释 | — |
| [0x25808](0x25808.c) | `<EXTERNAL>::nl_addr_set_prefixlen` | 通过过程链接表转发对 nl\_addr\_set\_prefixlen 的调用。 | 已注释 | — |
| [0x25814](0x25814.c) | `<EXTERNAL>::nl_us2ticks` | 通过过程链接表转发对 nl\_us2ticks 的调用。 | 已注释 | — |
| [0x25820](0x25820.c) | `rtnl_act_next` | 通过过程链接表转发对 rtnl\_act\_next 的调用。 | 已注释 | — |
| [0x2582c](0x2582c.c) | `rtnl_act_fill` | 通过过程链接表转发对 rtnl\_act\_fill 的调用。 | 已注释 | — |
| [0x25838](0x25838.c) | `rtnl_addr_put` | 通过过程链接表转发对 rtnl\_addr\_put 的调用。 | 已注释 | — |
| [0x25844](0x25844.c) | `rtnl_link_build_get_request` | 通过过程链接表转发对 rtnl\_link\_build\_get\_request 的调用。 | 已注释 | — |
| [0x25850](0x25850.c) | `rtnl_link_build_delete_request` | 通过过程链接表转发对 rtnl\_link\_build\_delete\_request 的调用。 | 已注释 | — |
| [0x2585c](0x2585c.c) | `rtnl_ematch_free` | 通过过程链接表转发对 rtnl\_ematch\_free 的调用。 | 已注释 | — |
| [0x25868](0x25868.c) | `nl_ovl_strategy2str` | 通过过程链接表转发对 nl\_ovl\_strategy2str 的调用。 | 已注释 | — |
| [0x25874](0x25874.c) | `<EXTERNAL>::nlmsg_alloc_simple` | 通过过程链接表转发对 nlmsg\_alloc\_simple 的调用。 | 已注释 | — |
| [0x25880](0x25880.c) | `flnl_request_get_addr` | 通过过程链接表转发对 flnl\_request\_get\_addr 的调用。 | 已注释 | — |
| [0x2588c](0x2588c.c) | `<EXTERNAL>::nla_put` | 通过过程链接表转发对 nla\_put 的调用。 | 已注释 | — |
| [0x25898](0x25898.c) | `<EXTERNAL>::nla_nest_cancel` | 通过过程链接表转发对 nla\_nest\_cancel 的调用。 | 已注释 | — |
| [0x258a4](0x258a4.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x258b0](0x258b0.c) | `<EXTERNAL>::nl_geterror` | 通过过程链接表转发对 nl\_geterror 的调用。 | 已注释 | — |
| [0x258c0](0x258c0.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x258cc](0x258cc.c) | `<EXTERNAL>::nl_addr_get_prefixlen` | 通过过程链接表转发对 nl\_addr\_get\_prefixlen 的调用。 | 已注释 | — |
| [0x258dc](0x258dc.c) | `<EXTERNAL>::nlmsg_append` | 通过过程链接表转发对 nlmsg\_append 的调用。 | 已注释 | — |
| [0x258e8](0x258e8.c) | `rtnl_act_remove` | 通过过程链接表转发对 rtnl\_act\_remove 的调用。 | 已注释 | — |
| [0x258f4](0x258f4.c) | `rtnl_cls_get_prio` | 通过过程链接表转发对 rtnl\_cls\_get\_prio 的调用。 | 已注释 | — |
| [0x25900](0x25900.c) | `rtnl_route_nh_encap_mpls` | 通过过程链接表转发对 rtnl\_route\_nh\_encap\_mpls 的调用。 | 已注释 | — |
| [0x2590c](0x2590c.c) | `rtnl_link_alloc` | 通过过程链接表转发对 rtnl\_link\_alloc 的调用。 | 已注释 | — |
| [0x25918](0x25918.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x25924](0x25924.c) | `rtnl_rule_alloc` | 通过过程链接表转发对 rtnl\_rule\_alloc 的调用。 | 已注释 | — |
| [0x25930](0x25930.c) | `rtnl_route_proto2str` | 通过过程链接表转发对 rtnl\_route\_proto2str 的调用。 | 已注释 | — |
| [0x2593c](0x2593c.c) | `<EXTERNAL>::nl_pickup_keep_syserr` | 通过过程链接表转发对 nl\_pickup\_keep\_syserr 的调用。 | 已注释 | — |
| [0x25948](0x25948.c) | `rtnl_link_ipvlan_mode2str` | 通过过程链接表转发对 rtnl\_link\_ipvlan\_mode2str 的调用。 | 已注释 | — |
| [0x25954](0x25954.c) | `rtnl_ematch_text_set_from` | 通过过程链接表转发对 rtnl\_ematch\_text\_set\_from 的调用。 | 已注释 | — |
| [0x25960](0x25960.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x2596c](0x2596c.c) | `rtnl_link_af_ops_lookup` | 通过过程链接表转发对 rtnl\_link\_af\_ops\_lookup 的调用。 | 已注释 | — |
| [0x2597c](0x2597c.c) | `rtnl_tc_msg_build` | 通过过程链接表转发对 rtnl\_tc\_msg\_build 的调用。 | 已注释 | — |
| [0x25988](0x25988.c) | `rtnl_link_get_ifindex` | 通过过程链接表转发对 rtnl\_link\_get\_ifindex 的调用。 | 已注释 | — |
| [0x25994](0x25994.c) | `rtnl_addr_build_delete_request` | 通过过程链接表转发对 rtnl\_addr\_build\_delete\_request 的调用。 | 已注释 | — |
| [0x259a0](0x259a0.c) | `rtnl_route_set_dst` | 通过过程链接表转发对 rtnl\_route\_set\_dst 的调用。 | 已注释 | — |
| [0x259ac](0x259ac.c) | `rtnl_ematch_offset2txt` | 通过过程链接表转发对 rtnl\_ematch\_offset2txt 的调用。 | 已注释 | — |
| [0x259b8](0x259b8.c) | `rtnl_ematch_data` | 通过过程链接表转发对 rtnl\_ematch\_data 的调用。 | 已注释 | — |
| [0x259bc](0x259bc.c) | `rtnl_ematch_data` | 通过过程链接表转发对 rtnl\_ematch\_data 的调用。 | 已注释 | — |
| [0x259cc](0x259cc.c) | `<EXTERNAL>::nl_object_alloc` | 通过过程链接表转发对 nl\_object\_alloc 的调用。 | 已注释 | — |
| [0x259d8](0x259d8.c) | `rtnl_scope2str` | 通过过程链接表转发对 rtnl\_scope2str 的调用。 | 已注释 | — |
| [0x259f4](0x259f4.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x25a00](0x25a00.c) | `rtnl_route_set_priority` | 通过过程链接表转发对 rtnl\_route\_set\_priority 的调用。 | 已注释 | — |
| [0x25a0c](0x25a0c.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x25a18](0x25a18.c) | `<EXTERNAL>::nlmsg_alloc` | 通过过程链接表转发对 nlmsg\_alloc 的调用。 | 已注释 | — |
| [0x25a24](0x25a24.c) | `flnl_request_set_tos` | 通过过程链接表转发对 flnl\_request\_set\_tos 的调用。 | 已注释 | — |
| [0x25a30](0x25a30.c) | `rtnl_route_set_table` | 通过过程链接表转发对 rtnl\_route\_set\_table 的调用。 | 已注释 | — |
| [0x25a3c](0x25a3c.c) | `<EXTERNAL>::tsearch` | 通过过程链接表转发对 tsearch 的调用。 | 已注释 | — |
| [0x25a48](0x25a48.c) | `rtnl_tc_set_ifindex` | 通过过程链接表转发对 rtnl\_tc\_set\_ifindex 的调用。 | 已注释 | — |
| [0x25a54](0x25a54.c) | `rtnl_route_build_add_request` | 通过过程链接表转发对 rtnl\_route\_build\_add\_request 的调用。 | 已注释 | — |
| [0x25a60](0x25a60.c) | `<EXTERNAL>::nla_reserve` | 通过过程链接表转发对 nla\_reserve 的调用。 | 已注释 | — |
| [0x25a6c](0x25a6c.c) | `rtnl_route_set_metric` | 通过过程链接表转发对 rtnl\_route\_set\_metric 的调用。 | 已注释 | — |
| [0x25a88](0x25a88.c) | `rtnl_route_build_del_request` | 通过过程链接表转发对 rtnl\_route\_build\_del\_request 的调用。 | 已注释 | — |
| [0x25a94](0x25a94.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x25aa0](0x25aa0.c) | `rtnl_route_nh_set_ifindex` | 通过过程链接表转发对 rtnl\_route\_nh\_set\_ifindex 的调用。 | 已注释 | — |
| [0x25aac](0x25aac.c) | `<EXTERNAL>::pthread_rwlock_unlock` | 通过过程链接表转发对 pthread\_rwlock\_unlock 的调用。 | 已注释 | — |
| [0x25ab8](0x25ab8.c) | `rtnl_netem_set_delay_distribution_data` | 通过过程链接表转发对 rtnl\_netem\_set\_delay\_distribution\_data 的调用。 | 已注释 | — |
| [0x25ac4](0x25ac4.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x25ad0](0x25ad0.c) | `rtnl_tc_set_parent` | 通过过程链接表转发对 rtnl\_tc\_set\_parent 的调用。 | 已注释 | — |
| [0x25ae0](0x25ae0.c) | `<EXTERNAL>::nl_ticks2us` | 通过过程链接表转发对 nl\_ticks2us 的调用。 | 已注释 | — |
| [0x25aec](0x25aec.c) | `rtnl_act_build_add_request` | 通过过程链接表转发对 rtnl\_act\_build\_add\_request 的调用。 | 已注释 | — |
| [0x25af8](0x25af8.c) | `<EXTERNAL>::__nl_cache_mngt_require` | 通过过程链接表转发对 \_\_nl\_cache\_mngt\_require 的调用。 | 已注释 | — |
| [0x25b14](0x25b14.c) | `flnl_request_get_scope` | 通过过程链接表转发对 flnl\_request\_get\_scope 的调用。 | 已注释 | — |
| [0x25b20](0x25b20.c) | `rtnl_ematch_set_flags` | 通过过程链接表转发对 rtnl\_ematch\_set\_flags 的调用。 | 已注释 | — |
| [0x25b2c](0x25b2c.c) | `<EXTERNAL>::__flags2str` | 通过过程链接表转发对 \_\_flags2str 的调用。 | 已注释 | — |
| [0x25b48](0x25b48.c) | `rtnl_link_ipgretap_alloc` | 通过过程链接表转发对 rtnl\_link\_ipgretap\_alloc 的调用。 | 已注释 | — |
| [0x25b64](0x25b64.c) | `<EXTERNAL>::nlmsg_data` | 通过过程链接表转发对 nlmsg\_data 的调用。 | 已注释 | — |
| [0x25b70](0x25b70.c) | `<EXTERNAL>::nl_get_psched_hz` | 通过过程链接表转发对 nl\_get\_psched\_hz 的调用。 | 已注释 | — |
| [0x25b7c](0x25b7c.c) | `rtnl_link_set_stat` | 通过过程链接表转发对 rtnl\_link\_set\_stat 的调用。 | 已注释 | — |
| [0x25b88](0x25b88.c) | `<EXTERNAL>::fileno` | 通过过程链接表转发对 fileno 的调用。 | 已注释 | — |
| [0x25b98](0x25b98.c) | `nl_rtgen_request` | 通过过程链接表转发对 nl\_rtgen\_request 的调用。 | 已注释 | — |
| [0x25ba4](0x25ba4.c) | `rtnl_link_flags2str` | 通过过程链接表转发对 rtnl\_link\_flags2str 的调用。 | 已注释 | — |
| [0x25bb0](0x25bb0.c) | `rtnl_link_inet6_addrgenmode2str` | 通过过程链接表转发对 rtnl\_link\_inet6\_addrgenmode2str 的调用。 | 已注释 | — |
| [0x25bbc](0x25bbc.c) | `<EXTERNAL>::asprintf` | 通过过程链接表转发对 asprintf 的调用。 | 已注释 | — |
| [0x25bc8](0x25bc8.c) | `rtnl_tc_data` | 通过过程链接表转发对 rtnl\_tc\_data 的调用。 | 已注释 | — |
| [0x25bd4](0x25bd4.c) | `<EXTERNAL>::nla_memcpy` | 通过过程链接表转发对 nla\_memcpy 的调用。 | 已注释 | — |
| [0x25be0](0x25be0.c) | `<EXTERNAL>::nl_addr_build` | 通过过程链接表转发对 nl\_addr\_build 的调用。 | 已注释 | — |
| [0x25bec](0x25bec.c) | `<EXTERNAL>::nl_addr_clone` | 通过过程链接表转发对 nl\_addr\_clone 的调用。 | 已注释 | — |
| [0x25bf8](0x25bf8.c) | `rtnl_pktloc_alloc` | 通过过程链接表转发对 rtnl\_pktloc\_alloc 的调用。 | 已注释 | — |
| [0x25c04](0x25c04.c) | `rtnl_route_add_nexthop` | 通过过程链接表转发对 rtnl\_route\_add\_nexthop 的调用。 | 已注释 | — |
| [0x25c10](0x25c10.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x25c1c](0x25c1c.c) | `<EXTERNAL>::nla_get_u16` | 通过过程链接表转发对 nla\_get\_u16 的调用。 | 已注释 | — |
| [0x25c38](0x25c38.c) | `rtnl_link_set_type` | 通过过程链接表转发对 rtnl\_link\_set\_type 的调用。 | 已注释 | — |
| [0x25c3c](0x25c3c.c) | `rtnl_link_set_type` | 通过过程链接表转发对 rtnl\_link\_set\_type 的调用。 | 已注释 | — |
| [0x25c48](0x25c48.c) | `rtnl_ematch_text_set_algo` | 通过过程链接表转发对 rtnl\_ematch\_text\_set\_algo 的调用。 | 已注释 | — |
| [0x25c64](0x25c64.c) | `rtnl_link_get_master` | 通过过程链接表转发对 rtnl\_link\_get\_master 的调用。 | 已注释 | — |
| [0x25c70](0x25c70.c) | `rtnl_ematch_text_set_pattern` | 通过过程链接表转发对 rtnl\_ematch\_text\_set\_pattern 的调用。 | 已注释 | — |
| [0x25c7c](0x25c7c.c) | `rtnl_link_ip6_tnl_alloc` | 通过过程链接表转发对 rtnl\_link\_ip6\_tnl\_alloc 的调用。 | 已注释 | — |
| [0x25c88](0x25c88.c) | `rtnl_cls_alloc` | 通过过程链接表转发对 rtnl\_cls\_alloc 的调用。 | 已注释 | — |
| [0x25c94](0x25c94.c) | `<EXTERNAL>::nl_object_get` | 通过过程链接表转发对 nl\_object\_get 的调用。 | 已注释 | — |
| [0x25c98](0x25c98.c) | `<EXTERNAL>::nl_object_get` | 通过过程链接表转发对 nl\_object\_get 的调用。 | 已注释 | — |
| [0x25cb4](0x25cb4.c) | `rtnl_route_table2str` | 通过过程链接表转发对 rtnl\_route\_table2str 的调用。 | 已注释 | — |
| [0x25cc0](0x25cc0.c) | `<EXTERNAL>::nl_addr_set_family` | 通过过程链接表转发对 nl\_addr\_set\_family 的调用。 | 已注释 | — |
| [0x25ccc](0x25ccc.c) | `<EXTERNAL>::nlmsg_valid_hdr` | 通过过程链接表转发对 nlmsg\_valid\_hdr 的调用。 | 已注释 | — |
| [0x25cd8](0x25cd8.c) | `<EXTERNAL>::__type2str` | 通过过程链接表转发对 \_\_type2str 的调用。 | 已注释 | — |
| [0x25ce4](0x25ce4.c) | `rtnl_qdisc_build_add_request` | 通过过程链接表转发对 rtnl\_qdisc\_build\_add\_request 的调用。 | 已注释 | — |
| [0x25cf0](0x25cf0.c) | `rtnl_route_metric2str` | 通过过程链接表转发对 rtnl\_route\_metric2str 的调用。 | 已注释 | — |
| [0x25cfc](0x25cfc.c) | `<EXTERNAL>::nlmsg_tail` | 通过过程链接表转发对 nlmsg\_tail 的调用。 | 已注释 | — |
| [0x25d08](0x25d08.c) | `<EXTERNAL>::nl_cache_refill` | 通过过程链接表转发对 nl\_cache\_refill 的调用。 | 已注释 | — |
| [0x25d14](0x25d14.c) | `rtnl_tc_calc_cell_log` | 通过过程链接表转发对 rtnl\_tc\_calc\_cell\_log 的调用。 | 已注释 | — |
| [0x25d20](0x25d20.c) | `rtnl_link_fill_info` | 通过过程链接表转发对 rtnl\_link\_fill\_info 的调用。 | 已注释 | — |
| [0x25d2c](0x25d2c.c) | `rtnl_tc_build_rate_table` | 通过过程链接表转发对 rtnl\_tc\_build\_rate\_table 的调用。 | 已注释 | — |
| [0x25d38](0x25d38.c) | `rtnl_route_nh_clone` | 通过过程链接表转发对 rtnl\_route\_nh\_clone 的调用。 | 已注释 | — |
| [0x25d44](0x25d44.c) | `<EXTERNAL>::nla_total_size` | 通过过程链接表转发对 nla\_total\_size 的调用。 | 已注释 | — |
| [0x25d50](0x25d50.c) | `rtnl_tc_set_chain` | 通过过程链接表转发对 rtnl\_tc\_set\_chain 的调用。 | 已注释 | — |
| [0x25d5c](0x25d5c.c) | `<EXTERNAL>::tfind` | 通过过程链接表转发对 tfind 的调用。 | 已注释 | — |
| [0x25d68](0x25d68.c) | `flnl_request_get_fwmark` | 通过过程链接表转发对 flnl\_request\_get\_fwmark 的调用。 | 已注释 | — |
| [0x25d74](0x25d74.c) | `nl_police2str` | 通过过程链接表转发对 nl\_police2str 的调用。 | 已注释 | — |
| [0x25d80](0x25d80.c) | `rtnl_tc_set_mpu` | 通过过程链接表转发对 rtnl\_tc\_set\_mpu 的调用。 | 已注释 | — |
| [0x25d8c](0x25d8c.c) | `rtnl_neigh_state2str` | 通过过程链接表转发对 rtnl\_neigh\_state2str 的调用。 | 已注释 | — |
| [0x25d98](0x25d98.c) | `rtnl_meta_value_alloc_id` | 通过过程链接表转发对 rtnl\_meta\_value\_alloc\_id 的调用。 | 已注释 | — |
| [0x25da4](0x25da4.c) | `<EXTERNAL>::nla_parse_nested` | 通过过程链接表转发对 nla\_parse\_nested 的调用。 | 已注释 | — |
| [0x25db0](0x25db0.c) | `nl_rtntype2str` | 通过过程链接表转发对 nl\_rtntype2str 的调用。 | 已注释 | — |
| [0x25dc0](0x25dc0.c) | `<EXTERNAL>::nl_cache_mngt_unregister` | 通过过程链接表转发对 nl\_cache\_mngt\_unregister 的调用。 | 已注释 | — |
| [0x25dd0](0x25dd0.c) | `rtnl_tc_register` | 通过过程链接表转发对 rtnl\_tc\_register 的调用。 | 已注释 | — |
| [0x25ddc](0x25ddc.c) | `rtnl_meta_value_put` | 通过过程链接表转发对 rtnl\_meta\_value\_put 的调用。 | 已注释 | — |
| [0x25de8](0x25de8.c) | `rtnl_tc_read_classid_file` | 通过过程链接表转发对 rtnl\_tc\_read\_classid\_file 的调用。 | 已注释 | — |
| [0x25e04](0x25e04.c) | `<EXTERNAL>::nla_type` | 通过过程链接表转发对 nla\_type 的调用。 | 已注释 | — |
| [0x25e10](0x25e10.c) | `flnl_request_set_fwmark` | 通过过程链接表转发对 flnl\_request\_set\_fwmark 的调用。 | 已注释 | — |
| [0x25e1c](0x25e1c.c) | `rtnl_link_af_alloc` | 通过过程链接表转发对 rtnl\_link\_af\_alloc 的调用。 | 已注释 | — |
| [0x25e28](0x25e28.c) | `rtnl_link_vf_vlan_put` | 通过过程链接表转发对 rtnl\_link\_vf\_vlan\_put 的调用。 | 已注释 | — |
| [0x25e38](0x25e38.c) | `rtnl_link_vf_put` | 通过过程链接表转发对 rtnl\_link\_vf\_put 的调用。 | 已注释 | — |
| [0x25e44](0x25e44.c) | `<EXTERNAL>::nl_addr_cmp_prefix` | 通过过程链接表转发对 nl\_addr\_cmp\_prefix 的调用。 | 已注释 | — |
| [0x25e50](0x25e50.c) | `flnl_result_alloc` | 通过过程链接表转发对 flnl\_result\_alloc 的调用。 | 已注释 | — |
| [0x25e5c](0x25e5c.c) | `rtnl_ematch_tree_clone` | 通过过程链接表转发对 rtnl\_ematch\_tree\_clone 的调用。 | 已注释 | — |
| [0x25e68](0x25e68.c) | `rtnl_route_set_iif` | 通过过程链接表转发对 rtnl\_route\_set\_iif 的调用。 | 已注释 | — |
| [0x25e74](0x25e74.c) | `rtnl_link_veth_alloc` | 通过过程链接表转发对 rtnl\_link\_veth\_alloc 的调用。 | 已注释 | — |
| [0x25e80](0x25e80.c) | `rtnl_tc_str2handle` | 通过过程链接表转发对 rtnl\_tc\_str2handle 的调用。 | 已注释 | — |
| [0x25e8c](0x25e8c.c) | `rtnl_route_nexthop_n` | 通过过程链接表转发对 rtnl\_route\_nexthop\_n 的调用。 | 已注释 | — |
| [0x25e98](0x25e98.c) | `rtnl_qdisc_build_delete_request` | 通过过程链接表转发对 rtnl\_qdisc\_build\_delete\_request 的调用。 | 已注释 | — |
| [0x25ea8](0x25ea8.c) | `<EXTERNAL>::nl_data_free` | 通过过程链接表转发对 nl\_data\_free 的调用。 | 已注释 | — |
| [0x25eb8](0x25eb8.c) | `rtnl_ematch_tree_free` | 通过过程链接表转发对 rtnl\_ematch\_tree\_free 的调用。 | 已注释 | — |
| [0x25ed4](0x25ed4.c) | `rtnl_link_build_add_request` | 通过过程链接表转发对 rtnl\_link\_build\_add\_request 的调用。 | 已注释 | — |
| [0x25ee0](0x25ee0.c) | `<EXTERNAL>::clearerr` | 通过过程链接表转发对 clearerr 的调用。 | 已注释 | — |
| [0x25eec](0x25eec.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x25ef8](0x25ef8.c) | `rtnl_tc_get_overhead` | 通过过程链接表转发对 rtnl\_tc\_get\_overhead 的调用。 | 已注释 | — |
| [0x25f04](0x25f04.c) | `<EXTERNAL>::nlmsg_hdr` | 通过过程链接表转发对 nlmsg\_hdr 的调用。 | 已注释 | — |
| [0x25f10](0x25f10.c) | `rtnl_act_alloc` | 通过过程链接表转发对 rtnl\_act\_alloc 的调用。 | 已注释 | — |
| [0x25f1c](0x25f1c.c) | `<EXTERNAL>::nl_size2str` | 通过过程链接表转发对 nl\_size2str 的调用。 | 已注释 | — |
| [0x25f28](0x25f28.c) | `rtnl_link_ipvti_alloc` | 通过过程链接表转发对 rtnl\_link\_ipvti\_alloc 的调用。 | 已注释 | — |
| [0x25f34](0x25f34.c) | `rtnl_link_can_ctrlmode2str` | 通过过程链接表转发对 rtnl\_link\_can\_ctrlmode2str 的调用。 | 已注释 | — |
| [0x25f40](0x25f40.c) | `rtnl_route_nh_compare` | 通过过程链接表转发对 rtnl\_route\_nh\_compare 的调用。 | 已注释 | — |
| [0x25f4c](0x25f4c.c) | `<EXTERNAL>::nlmsg_free` | 通过过程链接表转发对 nlmsg\_free 的调用。 | 已注释 | — |
| [0x25f58](0x25f58.c) | `rtnl_addr_alloc` | 通过过程链接表转发对 rtnl\_addr\_alloc 的调用。 | 已注释 | — |
| [0x25f64](0x25f64.c) | `rtnl_link_info_ops_lookup` | 通过过程链接表转发对 rtnl\_link\_info\_ops\_lookup 的调用。 | 已注释 | — |
| [0x25f70](0x25f70.c) | `rtnl_link_add` | 通过过程链接表转发对 rtnl\_link\_add 的调用。 | 已注释 | — |
| [0x25f7c](0x25f7c.c) | `rtnl_route_nh_set_flags` | 通过过程链接表转发对 rtnl\_route\_nh\_set\_flags 的调用。 | 已注释 | — |
| [0x25f88](0x25f88.c) | `<EXTERNAL>::nl_send_sync` | 通过过程链接表转发对 nl\_send\_sync 的调用。 | 已注释 | — |
| [0x25f94](0x25f94.c) | `rtnl_ematch_cmp_set` | 通过过程链接表转发对 rtnl\_ematch\_cmp\_set 的调用。 | 已注释 | — |
| [0x25fa0](0x25fa0.c) | `<EXTERNAL>::nla_get_u64` | 通过过程链接表转发对 nla\_get\_u64 的调用。 | 已注释 | — |
| [0x25fac](0x25fac.c) | `<EXTERNAL>::nl_wait_for_ack` | 通过过程链接表转发对 nl\_wait\_for\_ack 的调用。 | 已注释 | — |
| [0x25fb8](0x25fb8.c) | `<EXTERNAL>::nl_cache_foreach_filter` | 通过过程链接表转发对 nl\_cache\_foreach\_filter 的调用。 | 已注释 | — |
| [0x25fc4](0x25fc4.c) | `<EXTERNAL>::inet_ntop` | 通过过程链接表转发对 inet\_ntop 的调用。 | 已注释 | — |
| [0x25fd0](0x25fd0.c) | `rtnl_link_ipip_alloc` | 通过过程链接表转发对 rtnl\_link\_ipip\_alloc 的调用。 | 已注释 | — |
| [0x25fdc](0x25fdc.c) | `<EXTERNAL>::nl_ip_proto2str` | 通过过程链接表转发对 nl\_ip\_proto2str 的调用。 | 已注释 | — |
| [0x25fe8](0x25fe8.c) | `rtnl_ematch_nbyte_set_pattern` | 通过过程链接表转发对 rtnl\_ematch\_nbyte\_set\_pattern 的调用。 | 已注释 | — |
| [0x25ff4](0x25ff4.c) | `<EXTERNAL>::nla_strlcpy` | 通过过程链接表转发对 nla\_strlcpy 的调用。 | 已注释 | — |
| [0x26000](0x26000.c) | `rtnl_link_ipgre_alloc` | 通过过程链接表转发对 rtnl\_link\_ipgre\_alloc 的调用。 | 已注释 | — |
| [0x2600c](0x2600c.c) | `rtnl_tc_handle2str` | 通过过程链接表转发对 rtnl\_tc\_handle2str 的调用。 | 已注释 | — |
| [0x26018](0x26018.c) | `flnl_request_set_addr` | 通过过程链接表转发对 flnl\_request\_set\_addr 的调用。 | 已注释 | — |
| [0x26024](0x26024.c) | `rtnl_link_vlan_flags2str` | 通过过程链接表转发对 rtnl\_link\_vlan\_flags2str 的调用。 | 已注释 | — |
| [0x26030](0x26030.c) | `rtnl_ematch_set_kind` | 通过过程链接表转发对 rtnl\_ematch\_set\_kind 的调用。 | 已注释 | — |
| [0x2603c](0x2603c.c) | `rtnl_link_vf_linkstate2str` | 通过过程链接表转发对 rtnl\_link\_vf\_linkstate2str 的调用。 | 已注释 | — |
| [0x26048](0x26048.c) | `rtnl_ematch_text_set_to` | 通过过程链接表转发对 rtnl\_ematch\_text\_set\_to 的调用。 | 已注释 | — |
| [0x26054](0x26054.c) | `rtnl_link_mode2str` | 通过过程链接表转发对 rtnl\_link\_mode2str 的调用。 | 已注释 | — |
| [0x26060](0x26060.c) | `rtnl_addr_build_add_request` | 通过过程链接表转发对 rtnl\_addr\_build\_add\_request 的调用。 | 已注释 | — |
| [0x2607c](0x2607c.c) | `rtnl_realms2str` | 通过过程链接表转发对 rtnl\_realms2str 的调用。 | 已注释 | — |
| [0x26088](0x26088.c) | `rtnl_link_vf_alloc` | 通过过程链接表转发对 rtnl\_link\_vf\_alloc 的调用。 | 已注释 | — |
| [0x26094](0x26094.c) | `rtnl_rule_put` | 通过过程链接表转发对 rtnl\_rule\_put 的调用。 | 已注释 | — |
| [0x260a0](0x260a0.c) | `rtnl_ematch_nbyte_set_offset` | 通过过程链接表转发对 rtnl\_ematch\_nbyte\_set\_offset 的调用。 | 已注释 | — |
| [0x260ac](0x260ac.c) | `<EXTERNAL>::nl_af2str` | 通过过程链接表转发对 nl\_af2str 的调用。 | 已注释 | — |
| [0x260b8](0x260b8.c) | `rtnl_route_get_nnexthops` | 通过过程链接表转发对 rtnl\_route\_get\_nnexthops 的调用。 | 已注释 | — |
| [0x260c4](0x260c4.c) | `rtnl_neightbl_build_change_request` | 通过过程链接表转发对 rtnl\_neightbl\_build\_change\_request 的调用。 | 已注释 | — |
| [0x260d4](0x260d4.c) | `<EXTERNAL>::__str2type` | 通过过程链接表转发对 \_\_str2type 的调用。 | 已注释 | — |
| [0x260e0](0x260e0.c) | `rtnl_route_guess_scope` | 通过过程链接表转发对 rtnl\_route\_guess\_scope 的调用。 | 已注释 | — |
| [0x260ec](0x260ec.c) | `<EXTERNAL>::nl_addr2str` | 通过过程链接表转发对 nl\_addr2str 的调用。 | 已注释 | — |
| [0x260f8](0x260f8.c) | `rtnl_neigh_alloc` | 通过过程链接表转发对 rtnl\_neigh\_alloc 的调用。 | 已注释 | — |
| [0x26104](0x26104.c) | `<EXTERNAL>::isatty` | 通过过程链接表转发对 isatty 的调用。 | 已注释 | — |
| [0x26110](0x26110.c) | `rtnl_tc_dump_line` | 通过过程链接表转发对 rtnl\_tc\_dump\_line 的调用。 | 已注释 | — |
| [0x26120](0x26120.c) | `<EXTERNAL>::nl_new_line` | 通过过程链接表转发对 nl\_new\_line 的调用。 | 已注释 | — |
| [0x2612c](0x2612c.c) | `rtnl_qdisc_tbf_set_limit` | 通过过程链接表转发对 rtnl\_qdisc\_tbf\_set\_limit 的调用。 | 已注释 | — |
| [0x26138](0x26138.c) | `rtnl_link_bond_alloc` | 通过过程链接表转发对 rtnl\_link\_bond\_alloc 的调用。 | 已注释 | — |
| [0x26144](0x26144.c) | `rtnl_link_set_ifindex` | 通过过程链接表转发对 rtnl\_link\_set\_ifindex 的调用。 | 已注释 | — |
| [0x26150](0x26150.c) | `<EXTERNAL>::nla_get_string` | 通过过程链接表转发对 nla\_get\_string 的调用。 | 已注释 | — |
| [0x2615c](0x2615c.c) | `rtnl_act_put` | 通过过程链接表转发对 rtnl\_act\_put 的调用。 | 已注释 | — |
| [0x26168](0x26168.c) | `<EXTERNAL>::nl_cache_pickup_checkdup` | 通过过程链接表转发对 nl\_cache\_pickup\_checkdup 的调用。 | 已注释 | — |
| [0x26174](0x26174.c) | `<EXTERNAL>::getc` | 通过过程链接表转发对 getc 的调用。 | 已注释 | — |
| [0x26180](0x26180.c) | `rtnl_link_af_data` | 通过过程链接表转发对 rtnl\_link\_af\_data 的调用。 | 已注释 | — |
| [0x2618c](0x2618c.c) | `rtnl_link_get_kernel` | 通过过程链接表转发对 rtnl\_link\_get\_kernel 的调用。 | 已注释 | — |
| [0x26198](0x26198.c) | `<EXTERNAL>::nl_addr_valid` | 通过过程链接表转发对 nl\_addr\_valid 的调用。 | 已注释 | — |
| [0x261a4](0x261a4.c) | `<EXTERNAL>::nl_cache_free` | 通过过程链接表转发对 nl\_cache\_free 的调用。 | 已注释 | — |
| [0x261b0](0x261b0.c) | `rtnl_prio2str` | 通过过程链接表转发对 rtnl\_prio2str 的调用。 | 已注释 | — |
| [0x261bc](0x261bc.c) | `flnl_request_alloc` | 通过过程链接表转发对 flnl\_request\_alloc 的调用。 | 已注释 | — |
| [0x261c8](0x261c8.c) | `rtnl_tc_set_overhead` | 通过过程链接表转发对 rtnl\_tc\_set\_overhead 的调用。 | 已注释 | — |
| [0x261d4](0x261d4.c) | `rtnl_route_get_metric` | 通过过程链接表转发对 rtnl\_route\_get\_metric 的调用。 | 已注释 | — |
| [0x261f0](0x261f0.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x261fc](0x261fc.c) | `rtnl_act_build_delete_request` | 通过过程链接表转发对 rtnl\_act\_build\_delete\_request 的调用。 | 已注释 | — |
| [0x26208](0x26208.c) | `rtnl_link_af_ops_put` | 通过过程链接表转发对 rtnl\_link\_af\_ops\_put 的调用。 | 已注释 | — |
| [0x26218](0x26218.c) | `entry` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x26228](0x26228.c) | `_FINI_2` | 实现 \_FINI\_2：中止执行流程或报告断言失败；调用 nl\_cache\_mngt\_unregister、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，并访问全局量 DAT\_00070814，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26244](0x26244.c) | `_FINI_3` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x26250](0x26250.c) | `_FINI_4` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x2625c](0x2625c.c) | `_FINI_5` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x26268](0x26268.c) | `_FINI_6` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x26274](0x26274.c) | `_FINI_7` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x26284](0x26284.c) | `_FINI_8` | 实现 \_FINI\_8：中止执行流程或报告断言失败；调用 nl\_cache\_mngt\_unregister、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，并访问全局量 DAT\_00070b60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x262a4](0x262a4.c) | `_FINI_9` | 将调用转交给 tdestroy。 | 已注释 | — |
| [0x262bc](0x262bc.c) | `_FINI_10` | 实现 \_FINI\_10：中止执行流程或报告断言失败；调用 nl\_cache\_mngt\_unregister、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，并访问全局量 DAT\_00070c3c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x262dc](0x262dc.c) | `_FINI_11` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x262e8](0x262e8.c) | `_FINI_12` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x262f4](0x262f4.c) | `_FINI_13` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x26300](0x26300.c) | `_FINI_14` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x2630c](0x2630c.c) | `_FINI_15` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x26318](0x26318.c) | `_FINI_16` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x26324](0x26324.c) | `_FINI_17` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x26330](0x26330.c) | `_FINI_18` | 实现 \_FINI\_18：处理相关业务逻辑；操作全局量 LAB\_00025408、DAT\_000712f4。 | 已确认（静态）、重点复核 | — |
| [0x2633c](0x2633c.c) | `_FINI_19` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x26348](0x26348.c) | `_FINI_20` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x26354](0x26354.c) | `_FINI_21` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x26360](0x26360.c) | `_FINI_22` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x2636c](0x2636c.c) | `_FINI_23` | 实现 \_FINI\_23：处理相关业务逻辑；操作全局量 LAB\_00025408、DAT\_000714c4。 | 已确认（静态）、重点复核 | — |
| [0x26378](0x26378.c) | `_FINI_24` | 实现 \_FINI\_24：处理相关业务逻辑；操作全局量 LAB\_00025408、DAT\_00071548。 | 已确认（静态）、重点复核 | — |
| [0x26384](0x26384.c) | `_FINI_25` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x26390](0x26390.c) | `_FINI_26` | 实现 \_FINI\_26：处理相关业务逻辑；调用 rtnl\_link\_unregister\_info，操作全局量 DAT\_000716e0、DAT\_00071714。 | 已确认（静态）、重点复核 | — |
| [0x263ac](0x263ac.c) | `_FINI_27` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x263b8](0x263b8.c) | `_FINI_28` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x263c4](0x263c4.c) | `_FINI_29` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x263d0](0x263d0.c) | `_FINI_30` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x263dc](0x263dc.c) | `_FINI_31` | 实现 \_FINI\_31：处理相关业务逻辑；调用 rtnl\_link\_unregister\_info，操作全局量 DAT\_00071960。 | 已确认（静态）、重点复核 | — |
| [0x263f8](0x263f8.c) | `_FINI_32` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x26404](0x26404.c) | `_FINI_33` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x26410](0x26410.c) | `_FINI_34` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x2641c](0x2641c.c) | `_FINI_35` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x26428](0x26428.c) | `_FINI_36` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x26434](0x26434.c) | `_FINI_37` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x26440](0x26440.c) | `_FINI_38` | 将调用转交给 rtnl\_link\_unregister\_info。 | 已注释 | — |
| [0x2644c](0x2644c.c) | `_FINI_39` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x2645c](0x2645c.c) | `_FINI_40` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x2646c](0x2646c.c) | `_FINI_41` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x26478](0x26478.c) | `_FINI_42` | 实现 \_FINI\_42：中止执行流程或报告断言失败；调用 nl\_cache\_mngt\_unregister、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，并访问全局量 DAT\_0007215c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26498](0x26498.c) | `_FINI_43` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x264a4](0x264a4.c) | `_FINI_44` | 实现 \_FINI\_44：处理相关业务逻辑；调用 rtnl\_tc\_unregister，操作全局量 DAT\_00072260、DAT\_00072294。 | 已确认（静态）、重点复核 | — |
| [0x264c0](0x264c0.c) | `_FINI_45` | 实现 \_FINI\_45：处理相关业务逻辑；调用 rtnl\_tc\_unregister，操作全局量 DAT\_000722ec。 | 已确认（静态）、重点复核 | — |
| [0x264dc](0x264dc.c) | `_FINI_46` | 实现 \_FINI\_46：处理相关业务逻辑；调用 rtnl\_tc\_unregister，操作全局量 DAT\_00072354。 | 已确认（静态）、重点复核 | — |
| [0x264f8](0x264f8.c) | `_FINI_47` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x26504](0x26504.c) | `_FINI_48` | 实现 \_FINI\_48：处理相关业务逻辑；调用 rtnl\_tc\_unregister，操作全局量 DAT\_00072444、DAT\_00072478。 | 已确认（静态）、重点复核 | — |
| [0x26520](0x26520.c) | `_FINI_49` | 实现 \_FINI\_49：处理相关业务逻辑；调用 rtnl\_tc\_unregister，操作全局量 DAT\_000724e4、DAT\_00072518。 | 已确认（静态）、重点复核 | — |
| [0x2653c](0x2653c.c) | `_FINI_50` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x26548](0x26548.c) | `_FINI_51` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x26554](0x26554.c) | `_FINI_52` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x26560](0x26560.c) | `_FINI_53` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x2656c](0x2656c.c) | `_FINI_54` | 实现 \_FINI\_54：处理相关业务逻辑；调用 rtnl\_tc\_unregister，操作全局量 DAT\_000726a4。 | 已确认（静态）、重点复核 | — |
| [0x26588](0x26588.c) | `_FINI_55` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x26594](0x26594.c) | `_FINI_56` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x265a0](0x265a0.c) | `_FINI_57` | 将调用转交给 rtnl\_tc\_unregister。 | 已注释 | — |
| [0x265ac](0x265ac.c) | `_FINI_58` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x265b8](0x265b8.c) | `_FINI_59` | 将调用转交给 \_\_trans\_list\_clear。 | 已注释 | — |
| [0x265c4](0x265c4.c) | `_FINI_60` | 将调用转交给 \_\_trans\_list\_clear。 | 已注释 | — |
| [0x265d4](0x265d4.c) | `_FINI_61` | 将调用转交给 nl\_cache\_mngt\_unregister。 | 已注释 | — |
| [0x265e4](0x265e4.c) | `_INIT_1` | 实现 \_INIT\_1：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_000251ac、DAT\_0007071c。 | 已确认（静态）、重点复核 | — |
| [0x265f4](0x265f4.c) | `_INIT_2` | 实现 \_INIT\_2：初始化、分配或创建对象并建立所需关联；调用 rtnl\_tc\_type\_register、nl\_cache\_mngt\_register，操作全局量 DAT\_00070800、DAT\_00070814。 | 已确认（静态）、重点复核 | — |
| [0x26610](0x26610.c) | `_INIT_3` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x2661c](0x2661c.c) | `_INIT_4` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26628](0x26628.c) | `_INIT_5` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26634](0x26634.c) | `_INIT_6` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26640](0x26640.c) | `_INIT_7` | 实现 \_INIT\_7：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_000251ac、PTR\_s\_route\_addr\_00070a9c。 | 已确认（静态）、重点复核 | — |
| [0x26650](0x26650.c) | `_INIT_8` | 实现 \_INIT\_8：初始化、分配或创建对象并建立所需关联；调用 rtnl\_tc\_type\_register、nl\_cache\_mngt\_register，操作全局量 DAT\_00070bec、DAT\_00070b60。 | 已确认（静态）、重点复核 | — |
| [0x26670](0x26670.c) | `_INIT_9` | 实现 \_INIT\_9：初始化、分配或创建对象并建立所需关联；调用 rtnl\_tc\_read\_classid\_file、\_\_errno\_location、nl\_geterror、fprintf，使用字符串 "DBG&lt;1&gt;%20s:%-4u %s: Failed to read classid fi…"，并访问全局量 DAT\_00072bbc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x266f4](0x266f4.c) | `_INIT_10` | 实现 \_INIT\_10：初始化、分配或创建对象并建立所需关联；调用 rtnl\_tc\_type\_register、nl\_cache\_mngt\_register，操作全局量 DAT\_00070cc8、DAT\_00070c3c。 | 已确认（静态）、重点复核 | — |
| [0x26714](0x26714.c) | `_INIT_11` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26720](0x26720.c) | `_INIT_12` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x2672c](0x2672c.c) | `_INIT_13` | 实现 \_INIT\_13：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_00025148，使用常量 0x70d98。 | 已确认（静态）、重点复核 | — |
| [0x26738](0x26738.c) | `_INIT_14` | 实现 \_INIT\_14：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_00025148，使用常量 0x70dc0。 | 已确认（静态）、重点复核 | — |
| [0x26744](0x26744.c) | `_INIT_15` | 实现 \_INIT\_15：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_00025148，使用常量 0x70e00。 | 已确认（静态）、重点复核 | — |
| [0x26750](0x26750.c) | `_INIT_16` | 实现 \_INIT\_16：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_00025148，使用常量 0x70e28。 | 已确认（静态）、重点复核 | — |
| [0x2675c](0x2675c.c) | `_INIT_17` | 实现 \_INIT\_17：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_00025148，使用常量 0x70e50。 | 已确认（静态）、重点复核 | — |
| [0x26768](0x26768.c) | `_INIT_18` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26774](0x26774.c) | `_INIT_19` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26780](0x26780.c) | `_INIT_20` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x2678c](0x2678c.c) | `_INIT_21` | 实现 \_INIT\_21：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_000251ac、DAT\_00071114。 | 已确认（静态）、重点复核 | — |
| [0x26798](0x26798.c) | `_INIT_22` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x267a4](0x267a4.c) | `_INIT_23` | 实现 \_INIT\_23：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_00026070、DAT\_000712f4。 | 已确认（静态）、重点复核 | — |
| [0x267b0](0x267b0.c) | `_INIT_24` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x267bc](0x267bc.c) | `_INIT_25` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x267c8](0x267c8.c) | `_INIT_26` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x267d4](0x267d4.c) | `_INIT_27` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x267e0](0x267e0.c) | `_INIT_28` | 实现 \_INIT\_28：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_00026070、DAT\_000714c4。 | 已确认（静态）、重点复核 | — |
| [0x267ec](0x267ec.c) | `_INIT_29` | 实现 \_INIT\_29：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_00026070、DAT\_00071548。 | 已确认（静态）、重点复核 | — |
| [0x267f8](0x267f8.c) | `_INIT_30` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x26804](0x26804.c) | `_INIT_31` | 实现 \_INIT\_31：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_register\_info，操作全局量 DAT\_000716e0、DAT\_00071714。 | 已确认（静态）、重点复核 | — |
| [0x26820](0x26820.c) | `_INIT_32` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x2682c](0x2682c.c) | `_INIT_33` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x26838](0x26838.c) | `_INIT_34` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x26844](0x26844.c) | `_INIT_35` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x26850](0x26850.c) | `_INIT_36` | 实现 \_INIT\_36：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_register\_info，操作全局量 DAT\_00071960。 | 已确认（静态）、重点复核 | — |
| [0x2686c](0x2686c.c) | `_INIT_37` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x26878](0x26878.c) | `_INIT_38` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x26884](0x26884.c) | `_INIT_39` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x26890](0x26890.c) | `_INIT_40` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x2689c](0x2689c.c) | `_INIT_41` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x268a8](0x268a8.c) | `_INIT_42` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x268b4](0x268b4.c) | `_INIT_43` | 将调用转交给 rtnl\_link\_register\_info。 | 已注释 | — |
| [0x268c0](0x268c0.c) | `_INIT_44` | 实现 \_INIT\_44：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_000251ac、DAT\_00071de0。 | 已确认（静态）、重点复核 | — |
| [0x268d0](0x268d0.c) | `_INIT_45` | 实现 \_INIT\_45：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_000251ac，使用常量 0x71ee0。 | 已确认（静态）、重点复核 | — |
| [0x268e0](0x268e0.c) | `_INIT_46` | 实现 \_INIT\_46：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_000251ac，使用常量 0x72034。 | 已确认（静态）、重点复核 | — |
| [0x268ec](0x268ec.c) | `_INIT_47` | 实现 \_INIT\_47：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_00073494、DAT\_00073c94，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26908](0x26908.c) | `_INIT_48` | 实现 \_INIT\_48：初始化、分配或创建对象并建立所需关联；调用 rtnl\_tc\_type\_register、nl\_cache\_mngt\_register，操作全局量 DAT\_000721e8、DAT\_0007215c。 | 已确认（静态）、重点复核 | — |
| [0x26928](0x26928.c) | `_INIT_49` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26934](0x26934.c) | `_INIT_50` | 实现 \_INIT\_50：初始化、分配或创建对象并建立所需关联；调用 rtnl\_tc\_register，操作全局量 DAT\_00072260、DAT\_00072294。 | 已确认（静态）、重点复核 | — |
| [0x26950](0x26950.c) | `_INIT_51` | 实现 \_INIT\_51：初始化、分配或创建对象并建立所需关联；调用 rtnl\_tc\_register，操作全局量 DAT\_000722ec。 | 已确认（静态）、重点复核 | — |
| [0x2696c](0x2696c.c) | `_INIT_52` | 实现 \_INIT\_52：初始化、分配或创建对象并建立所需关联；调用 rtnl\_tc\_register，操作全局量 DAT\_00072354。 | 已确认（静态）、重点复核 | — |
| [0x26988](0x26988.c) | `_INIT_53` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26994](0x26994.c) | `_INIT_54` | 实现 \_INIT\_54：初始化、分配或创建对象并建立所需关联；调用 rtnl\_tc\_register，操作全局量 DAT\_00072444、DAT\_00072478。 | 已确认（静态）、重点复核 | — |
| [0x269b0](0x269b0.c) | `_INIT_55` | 实现 \_INIT\_55：初始化、分配或创建对象并建立所需关联；调用 rtnl\_tc\_register，操作全局量 DAT\_000724e4、DAT\_00072518。 | 已确认（静态）、重点复核 | — |
| [0x269cc](0x269cc.c) | `_INIT_56` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x269d8](0x269d8.c) | `_INIT_57` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x269e4](0x269e4.c) | `_INIT_58` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x269f0](0x269f0.c) | `_INIT_59` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x269fc](0x269fc.c) | `_INIT_60` | 实现 \_INIT\_60：初始化、分配或创建对象并建立所需关联；调用 rtnl\_tc\_register，操作全局量 DAT\_000726a4。 | 已确认（静态）、重点复核 | — |
| [0x26a18](0x26a18.c) | `_INIT_61` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26a24](0x26a24.c) | `_INIT_62` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26a30](0x26a30.c) | `_INIT_63` | 将调用转交给 rtnl\_tc\_register。 | 已注释 | — |
| [0x26a3c](0x26a3c.c) | `_INIT_64` | 实现 \_INIT\_64：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_000251ac、DAT\_00072820。 | 已确认（静态）、重点复核 | — |
| [0x26a48](0x26a48.c) | `_INIT_65` | 实现 \_INIT\_65：初始化、分配或创建对象并建立所需关联；调用 \_\_trans\_list\_add，使用字符串 "unspec"，并访问全局量 DAT\_00072998。 | 已确认（静态）、重点复核 | — |
| [0x26aa8](0x26aa8.c) | `_INIT_66` | 实现 \_INIT\_66：初始化、分配或创建对象并建立所需关联；调用 \_\_trans\_list\_add，使用字符串 "unspec"，并访问全局量 DAT\_000729a0。 | 已确认（静态）、重点复核 | — |
| [0x26b08](0x26b08.c) | `_INIT_67` | 实现 \_INIT\_67：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_000251ac、DAT\_00072a90。 | 已确认（静态）、重点复核 | — |
| [0x26b18](0x26b18.c) | `FUN_00026b18` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x26b3c](0x26b3c.c) | `FUN_00026b3c` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x26b68](0x26b68.c) | `FUN_00026b68` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x26b9c](0x26b9c.c) | `_FINI_0` | ELF 退出清理，0x72bb4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x24e90 调用 \_\_cxa\_finalize，再调用 0x26b3c 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x26bdc](0x26bdc.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x26be8](0x26be8.c) | `FUN_00026be8` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_route\_table2str、nl\_dump\_line、nl\_rtntype2str、rtnl\_scope2str、nl\_strerror\_l，使用字符串 "table %s prefixlen %u next-hop-selector %u "，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26c9c](0x26c9c.c) | `flnl_result_alloc` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x26ca8](0x26ca8.c) | `flnl_result_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x26cac](0x26cac.c) | `FUN_00026cac` | 内部函数：作为内部辅助例程执行数据处理；调用 flnl\_result\_alloc、flnl\_request\_alloc、nlmsg\_data、nl\_addr\_build、flnl\_request\_set\_addr，操作全局量 LAB\_00026d4c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26d60](0x26d60.c) | `flnl_result_alloc_cache` | 将调用转交给 nl\_cache\_alloc。 | 已注释 | — |
| [0x26d70](0x26d70.c) | `flnl_lookup_build_request` | 实现 flnl\_lookup\_build\_request：查询、读取或获取所需数据；调用 flnl\_request\_get\_fwmark、flnl\_request\_get\_tos、flnl\_request\_get\_scope、flnl\_request\_get\_table、flnl\_request\_get\_addr，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26e24](0x26e24.c) | `flnl_lookup` | 实现 flnl\_lookup：查询、读取或获取所需数据；调用 flnl\_lookup\_build\_request、nl\_send\_auto\_complete、nlmsg\_free、nl\_cache\_pickup\_checkdup，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26e60](0x26e60.c) | `flnl_result_get_table_id` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x26e68](0x26e68.c) | `flnl_result_get_prefixlen` | 读取并返回 param\_1 偏移 0x2d 处的字段。 | 已注释 | — |
| [0x26e70](0x26e70.c) | `flnl_result_get_nexthop_sel` | 读取并返回 param\_1 偏移 0x2e 处的字段。 | 已注释 | — |
| [0x26e78](0x26e78.c) | `flnl_result_get_type` | 读取并返回 param\_1 偏移 0x2f 处的字段。 | 已注释 | — |
| [0x26e80](0x26e80.c) | `flnl_result_get_scope` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x26e88](0x26e88.c) | `flnl_result_get_error` | 读取并返回 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0x26e8c](0x26e8c.c) | `FUN_00026e8c` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_addr\_cmp，操作全局量 LAB\_00026ebc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27024](0x27024.c) | `flnl_request_alloc` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x27030](0x27030.c) | `flnl_request_set_fwmark` | 实现 flnl\_request\_set\_fwmark：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27044](0x27044.c) | `flnl_request_get_fwmark` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x27060](0x27060.c) | `flnl_request_set_tos` | 实现 flnl\_request\_set\_tos：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27074](0x27074.c) | `flnl_request_get_tos` | 实现 flnl\_request\_get\_tos：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2708c](0x2708c.c) | `flnl_request_set_scope` | 实现 flnl\_request\_set\_scope：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x270a0](0x270a0.c) | `flnl_request_get_scope` | 实现 flnl\_request\_get\_scope：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x270b8](0x270b8.c) | `flnl_request_set_table` | 实现 flnl\_request\_set\_table：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x270cc](0x270cc.c) | `flnl_request_get_table` | 实现 flnl\_request\_get\_table：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x270e4](0x270e4.c) | `flnl_request_set_addr` | 实现 flnl\_request\_set\_addr：设置、写入或发送数据；调用 nl\_addr\_put、nl\_addr\_get，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27118](0x27118.c) | `flnl_request_get_addr` | 实现 flnl\_request\_get\_addr：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27130](0x27130.c) | `FUN_00027130` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_send\_simple。 | 已确认（静态）、重点复核 | — |
| [0x27150](0x27150.c) | `rtnl_act_next` | 实现 rtnl\_act\_next：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27158](0x27158.c) | `rtnl_act_append` | 实现 rtnl\_act\_append：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff8。 | 已确认（静态）、重点复核 | — |
| [0x27194](0x27194.c) | `rtnl_act_remove` | 实现 rtnl\_act\_remove：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff4。 | 已确认（静态）、重点复核 | — |
| [0x271c8](0x271c8.c) | `rtnl_act_fill` | 实现 rtnl\_act\_fill：处理相关业务逻辑；调用 nla\_nest\_start、strlen、nla\_put、rtnl\_tc\_get\_ops、rtnl\_tc\_data，操作全局量 LAB\_000271f2、LAB\_00027286，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x272b4](0x272b4.c) | `FUN_000272b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_alloc\_simple、nlmsg\_append、rtnl\_act\_fill、nlmsg\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2730c](0x2730c.c) | `rtnl_act_alloc` | 实现 rtnl\_act\_alloc：初始化、分配或创建对象并建立所需关联；调用 nl\_object\_alloc，操作全局量 DAT\_000707c8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27324](0x27324.c) | `rtnl_act_get` | 将调用转交给 nl\_object\_get，不传入参数。 | 已注释 | — |
| [0x27328](0x27328.c) | `rtnl_act_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x2732c](0x2732c.c) | `rtnl_act_build_add_request` | 实现 rtnl\_act\_build\_add\_request：设置、写入或发送数据；调用 FUN\_000272b4。 | 已确认（静态）、重点复核 | — |
| [0x27340](0x27340.c) | `rtnl_act_add` | 实现 rtnl\_act\_add：设置、写入或发送数据；调用 rtnl\_act\_build\_add\_request、nl\_send\_sync，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27364](0x27364.c) | `rtnl_act_build_change_request` | 实现 rtnl\_act\_build\_change\_request：处理相关业务逻辑；调用 FUN\_000272b4。 | 已确认（静态）、重点复核 | — |
| [0x27378](0x27378.c) | `rtnl_act_change` | 实现 rtnl\_act\_change：处理相关业务逻辑；调用 rtnl\_act\_build\_change\_request、nl\_send\_sync，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2739c](0x2739c.c) | `rtnl_act_build_delete_request` | 实现 rtnl\_act\_build\_delete\_request：清理、释放相关资源或注销对象；调用 FUN\_000272b4。 | 已确认（静态）、重点复核 | — |
| [0x273b0](0x273b0.c) | `rtnl_act_delete` | 实现 rtnl\_act\_delete：清理、释放相关资源或注销对象；调用 rtnl\_act\_build\_delete\_request、nl\_send\_sync，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x273d4](0x273d4.c) | `rtnl_act_put_all` | 实现 rtnl\_act\_put\_all：设置、写入或发送数据；调用 rtnl\_act\_put，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x273f0](0x273f0.c) | `rtnl_act_parse` | 实现 rtnl\_act\_parse：解析输入并执行相应处理流程；调用 nla\_data、nla\_len、nla\_parse、rtnl\_act\_alloc、rtnl\_act\_put，操作全局量 LAB\_000274e0、LAB\_000274cc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x274f4](0x274f4.c) | `FUN_000274f4` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_act\_alloc、nlmsg\_parse、nlmsg\_data、rtnl\_act\_parse、\_\_nl\_cache\_mngt\_require，使用字符串 "route/link"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x27668](0x27668.c) | `rtnl_gact_set_action` | 实现 rtnl\_gact\_set\_action：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27698](0x27698.c) | `rtnl_gact_get_action` | 实现 rtnl\_gact\_get\_action：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x276dc](0x276dc.c) | `FUN_000276dc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004b928、nla\_memcpy，操作全局量 DAT\_000708f4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x277fc](0x277fc.c) | `rtnl_mirred_set_action` | 实现 rtnl\_mirred\_set\_action：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27828](0x27828.c) | `rtnl_mirred_get_action` | 实现 rtnl\_mirred\_get\_action：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2783c](0x2783c.c) | `rtnl_mirred_set_ifindex` | 实现 rtnl\_mirred\_set\_ifindex：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27854](0x27854.c) | `rtnl_mirred_get_ifindex` | 实现 rtnl\_mirred\_get\_ifindex：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27860](0x27860.c) | `rtnl_mirred_set_policy` | 实现 rtnl\_mirred\_set\_policy：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27890](0x27890.c) | `rtnl_mirred_get_policy` | 实现 rtnl\_mirred\_get\_policy：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x278e8](0x278e8.c) | `FUN_000278e8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004b928、nla\_get\_u32、nla\_get\_u16，操作全局量 DAT\_00070940，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27abc](0x27abc.c) | `rtnl_skbedit_set_action` | 实现 rtnl\_skbedit\_set\_action：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27ae0](0x27ae0.c) | `rtnl_skbedit_get_action` | 实现 rtnl\_skbedit\_get\_action：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27af4](0x27af4.c) | `rtnl_skbedit_set_queue_mapping` | 实现 rtnl\_skbedit\_set\_queue\_mapping：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27b14](0x27b14.c) | `rtnl_skbedit_get_queue_mapping` | 实现 rtnl\_skbedit\_get\_queue\_mapping：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27b38](0x27b38.c) | `rtnl_skbedit_set_mark` | 实现 rtnl\_skbedit\_set\_mark：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27b58](0x27b58.c) | `rtnl_skbedit_get_mark` | 实现 rtnl\_skbedit\_get\_mark：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27b7c](0x27b7c.c) | `rtnl_skbedit_set_priority` | 实现 rtnl\_skbedit\_set\_priority：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27b9c](0x27b9c.c) | `rtnl_skbedit_get_priority` | 实现 rtnl\_skbedit\_get\_priority：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27e94](0x27e94.c) | `rtnl_vlan_set_mode` | 实现 rtnl\_vlan\_set\_mode：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27ec0](0x27ec0.c) | `rtnl_vlan_get_mode` | 实现 rtnl\_vlan\_get\_mode：查询、读取或获取所需数据；调用 FUN\_0004bf70，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27ee4](0x27ee4.c) | `rtnl_vlan_set_action` | 实现 rtnl\_vlan\_set\_action：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27f04](0x27f04.c) | `rtnl_vlan_get_action` | 实现 rtnl\_vlan\_get\_action：查询、读取或获取所需数据；调用 FUN\_0004bf70，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27f28](0x27f28.c) | `rtnl_vlan_set_protocol` | 实现 rtnl\_vlan\_set\_protocol：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27f48](0x27f48.c) | `rtnl_vlan_get_protocol` | 实现 rtnl\_vlan\_get\_protocol：查询、读取或获取所需数据；调用 FUN\_0004bf70，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27f6c](0x27f6c.c) | `rtnl_vlan_set_vlan_id` | 实现 rtnl\_vlan\_set\_vlan\_id：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27f98](0x27f98.c) | `rtnl_vlan_get_vlan_id` | 实现 rtnl\_vlan\_get\_vlan\_id：查询、读取或获取所需数据；调用 FUN\_0004bf70，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27fbc](0x27fbc.c) | `rtnl_vlan_set_vlan_prio` | 实现 rtnl\_vlan\_set\_vlan\_prio：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27fe8](0x27fe8.c) | `rtnl_vlan_get_vlan_prio` | 实现 rtnl\_vlan\_get\_vlan\_prio：查询、读取或获取所需数据；调用 FUN\_0004bf70，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28040](0x28040.c) | `FUN_00028040` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x28058](0x28058.c) | `FUN_00028058` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、nl\_addr\_cmp\_prefix、nl\_addr\_cmp、memcmp，操作全局量 LAB\_0002808c、LAB\_0002813e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2840c](0x2840c.c) | `FUN_0002840c` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_object\_get、nl\_addr\_clone，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2868c](0x2868c.c) | `rtnl_addr_alloc` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x28698](0x28698.c) | `rtnl_addr_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x2869c](0x2869c.c) | `rtnl_addr_alloc_cache` | 实现 rtnl\_addr\_alloc\_cache：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_000261e4、PTR\_s\_route\_addr\_00070a9c。 | 已确认（静态）、重点复核 | — |
| [0x286b0](0x286b0.c) | `rtnl_addr_get` | 实现 rtnl\_addr\_get：查询、读取或获取所需数据；调用 nl\_addr\_cmp、nl\_object\_get，操作全局量 PTR\_s\_route\_addr\_00070a9c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x28718](0x28718.c) | `rtnl_addr_build_add_request` | 实现 rtnl\_addr\_build\_add\_request：设置、写入或发送数据；调用 nl\_addr\_get\_binary\_addr、nlmsg\_alloc\_simple、nlmsg\_append、nl\_addr\_get\_len、nla\_put，操作全局量 LAB\_000285c2、LAB\_00028522，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28744](0x28744.c) | `rtnl_addr_add` | 实现 rtnl\_addr\_add：设置、写入或发送数据；调用 rtnl\_addr\_build\_add\_request、nl\_send\_auto\_complete、nlmsg\_free、nl\_wait\_for\_ack，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2878c](0x2878c.c) | `rtnl_addr_build_delete_request` | 实现 rtnl\_addr\_build\_delete\_request：清理、释放相关资源或注销对象；调用 nl\_addr\_get\_binary\_addr、nlmsg\_alloc\_simple、nlmsg\_append、nl\_addr\_get\_len、nla\_put，操作全局量 LAB\_000285c2、LAB\_00028522，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x287b4](0x287b4.c) | `rtnl_addr_delete` | 实现 rtnl\_addr\_delete：清理、释放相关资源或注销对象；调用 rtnl\_addr\_build\_delete\_request、nl\_send\_auto\_complete、nlmsg\_free、nl\_wait\_for\_ack，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x287fc](0x287fc.c) | `rtnl_addr_set_label` | 实现 rtnl\_addr\_set\_label：设置、写入或发送数据；调用 strlen、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28830](0x28830.c) | `rtnl_addr_get_label` | 实现 rtnl\_addr\_get\_label：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28844](0x28844.c) | `rtnl_addr_set_ifindex` | 实现 rtnl\_addr\_set\_ifindex：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28854](0x28854.c) | `rtnl_addr_get_ifindex` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x28858](0x28858.c) | `rtnl_addr_set_link` | 实现 rtnl\_addr\_set\_link：设置、写入或发送数据；调用 rtnl\_link\_put、nl\_object\_get，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28880](0x28880.c) | `FUN_00028880` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_addr\_alloc、nlmsg\_parse、nlmsg\_data、nla\_get\_u32、nla\_strlcpy，使用字符串 "route/link"，并访问全局量 DAT\_00070a10，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28abc](0x28abc.c) | `rtnl_addr_get_link` | 实现 rtnl\_addr\_get\_link：查询、读取或获取所需数据；调用 nl\_object\_get，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28acc](0x28acc.c) | `rtnl_addr_set_family` | 实现 rtnl\_addr\_set\_family：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28ae0](0x28ae0.c) | `rtnl_addr_get_family` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x28ae8](0x28ae8.c) | `rtnl_addr_set_prefixlen` | 实现 rtnl\_addr\_set\_prefixlen：设置、写入或发送数据；调用 nl\_addr\_set\_prefixlen，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28b20](0x28b20.c) | `rtnl_addr_get_prefixlen` | 读取并返回 param\_1 偏移 0x29 处的字段。 | 已注释 | — |
| [0x28b28](0x28b28.c) | `rtnl_addr_set_scope` | 实现 rtnl\_addr\_set\_scope：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28b3c](0x28b3c.c) | `rtnl_addr_get_scope` | 读取并返回 param\_1 偏移 0x2a 处的字段。 | 已注释 | — |
| [0x28b44](0x28b44.c) | `rtnl_addr_set_flags` | 实现 rtnl\_addr\_set\_flags：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28b64](0x28b64.c) | `rtnl_addr_unset_flags` | 实现 rtnl\_addr\_unset\_flags：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28b84](0x28b84.c) | `rtnl_addr_get_flags` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x28b88](0x28b88.c) | `rtnl_addr_set_local` | 实现 rtnl\_addr\_set\_local：设置、写入或发送数据；调用 nl\_addr\_put、rtnl\_addr\_set\_prefixlen、nl\_addr\_get\_prefixlen、nl\_addr\_get，操作全局量 LAB\_00028bf6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28c48](0x28c48.c) | `rtnl_addr_get_local` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x28c4c](0x28c4c.c) | `rtnl_addr_set_peer` | 实现 rtnl\_addr\_set\_peer：设置、写入或发送数据；调用 nl\_addr\_put、nl\_addr\_get、nl\_addr\_get\_prefixlen、rtnl\_addr\_set\_prefixlen，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28ccc](0x28ccc.c) | `rtnl_addr_get_peer` | 读取并返回 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0x28cd0](0x28cd0.c) | `rtnl_addr_set_broadcast` | 实现 rtnl\_addr\_set\_broadcast：设置、写入或发送数据；调用 nl\_addr\_put、nl\_addr\_get，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28d48](0x28d48.c) | `rtnl_addr_get_broadcast` | 读取并返回 param\_1 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x28d4c](0x28d4c.c) | `rtnl_addr_set_multicast` | 实现 rtnl\_addr\_set\_multicast：设置、写入或发送数据；调用 nl\_addr\_put、nl\_addr\_get，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28dc4](0x28dc4.c) | `rtnl_addr_get_multicast` | 读取并返回 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x28dc8](0x28dc8.c) | `rtnl_addr_set_anycast` | 实现 rtnl\_addr\_set\_anycast：设置、写入或发送数据；调用 nl\_addr\_put、nl\_addr\_get，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28e40](0x28e40.c) | `rtnl_addr_get_anycast` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x28e44](0x28e44.c) | `rtnl_addr_get_valid_lifetime` | 实现 rtnl\_addr\_get\_valid\_lifetime：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28e5c](0x28e5c.c) | `rtnl_addr_set_valid_lifetime` | 实现 rtnl\_addr\_set\_valid\_lifetime：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28e6c](0x28e6c.c) | `rtnl_addr_get_preferred_lifetime` | 实现 rtnl\_addr\_get\_preferred\_lifetime：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28e84](0x28e84.c) | `rtnl_addr_set_preferred_lifetime` | 实现 rtnl\_addr\_set\_preferred\_lifetime：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28e94](0x28e94.c) | `rtnl_addr_get_create_time` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x28e98](0x28e98.c) | `rtnl_addr_get_last_update_time` | 读取并返回 param\_1 偏移 0x54 处的字段。 | 已注释 | — |
| [0x28e9c](0x28e9c.c) | `rtnl_addr_flags2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x28eb8](0x28eb8.c) | `FUN_00028eb8` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_cache\_mngt\_require\_safe、nl\_dump\_line、nl\_addr2str、nl\_dump、nl\_af2str，使用字符串 "route/link"，并访问全局量 DAT\_00050c60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29044](0x29044.c) | `FUN_00029044` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00028eb8、nl\_dump\_line、nl\_dump、nl\_addr2str、nl\_msec2str，使用字符串 "label %s"，并访问全局量 DAT\_00053aa4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x291f4](0x291f4.c) | `rtnl_addr_str2flags` | 实现 rtnl\_addr\_str2flags：处理相关业务逻辑；操作全局量 LAB\_0002519c、DAT\_0006e2a0。 | 已确认（静态）、重点复核 | — |
| [0x29236](0x29236.c) | `FUN_00029236` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_tc\_handle2str、nl\_dump，使用字符串 "child-qdisc %s"。 | 已确认（静态）、重点复核 | — |
| [0x29258](0x29258.c) | `rtnl_class_alloc` | 实现 rtnl\_class\_alloc：初始化、分配或创建对象并建立所需关联；调用 nl\_object\_alloc，操作全局量 DAT\_00070b28，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29270](0x29270.c) | `rtnl_class_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x29274](0x29274.c) | `FUN_00029274` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_class\_alloc、rtnl\_tc\_msg\_parse、rtnl\_class\_put，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x292a8](0x292a8.c) | `rtnl_class_build_add_request` | 实现 rtnl\_class\_build\_add\_request：中止执行流程或报告断言失败；调用 fprintf、TC\_H\_MAJ、\_\_assert\_fail、rtnl\_tc\_msg\_build，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29338](0x29338.c) | `rtnl_class_add` | 实现 rtnl\_class\_add：设置、写入或发送数据；调用 rtnl\_class\_build\_add\_request、nl\_send\_sync，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2935c](0x2935c.c) | `rtnl_class_build_delete_request` | 实现 rtnl\_class\_build\_delete\_request：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、nlmsg\_alloc\_simple、nlmsg\_append、nlmsg\_free，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29438](0x29438.c) | `rtnl_class_delete` | 实现 rtnl\_class\_delete：清理、释放相关资源或注销对象；调用 rtnl\_class\_build\_delete\_request、nl\_send\_sync，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29458](0x29458.c) | `rtnl_class_leaf_qdisc` | 实现 rtnl\_class\_leaf\_qdisc：处理相关业务逻辑；调用 rtnl\_qdisc\_get\_by\_parent，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2947c](0x2947c.c) | `rtnl_class_alloc_cache` | 实现 rtnl\_class\_alloc\_cache：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、nl\_cache\_alloc、nl\_cache\_refill、nl\_cache\_free，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00070b60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2951c](0x2951c.c) | `rtnl_class_get` | 实现 rtnl\_class\_get：查询、读取或获取所需数据；调用 nl\_object\_get，操作全局量 DAT\_00070b60，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x29568](0x29568.c) | `rtnl_class_get_by_parent` | 实现 rtnl\_class\_get\_by\_parent：查询、读取或获取所需数据；调用 nl\_object\_get，操作全局量 DAT\_00070b60，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x295b4](0x295b4.c) | `rtnl_class_foreach_child` | 实现 rtnl\_class\_foreach\_child：处理相关业务逻辑；调用 rtnl\_class\_alloc、rtnl\_tc\_set\_parent、rtnl\_tc\_set\_ifindex、rtnl\_tc\_set\_kind、nl\_cache\_foreach\_filter，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x295fc](0x295fc.c) | `rtnl_class_foreach_cls` | 实现 rtnl\_class\_foreach\_cls：处理相关业务逻辑；调用 rtnl\_cls\_alloc、rtnl\_tc\_set\_ifindex、rtnl\_tc\_set\_parent、nl\_cache\_foreach\_filter、rtnl\_cls\_put，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29654](0x29654.c) | `FUN_00029654` | 内部函数：作为内部辅助例程执行数据处理；调用 tfind，使用字符串 "search entry"，并访问全局量 DAT\_00072bb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29690](0x29690.c) | `FUN_00029690` | 内部函数：作为内部辅助例程执行数据处理；调用 strcasecmp，操作全局量 DAT\_00072bbc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x296f8](0x296f8.c) | `FUN_000296f8` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x2970c](0x2970c.c) | `FUN_0002970c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、strdup、tsearch、free，操作全局量 DAT\_00072bc0、DAT\_00072bbc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x29798](0x29798.c) | `rtnl_tc_handle2str` | 实现 rtnl\_tc\_handle2str：解析输入并执行相应处理流程；调用 snprintf、FUN\_00029654，使用字符串 "root"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29858](0x29858.c) | `rtnl_tc_str2handle` | 实现 rtnl\_tc\_str2handle：解析输入并执行相应处理流程；调用 strcasecmp、strtoul、strchr、FUN\_00029690、memcpy，使用字符串 "root"，并访问全局量 LAB\_000298c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29980](0x29980.c) | `rtnl_tc_read_classid_file` | 实现 rtnl\_tc\_read\_classid\_file：查询、读取或获取所需数据；调用 getenv、asprintf、\_\_xstat、fopen、\_\_errno\_location，使用字符串 "NLSYSCONFDIR"，并访问全局量 DAT\_000733bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29b38](0x29b38.c) | `rtnl_classid_generate` | 实现 rtnl\_classid\_generate：处理相关业务逻辑；调用 FUN\_00029654、\_\_errno\_location、fprintf、getenv、asprintf，使用字符串 "DBG&lt;2&gt;%20s:%-4u %s: Generated new classid %#x…"，并访问全局量 DAT\_00070c00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29cec](0x29cec.c) | `FUN_00029cec` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_ether\_proto2str、nl\_dump，使用字符串 "prio %u protocol %s"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29d18](0x29d18.c) | `rtnl_cls_alloc` | 实现 rtnl\_cls\_alloc：初始化、分配或创建对象并建立所需关联；调用 nl\_object\_alloc，操作全局量 DAT\_00070c04，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29d30](0x29d30.c) | `rtnl_cls_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x29d34](0x29d34.c) | `FUN_00029d34` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_cls\_alloc、rtnl\_tc\_msg\_parse、rtnl\_cls\_put，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29d98](0x29d98.c) | `rtnl_cls_set_prio` | 实现 rtnl\_cls\_set\_prio：设置、写入或发送数据；读写参数对象字段，使用常量 0x8000。 | 已确认（静态）、重点复核 | — |
| [0x29dac](0x29dac.c) | `rtnl_cls_get_prio` | 实现 rtnl\_cls\_get\_prio：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x8000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29dc4](0x29dc4.c) | `rtnl_cls_set_protocol` | 实现 rtnl\_cls\_set\_protocol：设置、写入或发送数据；读写参数对象字段，使用常量 0x10000。 | 已确认（静态）、重点复核 | — |
| [0x29dd8](0x29dd8.c) | `rtnl_cls_get_protocol` | 实现 rtnl\_cls\_get\_protocol：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x10000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29e90](0x29e90.c) | `rtnl_cls_build_add_request` | 实现 rtnl\_cls\_build\_add\_request：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、rtnl\_tc\_msg\_build、nlmsg\_hdr、nlmsg\_data，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29f14](0x29f14.c) | `rtnl_cls_add` | 实现 rtnl\_cls\_add：设置、写入或发送数据；调用 rtnl\_cls\_build\_add\_request、nl\_send\_sync，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29f38](0x29f38.c) | `rtnl_cls_build_change_request` | 实现 rtnl\_cls\_build\_change\_request：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、rtnl\_tc\_msg\_build、nlmsg\_hdr、nlmsg\_data，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29f44](0x29f44.c) | `rtnl_cls_change` | 实现 rtnl\_cls\_change：处理相关业务逻辑；调用 rtnl\_cls\_build\_change\_request、nl\_send\_sync，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29f68](0x29f68.c) | `rtnl_cls_build_delete_request` | 实现 rtnl\_cls\_build\_delete\_request：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、rtnl\_tc\_msg\_build、nlmsg\_hdr、nlmsg\_data，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29fe4](0x29fe4.c) | `rtnl_cls_delete` | 实现 rtnl\_cls\_delete：清理、释放相关资源或注销对象；调用 rtnl\_cls\_build\_delete\_request、nl\_send\_sync，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a008](0x2a008.c) | `rtnl_cls_alloc_cache` | 实现 rtnl\_cls\_alloc\_cache：初始化、分配或创建对象并建立所需关联；调用 nl\_cache\_alloc、nl\_cache\_refill、nl\_cache\_free，操作全局量 DAT\_00070c3c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a054](0x2a054.c) | `rtnl_cls_cache_set_tc_params` | 实现 rtnl\_cls\_cache\_set\_tc\_params：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a1ec](0x2a1ec.c) | `rtnl_basic_set_target` | 实现 rtnl\_basic\_set\_target：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a204](0x2a204.c) | `rtnl_basic_get_target` | 实现 rtnl\_basic\_get\_target：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a210](0x2a210.c) | `rtnl_basic_set_ematch` | 实现 rtnl\_basic\_set\_ematch：设置、写入或发送数据；调用 rtnl\_tc\_data、rtnl\_ematch\_tree\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a23c](0x2a23c.c) | `rtnl_basic_get_ematch` | 实现 rtnl\_basic\_get\_ematch：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a248](0x2a248.c) | `rtnl_basic_add_action` | 实现 rtnl\_basic\_add\_action：设置、写入或发送数据；调用 rtnl\_tc\_data、rtnl\_act\_append、rtnl\_act\_get，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a280](0x2a280.c) | `rtnl_basic_get_action` | 实现 rtnl\_basic\_get\_action：查询、读取或获取所需数据；调用 FUN\_0004bf70，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a298](0x2a298.c) | `rtnl_basic_del_action` | 实现 rtnl\_basic\_del\_action：处理相关业务逻辑；调用 rtnl\_tc\_data、rtnl\_act\_remove、rtnl\_act\_put，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a30c](0x2a30c.c) | `FUN_0002a30c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004b928、rtnl\_ematch\_parse\_attr，操作全局量 DAT\_00070d30，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a43c](0x2a43c.c) | `rtnl_cgroup_set_ematch` | 实现 rtnl\_cgroup\_set\_ematch：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail、rtnl\_ematch\_tree\_free，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a4b8](0x2a4b8.c) | `rtnl_cgroup_get_ematch` | 实现 rtnl\_cgroup\_get\_ematch：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a514](0x2a514.c) | `FUN_0002a514` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a57c](0x2a57c.c) | `FUN_0002a57c` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_dump，使用字符串 "\[unknown ematch %d\]"，并访问全局量 DAT\_00051308，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a644](0x2a644.c) | `FUN_0002a644` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 nla\_nest\_start、nlmsg\_append、\_\_errno\_location、fprintf、nla\_nest\_end，使用字符串 "DBG&lt;3&gt;%20s:%-4u %s: msg %p: added ematch \[%d\]…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2a7bc](0x2a7bc.c) | `rtnl_ematch_lookup_ops` | 实现 rtnl\_ematch\_lookup\_ops：查询、读取或获取所需数据；操作全局量 DAT\_00070d90，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a7f0](0x2a7f0.c) | `rtnl_ematch_register` | 实现 rtnl\_ematch\_register：初始化、分配或创建对象并建立所需关联；调用 rtnl\_ematch\_lookup\_ops、\_\_errno\_location、fprintf，使用字符串 "DBG&lt;1&gt;%20s:%-4u %s: ematch module "%s" regist…"，并访问全局量 DAT\_00070d94，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a870](0x2a870.c) | `rtnl_ematch_lookup_ops_by_name` | 实现 rtnl\_ematch\_lookup\_ops\_by\_name：查询、读取或获取所需数据；调用 strcasecmp，操作全局量 DAT\_00070d90，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2a8b0](0x2a8b0.c) | `rtnl_ematch_alloc` | 实现 rtnl\_ematch\_alloc：初始化、分配或创建对象并建立所需关联；调用 calloc、\_\_errno\_location、fprintf，使用字符串 "DBG&lt;2&gt;%20s:%-4u %s: allocated ematch %p "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2a924](0x2a924.c) | `rtnl_ematch_add_child` | 实现 rtnl\_ematch\_add\_child：设置、写入或发送数据；调用 \_\_errno\_location、fprintf，使用字符串 "DBG&lt;2&gt;%20s:%-4u %s: added ematch %p "%s" to c…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a9b0](0x2a9b0.c) | `rtnl_ematch_unlink` | 实现 rtnl\_ematch\_unlink：处理相关业务逻辑；调用 \_\_errno\_location、fprintf，使用字符串 "DBG&lt;2&gt;%20s:%-4u %s: unlinked ematch %p from a…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2aa68](0x2aa68.c) | `rtnl_ematch_free` | 实现 rtnl\_ematch\_free：清理、释放相关资源或注销对象；调用 \_\_errno\_location、fprintf、rtnl\_ematch\_unlink、free，使用字符串 "DBG&lt;2&gt;%20s:%-4u %s: freed ematch %p "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2aad4](0x2aad4.c) | `FUN_0002aad4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl\_ematch\_free，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ab0c](0x2ab0c.c) | `rtnl_ematch_set_ops` | 实现 rtnl\_ematch\_set\_ops：设置、写入或发送数据；调用 calloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ab40](0x2ab40.c) | `FUN_0002ab40` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl\_ematch\_alloc、FUN\_0002aad4、rtnl\_ematch\_set\_ops、free，操作全局量 LAB\_0002abb6，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2abd8](0x2abd8.c) | `rtnl_ematch_set_kind` | 实现 rtnl\_ematch\_set\_kind：设置、写入或发送数据；调用 rtnl\_ematch\_lookup\_ops、rtnl\_ematch\_set\_ops，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2abfc](0x2abfc.c) | `rtnl_ematch_set_name` | 实现 rtnl\_ematch\_set\_name：设置、写入或发送数据；调用 rtnl\_ematch\_lookup\_ops\_by\_name、rtnl\_ematch\_set\_ops，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ac24](0x2ac24.c) | `rtnl_ematch_set_flags` | 实现 rtnl\_ematch\_set\_flags：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ac2c](0x2ac2c.c) | `rtnl_ematch_unset_flags` | 实现 rtnl\_ematch\_unset\_flags：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ac38](0x2ac38.c) | `rtnl_ematch_get_flags` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x2ac3c](0x2ac3c.c) | `rtnl_ematch_data` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x2ac40](0x2ac40.c) | `FUN_0002ac40` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_ematch\_data，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2aca4](0x2aca4.c) | `rtnl_ematch_tree_alloc` | 实现 rtnl\_ematch\_tree\_alloc：初始化、分配或创建对象并建立所需关联；调用 calloc、\_\_errno\_location、fprintf，使用字符串 "DBG&lt;2&gt;%20s:%-4u %s: allocated new ematch tree…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ad20](0x2ad20.c) | `rtnl_ematch_tree_free` | 实现 rtnl\_ematch\_tree\_free：清理、释放相关资源或注销对象；调用 FUN\_0002aad4、\_\_errno\_location、fprintf、free，使用字符串 "DBG&lt;2&gt;%20s:%-4u %s: Freed ematch tree %p "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ad9c](0x2ad9c.c) | `rtnl_ematch_tree_clone` | 实现 rtnl\_ematch\_tree\_clone：复制、移动或整理数据；调用 rtnl\_ematch\_tree\_alloc、FUN\_0002ab40，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2adbc](0x2adbc.c) | `rtnl_ematch_tree_add` | 实现 rtnl\_ematch\_tree\_add：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2add4](0x2add4.c) | `rtnl_ematch_parse_attr` | 实现 rtnl\_ematch\_parse\_attr：解析输入并执行相应处理流程；调用 \_\_errno\_location、fprintf、nla\_parse\_nested、nla\_data、nla\_len，使用字符串 "DBG&lt;2&gt;%20s:%-4u %s: Parsing attribute %p as e…"，并访问全局量 DAT\_00070d7c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b180](0x2b180.c) | `rtnl_ematch_tree_dump` | 实现 rtnl\_ematch\_tree\_dump：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、FUN\_0002a57c、nl\_dump，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b1f4](0x2b1f4.c) | `rtnl_ematch_fill_attr` | 实现 rtnl\_ematch\_fill\_attr：处理相关业务逻辑；调用 FUN\_0002a514、nla\_nest\_start、nla\_put、FUN\_0002a644、nla\_nest\_end，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b278](0x2b278.c) | `rtnl_ematch_parse_expr` | 实现 rtnl\_ematch\_parse\_expr：解析输入并执行相应处理流程；调用 \_\_errno\_location、fprintf、rtnl\_ematch\_tree\_alloc、FUN\_0004cb40、FUN\_0004cdf4，使用字符串 "DBG&lt;2&gt;%20s:%-4u %s: Parsing ematch expression…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b348](0x2b348.c) | `rtnl_ematch_offset2txt` | 实现 rtnl\_ematch\_offset2txt：处理相关业务逻辑；调用 snprintf，使用字符串 "%s+%u"，并访问全局量 PTR\_DAT\_0006e330，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b384](0x2b384.c) | `rtnl_ematch_opnd2txt` | 实现 rtnl\_ematch\_opnd2txt：处理相关业务逻辑；调用 snprintf，使用字符串 "%s"，并访问全局量 PTR\_DAT\_0006e33c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b3d0](0x2b3d0.c) | `FUN_0002b3d0` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_ematch\_data、nl\_dump、c，使用字符串 "ntoh%c("，并访问全局量 DAT\_0006e354，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b488](0x2b488.c) | `rtnl_ematch_cmp_set` | 实现 rtnl\_ematch\_cmp\_set：设置、写入或发送数据；调用 rtnl\_ematch\_data。 | 已确认（静态）、重点复核 | — |
| [0x2b4a0](0x2b4a0.c) | `rtnl_ematch_cmp_get` | 将调用转交给 rtnl\_ematch\_data，不传入参数。 | 已注释 | — |
| [0x2b4c0](0x2b4c0.c) | `FUN_0002b4c0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b518](0x2b518.c) | `FUN_0002b518` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_ematch\_data、CONCAT24、nla\_put，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b5b8](0x2b5b8.c) | `FUN_0002b5b8` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_dump、\_\_type2str，使用字符串 "%s"，并访问全局量 DAT\_0006e648，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b6a8](0x2b6a8.c) | `FUN_0002b6a8` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_ematch\_data、nl\_dump、FUN\_0002b5b8、rtnl\_ematch\_opnd2txt，使用字符串 "%s"，并访问全局量 DAT\_00051858。 | 已确认（静态）、重点复核 | — |
| [0x2b700](0x2b700.c) | `rtnl_meta_value_alloc_int` | 实现 rtnl\_meta\_value\_alloc\_int：初始化、分配或创建对象并建立所需关联；调用 FUN\_0002b4c0。 | 已确认（静态）、重点复核 | — |
| [0x2b720](0x2b720.c) | `rtnl_meta_value_alloc_var` | 将调用转交给 FUN\_0002b4c0。 | 已注释 | — |
| [0x2b738](0x2b738.c) | `rtnl_meta_value_alloc_id` | 实现 rtnl\_meta\_value\_alloc\_id：初始化、分配或创建对象并建立所需关联；调用 FUN\_0002b4c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b764](0x2b764.c) | `rtnl_meta_value_put` | 释放堆内存（free）。 | 已注释 | — |
| [0x2b768](0x2b768.c) | `FUN_0002b768` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_ematch\_data、nla\_parse、nla\_data、nla\_len、FUN\_0002b4c0，操作全局量 DAT\_00070de8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b80c](0x2b80c.c) | `rtnl_ematch_meta_set_lvalue` | 实现 rtnl\_ematch\_meta\_set\_lvalue：设置、写入或发送数据；调用 rtnl\_ematch\_data。 | 已确认（静态）、重点复核 | — |
| [0x2b818](0x2b818.c) | `rtnl_ematch_meta_set_rvalue` | 实现 rtnl\_ematch\_meta\_set\_rvalue：设置、写入或发送数据；调用 rtnl\_ematch\_data，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b824](0x2b824.c) | `rtnl_ematch_meta_set_operand` | 实现 rtnl\_ematch\_meta\_set\_operand：设置、写入或发送数据；调用 rtnl\_ematch\_data，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b830](0x2b830.c) | `FUN_0002b830` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x2b840](0x2b840.c) | `FUN_0002b840` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_ematch\_data、nl\_dump、pattern，使用字符串 "pattern(%u:\["，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b924](0x2b924.c) | `rtnl_ematch_nbyte_set_offset` | 实现 rtnl\_ematch\_nbyte\_set\_offset：设置、写入或发送数据；调用 rtnl\_ematch\_data。 | 已确认（静态）、重点复核 | — |
| [0x2b93c](0x2b93c.c) | `rtnl_ematch_nbyte_get_offset` | 实现 rtnl\_ematch\_nbyte\_get\_offset：查询、读取或获取所需数据；调用 rtnl\_ematch\_data，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b948](0x2b948.c) | `rtnl_ematch_nbyte_get_layer` | 实现 rtnl\_ematch\_nbyte\_get\_layer：查询、读取或获取所需数据；调用 rtnl\_ematch\_data，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b954](0x2b954.c) | `rtnl_ematch_nbyte_set_pattern` | 实现 rtnl\_ematch\_nbyte\_set\_pattern：设置、写入或发送数据；调用 rtnl\_ematch\_data、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b974](0x2b974.c) | `rtnl_ematch_nbyte_get_pattern` | 实现 rtnl\_ematch\_nbyte\_get\_pattern：查询、读取或获取所需数据；调用 rtnl\_ematch\_data，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b980](0x2b980.c) | `rtnl_ematch_nbyte_get_len` | 实现 rtnl\_ematch\_nbyte\_get\_len：查询、读取或获取所需数据；调用 rtnl\_ematch\_data，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b9a0](0x2b9a0.c) | `FUN_0002b9a0` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_ematch\_data、nlmsg\_append，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b9cc](0x2b9cc.c) | `FUN_0002b9cc` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_ematch\_data、nl\_dump、text、rtnl\_ematch\_offset2txt，使用字符串 "no-algo"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ba64](0x2ba64.c) | `FUN_0002ba64` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl\_ematch\_data、calloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2babc](0x2babc.c) | `rtnl_ematch_text_set_from` | 实现 rtnl\_ematch\_text\_set\_from：设置、写入或发送数据；调用 rtnl\_ematch\_data，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bad4](0x2bad4.c) | `rtnl_ematch_text_get_from_offset` | 实现 rtnl\_ematch\_text\_get\_from\_offset：查询、读取或获取所需数据；调用 rtnl\_ematch\_data，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bae0](0x2bae0.c) | `rtnl_ematch_text_get_from_layer` | 实现 rtnl\_ematch\_text\_get\_from\_layer：查询、读取或获取所需数据；调用 rtnl\_ematch\_data，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2baf0](0x2baf0.c) | `rtnl_ematch_text_set_to` | 实现 rtnl\_ematch\_text\_set\_to：设置、写入或发送数据；调用 rtnl\_ematch\_data，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bb08](0x2bb08.c) | `rtnl_ematch_text_get_to_offset` | 实现 rtnl\_ematch\_text\_get\_to\_offset：查询、读取或获取所需数据；调用 rtnl\_ematch\_data，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bb14](0x2bb14.c) | `rtnl_ematch_text_get_to_layer` | 实现 rtnl\_ematch\_text\_get\_to\_layer：查询、读取或获取所需数据；调用 rtnl\_ematch\_data，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bb20](0x2bb20.c) | `rtnl_ematch_text_set_pattern` | 实现 rtnl\_ematch\_text\_set\_pattern：设置、写入或发送数据；调用 rtnl\_ematch\_data、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bb3c](0x2bb3c.c) | `rtnl_ematch_text_get_pattern` | 实现 rtnl\_ematch\_text\_get\_pattern：查询、读取或获取所需数据；调用 rtnl\_ematch\_data，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bb48](0x2bb48.c) | `rtnl_ematch_text_get_len` | 实现 rtnl\_ematch\_text\_get\_len：查询、读取或获取所需数据；调用 rtnl\_ematch\_data，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bb54](0x2bb54.c) | `rtnl_ematch_text_set_algo` | 实现 rtnl\_ematch\_text\_set\_algo：设置、写入或发送数据；调用 rtnl\_ematch\_data、strncpy。 | 已确认（静态）、重点复核 | — |
| [0x2bb6c](0x2bb6c.c) | `rtnl_ematch_text_get_algo` | 实现 rtnl\_ematch\_text\_get\_algo：查询、读取或获取所需数据；调用 rtnl\_ematch\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bb7c](0x2bb7c.c) | `FUN_0002bb7c` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_data\_clone，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bba4](0x2bba4.c) | `FUN_0002bba4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nl\_data\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bbb8](0x2bbb8.c) | `FUN_0002bbb8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004b928、nla\_get\_u32、nl\_data\_alloc\_attr、nla\_strlcpy，操作全局量 DAT\_00070e78、LAB\_0002bbf6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bd88](0x2bd88.c) | `rtnl_fw_set_classid` | 实现 rtnl\_fw\_set\_classid：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bda8](0x2bda8.c) | `rtnl_fw_set_mask` | 实现 rtnl\_fw\_set\_mask：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bdd8](0x2bdd8.c) | `FUN_0002bdd8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004b928、nla\_get\_u32、rtnl\_act\_parse，操作全局量 DAT\_00070ed0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2be52](0x2be52.c) | `FUN_0002be52` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_tc\_handle2str、nl\_dump，使用字符串 "target %s"。 | 已确认（静态）、重点复核 | — |
| [0x2bf4c](0x2bf4c.c) | `rtnl_mall_set_classid` | 实现 rtnl\_mall\_set\_classid：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bf6c](0x2bf6c.c) | `rtnl_mall_get_classid` | 实现 rtnl\_mall\_get\_classid：查询、读取或获取所需数据；调用 FUN\_0004bf70，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bf8c](0x2bf8c.c) | `rtnl_mall_set_flags` | 实现 rtnl\_mall\_set\_flags：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bfac](0x2bfac.c) | `rtnl_mall_get_flags` | 实现 rtnl\_mall\_get\_flags：查询、读取或获取所需数据；调用 FUN\_0004bf70，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bfcc](0x2bfcc.c) | `rtnl_mall_append_action` | 实现 rtnl\_mall\_append\_action：设置、写入或发送数据；调用 rtnl\_tc\_data、rtnl\_act\_append、rtnl\_act\_get，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c004](0x2c004.c) | `rtnl_mall_get_first_action` | 实现 rtnl\_mall\_get\_first\_action：查询、读取或获取所需数据；调用 rtnl\_tc\_data、rtnl\_act\_get，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c028](0x2c028.c) | `rtnl_mall_del_action` | 实现 rtnl\_mall\_del\_action：处理相关业务逻辑；调用 rtnl\_tc\_data、rtnl\_act\_remove、rtnl\_act\_put，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c05c](0x2c05c.c) | `nl_police2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x2c074](0x2c074.c) | `nl_str2police` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x2c410](0x2c410.c) | `rtnl_u32_set_handle` | 将调用转交给 rtnl\_tc\_set\_handle。 | 已注释 | — |
| [0x2c41c](0x2c41c.c) | `rtnl_u32_set_classid` | 实现 rtnl\_u32\_set\_classid：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c43c](0x2c43c.c) | `rtnl_u32_get_classid` | 实现 rtnl\_u32\_get\_classid：查询、读取或获取所需数据；调用 FUN\_0004bf70，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c45c](0x2c45c.c) | `rtnl_u32_set_divisor` | 实现 rtnl\_u32\_set\_divisor：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c47c](0x2c47c.c) | `rtnl_u32_set_link` | 实现 rtnl\_u32\_set\_link：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c49c](0x2c49c.c) | `rtnl_u32_set_hashtable` | 实现 rtnl\_u32\_set\_hashtable：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c4bc](0x2c4bc.c) | `rtnl_u32_set_hashmask` | 实现 rtnl\_u32\_set\_hashmask：设置、写入或发送数据；调用 rtnl\_tc\_data、nl\_data\_alloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c4ec](0x2c4ec.c) | `rtnl_u32_set_selector` | 实现 rtnl\_u32\_set\_selector：设置、写入或发送数据；调用 rtnl\_tc\_data、nl\_data\_alloc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c53c](0x2c53c.c) | `rtnl_u32_set_cls_terminal` | 实现 rtnl\_u32\_set\_cls\_terminal：设置、写入或发送数据；调用 rtnl\_tc\_data、nl\_data\_alloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c56c](0x2c56c.c) | `rtnl_u32_add_action` | 实现 rtnl\_u32\_add\_action：设置、写入或发送数据；调用 rtnl\_tc\_data、rtnl\_act\_append、rtnl\_act\_get，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c5a4](0x2c5a4.c) | `rtnl_u32_get_action` | 实现 rtnl\_u32\_get\_action：查询、读取或获取所需数据；调用 FUN\_0004bf70，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c5bc](0x2c5bc.c) | `rtnl_u32_del_action` | 实现 rtnl\_u32\_del\_action：处理相关业务逻辑；调用 rtnl\_tc\_data、rtnl\_act\_remove、rtnl\_act\_put，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c604](0x2c604.c) | `rtnl_u32_set_flags` | 实现 rtnl\_u32\_set\_flags：设置、写入或发送数据；调用 rtnl\_tc\_data、nl\_data\_alloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c63c](0x2c63c.c) | `rtnl_u32_add_key` | 实现 rtnl\_u32\_add\_key：设置、写入或发送数据；调用 rtnl\_tc\_data、nl\_data\_alloc、nl\_data\_append，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c6a0](0x2c6a0.c) | `rtnl_u32_add_mark` | 实现 rtnl\_u32\_add\_mark：设置、写入或发送数据；调用 rtnl\_tc\_data、nl\_data\_alloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c6d8](0x2c6d8.c) | `rtnl_u32_del_mark` | 实现 rtnl\_u32\_del\_mark：处理相关业务逻辑；调用 rtnl\_tc\_data、nl\_data\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c70c](0x2c70c.c) | `rtnl_u32_get_key` | 实现 rtnl\_u32\_get\_key：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c758](0x2c758.c) | `rtnl_u32_add_key_uint8` | 实现 rtnl\_u32\_add\_key\_uint8：设置、写入或发送数据；调用 rtnl\_u32\_add\_key。 | 已确认（静态）、重点复核 | — |
| [0x2c778](0x2c778.c) | `rtnl_u32_add_key_uint16` | 实现 rtnl\_u32\_add\_key\_uint16：设置、写入或发送数据；调用 rtnl\_u32\_add\_key，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c7a8](0x2c7a8.c) | `rtnl_u32_add_key_uint32` | 将调用转交给 rtnl\_u32\_add\_key。 | 已注释 | — |
| [0x2c7b4](0x2c7b4.c) | `rtnl_u32_add_key_in_addr` | 实现 rtnl\_u32\_add\_key\_in\_addr：设置、写入或发送数据；调用 rtnl\_u32\_add\_key。 | 已确认（静态）、重点复核 | — |
| [0x2c7d0](0x2c7d0.c) | `rtnl_u32_add_key_in6_addr` | 实现 rtnl\_u32\_add\_key\_in6\_addr：设置、写入或发送数据；调用 rtnl\_u32\_add\_key，操作全局量 LAB\_0002c80c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2c828](0x2c828.c) | `FUN_0002c828` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffb，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c84c](0x2c84c.c) | `FUN_0002c84c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param\_2 + 0x2c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x2c87c](0x2c87c.c) | `FUN_0002c87c` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x2c894](0x2c894.c) | `FUN_0002c894` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 nl\_hash、FUN\_0005027c、\_\_errno\_location、fprintf、key，使用字符串 "DBG&lt;5&gt;%20s:%-4u %s: link %p key (dev %d fam %…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c928](0x2c928.c) | `FUN_0002c928` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、nl\_addr\_cmp、rtnl\_link\_af\_data\_compare、FUN\_0002f948，操作全局量 LAB\_0002c95c、LAB\_0002ccc0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cff0](0x2cff0.c) | `FUN_0002cff0` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_link\_af\_ops\_put，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d008](0x2d008.c) | `FUN_0002d008` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_link\_af\_ops\_lookup、rtnl\_link\_af\_alloc、rtnl\_link\_af\_ops\_put，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d108](0x2d108.c) | `FUN_0002d108` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_nest\_start、nla\_nest\_end，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d154](0x2d154.c) | `FUN_0002d154` | 内部函数：中止执行流程或报告断言失败；调用 rtnl\_link\_af\_ops\_lookup、fprintf、\_\_assert\_fail、rtnl\_link\_af\_ops\_put，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d2bc](0x2d2bc.c) | `FUN_0002d2bc` | 内部函数：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、rtnl\_link\_info\_ops\_put，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d3ac](0x2d3ac.c) | `rtnl_link_info_parse` | 实现 rtnl\_link\_info\_parse：解析输入并执行相应处理流程；调用 nla\_strlcpy、nla\_data、nla\_len、memset、nla\_memcpy，操作全局量 LAB\_0002d5fa、LAB\_0002d76c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d778](0x2d778.c) | `rtnl_link_alloc_cache_flags` | 实现 rtnl\_link\_alloc\_cache\_flags：初始化、分配或创建对象并建立所需关联；调用 nl\_cache\_alloc、nl\_cache\_set\_flags、nl\_cache\_refill、nl\_cache\_free，操作全局量 DAT\_00071114，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d7c8](0x2d7c8.c) | `rtnl_link_alloc_cache` | 实现 rtnl\_link\_alloc\_cache：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_00025128。 | 已确认（静态）、重点复核 | — |
| [0x2d7d0](0x2d7d0.c) | `rtnl_link_get` | 实现 rtnl\_link\_get：查询、读取或获取所需数据；调用 nl\_object\_get，操作全局量 DAT\_00071114，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d80c](0x2d80c.c) | `FUN_0002d80c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_nl\_cache\_mngt\_require、rtnl\_link\_get，使用字符串 "route/link"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d834](0x2d834.c) | `rtnl_link_get_by_name` | 实现 rtnl\_link\_get\_by\_name：查询、读取或获取所需数据；调用 strcmp、nl\_object\_get，操作全局量 DAT\_00071114，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d87c](0x2d87c.c) | `rtnl_link_build_get_request` | 实现 rtnl\_link\_build\_get\_request：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、nlmsg\_alloc\_simple、nlmsg\_append、strlen，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 LAB\_0002d900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d970](0x2d970.c) | `rtnl_link_get_kernel` | 实现 rtnl\_link\_get\_kernel：查询、读取或获取所需数据；调用 rtnl\_link\_build\_get\_request、nl\_send\_auto、nlmsg\_free、nl\_pickup\_keep\_syserr、nl\_wait\_for\_ack，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2da14](0x2da14.c) | `rtnl_link_fill_info` | 实现 rtnl\_link\_fill\_info：处理相关业务逻辑；调用 nl\_addr\_get\_len、nl\_addr\_get\_binary\_addr、nla\_put、strlen，操作全局量 LAB\_0002da2a、LAB\_0002db14，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2dda0](0x2dda0.c) | `FUN_0002dda0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg\_alloc\_simple、nlmsg\_append、rtnl\_link\_fill\_info、nla\_nest\_start、strlen，操作全局量 LAB\_0002de42、LAB\_0002de74，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2df04](0x2df04.c) | `rtnl_link_build_add_request` | 实现 rtnl\_link\_build\_add\_request：设置、写入或发送数据；调用 FUN\_0002dda0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2df38](0x2df38.c) | `rtnl_link_add` | 实现 rtnl\_link\_add：设置、写入或发送数据；调用 rtnl\_link\_build\_add\_request、nl\_send\_sync，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2df5c](0x2df5c.c) | `rtnl_link_build_change_request` | 实现 rtnl\_link\_build\_change\_request：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、strcmp、rtnl\_link\_af\_ops\_lookup、FUN\_0002dda0，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e064](0x2e064.c) | `rtnl_link_change` | 实现 rtnl\_link\_change：中止执行流程或报告断言失败；调用 rtnl\_link\_build\_change\_request、fprintf、\_\_assert\_fail、nl\_send\_auto\_complete、nl\_wait\_for\_ack，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2e11c](0x2e11c.c) | `rtnl_link_build_delete_request` | 实现 rtnl\_link\_build\_delete\_request：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、nlmsg\_alloc\_simple、nlmsg\_append、nlmsg\_free，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 LAB\_0002e190，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e1f8](0x2e1f8.c) | `rtnl_link_delete` | 实现 rtnl\_link\_delete：清理、释放相关资源或注销对象；调用 rtnl\_link\_build\_delete\_request、nl\_send\_sync，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e218](0x2e218.c) | `rtnl_link_alloc` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x2e228](0x2e228.c) | `rtnl_link_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x2e22c](0x2e22c.c) | `rtnl_link_i2name` | 实现 rtnl\_link\_i2name：处理相关业务逻辑；调用 rtnl\_link\_get、strncpy、rtnl\_link\_put，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e254](0x2e254.c) | `rtnl_link_name2i` | 实现 rtnl\_link\_name2i：处理相关业务逻辑；调用 rtnl\_link\_get\_by\_name、rtnl\_link\_put，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e268](0x2e268.c) | `rtnl_link_set_name` | 实现 rtnl\_link\_set\_name：设置、写入或发送数据；调用 strncpy，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e284](0x2e284.c) | `rtnl_link_get_name` | 实现 rtnl\_link\_get\_name：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x400，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e298](0x2e298.c) | `rtnl_link_set_group` | 实现 rtnl\_link\_set\_group：设置、写入或发送数据；读写参数对象字段，使用常量 0x398、0x1000000。 | 已确认（静态）、重点复核 | — |
| [0x2e2ac](0x2e2ac.c) | `rtnl_link_get_group` | 读取并返回 param\_1 偏移 0x398 处的字段。 | 已注释 | — |
| [0x2e2b4](0x2e2b4.c) | `rtnl_link_set_addr` | 实现 rtnl\_link\_set\_addr：设置、写入或发送数据；调用 nl\_addr\_put、nl\_addr\_get，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e2d8](0x2e2d8.c) | `rtnl_link_get_addr` | 实现 rtnl\_link\_get\_addr：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e2ec](0x2e2ec.c) | `rtnl_link_set_broadcast` | 实现 rtnl\_link\_set\_broadcast：设置、写入或发送数据；调用 nl\_addr\_put、nl\_addr\_get，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e310](0x2e310.c) | `rtnl_link_get_broadcast` | 实现 rtnl\_link\_get\_broadcast：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x100，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e324](0x2e324.c) | `rtnl_link_set_flags` | 实现 rtnl\_link\_set\_flags：设置、写入或发送数据；读写参数对象字段，使用常量 0x200、0x2b0。 | 已确认（静态）、重点复核 | — |
| [0x2e348](0x2e348.c) | `rtnl_link_unset_flags` | 实现 rtnl\_link\_unset\_flags：处理相关业务逻辑；读写参数对象字段，使用常量 0x200、0x2b0。 | 已确认（静态）、重点复核 | — |
| [0x2e36c](0x2e36c.c) | `rtnl_link_get_flags` | 读取并返回 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x2e370](0x2e370.c) | `rtnl_link_set_family` | 实现 rtnl\_link\_set\_family：设置、写入或发送数据；调用 rtnl\_link\_af\_ops\_put、FUN\_0002d008，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e3bc](0x2e3bc.c) | `rtnl_link_get_family` | 实现 rtnl\_link\_get\_family：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x1000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e3d0](0x2e3d0.c) | `rtnl_link_set_arptype` | 实现 rtnl\_link\_set\_arptype：设置、写入或发送数据；读写参数对象字段，使用常量 0x2000。 | 已确认（静态）、重点复核 | — |
| [0x2e3e0](0x2e3e0.c) | `rtnl_link_get_arptype` | 实现 rtnl\_link\_get\_arptype：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x2000、0xffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e3f8](0x2e3f8.c) | `rtnl_link_set_ifindex` | 实现 rtnl\_link\_set\_ifindex：设置、写入或发送数据；读写参数对象字段，使用常量 0x800。 | 已确认（静态）、重点复核 | — |
| [0x2e408](0x2e408.c) | `rtnl_link_get_ifindex` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x2e40c](0x2e40c.c) | `rtnl_link_set_mtu` | 实现 rtnl\_link\_set\_mtu：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e41c](0x2e41c.c) | `rtnl_link_get_mtu` | 读取并返回 param\_1 偏移 0x4c 处的字段。 | 已注释 | — |
| [0x2e420](0x2e420.c) | `rtnl_link_set_txqlen` | 实现 rtnl\_link\_set\_txqlen：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e430](0x2e430.c) | `rtnl_link_get_txqlen` | 实现 rtnl\_link\_get\_txqlen：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e444](0x2e444.c) | `rtnl_link_set_link` | 实现 rtnl\_link\_set\_link：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e454](0x2e454.c) | `rtnl_link_get_link` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x2e458](0x2e458.c) | `rtnl_link_set_link_netnsid` | 实现 rtnl\_link\_set\_link\_netnsid：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e470](0x2e470.c) | `rtnl_link_get_link_netnsid` | 实现 rtnl\_link\_get\_link\_netnsid：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff9，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e48c](0x2e48c.c) | `rtnl_link_set_master` | 实现 rtnl\_link\_set\_master：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e49c](0x2e49c.c) | `rtnl_link_get_master` | 读取并返回 param\_1 偏移 0x60 处的字段。 | 已注释 | — |
| [0x2e4a0](0x2e4a0.c) | `rtnl_link_set_carrier` | 实现 rtnl\_link\_set\_carrier：设置、写入或发送数据；读写参数对象字段，使用常量 0x39c、0x2000000。 | 已确认（静态）、重点复核 | — |
| [0x2e4b4](0x2e4b4.c) | `rtnl_link_get_carrier` | 读取并返回 param\_1 偏移 0x39c 处的字段。 | 已注释 | — |
| [0x2e4bc](0x2e4bc.c) | `rtnl_link_get_carrier_changes` | 实现 rtnl\_link\_get\_carrier\_changes：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff3、0x3a0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e4e0](0x2e4e0.c) | `rtnl_link_set_operstate` | 实现 rtnl\_link\_set\_operstate：设置、写入或发送数据；读写参数对象字段，使用常量 0x2b8、0x10000。 | 已确认（静态）、重点复核 | — |
| [0x2e4f4](0x2e4f4.c) | `rtnl_link_get_operstate` | 读取并返回 param\_1 偏移 0x2b8 处的字段。 | 已注释 | — |
| [0x2e4fc](0x2e4fc.c) | `rtnl_link_set_linkmode` | 实现 rtnl\_link\_set\_linkmode：设置、写入或发送数据；读写参数对象字段，使用常量 0x2b9、0x20000。 | 已确认（静态）、重点复核 | — |
| [0x2e510](0x2e510.c) | `rtnl_link_get_linkmode` | 读取并返回 param\_1 偏移 0x2b9 处的字段。 | 已注释 | — |
| [0x2e518](0x2e518.c) | `rtnl_link_get_ifalias` | 读取并返回 param\_1 偏移 0x380 处的字段。 | 已注释 | — |
| [0x2e520](0x2e520.c) | `rtnl_link_set_ifalias` | 实现 rtnl\_link\_set\_ifalias：设置、写入或发送数据；调用 free、strdup，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e55c](0x2e55c.c) | `rtnl_link_set_qdisc` | 实现 rtnl\_link\_set\_qdisc：设置、写入或发送数据；调用 strncpy，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e578](0x2e578.c) | `rtnl_link_get_qdisc` | 实现 rtnl\_link\_get\_qdisc：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e58c](0x2e58c.c) | `rtnl_link_get_num_vf` | 实现 rtnl\_link\_get\_num\_vf：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x100000、0xfffffff6、0x2b4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e5a8](0x2e5a8.c) | `rtnl_link_get_stat` | 实现 rtnl\_link\_get\_stat：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e5bc](0x2e5bc.c) | `rtnl_link_set_stat` | 实现 rtnl\_link\_set\_stat：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff9，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e5d0](0x2e5d0.c) | `rtnl_link_set_type` | 实现 rtnl\_link\_set\_type：设置、写入或发送数据；调用 free、FUN\_0002d2bc、strdup、rtnl\_link\_info\_ops\_lookup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e63c](0x2e63c.c) | `rtnl_link_get_type` | 读取并返回 param\_1 偏移 700 处的字段。 | 已注释 | — |
| [0x2e644](0x2e644.c) | `rtnl_link_set_slave_type` | 实现 rtnl\_link\_set\_slave\_type：设置、写入或发送数据；调用 free、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e694](0x2e694.c) | `FUN_0002e694` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcpy、rtnl\_link\_alloc、nlmsg\_valid\_hdr、nlmsg\_data、FUN\_0002d008，使用字符串 "DBG&lt;3&gt;%20s:%-4u %s: IFLA\_AF\_SPEC parsing not …"，并访问全局量 LAB\_0002e962，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2eacc](0x2eacc.c) | `rtnl_link_get_slave_type` | 读取并返回 param\_1 偏移 0x2c0 处的字段。 | 已注释 | — |
| [0x2ead4](0x2ead4.c) | `rtnl_link_set_promiscuity` | 实现 rtnl\_link\_set\_promiscuity：设置、写入或发送数据；读写参数对象字段，使用常量 0x200000。 | 已确认（静态）、重点复核 | — |
| [0x2eae8](0x2eae8.c) | `rtnl_link_get_promiscuity` | 读取并返回 param\_1 偏移 900 处的字段。 | 已注释 | — |
| [0x2eaf0](0x2eaf0.c) | `rtnl_link_set_num_tx_queues` | 实现 rtnl\_link\_set\_num\_tx\_queues：设置、写入或发送数据；读写参数对象字段，使用常量 0x388、0x400000。 | 已确认（静态）、重点复核 | — |
| [0x2eb04](0x2eb04.c) | `rtnl_link_get_num_tx_queues` | 读取并返回 param\_1 偏移 0x388 处的字段。 | 已注释 | — |
| [0x2eb0c](0x2eb0c.c) | `rtnl_link_set_num_rx_queues` | 实现 rtnl\_link\_set\_num\_rx\_queues：设置、写入或发送数据；读写参数对象字段，使用常量 0x38c、0x800000。 | 已确认（静态）、重点复核 | — |
| [0x2eb20](0x2eb20.c) | `rtnl_link_get_num_rx_queues` | 读取并返回 param\_1 偏移 0x38c 处的字段。 | 已注释 | — |
| [0x2eb28](0x2eb28.c) | `rtnl_link_get_gso_max_segs` | 实现 rtnl\_link\_get\_gso\_max\_segs：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff3、0x390，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2eb4c](0x2eb4c.c) | `rtnl_link_get_gso_max_size` | 实现 rtnl\_link\_get\_gso\_max\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff3、0x394，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2eb70](0x2eb70.c) | `rtnl_link_get_phys_port_id` | 读取并返回 param\_1 偏移 0x3a8 处的字段。 | 已注释 | — |
| [0x2eb78](0x2eb78.c) | `rtnl_link_get_phys_port_name` | 返回表达式 param\_1 + 0x3ac 的值。 | 已注释 | — |
| [0x2eb80](0x2eb80.c) | `rtnl_link_get_phys_switch_id` | 读取并返回 param\_1 偏移 0x3bc 处的字段。 | 已注释 | — |
| [0x2eb88](0x2eb88.c) | `rtnl_link_set_ns_fd` | 实现 rtnl\_link\_set\_ns\_fd：设置、写入或发送数据；读写参数对象字段，使用常量 0x3c0、0x20000000。 | 已确认（静态）、重点复核 | — |
| [0x2eb9c](0x2eb9c.c) | `rtnl_link_get_ns_fd` | 读取并返回 param\_1 偏移 0x3c0 处的字段。 | 已注释 | — |
| [0x2eba4](0x2eba4.c) | `rtnl_link_set_ns_pid` | 实现 rtnl\_link\_set\_ns\_pid：设置、写入或发送数据；读写参数对象字段，使用常量 0x3c4、0x40000000。 | 已确认（静态）、重点复核 | — |
| [0x2ebb8](0x2ebb8.c) | `rtnl_link_get_ns_pid` | 读取并返回 param\_1 偏移 0x3c4 处的字段。 | 已注释 | — |
| [0x2ebc0](0x2ebc0.c) | `rtnl_link_enslave_ifindex` | 实现 rtnl\_link\_enslave\_ifindex：处理相关业务逻辑；调用 rtnl\_link\_alloc、rtnl\_link\_set\_ifindex、rtnl\_link\_set\_master、rtnl\_link\_change、rtnl\_link\_put，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ec28](0x2ec28.c) | `rtnl_link_enslave` | 实现 rtnl\_link\_enslave：处理相关业务逻辑；调用 rtnl\_link\_get\_ifindex、rtnl\_link\_alloc、rtnl\_link\_set\_ifindex、rtnl\_link\_set\_master、rtnl\_link\_change，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ec4c](0x2ec4c.c) | `rtnl_link_release_ifindex` | 实现 rtnl\_link\_release\_ifindex：清理、释放相关资源或注销对象；操作全局量 LAB\_00025b3c。 | 已确认（静态）、重点复核 | — |
| [0x2ec54](0x2ec54.c) | `rtnl_link_release` | 实现 rtnl\_link\_release：清理、释放相关资源或注销对象；调用 rtnl\_link\_get\_ifindex、rtnl\_link\_alloc、rtnl\_link\_set\_ifindex、rtnl\_link\_set\_master、rtnl\_link\_change，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ec6c](0x2ec6c.c) | `rtnl_link_flags2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x2ec88](0x2ec88.c) | `FUN_0002ec88` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_cache\_mngt\_require\_safe、nl\_af2str、nl\_dump\_line、nl\_llproto2str、nl\_addr\_iszero，使用字符串 "route/link"，并访问全局量 DAT\_00059ff4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2eeac](0x2eeac.c) | `rtnl_link_str2flags` | 实现 rtnl\_link\_str2flags：处理相关业务逻辑；操作全局量 LAB\_0002519c、DAT\_0006e8d8。 | 已确认（静态）、重点复核 | — |
| [0x2eec0](0x2eec0.c) | `rtnl_link_stat2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x2eedc](0x2eedc.c) | `rtnl_link_str2stat` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x2eef0](0x2eef0.c) | `rtnl_link_operstate2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x2ef0c](0x2ef0c.c) | `rtnl_link_str2operstate` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x2ef20](0x2ef20.c) | `rtnl_link_mode2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x2ef3c](0x2ef3c.c) | `rtnl_link_str2mode` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x2ef50](0x2ef50.c) | `rtnl_link_carrier2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x2ef6c](0x2ef6c.c) | `FUN_0002ef6c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0002ec88、nl\_dump\_line、nl\_dump、mode、nl\_addr2str，使用字符串 "mtu %u"，并访问全局量 DAT\_00051d60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f1e0](0x2f1e0.c) | `FUN_0002f1e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0002ef6c、nl\_dump\_line、nl\_cancel\_down\_bytes、builtin\_strncpy、FUN\_0002d154，使用字符串 "Stats: bytes packets errors drop…"，并访问全局量 LAB\_0002c86c\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f3c8](0x2f3c8.c) | `rtnl_link_str2carrier` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x2f3dc](0x2f3dc.c) | `rtnl_link_has_vf_list` | 返回表达式 (\*(uint \*)(param\_1 + 0x24) &amp; 3) &gt;&gt; 1 的值。 | 已注释 | — |
| [0x2f3e4](0x2f3e4.c) | `rtnl_link_set_vf_list` | 实现 rtnl\_link\_set\_vf\_list：设置、写入或发送数据；调用 rtnl\_link\_has\_vf\_list，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f3fc](0x2f3fc.c) | `rtnl_link_unset_vf_list` | 实现 rtnl\_link\_unset\_vf\_list：处理相关业务逻辑；调用 rtnl\_link\_has\_vf\_list，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f414](0x2f414.c) | `rtnl_link_set_info_type` | 将调用转交给 rtnl\_link\_set\_type，不传入参数。 | 已注释 | — |
| [0x2f418](0x2f418.c) | `rtnl_link_get_info_type` | 将调用转交给 rtnl\_link\_get\_type，不传入参数。 | 已注释 | — |
| [0x2f41c](0x2f41c.c) | `rtnl_link_set_weight` | 实现 rtnl\_link\_set\_weight：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f42c](0x2f42c.c) | `rtnl_link_get_weight` | 读取并返回 param\_1 偏移 0x5c 处的字段。 | 已注释 | — |
| [0x2f430](0x2f430.c) | `FUN_0002f430` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT\_000711e4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2f470](0x2f470.c) | `rtnl_link_info_ops_lookup` | 实现 rtnl\_link\_info\_ops\_lookup：查询、读取或获取所需数据；调用 pthread\_rwlock\_wrlock、FUN\_0002f430、pthread\_rwlock\_unlock，操作全局量 DAT\_000733c0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f4a0](0x2f4a0.c) | `rtnl_link_info_ops_put` | 实现 rtnl\_link\_info\_ops\_put：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f4ac](0x2f4ac.c) | `rtnl_link_register_info` | 实现 rtnl\_link\_register\_info：初始化、分配或创建对象并建立所需关联；调用 pthread\_rwlock\_wrlock、FUN\_0002f430、\_\_errno\_location、fprintf、pthread\_rwlock\_unlock，使用字符串 "DBG&lt;1&gt;%20s:%-4u %s: Registered link info oper…"，并访问全局量 DAT\_000733c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f558](0x2f558.c) | `rtnl_link_unregister_info` | 实现 rtnl\_link\_unregister\_info：清理、释放相关资源或注销对象；调用 pthread\_rwlock\_wrlock、\_\_errno\_location、fprintf、pthread\_rwlock\_unlock，使用字符串 "DBG&lt;1&gt;%20s:%-4u %s: Unregistered link info op…"，并访问全局量 DAT\_000733c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f614](0x2f614.c) | `rtnl_link_af_ops_lookup` | 实现 rtnl\_link\_af\_ops\_lookup：查询、读取或获取所需数据；调用 pthread\_rwlock\_wrlock、pthread\_rwlock\_unlock，操作全局量 DAT\_000733c0、DAT\_000733e0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f650](0x2f650.c) | `rtnl_link_af_ops_put` | 实现 rtnl\_link\_af\_ops\_put：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f65c](0x2f65c.c) | `rtnl_link_af_alloc` | 实现 rtnl\_link\_af\_alloc：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f718](0x2f718.c) | `rtnl_link_af_data` | 实现 rtnl\_link\_af\_data：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2f780](0x2f780.c) | `rtnl_link_af_register` | 实现 rtnl\_link\_af\_register：初始化、分配或创建对象并建立所需关联；调用 pthread\_rwlock\_wrlock、\_\_errno\_location、fprintf、pthread\_rwlock\_unlock，使用字符串 "DBG&lt;1&gt;%20s:%-4u %s: Registered link address f…"，并访问全局量 DAT\_000733c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f820](0x2f820.c) | `rtnl_link_af_unregister` | 实现 rtnl\_link\_af\_unregister：清理、释放相关资源或注销对象；调用 pthread\_rwlock\_wrlock、\_\_errno\_location、fprintf、pthread\_rwlock\_unlock，使用字符串 "DBG&lt;1&gt;%20s:%-4u %s: Unregistered link address…"，并访问全局量 DAT\_000733c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2f8d8](0x2f8d8.c) | `rtnl_link_af_data_compare` | 实现 rtnl\_link\_af\_data\_compare：检查条件或比较数据并返回判断结果；调用 rtnl\_link\_af\_ops\_lookup、rtnl\_link\_af\_ops\_put，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f948](0x2f948.c) | `FUN_0002f948` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2c4、0x0002f960、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002f960） 按原厂 ELF（Thumb）反汇编至警告点：0x2f960: 0x1f958 ldr r3, \[r3, #0x28\]；0x1f960 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x2f970](0x2f970.c) | `rtnl_link_bond_alloc` | 实现 rtnl\_link\_bond\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_alloc、rtnl\_link\_set\_type、rtnl\_link\_put，操作全局量 DAT\_00052848，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f998](0x2f998.c) | `rtnl_link_bond_add` | 实现 rtnl\_link\_bond\_add：设置、写入或发送数据；调用 rtnl\_link\_bond\_alloc、rtnl\_link\_get\_name、rtnl\_link\_set\_name、rtnl\_link\_add、rtnl\_link\_put，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2f9ec](0x2f9ec.c) | `rtnl_link_bond_enslave_ifindex` | 实现 rtnl\_link\_bond\_enslave\_ifindex：处理相关业务逻辑；调用 rtnl\_link\_bond\_alloc、rtnl\_link\_set\_ifindex、rtnl\_link\_set\_master、rtnl\_link\_change、rtnl\_link\_put，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fa54](0x2fa54.c) | `rtnl_link_bond_enslave` | 实现 rtnl\_link\_bond\_enslave：处理相关业务逻辑；调用 rtnl\_link\_get\_ifindex、rtnl\_link\_bond\_alloc、rtnl\_link\_set\_ifindex、rtnl\_link\_set\_master、rtnl\_link\_change，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2fa78](0x2fa78.c) | `rtnl_link_bond_release_ifindex` | 实现 rtnl\_link\_bond\_release\_ifindex：清理、释放相关资源或注销对象；操作全局量 LAB\_00025b58。 | 已确认（静态）、重点复核 | — |
| [0x2fa80](0x2fa80.c) | `rtnl_link_bond_release` | 实现 rtnl\_link\_bond\_release：清理、释放相关资源或注销对象；调用 rtnl\_link\_get\_ifindex、rtnl\_link\_bond\_alloc、rtnl\_link\_set\_ifindex、rtnl\_link\_set\_master、rtnl\_link\_change，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2faa4](0x2faa4.c) | `FUN_0002faa4` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_put，操作全局量 LAB\_0002fb02、LAB\_0002fad8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fc38](0x2fc38.c) | `FUN_0002fc38` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_link\_af\_data、memcmp，操作全局量 DAT\_000712f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fdb8](0x2fdb8.c) | `FUN_0002fdb8` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、nl\_dump，使用字符串 "%d"，并访问全局量 LAB\_0002fddc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ff60](0x2ff60.c) | `FUN_0002ff60` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 nla\_data、nla\_len、nla\_ok、nla\_type、nla\_get\_u16，使用字符串 "DBG&lt;1&gt;%20s:%-4u %s: VLAN range flags differ; …"，并访问全局量 LAB\_00030062，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3010c](0x3010c.c) | `rtnl_link_bridge_alloc` | 实现 rtnl\_link\_bridge\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_alloc、rtnl\_link\_set\_type、rtnl\_link\_put，使用字符串 "bridge"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30134](0x30134.c) | `rtnl_link_bridge_add` | 实现 rtnl\_link\_bridge\_add：设置、写入或发送数据；调用 rtnl\_link\_bridge\_alloc、rtnl\_link\_set\_name、rtnl\_link\_add、rtnl\_link\_put，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3016c](0x3016c.c) | `rtnl_link_is_bridge` | 实现 rtnl\_link\_is\_bridge：检查条件或比较数据并返回判断结果；操作全局量 DAT\_000712f4，根据条件分支处理，读写参数对象字段，使用常量 0x3a4。 | 已确认（静态）、重点复核 | — |
| [0x3018c](0x3018c.c) | `FUN_0003018c` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_link\_is\_bridge、rtnl\_link\_af\_data，操作全局量 DAT\_000712f4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x301b0](0x301b0.c) | `rtnl_link_bridge_has_ext_info` | 实现 rtnl\_link\_bridge\_has\_ext\_info：检查条件或比较数据并返回判断结果；调用 rtnl\_link\_is\_bridge、rtnl\_link\_af\_data，操作全局量 DAT\_000712f4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x301d4](0x301d4.c) | `rtnl_link_bridge_set_port_state` | 实现 rtnl\_link\_bridge\_set\_port\_state：中止执行流程或报告断言失败；调用 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge、fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000712f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30268](0x30268.c) | `rtnl_link_bridge_get_port_state` | 实现 rtnl\_link\_bridge\_get\_port\_state：中止执行流程或报告断言失败；调用 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge、fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000712f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x302e8](0x302e8.c) | `rtnl_link_bridge_set_priority` | 实现 rtnl\_link\_bridge\_set\_priority：中止执行流程或报告断言失败；调用 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge、fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000712f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30378](0x30378.c) | `rtnl_link_bridge_get_priority` | 实现 rtnl\_link\_bridge\_get\_priority：中止执行流程或报告断言失败；调用 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge、fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000712f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x303f8](0x303f8.c) | `rtnl_link_bridge_set_cost` | 实现 rtnl\_link\_bridge\_set\_cost：中止执行流程或报告断言失败；调用 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge、fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000712f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30488](0x30488.c) | `rtnl_link_bridge_get_cost` | 实现 rtnl\_link\_bridge\_get\_cost：中止执行流程或报告断言失败；调用 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge、fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000712f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30514](0x30514.c) | `rtnl_link_bridge_unset_flags` | 实现 rtnl\_link\_bridge\_unset\_flags：中止执行流程或报告断言失败；调用 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge、fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000712f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x305a8](0x305a8.c) | `rtnl_link_bridge_set_flags` | 实现 rtnl\_link\_bridge\_set\_flags：中止执行流程或报告断言失败；调用 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge、fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000712f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3063c](0x3063c.c) | `FUN_0003063c` | 内部函数：中止执行流程或报告断言失败；调用 nla\_get\_u8、rtnl\_link\_af\_data、rtnl\_link\_is\_bridge、fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000712f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30660](0x30660.c) | `FUN_00030660` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_is\_nested、nla\_len、nla\_get\_u8、nla\_parse\_nested、nla\_get\_u16，操作全局量 DAT\_00071220，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30754](0x30754.c) | `rtnl_link_bridge_get_flags` | 实现 rtnl\_link\_bridge\_get\_flags：中止执行流程或报告断言失败；调用 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge、fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000712f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x307d4](0x307d4.c) | `rtnl_link_bridge_set_self` | 实现 rtnl\_link\_bridge\_set\_self：中止执行流程或报告断言失败；调用 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge、fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000712f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30864](0x30864.c) | `rtnl_link_bridge_get_hwmode` | 实现 rtnl\_link\_bridge\_get\_hwmode：中止执行流程或报告断言失败；调用 rtnl\_link\_af\_data、rtnl\_link\_is\_bridge、fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000712f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x308f0](0x308f0.c) | `rtnl_link_bridge_set_hwmode` | 实现 rtnl\_link\_bridge\_set\_hwmode：设置、写入或发送数据；调用 rtnl\_link\_af\_data、rtnl\_link\_bridge\_set\_self，操作全局量 DAT\_000712f4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30928](0x30928.c) | `rtnl_link_bridge_flags2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x30940](0x30940.c) | `rtnl_link_bridge_str2flags` | 实现 rtnl\_link\_bridge\_str2flags：处理相关业务逻辑；操作全局量 LAB\_0002519c、DAT\_0006eeb8。 | 已确认（静态）、重点复核 | — |
| [0x30950](0x30950.c) | `rtnl_link_bridge_portstate2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x3096c](0x3096c.c) | `rtnl_link_bridge_str2portstate` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x3097c](0x3097c.c) | `rtnl_link_bridge_hwmode2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x30998](0x30998.c) | `FUN_00030998` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_dump\_line、nl\_dump、rtnl\_link\_bridge\_hwmode2str、FUN\_0002fdb8、rtnl\_link\_bridge\_flags2str，使用字符串 "bridge:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30aa8](0x30aa8.c) | `rtnl_link_bridge_str2hwmode` | 调用 \_\_str2type 并返回其结果。 | 已注释 | — |
| [0x30ac0](0x30ac0.c) | `rtnl_link_bridge_pvid` | 实现 rtnl\_link\_bridge\_pvid：中止执行流程或报告断言失败；调用 rtnl\_link\_is\_bridge、fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30b3c](0x30b3c.c) | `rtnl_link_bridge_has_vlan` | 实现 rtnl\_link\_bridge\_has\_vlan：中止执行流程或报告断言失败；调用 rtnl\_link\_is\_bridge、fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 LAB\_00030b78，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30bd4](0x30bd4.c) | `rtnl_link_bridge_get_port_vlan` | 实现 rtnl\_link\_bridge\_get\_port\_vlan：查询、读取或获取所需数据；调用 rtnl\_link\_is\_bridge，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30bf4](0x30bf4.c) | `FUN_00030bf4` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x30c08](0x30c08.c) | `FUN_00030c08` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_nest\_start、nla\_put、nla\_nest\_end，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30d24](0x30d24.c) | `FUN_00030d24` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、calloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x30d54](0x30d54.c) | `FUN_00030d54` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、fprintf、nla\_parse\_nested、FUN\_00030d24、nla\_get\_u32，使用字符串 "DBG&lt;3&gt;%20s:%-4u %s: Parsing CAN link info "，并访问全局量 DAT\_00071340，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30e80](0x30e80.c) | `rtnl_link_is_can` | 实现 rtnl\_link\_is\_can：检查条件或比较数据并返回判断结果；调用 strcmp，使用字符串 "can"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30ea0](0x30ea0.c) | `rtnl_link_can_restart` | 实现 rtnl\_link\_can\_restart：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000713a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30f1c](0x30f1c.c) | `rtnl_link_can_freq` | 实现 rtnl\_link\_can\_freq：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000713a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x30fb4](0x30fb4.c) | `rtnl_link_can_state` | 实现 rtnl\_link\_can\_state：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000713a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31038](0x31038.c) | `rtnl_link_can_berr_rx` | 实现 rtnl\_link\_can\_berr\_rx：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000713a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x310c0](0x310c0.c) | `rtnl_link_can_berr_tx` | 实现 rtnl\_link\_can\_berr\_tx：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000713a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31144](0x31144.c) | `rtnl_link_can_berr` | 实现 rtnl\_link\_can\_berr：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000713a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x311e0](0x311e0.c) | `rtnl_link_can_get_bt_const` | 实现 rtnl\_link\_can\_get\_bt\_const：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000713a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31284](0x31284.c) | `rtnl_link_can_get_bittiming` | 实现 rtnl\_link\_can\_get\_bittiming：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000713a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31324](0x31324.c) | `rtnl_link_can_set_bittiming` | 实现 rtnl\_link\_can\_set\_bittiming：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000713a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x313c4](0x313c4.c) | `rtnl_link_can_get_bitrate` | 实现 rtnl\_link\_can\_get\_bitrate：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000713a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31454](0x31454.c) | `rtnl_link_can_set_bitrate` | 实现 rtnl\_link\_can\_set\_bitrate：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000713a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x314d8](0x314d8.c) | `rtnl_link_can_get_sample_point` | 实现 rtnl\_link\_can\_get\_sample\_point：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000713a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31568](0x31568.c) | `rtnl_link_can_set_sample_point` | 实现 rtnl\_link\_can\_set\_sample\_point：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000713a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x315ec](0x315ec.c) | `rtnl_link_can_get_restart_ms` | 实现 rtnl\_link\_can\_get\_restart\_ms：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000713a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3167c](0x3167c.c) | `rtnl_link_can_set_restart_ms` | 实现 rtnl\_link\_can\_set\_restart\_ms：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000713a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31700](0x31700.c) | `rtnl_link_can_get_ctrlmode` | 实现 rtnl\_link\_can\_get\_ctrlmode：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000713a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31790](0x31790.c) | `rtnl_link_can_set_ctrlmode` | 实现 rtnl\_link\_can\_set\_ctrlmode：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000713a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31820](0x31820.c) | `rtnl_link_can_unset_ctrlmode` | 实现 rtnl\_link\_can\_unset\_ctrlmode：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000713a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x318b4](0x318b4.c) | `rtnl_link_can_ctrlmode2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x318cc](0x318cc.c) | `FUN_000318cc` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_link\_can\_ctrlmode2str、nl\_dump、nl\_dump\_line、VectorUnsignedToFloat，使用字符串 "error active"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31ae4](0x31ae4.c) | `FUN_00031ae4` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_link\_can\_ctrlmode2str、nl\_dump，使用字符串 "error active"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31b64](0x31b64.c) | `rtnl_link_can_str2ctrlmode` | 实现 rtnl\_link\_can\_str2ctrlmode：检查条件或比较数据并返回判断结果；操作全局量 LAB\_0002519c、DAT\_0006efa8。 | 已确认（静态）、重点复核 | — |
| [0x31b74](0x31b74.c) | `FUN_00031b74` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x31b88](0x31b88.c) | `FUN_00031b88` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_nest\_start、nla\_put、nla\_nest\_end，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x31da0](0x31da0.c) | `FUN_00031da0` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_dump\_line、nl\_dump、inet\_ntop、enabled，使用字符串 "geneve-id %u "，并访问全局量 DAT\_00053470，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31ff8](0x31ff8.c) | `FUN_00031ff8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x32034](0x32034.c) | `FUN_00032034` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、fprintf、nla\_parse\_nested、FUN\_00031ff8、nla\_get\_u32，使用字符串 "DBG&lt;3&gt;%20s:%-4u %s: Parsing Geneve link info "，并访问全局量 DAT\_00071408，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32194](0x32194.c) | `rtnl_link_geneve_alloc` | 实现 rtnl\_link\_geneve\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_alloc、rtnl\_link\_set\_type、rtnl\_link\_put，使用字符串 "geneve"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x321bc](0x321bc.c) | `rtnl_link_is_geneve` | 实现 rtnl\_link\_is\_geneve：检查条件或比较数据并返回判断结果；调用 strcmp，使用字符串 "geneve"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x321dc](0x321dc.c) | `rtnl_link_geneve_set_id` | 实现 rtnl\_link\_geneve\_set\_id：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3226c](0x3226c.c) | `rtnl_link_geneve_get_id` | 实现 rtnl\_link\_geneve\_get\_id：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x322fc](0x322fc.c) | `rtnl_link_geneve_set_remote` | 实现 rtnl\_link\_geneve\_set\_remote：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、nl\_addr\_get\_family、nl\_addr\_get\_len、nl\_addr\_get\_binary\_addr，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x323e0](0x323e0.c) | `rtnl_link_geneve_get_remote` | 实现 rtnl\_link\_geneve\_get\_remote：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、nl\_addr\_build，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32498](0x32498.c) | `rtnl_link_geneve_set_ttl` | 实现 rtnl\_link\_geneve\_set\_ttl：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3251c](0x3251c.c) | `rtnl_link_geneve_get_ttl` | 实现 rtnl\_link\_geneve\_get\_ttl：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x325a0](0x325a0.c) | `rtnl_link_geneve_set_tos` | 实现 rtnl\_link\_geneve\_set\_tos：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32628](0x32628.c) | `rtnl_link_geneve_get_tos` | 实现 rtnl\_link\_geneve\_get\_tos：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x326ac](0x326ac.c) | `rtnl_link_geneve_set_port` | 实现 rtnl\_link\_geneve\_set\_port：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32738](0x32738.c) | `rtnl_link_geneve_get_port` | 实现 rtnl\_link\_geneve\_get\_port：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x327cc](0x327cc.c) | `rtnl_link_geneve_set_label` | 实现 rtnl\_link\_geneve\_set\_label：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32850](0x32850.c) | `rtnl_link_geneve_get_label` | 实现 rtnl\_link\_geneve\_get\_label：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x328e8](0x328e8.c) | `rtnl_link_geneve_set_udp_csum` | 实现 rtnl\_link\_geneve\_set\_udp\_csum：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3296c](0x3296c.c) | `rtnl_link_geneve_get_udp_csum` | 实现 rtnl\_link\_geneve\_get\_udp\_csum：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x329f0](0x329f0.c) | `rtnl_link_geneve_set_udp_zero_csum6_tx` | 实现 rtnl\_link\_geneve\_set\_udp\_zero\_csum6\_tx：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32a78](0x32a78.c) | `rtnl_link_geneve_get_udp_zero_csum6_tx` | 实现 rtnl\_link\_geneve\_get\_udp\_zero\_csum6\_tx：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32afc](0x32afc.c) | `rtnl_link_geneve_set_udp_zero_csum6_rx` | 实现 rtnl\_link\_geneve\_set\_udp\_zero\_csum6\_rx：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32b84](0x32b84.c) | `rtnl_link_geneve_get_udp_zero_csum6_rx` | 实现 rtnl\_link\_geneve\_get\_udp\_zero\_csum6\_rx：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32c08](0x32c08.c) | `rtnl_link_geneve_set_flags` | 实现 rtnl\_link\_geneve\_set\_flags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32c9c](0x32c9c.c) | `rtnl_link_geneve_get_flags` | 实现 rtnl\_link\_geneve\_get\_flags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071450，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32d7c](0x32d7c.c) | `FUN_00032d7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nla\_parse\_nested、nla\_len、nla\_memcpy，操作全局量 DAT\_000714b8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x32e18](0x32e18.c) | `rtnl_link_inet_devconf2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x32e30](0x32e30.c) | `FUN_00032e30` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_dump\_line、rtnl\_link\_inet\_devconf2str、nl\_dump，使用字符串 "ipv4 devconf: "，并访问全局量 DAT\_00053aa0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x32ef0](0x32ef0.c) | `rtnl_link_inet_str2devconf` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x32f00](0x32f00.c) | `rtnl_link_inet_get_conf` | 实现 rtnl\_link\_inet\_get\_conf：查询、读取或获取所需数据；调用 rtnl\_link\_af\_data，操作全局量 DAT\_000714c4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32f40](0x32f40.c) | `rtnl_link_inet_set_conf` | 实现 rtnl\_link\_inet\_set\_conf：设置、写入或发送数据；调用 rtnl\_link\_af\_alloc，操作全局量 DAT\_000714c4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32f78](0x32f78.c) | `FUN_00032f78` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_dump、nl\_cancel\_down\_bytes，使用字符串 "IPv6: InPkts InOctets …"，并访问全局量 DAT\_00053cb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33318](0x33318.c) | `FUN_00033318` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_put，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33348](0x33348.c) | `FUN_00033348` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nla\_parse\_nested、nla\_len、nla\_get\_u32、nla\_memcpy、nla\_get\_u8，操作全局量 DAT\_00071510、LAB\_0003343a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x33508](0x33508.c) | `rtnl_link_inet6_flags2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x33520](0x33520.c) | `rtnl_link_inet6_str2flags` | 实现 rtnl\_link\_inet6\_str2flags：处理相关业务逻辑；操作全局量 LAB\_0002519c、DAT\_0006f1b8。 | 已确认（静态）、重点复核 | — |
| [0x33530](0x33530.c) | `rtnl_link_inet6_addrgenmode2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x3354c](0x3354c.c) | `FUN_0003354c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 nl\_size2str、nl\_dump\_line、rtnl\_link\_inet6\_flags2str、nl\_dump、VectorUnsignedToFloat，使用字符串 "ipv6 max-reasm-len %s"，并访问全局量 DAT\_00053aa0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3378c](0x3378c.c) | `rtnl_link_inet6_str2addrgenmode` | 调用 \_\_str2type 并返回其结果。 | 已注释 | — |
| [0x337a4](0x337a4.c) | `rtnl_link_inet6_get_flags` | 实现 rtnl\_link\_inet6\_get\_flags：查询、读取或获取所需数据；调用 rtnl\_link\_af\_data，操作全局量 DAT\_00071548，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x337cc](0x337cc.c) | `rtnl_link_inet6_set_flags` | 实现 rtnl\_link\_inet6\_set\_flags：设置、写入或发送数据；调用 rtnl\_link\_af\_alloc，操作全局量 DAT\_00071548，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x337ec](0x337ec.c) | `rtnl_link_inet6_get_token` | 实现 rtnl\_link\_inet6\_get\_token：查询、读取或获取所需数据；调用 rtnl\_link\_af\_data、nl\_addr\_build、nl\_addr\_iszero、nl\_addr\_put，操作全局量 DAT\_00071548，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33834](0x33834.c) | `rtnl_link_inet6_set_token` | 实现 rtnl\_link\_inet6\_set\_token：设置、写入或发送数据；调用 nl\_addr\_get\_family、nl\_addr\_get\_len、rtnl\_link\_af\_alloc、nl\_addr\_get\_binary\_addr，操作全局量 DAT\_00071548，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33890](0x33890.c) | `rtnl_link_inet6_get_addr_gen_mode` | 实现 rtnl\_link\_inet6\_get\_addr\_gen\_mode：查询、读取或获取所需数据；调用 rtnl\_link\_af\_data，操作全局量 DAT\_00071548，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x338bc](0x338bc.c) | `rtnl_link_inet6_set_addr_gen_mode` | 实现 rtnl\_link\_inet6\_set\_addr\_gen\_mode：设置、写入或发送数据；调用 rtnl\_link\_af\_alloc，操作全局量 DAT\_00071548，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x338dc](0x338dc.c) | `FUN_000338dc` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x338f0](0x338f0.c) | `FUN_000338f0` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_nest\_start、nla\_put、nla\_nest\_end，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33a68](0x33a68.c) | `FUN_00033a68` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_dump、FUN\_0002d80c、rtnl\_link\_get\_name、nl\_dump\_line、inet\_ntop，使用字符串 "link"，并访问全局量 DAT\_00053470，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33d2c](0x33d2c.c) | `FUN_00033d2c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33d6c](0x33d6c.c) | `FUN_00033d6c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、fprintf、nla\_parse\_nested、FUN\_00033d2c、nla\_get\_u32，使用字符串 "DBG&lt;3&gt;%20s:%-4u %s: Parsing IP6\_TNL link info…"，并访问全局量 DAT\_00071594，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33ea0](0x33ea0.c) | `rtnl_link_ip6_tnl_alloc` | 实现 rtnl\_link\_ip6\_tnl\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_alloc、rtnl\_link\_set\_type、rtnl\_link\_put，使用字符串 "ip6tnl"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33ec8](0x33ec8.c) | `rtnl_link_is_ip6_tnl` | 实现 rtnl\_link\_is\_ip6\_tnl：检查条件或比较数据并返回判断结果；调用 strcmp，使用字符串 "ip6tnl"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33ee8](0x33ee8.c) | `rtnl_link_ip6_tnl_add` | 实现 rtnl\_link\_ip6\_tnl\_add：设置、写入或发送数据；调用 rtnl\_link\_ip6\_tnl\_alloc、rtnl\_link\_set\_name、rtnl\_link\_add、rtnl\_link\_put，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x33f20](0x33f20.c) | `rtnl_link_ip6_tnl_set_link` | 实现 rtnl\_link\_ip6\_tnl\_set\_link：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x33fa4](0x33fa4.c) | `rtnl_link_ip6_tnl_get_link` | 实现 rtnl\_link\_ip6\_tnl\_get\_link：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3401c](0x3401c.c) | `rtnl_link_ip6_tnl_set_local` | 实现 rtnl\_link\_ip6\_tnl\_set\_local：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x340ac](0x340ac.c) | `rtnl_link_ip6_tnl_get_local` | 实现 rtnl\_link\_ip6\_tnl\_get\_local：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34138](0x34138.c) | `rtnl_link_ip6_tnl_set_remote` | 实现 rtnl\_link\_ip6\_tnl\_set\_remote：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x341d0](0x341d0.c) | `rtnl_link_ip6_tnl_get_remote` | 实现 rtnl\_link\_ip6\_tnl\_get\_remote：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3425c](0x3425c.c) | `rtnl_link_ip6_tnl_set_ttl` | 实现 rtnl\_link\_ip6\_tnl\_set\_ttl：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x342e0](0x342e0.c) | `rtnl_link_ip6_tnl_get_ttl` | 实现 rtnl\_link\_ip6\_tnl\_get\_ttl：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34358](0x34358.c) | `rtnl_link_ip6_tnl_set_tos` | 实现 rtnl\_link\_ip6\_tnl\_set\_tos：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x343dc](0x343dc.c) | `rtnl_link_ip6_tnl_get_tos` | 实现 rtnl\_link\_ip6\_tnl\_get\_tos：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34454](0x34454.c) | `rtnl_link_ip6_tnl_set_encaplimit` | 实现 rtnl\_link\_ip6\_tnl\_set\_encaplimit：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x344d8](0x344d8.c) | `rtnl_link_ip6_tnl_get_encaplimit` | 实现 rtnl\_link\_ip6\_tnl\_get\_encaplimit：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34550](0x34550.c) | `rtnl_link_ip6_tnl_set_flowinfo` | 实现 rtnl\_link\_ip6\_tnl\_set\_flowinfo：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x345d4](0x345d4.c) | `rtnl_link_ip6_tnl_get_flowinfo` | 实现 rtnl\_link\_ip6\_tnl\_get\_flowinfo：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3464c](0x3464c.c) | `rtnl_link_ip6_tnl_set_flags` | 实现 rtnl\_link\_ip6\_tnl\_set\_flags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x346d0](0x346d0.c) | `rtnl_link_ip6_tnl_get_flags` | 实现 rtnl\_link\_ip6\_tnl\_get\_flags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34748](0x34748.c) | `rtnl_link_ip6_tnl_set_proto` | 实现 rtnl\_link\_ip6\_tnl\_set\_proto：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x347cc](0x347cc.c) | `rtnl_link_ip6_tnl_get_proto` | 实现 rtnl\_link\_ip6\_tnl\_get\_proto：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34844](0x34844.c) | `FUN_00034844` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x34858](0x34858.c) | `FUN_00034858` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_nest\_start、nla\_put、nla\_nest\_end，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x349e4](0x349e4.c) | `FUN_000349e4` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_dump、FUN\_0002d80c、rtnl\_link\_get\_name、nl\_dump\_line、inet\_ntop，使用字符串 "link"，并访问全局量 DAT\_00053470，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34d60](0x34d60.c) | `FUN_00034d60` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34d94](0x34d94.c) | `FUN_00034d94` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、fprintf、nla\_parse\_nested、FUN\_00034d60、nla\_get\_u32，使用字符串 "DBG&lt;3&gt;%20s:%-4u %s: Parsing IPGRE link info "，并访问全局量 DAT\_00071648，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34ed4](0x34ed4.c) | `rtnl_link_ipgre_alloc` | 实现 rtnl\_link\_ipgre\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_alloc、rtnl\_link\_set\_type、rtnl\_link\_put，操作全局量 DAT\_00054914，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34efc](0x34efc.c) | `rtnl_link_is_ipgre` | 实现 rtnl\_link\_is\_ipgre：检查条件或比较数据并返回判断结果；调用 strcmp，使用字符串 "gre"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34f1c](0x34f1c.c) | `rtnl_link_ipgre_add` | 实现 rtnl\_link\_ipgre\_add：设置、写入或发送数据；调用 rtnl\_link\_ipgre\_alloc、rtnl\_link\_set\_name、rtnl\_link\_add、rtnl\_link\_put，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34f54](0x34f54.c) | `rtnl_link_ipgretap_alloc` | 实现 rtnl\_link\_ipgretap\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_alloc、rtnl\_link\_set\_type、rtnl\_link\_put，使用字符串 "gretap"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34f7c](0x34f7c.c) | `rtnl_link_is_ipgretap` | 实现 rtnl\_link\_is\_ipgretap：检查条件或比较数据并返回判断结果；调用 strcmp，使用字符串 "gretap"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34f9c](0x34f9c.c) | `rtnl_link_ipgretap_add` | 实现 rtnl\_link\_ipgretap\_add：设置、写入或发送数据；调用 rtnl\_link\_ipgretap\_alloc、rtnl\_link\_set\_name、rtnl\_link\_add、rtnl\_link\_put，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x34fd4](0x34fd4.c) | `rtnl_link_ipgre_set_link` | 实现 rtnl\_link\_ipgre\_set\_link：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000716e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35064](0x35064.c) | `rtnl_link_ipgre_get_link` | 实现 rtnl\_link\_ipgre\_get\_link：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071714，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x350e4](0x350e4.c) | `rtnl_link_ipgre_set_iflags` | 实现 rtnl\_link\_ipgre\_set\_iflags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000716e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3517c](0x3517c.c) | `rtnl_link_ipgre_get_iflags` | 实现 rtnl\_link\_ipgre\_get\_iflags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071714，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x351fc](0x351fc.c) | `rtnl_link_ipgre_set_oflags` | 实现 rtnl\_link\_ipgre\_set\_oflags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000716e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35294](0x35294.c) | `rtnl_link_ipgre_get_oflags` | 实现 rtnl\_link\_ipgre\_get\_oflags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071714，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35314](0x35314.c) | `rtnl_link_ipgre_set_ikey` | 实现 rtnl\_link\_ipgre\_set\_ikey：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000716e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x353ac](0x353ac.c) | `rtnl_link_ipgre_get_ikey` | 实现 rtnl\_link\_ipgre\_get\_ikey：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071714，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3542c](0x3542c.c) | `rtnl_link_ipgre_set_okey` | 实现 rtnl\_link\_ipgre\_set\_okey：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000716e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x354c4](0x354c4.c) | `rtnl_link_ipgre_get_okey` | 实现 rtnl\_link\_ipgre\_get\_okey：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071714，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35544](0x35544.c) | `rtnl_link_ipgre_set_local` | 实现 rtnl\_link\_ipgre\_set\_local：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000716e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x355dc](0x355dc.c) | `rtnl_link_ipgre_get_local` | 实现 rtnl\_link\_ipgre\_get\_local：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071714，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3565c](0x3565c.c) | `rtnl_link_ipgre_set_remote` | 实现 rtnl\_link\_ipgre\_set\_remote：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000716e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x356f4](0x356f4.c) | `rtnl_link_ipgre_get_remote` | 实现 rtnl\_link\_ipgre\_get\_remote：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071714，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35774](0x35774.c) | `rtnl_link_ipgre_set_ttl` | 实现 rtnl\_link\_ipgre\_set\_ttl：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000716e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3580c](0x3580c.c) | `rtnl_link_ipgre_get_ttl` | 实现 rtnl\_link\_ipgre\_get\_ttl：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071714，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3588c](0x3588c.c) | `rtnl_link_ipgre_set_tos` | 实现 rtnl\_link\_ipgre\_set\_tos：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000716e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35924](0x35924.c) | `rtnl_link_ipgre_get_tos` | 实现 rtnl\_link\_ipgre\_get\_tos：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071714，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x359a4](0x359a4.c) | `rtnl_link_ipgre_set_pmtudisc` | 实现 rtnl\_link\_ipgre\_set\_pmtudisc：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_000716e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35a3c](0x35a3c.c) | `rtnl_link_ipgre_get_pmtudisc` | 实现 rtnl\_link\_ipgre\_get\_pmtudisc：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071714，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35abc](0x35abc.c) | `rtnl_link_get_pmtudisc` | 将调用转交给 rtnl\_link\_ipgre\_get\_pmtudisc，不传入参数。 | 已注释 | — |
| [0x35ac0](0x35ac0.c) | `FUN_00035ac0` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x35ad4](0x35ad4.c) | `FUN_00035ad4` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_nest\_start、nla\_put、nla\_nest\_end，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35bd8](0x35bd8.c) | `FUN_00035bd8` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_dump、FUN\_0002d80c、rtnl\_link\_get\_name、nl\_dump\_line、inet\_ntop，使用字符串 "link"，并访问全局量 DAT\_00053470，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35dec](0x35dec.c) | `FUN_00035dec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35e24](0x35e24.c) | `FUN_00035e24` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、fprintf、nla\_parse\_nested、FUN\_00035dec、nla\_get\_u32，使用字符串 "DBG&lt;3&gt;%20s:%-4u %s: Parsing IPIP link info "，并访问全局量 DAT\_00071748，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35f1c](0x35f1c.c) | `rtnl_link_ipip_alloc` | 实现 rtnl\_link\_ipip\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_alloc、rtnl\_link\_set\_type、rtnl\_link\_put，操作全局量 DAT\_00054e20，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35f44](0x35f44.c) | `rtnl_link_is_ipip` | 实现 rtnl\_link\_is\_ipip：检查条件或比较数据并返回判断结果；调用 strcmp，使用字符串 "ipip"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35f64](0x35f64.c) | `rtnl_link_ipip_add` | 实现 rtnl\_link\_ipip\_add：设置、写入或发送数据；调用 rtnl\_link\_ipip\_alloc、rtnl\_link\_set\_name、rtnl\_link\_add、rtnl\_link\_put，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35f9c](0x35f9c.c) | `rtnl_link_ipip_set_link` | 实现 rtnl\_link\_ipip\_set\_link：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36020](0x36020.c) | `rtnl_link_ipip_get_link` | 实现 rtnl\_link\_ipip\_get\_link：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36098](0x36098.c) | `rtnl_link_ipip_set_local` | 实现 rtnl\_link\_ipip\_set\_local：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3611c](0x3611c.c) | `rtnl_link_ipip_get_local` | 实现 rtnl\_link\_ipip\_get\_local：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36194](0x36194.c) | `rtnl_link_ipip_set_remote` | 实现 rtnl\_link\_ipip\_set\_remote：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36218](0x36218.c) | `rtnl_link_ipip_get_remote` | 实现 rtnl\_link\_ipip\_get\_remote：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36290](0x36290.c) | `rtnl_link_ipip_set_ttl` | 实现 rtnl\_link\_ipip\_set\_ttl：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36314](0x36314.c) | `rtnl_link_ipip_get_ttl` | 实现 rtnl\_link\_ipip\_get\_ttl：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3638c](0x3638c.c) | `rtnl_link_ipip_set_tos` | 实现 rtnl\_link\_ipip\_set\_tos：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36410](0x36410.c) | `rtnl_link_ipip_get_tos` | 实现 rtnl\_link\_ipip\_get\_tos：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36488](0x36488.c) | `rtnl_link_ipip_set_pmtudisc` | 实现 rtnl\_link\_ipip\_set\_pmtudisc：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3650c](0x3650c.c) | `rtnl_link_ipip_get_pmtudisc` | 实现 rtnl\_link\_ipip\_get\_pmtudisc：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36584](0x36584.c) | `FUN_00036584` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x36598](0x36598.c) | `FUN_00036598` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_nest\_start、nla\_put、nla\_nest\_end，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36628](0x36628.c) | `FUN_00036628` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36658](0x36658.c) | `FUN_00036658` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、fprintf、nla\_parse\_nested、FUN\_00036628、nla\_get\_u16，使用字符串 "DBG&lt;3&gt;%20s:%-4u %s: Parsing IPVLAN link info "，并访问全局量 DAT\_000717fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x366f4](0x366f4.c) | `rtnl_link_ipvlan_alloc` | 实现 rtnl\_link\_ipvlan\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_alloc、rtnl\_link\_set\_type、rtnl\_link\_put，使用字符串 "ipvlan"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3671c](0x3671c.c) | `rtnl_link_is_ipvlan` | 实现 rtnl\_link\_is\_ipvlan：检查条件或比较数据并返回判断结果；调用 strcmp，使用字符串 "ipvlan"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3673c](0x3673c.c) | `rtnl_link_ipvlan_set_mode` | 实现 rtnl\_link\_ipvlan\_set\_mode：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x367bc](0x367bc.c) | `rtnl_link_ipvlan_get_mode` | 实现 rtnl\_link\_ipvlan\_get\_mode：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36840](0x36840.c) | `rtnl_link_ipvlan_mode2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x36864](0x36864.c) | `FUN_00036864` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_link\_ipvlan\_mode2str、nl\_dump，使用字符串 "ipvlan-mode %s"。 | 已确认（静态）、重点复核 | — |
| [0x3688c](0x3688c.c) | `rtnl_link_ipvlan_str2mode` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x3689c](0x3689c.c) | `FUN_0003689c` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x368b0](0x368b0.c) | `FUN_000368b0` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_nest\_start、nla\_put、nla\_nest\_end，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36990](0x36990.c) | `FUN_00036990` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_dump、FUN\_0002d80c、rtnl\_link\_get\_name、nl\_dump\_line、inet\_ntop，使用字符串 "link"，并访问全局量 DAT\_00053470，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36b78](0x36b78.c) | `FUN_00036b78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36bac](0x36bac.c) | `FUN_00036bac` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、fprintf、nla\_parse\_nested、FUN\_00036b78、nla\_get\_u32，使用字符串 "DBG&lt;3&gt;%20s:%-4u %s: Parsing IPVTI link info "，并访问全局量 DAT\_00071844，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36c90](0x36c90.c) | `rtnl_link_ipvti_alloc` | 实现 rtnl\_link\_ipvti\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_alloc、rtnl\_link\_set\_type、rtnl\_link\_put，操作全局量 DAT\_00055268，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36cb8](0x36cb8.c) | `rtnl_link_is_ipvti` | 实现 rtnl\_link\_is\_ipvti：检查条件或比较数据并返回判断结果；调用 strcmp，使用字符串 "vti"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36cd8](0x36cd8.c) | `rtnl_link_ipvti_add` | 实现 rtnl\_link\_ipvti\_add：设置、写入或发送数据；调用 rtnl\_link\_ipvti\_alloc、rtnl\_link\_set\_name、rtnl\_link\_add、rtnl\_link\_put，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x36d10](0x36d10.c) | `rtnl_link_ipvti_set_link` | 实现 rtnl\_link\_ipvti\_set\_link：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36d94](0x36d94.c) | `rtnl_link_ipvti_get_link` | 实现 rtnl\_link\_ipvti\_get\_link：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36e0c](0x36e0c.c) | `rtnl_link_ipvti_set_ikey` | 实现 rtnl\_link\_ipvti\_set\_ikey：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36e90](0x36e90.c) | `rtnl_link_ipvti_get_ikey` | 实现 rtnl\_link\_ipvti\_get\_ikey：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36f08](0x36f08.c) | `rtnl_link_ipvti_set_okey` | 实现 rtnl\_link\_ipvti\_set\_okey：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36f8c](0x36f8c.c) | `rtnl_link_ipvti_get_okey` | 实现 rtnl\_link\_ipvti\_get\_okey：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37004](0x37004.c) | `rtnl_link_ipvti_set_local` | 实现 rtnl\_link\_ipvti\_set\_local：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37088](0x37088.c) | `rtnl_link_ipvti_get_local` | 实现 rtnl\_link\_ipvti\_get\_local：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37100](0x37100.c) | `rtnl_link_ipvti_set_remote` | 实现 rtnl\_link\_ipvti\_set\_remote：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37184](0x37184.c) | `rtnl_link_ipvti_get_remote` | 实现 rtnl\_link\_ipvti\_get\_remote：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3750c](0x3750c.c) | `FUN_0003750c` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x37520](0x37520.c) | `FUN_00037520` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_nest\_start、nla\_put、nla\_nest\_end，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37b0c](0x37b0c.c) | `rtnl_link_macsec_alloc` | 实现 rtnl\_link\_macsec\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_alloc、rtnl\_link\_set\_type、rtnl\_link\_put，使用字符串 "macsec"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x37b34](0x37b34.c) | `rtnl_link_macsec_set_sci` | 实现 rtnl\_link\_macsec\_set\_sci：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37bb8](0x37bb8.c) | `rtnl_link_macsec_get_sci` | 实现 rtnl\_link\_macsec\_get\_sci：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37c48](0x37c48.c) | `rtnl_link_macsec_set_port` | 实现 rtnl\_link\_macsec\_set\_port：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37ccc](0x37ccc.c) | `rtnl_link_macsec_get_port` | 实现 rtnl\_link\_macsec\_get\_port：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37d58](0x37d58.c) | `rtnl_link_macsec_set_cipher_suite` | 实现 rtnl\_link\_macsec\_set\_cipher\_suite：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37de4](0x37de4.c) | `rtnl_link_macsec_get_cipher_suite` | 实现 rtnl\_link\_macsec\_get\_cipher\_suite：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37e74](0x37e74.c) | `rtnl_link_macsec_set_icv_len` | 实现 rtnl\_link\_macsec\_set\_icv\_len：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37f04](0x37f04.c) | `rtnl_link_macsec_get_icv_len` | 实现 rtnl\_link\_macsec\_get\_icv\_len：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37f90](0x37f90.c) | `rtnl_link_macsec_set_protect` | 实现 rtnl\_link\_macsec\_set\_protect：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38020](0x38020.c) | `rtnl_link_macsec_get_protect` | 实现 rtnl\_link\_macsec\_get\_protect：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x380b0](0x380b0.c) | `rtnl_link_macsec_set_encrypt` | 实现 rtnl\_link\_macsec\_set\_encrypt：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38140](0x38140.c) | `rtnl_link_macsec_get_encrypt` | 实现 rtnl\_link\_macsec\_get\_encrypt：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x381d0](0x381d0.c) | `rtnl_link_macsec_set_encoding_sa` | 实现 rtnl\_link\_macsec\_set\_encoding\_sa：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38260](0x38260.c) | `rtnl_link_macsec_get_encoding_sa` | 实现 rtnl\_link\_macsec\_get\_encoding\_sa：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x382f0](0x382f0.c) | `rtnl_link_macsec_set_validation_type` | 实现 rtnl\_link\_macsec\_set\_validation\_type：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3837c](0x3837c.c) | `rtnl_link_macsec_get_validation_type` | 实现 rtnl\_link\_macsec\_get\_validation\_type：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38408](0x38408.c) | `rtnl_link_macsec_set_replay_protect` | 实现 rtnl\_link\_macsec\_set\_replay\_protect：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3849c](0x3849c.c) | `rtnl_link_macsec_get_replay_protect` | 实现 rtnl\_link\_macsec\_get\_replay\_protect：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3852c](0x3852c.c) | `rtnl_link_macsec_set_window` | 实现 rtnl\_link\_macsec\_set\_window：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x385b0](0x385b0.c) | `rtnl_link_macsec_get_window` | 实现 rtnl\_link\_macsec\_get\_window：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3863c](0x3863c.c) | `rtnl_link_macsec_set_send_sci` | 实现 rtnl\_link\_macsec\_set\_send\_sci：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x386d0](0x386d0.c) | `rtnl_link_macsec_get_send_sci` | 实现 rtnl\_link\_macsec\_get\_send\_sci：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38760](0x38760.c) | `rtnl_link_macsec_set_end_station` | 实现 rtnl\_link\_macsec\_set\_end\_station：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x387f0](0x387f0.c) | `rtnl_link_macsec_get_end_station` | 实现 rtnl\_link\_macsec\_get\_end\_station：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38880](0x38880.c) | `rtnl_link_macsec_set_scb` | 实现 rtnl\_link\_macsec\_set\_scb：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38910](0x38910.c) | `rtnl_link_macsec_get_scb` | 实现 rtnl\_link\_macsec\_get\_scb：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071900，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x389a0](0x389a0.c) | `FUN_000389a0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nl\_addr\_put、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x389d4](0x389d4.c) | `FUN_000389d4` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_nest\_start、nla\_put、nl\_addr\_get\_len、nl\_addr\_get\_binary\_addr、nla\_nest\_end，操作全局量 LAB\_000389f4、LAB\_00038a26，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x38abc](0x38abc.c) | `FUN_00038abc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl\_link\_set\_type、calloc、nl\_addr\_clone，使用字符串 "macvlan"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x38b58](0x38b58.c) | `FUN_00038b58` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、nl\_addr\_put、free，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38bb0](0x38bb0.c) | `FUN_00038bb0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、fprintf、nla\_parse\_nested、FUN\_00038b58、nla\_get\_u32，使用字符串 "DBG&lt;3&gt;%20s:%-4u %s: Parsing %s link info"，并访问全局量 DAT\_00071934，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38cec](0x38cec.c) | `rtnl_link_macvlan_alloc` | 实现 rtnl\_link\_macvlan\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_alloc、rtnl\_link\_set\_type、rtnl\_link\_put，使用字符串 "macvlan"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38d14](0x38d14.c) | `rtnl_link_is_macvlan` | 实现 rtnl\_link\_is\_macvlan：检查条件或比较数据并返回判断结果；调用 strcmp，使用字符串 "macvlan"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38d34](0x38d34.c) | `rtnl_link_macvlan_set_mode` | 实现 rtnl\_link\_macvlan\_set\_mode：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、nl\_addr\_put、free，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071960，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38dec](0x38dec.c) | `rtnl_link_macvlan_get_mode` | 实现 rtnl\_link\_macvlan\_get\_mode：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071960，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38e6c](0x38e6c.c) | `rtnl_link_macvlan_set_macmode` | 实现 rtnl\_link\_macvlan\_set\_macmode：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071960，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38f00](0x38f00.c) | `rtnl_link_macvlan_get_macmode` | 实现 rtnl\_link\_macvlan\_get\_macmode：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071960，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38f94](0x38f94.c) | `rtnl_link_macvlan_set_flags` | 实现 rtnl\_link\_macvlan\_set\_flags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071960，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3901c](0x3901c.c) | `rtnl_link_macvlan_unset_flags` | 实现 rtnl\_link\_macvlan\_unset\_flags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071960，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x390a8](0x390a8.c) | `rtnl_link_macvlan_get_flags` | 实现 rtnl\_link\_macvlan\_get\_flags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071960，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39120](0x39120.c) | `rtnl_link_macvlan_count_macaddr` | 实现 rtnl\_link\_macvlan\_count\_macaddr：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071960，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x391b4](0x391b4.c) | `rtnl_link_macvlan_get_macaddr` | 实现 rtnl\_link\_macvlan\_get\_macaddr：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071960，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39254](0x39254.c) | `rtnl_link_macvlan_add_macaddr` | 实现 rtnl\_link\_macvlan\_add\_macaddr：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、nl\_addr\_get\_family、realloc、nl\_addr\_clone，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071960，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39324](0x39324.c) | `rtnl_link_macvlan_del_macaddr` | 实现 rtnl\_link\_macvlan\_del\_macaddr：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、nl\_addr\_get\_family、nl\_addr\_get、nl\_addr\_put，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071960，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3946c](0x3946c.c) | `rtnl_link_macvtap_alloc` | 实现 rtnl\_link\_macvtap\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_alloc、rtnl\_link\_set\_type、rtnl\_link\_put，使用字符串 "macvtap"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39494](0x39494.c) | `rtnl_link_is_macvtap` | 实现 rtnl\_link\_is\_macvtap：检查条件或比较数据并返回判断结果；调用 strcmp，使用字符串 "macvtap"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x394b4](0x394b4.c) | `rtnl_link_macvtap_set_mode` | 实现 rtnl\_link\_macvtap\_set\_mode：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39538](0x39538.c) | `rtnl_link_macvtap_get_mode` | 实现 rtnl\_link\_macvtap\_get\_mode：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x395bc](0x395bc.c) | `rtnl_link_macvtap_set_flags` | 实现 rtnl\_link\_macvtap\_set\_flags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39644](0x39644.c) | `rtnl_link_macvtap_unset_flags` | 实现 rtnl\_link\_macvtap\_unset\_flags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x396d0](0x396d0.c) | `rtnl_link_macvtap_get_flags` | 实现 rtnl\_link\_macvtap\_get\_flags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39748](0x39748.c) | `rtnl_link_macvlan_flags2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x39760](0x39760.c) | `rtnl_link_macvlan_str2flags` | 实现 rtnl\_link\_macvlan\_str2flags：处理相关业务逻辑；操作全局量 LAB\_0002519c、DAT\_0006f440。 | 已确认（静态）、重点复核 | — |
| [0x39770](0x39770.c) | `rtnl_link_macvtap_flags2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x39774](0x39774.c) | `rtnl_link_macvtap_str2flags` | 实现 rtnl\_link\_macvtap\_str2flags：处理相关业务逻辑；操作全局量 LAB\_0002519c、DAT\_0006f440。 | 已确认（静态）、重点复核 | — |
| [0x39778](0x39778.c) | `rtnl_link_macvlan_mode2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x39794](0x39794.c) | `FUN_00039794` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_link\_macvlan\_mode2str、nl\_dump、rtnl\_link\_macvlan\_flags2str、nl\_addr2str，使用字符串 "%s-mode %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x39870](0x39870.c) | `rtnl_link_macvlan_str2mode` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x39880](0x39880.c) | `rtnl_link_macvlan_macmode2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x3989c](0x3989c.c) | `rtnl_link_macvlan_str2macmode` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x398ac](0x398ac.c) | `rtnl_link_macvtap_mode2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x398b0](0x398b0.c) | `rtnl_link_macvtap_str2mode` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x398b4](0x398b4.c) | `FUN_000398b4` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x398c8](0x398c8.c) | `FUN_000398c8` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_nest\_start、nla\_put、nla\_nest\_end，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39954](0x39954.c) | `FUN_00039954` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39984](0x39984.c) | `FUN_00039984` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、fprintf、nla\_parse\_nested、FUN\_00039954、nla\_get\_s32，使用字符串 "DBG&lt;3&gt;%20s:%-4u %s: Parsing PPP link info "，并访问全局量 DAT\_000719c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x39a20](0x39a20.c) | `rtnl_link_ppp_alloc` | 实现 rtnl\_link\_ppp\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_alloc、rtnl\_link\_set\_type、rtnl\_link\_put，操作全局量 DAT\_00056264，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39a48](0x39a48.c) | `rtnl_link_ppp_set_fd` | 实现 rtnl\_link\_ppp\_set\_fd：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39acc](0x39acc.c) | `rtnl_link_ppp_get_fd` | 实现 rtnl\_link\_ppp\_get\_fd：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39b54](0x39b54.c) | `FUN_00039b54` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x39b68](0x39b68.c) | `FUN_00039b68` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_nest\_start、nla\_put、nla\_nest\_end，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39da8](0x39da8.c) | `FUN_00039da8` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_dump、FUN\_0002d80c、rtnl\_link\_get\_name、nl\_dump\_line、inet\_ntop，使用字符串 "link"，并访问全局量 DAT\_00053470，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a058](0x3a058.c) | `FUN_0003a058` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a090](0x3a090.c) | `FUN_0003a090` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、fprintf、nla\_parse\_nested、FUN\_0003a058、nla\_get\_u32，使用字符串 "DBG&lt;3&gt;%20s:%-4u %s: Parsing SIT link info "，并访问全局量 DAT\_00071a08，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a1f8](0x3a1f8.c) | `rtnl_link_sit_alloc` | 实现 rtnl\_link\_sit\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_alloc、rtnl\_link\_set\_type、rtnl\_link\_put，操作全局量 DAT\_00056348，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a220](0x3a220.c) | `rtnl_link_is_sit` | 实现 rtnl\_link\_is\_sit：检查条件或比较数据并返回判断结果；调用 strcmp，使用字符串 "sit"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a240](0x3a240.c) | `rtnl_link_sit_add` | 实现 rtnl\_link\_sit\_add：设置、写入或发送数据；调用 rtnl\_link\_sit\_alloc、rtnl\_link\_set\_name、rtnl\_link\_add、rtnl\_link\_put，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a278](0x3a278.c) | `rtnl_link_sit_set_link` | 实现 rtnl\_link\_sit\_set\_link：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a2fc](0x3a2fc.c) | `rtnl_link_sit_get_link` | 实现 rtnl\_link\_sit\_get\_link：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a374](0x3a374.c) | `rtnl_link_sit_set_local` | 实现 rtnl\_link\_sit\_set\_local：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a400](0x3a400.c) | `rtnl_link_sit_get_local` | 实现 rtnl\_link\_sit\_get\_local：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a478](0x3a478.c) | `rtnl_link_sit_set_remote` | 实现 rtnl\_link\_sit\_set\_remote：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a504](0x3a504.c) | `rtnl_link_sit_get_remote` | 实现 rtnl\_link\_sit\_get\_remote：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a57c](0x3a57c.c) | `rtnl_link_sit_set_ttl` | 实现 rtnl\_link\_sit\_set\_ttl：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a608](0x3a608.c) | `rtnl_link_sit_get_ttl` | 实现 rtnl\_link\_sit\_get\_ttl：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a680](0x3a680.c) | `rtnl_link_sit_set_tos` | 实现 rtnl\_link\_sit\_set\_tos：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a70c](0x3a70c.c) | `rtnl_link_sit_get_tos` | 实现 rtnl\_link\_sit\_get\_tos：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a784](0x3a784.c) | `rtnl_link_sit_set_pmtudisc` | 实现 rtnl\_link\_sit\_set\_pmtudisc：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a810](0x3a810.c) | `rtnl_link_sit_get_pmtudisc` | 实现 rtnl\_link\_sit\_get\_pmtudisc：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a888](0x3a888.c) | `rtnl_link_sit_set_flags` | 实现 rtnl\_link\_sit\_set\_flags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a914](0x3a914.c) | `rtnl_link_sit_get_flags` | 实现 rtnl\_link\_sit\_get\_flags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3a98c](0x3a98c.c) | `rtnl_link_sit_set_proto` | 实现 rtnl\_link\_sit\_set\_proto：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3aa18](0x3aa18.c) | `rtnl_link_sit_get_proto` | 实现 rtnl\_link\_sit\_get\_proto：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3aa90](0x3aa90.c) | `rtnl_link_sit_set_ip6rd_prefix` | 实现 rtnl\_link\_sit\_set\_ip6rd\_prefix：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ab24](0x3ab24.c) | `rtnl_link_sit_get_ip6rd_prefix` | 实现 rtnl\_link\_sit\_get\_ip6rd\_prefix：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3abbc](0x3abbc.c) | `rtnl_link_sit_set_ip6rd_prefixlen` | 实现 rtnl\_link\_sit\_set\_ip6rd\_prefixlen：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ac40](0x3ac40.c) | `rtnl_link_sit_get_ip6rd_prefixlen` | 实现 rtnl\_link\_sit\_get\_ip6rd\_prefixlen：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3acd0](0x3acd0.c) | `rtnl_link_sit_set_ip6rd_relay_prefix` | 实现 rtnl\_link\_sit\_set\_ip6rd\_relay\_prefix：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ad54](0x3ad54.c) | `rtnl_link_sit_get_ip6rd_relay_prefix` | 实现 rtnl\_link\_sit\_get\_ip6rd\_relay\_prefix：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ade4](0x3ade4.c) | `rtnl_link_sit_set_ip6rd_relay_prefixlen` | 实现 rtnl\_link\_sit\_set\_ip6rd\_relay\_prefixlen：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ae68](0x3ae68.c) | `rtnl_link_sit_get_ip6rd_relay_prefixlen` | 实现 rtnl\_link\_sit\_get\_ip6rd\_relay\_prefixlen：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3aef8](0x3aef8.c) | `FUN_0003aef8` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_dump、nl\_dump\_line、nl\_cancel\_down\_bytes，使用字符串 "VF %llu Stats: "，并访问全局量 LAB\_0003afdc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b014](0x3b014.c) | `FUN_0003b014` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl\_link\_has\_vf\_list、nla\_nest\_start、nla\_nest\_end、nl\_addr\_get\_binary\_addr、nl\_addr\_get\_len，操作全局量 LAB\_0003b11a、LAB\_0003b05a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3b2d4](0x3b2d4.c) | `rtnl_link_vf_alloc` | 实现 rtnl\_link\_vf\_alloc：初始化、分配或创建对象并建立所需关联；调用 calloc、\_\_errno\_location、fprintf，使用字符串 "DBG&lt;4&gt;%20s:%-4u %s: Allocated new SRIOV VF ob…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b348](0x3b348.c) | `rtnl_link_vf_add` | 实现 rtnl\_link\_vf\_add：设置、写入或发送数据；调用 rtnl\_link\_vf\_alloc、rtnl\_link\_set\_vf\_list，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b394](0x3b394.c) | `rtnl_link_vf_get` | 实现 rtnl\_link\_vf\_get：查询、读取或获取所需数据；调用 \_\_errno\_location、fprintf，使用字符串 "DBG&lt;4&gt;%20s:%-4u %s: New reference to SRIOV VF…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3b430](0x3b430.c) | `rtnl_link_vf_get_addr` | 实现 rtnl\_link\_vf\_get\_addr：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff4、0xfffffff3，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b44c](0x3b44c.c) | `rtnl_link_vf_set_addr` | 实现 rtnl\_link\_vf\_set\_addr：设置、写入或发送数据；调用 nl\_addr\_put、nl\_addr\_get，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b46c](0x3b46c.c) | `rtnl_link_vf_set_ib_node_guid` | 实现 rtnl\_link\_vf\_set\_ib\_node\_guid：设置、写入或发送数据；读写参数对象字段，使用常量 0x800。 | 已确认（静态）、重点复核 | — |
| [0x3b47c](0x3b47c.c) | `rtnl_link_vf_set_ib_port_guid` | 实现 rtnl\_link\_vf\_set\_ib\_port\_guid：设置、写入或发送数据；读写参数对象字段，使用常量 0x1000。 | 已确认（静态）、重点复核 | — |
| [0x3b48c](0x3b48c.c) | `rtnl_link_vf_get_index` | 实现 rtnl\_link\_vf\_get\_index：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff4、0xfffffff3，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b4a8](0x3b4a8.c) | `rtnl_link_vf_set_index` | 实现 rtnl\_link\_vf\_set\_index：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b4b4](0x3b4b4.c) | `rtnl_link_vf_get_linkstate` | 实现 rtnl\_link\_vf\_get\_linkstate：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff4、0xfffffff3，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b4d0](0x3b4d0.c) | `rtnl_link_vf_set_linkstate` | 实现 rtnl\_link\_vf\_set\_linkstate：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b4dc](0x3b4dc.c) | `rtnl_link_vf_get_rate` | 实现 rtnl\_link\_vf\_get\_rate：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff4、0xfffffff3，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b540](0x3b540.c) | `rtnl_link_vf_set_rate` | 实现 rtnl\_link\_vf\_set\_rate：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b574](0x3b574.c) | `rtnl_link_vf_get_rss_query_en` | 实现 rtnl\_link\_vf\_get\_rss\_query\_en：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff4、0xfffffff3，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b590](0x3b590.c) | `rtnl_link_vf_set_rss_query_en` | 实现 rtnl\_link\_vf\_set\_rss\_query\_en：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x100。 | 已确认（静态）、重点复核 | — |
| [0x3b59c](0x3b59c.c) | `rtnl_link_vf_get_spoofchk` | 实现 rtnl\_link\_vf\_get\_spoofchk：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff4、0xfffffff3，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b5b8](0x3b5b8.c) | `rtnl_link_vf_set_spoofchk` | 实现 rtnl\_link\_vf\_set\_spoofchk：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b5c4](0x3b5c4.c) | `rtnl_link_vf_get_stat` | 实现 rtnl\_link\_vf\_get\_stat：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff4、0xfffffff3，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b5ec](0x3b5ec.c) | `rtnl_link_vf_get_trust` | 实现 rtnl\_link\_vf\_get\_trust：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff4、0xfffffff3，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b608](0x3b608.c) | `rtnl_link_vf_set_trust` | 实现 rtnl\_link\_vf\_set\_trust：设置、写入或发送数据；读写参数对象字段，使用常量 0x400。 | 已确认（静态）、重点复核 | — |
| [0x3b614](0x3b614.c) | `rtnl_link_vf_get_vlans` | 实现 rtnl\_link\_vf\_get\_vlans：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff4、0xfffffff3，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b638](0x3b638.c) | `rtnl_link_vf_set_vlans` | 实现 rtnl\_link\_vf\_set\_vlans：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b654](0x3b654.c) | `rtnl_link_vf_vlan_alloc` | 实现 rtnl\_link\_vf\_vlan\_alloc：初始化、分配或创建对象并建立所需关联；调用 calloc、free、\_\_errno\_location、fprintf，使用字符串 "DBG&lt;4&gt;%20s:%-4u %s: Allocated new SRIOV VF VL…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b700](0x3b700.c) | `rtnl_link_vf_vlan_free` | 实现 rtnl\_link\_vf\_vlan\_free：清理、释放相关资源或注销对象；调用 \_\_errno\_location、fprintf、free，使用字符串 "DBG&lt;1&gt;%20s:%-4u %s: Warning: Freeing SRIOV VF…"，并访问全局量 LAB\_0002501c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b7c0](0x3b7c0.c) | `rtnl_link_vf_vlan_put` | 实现 rtnl\_link\_vf\_vlan\_put：中止执行流程或报告断言失败；调用 \_\_errno\_location、fprintf、\_\_assert\_fail、free，使用字符串 "DBG&lt;4&gt;%20s:%-4u %s: Returned SRIOV VF VLANs o…"，并访问全局量 LAB\_0002501c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b888](0x3b888.c) | `rtnl_link_vf_free` | 实现 rtnl\_link\_vf\_free：清理、释放相关资源或注销对象；调用 \_\_errno\_location、fprintf、nl\_addr\_put、rtnl\_link\_vf\_vlan\_put、free，使用字符串 "DBG&lt;1&gt;%20s:%-4u %s: Warning: Freeing SRIOV VF…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b968](0x3b968.c) | `rtnl_link_vf_put` | 实现 rtnl\_link\_vf\_put：中止执行流程或报告断言失败；调用 \_\_errno\_location、fprintf、\_\_assert\_fail、nl\_addr\_put、rtnl\_link\_vf\_vlan\_put，使用字符串 "DBG&lt;4&gt;%20s:%-4u %s: Returned SRIOV VF object …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ba30](0x3ba30.c) | `FUN_0003ba30` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl\_link\_has\_vf\_list、rtnl\_link\_vf\_alloc、memcpy、nl\_addr\_clone、rtnl\_link\_vf\_put，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bb08](0x3bb08.c) | `FUN_0003bb08` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_link\_has\_vf\_list、rtnl\_link\_vf\_put，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bb40](0x3bb40.c) | `FUN_0003bb40` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_len、rtnl\_link\_vf\_alloc、nla\_data、nla\_ok、nla\_parse，操作全局量 DAT\_00071abc、LAB\_0003bdc2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3bdfc](0x3bdfc.c) | `rtnl_link_vf_linkstate2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x3be14](0x3be14.c) | `rtnl_link_vf_str2linkstate` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x3be24](0x3be24.c) | `rtnl_link_vf_vlanproto2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x3be40](0x3be40.c) | `FUN_0003be40` | 内部函数：中止执行流程或报告断言失败；调用 rtnl\_link\_has\_vf\_list、fprintf、\_\_assert\_fail、nl\_dump、rtnl\_link\_vf\_linkstate2str，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3c098](0x3c098.c) | `rtnl_link_vf_str2vlanproto` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x3c0a8](0x3c0a8.c) | `rtnl_link_vf_str2guid` | 实现 rtnl\_link\_vf\_str2guid：处理相关业务逻辑；调用 strlen、strtoul，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c13c](0x3c13c.c) | `FUN_0003c13c` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_nest\_start、nlmsg\_append、rtnl\_link\_fill\_info、nla\_nest\_end，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c1b4](0x3c1b4.c) | `FUN_0003c1b4` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_object\_clone，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c1e8](0x3c1e8.c) | `FUN_0003c1e8` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_link\_get\_name、nl\_dump、nl\_dump\_line，使用字符串 "peer"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c230](0x3c230.c) | `FUN_0003c230` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、fprintf、nla\_parse\_nested、nla\_data、nla\_len，使用字符串 "DBG&lt;3&gt;%20s:%-4u %s: Parsing veth link info "，并访问全局量 DAT\_00071b44，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c34c](0x3c34c.c) | `rtnl_link_veth_alloc` | 实现 rtnl\_link\_veth\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_alloc、rtnl\_link\_set\_type、rtnl\_link\_put，操作全局量 DAT\_00056ee0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c374](0x3c374.c) | `rtnl_link_veth_get_peer` | 实现 rtnl\_link\_veth\_get\_peer：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、nl\_object\_get，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071b50，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c3f0](0x3c3f0.c) | `rtnl_link_veth_release` | 实现 rtnl\_link\_veth\_release：清理、释放相关资源或注销对象；调用 rtnl\_link\_put，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c414](0x3c414.c) | `rtnl_link_is_veth` | 实现 rtnl\_link\_is\_veth：检查条件或比较数据并返回判断结果；调用 strcmp，使用字符串 "veth"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c434](0x3c434.c) | `rtnl_link_veth_add` | 实现 rtnl\_link\_veth\_add：设置、写入或发送数据；调用 rtnl\_link\_veth\_alloc、rtnl\_link\_set\_name、rtnl\_link\_set\_ns\_pid、rtnl\_link\_add、rtnl\_link\_put，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c488](0x3c488.c) | `FUN_0003c488` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c4a8](0x3c4a8.c) | `FUN_0003c4a8` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_nest\_start、nla\_put、nla\_nest\_end，操作全局量 LAB\_0003c5ce，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3c5e0](0x3c5e0.c) | `FUN_0003c5e0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl\_link\_set\_type、calloc、memcpy，操作全局量 DAT\_00050c58，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c66c](0x3c66c.c) | `FUN_0003c66c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、calloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c6b0](0x3c6b0.c) | `FUN_0003c6b0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、fprintf、nla\_parse\_nested、FUN\_0003c66c、nla\_get\_u16，使用字符串 "DBG&lt;3&gt;%20s:%-4u %s: Parsing VLAN link info "，并访问全局量 DAT\_00071b84，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c91c](0x3c91c.c) | `rtnl_link_vlan_alloc` | 实现 rtnl\_link\_vlan\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_alloc、rtnl\_link\_set\_type、rtnl\_link\_put，操作全局量 DAT\_00050c58，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c944](0x3c944.c) | `rtnl_link_is_vlan` | 实现 rtnl\_link\_is\_vlan：检查条件或比较数据并返回判断结果；调用 strcmp，使用字符串 "vlan"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c964](0x3c964.c) | `rtnl_link_vlan_set_id` | 实现 rtnl\_link\_vlan\_set\_id：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ba8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3c9e8](0x3c9e8.c) | `rtnl_link_vlan_get_id` | 实现 rtnl\_link\_vlan\_get\_id：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ba8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ca68](0x3ca68.c) | `rtnl_link_vlan_set_protocol` | 实现 rtnl\_link\_vlan\_set\_protocol：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ba8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3caf0](0x3caf0.c) | `rtnl_link_vlan_get_protocol` | 实现 rtnl\_link\_vlan\_get\_protocol：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ba8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3cb70](0x3cb70.c) | `rtnl_link_vlan_set_flags` | 实现 rtnl\_link\_vlan\_set\_flags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ba8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3cbfc](0x3cbfc.c) | `rtnl_link_vlan_unset_flags` | 实现 rtnl\_link\_vlan\_unset\_flags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ba8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3cc90](0x3cc90.c) | `rtnl_link_vlan_get_flags` | 实现 rtnl\_link\_vlan\_get\_flags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ba8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3cd08](0x3cd08.c) | `rtnl_link_vlan_set_ingress_map` | 实现 rtnl\_link\_vlan\_set\_ingress\_map：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ba8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3cda4](0x3cda4.c) | `rtnl_link_vlan_get_ingress_map` | 实现 rtnl\_link\_vlan\_get\_ingress\_map：查询、读取或获取所需数据；操作全局量 DAT\_00071ba8，根据条件分支处理，读写参数对象字段，使用常量 0x2c4、0x37c。 | 已确认（静态）、重点复核 | — |
| [0x3cdcc](0x3cdcc.c) | `rtnl_link_vlan_set_egress_map` | 实现 rtnl\_link\_vlan\_set\_egress\_map：设置、写入或发送数据；调用 realloc，操作全局量 DAT\_00071ba8、LAB\_0003ce18，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ce48](0x3ce48.c) | `rtnl_link_vlan_get_egress_map` | 实现 rtnl\_link\_vlan\_get\_egress\_map：查询、读取或获取所需数据；操作全局量 DAT\_00071ba8，根据条件分支处理，读写参数对象字段，使用常量 0x2c4、0x37c。 | 已确认（静态）、重点复核 | — |
| [0x3ce88](0x3ce88.c) | `rtnl_link_vlan_flags2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x3cea0](0x3cea0.c) | `FUN_0003cea0` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_link\_vlan\_flags2str、nl\_dump\_line、nl\_dump、SBORROW4，使用字符串 "vlan-info id %d &lt;%s&gt;"，并访问全局量 LAB\_0003d008，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d0a4](0x3d0a4.c) | `rtnl_link_vlan_str2flags` | 实现 rtnl\_link\_vlan\_str2flags：处理相关业务逻辑；操作全局量 LAB\_0002519c、DAT\_0006f530。 | 已确认（静态）、重点复核 | — |
| [0x3d0b4](0x3d0b4.c) | `FUN_0003d0b4` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x3d0c8](0x3d0c8.c) | `FUN_0003d0c8` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_nest\_start、nla\_put、nla\_nest\_end，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d1b4](0x3d1b4.c) | `FUN_0003d1b4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d1e4](0x3d1e4.c) | `FUN_0003d1e4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、fprintf、nla\_parse\_nested、FUN\_0003d1b4、nla\_get\_u32，使用字符串 "DBG&lt;3&gt;%20s:%-4u %s: Parsing VRF link info"，并访问全局量 DAT\_00071bdc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3d280](0x3d280.c) | `rtnl_link_vrf_alloc` | 实现 rtnl\_link\_vrf\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_alloc、rtnl\_link\_set\_type、rtnl\_link\_put，操作全局量 DAT\_000572c8，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d2a8](0x3d2a8.c) | `rtnl_link_is_vrf` | 实现 rtnl\_link\_is\_vrf：检查条件或比较数据并返回判断结果；调用 strcmp，使用字符串 "vrf"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d2c8](0x3d2c8.c) | `rtnl_link_vrf_get_tableid` | 实现 rtnl\_link\_vrf\_get\_tableid：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d354](0x3d354.c) | `rtnl_link_vrf_set_tableid` | 实现 rtnl\_link\_vrf\_set\_tableid：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d3d4](0x3d3d4.c) | `FUN_0003d3d4` | 内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 LAB\_0003d470、LAB\_0003d768，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3da30](0x3da30.c) | `FUN_0003da30` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x3da44](0x3da44.c) | `FUN_0003da44` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_nest\_start、nla\_put、nla\_nest\_end，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3de7c](0x3de7c.c) | `FUN_0003de7c` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_dump\_line、nl\_dump、inet\_ntop、FUN\_0002d80c、rtnl\_link\_get\_name，使用字符串 "vxlan-id %u "，并访问全局量 DAT\_00053470，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e578](0x3e578.c) | `FUN_0003e578` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、calloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e5a8](0x3e5a8.c) | `FUN_0003e5a8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、fprintf、nla\_parse\_nested、FUN\_0003e578、nla\_get\_u32，使用字符串 "DBG&lt;3&gt;%20s:%-4u %s: Parsing VXLAN link info "，并访问全局量 DAT\_00071c1c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e84c](0x3e84c.c) | `rtnl_link_vxlan_alloc` | 实现 rtnl\_link\_vxlan\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_alloc、rtnl\_link\_set\_type、rtnl\_link\_put，使用字符串 "vxlan"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e874](0x3e874.c) | `rtnl_link_is_vxlan` | 实现 rtnl\_link\_is\_vxlan：检查条件或比较数据并返回判断结果；调用 strcmp，使用字符串 "vxlan"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e894](0x3e894.c) | `rtnl_link_vxlan_set_id` | 实现 rtnl\_link\_vxlan\_set\_id：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e924](0x3e924.c) | `rtnl_link_vxlan_get_id` | 实现 rtnl\_link\_vxlan\_get\_id：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e9b4](0x3e9b4.c) | `rtnl_link_vxlan_set_group` | 实现 rtnl\_link\_vxlan\_set\_group：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、nl\_addr\_get\_family、nl\_addr\_get\_len、nl\_addr\_get\_binary\_addr，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ea98](0x3ea98.c) | `rtnl_link_vxlan_get_group` | 实现 rtnl\_link\_vxlan\_get\_group：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、nl\_addr\_build，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3eb50](0x3eb50.c) | `rtnl_link_vxlan_set_link` | 实现 rtnl\_link\_vxlan\_set\_link：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ebd4](0x3ebd4.c) | `rtnl_link_vxlan_get_link` | 实现 rtnl\_link\_vxlan\_get\_link：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ec64](0x3ec64.c) | `rtnl_link_vxlan_set_local` | 实现 rtnl\_link\_vxlan\_set\_local：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、nl\_addr\_get\_family、nl\_addr\_get\_len、nl\_addr\_get\_binary\_addr，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ed48](0x3ed48.c) | `rtnl_link_vxlan_get_local` | 实现 rtnl\_link\_vxlan\_get\_local：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、nl\_addr\_build，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ee00](0x3ee00.c) | `rtnl_link_vxlan_set_ttl` | 实现 rtnl\_link\_vxlan\_set\_ttl：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ee84](0x3ee84.c) | `rtnl_link_vxlan_get_ttl` | 实现 rtnl\_link\_vxlan\_get\_ttl：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ef08](0x3ef08.c) | `rtnl_link_vxlan_set_tos` | 实现 rtnl\_link\_vxlan\_set\_tos：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ef90](0x3ef90.c) | `rtnl_link_vxlan_get_tos` | 实现 rtnl\_link\_vxlan\_get\_tos：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f014](0x3f014.c) | `rtnl_link_vxlan_set_learning` | 实现 rtnl\_link\_vxlan\_set\_learning：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f09c](0x3f09c.c) | `rtnl_link_vxlan_get_learning` | 实现 rtnl\_link\_vxlan\_get\_learning：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f120](0x3f120.c) | `rtnl_link_vxlan_enable_learning` | 实现 rtnl\_link\_vxlan\_enable\_learning：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_000255bc。 | 已确认（静态）、重点复核 | — |
| [0x3f128](0x3f128.c) | `rtnl_link_vxlan_disable_learning` | 实现 rtnl\_link\_vxlan\_disable\_learning：清理、释放相关资源或注销对象；操作全局量 LAB\_000255bc。 | 已确认（静态）、重点复核 | — |
| [0x3f130](0x3f130.c) | `rtnl_link_vxlan_set_ageing` | 实现 rtnl\_link\_vxlan\_set\_ageing：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f1b4](0x3f1b4.c) | `rtnl_link_vxlan_get_ageing` | 实现 rtnl\_link\_vxlan\_get\_ageing：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f244](0x3f244.c) | `rtnl_link_vxlan_set_limit` | 实现 rtnl\_link\_vxlan\_set\_limit：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f2c8](0x3f2c8.c) | `rtnl_link_vxlan_get_limit` | 实现 rtnl\_link\_vxlan\_get\_limit：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f358](0x3f358.c) | `rtnl_link_vxlan_set_port_range` | 实现 rtnl\_link\_vxlan\_set\_port\_range：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f3e4](0x3f3e4.c) | `rtnl_link_vxlan_get_port_range` | 实现 rtnl\_link\_vxlan\_get\_port\_range：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f474](0x3f474.c) | `rtnl_link_vxlan_set_proxy` | 实现 rtnl\_link\_vxlan\_set\_proxy：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f4f8](0x3f4f8.c) | `rtnl_link_vxlan_get_proxy` | 实现 rtnl\_link\_vxlan\_get\_proxy：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f57c](0x3f57c.c) | `rtnl_link_vxlan_enable_proxy` | 实现 rtnl\_link\_vxlan\_enable\_proxy：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_00025058。 | 已确认（静态）、重点复核 | — |
| [0x3f584](0x3f584.c) | `rtnl_link_vxlan_disable_proxy` | 实现 rtnl\_link\_vxlan\_disable\_proxy：清理、释放相关资源或注销对象；操作全局量 LAB\_00025058。 | 已确认（静态）、重点复核 | — |
| [0x3f58c](0x3f58c.c) | `rtnl_link_vxlan_set_rsc` | 实现 rtnl\_link\_vxlan\_set\_rsc：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f610](0x3f610.c) | `rtnl_link_vxlan_get_rsc` | 实现 rtnl\_link\_vxlan\_get\_rsc：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f694](0x3f694.c) | `rtnl_link_vxlan_enable_rsc` | 实现 rtnl\_link\_vxlan\_enable\_rsc：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_00025c2c。 | 已确认（静态）、重点复核 | — |
| [0x3f69c](0x3f69c.c) | `rtnl_link_vxlan_disable_rsc` | 实现 rtnl\_link\_vxlan\_disable\_rsc：清理、释放相关资源或注销对象；操作全局量 LAB\_00025c2c。 | 已确认（静态）、重点复核 | — |
| [0x3f6a4](0x3f6a4.c) | `rtnl_link_vxlan_set_l2miss` | 实现 rtnl\_link\_vxlan\_set\_l2miss：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f728](0x3f728.c) | `rtnl_link_vxlan_get_l2miss` | 实现 rtnl\_link\_vxlan\_get\_l2miss：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f7ac](0x3f7ac.c) | `rtnl_link_vxlan_enable_l2miss` | 实现 rtnl\_link\_vxlan\_enable\_l2miss：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_0002546c。 | 已确认（静态）、重点复核 | — |
| [0x3f7b4](0x3f7b4.c) | `rtnl_link_vxlan_disable_l2miss` | 实现 rtnl\_link\_vxlan\_disable\_l2miss：清理、释放相关资源或注销对象；操作全局量 LAB\_0002546c。 | 已确认（静态）、重点复核 | — |
| [0x3f7bc](0x3f7bc.c) | `rtnl_link_vxlan_set_l3miss` | 实现 rtnl\_link\_vxlan\_set\_l3miss：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f840](0x3f840.c) | `rtnl_link_vxlan_get_l3miss` | 实现 rtnl\_link\_vxlan\_get\_l3miss：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f8c4](0x3f8c4.c) | `rtnl_link_vxlan_enable_l3miss` | 实现 rtnl\_link\_vxlan\_enable\_l3miss：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_00025a7c。 | 已确认（静态）、重点复核 | — |
| [0x3f8cc](0x3f8cc.c) | `rtnl_link_vxlan_disable_l3miss` | 实现 rtnl\_link\_vxlan\_disable\_l3miss：清理、释放相关资源或注销对象；操作全局量 LAB\_00025a7c。 | 已确认（静态）、重点复核 | — |
| [0x3f8d4](0x3f8d4.c) | `rtnl_link_vxlan_set_port` | 实现 rtnl\_link\_vxlan\_set\_port：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f95c](0x3f95c.c) | `rtnl_link_vxlan_get_port` | 实现 rtnl\_link\_vxlan\_get\_port：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3f9f4](0x3f9f4.c) | `rtnl_link_vxlan_set_udp_csum` | 实现 rtnl\_link\_vxlan\_set\_udp\_csum：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fa78](0x3fa78.c) | `rtnl_link_vxlan_get_udp_csum` | 实现 rtnl\_link\_vxlan\_get\_udp\_csum：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fafc](0x3fafc.c) | `rtnl_link_vxlan_set_udp_zero_csum6_tx` | 实现 rtnl\_link\_vxlan\_set\_udp\_zero\_csum6\_tx：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fb84](0x3fb84.c) | `rtnl_link_vxlan_get_udp_zero_csum6_tx` | 实现 rtnl\_link\_vxlan\_get\_udp\_zero\_csum6\_tx：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fc08](0x3fc08.c) | `rtnl_link_vxlan_set_udp_zero_csum6_rx` | 实现 rtnl\_link\_vxlan\_set\_udp\_zero\_csum6\_rx：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fc90](0x3fc90.c) | `rtnl_link_vxlan_get_udp_zero_csum6_rx` | 实现 rtnl\_link\_vxlan\_get\_udp\_zero\_csum6\_rx：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fd14](0x3fd14.c) | `rtnl_link_vxlan_set_remcsum_tx` | 实现 rtnl\_link\_vxlan\_set\_remcsum\_tx：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fd9c](0x3fd9c.c) | `rtnl_link_vxlan_get_remcsum_tx` | 实现 rtnl\_link\_vxlan\_get\_remcsum\_tx：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fe20](0x3fe20.c) | `rtnl_link_vxlan_set_remcsum_rx` | 实现 rtnl\_link\_vxlan\_set\_remcsum\_rx：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3fea8](0x3fea8.c) | `rtnl_link_vxlan_get_remcsum_rx` | 实现 rtnl\_link\_vxlan\_get\_remcsum\_rx：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ff2c](0x3ff2c.c) | `rtnl_link_vxlan_set_collect_metadata` | 实现 rtnl\_link\_vxlan\_set\_collect\_metadata：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ffb4](0x3ffb4.c) | `rtnl_link_vxlan_get_collect_metadata` | 实现 rtnl\_link\_vxlan\_get\_collect\_metadata：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x40038](0x40038.c) | `rtnl_link_vxlan_set_label` | 实现 rtnl\_link\_vxlan\_set\_label：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x400c0](0x400c0.c) | `rtnl_link_vxlan_get_label` | 实现 rtnl\_link\_vxlan\_get\_label：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x40158](0x40158.c) | `rtnl_link_vxlan_set_flags` | 实现 rtnl\_link\_vxlan\_set\_flags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x401f4](0x401f4.c) | `rtnl_link_vxlan_get_flags` | 实现 rtnl\_link\_vxlan\_get\_flags：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 DAT\_00071ccc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x40274](0x40274.c) | `FUN_00040274` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x40288](0x40288.c) | `FUN_00040288` | 内部函数：作为内部辅助例程执行数据处理；调用 nla\_nest\_start、nla\_put、nla\_nest\_end，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40300](0x40300.c) | `FUN_00040300` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_dump、FUN\_0002d80c、rtnl\_link\_get\_name、nl\_dump\_line，使用字符串 "link"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4040c](0x4040c.c) | `FUN_0004040c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40440](0x40440.c) | `FUN_00040440` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、fprintf、nla\_parse\_nested、FUN\_0004040c、nla\_get\_u32，使用字符串 "DBG&lt;3&gt;%20s:%-4u %s: Parsing XFRMI link info "，并访问全局量 DAT\_00071d00，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x404f0](0x404f0.c) | `rtnl_link_xfrmi_alloc` | 实现 rtnl\_link\_xfrmi\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtnl\_link\_alloc、rtnl\_link\_set\_type、rtnl\_link\_put，操作全局量 DAT\_0005807c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40518](0x40518.c) | `rtnl_link_is_xfrmi` | 实现 rtnl\_link\_is\_xfrmi：检查条件或比较数据并返回判断结果；调用 strcmp，使用字符串 "xfrm"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40538](0x40538.c) | `rtnl_link_xfrmi_set_link` | 实现 rtnl\_link\_xfrmi\_set\_link：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x405b8](0x405b8.c) | `rtnl_link_xfrmi_get_link` | 实现 rtnl\_link\_xfrmi\_get\_link：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40640](0x40640.c) | `rtnl_link_xfrmi_set_if_id` | 实现 rtnl\_link\_xfrmi\_set\_if\_id：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x406c4](0x406c4.c) | `rtnl_link_xfrmi_get_if_id` | 实现 rtnl\_link\_xfrmi\_get\_if\_id：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4074c](0x4074c.c) | `FUN_0004074c` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x40d50](0x40d50.c) | `FUN_00040d50` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nl\_rtgen\_request、nlmsg\_alloc\_simple、nlmsg\_append、nl\_send\_auto、nlmsg\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40dcc](0x40dcc.c) | `rtnl_neigh_alloc` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x40dd8](0x40dd8.c) | `rtnl_neigh_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x40ddc](0x40ddc.c) | `rtnl_neigh_parse` | 实现 rtnl\_neigh\_parse：解析输入并执行相应处理流程；调用 rtnl\_neigh\_alloc、nlmsg\_data、nlmsg\_parse、nl\_addr\_alloc\_attr、nl\_addr\_guess\_family，使用字符串 "route/link"，并访问全局量 DAT\_00071d48，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x40f50](0x40f50.c) | `FUN_00040f50` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_neigh\_parse、rtnl\_neigh\_put，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40f78](0x40f78.c) | `rtnl_neigh_alloc_cache` | 实现 rtnl\_neigh\_alloc\_cache：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_000261e4、DAT\_00071de0。 | 已确认（静态）、重点复核 | — |
| [0x40f8c](0x40f8c.c) | `rtnl_neigh_alloc_cache_flags` | 实现 rtnl\_neigh\_alloc\_cache\_flags：初始化、分配或创建对象并建立所需关联；调用 nl\_cache\_alloc、nl\_cache\_set\_flags、nl\_cache\_refill、nl\_cache\_free，操作全局量 DAT\_00071de0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40fd4](0x40fd4.c) | `rtnl_neigh_get` | 实现 rtnl\_neigh\_get：查询、读取或获取所需数据；调用 nl\_addr\_cmp、nl\_object\_get，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4101c](0x4101c.c) | `rtnl_neigh_get_by_vlan` | 实现 rtnl\_neigh\_get\_by\_vlan：查询、读取或获取所需数据；调用 nl\_addr\_cmp、nl\_object\_get，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41070](0x41070.c) | `rtnl_neigh_build_add_request` | 实现 rtnl\_neigh\_build\_add\_request：设置、写入或发送数据；调用 nl\_addr\_get\_family、nlmsg\_alloc\_simple、nlmsg\_append、nlmsg\_free、nl\_addr\_get\_len，操作全局量 LAB\_00040ca6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41078](0x41078.c) | `rtnl_neigh_add` | 实现 rtnl\_neigh\_add：设置、写入或发送数据；调用 rtnl\_neigh\_build\_add\_request、nl\_send\_auto\_complete、nlmsg\_free、nl\_wait\_for\_ack，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x410c0](0x410c0.c) | `rtnl_neigh_build_delete_request` | 实现 rtnl\_neigh\_build\_delete\_request：清理、释放相关资源或注销对象；调用 nl\_addr\_get\_family、nlmsg\_alloc\_simple、nlmsg\_append、nlmsg\_free、nl\_addr\_get\_len，操作全局量 LAB\_00040ca6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x410c8](0x410c8.c) | `rtnl_neigh_delete` | 实现 rtnl\_neigh\_delete：清理、释放相关资源或注销对象；调用 rtnl\_neigh\_build\_delete\_request、nl\_send\_auto\_complete、nlmsg\_free、nl\_wait\_for\_ack，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41110](0x41110.c) | `rtnl_neigh_state2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x4112c](0x4112c.c) | `rtnl_neigh_str2state` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x4113c](0x4113c.c) | `rtnl_neigh_flags2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x41158](0x41158.c) | `FUN_00041158` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_cache\_mngt\_require\_safe、nl\_af2str、nl\_dump\_line、rtnl\_link\_i2name、nl\_dump，使用字符串 "route/link"，并访问全局量 DAT\_00059ff4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41324](0x41324.c) | `FUN_00041324` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_get\_user\_hz、FUN\_00041158、nl\_rtntype2str、FUN\_00050020、nl\_dump\_line，使用字符串 "refcnt %u type %s confirmed %u used %u update…"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41390](0x41390.c) | `rtnl_neigh_str2flag` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x413a4](0x413a4.c) | `rtnl_neigh_set_state` | 实现 rtnl\_neigh\_set\_state：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x413c4](0x413c4.c) | `rtnl_neigh_get_state` | 实现 rtnl\_neigh\_get\_state：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x413dc](0x413dc.c) | `rtnl_neigh_unset_state` | 实现 rtnl\_neigh\_unset\_state：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x413fc](0x413fc.c) | `rtnl_neigh_set_flags` | 实现 rtnl\_neigh\_set\_flags：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41420](0x41420.c) | `rtnl_neigh_get_flags` | 读取并返回 param\_1 偏移 0x32 处的字段。 | 已注释 | — |
| [0x41428](0x41428.c) | `rtnl_neigh_unset_flags` | 实现 rtnl\_neigh\_unset\_flags：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4144c](0x4144c.c) | `rtnl_neigh_set_ifindex` | 实现 rtnl\_neigh\_set\_ifindex：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4145c](0x4145c.c) | `rtnl_neigh_get_ifindex` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x41460](0x41460.c) | `rtnl_neigh_set_lladdr` | 实现 rtnl\_neigh\_set\_lladdr：设置、写入或发送数据；调用 nl\_addr\_put、nl\_addr\_get，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41484](0x41484.c) | `rtnl_neigh_get_lladdr` | 实现 rtnl\_neigh\_get\_lladdr：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41498](0x41498.c) | `rtnl_neigh_set_dst` | 实现 rtnl\_neigh\_set\_dst：设置、写入或发送数据；调用 nl\_addr\_put、nl\_addr\_get，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x414e8](0x414e8.c) | `rtnl_neigh_get_dst` | 实现 rtnl\_neigh\_get\_dst：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x414fc](0x414fc.c) | `rtnl_neigh_set_family` | 实现 rtnl\_neigh\_set\_family：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4150c](0x4150c.c) | `rtnl_neigh_get_family` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x41510](0x41510.c) | `rtnl_neigh_set_type` | 实现 rtnl\_neigh\_set\_type：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41520](0x41520.c) | `rtnl_neigh_get_type` | 实现 rtnl\_neigh\_get\_type：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41538](0x41538.c) | `rtnl_neigh_set_vlan` | 实现 rtnl\_neigh\_set\_vlan：设置、写入或发送数据；读写参数对象字段，使用常量 0x400。 | 已确认（静态）、重点复核 | — |
| [0x4154c](0x4154c.c) | `rtnl_neigh_get_vlan` | 实现 rtnl\_neigh\_get\_vlan：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x400、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41564](0x41564.c) | `rtnl_neigh_set_master` | 实现 rtnl\_neigh\_set\_master：设置、写入或发送数据；读写参数对象字段，使用常量 0x200。 | 已确认（静态）、重点复核 | — |
| [0x41574](0x41574.c) | `rtnl_neigh_get_master` | 读取并返回 param\_1 偏移 0x58 处的字段。 | 已注释 | — |
| [0x41578](0x41578.c) | `FUN_00041578` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41728](0x41728.c) | `FUN_00041728` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_dump\_line、nl\_cache\_mngt\_require\_safe、nl\_dump、rtnl\_link\_i2name、nl\_cache\_put，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41814](0x41814.c) | `FUN_00041814` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00041728、nl\_msec2str、nl\_dump\_line，使用字符串 "key-len %u entry-size %u last-flush %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41998](0x41998.c) | `FUN_00041998` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00041814、nl\_dump\_line，使用字符串 "lookups %llu hits %llu failed %llu allocation…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41a28](0x41a28.c) | `rtnl_neightbl_alloc` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x41a34](0x41a34.c) | `rtnl_neightbl_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x41a38](0x41a38.c) | `FUN_00041a38` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl\_neightbl\_alloc、nlmsg\_data、nlmsg\_parse、nla\_strlcpy、nla\_get\_u32，操作全局量 DAT\_00071e6c、LAB\_00041cec，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41d0c](0x41d0c.c) | `rtnl_neightbl_alloc_cache` | 实现 rtnl\_neightbl\_alloc\_cache：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_000261e4，使用常量 0x71ee0。 | 已确认（静态）、重点复核 | — |
| [0x41d20](0x41d20.c) | `rtnl_neightbl_get` | 实现 rtnl\_neightbl\_get：查询、读取或获取所需数据；调用 strcasecmp、nl\_object\_get，操作全局量 LAB\_00041d66，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41d7c](0x41d7c.c) | `rtnl_neightbl_build_change_request` | 实现 rtnl\_neightbl\_build\_change\_request：处理相关业务逻辑；调用 nlmsg\_alloc\_simple、nlmsg\_append、strlen、nla\_put、nlmsg\_alloc，操作全局量 LAB\_00041f2c、LAB\_00041e04，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x420c4](0x420c4.c) | `rtnl_neightbl_change` | 实现 rtnl\_neightbl\_change：处理相关业务逻辑；调用 rtnl\_neightbl\_build\_change\_request、nl\_send\_auto\_complete、nlmsg\_free、nl\_wait\_for\_ack，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4210c](0x4210c.c) | `rtnl_neightbl_set_family` | 实现 rtnl\_neightbl\_set\_family：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4211c](0x4211c.c) | `rtnl_neightbl_set_gc_interval` | 实现 rtnl\_neightbl\_set\_gc\_interval：设置、写入或发送数据；读写参数对象字段，使用常量 0x100。 | 已确认（静态）、重点复核 | — |
| [0x42134](0x42134.c) | `rtnl_neightbl_set_gc_tresh1` | 实现 rtnl\_neightbl\_set\_gc\_tresh1：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42144](0x42144.c) | `rtnl_neightbl_set_gc_tresh2` | 实现 rtnl\_neightbl\_set\_gc\_tresh2：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42154](0x42154.c) | `rtnl_neightbl_set_gc_tresh3` | 实现 rtnl\_neightbl\_set\_gc\_tresh3：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42164](0x42164.c) | `rtnl_neightbl_set_name` | 实现 rtnl\_neightbl\_set\_name：设置、写入或发送数据；调用 strncpy，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42180](0x42180.c) | `rtnl_neightbl_set_dev` | 实现 rtnl\_neightbl\_set\_dev：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x421a4](0x421a4.c) | `rtnl_neightbl_set_queue_len` | 实现 rtnl\_neightbl\_set\_queue\_len：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x421c8](0x421c8.c) | `rtnl_neightbl_set_proxy_queue_len` | 实现 rtnl\_neightbl\_set\_proxy\_queue\_len：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x421ec](0x421ec.c) | `rtnl_neightbl_set_app_probes` | 实现 rtnl\_neightbl\_set\_app\_probes：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42210](0x42210.c) | `rtnl_neightbl_set_ucast_probes` | 实现 rtnl\_neightbl\_set\_ucast\_probes：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42234](0x42234.c) | `rtnl_neightbl_set_mcast_probes` | 实现 rtnl\_neightbl\_set\_mcast\_probes：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42258](0x42258.c) | `rtnl_neightbl_set_base_reachable_time` | 实现 rtnl\_neightbl\_set\_base\_reachable\_time：设置、写入或发送数据；读写参数对象字段，使用常量 0x100。 | 已确认（静态）、重点复核 | — |
| [0x4227c](0x4227c.c) | `rtnl_neightbl_set_retrans_time` | 实现 rtnl\_neightbl\_set\_retrans\_time：设置、写入或发送数据；读写参数对象字段，使用常量 0x200。 | 已确认（静态）、重点复核 | — |
| [0x422a0](0x422a0.c) | `rtnl_neightbl_set_gc_stale_time` | 实现 rtnl\_neightbl\_set\_gc\_stale\_time：设置、写入或发送数据；读写参数对象字段，使用常量 0x400。 | 已确认（静态）、重点复核 | — |
| [0x422c4](0x422c4.c) | `rtnl_neightbl_set_delay_probe_time` | 实现 rtnl\_neightbl\_set\_delay\_probe\_time：执行同步、等待或加解锁操作；读写参数对象字段，使用常量 0x800。 | 已确认（静态）、重点复核 | — |
| [0x422e8](0x422e8.c) | `rtnl_neightbl_set_anycast_delay` | 实现 rtnl\_neightbl\_set\_anycast\_delay：执行同步、等待或加解锁操作；读写参数对象字段，使用常量 0x1000。 | 已确认（静态）、重点复核 | — |
| [0x4230c](0x4230c.c) | `rtnl_neightbl_set_proxy_delay` | 实现 rtnl\_neightbl\_set\_proxy\_delay：执行同步、等待或加解锁操作；读写参数对象字段，使用常量 0x2000。 | 已确认（静态）、重点复核 | — |
| [0x42330](0x42330.c) | `rtnl_neightbl_set_locktime` | 实现 rtnl\_neightbl\_set\_locktime：设置、写入或发送数据；读写参数对象字段，使用常量 0x4000。 | 已确认（静态）、重点复核 | — |
| [0x42614](0x42614.c) | `FUN_00042614` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x4262c](0x4262c.c) | `FUN_0004262c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 nl\_hash、FUN\_0005027c、\_\_errno\_location、fprintf、key，使用字符串 "DBG&lt;5&gt;%20s:%-4u %s: netconf %p key (dev %d fa…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4291c](0x4291c.c) | `rtnl_netconf_get_by_idx` | 实现 rtnl\_netconf\_get\_by\_idx：查询、读取或获取所需数据；调用 nl\_object\_get，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4297c](0x4297c.c) | `rtnl_netconf_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x42980](0x42980.c) | `FUN_00042980` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 nlmsg\_data、printf、nlmsg\_parse、nl\_object\_alloc、nla\_get\_s32，使用字符串 "unexpected netconf family: %d "，并访问全局量 DAT\_00071fa4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42ae8](0x42ae8.c) | `rtnl_netconf_get_all` | 实现 rtnl\_netconf\_get\_all：查询、读取或获取所需数据；操作全局量 LAB\_000257f8，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x42af0](0x42af0.c) | `rtnl_netconf_get_default` | 实现 rtnl\_netconf\_get\_default：查询、读取或获取所需数据；操作全局量 LAB\_000257f8，使用常量 0xfffffffe。 | 已确认（静态）、重点复核 | — |
| [0x42af8](0x42af8.c) | `rtnl_netconf_get_family` | 实现 rtnl\_netconf\_get\_family：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff9、0xfffffff2，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42b24](0x42b24.c) | `rtnl_netconf_get_ifindex` | 实现 rtnl\_netconf\_get\_ifindex：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff9、0xfffffff2，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42b50](0x42b50.c) | `rtnl_netconf_get_forwarding` | 实现 rtnl\_netconf\_get\_forwarding：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff9、0xfffffff2，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42b7c](0x42b7c.c) | `rtnl_netconf_get_mc_forwarding` | 实现 rtnl\_netconf\_get\_mc\_forwarding：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff9、0xfffffff2，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42ba8](0x42ba8.c) | `rtnl_netconf_get_rp_filter` | 实现 rtnl\_netconf\_get\_rp\_filter：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff9、0xfffffff2，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42c2c](0x42c2c.c) | `rtnl_netconf_get_input` | 实现 rtnl\_netconf\_get\_input：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff9、0xfffffff2，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42c58](0x42c58.c) | `rtnl_route_nh_alloc` | 实现 rtnl\_route\_nh\_alloc：初始化、分配或创建对象并建立所需关联；调用 calloc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42c70](0x42c70.c) | `rtnl_route_nh_clone` | 实现 rtnl\_route\_nh\_clone：复制、移动或整理数据；调用 rtnl\_route\_nh\_alloc、nl\_addr\_clone、free、nl\_addr\_put，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42cf0](0x42cf0.c) | `rtnl_route_nh_free` | 实现 rtnl\_route\_nh\_free：清理、释放相关资源或注销对象；调用 nl\_addr\_put、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42d30](0x42d30.c) | `rtnl_route_nh_compare` | 实现 rtnl\_route\_nh\_compare：检查条件或比较数据并返回判断结果；调用 nl\_addr\_cmp、FUN\_00043500，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42ec4](0x42ec4.c) | `FUN_00042ec4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42f00](0x42f00.c) | `rtnl_route_nh_set_weight` | 实现 rtnl\_route\_nh\_set\_weight：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42f0c](0x42f0c.c) | `rtnl_route_nh_get_weight` | 读取并返回 param\_1 偏移 2 处的字段。 | 已注释 | — |
| [0x42f10](0x42f10.c) | `rtnl_route_nh_set_ifindex` | 实现 rtnl\_route\_nh\_set\_ifindex：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42f1c](0x42f1c.c) | `rtnl_route_nh_get_ifindex` | 读取并返回 param\_1 偏移 4 处的字段。 | 已注释 | — |
| [0x42f20](0x42f20.c) | `rtnl_route_nh_set_gateway` | 实现 rtnl\_route\_nh\_set\_gateway：设置、写入或发送数据；调用 nl\_addr\_get、nl\_addr\_put，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42f54](0x42f54.c) | `rtnl_route_nh_get_gateway` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x42f58](0x42f58.c) | `rtnl_route_nh_set_flags` | 实现 rtnl\_route\_nh\_set\_flags：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42f78](0x42f78.c) | `rtnl_route_nh_unset_flags` | 实现 rtnl\_route\_nh\_unset\_flags：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42f98](0x42f98.c) | `rtnl_route_nh_get_flags` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x42f9c](0x42f9c.c) | `rtnl_route_nh_set_realms` | 实现 rtnl\_route\_nh\_set\_realms：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42fa8](0x42fa8.c) | `rtnl_route_nh_get_realms` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x42fac](0x42fac.c) | `rtnl_route_nh_set_newdst` | 实现 rtnl\_route\_nh\_set\_newdst：设置、写入或发送数据；调用 nl\_addr\_get\_binary\_addr、nl\_addr\_get\_len、nl\_addr\_valid、nl\_addr\_get、nl\_addr\_put，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x42ffc](0x42ffc.c) | `rtnl_route_nh_get_newdst` | 读取并返回 param\_1 偏移 0x1c 处的字段。 | 已注释 | — |
| [0x43000](0x43000.c) | `rtnl_route_nh_set_via` | 实现 rtnl\_route\_nh\_set\_via：设置、写入或发送数据；调用 nl\_addr\_get\_binary\_addr、nl\_addr\_get\_len、nl\_addr\_valid、nl\_addr\_get、nl\_addr\_put，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43050](0x43050.c) | `rtnl_route_nh_get_via` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x43054](0x43054.c) | `rtnl_route_nh_flags2str` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x4306c](0x4306c.c) | `rtnl_route_nh_dump` | 实现 rtnl\_route\_nh\_dump：输出日志或调试信息；调用 nl\_cache\_mngt\_require\_safe、FUN\_000432d4、nl\_addr2str、nl\_dump、rtnl\_link\_i2name，使用字符串 "route/link"，并访问全局量 DAT\_000587d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x432c4](0x432c4.c) | `rtnl_route_nh_str2flags` | 实现 rtnl\_route\_nh\_str2flags：处理相关业务逻辑；操作全局量 LAB\_0002519c、DAT\_0006f7a0。 | 已确认（静态）、重点复核 | — |
| [0x432d4](0x432d4.c) | `FUN_000432d4` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_dump，使用字符串 "unknown"，并访问全局量 DAT\_0006fea8，根据条件分支处理。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00043306） 按原厂 ELF（Thumb）反汇编至警告点：0x43306: 0x332fa ldr r3, \[r3, #0x10\]；0x33306 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x43328](0x43328.c) | `FUN_00043328` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_\_errno\_location、fprintf、nla\_put、nla\_nest\_start、nla\_nest\_end，使用字符串 "DBG&lt;2&gt;%20s:%-4u %s: Nexthop encap type not im…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x433d8](0x433d8.c) | `FUN_000433d8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 nla\_get\_u16、\_\_errno\_location、fprintf，使用字符串 "DBG&lt;2&gt;%20s:%-4u %s: RTA\_ENCAP\_TYPE should not…"，并访问全局量 DAT\_0006feac，根据条件分支处理。 | 已确认（静态）、重点复核 | resolved 间接跳转按调用表示 按原厂 ELF 核对：函数在 param5=1 时读取静态表 0x6fea8 第 1 项的名称 0x48954 与处理器结构指针 0x6210c，再取结构 +8 的 0x33675（Thumb），尾跳目标为 0x43674，反汇编为有效 Thumb 入口（ldr/mov/push 序言）；目标由静态表唯一确定，不是缺失跳转表。 |
| [0x43500](0x43500.c) | `FUN_00043500` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x0004352c，返回处理结果，反编译提示：通过 iVar2 + 0xc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004352c） 按原厂 ELF（Thumb）反汇编至警告点：0x4352c: 0x33524 ldr r3, \[r3, #0xc\]；0x3352c bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4353c](0x4353c.c) | `FUN_0004353c` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_addr2str、nl\_dump，使用字符串 "ttl %u"，并访问全局量 DAT\_00059ff4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43594](0x43594.c) | `FUN_00043594` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_addr\_get\_len、nl\_addr\_get\_binary\_addr、nla\_put，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x435ec](0x435ec.c) | `rtnl_route_nh_encap_mpls` | 实现 rtnl\_route\_nh\_encap\_mpls：处理相关业务逻辑；调用 nl\_addr\_get\_binary\_addr、nl\_addr\_get\_len、nl\_addr\_valid、calloc、free，操作全局量 DAT\_0007210c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x436cc](0x436cc.c) | `FUN_000436cc` | 内部函数：作为内部辅助例程执行数据处理；调用 strcasecmp，操作全局量 DAT\_00073494，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x43734](0x43734.c) | `rtnl_pktloc_alloc` | 实现 rtnl\_pktloc\_alloc：初始化、分配或创建对象并建立所需关联；调用 calloc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43750](0x43750.c) | `rtnl_pktloc_put` | 实现 rtnl\_pktloc\_put：设置、写入或发送数据；调用 free，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43774](0x43774.c) | `FUN_00043774` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getenv、asprintf、\_\_xstat、\_\_errno\_location、fprintf，使用字符串 "NLSYSCONFDIR"，并访问全局量 DAT\_00073c94，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x438f0](0x438f0.c) | `rtnl_pktloc_lookup` | 实现 rtnl\_pktloc\_lookup：查询、读取或获取所需数据；调用 FUN\_00043774、FUN\_000436cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4390c](0x4390c.c) | `rtnl_pktloc_add` | 实现 rtnl\_pktloc\_add：设置、写入或发送数据；调用 FUN\_000436cc、rtnl\_pktloc\_put、\_\_errno\_location、fprintf，使用字符串 "DBG&lt;2&gt;%20s:%-4u %s: New packet location entry…"，并访问全局量 DAT\_00073498，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x439e0](0x439e0.c) | `rtnl_pktloc_foreach` | 实现 rtnl\_pktloc\_foreach：处理相关业务逻辑；调用 FUN\_00043774，操作全局量 DAT\_00073494、DAT\_00073c94，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x43a58](0x43a58.c) | `FUN_00043a58` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x43ab0](0x43ab0.c) | `rtnl_qdisc_alloc` | 实现 rtnl\_qdisc\_alloc：初始化、分配或创建对象并建立所需关联；调用 nl\_object\_alloc，操作全局量 DAT\_00072124，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43ac8](0x43ac8.c) | `rtnl_qdisc_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x43acc](0x43acc.c) | `FUN_00043acc` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_qdisc\_alloc、rtnl\_tc\_msg\_parse、rtnl\_qdisc\_put，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43b00](0x43b00.c) | `rtnl_qdisc_build_add_request` | 实现 rtnl\_qdisc\_build\_add\_request：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、FUN\_00043a58、rtnl\_tc\_msg\_build，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43b88](0x43b88.c) | `rtnl_qdisc_add` | 实现 rtnl\_qdisc\_add：设置、写入或发送数据；调用 rtnl\_qdisc\_build\_add\_request、nl\_send\_sync，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43bac](0x43bac.c) | `rtnl_qdisc_build_update_request` | 实现 rtnl\_qdisc\_build\_update\_request：中止执行流程或报告断言失败；调用 fprintf、rtnl\_qdisc\_add、\_\_assert\_fail、rtnl\_tc\_set\_ifindex、rtnl\_tc\_set\_handle，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43d30](0x43d30.c) | `rtnl_qdisc_update` | 实现 rtnl\_qdisc\_update：设置、写入或发送数据；调用 rtnl\_qdisc\_build\_update\_request、nl\_send\_sync，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43d54](0x43d54.c) | `rtnl_qdisc_build_delete_request` | 实现 rtnl\_qdisc\_build\_delete\_request：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、nlmsg\_alloc\_simple、nlmsg\_append、nlmsg\_free，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 LAB\_00043df0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43e58](0x43e58.c) | `rtnl_qdisc_delete` | 实现 rtnl\_qdisc\_delete：清理、释放相关资源或注销对象；调用 rtnl\_qdisc\_build\_delete\_request、nl\_send\_sync，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43e78](0x43e78.c) | `rtnl_qdisc_alloc_cache` | 实现 rtnl\_qdisc\_alloc\_cache：初始化、分配或创建对象并建立所需关联；操作全局量 LAB\_000261e4、DAT\_0007215c。 | 已确认（静态）、重点复核 | — |
| [0x43e8c](0x43e8c.c) | `rtnl_qdisc_get_by_parent` | 实现 rtnl\_qdisc\_get\_by\_parent：查询、读取或获取所需数据；调用 nl\_object\_get，操作全局量 DAT\_0007215c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x43ed8](0x43ed8.c) | `rtnl_qdisc_get` | 实现 rtnl\_qdisc\_get：查询、读取或获取所需数据；调用 nl\_object\_get，操作全局量 DAT\_0007215c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x43f24](0x43f24.c) | `rtnl_qdisc_foreach_child` | 实现 rtnl\_qdisc\_foreach\_child：处理相关业务逻辑；调用 rtnl\_class\_alloc、rtnl\_tc\_set\_parent、rtnl\_tc\_set\_ifindex、rtnl\_tc\_set\_kind、nl\_cache\_foreach\_filter，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43f6c](0x43f6c.c) | `rtnl_qdisc_foreach_cls` | 实现 rtnl\_qdisc\_foreach\_cls：处理相关业务逻辑；调用 rtnl\_cls\_alloc、rtnl\_tc\_set\_ifindex、rtnl\_tc\_set\_parent、nl\_cache\_foreach\_filter、rtnl\_cls\_put，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43fa8](0x43fa8.c) | `rtnl_qdisc_build_change_request` | 将调用转交给 rtnl\_qdisc\_build\_update\_request。 | 已注释 | — |
| [0x43fb4](0x43fb4.c) | `rtnl_qdisc_change` | 实现 rtnl\_qdisc\_change：处理相关业务逻辑；操作全局量 LAB\_00025708。 | 已确认（静态）、重点复核 | — |
| [0x43fbc](0x43fbc.c) | `FUN_00043fbc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004b928、nla\_memcpy，操作全局量 DAT\_00072230，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x440b0](0x440b0.c) | `nl_ovl_strategy2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x441b4](0x441b4.c) | `nl_str2ovl_strategy` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x441c4](0x441c4.c) | `FUN_000441c4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004b928、nla\_get\_u8，操作全局量 DAT\_000722c8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x443e4](0x443e4.c) | `rtnl_class_dsmark_set_bitmask` | 实现 rtnl\_class\_dsmark\_set\_bitmask：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44404](0x44404.c) | `rtnl_class_dsmark_get_bitmask` | 实现 rtnl\_class\_dsmark\_get\_bitmask：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44424](0x44424.c) | `rtnl_class_dsmark_set_value` | 实现 rtnl\_class\_dsmark\_set\_value：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44444](0x44444.c) | `rtnl_class_dsmark_get_value` | 实现 rtnl\_class\_dsmark\_get\_value：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44464](0x44464.c) | `rtnl_qdisc_dsmark_set_indices` | 实现 rtnl\_qdisc\_dsmark\_set\_indices：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44484](0x44484.c) | `rtnl_qdisc_dsmark_get_indices` | 实现 rtnl\_qdisc\_dsmark\_get\_indices：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x444a4](0x444a4.c) | `rtnl_qdisc_dsmark_set_default_index` | 实现 rtnl\_qdisc\_dsmark\_set\_default\_index：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x444c4](0x444c4.c) | `rtnl_qdisc_dsmark_get_default_index` | 实现 rtnl\_qdisc\_dsmark\_get\_default\_index：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x444e4](0x444e4.c) | `rtnl_qdisc_dsmark_set_set_tc_index` | 实现 rtnl\_qdisc\_dsmark\_set\_set\_tc\_index：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4450c](0x4450c.c) | `rtnl_qdisc_dsmark_get_set_tc_index` | 实现 rtnl\_qdisc\_dsmark\_get\_set\_tc\_index：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x445b4](0x445b4.c) | `rtnl_qdisc_fifo_set_limit` | 实现 rtnl\_qdisc\_fifo\_set\_limit：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x445d4](0x445d4.c) | `rtnl_qdisc_fifo_get_limit` | 实现 rtnl\_qdisc\_fifo\_get\_limit：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x445f4](0x445f4.c) | `FUN_000445f4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004b928、nla\_get\_u32，操作全局量 DAT\_000723bc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44814](0x44814.c) | `rtnl_qdisc_fq_codel_set_limit` | 实现 rtnl\_qdisc\_fq\_codel\_set\_limit：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44834](0x44834.c) | `rtnl_qdisc_fq_codel_get_limit` | 实现 rtnl\_qdisc\_fq\_codel\_get\_limit：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44854](0x44854.c) | `rtnl_qdisc_fq_codel_set_target` | 实现 rtnl\_qdisc\_fq\_codel\_set\_target：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44874](0x44874.c) | `rtnl_qdisc_fq_codel_get_target` | 实现 rtnl\_qdisc\_fq\_codel\_get\_target：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4488c](0x4488c.c) | `rtnl_qdisc_fq_codel_set_interval` | 实现 rtnl\_qdisc\_fq\_codel\_set\_interval：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x448ac](0x448ac.c) | `rtnl_qdisc_fq_codel_get_interval` | 实现 rtnl\_qdisc\_fq\_codel\_get\_interval：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x448c4](0x448c4.c) | `rtnl_qdisc_fq_codel_set_quantum` | 实现 rtnl\_qdisc\_fq\_codel\_set\_quantum：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x448e4](0x448e4.c) | `rtnl_qdisc_fq_codel_get_quantum` | 实现 rtnl\_qdisc\_fq\_codel\_get\_quantum：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x448fc](0x448fc.c) | `rtnl_qdisc_fq_codel_set_flows` | 实现 rtnl\_qdisc\_fq\_codel\_set\_flows：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4491c](0x4491c.c) | `rtnl_qdisc_fq_codel_get_flows` | 实现 rtnl\_qdisc\_fq\_codel\_get\_flows：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4493c](0x4493c.c) | `rtnl_qdisc_fq_codel_set_ecn` | 实现 rtnl\_qdisc\_fq\_codel\_set\_ecn：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4495c](0x4495c.c) | `rtnl_qdisc_fq_codel_get_ecn` | 实现 rtnl\_qdisc\_fq\_codel\_get\_ecn：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44b5a](0x44b5a.c) | `FUN_00044b5a` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_tc\_handle2str、nl\_dump，使用字符串 "default-class %s"。 | 已确认（静态）、重点复核 | — |
| [0x44bf4](0x44bf4.c) | `rtnl_qdisc_hfsc_get_defcls` | 实现 rtnl\_qdisc\_hfsc\_get\_defcls：查询、读取或获取所需数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072444，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44c14](0x44c14.c) | `rtnl_qdisc_hfsc_set_defcls` | 实现 rtnl\_qdisc\_hfsc\_set\_defcls：设置、写入或发送数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072444，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44c44](0x44c44.c) | `rtnl_class_hfsc_get_rsc` | 实现 rtnl\_class\_hfsc\_get\_rsc：查询、读取或获取所需数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072478，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44c80](0x44c80.c) | `rtnl_class_hfsc_set_rsc` | 实现 rtnl\_class\_hfsc\_set\_rsc：设置、写入或发送数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072478，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44cb8](0x44cb8.c) | `rtnl_class_hfsc_get_fsc` | 实现 rtnl\_class\_hfsc\_get\_fsc：查询、读取或获取所需数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072478，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44cfc](0x44cfc.c) | `rtnl_class_hfsc_set_fsc` | 实现 rtnl\_class\_hfsc\_set\_fsc：设置、写入或发送数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072478，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44d38](0x44d38.c) | `rtnl_class_hfsc_get_usc` | 实现 rtnl\_class\_hfsc\_get\_usc：查询、读取或获取所需数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072478，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44d7c](0x44d7c.c) | `rtnl_class_hfsc_set_usc` | 实现 rtnl\_class\_hfsc\_set\_usc：设置、写入或发送数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072478，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44e38](0x44e38.c) | `FUN_00044e38` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004b928、nla\_memcpy、nl\_ticks2us、FUN\_00050854、VectorSignedToFloat，操作全局量 DAT\_000724ac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44f54](0x44f54.c) | `FUN_00044f54` | 内部函数：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、rtnl\_tc\_get\_mtu、rtnl\_tc\_build\_rate\_table、nl\_get\_psched\_hz，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45384](0x45384.c) | `rtnl_htb_get_rate2quantum` | 实现 rtnl\_htb\_get\_rate2quantum：查询、读取或获取所需数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_000724e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x453a4](0x453a4.c) | `rtnl_htb_set_rate2quantum` | 实现 rtnl\_htb\_set\_rate2quantum：设置、写入或发送数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_000724e4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x453d4](0x453d4.c) | `rtnl_htb_get_defcls` | 实现 rtnl\_htb\_get\_defcls：查询、读取或获取所需数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_000724e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x453f4](0x453f4.c) | `rtnl_htb_set_defcls` | 实现 rtnl\_htb\_set\_defcls：设置、写入或发送数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_000724e4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45424](0x45424.c) | `rtnl_htb_get_prio` | 实现 rtnl\_htb\_get\_prio：查询、读取或获取所需数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072518，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x45448](0x45448.c) | `rtnl_htb_set_prio` | 实现 rtnl\_htb\_set\_prio：设置、写入或发送数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072518，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4547c](0x4547c.c) | `rtnl_htb_get_rate` | 实现 rtnl\_htb\_get\_rate：查询、读取或获取所需数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072518，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x454ac](0x454ac.c) | `rtnl_htb_get_rate64` | 实现 rtnl\_htb\_get\_rate64：查询、读取或获取所需数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072518，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x454e4](0x454e4.c) | `rtnl_htb_set_rate64` | 实现 rtnl\_htb\_set\_rate64：设置、写入或发送数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072518，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4551c](0x4551c.c) | `rtnl_htb_set_rate` | 实现 rtnl\_htb\_set\_rate：设置、写入或发送数据；操作全局量 LAB\_000251e0。 | 已确认（静态）、重点复核 | — |
| [0x45524](0x45524.c) | `rtnl_htb_get_ceil` | 实现 rtnl\_htb\_get\_ceil：查询、读取或获取所需数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072518，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x45554](0x45554.c) | `rtnl_htb_get_ceil64` | 实现 rtnl\_htb\_get\_ceil64：查询、读取或获取所需数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072518，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4558c](0x4558c.c) | `rtnl_htb_set_ceil64` | 实现 rtnl\_htb\_set\_ceil64：设置、写入或发送数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072518，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x455c8](0x455c8.c) | `rtnl_htb_set_ceil` | 实现 rtnl\_htb\_set\_ceil：设置、写入或发送数据；操作全局量 LAB\_00025b08。 | 已确认（静态）、重点复核 | — |
| [0x455d0](0x455d0.c) | `rtnl_htb_get_rbuffer` | 实现 rtnl\_htb\_get\_rbuffer：查询、读取或获取所需数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072518，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x455f4](0x455f4.c) | `rtnl_htb_set_rbuffer` | 实现 rtnl\_htb\_set\_rbuffer：设置、写入或发送数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072518，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45628](0x45628.c) | `rtnl_htb_get_cbuffer` | 实现 rtnl\_htb\_get\_cbuffer：查询、读取或获取所需数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072518，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4564c](0x4564c.c) | `rtnl_htb_set_cbuffer` | 实现 rtnl\_htb\_set\_cbuffer：设置、写入或发送数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072518，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45680](0x45680.c) | `rtnl_htb_get_quantum` | 实现 rtnl\_htb\_get\_quantum：查询、读取或获取所需数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072518，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x456a4](0x456a4.c) | `rtnl_htb_set_quantum` | 实现 rtnl\_htb\_set\_quantum：设置、写入或发送数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072518，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x456d8](0x456d8.c) | `rtnl_htb_get_level` | 实现 rtnl\_htb\_get\_level：查询、读取或获取所需数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072518，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45708](0x45708.c) | `rtnl_htb_set_level` | 实现 rtnl\_htb\_set\_level：设置、写入或发送数据；调用 rtnl\_tc\_data\_check，操作全局量 DAT\_00072518，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45b6c](0x45b6c.c) | `rtnl_qdisc_mqprio_set_num_tc` | 实现 rtnl\_qdisc\_mqprio\_set\_num\_tc：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45b90](0x45b90.c) | `rtnl_qdisc_mqprio_get_num_tc` | 实现 rtnl\_qdisc\_mqprio\_get\_num\_tc：查询、读取或获取所需数据；调用 FUN\_0004bf70，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45bb0](0x45bb0.c) | `rtnl_qdisc_mqprio_set_priomap` | 实现 rtnl\_qdisc\_mqprio\_set\_priomap：设置、写入或发送数据；调用 rtnl\_tc\_data、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45c14](0x45c14.c) | `rtnl_qdisc_mqprio_get_priomap` | 实现 rtnl\_qdisc\_mqprio\_get\_priomap：查询、读取或获取所需数据；调用 FUN\_0004bf70，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45c2c](0x45c2c.c) | `rtnl_qdisc_mqprio_hw_offload` | 实现 rtnl\_qdisc\_mqprio\_hw\_offload：处理相关业务逻辑；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45c5c](0x45c5c.c) | `rtnl_qdisc_mqprio_get_hw_offload` | 实现 rtnl\_qdisc\_mqprio\_get\_hw\_offload：查询、读取或获取所需数据；调用 FUN\_0004bf70，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45c7c](0x45c7c.c) | `rtnl_qdisc_mqprio_set_queue` | 实现 rtnl\_qdisc\_mqprio\_set\_queue：设置、写入或发送数据；调用 rtnl\_tc\_data、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45cd4](0x45cd4.c) | `rtnl_qdisc_mqprio_get_queue` | 实现 rtnl\_qdisc\_mqprio\_get\_queue：查询、读取或获取所需数据；调用 FUN\_0004bf70，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45d48](0x45d48.c) | `rtnl_qdisc_mqprio_set_mode` | 实现 rtnl\_qdisc\_mqprio\_set\_mode：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45d78](0x45d78.c) | `rtnl_qdisc_mqprio_get_mode` | 实现 rtnl\_qdisc\_mqprio\_get\_mode：查询、读取或获取所需数据；调用 FUN\_0004bf70，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45d9c](0x45d9c.c) | `rtnl_qdisc_mqprio_set_shaper` | 实现 rtnl\_qdisc\_mqprio\_set\_shaper：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45dcc](0x45dcc.c) | `rtnl_qdisc_mqprio_get_shaper` | 实现 rtnl\_qdisc\_mqprio\_get\_shaper：查询、读取或获取所需数据；调用 FUN\_0004bf70，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45df0](0x45df0.c) | `rtnl_qdisc_mqprio_set_min_rate` | 实现 rtnl\_qdisc\_mqprio\_set\_min\_rate：设置、写入或发送数据；调用 rtnl\_tc\_data、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45e44](0x45e44.c) | `rtnl_qdisc_mqprio_get_min_rate` | 实现 rtnl\_qdisc\_mqprio\_get\_min\_rate：查询、读取或获取所需数据；调用 FUN\_0004bf70、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45e74](0x45e74.c) | `rtnl_qdisc_mqprio_set_max_rate` | 实现 rtnl\_qdisc\_mqprio\_set\_max\_rate：设置、写入或发送数据；调用 rtnl\_tc\_data、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45ec8](0x45ec8.c) | `rtnl_qdisc_mqprio_get_max_rate` | 实现 rtnl\_qdisc\_mqprio\_get\_max\_rate：查询、读取或获取所需数据；调用 FUN\_0004bf70、memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45f04](0x45f04.c) | `FUN_00045f04` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nla\_parse、nla\_memcpy、free，操作全局量 DAT\_000725d4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45fcc](0x45fcc.c) | `FUN_00045fcc` | 内部函数：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、realloc、nla\_put，使用字符串 "BUG at file position %s:%d:%s "，并访问全局量 LAB\_00046134，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x463c4](0x463c4.c) | `rtnl_netem_set_limit` | 实现 rtnl\_netem\_set\_limit：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46430](0x46430.c) | `rtnl_netem_get_limit` | 实现 rtnl\_netem\_get\_limit：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46450](0x46450.c) | `rtnl_netem_set_gap` | 实现 rtnl\_netem\_set\_gap：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x464bc](0x464bc.c) | `rtnl_netem_get_gap` | 实现 rtnl\_netem\_get\_gap：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x464dc](0x464dc.c) | `rtnl_netem_set_reorder_probability` | 实现 rtnl\_netem\_set\_reorder\_probability：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46548](0x46548.c) | `rtnl_netem_get_reorder_probability` | 实现 rtnl\_netem\_get\_reorder\_probability：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46568](0x46568.c) | `rtnl_netem_set_reorder_correlation` | 实现 rtnl\_netem\_set\_reorder\_correlation：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x465d4](0x465d4.c) | `rtnl_netem_get_reorder_correlation` | 实现 rtnl\_netem\_get\_reorder\_correlation：查询、读取或获取所需数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x465f4](0x465f4.c) | `rtnl_netem_set_corruption_probability` | 实现 rtnl\_netem\_set\_corruption\_probability：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46660](0x46660.c) | `rtnl_netem_get_corruption_probability` | 实现 rtnl\_netem\_get\_corruption\_probability：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x466cc](0x466cc.c) | `rtnl_netem_set_corruption_correlation` | 实现 rtnl\_netem\_set\_corruption\_correlation：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46738](0x46738.c) | `rtnl_netem_get_corruption_correlation` | 实现 rtnl\_netem\_get\_corruption\_correlation：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x467a4](0x467a4.c) | `rtnl_netem_set_loss` | 实现 rtnl\_netem\_set\_loss：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46810](0x46810.c) | `rtnl_netem_get_loss` | 实现 rtnl\_netem\_get\_loss：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4687c](0x4687c.c) | `rtnl_netem_set_loss_correlation` | 实现 rtnl\_netem\_set\_loss\_correlation：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x468e8](0x468e8.c) | `rtnl_netem_get_loss_correlation` | 实现 rtnl\_netem\_get\_loss\_correlation：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46954](0x46954.c) | `rtnl_netem_set_duplicate` | 实现 rtnl\_netem\_set\_duplicate：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x469c0](0x469c0.c) | `rtnl_netem_get_duplicate` | 实现 rtnl\_netem\_get\_duplicate：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46a2c](0x46a2c.c) | `rtnl_netem_set_duplicate_correlation` | 实现 rtnl\_netem\_set\_duplicate\_correlation：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46a98](0x46a98.c) | `rtnl_netem_get_duplicate_correlation` | 实现 rtnl\_netem\_get\_duplicate\_correlation：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46b04](0x46b04.c) | `rtnl_netem_set_delay` | 实现 rtnl\_netem\_set\_delay：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail、nl\_us2ticks，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46b78](0x46b78.c) | `rtnl_netem_get_delay` | 实现 rtnl\_netem\_get\_delay：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail、nl\_ticks2us，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46bec](0x46bec.c) | `rtnl_netem_set_jitter` | 实现 rtnl\_netem\_set\_jitter：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail、nl\_us2ticks，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46c60](0x46c60.c) | `rtnl_netem_get_jitter` | 实现 rtnl\_netem\_get\_jitter：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail、nl\_ticks2us，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46cd4](0x46cd4.c) | `rtnl_netem_set_delay_correlation` | 实现 rtnl\_netem\_set\_delay\_correlation：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46d40](0x46d40.c) | `rtnl_netem_get_delay_correlation` | 实现 rtnl\_netem\_get\_delay\_correlation：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46dac](0x46dac.c) | `rtnl_netem_get_delay_distribution_size` | 实现 rtnl\_netem\_get\_delay\_distribution\_size：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46e18](0x46e18.c) | `rtnl_netem_get_delay_distribution` | 实现 rtnl\_netem\_get\_delay\_distribution：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46e90](0x46e90.c) | `rtnl_netem_set_delay_distribution_data` | 实现 rtnl\_netem\_set\_delay\_distribution\_data：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail、calloc、free，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46f30](0x46f30.c) | `rtnl_netem_set_delay_distribution` | 实现 rtnl\_netem\_set\_delay\_distribution：执行同步、等待或加解锁操作；调用 strstr、strlen、snprintf、fopen、calloc，使用字符串 "%s%s%s"，并访问全局量 DAT\_00072628，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x470b0](0x470b0.c) | `rtnl_qdisc_plug_buffer` | 实现 rtnl\_qdisc\_plug\_buffer：处理相关业务逻辑；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x470c8](0x470c8.c) | `rtnl_qdisc_plug_release_one` | 实现 rtnl\_qdisc\_plug\_release\_one：清理、释放相关资源或注销对象；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x470e0](0x470e0.c) | `rtnl_qdisc_plug_release_indefinite` | 实现 rtnl\_qdisc\_plug\_release\_indefinite：清理、释放相关资源或注销对象；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x470f8](0x470f8.c) | `rtnl_qdisc_plug_set_limit` | 实现 rtnl\_qdisc\_plug\_set\_limit：设置、写入或发送数据；调用 rtnl\_tc\_data，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4714c](0x4714c.c) | `FUN_0004714c` | 内部函数：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、nlmsg\_append，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x471dc](0x471dc.c) | `rtnl_qdisc_prio_set_bands` | 实现 rtnl\_qdisc\_prio\_set\_bands：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x47244](0x47244.c) | `rtnl_qdisc_prio_get_bands` | 实现 rtnl\_qdisc\_prio\_get\_bands：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x472ac](0x472ac.c) | `rtnl_qdisc_prio_set_priomap` | 实现 rtnl\_qdisc\_prio\_set\_priomap：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail、memcpy，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x47358](0x47358.c) | `rtnl_qdisc_prio_get_priomap` | 实现 rtnl\_qdisc\_prio\_get\_priomap：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x473c0](0x473c0.c) | `rtnl_prio2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x474f0](0x474f0.c) | `rtnl_str2prio` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x475cc](0x475cc.c) | `rtnl_red_set_limit` | 实现 rtnl\_red\_set\_limit：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x47634](0x47634.c) | `rtnl_red_get_limit` | 实现 rtnl\_red\_get\_limit：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4778c](0x4778c.c) | `rtnl_sfq_set_quantum` | 实现 rtnl\_sfq\_set\_quantum：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x477f4](0x477f4.c) | `rtnl_sfq_get_quantum` | 实现 rtnl\_sfq\_get\_quantum：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4785c](0x4785c.c) | `rtnl_sfq_set_limit` | 实现 rtnl\_sfq\_set\_limit：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x478c4](0x478c4.c) | `rtnl_sfq_get_limit` | 实现 rtnl\_sfq\_get\_limit：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4792c](0x4792c.c) | `rtnl_sfq_set_perturb` | 实现 rtnl\_sfq\_set\_perturb：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47994](0x47994.c) | `rtnl_sfq_get_perturb` | 实现 rtnl\_sfq\_get\_perturb：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x479fc](0x479fc.c) | `rtnl_sfq_get_divisor` | 实现 rtnl\_sfq\_get\_divisor：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47dd0](0x47dd0.c) | `rtnl_qdisc_tbf_set_limit` | 实现 rtnl\_qdisc\_tbf\_set\_limit：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x47e34](0x47e34.c) | `rtnl_qdisc_tbf_set_limit_by_latency` | 实现 rtnl\_qdisc\_tbf\_set\_limit\_by\_latency：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail、VectorSignedToFloat、FUN\_00050854，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47f18](0x47f18.c) | `rtnl_qdisc_tbf_get_limit` | 实现 rtnl\_qdisc\_tbf\_get\_limit：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47f80](0x47f80.c) | `rtnl_qdisc_tbf_set_rate` | 实现 rtnl\_qdisc\_tbf\_set\_rate：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail、rtnl\_tc\_calc\_cell\_log、VectorSignedToFloat，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48038](0x48038.c) | `rtnl_qdisc_tbf_get_rate` | 实现 rtnl\_qdisc\_tbf\_get\_rate：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x480a4](0x480a4.c) | `rtnl_qdisc_tbf_get_rate_bucket` | 实现 rtnl\_qdisc\_tbf\_get\_rate\_bucket：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48110](0x48110.c) | `rtnl_qdisc_tbf_get_rate_cell` | 实现 rtnl\_qdisc\_tbf\_get\_rate\_cell：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48184](0x48184.c) | `rtnl_qdisc_tbf_set_peakrate` | 实现 rtnl\_qdisc\_tbf\_set\_peakrate：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail、rtnl\_tc\_calc\_cell\_log、VectorSignedToFloat，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48240](0x48240.c) | `rtnl_qdisc_tbf_get_peakrate` | 实现 rtnl\_qdisc\_tbf\_get\_peakrate：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x482ac](0x482ac.c) | `rtnl_qdisc_tbf_get_peakrate_bucket` | 实现 rtnl\_qdisc\_tbf\_get\_peakrate\_bucket：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48318](0x48318.c) | `rtnl_qdisc_tbf_get_peakrate_cell` | 实现 rtnl\_qdisc\_tbf\_get\_peakrate\_cell：中止执行流程或报告断言失败；调用 rtnl\_tc\_data、fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4838c](0x4838c.c) | `FUN_0004838c` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_route\_parse、rtnl\_route\_put，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x483b4](0x483b4.c) | `FUN_000483b4` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_send\_simple，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x483f0](0x483f0.c) | `rtnl_route_alloc_cache` | 实现 rtnl\_route\_alloc\_cache：初始化、分配或创建对象并建立所需关联；调用 nl\_cache\_alloc、nl\_cache\_refill、free，操作全局量 DAT\_00072820，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48438](0x48438.c) | `rtnl_route_build_add_request` | 实现 rtnl\_route\_build\_add\_request：设置、写入或发送数据；调用 nlmsg\_alloc\_simple、rtnl\_route\_build\_msg、nlmsg\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48470](0x48470.c) | `rtnl_route_add` | 实现 rtnl\_route\_add：设置、写入或发送数据；调用 rtnl\_route\_build\_add\_request、nl\_send\_auto\_complete、nlmsg\_free、nl\_wait\_for\_ack，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x484b8](0x484b8.c) | `rtnl_route_build_del_request` | 实现 rtnl\_route\_build\_del\_request：处理相关业务逻辑；调用 nlmsg\_alloc\_simple、rtnl\_route\_build\_msg、nlmsg\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x484ec](0x484ec.c) | `rtnl_route_delete` | 实现 rtnl\_route\_delete：清理、释放相关资源或注销对象；调用 rtnl\_route\_build\_del\_request、nl\_send\_auto\_complete、nlmsg\_free、nl\_wait\_for\_ack，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4856c](0x4856c.c) | `FUN_0004856c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nl\_addr\_get\_len、nla\_reserve、nla\_data、nl\_addr\_get\_family、nl\_addr\_get\_binary\_addr，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x485b4](0x485b4.c) | `FUN_000485b4` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x485cc](0x485cc.c) | `FUN_000485cc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、nl\_addr\_get\_len、\_\_errno\_location、fprintf、nl\_addr\_get\_binary\_addr，使用字符串 "DBG&lt;2&gt;%20s:%-4u %s: Warning: calloc failed fo…"，并访问全局量 LAB\_000486f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x49534](0x49534.c) | `rtnl_route_alloc` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x49548](0x49548.c) | `rtnl_route_get` | 将调用转交给 nl\_object\_get，不传入参数。 | 已注释 | — |
| [0x4954c](0x4954c.c) | `rtnl_route_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x49550](0x49550.c) | `rtnl_route_set_table` | 实现 rtnl\_route\_set\_table：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49560](0x49560.c) | `rtnl_route_get_table` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x49564](0x49564.c) | `rtnl_route_set_scope` | 实现 rtnl\_route\_set\_scope：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49578](0x49578.c) | `rtnl_route_get_scope` | 读取并返回 param\_1 偏移 0x2d 处的字段。 | 已注释 | — |
| [0x49580](0x49580.c) | `rtnl_route_set_tos` | 实现 rtnl\_route\_set\_tos：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49594](0x49594.c) | `rtnl_route_get_tos` | 读取并返回 param\_1 偏移 0x2b 处的字段。 | 已注释 | — |
| [0x4959c](0x4959c.c) | `rtnl_route_set_protocol` | 实现 rtnl\_route\_set\_protocol：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x495b0](0x495b0.c) | `rtnl_route_get_protocol` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x495b8](0x495b8.c) | `rtnl_route_set_priority` | 实现 rtnl\_route\_set\_priority：设置、写入或发送数据；读写参数对象字段，使用常量 0x1000。 | 已确认（静态）、重点复核 | — |
| [0x495c8](0x495c8.c) | `rtnl_route_get_priority` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x495cc](0x495cc.c) | `rtnl_route_set_family` | 实现 rtnl\_route\_set\_family：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0xfffffff5，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49614](0x49614.c) | `rtnl_route_get_family` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x4961c](0x4961c.c) | `rtnl_route_set_dst` | 实现 rtnl\_route\_set\_dst：设置、写入或发送数据；调用 nl\_addr\_put、nl\_addr\_get，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49668](0x49668.c) | `rtnl_route_get_dst` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x4966c](0x4966c.c) | `rtnl_route_set_src` | 实现 rtnl\_route\_set\_src：设置、写入或发送数据；调用 nl\_addr\_put、nl\_addr\_get，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x496c4](0x496c4.c) | `rtnl_route_get_src` | 读取并返回 param\_1 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x496c8](0x496c8.c) | `rtnl_route_set_type` | 实现 rtnl\_route\_set\_type：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x496ec](0x496ec.c) | `rtnl_route_get_type` | 读取并返回 param\_1 偏移 0x2e 处的字段。 | 已注释 | — |
| [0x496f4](0x496f4.c) | `rtnl_route_set_flags` | 实现 rtnl\_route\_set\_flags：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49718](0x49718.c) | `rtnl_route_unset_flags` | 实现 rtnl\_route\_unset\_flags：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4973c](0x4973c.c) | `rtnl_route_get_flags` | 读取并返回 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0x49740](0x49740.c) | `rtnl_route_set_metric` | 实现 rtnl\_route\_set\_metric：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x4000、0xfffffff8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49788](0x49788.c) | `rtnl_route_unset_metric` | 实现 rtnl\_route\_unset\_metric：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x497c0](0x497c0.c) | `rtnl_route_get_metric` | 实现 rtnl\_route\_get\_metric：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff4、0xfffffff8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x497f8](0x497f8.c) | `rtnl_route_set_pref_src` | 实现 rtnl\_route\_set\_pref\_src：设置、写入或发送数据；调用 nl\_addr\_put、nl\_addr\_get，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49850](0x49850.c) | `rtnl_route_get_pref_src` | 读取并返回 param\_1 偏移 0x98 处的字段。 | 已注释 | — |
| [0x49858](0x49858.c) | `rtnl_route_set_iif` | 实现 rtnl\_route\_set\_iif：设置、写入或发送数据；读写参数对象字段，使用常量 0x200。 | 已确认（静态）、重点复核 | — |
| [0x49868](0x49868.c) | `rtnl_route_get_iif` | 读取并返回 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x4986c](0x4986c.c) | `rtnl_route_add_nexthop` | 实现 rtnl\_route\_add\_nexthop：设置、写入或发送数据；读写参数对象字段，使用常量 0x8000。 | 已确认（静态）、重点复核 | — |
| [0x498a0](0x498a0.c) | `FUN_000498a0` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_addr\_clone、rtnl\_route\_nh\_clone、rtnl\_route\_add\_nexthop，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49914](0x49914.c) | `rtnl_route_remove_nexthop` | 实现 rtnl\_route\_remove\_nexthop：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x8000。 | 已确认（静态）、重点复核 | — |
| [0x49990](0x49990.c) | `rtnl_route_get_nexthops` | 实现 rtnl\_route\_get\_nexthops：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x8000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x499a4](0x499a4.c) | `rtnl_route_get_nnexthops` | 实现 rtnl\_route\_get\_nnexthops：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x8000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x499bc](0x499bc.c) | `rtnl_route_foreach_nexthop` | 实现 rtnl\_route\_foreach\_nexthop：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000。 | 已确认（静态）、重点复核 | — |
| [0x499f4](0x499f4.c) | `rtnl_route_nexthop_n` | 实现 rtnl\_route\_nexthop\_n：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x8000。 | 已确认（静态）、重点复核 | — |
| [0x49a3c](0x49a3c.c) | `FUN_00049a3c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 rtnl\_route\_get\_nnexthops、rtnl\_route\_nexthop\_n、rtnl\_route\_nh\_get\_gateway、rtnl\_route\_nh\_clone、rtnl\_route\_add\_nexthop，使用字符串 "DBG&lt;2&gt;%20s:%-4u %s: Route obj %p updated. Add…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x49c1c](0x49c1c.c) | `rtnl_route_set_ttl_propagate` | 实现 rtnl\_route\_set\_ttl\_propagate：设置、写入或发送数据；读写参数对象字段，使用常量 0x40000。 | 已确认（静态）、重点复核 | — |
| [0x49c30](0x49c30.c) | `rtnl_route_get_ttl_propagate` | 实现 rtnl\_route\_get\_ttl\_propagate：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff9、0x40000、0xfffffff2，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49c54](0x49c54.c) | `rtnl_route_guess_scope` | 实现 rtnl\_route\_guess\_scope：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49c90](0x49c90.c) | `rtnl_route_parse` | 实现 rtnl\_route\_parse：解析输入并执行相应处理流程；调用 rtnl\_route\_alloc、nlmsg\_parse、nlmsg\_data、nl\_addr\_alloc、nl\_addr\_set\_family，操作全局量 LAB\_00049e44、DAT\_000728ac，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4a1bc](0x4a1bc.c) | `rtnl_route_build_msg` | 实现 rtnl\_route\_build\_msg：处理相关业务逻辑；调用 nl\_addr\_get\_prefixlen、rtnl\_route\_guess\_scope、rtnl\_route\_get\_nnexthops、rtnl\_route\_nexthop\_n、nlmsg\_append，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4a5dc](0x4a5dc.c) | `rtnl_route_read_table_names` | 实现 rtnl\_route\_read\_table\_names：查询、读取或获取所需数据；调用 \_\_trans\_list\_clear、\_\_nl\_read\_num\_str\_file，操作全局量 DAT\_00072998、UNK\_0004a5c1。 | 已确认（静态）、重点复核 | — |
| [0x4a600](0x4a600.c) | `rtnl_route_table2str` | 实现 rtnl\_route\_table2str：处理相关业务逻辑；操作全局量 LAB\_00025ec8。 | 已确认（静态）、重点复核 | — |
| [0x4a60c](0x4a60c.c) | `rtnl_route_str2table` | 实现 rtnl\_route\_str2table：处理相关业务逻辑；操作全局量 LAB\_00024ee0、DAT\_00072998。 | 已确认（静态）、重点复核 | — |
| [0x4a618](0x4a618.c) | `rtnl_route_read_protocol_names` | 实现 rtnl\_route\_read\_protocol\_names：查询、读取或获取所需数据；调用 \_\_trans\_list\_clear、\_\_nl\_read\_num\_str\_file，操作全局量 DAT\_000729a0、UNK\_0004a5cd。 | 已确认（静态）、重点复核 | — |
| [0x4a640](0x4a640.c) | `rtnl_route_proto2str` | 实现 rtnl\_route\_proto2str：处理相关业务逻辑；操作全局量 LAB\_00025ec8。 | 已确认（静态）、重点复核 | — |
| [0x4a650](0x4a650.c) | `rtnl_route_str2proto` | 实现 rtnl\_route\_str2proto：处理相关业务逻辑；操作全局量 LAB\_00024ee0、DAT\_000729a0。 | 已确认（静态）、重点复核 | — |
| [0x4a660](0x4a660.c) | `rtnl_route_metric2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x4a678](0x4a678.c) | `rtnl_route_str2metric` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x4a688](0x4a688.c) | `nl_rtgen_request` | 实现 nl\_rtgen\_request：处理相关业务逻辑；调用 nl\_send\_simple，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a6a8](0x4a6a8.c) | `nl_rtntype2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x4a6c0](0x4a6c0.c) | `nl_str2rtntype` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x4a6d0](0x4a6d0.c) | `rtnl_scope2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x4a6ec](0x4a6ec.c) | `rtnl_str2scope` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x4a6fc](0x4a6fc.c) | `rtnl_realms2str` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x4a720](0x4a720.c) | `FUN_0004a720` | 将调用转交给 \_\_flags2str，不传入参数。 | 已注释 | — |
| [0x4a738](0x4a738.c) | `FUN_0004a738` | 内部函数：作为内部辅助例程执行数据处理；调用 strcmp、nl\_addr\_cmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4add4](0x4add4.c) | `FUN_0004add4` | 内部函数：设置、写入或发送数据；调用 nl\_addr\_clone，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b1b8](0x4b1b8.c) | `FUN_0004b1b8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff9。 | 已确认（静态）、重点复核 | — |
| [0x4b234](0x4b234.c) | `rtnl_rule_alloc` | 将调用转交给 nl\_object\_alloc。 | 已注释 | — |
| [0x4b240](0x4b240.c) | `rtnl_rule_put` | 将调用转交给 nl\_object\_put，不传入参数。 | 已注释 | — |
| [0x4b244](0x4b244.c) | `FUN_0004b244` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_rule\_alloc、nlmsg\_data、nlmsg\_parse、nla\_get\_u32、nla\_strlcpy，操作全局量 LAB\_0004b452、DAT\_000729a8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b45c](0x4b45c.c) | `rtnl_rule_alloc_cache` | 实现 rtnl\_rule\_alloc\_cache：初始化、分配或创建对象并建立所需关联；调用 nl\_cache\_alloc、nl\_cache\_refill、free，操作全局量 DAT\_00072a90，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b4a0](0x4b4a0.c) | `rtnl_rule_build_add_request` | 实现 rtnl\_rule\_build\_add\_request：设置、写入或发送数据；调用 nlmsg\_alloc\_simple、nl\_addr\_get\_prefixlen、nlmsg\_append、nla\_put、nl\_addr\_get\_len，操作全局量 LAB\_0004b1a0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b4ac](0x4b4ac.c) | `rtnl_rule_add` | 实现 rtnl\_rule\_add：设置、写入或发送数据；调用 rtnl\_rule\_build\_add\_request、nl\_send\_auto\_complete、nlmsg\_free、nl\_wait\_for\_ack，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b4f4](0x4b4f4.c) | `rtnl_rule_build_delete_request` | 实现 rtnl\_rule\_build\_delete\_request：清理、释放相关资源或注销对象；调用 nlmsg\_alloc\_simple、nl\_addr\_get\_prefixlen、nlmsg\_append、nla\_put、nl\_addr\_get\_len，操作全局量 LAB\_0004b1a0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b4fc](0x4b4fc.c) | `rtnl_rule_delete` | 实现 rtnl\_rule\_delete：清理、释放相关资源或注销对象；调用 rtnl\_rule\_build\_delete\_request、nl\_send\_auto\_complete、nlmsg\_free、nl\_wait\_for\_ack，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b544](0x4b544.c) | `rtnl_rule_set_family` | 实现 rtnl\_rule\_set\_family：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b558](0x4b558.c) | `rtnl_rule_get_family` | 实现 rtnl\_rule\_get\_family：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b570](0x4b570.c) | `rtnl_rule_set_prio` | 实现 rtnl\_rule\_set\_prio：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b580](0x4b580.c) | `rtnl_rule_get_prio` | 读取并返回 param\_1 偏移 0x38 处的字段。 | 已注释 | — |
| [0x4b584](0x4b584.c) | `rtnl_rule_set_mark` | 实现 rtnl\_rule\_set\_mark：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b594](0x4b594.c) | `rtnl_rule_get_mark` | 读取并返回 param\_1 偏移 0x3c 处的字段。 | 已注释 | — |
| [0x4b598](0x4b598.c) | `rtnl_rule_set_mask` | 实现 rtnl\_rule\_set\_mask：设置、写入或发送数据；读写参数对象字段，使用常量 0x100。 | 已确认（静态）、重点复核 | — |
| [0x4b5a8](0x4b5a8.c) | `rtnl_rule_get_mask` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x4b5ac](0x4b5ac.c) | `rtnl_rule_set_table` | 实现 rtnl\_rule\_set\_table：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b5bc](0x4b5bc.c) | `rtnl_rule_get_table` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x4b5c0](0x4b5c0.c) | `rtnl_rule_set_dsfield` | 实现 rtnl\_rule\_set\_dsfield：设置、写入或发送数据；读写参数对象字段，使用常量 0x1000。 | 已确认（静态）、重点复核 | — |
| [0x4b5d4](0x4b5d4.c) | `rtnl_rule_get_dsfield` | 读取并返回 param\_1 偏移 0x2a 处的字段。 | 已注释 | — |
| [0x4b5dc](0x4b5dc.c) | `rtnl_rule_set_src` | 实现 rtnl\_rule\_set\_src：设置、写入或发送数据；调用 nl\_addr\_put、nl\_addr\_get，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b630](0x4b630.c) | `rtnl_rule_get_src` | 读取并返回 param\_1 偏移 0x4c 处的字段。 | 已注释 | — |
| [0x4b634](0x4b634.c) | `rtnl_rule_set_dst` | 实现 rtnl\_rule\_set\_dst：设置、写入或发送数据；调用 nl\_addr\_put、nl\_addr\_get，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b688](0x4b688.c) | `rtnl_rule_get_dst` | 读取并返回 param\_1 偏移 0x50 处的字段。 | 已注释 | — |
| [0x4b68c](0x4b68c.c) | `rtnl_rule_set_iif` | 实现 rtnl\_rule\_set\_iif：设置、写入或发送数据；调用 strlen、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b6c0](0x4b6c0.c) | `rtnl_rule_get_iif` | 实现 rtnl\_rule\_get\_iif：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b6d4](0x4b6d4.c) | `rtnl_rule_set_oif` | 实现 rtnl\_rule\_set\_oif：设置、写入或发送数据；调用 strlen、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b708](0x4b708.c) | `rtnl_rule_get_oif` | 实现 rtnl\_rule\_get\_oif：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b71c](0x4b71c.c) | `rtnl_rule_set_action` | 实现 rtnl\_rule\_set\_action：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b730](0x4b730.c) | `rtnl_rule_get_action` | 读取并返回 param\_1 偏移 0x29 处的字段。 | 已注释 | — |
| [0x4b738](0x4b738.c) | `rtnl_rule_set_l3mdev` | 实现 rtnl\_rule\_set\_l3mdev：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffbfff、0x4000。 | 已确认（静态）、重点复核 | — |
| [0x4b75c](0x4b75c.c) | `rtnl_rule_get_l3mdev` | 实现 rtnl\_rule\_get\_l3mdev：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff9、0x4000、0xfffffff2，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b780](0x4b780.c) | `rtnl_rule_set_protocol` | 实现 rtnl\_rule\_set\_protocol：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffff7fff、0x8000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b7a4](0x4b7a4.c) | `rtnl_rule_get_protocol` | 实现 rtnl\_rule\_get\_protocol：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x8000、0xfffffff9，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b7c0](0x4b7c0.c) | `rtnl_rule_set_ipproto` | 实现 rtnl\_rule\_set\_ipproto：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffeffff、0x10000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b7e4](0x4b7e4.c) | `rtnl_rule_get_ipproto` | 实现 rtnl\_rule\_get\_ipproto：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x10000、0xfffffff9，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b800](0x4b800.c) | `rtnl_rule_set_sport` | 将调用转交给 FUN\_0004b1b8。 | 已注释 | — |
| [0x4b828](0x4b828.c) | `rtnl_rule_set_sport_range` | 将调用转交给 FUN\_0004b1b8。 | 已注释 | — |
| [0x4b850](0x4b850.c) | `rtnl_rule_get_sport` | 实现 rtnl\_rule\_get\_sport：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x20000、0xfffffff9，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b880](0x4b880.c) | `rtnl_rule_set_dport` | 将调用转交给 FUN\_0004b1b8。 | 已注释 | — |
| [0x4b8a8](0x4b8a8.c) | `rtnl_rule_set_dport_range` | 将调用转交给 FUN\_0004b1b8。 | 已注释 | — |
| [0x4b8d0](0x4b8d0.c) | `rtnl_rule_get_dport` | 实现 rtnl\_rule\_get\_dport：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x40000、0xfffffff9，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b900](0x4b900.c) | `rtnl_rule_set_realms` | 实现 rtnl\_rule\_set\_realms：设置、写入或发送数据；读写参数对象字段，使用常量 0x2000。 | 已确认（静态）、重点复核 | — |
| [0x4b910](0x4b910.c) | `rtnl_rule_get_realms` | 读取并返回 param\_1 偏移 0x48 处的字段。 | 已注释 | — |
| [0x4b914](0x4b914.c) | `rtnl_rule_set_goto` | 实现 rtnl\_rule\_set\_goto：设置、写入或发送数据；读写参数对象字段，使用常量 0x200。 | 已确认（静态）、重点复核 | — |
| [0x4b924](0x4b924.c) | `rtnl_rule_get_goto` | 读取并返回 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x4b928](0x4b928.c) | `FUN_0004b928` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、nla\_parse，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b95c](0x4b95c.c) | `rtnl_tc_set_ifindex` | 实现 rtnl\_tc\_set\_ifindex：设置、写入或发送数据；调用 rtnl\_link\_put，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4b984](0x4b984.c) | `rtnl_tc_get_ifindex` | 读取并返回 param\_1 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x4b988](0x4b988.c) | `rtnl_tc_set_link` | 实现 rtnl\_tc\_set\_link：中止执行流程或报告断言失败；调用 rtnl\_link\_put、fprintf、\_\_assert\_fail、nl\_object\_get，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ba08](0x4ba08.c) | `rtnl_tc_get_link` | 实现 rtnl\_tc\_get\_link：查询、读取或获取所需数据；调用 nl\_object\_get，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ba1c](0x4ba1c.c) | `rtnl_tc_set_mtu` | 实现 rtnl\_tc\_set\_mtu：设置、写入或发送数据；读写参数对象字段，使用常量 0x400。 | 已确认（静态）、重点复核 | — |
| [0x4ba2c](0x4ba2c.c) | `rtnl_tc_get_mtu` | 实现 rtnl\_tc\_get\_mtu：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x400、0x200、0x5dc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ba5c](0x4ba5c.c) | `rtnl_tc_set_mpu` | 实现 rtnl\_tc\_set\_mpu：设置、写入或发送数据；读写参数对象字段，使用常量 0x800。 | 已确认（静态）、重点复核 | — |
| [0x4ba6c](0x4ba6c.c) | `rtnl_tc_get_mpu` | 读取并返回 param\_1 偏移 0x40 处的字段。 | 已注释 | — |
| [0x4ba70](0x4ba70.c) | `rtnl_tc_set_overhead` | 实现 rtnl\_tc\_set\_overhead：设置、写入或发送数据；读写参数对象字段，使用常量 0x1000。 | 已确认（静态）、重点复核 | — |
| [0x4ba80](0x4ba80.c) | `rtnl_tc_get_overhead` | 读取并返回 param\_1 偏移 0x44 处的字段。 | 已注释 | — |
| [0x4ba84](0x4ba84.c) | `rtnl_tc_set_linktype` | 实现 rtnl\_tc\_set\_linktype：设置、写入或发送数据；读写参数对象字段，使用常量 0x2000。 | 已确认（静态）、重点复核 | — |
| [0x4ba94](0x4ba94.c) | `rtnl_tc_get_linktype` | 实现 rtnl\_tc\_get\_linktype：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x2000、0x200，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4bac0](0x4bac0.c) | `rtnl_tc_set_handle` | 实现 rtnl\_tc\_set\_handle：解析输入并执行相应处理流程；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4bad0](0x4bad0.c) | `rtnl_tc_get_handle` | 读取并返回 param\_1 偏移 0x30 处的字段。 | 已注释 | — |
| [0x4bad4](0x4bad4.c) | `rtnl_tc_set_parent` | 实现 rtnl\_tc\_set\_parent：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4bae4](0x4bae4.c) | `rtnl_tc_get_parent` | 读取并返回 param\_1 偏移 0x34 处的字段。 | 已注释 | — |
| [0x4bae8](0x4bae8.c) | `rtnl_tc_get_kind` | 实现 rtnl\_tc\_get\_kind：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4bafc](0x4bafc.c) | `rtnl_tc_get_stat` | 实现 rtnl\_tc\_get\_stat：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4bb10](0x4bb10.c) | `rtnl_tc_set_chain` | 实现 rtnl\_tc\_set\_chain：设置、写入或发送数据；读写参数对象字段，使用常量 0x4000。 | 已确认（静态）、重点复核 | — |
| [0x4bb24](0x4bb24.c) | `rtnl_tc_get_chain` | 实现 rtnl\_tc\_get\_chain：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4000、0xfffffff2，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4bb40](0x4bb40.c) | `rtnl_tc_stat2str` | 将调用转交给 \_\_type2str，不传入参数。 | 已注释 | — |
| [0x4bb58](0x4bb58.c) | `rtnl_tc_str2stat` | 将调用转交给 \_\_str2type。 | 已注释 | — |
| [0x4bb68](0x4bb68.c) | `rtnl_tc_calc_txtime` | 实现 rtnl\_tc\_calc\_txtime：处理相关业务逻辑；调用 VectorSignedToFloat，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4bb98](0x4bb98.c) | `rtnl_tc_calc_bufsize` | 实现 rtnl\_tc\_calc\_bufsize：处理相关业务逻辑；调用 VectorSignedToFloat，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4bbc8](0x4bbc8.c) | `rtnl_tc_calc_cell_log` | 实现 rtnl\_tc\_calc\_cell\_log：输出日志或调试信息；根据条件分支处理，包含循环遍历，使用常量 0xfffffff9，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4bbe8](0x4bbe8.c) | `rtnl_tc_build_rate_table` | 实现 rtnl\_tc\_build\_rate\_table：处理相关业务逻辑；调用 rtnl\_tc\_get\_mtu、rtnl\_tc\_get\_linktype、rtnl\_tc\_get\_mpu、rtnl\_tc\_get\_overhead、FUN\_00050854，操作全局量 LAB\_0004bc2a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4bcf0](0x4bcf0.c) | `rtnl_tc_compare` | 实现 rtnl\_tc\_compare：检查条件或比较数据并返回判断结果；调用 strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4be04](0x4be04.c) | `rtnl_tc_lookup_ops` | 实现 rtnl\_tc\_lookup\_ops：查询、读取或获取所需数据；调用 strcmp，操作全局量 DAT\_00073c98，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4be44](0x4be44.c) | `rtnl_tc_get_ops` | 实现 rtnl\_tc\_get\_ops：查询、读取或获取所需数据；调用 rtnl\_tc\_lookup\_ops，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4be64](0x4be64.c) | `rtnl_tc_free_data` | 实现 rtnl\_tc\_free\_data：清理、释放相关资源或注销对象；调用 rtnl\_link\_put、nl\_data\_free、rtnl\_tc\_get\_ops、nl\_data\_get，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4beac](0x4beac.c) | `rtnl_tc_register` | 实现 rtnl\_tc\_register：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail、rtnl\_tc\_lookup\_ops，使用字符串 "BUG at file position %s:%d:%s "，并访问全局量 DAT\_00073cb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4bf64](0x4bf64.c) | `rtnl_tc_unregister` | 实现 rtnl\_tc\_unregister：清理、释放相关资源或注销对象；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4bf70](0x4bf70.c) | `FUN_0004bf70` | 内部函数：作为内部辅助例程执行数据处理；调用 nl\_data\_get，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4bf7c](0x4bf7c.c) | `rtnl_tc_data` | 实现 rtnl\_tc\_data：中止执行流程或报告断言失败；调用 rtnl\_tc\_get\_ops、fprintf、\_\_assert\_fail、nl\_data\_alloc、nl\_data\_get，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c014](0x4c014.c) | `rtnl_tc_msg_build` | 实现 rtnl\_tc\_msg\_build：处理相关业务逻辑；调用 nlmsg\_alloc\_simple、nlmsg\_append、nla\_put、rtnl\_tc\_get\_ops、rtnl\_tc\_data，使用字符串 "cgroup"，并访问全局量 LAB\_0004c108，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c140](0x4c140.c) | `rtnl_tc_set_kind` | 实现 rtnl\_tc\_set\_kind：设置、写入或发送数据；调用 strlen、strncpy、rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4c190](0x4c190.c) | `rtnl_tc_msg_parse` | 实现 rtnl\_tc\_msg\_parse：解析输入并执行相应处理流程；调用 nlmsg\_parse、nla\_strlcpy、rtnl\_tc\_set\_kind、nla\_get\_u32、rtnl\_tc\_set\_chain，使用字符串 "route/link"，并访问全局量 DAT\_00072b1c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c388](0x4c388.c) | `rtnl_tc_clone` | 实现 rtnl\_tc\_clone：复制、移动或整理数据；调用 nl\_object\_get、nl\_data\_clone、rtnl\_tc\_get\_ops、rtnl\_tc\_data，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0004c422） 按原厂 ELF（Thumb）反汇编至警告点：0x4c422: 0x3c41a ldr r3, \[r6, #0x28\]；0x3c422 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4c430](0x4c430.c) | `FUN_0004c430` | 内部函数：作为内部辅助例程执行数据处理；调用 rtnl\_tc\_data、rtnl\_tc\_get\_ops，操作全局量 DAT\_00073cbc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c480](0x4c480.c) | `rtnl_tc_dump_line` | 实现 rtnl\_tc\_dump\_line：输出日志或调试信息；调用 nl\_new\_line、nl\_dump、nl\_cache\_mngt\_require\_safe、rtnl\_tc\_handle2str、FUN\_0004c430，使用字符串 "route/link"，并访问全局量 DAT\_00073cbc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c5ac](0x4c5ac.c) | `rtnl_tc_dump_details` | 实现 rtnl\_tc\_dump\_details：输出日志或调试信息；调用 rtnl\_tc\_dump\_line、nl\_dump\_line、nl\_dump、FUN\_0004c430，使用字符串 "mtu %u"，并访问全局量 DAT\_00053aa4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c670](0x4c670.c) | `rtnl_tc_dump_stats` | 实现 rtnl\_tc\_dump\_stats：输出日志或调试信息；调用 rtnl\_tc\_dump\_details、nl\_dump\_line、nl\_cancel\_down\_bytes，使用字符串 "overlimits"，并访问全局量 DAT\_0005a448，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c74c](0x4c74c.c) | `rtnl_tc_data_check` | 实现 rtnl\_tc\_data\_check：中止执行流程或报告断言失败；调用 snprintf、fprintf、\_\_assert\_fail、rtnl\_tc\_data，使用字符串 "tc object %p used in %s context but is of typ…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c7e8](0x4c7e8.c) | `rtnl_tc_type_register` | 实现 rtnl\_tc\_type\_register：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，并访问全局量 DAT\_00073cbc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c854](0x4c854.c) | `rtnl_tc_type_unregister` | 实现 rtnl\_tc\_type\_unregister：中止执行流程或报告断言失败；调用 fprintf、\_\_assert\_fail，使用字符串 "BUG at file position %s:%d:%s "，并访问全局量 DAT\_00073cbc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c8c0](0x4c8c0.c) | `FUN_0004c8c0` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0005a894、DAT\_0005ac94，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c9a0](0x4c9a0.c) | `FUN_0004c9a0` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x4c9c8](0x4c9c8.c) | `FUN_0004c9c8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ca0c](0x4ca0c.c) | `FUN_0004ca0c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、FUN\_0004c9c8、fileno、isatty，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4caa0](0x4caa0.c) | `FUN_0004caa0` | 将 param\_1 写入 \*param\_2。 | 已注释 | — |
| [0x4caa4](0x4caa4.c) | `FUN_0004caa4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004c9a0，使用字符串 "ematch\_set\_lineno called with no buffer"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4cafc](0x4cafc.c) | `<EXTERNAL>::malloc` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 已注释 | — |
| [0x4cb00](0x4cb00.c) | `FUN_0004cb00` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_0004ca0c、FUN\_0004c9a0、ematch\_\_create\_buffer，使用字符串 "out of dynamic memory in ematch\_\_create\_buffe…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4cb40](0x4cb40.c) | `FUN_0004cb40` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_errno\_location、malloc、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4cb94](0x4cb94.c) | `FUN_0004cb94` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004caa0、\_\_errno\_location、malloc、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4cc04](0x4cc04.c) | `<EXTERNAL>::realloc` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 已注释 | — |
| [0x4cc08](0x4cc08.c) | `FUN_0004cc08` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、realloc、FUN\_0004c9a0、ematch\_ensure\_buffer\_stack，使用字符串 "out of dynamic memory in ematch\_ensure\_buffer…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4cc64](0x4cc64.c) | `FUN_0004cc64` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004cc08、FUN\_0004cb00、FUN\_0004ca0c，操作全局量 LAB\_0004cc76，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ccc4](0x4ccc4.c) | `FUN_0004ccc4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004cc08，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4cd24](0x4cd24.c) | `FUN_0004cd24` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 malloc、FUN\_0004c9a0、ematch\_\_scan\_buffer、FUN\_0004ccc4，使用字符串 "out of dynamic memory in ematch\_\_scan\_buffer(…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4cdf4](0x4cdf4.c) | `FUN_0004cdf4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strlen、malloc、FUN\_0004c9a0、ematch\_\_scan\_bytes、FUN\_0004cd24，使用字符串 "out of dynamic memory in ematch\_\_scan\_bytes()"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4ce74](0x4ce74.c) | `FUN_0004ce74` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0004cc08、FUN\_0004cb00、\_\_errno\_location、fprintf、calloc，使用字符串 "DBG&lt;4&gt;%20s:%-4u %s: Beginning of quote "，并访问全局量 LAB\_0004ceb4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4d89c](0x4d89c.c) | `FUN_0004d89c` | 释放堆内存（free）。 | 已注释 | — |
| [0x4d8a0](0x4d8a0.c) | `FUN_0004d8a0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004d89c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d8e4](0x4d8e4.c) | `FUN_0004d8e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004d8a0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d930](0x4d930.c) | `FUN_0004d930` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004d8a0、FUN\_0004d8e4、FUN\_0004d89c，操作全局量 LAB\_0004d95e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4d998](0x4d998.c) | `FUN_0004d998` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、stpcpy，操作全局量 LAB\_0004d9e2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4d9f0](0x4d9f0.c) | `FUN_0004d9f0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004d998、CARRY4、strlen，使用字符串 "syntax error"，并访问全局量 DAT\_0006fcf0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4dbd8](0x4dbd8.c) | `FUN_0004dbd8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 free、\_\_errno\_location、fprintf、rtnl\_pktloc\_put、rtnl\_meta\_value\_put，使用字符串 "DBG&lt;2&gt;%20s:%-4u %s: string destructor "，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4de04](0x4de04.c) | `FUN_0004de04` | 内部函数：中止执行流程或报告断言失败；调用 FUN\_0004ce74、FUN\_0004d9f0、strdup、free、malloc，使用字符串 "syntax error"，并访问全局量 LAB\_0004de66，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4e948](0x4e948.c) | `FUN_0004e948` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_0005ccc4、DAT\_0005d0c4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ea14](0x4ea14.c) | `FUN_0004ea14` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x4ea3c](0x4ea3c.c) | `FUN_0004ea3c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ea80](0x4ea80.c) | `FUN_0004ea80` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_errno\_location、FUN\_0004ea3c、fileno、isatty，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4eb14](0x4eb14.c) | `FUN_0004eb14` | 将 param\_1 写入 \*param\_2。 | 已注释 | — |
| [0x4eb18](0x4eb18.c) | `FUN_0004eb18` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004ea14，使用字符串 "pktloc\_set\_lineno called with no buffer"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4eb78](0x4eb78.c) | `<EXTERNAL>::malloc` | 将调用转发给外部函数 malloc，用于分配堆内存。 | 已注释 | — |
| [0x4eb7c](0x4eb7c.c) | `FUN_0004eb7c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN\_0004ea80、FUN\_0004ea14、pktloc\_\_create\_buffer，使用字符串 "out of dynamic memory in pktloc\_\_create\_buffe…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ebbc](0x4ebbc.c) | `FUN_0004ebbc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_\_errno\_location、malloc、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ec10](0x4ec10.c) | `FUN_0004ec10` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_0004eb14、\_\_errno\_location、malloc、memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ec80](0x4ec80.c) | `<EXTERNAL>::realloc` | 将调用转发给外部函数 realloc，用于调整已分配内存的大小。 | 已注释 | — |
| [0x4ec84](0x4ec84.c) | `FUN_0004ec84` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、realloc、FUN\_0004ea14、pktloc\_ensure\_buffer\_stack，使用字符串 "out of dynamic memory in pktloc\_ensure\_buffer…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ece0](0x4ece0.c) | `FUN_0004ece0` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004ec84、FUN\_0004eb7c、FUN\_0004ea80，操作全局量 LAB\_0004ecf2，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ed40](0x4ed40.c) | `FUN_0004ed40` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004ec84，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4eef0](0x4eef0.c) | `FUN_0004eef0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN\_0004ec84、FUN\_0004eb7c、strtoul、strdup、fwrite，使用字符串 "fatal flex scanner internal error--no action …"，并访问全局量 LAB\_0004ef34，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4f5b0](0x4f5b0.c) | `FUN_0004f5b0` | 释放堆内存（free）。 | 已注释 | — |
| [0x4f5b4](0x4f5b4.c) | `FUN_0004f5b4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004f5b0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f5f8](0x4f5f8.c) | `FUN_0004f5f8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004f5b4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f644](0x4f644.c) | `FUN_0004f644` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004f5b4、FUN\_0004f5f8、FUN\_0004f5b0，操作全局量 LAB\_0004f672，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4f6ac](0x4f6ac.c) | `FUN_0004f6ac` | 调用 fprintf 向文件流写入格式化内容。 | 已注释 | — |
| [0x4f700](0x4f700.c) | `FUN_0004f700` | 内部函数：作为内部辅助例程执行数据处理；调用 strlen、stpcpy，操作全局量 LAB\_0004f74a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4f758](0x4f758.c) | `FUN_0004f758` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0004f700、CARRY4、strlen，使用字符串 "syntax error"，并访问全局量 DAT\_0006fe64，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4f92c](0x4f92c.c) | `FUN_0004f92c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 rtnl\_pktloc\_alloc、\_\_errno\_location、fprintf、rtnl\_pktloc\_add、FUN\_0004eef0，使用字符串 "DBG&lt;1&gt;%20s:%-4u %s: Allocating a packet locat…"，并访问全局量 LAB\_0004f9be，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x50020](0x50020.c) | `FUN_00050020` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00050058，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00050050） 按原厂 ELF（Thumb）由 0x50046 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x50058+k\*0x10（k=0..31，首 0x50058、末 0x50248）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x5027c](0x5027c.c) | `FUN_0005027c` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00050020，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50298](0x50298.c) | `FUN_00050298` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000502e0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000502d8） 按原厂 ELF（Thumb）由 0x502ce 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x502e0+k\*0x10（k=0..31，首 0x502e0、末 0x504d0）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x50854](0x50854.c) | `FUN_00050854` | 内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、LZCOUNT、SBORROW4、SCARRY4，操作全局量 LAB\_00050660、LAB\_000506d8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x508c0](0x508c0.c) | `FUN_000508c0` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00050948，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x50900](0x50900.c) | `FUN_00050900` | 内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x50948](0x50948.c) | `FUN_00050948` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、CARRY4，操作全局量 LAB\_000509f4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x50a5c](0x50a5c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
