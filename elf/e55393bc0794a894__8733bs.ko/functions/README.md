<!-- index_readmes.py -->

# 8733bs.ko · ARM:LE:32:v8 · e55393bc0794 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 4,666 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 1 · 已判定 1 · 待运行验证 0

建议从 0x102b0 → 0x102e8 → 0x102f0 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x10028–0x41754](#range-0) · [0x41b94–0x75b22](#range-1000) · [0x75b48–0xacd30](#range-2000) · [0xace68–0xeb918](#range-3000) · [0xeb968–0x11a5e8](#range-4000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x10028](0x10028.c) | `rtw_mesh_set_plink_state_cmd_hdl` | 直接返回常量 10。 | 已注释 | — |
| [0x1002c](0x1002c.c) | `FUN_0001002c` | 内部函数：作为内部辅助例程执行数据处理；调用 printk、s、warn\_slowpath\_null、MPT\_DeInitAdapter、rtw\_intf\_stop，使用字符串 "%s%sRTW: %s(%s)invalid id:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1017c](0x1017c.c) | `_rtw_init_cmd_priv` | 实现 \_rtw\_init\_cmd\_priv：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_init\_sema、\_rtw\_init\_queue、\_rtw\_zmalloc、\_rtw\_mutex\_init，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x101e8](0x101e8.c) | `_rtw_init_evt_priv` | 实现 \_rtw\_init\_evt\_priv：初始化、分配或创建对象并建立所需关联；调用 ATOMIC\_SET，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x101fa](0x101fa.c) | `_rtw_free_evt_priv` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x101fc](0x101fc.c) | `_rtw_free_cmd_priv` | 实现 \_rtw\_free\_cmd\_priv：清理、释放相关资源或注销对象；调用 \_rtw\_spinlock\_free、\_rtw\_free\_sema、\_rtw\_mfree、\_rtw\_mutex\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1023a](0x1023a.c) | `_rtw_enqueue_cmd` | 实现 \_rtw\_enqueue\_cmd：设置、写入或发送数据；调用 disableIRQinterrupts、rtw\_list\_insert\_tail、rtw\_list\_insert\_head，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1026a](0x1026a.c) | `_rtw_dequeue_cmd` | 实现 \_rtw\_dequeue\_cmd：处理相关业务逻辑；调用 disableIRQinterrupts、rtw\_is\_list\_empty，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10296](0x10296.c) | `rtw_init_cmd_priv` | 将调用转交给 \_rtw\_init\_cmd\_priv，不传入参数。 | 已注释 | — |
| [0x1029e](0x1029e.c) | `rtw_init_evt_priv` | 将调用转交给 \_rtw\_init\_evt\_priv，不传入参数。 | 已注释 | — |
| [0x102a6](0x102a6.c) | `rtw_free_evt_priv` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x102a8](0x102a8.c) | `rtw_free_cmd_priv` | 将调用转交给 \_rtw\_free\_cmd\_priv，不传入参数。 | 已注释 | — |
| [0x102b0](0x102b0.c) | `rtw_cmd_filter` | 实现 rtw\_cmd\_filter：处理相关业务逻辑；调用 ATOMIC\_READ，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x102de](0x102de.c) | `rtw_dequeue_cmd` | 将调用转交给 \_rtw\_dequeue\_cmd。 | 已注释 | — |
| [0x102e8](0x102e8.c) | `rtw_cmd_clr_isr` | 实现 rtw\_cmd\_clr\_isr：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x102f0](0x102f0.c) | `rtw_free_cmd_obj` | 实现 rtw\_free\_cmd\_obj：清理、释放相关资源或注销对象；调用 \_rtw\_mfree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10316](0x10316.c) | `rtw_enqueue_cmd` | 实现 rtw\_enqueue\_cmd：设置、写入或发送数据；调用 rtw\_cmd\_filter、\_rtw\_enqueue\_cmd、\_rtw\_up\_sema、printk、cmdsz，使用字符串 "%s%sRTW: %s failed due to obj-&gt;cmdsz(%d) &gt; MA…"，并访问全局量 LAB\_0001035e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x103c4](0x103c4.c) | `FUN_000103c4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw\_chset\_is\_chbw\_valid、\_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "rtw\_createbss\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1050c](0x1050c.c) | `FUN_0001050c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw\_rtnl\_lock\_needed、rtw\_rfctl\_is\_disable\_sw\_channel\_plan、\_rtw\_zmalloc、\_rtw\_memcpy、\_rtw\_mfree，使用字符串 "\_rtw\_set\_chplan\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x106a4](0x106a4.c) | `FUN_000106a4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd、rtw\_sctx\_init，使用字符串 "\_rtw\_run\_in\_thread\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10758](0x10758.c) | `rtw_survey_cmd_callback` | 实现 rtw\_survey\_cmd\_callback：处理相关业务逻辑；调用 mod\_timer、rtw\_free\_cmd\_obj，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10794](0x10794.c) | `rtw_disassoc_cmd_callback` | 实现 rtw\_disassoc\_cmd\_callback：处理相关业务逻辑；调用 nat25\_db\_cleanup、rtw\_free\_cmd\_obj、rtw\_mi\_update\_iface\_status、\_\_local\_bh\_enable\_ip，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x107dc](0x107dc.c) | `rtw_joinbss_cmd_callback` | 实现 rtw\_joinbss\_cmd\_callback：处理相关业务逻辑；调用 mod\_timer、rtw\_free\_cmd\_obj，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10818](0x10818.c) | `rtw_setstaKey_cmdrsp_callback` | 实现 rtw\_setstaKey\_cmdrsp\_callback：处理相关业务逻辑；调用 rtw\_get\_stainfo、rtw\_free\_cmd\_obj，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1082e](0x1082e.c) | `rtw_stop_cmd_thread` | 实现 rtw\_stop\_cmd\_thread：清理、释放相关资源或注销对象；调用 \_rtw\_up\_sema、kthread\_stop，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10852](0x10852.c) | `rtw_cmd_thread` | 实现 rtw\_cmd\_thread：处理相关业务逻辑；调用 kernel\_sigaction、ATOMIC\_SET、\_rtw\_up\_sema、\_rtw\_down\_sema、printk，使用字符串 "%s%sRTW: %s(%s) \_rtw\_down\_sema(&amp;pcmdpriv-&gt;cmd…"，并访问全局量 LAB\_0001094c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10d94](0x10d94.c) | `rtw_init_sitesurvey_parm` | 实现 rtw\_init\_sitesurvey\_parm：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memset，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10dae](0x10dae.c) | `rtw_readtssi_cmdrsp_callback` | 实现 rtw\_readtssi\_cmdrsp\_callback：处理相关业务逻辑；调用 \_rtw\_mfree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10dd8](0x10dd8.c) | `rtw_create_ibss_cmd` | 将调用转交给 FUN\_000103c4。 | 已注释 | — |
| [0x10df6](0x10df6.c) | `rtw_startbss_cmd` | 将调用转交给 FUN\_000103c4，不传入参数。 | 已注释 | — |
| [0x10e1e](0x10e1e.c) | `rtw_change_bss_chbw_cmd` | 将调用转交给 FUN\_000103c4。 | 已注释 | — |
| [0x10e42](0x10e42.c) | `rtw_joinbss_cmd` | 实现 rtw\_joinbss\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、rtw\_mi\_update\_iface\_status、warn\_slowpath\_null、check\_assoc\_AP、rtw\_phydm\_update\_ap\_vendor\_ie，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_cmd.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1106c](0x1106c.c) | `rtw_disassoc_cmd` | 实现 rtw\_disassoc\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd、rtw\_sctx\_init，使用字符串 "rtw\_disassoc\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11138](0x11138.c) | `rtw_stop_ap_cmd` | 实现 rtw\_stop\_ap\_cmd：清理、释放相关资源或注销对象；调用 \_rtw\_zmalloc、\_rtw\_init\_listhead、rtw\_enqueue\_cmd、rtw\_sctx\_init、rtw\_sctx\_wait，使用字符串 "rtw\_stop\_ap\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x111f0](0x111f0.c) | `rtw_setopmode_cmd` | 实现 rtw\_setopmode\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd、rtw\_sctx\_init，使用字符串 "rtw\_setopmode\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x112c4](0x112c4.c) | `rtw_setstakey_cmd` | 实现 rtw\_setstakey\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_memcpy、set\_stakey\_hdl、\_rtw\_mfree、\_rtw\_init\_listhead，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x113f8](0x113f8.c) | `rtw_clearstakey_cmd` | 实现 rtw\_clearstakey\_cmd：处理相关业务逻辑；调用 printk、rtw\_camid\_search、clear\_cam\_entry、rtw\_camid\_free、\_rtw\_zmalloc，使用字符串 "%s%sRTW: ERROR %s sta == NULL "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11530](0x11530.c) | `rtw_addbareq_cmd` | 实现 rtw\_addbareq\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_memcpy、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11594](0x11594.c) | `rtw_addbarsp_cmd` | 实现 rtw\_addbarsp\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_memcpy、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11608](0x11608.c) | `rtw_reset_securitypriv_cmd` | 实现 rtw\_reset\_securitypriv\_cmd：清理、释放相关资源或注销对象；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11660](0x11660.c) | `free_assoc_resources_hdl` | 将调用转交给 rtw\_free\_assoc\_resources，不传入参数。 | 已注释 | — |
| [0x11668](0x11668.c) | `rtw_free_assoc_resources_cmd` | 实现 rtw\_free\_assoc\_resources\_cmd：清理、释放相关资源或注销对象；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd、rtw\_sctx\_init，使用字符串 "rtw\_free\_assoc\_resources\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11730](0x11730.c) | `rtw_dynamic_chk_wk_cmd` | 实现 rtw\_dynamic\_chk\_wk\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11788](0x11788.c) | `rtw_iqk_cmd` | 实现 rtw\_iqk\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_init\_listhead、rtw\_enqueue\_cmd、rtw\_sctx\_init、rtw\_sctx\_wait，使用字符串 "rtw\_iqk\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11820](0x11820.c) | `rtw_set_chbw_cmd` | 实现 rtw\_set\_chbw\_cmd：设置、写入或发送数据；调用 printk、s、\_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead，使用字符串 "%s%sRTW: %s(%s) ch:%u, bw:%u, ch\_offset:%u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1195c](0x1195c.c) | `rtw_set_chplan_cmd` | 将调用转交给 FUN\_0001050c，不传入参数。 | 已注释 | — |
| [0x11974](0x11974.c) | `rtw_set_country_cmd` | 实现 rtw\_set\_country\_cmd：设置、写入或发送数据；调用 strncmp、rtw\_get\_chplan\_worldwide、is\_alpha、printk、rtw\_get\_chplan\_from\_country，使用字符串 "00"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11a70](0x11a70.c) | `rtw_get_chplan_cmd` | 实现 rtw\_get\_chplan\_cmd：查询、读取或获取所需数据；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd、rtw\_sctx\_init，使用字符串 "rtw\_get\_chplan\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11b80](0x11b80.c) | `rtw_led_blink_cmd` | 实现 rtw\_led\_blink\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11bd2](0x11bd2.c) | `rtw_set_csa_cmd` | 实现 rtw\_set\_csa\_cmd：设置、写入或发送数据；调用 \_rtw\_zmalloc、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11c06](0x11c06.c) | `rtw_set_ap_csa_cmd` | 实现 rtw\_set\_ap\_csa\_cmd：设置、写入或发送数据；调用 printk、\_rtw\_zmalloc、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "%s%sRTW: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11c68](0x11c68.c) | `bcn_control_cmd` | 实现 bcn\_control\_cmd：处理相关业务逻辑；调用 printk、s、\_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead，使用字符串 "resume"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11d0c](0x11d0c.c) | `rtw_csa_sta_update_cap_cmd` | 实现 rtw\_csa\_sta\_update\_cap\_cmd：设置、写入或发送数据；调用 \_rtw\_zmalloc、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11d40](0x11d40.c) | `rtw_tdls_cmd` | 直接返回常量 1。 | 已注释 | — |
| [0x11d44](0x11d44.c) | `rtw_enable_hw_update_tsf_cmd` | 实现 rtw\_enable\_hw\_update\_tsf\_cmd：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11d9c](0x11d9c.c) | `rtw_periodic_tsf_update_end_cmd` | 实现 rtw\_periodic\_tsf\_update\_end\_cmd：设置、写入或发送数据；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11df4](0x11df4.c) | `rtw_ssmps_wk_hdl` | 实现 rtw\_ssmps\_wk\_hdl：处理相关业务逻辑；调用 rtw\_ssmps\_leave、rtw\_ssmps\_enter，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11e14](0x11e14.c) | `rtw_ssmps_wk_cmd` | 实现 rtw\_ssmps\_wk\_cmd：处理相关业务逻辑；调用 rtw\_ssmps\_wk\_hdl、\_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11eba](0x11eba.c) | `rtw_dynamic_chk_wk_hdl` | 实现 rtw\_dynamic\_chk\_wk\_hdl：处理相关业务逻辑；调用 rtw\_mi\_dynamic\_chk\_wk\_hdl、rtw\_mp\_mode\_check、rtw\_hal\_sreset\_xmit\_status\_check、rtw\_hal\_sreset\_linked\_status\_check、dm\_DynamicUsbTxAgg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11f04](0x11f04.c) | `lps_ctrl_wk_hdl` | 实现 lps\_ctrl\_wk\_hdl：处理相关业务逻辑；调用 rtw\_btcoex\_ScanNotify、LPS\_Leave、rtw\_hal\_set\_hwreg、rtw\_btcoex\_MediaStatusNotify、rtw\_set\_lps\_deny，使用字符串 "LPS\_CTRL\_SCAN"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12034](0x12034.c) | `FUN_00012034` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_rtw\_zmalloc、lps\_ctrl\_wk\_hdl、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "\_rtw\_lps\_ctrl\_wk\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12168](0x12168.c) | `rtw_lps_ctrl_wk_cmd` | 将调用转交给 FUN\_00012034。 | 已注释 | — |
| [0x1217e](0x1217e.c) | `rtw_sitesurvey_cmd` | 实现 rtw\_sitesurvey\_cmd：处理相关业务逻辑；调用 rtw\_lps\_ctrl\_wk\_cmd、p2p\_ps\_wk\_cmd、\_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1227e](0x1227e.c) | `rtw_lps_ctrl_leave_set_level_cmd` | 将调用转交给 FUN\_00012034。 | 已注释 | — |
| [0x12296](0x12296.c) | `rtw_dm_in_lps_hdl` | 将调用转交给 rtw\_hal\_set\_hwreg。 | 已注释 | — |
| [0x122a2](0x122a2.c) | `rtw_dm_in_lps_wk_cmd` | 实现 rtw\_dm\_in\_lps\_wk\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x122fa](0x122fa.c) | `rtw_lps_change_dtim_hdl` | 实现 rtw\_lps\_change\_dtim\_hdl：处理相关业务逻辑；调用 rtw\_btcoex\_IsBtControlLps、\_rtw\_down\_sema、printk、rtw\_exec\_lps、\_rtw\_up\_sema，使用字符串 "%s%sRTW: change DTIM from %d to %d, bFwCurren…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12382](0x12382.c) | `rtw_lps_change_dtim_cmd` | 实现 rtw\_lps\_change\_dtim\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x123dc](0x123dc.c) | `rtw_dm_ra_mask_hdl` | 实现 rtw\_dm\_ra\_mask\_hdl：处理相关业务逻辑；调用 set\_sta\_rate，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x123e8](0x123e8.c) | `rtw_dm_ra_mask_wk_cmd` | 实现 rtw\_dm\_ra\_mask\_wk\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1244a](0x1244a.c) | `power_saving_wk_hdl` | 将调用转交给 rtw\_ps\_processor，不传入参数。 | 已注释 | — |
| [0x12452](0x12452.c) | `reset_securitypriv_hdl` | 重置 securitypriv\_hdl。 | 已注释 | — |
| [0x1245a](0x1245a.c) | `p2p_protocol_wk_cmd` | 实现 p2p\_protocol\_wk\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x124c4](0x124c4.c) | `rtw_roch_cmd` | 实现 rtw\_roch\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_memcpy、rtw\_roch\_wk\_cmd，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1250c](0x1250c.c) | `rtw_cancel_roch_cmd` | 实现 rtw\_cancel\_roch\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、rtw\_roch\_wk\_cmd，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12538](0x12538.c) | `rtw_mgnt_tx_cmd` | 实现 rtw\_mgnt\_tx\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd、rtw\_sctx\_init，使用字符串 "rtw\_mgnt\_tx\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x12644](0x12644.c) | `rtw_ps_cmd` | 实现 rtw\_ps\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1269c](0x1269c.c) | `rtw_chk_hi_queue_cmd` | 实现 rtw\_chk\_hi\_queue\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x126f4](0x126f4.c) | `rtw_dfs_rd_en_decision` | 实现 rtw\_dfs\_rd\_en\_decision：处理相关业务逻辑；调用 rtw\_mi\_status\_by\_ifbmp、rtw\_mi\_get\_ch\_setting\_union\_by\_ifbmp、rtw\_chset\_is\_dfs\_chbw、printk、s，使用字符串 "%s%sRTW: %s(%s) needed:%d, mlme\_act:%u, excl\_…"，并访问全局量 LAB\_00012732，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x12bc0](0x12bc0.c) | `rtw_dfs_ch_switch_hdl` | 实现 rtw\_dfs\_ch\_switch\_hdl：处理相关业务逻辑；调用 rtw\_mi\_get\_ap\_mesh\_ifbmp、rtw\_mi\_get\_ld\_sta\_ifbmp、rtw\_hal\_macid\_sleep\_all\_used、rtw\_chset\_search\_ch、rtw\_chset\_is\_ch\_non\_ocp，使用字符串 "%s%sRTW: %s switch to ch%d, then disconnect w…"，并访问全局量 LAB\_00012c18，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x12f68](0x12f68.c) | `rtw_dfs_rd_hdl` | 实现 rtw\_dfs\_rd\_hdl：处理相关业务逻辑；调用 rtw\_get\_center\_ch、rtw\_get\_on\_oper\_ch\_time、\_rtw\_get\_passing\_time\_ms、\_rtw\_get\_current\_time、\_rtw\_time\_after，使用字符串 "%s%sRTW: %s radar detected on test mode, trig…"，并访问全局量 LAB\_00012fa2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x131f4](0x131f4.c) | `rtw_dfs_rd_cmd` | 实现 rtw\_dfs\_rd\_cmd：处理相关业务逻辑；调用 rtw\_dfs\_rd\_hdl、\_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13256](0x13256.c) | `rtw_dfs_rd_timer_hdl` | 将调用转交给 rtw\_dfs\_rd\_cmd。 | 已注释 | — |
| [0x13268](0x13268.c) | `rtw_dfs_rd_en_decision_cmd` | 实现 rtw\_dfs\_rd\_en\_decision\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x132c0](0x132c0.c) | `btinfo_evt_dump` | 实现 btinfo\_evt\_dump：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: cid:0x%02x, len:%u "，并访问全局量 LAB\_00013440，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1367a](0x1367a.c) | `rtw_btinfo_cmd` | 实现 rtw\_btinfo\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_memcpy、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13708](0x13708.c) | `rtw_btc_reduce_wl_txpwr_cmd` | 实现 rtw\_btc\_reduce\_wl\_txpwr\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13762](0x13762.c) | `rtw_test_h2c_cmd` | 实现 rtw\_test\_h2c\_cmd：检查条件或比较数据并返回判断结果；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_memcpy、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x137f0](0x137f0.c) | `rtw_mp_cmd` | 实现 rtw\_mp\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd、rtw\_sctx\_init，使用字符串 "rtw\_mp\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x138d4](0x138d4.c) | `rtw_c2h_wk_cmd` | 实现 rtw\_c2h\_wk\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_memcpy、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x13962](0x13962.c) | `rtw_c2h_packet_wk_cmd` | 将调用转交给 rtw\_c2h\_wk\_cmd，不传入参数。 | 已注释 | — |
| [0x1396c](0x1396c.c) | `rtw_run_in_thread_cmd` | 将调用转交给 FUN\_000106a4，不传入参数。 | 已注释 | — |
| [0x13978](0x13978.c) | `rtw_run_in_thread_cmd_wait` | 将调用转交给 FUN\_000106a4，不传入参数。 | 已注释 | — |
| [0x13980](0x13980.c) | `session_tracker_cmd` | 实现 session\_tracker\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_memcpy、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13a4a](0x13a4a.c) | `traffic_status_watchdog` | 实现 traffic\_status\_watchdog：处理相关业务逻辑；调用 rtw\_mi\_get\_assoc\_if\_num、LPS\_Leave、LPS\_Enter、rtw\_lps\_ctrl\_wk\_cmd、session\_tracker\_cmd，使用字符串 "NON\_LINKED"，并访问全局量 LAB\_00013a82，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13c40](0x13c40.c) | `rtw_iface_dynamic_chk_wk_hdl` | 实现 rtw\_iface\_dynamic\_chk\_wk\_hdl：处理相关业务逻辑；调用 expire\_timeout\_chk、ATOMIC\_READ、rtw\_ht\_operation\_update、\_update\_beacon、ATOMIC\_SET，使用字符串 "dynamic\_update\_bcn\_check"，并访问全局量 DAT\_00177518，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x13da0](0x13da0.c) | `session_tracker_chk_cmd` | 将调用转交给 session\_tracker\_cmd。 | 已注释 | — |
| [0x13dba](0x13dba.c) | `session_tracker_add_cmd` | 将调用转交给 session\_tracker\_cmd。 | 已注释 | — |
| [0x13dd6](0x13dd6.c) | `session_tracker_del_cmd` | 将调用转交给 session\_tracker\_cmd。 | 已注释 | — |
| [0x13df2](0x13df2.c) | `session_tracker_chk_for_sta` | 实现 session\_tracker\_chk\_for\_sta：处理相关业务逻辑；调用 \_rtw\_init\_listhead、rtw\_end\_of\_queue\_search、\_rtw\_get\_passing\_time\_ms、rtw\_list\_insert\_tail、\_\_local\_bh\_enable\_ip，操作全局量 LAB\_00013e9e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x13f14](0x13f14.c) | `session_tracker_chk_for_adapter` | 实现 session\_tracker\_chk\_for\_adapter：处理相关业务逻辑；调用 rtw\_end\_of\_queue\_search、session\_tracker\_chk\_for\_sta、\_\_local\_bh\_enable\_ip，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x13f94](0x13f94.c) | `session_tracker_cmd_hdl` | 实现 session\_tracker\_cmd\_hdl：处理相关业务逻辑；调用 session\_tracker\_chk\_for\_adapter、session\_tracker\_chk\_for\_sta、rtw\_end\_of\_queue\_search、\_\_local\_bh\_enable\_ip、\_rtw\_mfree，操作全局量 LAB\_00014052，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x140d8](0x140d8.c) | `rtw_ac_parm_cmd_hdl` | 实现 rtw\_ac\_parm\_cmd\_hdl：处理相关业务逻辑；调用 \_rtw\_memcpy、printk、s、rtw\_hal\_set\_hwreg，使用字符串 "%s%sRTW: %s(%s) AC\_VO = 0x%08x "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x141fc](0x141fc.c) | `rtw_drvextra_cmd_hdl` | 实现 rtw\_drvextra\_cmd\_hdl：处理相关业务逻辑；调用 rtw\_sta\_media\_status\_rpt\_cmd\_hdl、rtw\_dynamic\_chk\_wk\_hdl、rtw\_ps\_processor、lps\_ctrl\_wk\_hdl、p2p\_ps\_wk\_hdl，使用字符串 "bmc sleepq and HIQ empty"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14500](0x14500.c) | `rtw_create_ibss_post_hdl` | 实现 rtw\_create\_ibss\_post\_hdl：初始化、分配或创建对象并建立所需关联；调用 mod\_timer、del\_timer、\_rtw\_alloc\_network、rtw\_get\_oldest\_wlan\_network、\_\_local\_bh\_enable\_ip，操作全局量 LAB\_00014596，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x145e4](0x145e4.c) | `rtw_getrttbl_cmd_cmdrsp_callback` | 实现 rtw\_getrttbl\_cmd\_cmdrsp\_callback：处理相关业务逻辑；调用 rtw\_free\_cmd\_obj，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14602](0x14602.c) | `set_txq_params_cmd` | 设置 txq\_params\_cmd。 | 已注释 | — |
| [0x1468a](0x1468a.c) | `rtw_write_bcnlen_to_fw_cmd` | 实现 rtw\_write\_bcnlen\_to\_fw\_cmd：设置、写入或发送数据；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x146dc](0x146dc.c) | `FUN_000146dc` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100、0x107。 | 已确认（静态）、重点复核 | — |
| [0x14722](0x14722.c) | `FUN_00014722` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14768](0x14768.c) | `FUN_00014768` | 内部函数：作为内部辅助例程执行数据处理；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x147a2](0x147a2.c) | `FUN_000147a2` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00014768，操作全局量 DAT\_001c5124，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1481c](0x1481c.c) | `FUN_0001481c` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000147a2，操作全局量 DAT\_001c5124，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x14866](0x14866.c) | `FUN_00014866` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x100。 | 已确认（静态）、重点复核 | — |
| [0x149aa](0x149aa.c) | `FUN_000149aa` | 内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0xffff、0x100。 | 已确认（静态）、重点复核 | — |
| [0x14b90](0x14b90.c) | `security_type_str` | 实现 security\_type\_str：处理相关业务逻辑；使用字符串 "CCMP\_256"，并访问全局量 PTR\_s\_BIP\_CMAC\_128\_0011ac94，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14be6](0x14be6.c) | `security_type_bip_to_gmcs` | 实现 security\_type\_bip\_to\_gmcs：处理相关业务逻辑；按多分支选择处理路径，使用常量 0x100、0x200、0x400，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x14c10](0x14c10.c) | `rtw_wep_encrypt` | 实现 rtw\_wep\_encrypt：转换、编码或序列化数据；调用 \_rtw\_memcpy、FUN\_0001481c、FUN\_000146dc、FUN\_00014722，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14db0](0x14db0.c) | `rtw_wep_decrypt` | 实现 rtw\_wep\_decrypt：处理相关业务逻辑；调用 \_rtw\_memcpy、FUN\_000146dc、FUN\_00014722、FUN\_0001481c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14e92](0x14e92.c) | `rtw_secmicsetkey` | 实现 rtw\_secmicsetkey：处理相关业务逻辑；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14ece](0x14ece.c) | `rtw_secmicappendbyte` | 实现 rtw\_secmicappendbyte：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xff00ff、0x100、0xff00ff00。 | 已确认（静态）、重点复核 | — |
| [0x14f1e](0x14f1e.c) | `rtw_secmicappend` | 实现 rtw\_secmicappend：处理相关业务逻辑；调用 rtw\_secmicappendbyte，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14f3c](0x14f3c.c) | `rtw_secgetmic` | 实现 rtw\_secgetmic：处理相关业务逻辑；调用 rtw\_secmicappendbyte，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x14fac](0x14fac.c) | `rtw_seccalctkipmic` | 实现 rtw\_seccalctkipmic：处理相关业务逻辑；调用 rtw\_secmicsetkey、rtw\_secmicappend、rtw\_secgetmic，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15040](0x15040.c) | `rtw_tkip_encrypt` | 实现 rtw\_tkip\_encrypt：转换、编码或序列化数据；调用 FUN\_00014866、FUN\_000149aa、FUN\_0001481c、FUN\_000146dc、FUN\_00014722，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1523e](0x1523e.c) | `rtw_tkip_decrypt` | 实现 rtw\_tkip\_decrypt：处理相关业务逻辑；调用 rtw\_get\_stainfo、\_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、printk、s，使用字符串 "%s%sRTW: %s(%s) no\_gkey\_bc\_cnt:%u, no\_gkey\_mc…"，并访问全局量 DAT\_001c5524，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1551c](0x1551c.c) | `rtw_aes_encrypt` | 实现 rtw\_aes\_encrypt：转换、编码或序列化数据；调用 \_rtw\_ccmp\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15678](0x15678.c) | `rtw_aes_decrypt` | 实现 rtw\_aes\_decrypt：处理相关业务逻辑；调用 rtw\_get\_stainfo、\_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、printk、s，使用字符串 "%s%sRTW: %s(%s) no\_gkey\_bc\_cnt:%u, no\_gkey\_mc…"，并访问全局量 DAT\_001c5530，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x158e4](0x158e4.c) | `rtw_sec_restore_wep_key` | 实现 rtw\_sec\_restore\_wep\_key：处理相关业务逻辑；调用 rtw\_set\_key，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15942](0x15942.c) | `rtw_handle_tkip_countermeasure` | 实现 rtw\_handle\_tkip\_countermeasure：解析输入并执行相应处理流程；调用 \_rtw\_get\_passing\_time\_ms、printk、s，使用字符串 "%s%sRTW: %s(%s) countermeasure time:%ds &lt; 60s…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15a06](0x15a06.c) | `rtw_calc_crc32` | 实现 rtw\_calc\_crc32：处理相关业务逻辑；调用 FUN\_000147a2，操作全局量 DAT\_001c5124，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x15a52](0x15a52.c) | `rtw_gcmp_encrypt` | 实现 rtw\_gcmp\_encrypt：转换、编码或序列化数据；调用 \_rtw\_gcmp\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x15bae](0x15bae.c) | `rtw_gcmp_decrypt` | 实现 rtw\_gcmp\_decrypt：处理相关业务逻辑；调用 rtw\_get\_stainfo、\_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、printk、s，使用字符串 "%s%sRTW: %s(%s) no\_gkey\_bc\_cnt:%u, no\_gkey\_mc…"，并访问全局量 DAT\_001c553c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15e18](0x15e18.c) | `rtw_calculate_bip_mic` | 实现 rtw\_calculate\_bip\_mic：处理相关业务逻辑；调用 \_bip\_ccmp\_protect、printk、\_bip\_gcmp\_protect，使用字符串 "%s%sRTW: ERROR %s : \_bip\_ccmp\_protect(128) fa…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x15f80](0x15f80.c) | `rtw_bip_verify` | 实现 rtw\_bip\_verify：检查条件或比较数据并返回判断结果；调用 \_rtw\_memcpy、printk、\_rtw\_zmalloc、rtw\_calculate\_bip\_mic、\_rtw\_memcmp，使用字符串 "%s%sRTW: replay BIP packet "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x16140](0x16140.c) | `dump_drv_version` | 实现 dump\_drv\_version：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %s %s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x161f4](0x161f4.c) | `dump_drv_cfg` | 实现 dump\_drv\_cfg：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: Kernel Version: %s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16b7a](0x16b7a.c) | `dump_log_level` | 实现 dump\_log\_level：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: drv\_log\_level:%d "，并访问全局量 DAT\_00177518，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16c34](0x16c34.c) | `sd_f0_reg_dump` | 实现 sd\_f0\_reg\_dump：输出日志或调试信息；调用 seq\_printf、printk、\_rtw\_sd\_f0\_read8，使用字符串 "0x%02x"，并访问全局量 LAB\_00016c68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16d5c](0x16d5c.c) | `sdio_local_reg_dump` | 实现 sdio\_local\_reg\_dump：输出日志或调试信息；调用 printk、seq\_printf、\_rtw\_read32，使用字符串 "%s%sRTW: 0x%02x"，并访问全局量 LAB\_00016d9a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16e3a](0x16e3a.c) | `mac_reg_dump` | 实现 mac\_reg\_dump：输出日志或调试信息；调用 printk、seq\_printf、\_rtw\_read32，使用字符串 "%s%sRTW: ======= MAC REG ======= "，并访问全局量 LAB\_00016eae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17016](0x17016.c) | `bb_reg_dump` | 实现 bb\_reg\_dump：输出日志或调试信息；调用 printk、seq\_printf、\_rtw\_read32、RFK，使用字符串 "%s%sRTW: ======= BB REG ======= "，并访问全局量 LAB\_0001708c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1784c](0x1784c.c) | `bb_reg_dump_ex` | 实现 bb\_reg\_dump\_ex：输出日志或调试信息；调用 printk、seq\_printf、\_rtw\_read32，使用字符串 "%s%sRTW: ======= BB REG ======= "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17940](0x17940.c) | `rf_reg_dump` | 实现 rf\_reg\_dump：输出日志或调试信息；调用 printk、seq\_printf、RF\_Path、rtw\_hal\_read\_rfreg，使用字符串 "%s%sRTW: ======= RF REG ======= "，并访问全局量 LAB\_000179f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17abc](0x17abc.c) | `rtw_sink_rtp_seq_dbg` | 实现 rtw\_sink\_rtp\_seq\_dbg：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: %s : RTP Seq num from %d to %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x17b6c](0x17b6c.c) | `sta_rx_reorder_ctl_dump` | 实现 sta\_rx\_reorder\_ctl\_dump：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: tid=%d, enable=%d, ampdu\_size=%u, in…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x17bfc](0x17bfc.c) | `dump_tx_rate_bmp` | 实现 dump\_tx\_rate\_bmp：输出日志或调试信息；调用 printk、hal\_chk\_proto\_cap、seq\_printf、hal\_is\_bw\_support，使用字符串 "%s%sRTW: %-6s"，并访问全局量 LAB\_00017c54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x17ee4](0x17ee4.c) | `dump_adapters_status` | 实现 dump\_adapters\_status：输出日志或调试信息；调用 dump\_mi\_status、printk、rtw\_hal\_get\_port、rtw\_get\_op\_class\_by\_chbw、rtw\_chk\_miracast\_mode，使用字符串 "%s%sRTW: \[AP\] p0 tsf sync port = %d "，并访问全局量 LAB\_00018034，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18b8e](0x18b8e.c) | `dump_sec_cam_ent` | 实现 dump\_sec\_cam\_ent：输出日志或调试信息；调用 security\_type\_str、printk、seq\_printf，使用字符串 "%s%sRTW: 0x%04x %02x:%02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18f8c](0x18f8c.c) | `dump_sec_cam_ent_title` | 实现 dump\_sec\_cam\_ent\_title：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %-6s %-17s %-32s %-3s %-8s %-2s %-2s…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1914c](0x1914c.c) | `dump_sec_cam` | 实现 dump\_sec\_cam：输出日志或调试信息；调用 printk、seq\_printf、dump\_sec\_cam\_ent\_title、rtw\_sec\_read\_cam\_ent、dump\_sec\_cam\_ent，使用字符串 "%s%sRTW: HW sec cam: "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x191cc](0x191cc.c) | `dump_sec_cam_cache` | 实现 dump\_sec\_cam\_cache：输出日志或调试信息；调用 printk、seq\_printf、dump\_sec\_cam\_ent\_title、dump\_sec\_cam\_ent，使用字符串 "%s%sRTW: SW sec cam cache: "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1923e](0x1923e.c) | `rtw_fwdl_test_trigger_chksum_fail` | 实现 rtw\_fwdl\_test\_trigger\_chksum\_fail：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: fwdl test case: trigger chksum\_fail "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19286](0x19286.c) | `rtw_fwdl_test_trigger_wintint_rdy_fail` | 实现 rtw\_fwdl\_test\_trigger\_wintint\_rdy\_fail：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: fwdl test case: trigger wintint\_rdy\_…"，并访问全局量 DAT\_001c5549，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x192ce](0x192ce.c) | `rtw_del_rx_ampdu_test_trigger_no_tx_fail` | 实现 rtw\_del\_rx\_ampdu\_test\_trigger\_no\_tx\_fail：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: del\_rx\_ampdu test case: trigger no\_t…"，并访问全局量 DAT\_001c554a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19316](0x19316.c) | `rtw_get_wait_hiq_empty_ms` | 返回全局数据 DAT\_001c554c。 | 已注释 | — |
| [0x19322](0x19322.c) | `rtw_sta_linking_test_set_start` | 将 \_rtw\_get\_current\_time() 写入 DAT\_001c5550。 | 已注释 | — |
| [0x19334](0x19334.c) | `rtw_sta_linking_test_wait_done` | 实现 rtw\_sta\_linking\_test\_wait\_done：检查条件或比较数据并返回判断结果；调用 \_rtw\_get\_passing\_time\_ms，操作全局量 DAT\_001c5550、DAT\_001c5554，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19350](0x19350.c) | `rtw_sta_linking_test_force_fail` | 实现 rtw\_sta\_linking\_test\_force\_fail：检查条件或比较数据并返回判断结果；操作全局量 DAT\_001c5558，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x19362](0x19362.c) | `rtw_ap_linking_test_force_auth_fail` | 返回全局数据 DAT\_001c555a。 | 已注释 | — |
| [0x1936e](0x1936e.c) | `rtw_ap_linking_test_force_asoc_fail` | 返回全局数据 DAT\_001c555c。 | 已注释 | — |
| [0x1937a](0x1937a.c) | `proc_get_defs_param` | 实现 proc\_get\_defs\_param：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %s %15s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1941e](0x1941e.c) | `proc_set_defs_param` | 实现 proc\_set\_defs\_param：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x194ae](0x194ae.c) | `proc_set_write_reg` | 实现 proc\_set\_write\_reg：设置、写入或发送数据；调用 printk、warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "%s%sRTW: argument size is less than 3 "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x195ec](0x195ec.c) | `proc_get_read_reg` | 实现 proc\_get\_read\_reg：查询、读取或获取所需数据；调用 printk、seq\_printf、\_rtw\_read16、rtw\_read16、\_rtw\_read32，使用字符串 "%s%sRTW: address not initialized "，并访问全局量 DAT\_00177538，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1977c](0x1977c.c) | `proc_set_read_reg` | 实现 proc\_set\_read\_reg：查询、读取或获取所需数据；调用 printk、warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "%s%sRTW: argument size is less than 2 "，并访问全局量 DAT\_00177538，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19862](0x19862.c) | `proc_get_rx_stat` | 实现 proc\_get\_rx\_stat：查询、读取或获取所需数据；调用 rtw\_end\_of\_queue\_search、\_rtw\_memcmp、printk、CARRY4、seq\_printf，使用字符串 "%s%sRTW: MAC :\\t\\t%02x:%02x:%02x:%02x:%02x:%0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19b9c](0x19b9c.c) | `proc_get_sta_tx_stat` | 实现 proc\_get\_sta\_tx\_stat：查询、读取或获取所需数据；调用 \_rtw\_memcpy、rtw\_get\_stainfo、rtw\_get\_sta\_tx\_stat、printk、seq\_printf，使用字符串 "%s%sRTW: MAC: %02x:%02x:%02x:%02x:%02x:%02x f…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19c88](0x19c88.c) | `proc_set_sta_tx_stat` | 实现 proc\_set\_sta\_tx\_stat：设置、写入或发送数据；调用 warn\_slowpath\_null、printk、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19de4](0x19de4.c) | `proc_get_tx_stat` | 实现 proc\_get\_tx\_stat：查询、读取或获取所需数据；调用 memset、printk、seq\_printf、rtw\_end\_of\_queue\_search、\_rtw\_memcmp，使用字符串 "%s%sRTW: Not support. "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1a154](0x1a154.c) | `proc_get_fwstate` | 实现 proc\_get\_fwstate：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: fwstate=0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a198](0x1a198.c) | `proc_get_sec_info` | 实现 proc\_get\_sec\_info：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: auth\_alg=0x%x, enc\_alg=0x%x, auth\_ty…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a65c](0x1a65c.c) | `proc_get_mlmext_state` | 实现 proc\_get\_mlmext\_state：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: pmlmeinfo-&gt;state=0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a6a4](0x1a6a4.c) | `proc_get_roam_flags` | 实现 proc\_get\_roam\_flags：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a6ec](0x1a6ec.c) | `proc_set_roam_flags` | 实现 proc\_set\_roam\_flags：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a77a](0x1a77a.c) | `proc_get_roam_param` | 实现 proc\_get\_roam\_param：查询、读取或获取所需数据；调用 printk、scan\_interval、seq\_printf，使用字符串 "%s%sRTW: %12s %15s %26s %16s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a85e](0x1a85e.c) | `proc_set_roam_param` | 实现 proc\_set\_roam\_param：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a916](0x1a916.c) | `proc_set_roam_tgt_addr` | 实现 proc\_set\_roam\_tgt\_addr：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_rtw\_memcpy，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1aa10](0x1aa10.c) | `proc_get_qos_option` | 实现 proc\_get\_qos\_option：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: qos\_option=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1aa58](0x1aa58.c) | `proc_get_ht_option` | 实现 proc\_get\_ht\_option：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: ht\_option=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1aaa0](0x1aaa0.c) | `proc_get_rf_info` | 实现 proc\_get\_rf\_info：查询、读取或获取所需数据；调用 printk、rtw\_get\_oper\_ch、rtw\_get\_oper\_bw、rtw\_get\_oper\_choffset、seq\_printf，使用字符串 "%s%sRTW: cur\_ch=%d, cur\_bw=%d, cur\_ch\_offet=%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ab6e](0x1ab6e.c) | `proc_get_scan_param` | 实现 proc\_get\_scan\_param：解析输入并执行相应处理流程；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %10s %15s %13s %9s %12s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ac7a](0x1ac7a.c) | `proc_set_scan_param` | 实现 proc\_set\_scan\_param：解析输入并执行相应处理流程；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ad6a](0x1ad6a.c) | `proc_get_scan_abort` | 实现 proc\_get\_scan\_abort：处理异常、断言或终止执行流程；调用 rtw\_scan\_abort\_timeout、printk、seq\_printf，使用字符串 "%s%sRTW: %u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1adba](0x1adba.c) | `proc_get_survey_info` | 实现 proc\_get\_survey\_info：查询、读取或获取所需数据；调用 printk、seq\_printf、rtw\_end\_of\_queue\_search、is\_same\_network、rtw\_get\_wpa\_ie，使用字符串 "%s%sRTW: %5s %-17s %3s %-3s %-4s %-4s %…"，并访问全局量 LAB\_0001af3c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b18c](0x1b18c.c) | `proc_set_survey_info` | 实现 proc\_set\_survey\_info：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、strcmp，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，并访问全局量 LAB\_0001b206，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1b2b8](0x1b2b8.c) | `proc_get_ap_info` | 实现 proc\_get\_ap\_info：查询、读取或获取所需数据；调用 get\_assoc\_AP\_Vendor、printk、rtw\_get\_stainfo、seq\_printf、strlen，使用字符串 "%s%sRTW: AP Vendor %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b826](0x1b826.c) | `rtw_rx_dbg_ip_statistic_init` | 实现 rtw\_rx\_dbg\_ip\_statistic\_init：初始化、分配或创建对象并建立所需关联；调用 sscanf，使用字符串 "%hhu.%hhu.%hhu.%hhu:%hu %hhx"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b85a](0x1b85a.c) | `rtw_rx_dbg_ip_statistic_rest` | 实现 rtw\_rx\_dbg\_ip\_statistic\_rest：处理相关业务逻辑；调用 \_rtw\_memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b88e](0x1b88e.c) | `proc_reset_trx_info` | 实现 proc\_reset\_trx\_info：清理、释放相关资源或注销对象；调用 CARRY4、arm\_copy\_from\_user、sscanf、\_rtw\_memset、\_\_memzero，使用字符串 "%hhx"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1b9e8](0x1b9e8.c) | `proc_get_trx_info` | 实现 proc\_get\_trx\_info：查询、读取或获取所需数据；调用 printk、dump\_os\_queue、rtw\_hal\_get\_hwreg、seq\_printf，使用字符串 "%s%sRTW: wmm\_edca\_vo, aifs = %u us, cw\_min = …"，并访问全局量 LAB\_0001bae8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c0c0](0x1c0c0.c) | `proc_get_rate_ctl` | 实现 proc\_get\_rate\_ctl：查询、读取或获取所需数据；调用 seq\_printf、printk，使用字符串 "%s%sRTW: RA "，并访问全局量 LAB\_0001c18e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c264](0x1c264.c) | `proc_set_rate_ctl` | 实现 proc\_set\_rate\_ctl：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、hw\_rate\_to\_m\_rate，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c368](0x1c368.c) | `proc_get_bmc_tx_rate` | 实现 proc\_get\_bmc\_tx\_rate：查询、读取或获取所需数据；调用 printk、seq\_printf、MGN\_RATE\_STR，使用字符串 "%s%sRTW: \[ERROR\] Not in SoftAP/Mesh mode !! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c402](0x1c402.c) | `proc_set_bmc_tx_rate` | 实现 proc\_set\_bmc\_tx\_rate：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c490](0x1c490.c) | `proc_get_tx_power_offset` | 实现 proc\_get\_tx\_power\_offset：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: Tx power offset - %u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c4dc](0x1c4dc.c) | `proc_set_tx_power_offset` | 实现 proc\_set\_tx\_power\_offset：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c57e](0x1c57e.c) | `proc_get_bw_ctl` | 实现 proc\_get\_bw\_ctl：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: Auto "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c632](0x1c632.c) | `proc_set_bw_ctl` | 实现 proc\_set\_bw\_ctl：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、rtw\_run\_in\_thread\_cmd，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c6e2](0x1c6e2.c) | `proc_set_fwdl_test_case` | 实现 proc\_set\_fwdl\_test\_case：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，并访问全局量 DAT\_001c5549，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c75e](0x1c75e.c) | `proc_set_del_rx_ampdu_test_case` | 实现 proc\_set\_del\_rx\_ampdu\_test\_case：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，并访问全局量 DAT\_001c554a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c7d8](0x1c7d8.c) | `proc_set_wait_hiq_empty` | 实现 proc\_set\_wait\_hiq\_empty：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，并访问全局量 DAT\_001c554c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c850](0x1c850.c) | `proc_set_sta_linking_test` | 实现 proc\_set\_sta\_linking\_test：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，并访问全局量 DAT\_001c5554，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c8f8](0x1c8f8.c) | `proc_set_ap_linking_test` | 实现 proc\_set\_ap\_linking\_test：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，并访问全局量 DAT\_001c555a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c9a6](0x1c9a6.c) | `proc_get_ps_dbg_info` | 实现 proc\_get\_ps\_dbg\_info：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: dbg\_sdio\_alloc\_irq\_cnt=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d00e](0x1d00e.c) | `proc_set_ps_dbg_info` | 实现 proc\_set\_ps\_dbg\_info：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_rtw\_memset，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d0aa](0x1d0aa.c) | `proc_get_hw_status` | 实现 proc\_get\_hw\_status：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: RX FIFO full count: not check in wat…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d1b6](0x1d1b6.c) | `proc_set_hw_status` | 实现 proc\_set\_hw\_status：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d286](0x1d286.c) | `proc_get_trx_info_debug` | 实现 proc\_get\_trx\_info\_debug：输出日志或调试信息；调用 rtw\_hal\_get\_def\_var、rtw\_hal\_set\_odm\_var，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d2aa](0x1d2aa.c) | `proc_get_rx_signal` | 实现 proc\_get\_rx\_signal：执行同步、等待或加解锁操作；调用 printk、seq\_printf，使用字符串 "%s%sRTW: rssi:%d "，并访问全局量 LAB\_0001d58a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d618](0x1d618.c) | `proc_set_rx_signal` | 实现 proc\_set\_rx\_signal：执行同步、等待或加解锁操作；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d738](0x1d738.c) | `proc_get_mac_rptbuf` | 直接返回常量 0。 | 已注释 | — |
| [0x1d73c](0x1d73c.c) | `proc_get_ht_enable` | 实现 proc\_get\_ht\_enable：初始化、分配或创建对象并建立所需关联；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d798](0x1d798.c) | `proc_set_ht_enable` | 实现 proc\_set\_ht\_enable：初始化、分配或创建对象并建立所需关联；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d862](0x1d862.c) | `proc_get_bw_mode` | 实现 proc\_get\_bw\_mode：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d8be](0x1d8be.c) | `proc_set_bw_mode` | 实现 proc\_set\_bw\_mode：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d980](0x1d980.c) | `proc_get_ampdu_enable` | 实现 proc\_get\_ampdu\_enable：初始化、分配或创建对象并建立所需关联；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1d9dc](0x1d9dc.c) | `proc_set_ampdu_enable` | 实现 proc\_set\_ampdu\_enable：初始化、分配或创建对象并建立所需关联；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1da8c](0x1da8c.c) | `dump_regsty_rx_ampdu_size_limit` | 实现 dump\_regsty\_rx\_ampdu\_size\_limit：检查条件或比较数据并返回判断结果；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %-3s %-3s %-3s %-3s %-4s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1db9e](0x1db9e.c) | `proc_get_rx_ampdu` | 实现 proc\_get\_rx\_ampdu：查询、读取或获取所需数据；调用 printk、rtw\_rx\_ampdu\_is\_accept、rtw\_rx\_ampdu\_size、seq\_printf、dump\_regsty\_rx\_ampdu\_size\_limit，使用字符串 "%s%sRTW: %u%s "，并访问全局量 LAB\_0001dd66，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1de56](0x1de56.c) | `proc_set_rx_ampdu` | 实现 proc\_set\_rx\_ampdu：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、rtw\_rx\_ampdu\_set\_accept，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1df04](0x1df04.c) | `proc_get_rx_ampdu_factor` | 实现 proc\_get\_rx\_ampdu\_factor：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: rx ampdu factor = %x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1df52](0x1df52.c) | `proc_set_rx_ampdu_factor` | 实现 proc\_set\_rx\_ampdu\_factor：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e022](0x1e022.c) | `proc_get_tx_max_agg_num` | 实现 proc\_get\_tx\_max\_agg\_num：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: tx max AMPDU num = 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e070](0x1e070.c) | `proc_set_tx_max_agg_num` | 实现 proc\_set\_tx\_max\_agg\_num：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e136](0x1e136.c) | `proc_get_rx_ampdu_density` | 实现 proc\_get\_rx\_ampdu\_density：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: rx ampdu densityg = %x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e184](0x1e184.c) | `proc_set_rx_ampdu_density` | 实现 proc\_set\_rx\_ampdu\_density：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e254](0x1e254.c) | `proc_get_tx_ampdu_density` | 实现 proc\_get\_tx\_ampdu\_density：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: tx ampdu density = %x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e2a2](0x1e2a2.c) | `proc_set_tx_ampdu_density` | 实现 proc\_set\_tx\_ampdu\_density：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e372](0x1e372.c) | `proc_get_tx_quick_addba_req` | 实现 proc\_get\_tx\_quick\_addba\_req：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: tx\_quick\_addba\_req = %x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e3c6](0x1e3c6.c) | `proc_set_tx_quick_addba_req` | 实现 proc\_set\_tx\_quick\_addba\_req：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e48a](0x1e48a.c) | `proc_set_dyn_rrsr` | 实现 proc\_set\_dyn\_rrsr：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e57a](0x1e57a.c) | `proc_get_dyn_rrsr` | 实现 proc\_get\_dyn\_rrsr：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "(default)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e61c](0x1e61c.c) | `proc_get_en_fwps` | 实现 proc\_get\_en\_fwps：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: check\_fw\_ps = %d , 1:enable get FW P…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e678](0x1e678.c) | `proc_set_en_fwps` | 实现 proc\_set\_en\_fwps：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e742](0x1e742.c) | `rtw_dump_dft_phy_cap` | 实现 rtw\_dump\_dft\_phy\_cap：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: \[DFT CAP\] HT STBC Tx : %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1e8f6](0x1e8f6.c) | `rtw_get_dft_phy_cap` | 实现 rtw\_get\_dft\_phy\_cap：查询、读取或获取所需数据；调用 printk、seq\_printf、rtw\_ht\_use\_default\_setting、rtw\_dump\_dft\_phy\_cap，使用字符串 "%s%sRTW: ======== PHY CAP protocol ========…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e940](0x1e940.c) | `rtw_dump_drv_phy_cap` | 实现 rtw\_dump\_drv\_phy\_cap：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: ======== DRV\\'s configuration ====…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ed88](0x1ed88.c) | `proc_get_stbc_cap` | 实现 proc\_get\_stbc\_cap：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ede4](0x1ede4.c) | `proc_set_stbc_cap` | 实现 proc\_set\_stbc\_cap：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1eeac](0x1eeac.c) | `proc_get_rx_stbc` | 实现 proc\_get\_rx\_stbc：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1ef08](0x1ef08.c) | `proc_set_rx_stbc` | 实现 proc\_set\_rx\_stbc：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1efb8](0x1efb8.c) | `proc_get_ldpc_cap` | 实现 proc\_get\_ldpc\_cap：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f014](0x1f014.c) | `proc_set_ldpc_cap` | 实现 proc\_set\_ldpc\_cap：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1f0dc](0x1f0dc.c) | `proc_get_all_sta_info` | 实现 proc\_get\_all\_sta\_info：查询、读取或获取所需数据；调用 printk、seq\_printf、rtw\_end\_of\_queue\_search、rtw\_desc\_rate\_to\_bitrate、sta\_rx\_reorder\_ctl\_dump，使用字符串 "%s%sRTW:"，并访问全局量 LAB\_0001fef2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fff4](0x1fff4.c) | `proc_get_btcoex_dbg` | 实现 proc\_get\_btcoex\_dbg：查询、读取或获取所需数据；调用 memset、rtw\_btcoex\_GetDBG、printk、seq\_printf，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20052](0x20052.c) | `proc_set_btcoex_dbg` | 实现 proc\_set\_btcoex\_dbg：设置、写入或发送数据；调用 memset、printk、s、CARRY4、\_\_memzero，使用字符串 "%s%sRTW: %s(%s): input buffer is NULL! "，并访问全局量 LAB\_00020160，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20234](0x20234.c) | `proc_get_btcoex_info` | 实现 proc\_get\_btcoex\_info：查询、读取或获取所需数据；调用 \_rtw\_zmalloc、rtw\_btcoex\_DisplayBtCoexInfo、printk、seq\_printf、\_rtw\_mfree，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2029a](0x2029a.c) | `proc_get_sreset` | 实现 proc\_get\_sreset：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: self\_dect\_tx\_cnt:%llu "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x204a2](0x204a2.c) | `proc_set_sreset` | 实现 proc\_set\_sreset：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、rtw\_hal\_sreset\_reset，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20550](0x20550.c) | `proc_get_ps_info` | 实现 proc\_get\_ps\_info：查询、读取或获取所需数据；调用 printk、seq\_printf、sprintf，使用字符串 "%s%sRTW: ======Power Saving Info:====== "，并访问全局量 LAB\_00020594，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x208fc](0x208fc.c) | `proc_set_ps_info` | 实现 proc\_set\_ps\_info：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、printk、rtw\_pm\_set\_lps，使用字符串 "%d %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20b34](0x20b34.c) | `proc_get_wmmps_info` | 实现 proc\_get\_wmmps\_info：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "NO\_LIMIT"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20e50](0x20e50.c) | `proc_set_wmmps_info` | 实现 proc\_set\_wmmps\_info：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_debug.…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20f4e](0x20f4e.c) | `proc_get_monitor` | 实现 proc\_get\_monitor：查询、读取或获取所需数据；调用 printk、rtw\_get\_oper\_ch、rtw\_get\_oper\_choffset、rtw\_get\_oper\_bw、seq\_printf，使用字符串 "%s%sRTW: Monitor mode : Enable "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21076](0x21076.c) | `proc_set_monitor` | 实现 proc\_set\_monitor：设置、写入或发送数据；调用 printk、warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "%s%sRTW: argument size is less than 3 "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x211aa](0x211aa.c) | `proc_get_efuse_map` | 实现 proc\_get\_efuse\_map：查询、读取或获取所需数据；调用 EFUSE\_GetEfuseDefinition、rtw\_pm\_set\_ips、printk、seq\_printf、rtw\_mp\_mode\_check，使用字符串 "%s%sRTW: File eFuse Map loaded! file path:%s …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21742](0x21742.c) | `proc_set_efuse_map` | 原样返回传入的 param\_3。 | 已注释 | — |
| [0x21746](0x21746.c) | `proc_set_tx_sa_query` | 实现 proc\_set\_tx\_sa\_query：查询、读取或获取所需数据；调用 printk、arm\_copy\_from\_user、sscanf、\_\_memzero、get\_my\_bssid，使用字符串 "%s%sRTW: argument size is more than 2 "，并访问全局量 LAB\_000217a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21a20](0x21a20.c) | `proc_get_tx_sa_query` | 实现 proc\_get\_tx\_sa\_query：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21a64](0x21a64.c) | `proc_set_tx_deauth` | 实现 proc\_set\_tx\_deauth：设置、写入或发送数据；调用 printk、arm\_copy\_from\_user、sscanf、\_\_memzero、get\_my\_bssid，使用字符串 "%s%sRTW: argument size is more than 2 "，并访问全局量 LAB\_00021adc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21d8c](0x21d8c.c) | `proc_get_tx_deauth` | 实现 proc\_get\_tx\_deauth：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21dd0](0x21dd0.c) | `proc_set_tx_auth` | 实现 proc\_set\_tx\_auth：设置、写入或发送数据；调用 printk、arm\_copy\_from\_user、sscanf、\_\_memzero、issue\_auth，使用字符串 "%s%sRTW: argument size is more than 2 "，并访问全局量 LAB\_00021e2c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21ede](0x21ede.c) | `proc_get_tx_auth` | 实现 proc\_get\_tx\_auth：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x21f20](0x21f20.c) | `proc_get_ack_timeout` | 实现 proc\_get\_ack\_timeout：执行同步、等待或加解锁操作；调用 \_rtw\_read8、printk、us、seq\_printf，使用字符串 "%s%sRTW: Current ACK Timeout = %d us (0x%x). "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21f78](0x21f78.c) | `proc_set_ack_timeout` | 实现 proc\_set\_ack\_timeout：执行同步、等待或加解锁操作；调用 CARRY4、arm\_copy\_from\_user、sscanf、printk、s，使用字符串 "%u %u"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22064](0x22064.c) | `proc_set_fw_offload` | 实现 proc\_set\_fw\_offload：设置、写入或发送数据；调用 printk、warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "%s%sRTW: input buffer is NULL! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x221e8](0x221e8.c) | `proc_get_fw_offload` | 实现 proc\_get\_fw\_offload：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "enable"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x222d2](0x222d2.c) | `RTW_BUF_DUMP_SEL` | 实现 RTW\_BUF\_DUMP\_SEL：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW:"，并访问全局量 LAB\_000224be，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x224e0](0x224e0.c) | `_rtw_read8` | 通过表中偏移 0xfe8 处的函数指针转发调用。 | 已注释 | — |
| [0x224ee](0x224ee.c) | `_rtw_read16` | 通过表中偏移 0xfec 处的函数指针转发调用。 | 已注释 | — |
| [0x224fc](0x224fc.c) | `_rtw_read32` | 通过表中偏移 0xff0 处的函数指针转发调用。 | 已注释 | — |
| [0x2250a](0x2250a.c) | `_rtw_write8` | 实现 \_rtw\_write8：设置、写入或发送数据；调用 RTW\_STATUS\_CODE，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2251c](0x2251c.c) | `_rtw_write16` | 实现 \_rtw\_write16：设置、写入或发送数据；调用 RTW\_STATUS\_CODE，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2252e](0x2252e.c) | `_rtw_write32` | 实现 \_rtw\_write32：设置、写入或发送数据；调用 RTW\_STATUS\_CODE，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22540](0x22540.c) | `_rtw_writeN` | 实现 \_rtw\_writeN：设置、写入或发送数据；调用 RTW\_STATUS\_CODE，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22554](0x22554.c) | `_rtw_sd_f0_read8` | 实现 \_rtw\_sd\_f0\_read8：查询、读取或获取所需数据；调用 printk、s，使用字符串 "%s%sRTW: WARN %s(%s) \_sd\_f0\_read8 callback is…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x225a8](0x225a8.c) | `_rtw_write8_async` | 实现 \_rtw\_write8\_async：设置、写入或发送数据；调用 RTW\_STATUS\_CODE，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x225bc](0x225bc.c) | `_rtw_write16_async` | 实现 \_rtw\_write16\_async：设置、写入或发送数据；调用 RTW\_STATUS\_CODE，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x225d0](0x225d0.c) | `_rtw_write32_async` | 实现 \_rtw\_write32\_async：设置、写入或发送数据；调用 RTW\_STATUS\_CODE，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x225e4](0x225e4.c) | `_rtw_read_mem` | 实现 \_rtw\_read\_mem：查询、读取或获取所需数据；调用 ATOMIC\_READ，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22620](0x22620.c) | `_rtw_write_mem` | 通过表中偏移 0x1014 处的函数指针转发调用。 | 已注释 | — |
| [0x22630](0x22630.c) | `_rtw_read_port` | 实现 \_rtw\_read\_port：查询、读取或获取所需数据；调用 ATOMIC\_READ，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2266c](0x2266c.c) | `_rtw_read_port_cancel` | 实现 \_rtw\_read\_port\_cancel：查询、读取或获取所需数据；调用 ATOMIC\_READ、ATOMIC\_SET，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22698](0x22698.c) | `_rtw_write_port` | 通过表中偏移 0x1024 处的函数指针转发调用。 | 已注释 | — |
| [0x226a8](0x226a8.c) | `_rtw_write_port_and_wait` | 实现 \_rtw\_write\_port\_and\_wait：设置、写入或发送数据；调用 rtw\_sctx\_init、\_rtw\_write\_port、rtw\_sctx\_wait，使用字符串 "\_rtw\_write\_port\_and\_wait"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x226ec](0x226ec.c) | `_rtw_write_port_cancel` | 实现 \_rtw\_write\_port\_cancel：设置、写入或发送数据；调用 ATOMIC\_READ、ATOMIC\_SET，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22718](0x22718.c) | `rtw_init_io_priv` | 实现 rtw\_init\_io\_priv：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0xfdc、0xfe0、0xfe4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2273a](0x2273a.c) | `rtw_inc_and_chk_continual_io_error` | 实现 rtw\_inc\_and\_chk\_continual\_io\_error：输出日志或调试信息；调用 ATOMIC\_INC\_RETURN、printk，使用字符串 "%s%sRTW: \[dvobj:%p\]\[ERROR\] continual\_io\_error…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x22788](0x22788.c) | `rtw_reset_continual_io_error` | 将调用转交给 ATOMIC\_SET。 | 已注释 | — |
| [0x22798](0x22798.c) | `rtw_validate_bssid` | 实现 rtw\_validate\_bssid：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x22814](0x22814.c) | `rtw_validate_ssid` | 返回表达式 \*param\_1 &lt; 0x21 的值。 | 已注释 | — |
| [0x22820](0x22820.c) | `rtw_do_join` | 实现 rtw\_do\_join：处理相关业务逻辑；调用 rtw\_mi\_update\_iface\_status、rtw\_init\_sitesurvey\_parm、\_rtw\_memcpy、\_rtw\_queue\_empty、\_\_local\_bh\_enable\_ip，使用字符串 "rtw\_do\_join"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x229e0](0x229e0.c) | `rtw_set_802_11_bssid` | 实现 rtw\_set\_802\_11\_bssid：设置、写入或发送数据；调用 printk、\_rtw\_memcmp、rtw\_disassoc\_cmd、rtw\_indicate\_disconnect、rtw\_free\_assoc\_resources\_cmd，使用字符串 "%s%sRTW: set bssid:%pM "，并访问全局量 LAB\_00022a76，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22b74](0x22b74.c) | `rtw_set_802_11_ssid` | 实现 rtw\_set\_802\_11\_ssid：设置、写入或发送数据；调用 printk、\_rtw\_memcmp、rtw\_is\_same\_ibss、rtw\_disassoc\_cmd、rtw\_indicate\_disconnect，使用字符串 "%s%sRTW: set ssid \[%s\] fw\_state=0x%08x "，并访问全局量 LAB\_00022d34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22d4c](0x22d4c.c) | `rtw_set_802_11_connect` | 实现 rtw\_set\_802\_11\_connect：初始化、分配或创建对象并建立所需关联；调用 rtw\_validate\_bssid、printk、s、rtw\_handle\_tkip\_countermeasure、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s(%s) fw\_state=0x%08x "，并访问全局量 LAB\_00022ea6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22ecc](0x22ecc.c) | `rtw_set_802_11_infrastructure_mode` | 实现 rtw\_set\_802\_11\_infrastructure\_mode：设置、写入或发送数据；调用 stop\_ap\_mode、\_\_local\_bh\_enable\_ip、rtw\_disassoc\_cmd、rtw\_free\_assoc\_resources\_cmd、rtw\_indicate\_disconnect，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_ioctl\_…"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23020](0x23020.c) | `rtw_set_802_11_disassociate` | 实现 rtw\_set\_802\_11\_disassociate：设置、写入或发送数据；调用 rtw\_disassoc\_cmd、rtw\_indicate\_disconnect、rtw\_free\_assoc\_resources\_cmd、\_rtw\_pwr\_wakeup、printk，使用字符串 "rtw\_set\_802\_11\_disassociate"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x230a8](0x230a8.c) | `rtw_set_802_11_bssid_list_scan` | 实现 rtw\_set\_802\_11\_bssid\_list\_scan：解析输入并执行相应处理流程；调用 rtw\_sitesurvey\_cmd、\_\_local\_bh\_enable\_ip，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x230d4](0x230d4.c) | `rtw_set_802_11_authentication_mode` | 实现 rtw\_set\_802\_11\_authentication\_mode：设置、写入或发送数据；调用 rtw\_set\_auth，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x230fc](0x230fc.c) | `rtw_set_802_11_add_wep` | 实现 rtw\_set\_802\_11\_add\_wep：设置、写入或发送数据；调用 \_rtw\_memcpy、rtw\_set\_key，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2317c](0x2317c.c) | `rtw_get_cur_max_rate` | 实现 rtw\_get\_cur\_max\_rate：查询、读取或获取所需数据；调用 rtw\_get\_stainfo、rtw\_get\_tx\_bw\_mode、query\_ra\_short\_GI、get\_rate\_set、rtw\_ht\_mcs\_rate，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2327c](0x2327c.c) | `rtw_set_scan_mode` | 实现 rtw\_set\_scan\_mode：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段，使用常量 0x5e0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2328a](0x2328a.c) | `rtw_set_channel_plan` | 将调用转交给 rtw\_set\_chplan\_cmd。 | 已注释 | — |
| [0x232a0](0x232a0.c) | `rtw_set_country` | 实现 rtw\_set\_country：设置、写入或发送数据；调用 printk、s，使用字符串 "%s%sRTW: WARN %s(): not applied "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x232d4](0x232d4.c) | `rtw_set_band` | 实现 rtw\_set\_band：设置、写入或发送数据；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) band:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23358](0x23358.c) | `FUN_00023358` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23386](0x23386.c) | `MGN_RATE_STR` | 实现 MGN\_RATE\_STR：处理相关业务逻辑；调用 MRateToHwRate，使用字符串 "MCS32"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x233ce](0x233ce.c) | `mgn_rate_to_rs` | 实现 mgn\_rate\_to\_rs：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23452](0x23452.c) | `rate_section_str` | 实现 rate\_section\_str：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23466](0x23466.c) | `rtw_get_bit_value_from_ieee_value` | 实现 rtw\_get\_bit\_value\_from\_ieee\_value：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x234b4](0x234b4.c) | `rtw_get_cckrate_size` | 实现 rtw\_get\_cckrate\_size：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: %s, rate\[%d\]=%u "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23530](0x23530.c) | `rtw_is_cckrates_included` | 实现 rtw\_is\_cckrates\_included：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23562](0x23562.c) | `rtw_is_cckratesonly_included` | 实现 rtw\_is\_cckratesonly\_included：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23594](0x23594.c) | `rtw_check_network_type` | 实现 rtw\_check\_network\_type：检查条件或比较数据并返回判断结果；调用 rtw\_is\_cckratesonly\_included、rtw\_is\_cckrates\_included，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x235c6](0x235c6.c) | `rtw_set_fixed_ie` | 实现 rtw\_set\_fixed\_ie：设置、写入或发送数据；调用 \_rtw\_memcpy，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x235e0](0x235e0.c) | `rtw_set_ie` | 实现 rtw\_set\_ie：设置、写入或发送数据；调用 \_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23608](0x23608.c) | `rtw_set_ie_tpc_report` | 实现 rtw\_set\_ie\_tpc\_report：设置、写入或发送数据；调用 rtw\_set\_ie。 | 已确认（静态）、重点复核 | — |
| [0x23628](0x23628.c) | `rtw_set_ie_ch_switch` | 实现 rtw\_set\_ie\_ch\_switch：设置、写入或发送数据；调用 rtw\_set\_ie。 | 已确认（静态）、重点复核 | — |
| [0x23650](0x23650.c) | `secondary_ch_offset_to_hal_ch_offset` | 实现 secondary\_ch\_offset\_to\_hal\_ch\_offset：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23664](0x23664.c) | `hal_ch_offset_to_secondary_ch_offset` | 实现 hal\_ch\_offset\_to\_secondary\_ch\_offset：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23678](0x23678.c) | `rtw_set_ie_secondary_ch_offset` | 实现 rtw\_set\_ie\_secondary\_ch\_offset：设置、写入或发送数据；调用 rtw\_set\_ie。 | 已确认（静态）、重点复核 | — |
| [0x23694](0x23694.c) | `rtw_set_ie_mesh_ch_switch_parm` | 实现 rtw\_set\_ie\_mesh\_ch\_switch\_parm：设置、写入或发送数据；调用 rtw\_set\_ie。 | 已确认（静态）、重点复核 | — |
| [0x236d0](0x236d0.c) | `rtw_get_ie` | 实现 rtw\_get\_ie：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x236fc](0x236fc.c) | `rtw_get_ie_ex` | 实现 rtw\_get\_ie\_ex：查询、读取或获取所需数据；调用 \_rtw\_memcmp、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23782](0x23782.c) | `rtw_ies_update_ie` | 实现 rtw\_ies\_update\_ie：设置、写入或发送数据；调用 rtw\_get\_ie、\_rtw\_malloc、\_rtw\_memcpy、\_rtw\_mfree，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23836](0x23836.c) | `rtw_ies_remove_ie` | 实现 rtw\_ies\_remove\_ie：清理、释放相关资源或注销对象；调用 rtw\_get\_ie\_ex、\_rtw\_memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x238b0](0x238b0.c) | `rtw_set_supported_rate` | 实现 rtw\_set\_supported\_rate：设置、写入或发送数据；调用 \_rtw\_memset、\_rtw\_memcpy，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2394c](0x2394c.c) | `rtw_filter_suppport_rateie` | 实现 rtw\_filter\_suppport\_rateie：处理相关业务逻辑；调用 rtw\_get\_ie、\_rtw\_memset、rtw\_is\_cck\_rate、rtw\_is\_ofdm\_rate、rtw\_is\_basic\_rate\_ofdm，操作全局量 LAB\_000239d4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23a2a](0x23a2a.c) | `rtw_update_rate_bymode` | 实现 rtw\_update\_rate\_bymode：设置、写入或发送数据；调用 rtw\_filter\_suppport\_rateie、rtw\_get\_ie、rtw\_ies\_remove\_ie、rtw\_set\_supported\_rate，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23ab0](0x23ab0.c) | `rtw_get_rateset_len` | 实现 rtw\_get\_rateset\_len：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23ad6](0x23ad6.c) | `rtw_generate_ie` | 实现 rtw\_generate\_ie：处理相关业务逻辑；调用 rtw\_set\_ie、rtw\_set\_supported\_rate、rtw\_get\_rateset\_len，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23bee](0x23bee.c) | `rtw_get_wpa_ie` | 实现 rtw\_get\_wpa\_ie：查询、读取或获取所需数据；调用 rtw\_get\_ie、\_rtw\_memcmp、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x23c72](0x23c72.c) | `rtw_get_wpa2_ie` | 将调用转交给 rtw\_get\_ie。 | 已注释 | — |
| [0x23c80](0x23c80.c) | `rtw_get_wpa_cipher_suite` | 实现 rtw\_get\_wpa\_cipher\_suite：查询、读取或获取所需数据；调用 \_rtw\_memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23cf0](0x23cf0.c) | `rtw_get_rsn_cipher_suite` | 实现 rtw\_get\_rsn\_cipher\_suite：查询、读取或获取所需数据；调用 \_rtw\_memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23e00](0x23e00.c) | `rtw_get_akm_suite_bitmap` | 实现 rtw\_get\_akm\_suite\_bitmap：查询、读取或获取所需数据；调用 \_rtw\_memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x23f60](0x23f60.c) | `rtw_parse_wpa_ie` | 实现 rtw\_parse\_wpa\_ie：解析输入并执行相应处理流程；调用 \_rtw\_memcmp、rtw\_get\_wpa\_cipher\_suite、SBORROW4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24068](0x24068.c) | `rtw_rsne_info_parse` | 实现 rtw\_rsne\_info\_parse：解析输入并执行相应处理流程；调用 \_rtw\_memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24164](0x24164.c) | `rtw_parse_wpa2_ie` | 实现 rtw\_parse\_wpa2\_ie：解析输入并执行相应处理流程；调用 rtw\_rsne\_info\_parse、rtw\_get\_rsn\_cipher\_suite、rtw\_get\_akm\_suite\_bitmap，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24236](0x24236.c) | `rtw_get_wapi_ie` | 实现 rtw\_get\_wapi\_ie：查询、读取或获取所需数据；调用 \_rtw\_memcmp、\_rtw\_memcpy，操作全局量 LAB\_00024286，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x242ec](0x242ec.c) | `rtw_get_sec_ie` | 实现 rtw\_get\_sec\_ie：查询、读取或获取所需数据；调用 \_rtw\_memcmp、\_rtw\_memcpy，操作全局量 LAB\_00024324，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24392](0x24392.c) | `rtw_is_wps_ie` | 实现 rtw\_is\_wps\_ie：检查条件或比较数据并返回判断结果；调用 \_rtw\_memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x243d4](0x243d4.c) | `rtw_get_wps_ie` | 实现 rtw\_get\_wps\_ie：查询、读取或获取所需数据；调用 warn\_slowpath\_null、\_rtw\_memcmp、\_rtw\_memcpy，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_ieee80…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24492](0x24492.c) | `rtw_get_wps_ie_from_scan_queue` | 实现 rtw\_get\_wps\_ie\_from\_scan\_queue：解析输入并执行相应处理流程；调用 printk、rtw\_get\_wps\_ie，使用字符串 "%s%sRTW: \[%s\] frame\_type = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24504](0x24504.c) | `rtw_get_wps_attr` | 实现 rtw\_get\_wps\_attr：查询、读取或获取所需数据；调用 \_rtw\_memcmp、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2459a](0x2459a.c) | `rtw_get_wps_attr_content` | 实现 rtw\_get\_wps\_attr\_content：查询、读取或获取所需数据；调用 rtw\_get\_wps\_attr、\_rtw\_memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x245f4](0x245f4.c) | `rtw_get_owe_ie` | 实现 rtw\_get\_owe\_ie：查询、读取或获取所需数据；调用 warn\_slowpath\_null、\_rtw\_memcpy，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_ieee80…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2468e](0x2468e.c) | `rtw_add_ext_cap_info` | 实现 rtw\_add\_ext\_cap\_info：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x246b2](0x246b2.c) | `rtw_remove_ext_cap_info` | 实现 rtw\_remove\_ext\_cap\_info：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x246e8](0x246e8.c) | `rtw_update_ext_cap_ie` | 实现 rtw\_update\_ext\_cap\_ie：设置、写入或发送数据；调用 rtw\_ies\_remove\_ie、rtw\_get\_ie、rtw\_set\_ie、rtw\_ies\_update\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2475c](0x2475c.c) | `rtw_parse_ext_cap_ie` | 实现 rtw\_parse\_ext\_cap\_ie：解析输入并执行相应处理流程；调用 rtw\_get\_ie、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x247ae](0x247ae.c) | `rtw_ieee802_11_parse_elems` | 实现 rtw\_ieee802\_11\_parse\_elems：解析输入并执行相应处理流程；调用 \_rtw\_memset、printk、failed、ignored、element，使用字符串 "%s%sRTW: IEEE 802.11 element parse failed (id…"，并访问全局量 LAB\_0002488c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x24c18](0x24c18.c) | `str_2char2num` | 实现 str\_2char2num：处理相关业务逻辑；调用 FUN\_00023358，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24c34](0x24c34.c) | `key_2char2num` | 实现 key\_2char2num：处理相关业务逻辑；调用 FUN\_00023358，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24c4c](0x24c4c.c) | `macstr2num` | 实现 macstr2num：处理相关业务逻辑；调用 key\_2char2num，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x24c6a](0x24c6a.c) | `convert_ip_addr` | 转换 ip\_addr。 | 已注释 | — |
| [0x24c9c](0x24c9c.c) | `rtw_check_invalid_mac_address` | 实现 rtw\_check\_invalid\_mac\_address：检查条件或比较数据并返回判断结果；调用 \_rtw\_memcmp，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x24d02](0x24d02.c) | `rtw_macaddr_cfg` | 实现 rtw\_macaddr\_cfg：处理相关业务逻辑；调用 warn\_slowpath\_null、\_rtw\_memcpy、key\_2char2num、rtw\_check\_invalid\_mac\_address、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_ieee80…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x24e18](0x24e18.c) | `dump_ht_cap_ie_content` | 实现 dump\_ht\_cap\_ie\_content：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "40MHz"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2508e](0x2508e.c) | `dump_ht_cap_ie` | 实现 dump\_ht\_cap\_ie：输出日志或调试信息；调用 rtw\_get\_ie、dump\_ht\_cap\_ie\_content，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x250c2](0x250c2.c) | `dump_ht_op_ie_content` | 实现 dump\_ht\_op\_ie\_content：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "20MHz only"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x251a4](0x251a4.c) | `dump_ht_op_ie` | 实现 dump\_ht\_op\_ie：输出日志或调试信息；调用 rtw\_get\_ie、dump\_ht\_op\_ie\_content，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x251d8](0x251d8.c) | `dump_wps_ie` | 实现 dump\_wps\_ie：输出日志或调试信息；调用 rtw\_get\_wps\_ie、printk、seq\_printf，使用字符串 "(exceed ie\_len)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x252a0](0x252a0.c) | `rtw_ies_get_chbw` | 实现 rtw\_ies\_get\_chbw：查询、读取或获取所需数据；调用 rtw\_get\_ie、printk，使用字符串 "%s%sRTW: %s ch inconsistent, DSSS:%u, HT prim…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25384](0x25384.c) | `rtw_bss_get_chbw` | 实现 rtw\_bss\_get\_chbw：查询、读取或获取所需数据；调用 rtw\_ies\_get\_chbw、printk、warn\_slowpath\_null，使用字符串 "%s%sRTW: inconsistent ch - ies:%u bss-&gt;Config…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x253fc](0x253fc.c) | `rtw_is_chbw_grouped` | 实现 rtw\_is\_chbw\_grouped：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25430](0x25430.c) | `rtw_sync_chbw` | 实现 rtw\_sync\_chbw：执行同步、等待或加解锁操作；调用 rtw\_get\_offset\_by\_chbw、printk、warn\_slowpath\_null，使用字符串 "%s%sRTW: ERROR %s req 80MHz BW without offset…"，并访问全局量 LAB\_00025540，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25574](0x25574.c) | `rtw_get_p2p_merged_ies_len` | 实现 rtw\_get\_p2p\_merged\_ies\_len：查询、读取或获取所需数据；调用 \_rtw\_memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x255d2](0x255d2.c) | `rtw_p2p_merge_ies` | 实现 rtw\_p2p\_merge\_ies：复制、移动或整理数据；调用 \_rtw\_memcpy、\_rtw\_memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25676](0x25676.c) | `rtw_get_p2p_ie` | 实现 rtw\_get\_p2p\_ie：查询、读取或获取所需数据；调用 \_rtw\_memcmp、\_rtw\_memcpy、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_ieee80…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25744](0x25744.c) | `dump_p2p_ie` | 实现 dump\_p2p\_ie：输出日志或调试信息；调用 rtw\_get\_p2p\_ie、printk、seq\_printf，使用字符串 "(exceed ie\_len)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2580c](0x2580c.c) | `rtw_get_p2p_attr` | 实现 rtw\_get\_p2p\_attr：查询、读取或获取所需数据；调用 \_rtw\_memcmp、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x258d8](0x258d8.c) | `rtw_get_p2p_attr_content` | 实现 rtw\_get\_p2p\_attr\_content：查询、读取或获取所需数据；调用 rtw\_get\_p2p\_attr、\_rtw\_memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25932](0x25932.c) | `rtw_set_p2p_attr_content` | 实现 rtw\_set\_p2p\_attr\_content：设置、写入或发送数据；调用 \_rtw\_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2594e](0x2594e.c) | `rtw_del_p2p_ie` | 实现 rtw\_del\_p2p\_ie：处理相关业务逻辑；调用 rtw\_get\_p2p\_ie、\_rtw\_memmove、\_rtw\_memset，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25994](0x25994.c) | `rtw_del_p2p_attr` | 实现 rtw\_del\_p2p\_attr：处理相关业务逻辑；调用 rtw\_get\_p2p\_attr、\_rtw\_memmove、\_rtw\_memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x259ee](0x259ee.c) | `rtw_bss_ex_get_p2p_ie` | 实现 rtw\_bss\_ex\_get\_p2p\_ie：查询、读取或获取所需数据；调用 rtw\_get\_p2p\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25a10](0x25a10.c) | `rtw_bss_ex_del_p2p_ie` | 实现 rtw\_bss\_ex\_del\_p2p\_ie：处理相关业务逻辑；调用 rtw\_del\_p2p\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25a3e](0x25a3e.c) | `rtw_bss_ex_del_p2p_attr` | 实现 rtw\_bss\_ex\_del\_p2p\_attr：处理相关业务逻辑；调用 rtw\_get\_p2p\_ie、rtw\_del\_p2p\_attr、\_rtw\_memmove、\_rtw\_memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25ac2](0x25ac2.c) | `rtw_get_wfd_ie` | 实现 rtw\_get\_wfd\_ie：查询、读取或获取所需数据；调用 \_rtw\_memcmp、\_rtw\_memcpy、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_ieee80…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25b90](0x25b90.c) | `rtw_del_wfd_ie` | 实现 rtw\_del\_wfd\_ie：处理相关业务逻辑；调用 rtw\_get\_wfd\_ie、\_rtw\_memmove、\_rtw\_memset，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25bd6](0x25bd6.c) | `rtw_bss_ex_del_wfd_ie` | 实现 rtw\_bss\_ex\_del\_wfd\_ie：处理相关业务逻辑；调用 rtw\_del\_wfd\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25c04](0x25c04.c) | `dump_wfd_ie` | 实现 dump\_wfd\_ie：输出日志或调试信息；调用 rtw\_get\_wfd\_ie、printk、seq\_printf，使用字符串 "(exceed ie\_len)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25ccc](0x25ccc.c) | `dump_ies` | 实现 dump\_ies：输出日志或调试信息；调用 printk、seq\_printf、dump\_ht\_cap\_ie、dump\_ht\_op\_ie、dump\_wps\_ie，使用字符串 "%s%sRTW: %s ID:%u, LEN:%u "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x25d78](0x25d78.c) | `rtw_get_wfd_attr` | 实现 rtw\_get\_wfd\_attr：查询、读取或获取所需数据；调用 \_rtw\_memcmp、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25e44](0x25e44.c) | `rtw_get_wfd_attr_content` | 实现 rtw\_get\_wfd\_attr\_content：查询、读取或获取所需数据；调用 rtw\_get\_wfd\_attr、\_rtw\_memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25e84](0x25e84.c) | `rtw_del_wfd_attr` | 实现 rtw\_del\_wfd\_attr：处理相关业务逻辑；调用 rtw\_get\_wfd\_attr、\_rtw\_memmove、\_rtw\_memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25ede](0x25ede.c) | `rtw_bss_ex_get_wfd_ie` | 实现 rtw\_bss\_ex\_get\_wfd\_ie：查询、读取或获取所需数据；调用 rtw\_get\_wfd\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25f00](0x25f00.c) | `rtw_bss_ex_del_wfd_attr` | 实现 rtw\_bss\_ex\_del\_wfd\_attr：处理相关业务逻辑；调用 rtw\_get\_wfd\_ie、rtw\_del\_wfd\_attr、\_rtw\_memmove、\_rtw\_memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x25f84](0x25f84.c) | `ieee80211_is_empty_essid` | 实现 ieee80211\_is\_empty\_essid：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25fa8](0x25fa8.c) | `ieee80211_get_hdrlen` | 实现 ieee80211\_get\_hdrlen：查询、读取或获取所需数据；根据条件分支处理，使用常量 0x300，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x25fe0](0x25fe0.c) | `rtw_ht_mcsset_to_nss` | 实现 rtw\_ht\_mcsset\_to\_nss：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: %s,%d, warning! supp\_mcs\_set is zero…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26040](0x26040.c) | `rtw_ht_mcs_set_to_bitmap` | 实现 rtw\_ht\_mcs\_set\_to\_bitmap：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: ht\_mcs\_set=%02x %02x %02x %02x, nss=…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x260a4](0x260a4.c) | `rtw_ht_mcs_rate` | 实现 rtw\_ht\_mcs\_rate：处理相关业务逻辑；根据条件分支处理，使用常量 0xa28、0xb49、0x1518，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26564](0x26564.c) | `rtw_ht_cap_get_rx_nss` | 将调用转交给 rtw\_ht\_mcsset\_to\_nss。 | 已注释 | — |
| [0x2656e](0x2656e.c) | `rtw_ht_cap_get_tx_nss` | 实现 rtw\_ht\_cap\_get\_tx\_nss：查询、读取或获取所需数据；调用 rtw\_ht\_cap\_get\_rx\_nss，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26588](0x26588.c) | `rtw_action_frame_parse` | 实现 rtw\_action\_frame\_parse：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x265b0](0x265b0.c) | `action_public_str` | 实现 action\_public\_str：处理相关业务逻辑；操作全局量 PTR\_s\_ACT\_PUB\_BSSCOEXIST\_0011afec，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x265c8](0x265c8.c) | `rtw_check_amsdu_disable` | 实现 rtw\_check\_amsdu\_disable：清理、释放相关资源或注销对象；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x265ec](0x265ec.c) | `FUN_000265ec` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2662c](0x2662c.c) | `rtw_scan_timeout_handler` | 实现 rtw\_scan\_timeout\_handler：执行同步、等待或加解锁操作；调用 printk、s、rtw\_mi\_update\_iface\_status、\_\_local\_bh\_enable\_ip、rtw\_cfg80211\_surveydone\_event\_callback，使用字符串 "%s%sRTW: %s(%s) fw\_state=%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26714](0x26714.c) | `FUN_00026714` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、ATOMIC\_READ、printk、s，使用字符串 "%s%sRTW: %s(%s) "，并访问全局量 LAB\_00026732，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26870](0x26870.c) | `rtw_set_scan_deny_timer_hdl` | 将调用转交给 ATOMIC\_SET。 | 已注释 | — |
| [0x2687e](0x2687e.c) | `wfd_st_match_rule` | 实现 wfd\_st\_match\_rule：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x44d0、0x44d2、0x44d4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x268be](0x268be.c) | `rtw_init_mlme_timer` | 实现 rtw\_init\_mlme\_timer：初始化、分配或创建对象并建立所需关联；调用 rtw\_init\_timer，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26900](0x26900.c) | `_rtw_init_mlme_priv` | 实现 \_rtw\_init\_mlme\_priv：初始化、分配或创建对象并建立所需关联；调用 rtw\_mi\_update\_iface\_status、\_rtw\_spinlock\_init、\_rtw\_init\_queue、\_\_local\_bh\_enable\_ip、\_rtw\_memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26a20](0x26a20.c) | `rtw_mfree_mlme_priv_lock` | 实现 rtw\_mfree\_mlme\_priv\_lock：执行同步、等待或加解锁操作；调用 \_rtw\_spinlock\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26a42](0x26a42.c) | `rtw_free_mlme_priv_ie_data` | 实现 rtw\_free\_mlme\_priv\_ie\_data：清理、释放相关资源或注销对象；调用 rtw\_buf\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26b20](0x26b20.c) | `rtw_mlme_update_wfd_ie_data` | 实现 rtw\_mlme\_update\_wfd\_ie\_data：设置、写入或发送数据；调用 block、hal\_chk\_wl\_func、printk、s、warn\_slowpath\_null，使用字符串 "%s%sRTW: %s(%s) type:%u, ie:%p, ie\_len:%u"，并访问全局量 LAB\_00026c96，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x26d5c](0x26d5c.c) | `_rtw_free_mlme_priv` | 实现 \_rtw\_free\_mlme\_priv：清理、释放相关资源或注销对象；调用 warn\_slowpath\_null、rtw\_free\_mlme\_priv\_ie\_data、rtw\_mfree\_mlme\_priv\_lock、\_rtw\_vmfree，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_mlme.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26d8c](0x26d8c.c) | `_rtw_enqueue_network` | 实现 \_rtw\_enqueue\_network：设置、写入或发送数据；调用 rtw\_list\_insert\_tail、\_\_local\_bh\_enable\_ip，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x26dc4](0x26dc4.c) | `_rtw_alloc_network` | 实现 \_rtw\_alloc\_network：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_queue\_empty、\_rtw\_get\_current\_time、\_\_local\_bh\_enable\_ip，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26e20](0x26e20.c) | `_rtw_free_network` | 实现 \_rtw\_free\_network：清理、释放相关资源或注销对象；调用 \_rtw\_get\_passing\_time\_ms、rtw\_list\_insert\_tail、\_\_local\_bh\_enable\_ip，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26e90](0x26e90.c) | `_rtw_free_network_nolock` | 实现 \_rtw\_free\_network\_nolock：清理、释放相关资源或注销对象；调用 rtw\_list\_insert\_tail，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26ebc](0x26ebc.c) | `_rtw_free_network_queue` | 实现 \_rtw\_free\_network\_queue：清理、释放相关资源或注销对象；调用 rtw\_end\_of\_queue\_search、\_rtw\_free\_network、\_\_local\_bh\_enable\_ip，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26f0c](0x26f0c.c) | `rtw_if_up` | 实现 rtw\_if\_up：处理相关业务逻辑；调用 ATOMIC\_READ，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26f38](0x26f38.c) | `rtw_generate_random_ibss` | 实现 rtw\_generate\_random\_ibss：处理相关业务逻辑；调用 rtw\_random32，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26f52](0x26f52.c) | `rtw_get_capability_from_ie` | 返回表达式 param\_1 + 10 的值。 | 已注释 | — |
| [0x26f56](0x26f56.c) | `rtw_get_capability` | 实现 rtw\_get\_capability：查询、读取或获取所需数据；调用 \_rtw\_memcpy，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x26f72](0x26f72.c) | `rtw_get_timestampe_from_ie` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x26f74](0x26f74.c) | `rtw_get_beacon_interval_from_ie` | 返回表达式 param\_1 + 8 的值。 | 已注释 | — |
| [0x26f78](0x26f78.c) | `rtw_init_mlme_priv` | 将调用转交给 \_rtw\_init\_mlme\_priv，不传入参数。 | 已注释 | — |
| [0x26f80](0x26f80.c) | `rtw_free_mlme_priv` | 将调用转交给 \_rtw\_free\_mlme\_priv，不传入参数。 | 已注释 | — |
| [0x26f88](0x26f88.c) | `rtw_enqueue_network` | 将调用转交给 \_rtw\_enqueue\_network，不传入参数。 | 已注释 | — |
| [0x26f90](0x26f90.c) | `rtw_alloc_network` | 将调用转交给 \_rtw\_alloc\_network，不传入参数。 | 已注释 | — |
| [0x26f98](0x26f98.c) | `rtw_free_network` | 将调用转交给 \_rtw\_free\_network，不传入参数。 | 已注释 | — |
| [0x26fa0](0x26fa0.c) | `rtw_free_network_nolock` | 实现 rtw\_free\_network\_nolock：清理、释放相关资源或注销对象；调用 \_rtw\_free\_network\_nolock、rtw\_cfg80211\_unlink\_bss，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x26fb6](0x26fb6.c) | `rtw_free_network_queue` | 将调用转交给 \_rtw\_free\_network\_queue，不传入参数。 | 已注释 | — |
| [0x26fbe](0x26fbe.c) | `_rtw_find_network` | 实现 \_rtw\_find\_network：查询、读取或获取所需数据；调用 \_rtw\_memcmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27020](0x27020.c) | `rtw_find_network` | 实现 rtw\_find\_network：查询、读取或获取所需数据；调用 \_rtw\_find\_network、\_\_local\_bh\_enable\_ip，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2704c](0x2704c.c) | `rtw_is_same_ibss` | 实现 rtw\_is\_same\_ibss：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x16fc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2706c](0x2706c.c) | `is_same_ess` | 判断是否为 same\_ess。 | 已注释 | — |
| [0x2708e](0x2708e.c) | `is_same_network` | 判断是否为 same\_network。 | 已注释 | — |
| [0x27140](0x27140.c) | `_rtw_find_same_network` | 实现 \_rtw\_find\_same\_network：查询、读取或获取所需数据；调用 is\_same\_network，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27178](0x27178.c) | `rtw_find_same_network` | 实现 rtw\_find\_same\_network：查询、读取或获取所需数据；调用 \_rtw\_find\_same\_network、\_\_local\_bh\_enable\_ip，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x271b0](0x271b0.c) | `rtw_get_oldest_wlan_network` | 实现 rtw\_get\_oldest\_wlan\_network：查询、读取或获取所需数据；调用 rtw\_end\_of\_queue\_search、\_rtw\_time\_after，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x271e8](0x271e8.c) | `update_network` | 更新 network。 | 已注释 | — |
| [0x272e4](0x272e4.c) | `rtw_update_scanned_network` | 实现 rtw\_update\_scanned\_network：设置、写入或发送数据；调用 rtw\_end\_of\_queue\_search、\_rtw\_queue\_empty、printk、scanned\_queue、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s =&gt; ssid:%s ,bssid:%02x:%02x:%02x:…"，并访问全局量 LAB\_000274b0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x275a8](0x275a8.c) | `rtw_add_network` | 实现 rtw\_add\_network：设置、写入或发送数据；调用 rtw\_bss\_ex\_del\_p2p\_attr、hal\_chk\_wl\_func、rtw\_bss\_ex\_del\_wfd\_ie、rtw\_update\_scanned\_network、is\_same\_network，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27614](0x27614.c) | `rtw_is_desired_network` | 实现 rtw\_is\_desired\_network：检查条件或比较数据并返回判断结果；调用 rtw\_get\_ie、printk、rtw\_get\_wps\_ie，使用字符串 "%s%sRTW: desired\_encmode: %d, privacy: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27700](0x27700.c) | `rtw_survey_event_callback` | 实现 rtw\_survey\_event\_callback：处理相关业务逻辑；调用 rtw\_process\_beacon\_hint、\_rtw\_memcmp、\_rtw\_memcpy、\_rtw\_find\_network、\_\_local\_bh\_enable\_ip，操作全局量 LAB\_0002774e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x277e0](0x277e0.c) | `_rtw_sitesurvey_condition_check` | 实现 \_rtw\_sitesurvey\_condition\_check：检查条件或比较数据并返回判断结果；调用 rtw\_mp\_mode\_check、printk、s、ATOMIC\_READ、linking，使用字符串 "%s%sRTW: %s (%s) tpt mode, scan deny! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27a9e](0x27a9e.c) | `rtw_reset_rx_info` | 实现 rtw\_reset\_rx\_info：清理、释放相关资源或注销对象；读写参数对象字段，使用常量 0x1228、0x122c、0x1230。 | 已确认（静态）、重点复核 | — |
| [0x27ac4](0x27ac4.c) | `rtw_indicate_connect` | 实现 rtw\_indicate\_connect：初始化、分配或创建对象并建立所需关联；调用 rtw\_mi\_update\_iface\_status、rtw\_os\_indicate\_connect、rtw\_mi\_set\_scan\_deny，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27b06](0x27b06.c) | `rtw_indicate_disconnect` | 实现 rtw\_indicate\_disconnect：清理、释放相关资源或注销对象；调用 rtw\_mi\_update\_iface\_status、rtw\_get\_wps\_ie、rtw\_get\_wps\_attr、rtw\_os\_indicate\_disconnect、rtw\_set\_ips\_deny，操作全局量 LAB\_00027ba0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27bf4](0x27bf4.c) | `rtw_join_timeout_handler` | 实现 rtw\_join\_timeout\_handler：执行同步、等待或加解锁操作；调用 printk、ATOMIC\_READ、rtw\_indicate\_disconnect、rtw\_list\_insert\_tail、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: %s, fw\_state=%x "，并访问全局量 LAB\_00027c6c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27d8c](0x27d8c.c) | `rtw_indicate_scan_done` | 实现 rtw\_indicate\_scan\_done：解析输入并执行相应处理流程；调用 printk、s、rtw\_os\_indicate\_scan\_done、rtw\_set\_ips\_deny、mod\_timer，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27e00](0x27e00.c) | `rtw_scan_wait_completed` | 将调用转交给 FUN\_00026714。 | 已注释 | — |
| [0x27e0e](0x27e0e.c) | `rtw_scan_abort_timeout` | 将调用转交给 FUN\_00026714。 | 已注释 | — |
| [0x27e1a](0x27e1a.c) | `rtw_scan_abort_no_wait` | 实现 rtw\_scan\_abort\_no\_wait：处理异常、断言或终止执行流程；根据条件分支处理，读写参数对象字段，使用常量 0x800、0xf18。 | 已确认（静态）、重点复核 | — |
| [0x27e2a](0x27e2a.c) | `rtw_scan_abort` | 将调用转交给 rtw\_scan\_abort\_timeout。 | 已注释 | — |
| [0x27e34](0x27e34.c) | `rtw_join_abort_timeout` | 实现 rtw\_join\_abort\_timeout：执行同步、等待或加解锁操作；调用 \_rtw\_get\_current\_time、mod\_timer、\_rtw\_get\_passing\_time\_ms、rtw\_cfg80211\_is\_connect\_requested、ATOMIC\_READ，使用字符串 "%s%sRTW: %s(%s) linking... "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x27f3c](0x27f3c.c) | `rtw_joinbss_event_callback` | 实现 rtw\_joinbss\_event\_callback：处理相关业务逻辑；调用 mlmeext\_joinbss\_event\_callback、rtw\_mi\_os\_xmit\_schedule，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27f4e](0x27f4e.c) | `rtw_sta_media_status_rpt_cmd` | 实现 rtw\_sta\_media\_status\_rpt\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x27fd4](0x27fd4.c) | `rtw_sta_media_status_rpt_cmd_hdl` | 将调用转交给 rtw\_sta\_media\_status\_rpt。 | 已注释 | — |
| [0x27fe0](0x27fe0.c) | `rtw_sta_timeout_event_callback` | 实现 rtw\_sta\_timeout\_event\_callback：执行同步、等待或加解锁操作；调用 rtw\_get\_stainfo、rtw\_is\_list\_empty、ap\_free\_sta、\_\_local\_bh\_enable\_ip、associated\_clients\_update，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28064](0x28064.c) | `rtw_sta_mstatus_disc_rpt` | 实现 rtw\_sta\_mstatus\_disc\_rpt：处理相关业务逻辑；调用 printk、s、rtw\_hal\_macid\_drop、rtw\_hal\_set\_FwMediaStatusRpt\_single\_cmd、rtw\_hal\_macid\_wakeup，使用字符串 "shared"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28128](0x28128.c) | `rtw_sta_mstatus_report` | 实现 rtw\_sta\_mstatus\_report：处理相关业务逻辑；调用 rtw\_get\_stainfo、printk、warn\_slowpath\_null、rtw\_sta\_mstatus\_disc\_rpt，使用字符串 "%s%sRTW: %s %s - mac\_addr: %02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x281c0](0x281c0.c) | `rtw_wmm_event_callback` | 将调用转交给 WMMOnAssocRsp，不传入参数。 | 已注释 | — |
| [0x281c8](0x281c8.c) | `rtw_mlme_reset_auto_scan_int` | 实现 rtw\_mlme\_reset\_auto\_scan\_int：清理、释放相关资源或注销对象；调用 rtw\_mi\_get\_ch\_setting\_union、hal\_chk\_bw\_cap、is\_client\_associated\_to\_ap，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2822a](0x2822a.c) | `rtw_sta_traffic_info` | 实现 rtw\_sta\_traffic\_info：处理相关业务逻辑；调用 dump\_sta\_traffic，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28288](0x28288.c) | `rtw_dynamic_check_timer_handlder` | 实现 rtw\_dynamic\_check\_timer\_handlder：检查条件或比较数据并返回判断结果；调用 ATOMIC\_READ、rtw\_mi\_traffic\_statistics、dynamic\_napi\_th\_chk、rtw\_collect\_bcn\_info、dump\_sta\_traffic，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28604](0x28604.c) | `rtw_is_scan_deny` | 实现 rtw\_is\_scan\_deny：解析输入并执行相应处理流程；调用 ATOMIC\_READ，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28616](0x28616.c) | `rtw_clear_scan_deny` | 将调用转交给 ATOMIC\_SET。 | 已注释 | — |
| [0x28624](0x28624.c) | `rtw_set_scan_deny` | 实现 rtw\_set\_scan\_deny：解析输入并执行相应处理流程；调用 ATOMIC\_SET、mod\_timer，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2865e](0x2865e.c) | `rtw_free_assoc_resources` | 实现 rtw\_free\_assoc\_resources：清理、释放相关资源或注销对象；调用 printk、rtw\_get\_stainfo、rtw\_free\_stainfo、rtw\_free\_all\_stainfo、rtw\_get\_bcmc\_stainfo，使用字符串 "%s%sRTW: %s-%s tgt\_network MacAddress=%02x:%0…"，并访问全局量 LAB\_0002883c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2885c](0x2885c.c) | `rtw_select_roaming_candidate` | 实现 rtw\_select\_roaming\_candidate：查询、读取或获取所需数据；调用 warn\_slowpath\_null、rtw\_end\_of\_queue\_search、rtw\_chset\_search\_ch、\_rtw\_memcmp、rtw\_is\_desired\_network，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_mlme.c"，并访问全局量 LAB\_00028acc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28ae8](0x28ae8.c) | `rtw_select_and_join_from_scanned_queue` | 实现 rtw\_select\_and\_join\_from\_scanned\_queue：查询、读取或获取所需数据；调用 rtw\_end\_of\_queue\_search、rtw\_chset\_search\_ch、\_rtw\_memcmp、rtw\_is\_desired\_network、\_rtw\_get\_passing\_time\_ms，使用字符串 "%s%sRTW: \[by\_bssid:%u\]\[assoc\_ssid:%s\]\[to\_roam…"，并访问全局量 LAB\_00028b2e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28d64](0x28d64.c) | `rtw_set_auth` | 实现 rtw\_set\_auth：设置、写入或发送数据；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_memset、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x28dbe](0x28dbe.c) | `rtw_set_key` | 实现 rtw\_set\_key：设置、写入或发送数据；调用 \_rtw\_zmalloc、\_rtw\_memset、printk、algorithm、keyid，使用字符串 "%s%sRTW: ==&gt; rtw\_set\_key algorithm(%x),keyid(…"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x28f1e](0x28f1e.c) | `rtw_uapsd_use_default_setting` | 实现 rtw\_uapsd\_use\_default\_setting：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[WMMPS\] UAPSD MAX SP Len = 0x%02x, U…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2900e](0x2900e.c) | `rtw_is_wmmps_mode` | 实现 rtw\_is\_wmmps\_mode：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x56e、0x56a，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x29024](0x29024.c) | `rtw_restruct_wmm_ie` | 实现 rtw\_restruct\_wmm\_ie：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x568、0x56a。 | 已确认（静态）、重点复核 | — |
| [0x29122](0x29122.c) | `rtw_cached_pmkid` | 将调用转交给 FUN\_000265ec，不传入参数。 | 已注释 | — |
| [0x2912a](0x2912a.c) | `rtw_rsn_sync_pmkid` | 实现 rtw\_rsn\_sync\_pmkid：执行同步、等待或加解锁操作；调用 rtw\_rsne\_info\_parse、printk、s、\_rtw\_memcmp、\_rtw\_memcpy，使用字符串 "%s%sRTW: WARN %s(%s) rtw\_rsne\_info\_parse erro…"，并访问全局量 LAB\_00029162，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29468](0x29468.c) | `rtw_restruct_sec_ie` | 实现 rtw\_restruct\_sec\_ie：处理相关业务逻辑；调用 \_rtw\_memcpy、rtw\_report\_sec\_ie、FUN\_000265ec、rtw\_rsn\_sync\_pmkid、RTW\_BUF\_DUMP\_SEL，使用字符串 "update IE for RSNX :"，并访问全局量 LAB\_0002951e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2955c](0x2955c.c) | `rtw_init_registrypriv_dev_network` | 实现 rtw\_init\_registrypriv\_dev\_network：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memcpy，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x295ac](0x295ac.c) | `rtw_update_registrypriv_dev_network` | 实现 rtw\_update\_registrypriv\_dev\_network：设置、写入或发送数据；调用 rtw\_generate\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29640](0x29640.c) | `rtw_surveydone_event_callback` | 实现 rtw\_surveydone\_event\_callback：处理相关业务逻辑；调用 \_rtw\_mfree、printk、s、rtw\_mi\_update\_iface\_status、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: %s(%s) fw\_state:0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29a24](0x29a24.c) | `rtw_get_encrypt_decrypt_from_registrypriv` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x29a26](0x29a26.c) | `rtw_joinbss_reset` | 实现 rtw\_joinbss\_reset：清理、释放相关资源或注销对象；调用 rtw\_hal\_set\_hwreg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29a72](0x29a72.c) | `rtw_ht_use_default_setting` | 实现 rtw\_ht\_use\_default\_setting：处理相关业务逻辑；调用 rtw\_hal\_get\_def\_var、printk，使用字符串 "%s%sRTW: \[HT\] HAL Support LDPC = 0x%02X "，并访问全局量 LAB\_00029b0a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x29bc4](0x29bc4.c) | `rtw_build_wmm_ie_ht` | 实现 rtw\_build\_wmm\_ie\_ht：处理相关业务逻辑；调用 rtw\_set\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x29c10](0x29c10.c) | `rtw_restructure_ht_ie` | 实现 rtw\_restructure\_ht\_ie：处理相关业务逻辑；调用 \_rtw\_memset、hal\_chk\_bw\_cap、rtw\_get\_ie、rtw\_get\_offset\_by\_chbw、printk，使用字符串 "%s%sRTW: %s(%s): secondary channel offset is …"，并访问全局量 LAB\_00029dce，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2a108](0x2a108.c) | `rtw_update_ht_cap` | 实现 rtw\_update\_ht\_cap：设置、写入或发送数据；调用 printk、rtw\_get\_ie、hal\_chk\_bw\_cap、set\_mcs\_rate\_by\_mask、s，使用字符串 "%s%sRTW: +rtw\_update\_ht\_cap() "，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2a338](0x2a338.c) | `rtw_joinbss_event_prehandle` | 实现 rtw\_joinbss\_event\_prehandle：处理相关业务逻辑；调用 \_rtw\_memcmp、rtw\_reset\_securitypriv、mod\_timer、rtw\_mi\_update\_iface\_status、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: Can\\'t find ptarget\_wlan when joinbs…"，并访问全局量 LAB\_0002a3b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2a89c](0x2a89c.c) | `rtw_issue_addbareq_cmd` | 实现 rtw\_issue\_addbareq\_cmd：处理相关业务逻辑；调用 rtw\_get\_stainfo、printk、state、rtw\_addbareq\_cmd、psta，使用字符串 "%s%sRTW: %s, psta==NUL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2a9e8](0x2a9e8.c) | `rtw_append_extended_cap` | 实现 rtw\_append\_extended\_cap：设置、写入或发送数据；调用 rtw\_add\_ext\_cap\_info、rtw\_update\_ext\_cap\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2aa30](0x2aa30.c) | `rtw_set_to_roam` | 实现 rtw\_set\_to\_roam：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2aa3e](0x2aa3e.c) | `rtw_dec_to_roam` | 实现 rtw\_dec\_to\_roam：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2aa4e](0x2aa4e.c) | `rtw_to_roam` | 读取并返回 param\_1 偏移 0x20 处的字段。 | 已注释 | — |
| [0x2aa54](0x2aa54.c) | `_rtw_roaming` | 实现 \_rtw\_roaming：处理相关业务逻辑；调用 printk、s、\_rtw\_memcpy、rtw\_do\_join、rtw\_indicate\_disconnect，使用字符串 "%s%sRTW: roaming from %s(%02x:%02x:%02x:%02x:…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ab58](0x2ab58.c) | `rtw_roaming` | 实现 rtw\_roaming：处理相关业务逻辑；调用 \_rtw\_roaming、\_\_local\_bh\_enable\_ip。 | 已确认（静态）、重点复核 | — |
| [0x2ab80](0x2ab80.c) | `rtw_stadel_event_callback` | 实现 rtw\_stadel\_event\_callback：处理相关业务逻辑；调用 printk、s、rtw\_msleep\_os、rtw\_sta\_mstatus\_disc\_rpt、rtw\_get\_stainfo，使用字符串 "%s%sRTW: %s(mac\_id=%d)=%02x:%02x:%02x:%02x:%0…"，并访问全局量 LAB\_0002ac1c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ae24](0x2ae24.c) | `rtw_adjust_chbw` | 实现 rtw\_adjust\_chbw：处理相关业务逻辑；调用 hal\_largest\_bw，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ae9a](0x2ae9a.c) | `rtw_linked_check` | 实现 rtw\_linked\_check：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x270、0x1470，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2aeb8](0x2aeb8.c) | `rtw_is_adapter_up` | 实现 rtw\_is\_adapter\_up：检查条件或比较数据并返回判断结果；调用 ATOMIC\_READ，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2af02](0x2af02.c) | `rtw_drv_scan_by_self` | 实现 rtw\_drv\_scan\_by\_self：解析输入并执行相应处理流程；调用 \_rtw\_sitesurvey\_condition\_check、printk、s、rtw\_is\_adapter\_up、rtw\_init\_sitesurvey\_parm，使用字符串 "rtw\_drv\_scan\_by\_self"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2b01c](0x2b01c.c) | `rtw_iface_dynamic_check_timer_handlder` | 实现 rtw\_iface\_dynamic\_check\_timer\_handlder：检查条件或比较数据并返回判断结果；调用 rtw\_btcoex\_IsBtControlLps、linked\_status\_chk、traffic\_status\_watchdog、rtw\_hal\_dm\_watchdog\_in\_lps、rtw\_mlme\_reset\_auto\_scan\_int，使用字符串 "%s%sRTW: signal\_strength\_data.avg\_val = %d "，并访问全局量 LAB\_0002b054… | 已确认（静态）、重点复核 | — |
| [0x2b15c](0x2b15c.c) | `is_miracast_enabled` | 判断是否为 miracast\_enabled。 | 已注释 | — |
| [0x2b180](0x2b180.c) | `rtw_sta_media_status_rpt` | 实现 rtw\_sta\_media\_status\_rpt：处理相关业务逻辑；调用 printk、s、warn\_slowpath\_null、rtw\_macid\_is\_used、rtw\_macid\_is\_bmc，使用字符串 "%s%sRTW: %s(%s) sta is NULL "，并访问全局量 LAB\_0002b254，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2b360](0x2b360.c) | `rtw_stassoc_event_callback` | 实现 rtw\_stassoc\_event\_callback：处理相关业务逻辑；调用 rtw\_access\_ctrl、rtw\_get\_stainfo、printk、s、warn\_slowpath\_null，使用字符串 "%s%sRTW: ERROR %s(%s) get no sta\_info with %0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b55c](0x2b55c.c) | `rtw_chk_miracast_mode` | 实现 rtw\_chk\_miracast\_mode：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x44e9、0x44e8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b580](0x2b580.c) | `get_miracast_mode_str` | 读取 miracast\_mode\_str。 | 已注释 | — |
| [0x2b5c4](0x2b5c4.c) | `rtw_wfd_st_switch` | 实现 rtw\_wfd\_st\_switch：处理相关业务逻辑；调用 rtw\_st\_ctl\_unregister、rtw\_st\_ctl\_register，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b5e8](0x2b5e8.c) | `dump_arp_pkt` | 实现 dump\_arp\_pkt：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %s ARP da=%02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b824](0x2b824.c) | `OnAction_qos` | 直接返回常量 1。 | 已注释 | — |
| [0x2b828](0x2b828.c) | `OnAction_dls` | 直接返回常量 1。 | 已注释 | — |
| [0x2b82c](0x2b82c.c) | `OnAction_ft` | 直接返回常量 1。 | 已注释 | — |
| [0x2b830](0x2b830.c) | `on_action_rm` | 当前伪代码仅见 return 1，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0x2b834](0x2b834.c) | `OnAction_wmm` | 直接返回常量 1。 | 已注释 | — |
| [0x2b838](0x2b838.c) | `OnAction_vht` | 直接返回常量 1。 | 已注释 | — |
| [0x2b83c](0x2b83c.c) | `OnAction` | 实现 OnAction：处理相关业务逻辑；操作全局量 DAT\_001776a8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b878](0x2b878.c) | `DoReserved` | 直接返回常量 1。 | 已注释 | — |
| [0x2b87c](0x2b87c.c) | `FUN_0002b87c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2f65、0xffffffef，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b89e](0x2b89e.c) | `OnAtim` | 实现 OnAtim：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: %s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2b8d2](0x2b8d2.c) | `FUN_0002b8d2` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_memcmp，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2b956](0x2b956.c) | `FUN_0002b956` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_chbw\_to\_freq\_range、rtw\_ch2freq、warn\_slowpath\_null、\_rtw\_get\_current\_time、\_rtw\_ms\_to\_systime，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_mlme\_e…"，并访问全局量 DAT\_001b7740，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ba0e](0x2ba0e.c) | `on_action_spct` | 处理 action\_spct 事件。 | 已注释 | — |
| [0x2ba8c](0x2ba8c.c) | `FUN_0002ba8c` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_ieee802\_11\_parse\_elems、printk、ATOMIC\_SET，使用字符串 "%s%sRTW: %s: parse fail for %02x:%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bb30](0x2bb30.c) | `OnAction_back` | 实现 OnAction\_back：处理相关业务逻辑；调用 printk、\_rtw\_memcmp、rtw\_get\_stainfo、s、x，使用字符串 "%s%sRTW: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bd88](0x2bd88.c) | `OnAction_ht` | 实现 OnAction\_ht：处理相关业务逻辑；调用 \_rtw\_memcmp、rtw\_process\_ht\_action\_smps，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2bdc6](0x2bdc6.c) | `OnAction_p2p` | 实现 OnAction\_p2p：处理相关业务逻辑；调用 \_rtw\_memcmp、process\_p2p\_presence\_req、rtw\_cfg80211\_rx\_action\_p2p，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2be36](0x2be36.c) | `survey_timer_hdl` | 实现 survey\_timer\_hdl：处理相关业务逻辑；调用 \_rtw\_zmalloc、warn\_slowpath\_null、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_mlme\_e…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2beaa](0x2beaa.c) | `csa_timer_hdl` | 实现 csa\_timer\_hdl：处理相关业务逻辑；调用 printk、rtw\_set\_csa\_cmd、rtw\_mi\_update\_iface\_status、\_\_local\_bh\_enable\_ip、s，使用字符串 "%s%sRTW: channel switch done "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2bf84](0x2bf84.c) | `rtw_txpwr_init_regd` | 实现 rtw\_txpwr\_init\_regd：初始化、分配或创建对象并建立所需关联；调用 mutex\_lock\_interruptible、printk、\_rtw\_regd\_exc\_search、strcmp、\_rtw\_txpwr\_lmt\_get\_by\_name，使用字符串 "%s%sRTW: there is no any txpwr\_regd "，并访问全局量 LAB\_0002bfb2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c334](0x2c334.c) | `rtw_rfctl_is_current_txpwr_lmt` | 实现 rtw\_rfctl\_is\_current\_txpwr\_lmt：检查条件或比较数据并返回判断结果；调用 strcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c362](0x2c362.c) | `rtw_rfctl_init` | 实现 rtw\_rfctl\_init：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_mutex\_init、\_rtw\_init\_listhead、rtw\_init\_timer、op\_class\_pref\_init、op\_class\_pref\_deinit，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2c3ee](0x2c3ee.c) | `rtw_rfctl_deinit` | 实现 rtw\_rfctl\_deinit：清理、释放相关资源或注销对象；调用 \_rtw\_mutex\_free、rtw\_regd\_exc\_list\_free、rtw\_txpwr\_lmt\_list\_free、op\_class\_pref\_deinit，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2c41c](0x2c41c.c) | `rtw_rfctl_decide_init_chplan` | 实现 rtw\_rfctl\_decide\_init\_chplan：初始化、分配或创建对象并建立所需关联；调用 rtw\_is\_channel\_plan\_valid、printk、strncmp、rtw\_get\_chplan\_worldwide、rtw\_get\_chplan\_from\_country，使用字符串 "%s%sRTW: %s unsupported hw\_chplan:0x%02X "，并访问全局量 LAB\_0002c446，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c6d4](0x2c6d4.c) | `rtw_rfctl_is_disable_sw_channel_plan` | 读取并返回 param\_1 偏移 0x668 处的字段。 | 已注释 | — |
| [0x2c6da](0x2c6da.c) | `rtw_rfctl_update_op_mode` | 实现 rtw\_rfctl\_update\_op\_mode：设置、写入或发送数据；调用 rtw\_get\_op\_class\_by\_chbw、rtw\_is\_chbw\_grouped、warn\_slowpath\_null、rtw\_sync\_chbw、rtw\_rfctl\_get\_oper\_txpwr\_max\_mbm，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_mlme\_e…"，并访问全局量 LAB\_0002c764，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2c858](0x2c858.c) | `FUN_0002c858` | 内部函数：作为内部辅助例程执行数据处理；调用 correct\_TSF、rtw\_hal\_set\_hwreg、rtw\_hal\_rcr\_set\_chk\_bssid、printk、warn\_slowpath\_null，使用字符串 "%s%sRTW: state:0x%x "，并访问全局量 LAB\_0002c954，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2ca0e](0x2ca0e.c) | `rtw_rfctl_reg_allow_beacon_hint` | 实现 rtw\_rfctl\_reg\_allow\_beacon\_hint：处理相关业务逻辑；调用 strncmp，使用字符串 "00"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ca42](0x2ca42.c) | `rtw_rfctl_get_dfs_domain` | 读取并返回 param\_1 偏移 0x468 处的字段。 | 已注释 | — |
| [0x2ca48](0x2ca48.c) | `rtw_rfctl_dfs_domain_unknown` | 实现 rtw\_rfctl\_dfs\_domain\_unknown：处理相关业务逻辑；读写参数对象字段，使用常量 0x468，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ca54](0x2ca54.c) | `rtw_is_cac_reset_needed` | 实现 rtw\_is\_cac\_reset\_needed：清理、释放相关资源或注销对象；调用 rtw\_chbw\_to\_freq\_range、printk、warn\_slowpath\_null、rtw\_chset\_is\_dfs\_range，使用字符串 "%s%sRTW: ERROR request detection range ch:%u,…"，并访问全局量 LAB\_0002ca70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2cc02](0x2cc02.c) | `_rtw_rfctl_overlap_radar_detect_ch` | 实现 \_rtw\_rfctl\_overlap\_radar\_detect\_ch：处理相关业务逻辑；调用 rtw\_chbw\_to\_freq\_range、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_mlme\_e…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2cc96](0x2cc96.c) | `rtw_rfctl_overlap_radar_detect_ch` | 实现 rtw\_rfctl\_overlap\_radar\_detect\_ch：处理相关业务逻辑；调用 \_rtw\_rfctl\_overlap\_radar\_detect\_ch，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ccae](0x2ccae.c) | `rtw_rfctl_is_tx_blocked_by_ch_waiting` | 实现 rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting：检查条件或比较数据并返回判断结果；调用 rtw\_rfctl\_overlap\_radar\_detect\_ch、\_rtw\_get\_current\_time、\_rtw\_time\_after，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2ccd6](0x2ccd6.c) | `rtw_chset_is_chbw_non_ocp` | 实现 rtw\_chset\_is\_chbw\_non\_ocp：检查条件或比较数据并返回判断结果；调用 rtw\_chbw\_to\_freq\_range、rtw\_ch2freq、warn\_slowpath\_null、\_rtw\_get\_current\_time、\_rtw\_time\_after，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_mlme\_e…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2cd6a](0x2cd6a.c) | `rtw_chset_is_ch_non_ocp` | 将调用转交给 rtw\_chset\_is\_chbw\_non\_ocp。 | 已注释 | — |
| [0x2cd76](0x2cd76.c) | `rtw_chset_get_ch_non_ocp_ms` | 实现 rtw\_chset\_get\_ch\_non\_ocp\_ms：查询、读取或获取所需数据；调用 rtw\_chbw\_to\_freq\_range、\_rtw\_get\_current\_time、rtw\_ch2freq、warn\_slowpath\_null、\_rtw\_time\_after，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_mlme\_e…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2ce26](0x2ce26.c) | `rtw_chset_update_non_ocp` | 将调用转交给 FUN\_0002b956，不传入参数。 | 已注释 | — |
| [0x2ce38](0x2ce38.c) | `rtw_chset_update_non_ocp_ms` | 将调用转交给 FUN\_0002b956，不传入参数。 | 已注释 | — |
| [0x2ce48](0x2ce48.c) | `rtw_get_ch_waiting_ms` | 实现 rtw\_get\_ch\_waiting\_ms：查询、读取或获取所需数据；调用 rtw\_chset\_is\_chbw\_non\_ocp、rtw\_chset\_get\_ch\_non\_ocp\_ms、rtw\_chset\_is\_dfs\_chbw、rtw\_chbw\_to\_freq\_range、printk，使用字符串 "%s%sRTW: ERROR input range ch:%u, bw:%u, offs…"，并访问全局量 LAB\_0002ce82，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2cff2](0x2cff2.c) | `rtw_reset_cac` | 实现 rtw\_reset\_cac：清理、释放相关资源或注销对象；调用 rtw\_get\_ch\_waiting\_ms、\_rtw\_get\_current\_time、\_rtw\_ms\_to\_systime，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d044](0x2d044.c) | `rtw_force_stop_cac` | 实现 rtw\_force\_stop\_cac：清理、释放相关资源或注销对象；调用 \_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、\_rtw\_time\_after、ATOMIC\_READ、rtw\_msleep\_os，使用字符串 "%s%sRTW: %s waiting for cac stop timeout! "，并访问全局量 LAB\_0002d0b2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d128](0x2d128.c) | `dump_cur_country` | 实现 dump\_cur\_country：输出日志或调试信息；调用 rtw\_get\_chplan\_cmd、printk、seq\_printf、\_rtw\_vmfree，使用字符串 "%s%sRTW: %c%c "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d194](0x2d194.c) | `dump_cur_chset` | 实现 dump\_cur\_chset：输出日志或调试信息；调用 rtw\_get\_chplan\_cmd、printk、s、rtw\_get\_txpwr\_lmt\_names\_str、rtw\_get\_edcca\_modes\_str，使用字符串 "%s%sRTW: regd\_src:%s(%d) "，并访问全局量 LAB\_0002d3d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2d858](0x2d858.c) | `rtw_chset_search_ch` | 实现 rtw\_chset\_search\_ch：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2d886](0x2d886.c) | `FUN_0002d886` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、rtw\_chset\_search\_ch，操作全局量 DAT\_0011b3bc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2d964](0x2d964.c) | `rtw_rfctl_chplan_init` | 实现 rtw\_rfctl\_chplan\_init：初始化、分配或创建对象并建立所需关联；调用 init\_channel\_set、op\_class\_pref\_apply\_regulatory、FUN\_0002d886，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2d986](0x2d986.c) | `rtw_chset_chk_non_ocp_finish` | 实现 rtw\_chset\_chk\_non\_ocp\_finish：处理相关业务逻辑；调用 rtw\_get\_offset\_by\_chbw、rtw\_get\_center\_ch、rtw\_get\_op\_chs\_by\_cch\_bw、rtw\_chset\_search\_ch、\_rtw\_get\_current\_time，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2da6e](0x2da6e.c) | `rtw_chset_search_ch_by_band` | 实现 rtw\_chset\_search\_ch\_by\_band：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2daa6](0x2daa6.c) | `rtw_chset_is_chbw_valid` | 实现 rtw\_chset\_is\_chbw\_valid：检查条件或比较数据并返回判断结果；调用 rtw\_get\_center\_ch、rtw\_get\_op\_chs\_by\_cch\_bw、rtw\_chset\_search\_ch，操作全局量 LAB\_0002db5e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2db7e](0x2db7e.c) | `rtw_choose_shortest_waiting_ch` | 实现 rtw\_choose\_shortest\_waiting\_ch：处理相关业务逻辑；调用 warn\_slowpath\_null、printk、hal\_is\_bw\_support、rtw\_get\_offset\_by\_chbw、rtw\_chset\_is\_chbw\_valid，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_mlme\_e…"，并访问全局量 LAB\_0002dcfc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2df6c](0x2df6c.c) | `rtw_chset_sync_chbw` | 实现 rtw\_chset\_sync\_chbw：执行同步、等待或加解锁操作；调用 rtw\_sync\_chbw、rtw\_chset\_is\_chbw\_valid、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_mlme\_e…"，并访问全局量 LAB\_0002e006，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e036](0x2e036.c) | `rtw_mlme_band_check` | 实现 rtw\_mlme\_band\_check：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x4088，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e060](0x2e060.c) | `RTW_SET_SCAN_BAND_SKIP` | 实现 RTW\_SET\_SCAN\_BAND\_SKIP：解析输入并执行相应处理流程；调用 ATOMIC\_READ、ATOMIC\_SET，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e07c](0x2e07c.c) | `RTW_CLR_SCAN_BAND_SKIP` | 实现 RTW\_CLR\_SCAN\_BAND\_SKIP：解析输入并执行相应处理流程；调用 ATOMIC\_READ、ATOMIC\_SET，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e098](0x2e098.c) | `RTW_GET_SCAN_BAND_SKIP` | 将调用转交给 ATOMIC\_READ。 | 已注释 | — |
| [0x2e0a6](0x2e0a6.c) | `rtw_mlme_ignore_chan` | 实现 rtw\_mlme\_ignore\_chan：处理相关业务逻辑；调用 ATOMIC\_READ，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e0d8](0x2e0d8.c) | `init_hw_mlme_ext` | 初始化 hw\_mlme\_ext。 | 已注释 | — |
| [0x2e11a](0x2e11a.c) | `init_mlme_default_rate_set` | 初始化 mlme\_default\_rate\_set。 | 已注释 | — |
| [0x2e27c](0x2e27c.c) | `init_mlme_ext_timer` | 初始化 mlme\_ext\_timer。 | 已注释 | — |
| [0x2e2c2](0x2e2c2.c) | `free_mlme_ext_priv` | 实现 free\_mlme\_ext\_priv：清理、释放相关资源或注销对象；调用 ATOMIC\_READ、del\_timer，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e2f4](0x2e2f4.c) | `mgt_dispatcher` | 实现 mgt\_dispatcher：处理相关业务逻辑；调用 rtw\_get\_stainfo、\_rtw\_memcmp、printk、FUN\_0002b8d2，使用字符串 "%s%sRTW: Drop duplicate management frame with…"，并访问全局量 LAB\_0002e412，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2e460](0x2e460.c) | `on_action_spct_ch_switch` | 处理 action\_spct\_ch\_switch 事件。 | 已注释 | — |
| [0x2e5a4](0x2e5a4.c) | `rtw_rx_ampdu_size` | 实现 rtw\_rx\_ampdu\_size：检查条件或比较数据并返回判断结果；调用 rtw\_btcoex\_IsBTCoexCtrlAMPDUSize、rtw\_btcoex\_GetAMPDUSize、rtw\_hal\_get\_def\_var，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e618](0x2e618.c) | `rtw_rx_ampdu_is_accept` | 实现 rtw\_rx\_ampdu\_is\_accept：检查条件或比较数据并返回判断结果；调用 rtw\_btcoex\_IsBTCoexRejectAMPDU，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e662](0x2e662.c) | `rtw_rx_ampdu_set_size` | 实现 rtw\_rx\_ampdu\_set\_size：检查条件或比较数据并返回判断结果；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) fix\_rx\_ampdu\_size:%u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e710](0x2e710.c) | `rtw_rx_ampdu_set_accept` | 实现 rtw\_rx\_ampdu\_set\_accept：设置、写入或发送数据；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) fix\_rx\_ampdu\_accept:%u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e7c0](0x2e7c0.c) | `rx_ampdu_size_sta_limit` | 实现 rx\_ampdu\_size\_sta\_limit：检查条件或比较数据并返回判断结果；调用 rtw\_ht\_mcsset\_to\_nss，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2e828](0x2e828.c) | `get_reg_classes_full_count` | 读取 reg\_classes\_full\_count。 | 已注释 | — |
| [0x2e848](0x2e848.c) | `is_matched_in_profilelist` | 判断是否为 matched\_in\_profilelist。 | 已注释 | — |
| [0x2e92c](0x2e92c.c) | `issue_probereq_p2p` | 将调用转交给 \_issue\_probereq\_p2p。 | 已注释 | — |
| [0x2e936](0x2e936.c) | `rtw_action_public_decache` | 实现 rtw\_action\_public\_decache：处理相关业务逻辑；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) seq\_ctrl=0x%x, rxseq=0x%x, to…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2e9bc](0x2e9bc.c) | `on_action_public_default` | 处理 action\_public\_default 事件。 | 已注释 | — |
| [0x2ea00](0x2ea00.c) | `_alloc_mgtxmitframe` | 实现 \_alloc\_mgtxmitframe：初始化、分配或创建对象并建立所需关联；调用 rtw\_alloc\_xmitframe\_ext、rtw\_alloc\_xmitframe\_once、printk、s、rtw\_alloc\_xmitbuf\_ext，使用字符串 "%s%sRTW: %s(%s) alloc xmitframe fail, once:%d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2eab4](0x2eab4.c) | `alloc_mgtxmitframe` | 将调用转交给 \_alloc\_mgtxmitframe。 | 已注释 | — |
| [0x2eabe](0x2eabe.c) | `alloc_mgtxmitframe_once` | 将调用转交给 \_alloc\_mgtxmitframe。 | 已注释 | — |
| [0x2eac8](0x2eac8.c) | `update_mgnt_tx_rate` | 更新 mgnt\_tx\_rate。 | 已注释 | — |
| [0x2eadc](0x2eadc.c) | `update_monitor_frame_attrib` | 更新 monitor\_frame\_attrib。 | 已注释 | — |
| [0x2eb70](0x2eb70.c) | `update_mgntframe_subtype` | 更新 mgntframe\_subtype。 | 已注释 | — |
| [0x2ebce](0x2ebce.c) | `update_mgntframe_attrib` | 更新 mgntframe\_attrib。 | 已注释 | — |
| [0x2ecd4](0x2ecd4.c) | `update_mgntframe_attrib_addr` | 更新 mgntframe\_attrib\_addr。 | 已注释 | — |
| [0x2ed10](0x2ed10.c) | `dump_mgntframe` | 实现 dump\_mgntframe：输出日志或调试信息；调用 ATOMIC\_READ、rtw\_free\_xmitbuf、rtw\_free\_xmitframe、rtw\_hal\_mgnt\_xmit，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2ed52](0x2ed52.c) | `issue_p2p_GO_request` | 实现 issue\_p2p\_GO\_request：处理相关业务逻辑；调用 memset、\_alloc\_mgtxmitframe、printk、update\_mgntframe\_attrib、\_rtw\_memset，使用字符串 "%s%sRTW: \[%s\] In "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2f1c0](0x2f1c0.c) | `issue_p2p_GO_response` | 实现 issue\_p2p\_GO\_response：处理相关业务逻辑；调用 memset、\_alloc\_mgtxmitframe、printk、update\_mgntframe\_attrib、\_rtw\_memset，使用字符串 "%s%sRTW: \[%s\] In, result = %d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2f71a](0x2f71a.c) | `issue_p2p_GO_confirm` | 实现 issue\_p2p\_GO\_confirm：处理相关业务逻辑；调用 memset、\_alloc\_mgtxmitframe、printk、update\_mgntframe\_attrib、\_rtw\_memset，使用字符串 "%s%sRTW: \[%s\] In "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fa54](0x2fa54.c) | `issue_p2p_invitation_request` | 实现 issue\_p2p\_invitation\_request：处理相关业务逻辑；调用 memset、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2fdea](0x2fdea.c) | `issue_p2p_invitation_response` | 实现 issue\_p2p\_invitation\_response：处理相关业务逻辑；调用 memset、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30066](0x30066.c) | `on_action_public_p2p` | 处理 action\_public\_p2p 事件。 | 已注释 | — |
| [0x30a80](0x30a80.c) | `on_action_public_vendor` | 处理 action\_public\_vendor 事件。 | 已注释 | — |
| [0x30b04](0x30b04.c) | `on_action_public` | 处理 action\_public 事件。 | 已注释 | — |
| [0x30b9a](0x30b9a.c) | `issue_p2p_provision_request` | 实现 issue\_p2p\_provision\_request：处理相关业务逻辑；调用 memset、\_alloc\_mgtxmitframe、printk、update\_mgntframe\_attrib、\_rtw\_memset，使用字符串 "%s%sRTW: \[%s\] In "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x30d68](0x30d68.c) | `issue_probersp_p2p` | 实现 issue\_probersp\_p2p：处理相关业务逻辑；调用 memset、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、rtw\_get\_mgntframe\_raid、\_rtw\_memset，使用字符串 "Realtek"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x310c4](0x310c4.c) | `p2p_listen_state_process` | 实现 p2p\_listen\_state\_process：解析输入并执行相应处理流程；调用 rtw\_cfg80211\_get\_is\_roch、rtw\_get\_oper\_ch、issue\_probersp\_p2p，操作全局量 LAB\_000310d8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31124](0x31124.c) | `dump_mgntframe_and_wait` | 实现 dump\_mgntframe\_and\_wait：执行同步、等待或加解锁操作；调用 ATOMIC\_READ、rtw\_free\_xmitbuf、rtw\_free\_xmitframe、rtw\_sctx\_init、rtw\_hal\_mgnt\_xmit，使用字符串 "dump\_mgntframe\_and\_wait"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x311a4](0x311a4.c) | `dump_mgntframe_and_wait_ack_timeout` | 实现 dump\_mgntframe\_and\_wait\_ack\_timeout：执行同步、等待或加解锁操作；调用 ATOMIC\_READ、rtw\_free\_xmitbuf、rtw\_free\_xmitframe、mutex\_lock\_interruptible、rtw\_sctx\_init，使用字符串 "dump\_mgntframe\_and\_wait\_ack\_timeout"，并访问全局量 DAT\_001c5566，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x31258](0x31258.c) | `dump_mgntframe_and_wait_ack` | 将调用转交给 dump\_mgntframe\_and\_wait\_ack\_timeout。 | 已注释 | — |
| [0x31264](0x31264.c) | `_issue_probereq_p2p` | 实现 \_issue\_probereq\_p2p：处理相关业务逻辑；调用 memset、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、rtw\_get\_mgntframe\_raid、\_rtw\_memset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x316a4](0x316a4.c) | `issue_probereq_p2p_ex` | 实现 issue\_probereq\_p2p\_ex：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、\_issue\_probereq\_p2p、ATOMIC\_READ、rtw\_msleep\_os、rtw\_get\_oper\_ch，使用字符串 "%s%sRTW: %s(%s), ch:%u%s, %d/%d in %u ms "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x31814](0x31814.c) | `FUN_00031814` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 del\_timer、mod\_timer、rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x31936](0x31936.c) | `FUN_00031936` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset、\_rtw\_memcpy，使用字符串 "%s%sRTW: BA\_starting\_seqctrl = %d for TID=%d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x31be4](0x31be4.c) | `update_hidden_ssid` | 更新 hidden\_ssid。 | 已注释 | — |
| [0x31c3c](0x31c3c.c) | `issue_beacon` | 实现 issue\_beacon：处理相关业务逻辑；调用 \_alloc\_mgtxmitframe、printk、update\_mgntframe\_attrib、\_rtw\_memset、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s, alloc mgnt frame fail "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x320c4](0x320c4.c) | `issue_probersp` | 实现 issue\_probersp：处理相关业务逻辑；调用 rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、\_alloc\_mgtxmitframe、printk、update\_mgntframe\_attrib、\_rtw\_memset，使用字符串 "%s%sRTW: %s, alloc mgnt frame fail "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32478](0x32478.c) | `_issue_probereq` | 实现 \_issue\_probereq：处理相关业务逻辑；调用 rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s pno\_scan\_seq\_num: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3270c](0x3270c.c) | `issue_probereq` | 将调用转交给 \_issue\_probereq，不传入参数。 | 已注释 | — |
| [0x32720](0x32720.c) | `issue_probereq_ex` | 实现 issue\_probereq\_ex：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、\_issue\_probereq、ATOMIC\_READ、rtw\_get\_oper\_ch，使用字符串 "%s%sRTW: %s(%s), ch:%u%s, %d/%d in %u ms "，并访问全局量 LAB\_0003275a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x328ac](0x328ac.c) | `issue_auth` | 实现 issue\_auth：处理相关业务逻辑；调用 rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset、get\_my\_bssid，使用字符串 "%s%sRTW: %s to %02x:%02x:%02x:%02x:%02x:%02x …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x32b84](0x32b84.c) | `OnAuth` | 实现 OnAuth：处理相关业务逻辑；调用 printk、rtw\_wep\_decrypt、rtw\_check\_invalid\_mac\_address、\_rtw\_get\_current\_time、\_rtw\_systime\_to\_ms，使用字符串 "%s%sRTW: +OnAuth from %02x:%02x:%02x:%02x:%02…"，并访问全局量 DAT\_001c5568，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3333e](0x3333e.c) | `issue_asocrsp` | 实现 issue\_asocrsp：处理相关业务逻辑；调用 rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、printk、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset，使用字符串 "%s%sRTW: %s to %02x:%02x:%02x:%02x:%02x:%02x …"，并访问全局量 LAB\_00033750，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3375e](0x3375e.c) | `build_supported_op_class_ie` | 构建 supported\_op\_class\_ie。 | 已注释 | — |
| [0x33780](0x33780.c) | `_issue_assocreq` | 实现 \_issue\_assocreq：处理相关业务逻辑；调用 memset、rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、rtw\_buf\_free、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib，使用字符串 "%s%sRTW: network.SupportedRates\[%d\]=%02X "，并访问全局量 LAB\_000337ac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x33eba](0x33eba.c) | `issue_assocreq` | 将调用转交给 \_issue\_assocreq。 | 已注释 | — |
| [0x33ec4](0x33ec4.c) | `issue_reassocreq` | 将调用转交给 \_issue\_assocreq。 | 已注释 | — |
| [0x33ece](0x33ece.c) | `issue_nulldata` | 实现 issue\_nulldata：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、get\_my\_bssid、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib，使用字符串 "%s%sRTW: %s(%s), ch:%u%s, %d/%d in %u ms "，并访问全局量 LAB\_00033fe4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x341d0](0x341d0.c) | `issue_qos_nulldata` | 实现 issue\_qos\_nulldata：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、get\_my\_bssid、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib，使用字符串 "%s%sRTW: %s(%s), ch:%u%s, %d/%d in %u ms "，并访问全局量 LAB\_00034348，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34524](0x34524.c) | `issue_deauth` | 实现 issue\_deauth：处理相关业务逻辑；调用 printk、reason、FUN\_00031814，使用字符串 "%s%sRTW: %s reason(%u) to %02x:%02x:%02x:%02x…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34588](0x34588.c) | `issue_deauth_11w` | 实现 issue\_deauth\_11w：处理相关业务逻辑；调用 printk、FUN\_00031814，使用字符串 "%s%sRTW: %s to %02x:%02x:%02x:%02x:%02x:%02x "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x345ec](0x345ec.c) | `issue_deauth_ex` | 实现 issue\_deauth\_ex：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、FUN\_00031814、ATOMIC\_READ、rtw\_get\_oper\_ch，使用字符串 "%s%sRTW: %s(%s), ch:%u%s, %d/%d in %u ms "，并访问全局量 LAB\_0003461e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34770](0x34770.c) | `issue_action_spct_ch_switch` | 实现 issue\_action\_spct\_ch\_switch：处理相关业务逻辑；调用 rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、printk、s、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib，使用字符串 "%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x348c4](0x348c4.c) | `issue_action_SA_Query` | 实现 issue\_action\_SA\_Query：查询、读取或获取所需数据；调用 rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、printk、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset，使用字符串 "%s%sRTW: %s, %04x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34a88](0x34a88.c) | `OnAction_sa_query` | 实现 OnAction\_sa\_query：查询、读取或获取所需数据；调用 printk、\_rtw\_memcpy、issue\_action\_SA\_Query、rtw\_get\_stainfo、del\_timer，使用字符串 "%s%sRTW: OnAction\_sa\_query "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34b72](0x34b72.c) | `issue_addba_req` | 实现 issue\_addba\_req：处理相关业务逻辑；调用 FUN\_00031936、printk、s，使用字符串 "%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34be0](0x34be0.c) | `issue_addba_rsp` | 实现 issue\_addba\_rsp：处理相关业务逻辑；调用 FUN\_00031936、printk、s，使用字符串 "%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34c60](0x34c60.c) | `issue_addba_rsp_wait_ack` | 实现 issue\_addba\_rsp\_wait\_ack：执行同步、等待或加解锁操作；调用 \_rtw\_get\_current\_time、rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、FUN\_00031936、ATOMIC\_READ、rtw\_msleep\_os，使用字符串 ", acked"，并访问全局量 LAB\_00034c9e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34db0](0x34db0.c) | `issue_del_ba` | 实现 issue\_del\_ba：处理相关业务逻辑；调用 FUN\_00031936、printk、s，使用字符串 "%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x34e30](0x34e30.c) | `issue_del_ba_ex` | 实现 issue\_del\_ba\_ex：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、FUN\_00031936、ATOMIC\_READ、rtw\_msleep\_os，使用字符串 ", acked"，并访问全局量 LAB\_00034e6c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x34f88](0x34f88.c) | `FUN_00034f88` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_del\_rx\_ampdu\_test\_trigger\_no\_tx\_fail、FUN\_00031936、printk、s、issue\_del\_ba\_ex，使用字符串 "%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35150](0x35150.c) | `rx_ampdu_apply_sta_tid` | 实现 rx\_ampdu\_apply\_sta\_tid：处理相关业务逻辑；调用 FUN\_00034f88，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x351ca](0x351ca.c) | `rx_ampdu_apply_sta` | 实现 rx\_ampdu\_apply\_sta：处理相关业务逻辑；调用 rx\_ampdu\_apply\_sta\_tid，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x35204](0x35204.c) | `rtw_rx_ampdu_apply` | 实现 rtw\_rx\_ampdu\_apply：处理相关业务逻辑；调用 rtw\_rx\_ampdu\_is\_accept、rtw\_rx\_ampdu\_size、rtw\_end\_of\_queue\_search、rtw\_stainfo\_offset、\_\_local\_bh\_enable\_ip，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35350](0x35350.c) | `issue_action_BSSCoexistPacket` | 实现 issue\_action\_BSSCoexistPacket：处理相关业务逻辑；调用 rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、printk、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset，使用字符串 "%s%sRTW: %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3559c](0x3559c.c) | `_issue_action_SM_PS` | 实现 \_issue\_action\_SM\_PS：处理相关业务逻辑；调用 rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、printk、\_alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset，使用字符串 "%s%sRTW: %s, sm\_power\_control=%u, NewMimoPsMo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35738](0x35738.c) | `issue_action_SM_PS_wait_ack` | 实现 issue\_action\_SM\_PS\_wait\_ack：执行同步、等待或加解锁操作；调用 \_rtw\_get\_current\_time、rtw\_rfctl\_is\_tx\_blocked\_by\_ch\_waiting、\_issue\_action\_SM\_PS、ATOMIC\_READ、\_rtw\_get\_passing\_time\_ms，使用字符串 "%s%sRTW: %s(%s), %s , %d/%d in %u ms "，并访问全局量 LAB\_00035768，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x35898](0x35898.c) | `issue_action_SM_PS` | 实现 issue\_action\_SM\_PS：处理相关业务逻辑；调用 printk、\_issue\_action\_SM\_PS，使用字符串 "%s%sRTW: %s to %02x:%02x:%02x:%02x:%02x:%02x "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x358f8](0x358f8.c) | `send_delba_sta_tid` | 发送 delba\_sta\_tid。 | 已注释 | — |
| [0x3590e](0x3590e.c) | `send_delba_sta_tid_wait_ack` | 发送 delba\_sta\_tid\_wait\_ack。 | 已注释 | — |
| [0x35924](0x35924.c) | `send_delba` | 发送 delba。 | 已注释 | — |
| [0x35970](0x35970.c) | `send_beacon` | 发送 beacon。 | 已注释 | — |
| [0x35b0c](0x35b0c.c) | `IsLegal5GChannel` | 实现 IsLegal5GChannel：检查条件或比较数据并返回判断结果；操作全局量 DAT\_00138858，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x35b60](0x35b60.c) | `collect_bss_info` | 实现 collect\_bss\_info：处理相关业务逻辑；调用 \_rtw\_memset、\_rtw\_memcpy、rtw\_get\_ie、printk、s，使用字符串 "%s%sRTW: marc: cannot find SSID for survey ev…"，并访问全局量 LAB\_00035e50，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x36134](0x36134.c) | `start_clnt_auth` | 启动 clnt\_auth。 | 已注释 | — |
| [0x3622a](0x3622a.c) | `start_clnt_assoc` | 启动 clnt\_assoc。 | 已注释 | — |
| [0x36262](0x36262.c) | `OnAuthClient` | 实现 OnAuthClient：处理相关业务逻辑；调用 printk、get\_my\_bssid、rtw\_cached\_pmkid、rtw\_cfg80211\_rx\_mframe、\_rtw\_memcmp，使用字符串 "%s%sRTW: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36464](0x36464.c) | `report_survey_event` | 实现 report\_survey\_event：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、ATOMIC\_INC\_RETURN、collect\_bss\_info，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36528](0x36528.c) | `OnProbeReq` | 实现 OnProbeReq：处理相关业务逻辑；调用 rtw\_cfg80211\_rx\_probe\_request、process\_probe\_req\_p2p\_ie、report\_survey\_event、p2p\_listen\_state\_process、rtw\_get\_ie，操作全局量 LAB\_0003655a、LAB\_0003665c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x366b0](0x366b0.c) | `report_surveydone_event` | 实现 report\_surveydone\_event：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、ATOMIC\_INC\_RETURN、printk，使用字符串 "%s%sRTW: survey done event(%x) band:%d for %s…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36752](0x36752.c) | `report_join_res` | 实现 report\_join\_res：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、ATOMIC\_INC\_RETURN、\_rtw\_memcpy，使用字符串 "%s%sRTW: report\_join\_res(%d, %u) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3680e](0x3680e.c) | `start_create_ibss` | 启动 create\_ibss。 | 已注释 | — |
| [0x36940](0x36940.c) | `start_clnt_join` | 启动 clnt\_join。 | 已注释 | — |
| [0x36a52](0x36a52.c) | `link_timer_hdl` | 实现 link\_timer\_hdl：处理相关业务逻辑；调用 rtw\_sta\_linking\_test\_force\_fail、printk、report\_join\_res、issue\_auth、mod\_timer，使用字符串 "%s%sRTW: rtw\_sta\_linking\_test\_force\_fail "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36c24](0x36c24.c) | `report_wmm_edca_update` | 实现 report\_wmm\_edca\_update：设置、写入或发送数据；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、ATOMIC\_INC\_RETURN、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36c7c](0x36c7c.c) | `report_del_sta_event` | 实现 report\_del\_sta\_event：处理相关业务逻辑；调用 \_rtw\_zmalloc、ATOMIC\_INC\_RETURN、\_rtw\_memcpy、rtw\_get\_stainfo、rtw\_stadel\_event\_callback，使用字符串 "%s%sRTW: %s(%s) %02x:%02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x36d9c](0x36d9c.c) | `receive_disconnect` | 接收 disconnect。 | 已注释 | — |
| [0x36e6c](0x36e6c.c) | `OnProbeRsp` | 实现 OnProbeRsp：处理相关业务逻辑；调用 \_rtw\_memcmp、issue\_p2p\_provision\_request、printk、issue\_p2p\_GO\_request、issue\_p2p\_invitation\_request，使用字符串 "%s%sRTW: \[%s\] P2P State is GONEGO ING! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x37064](0x37064.c) | `OnDeAuth` | 实现 OnDeAuth：处理相关业务逻辑；调用 get\_my\_bssid、\_rtw\_memcmp、printk、s、del\_timer，使用字符串 "%s%sRTW: %s(%s) - Start to Disconnect "，并访问全局量 LAB\_000370e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x37238](0x37238.c) | `OnDisassoc` | 实现 OnDisassoc：处理相关业务逻辑；调用 get\_my\_bssid、\_rtw\_memcmp、printk、s、del\_timer，使用字符串 "%s%sRTW: %s(%s) - Start to Disconnect "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x373d8](0x373d8.c) | `report_add_sta_event` | 实现 report\_add\_sta\_event：设置、写入或发送数据；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、ATOMIC\_INC\_RETURN、\_rtw\_memcpy，使用字符串 "%s%sRTW: report\_add\_sta\_event: add STA "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3746a](0x3746a.c) | `OnBeacon` | 实现 OnBeacon：处理相关业务逻辑；调用 validate\_beacon\_len、get\_my\_bssid、\_rtw\_memcmp、rtw\_write\_bcnlen\_to\_fw\_cmd、FUN\_0002ba8c，使用字符串 "%s%sRTW: %s: beacon keys ready "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x378fc](0x378fc.c) | `OnAssocReq` | 实现 OnAssocReq：处理相关业务逻辑；调用 rtw\_check\_invalid\_mac\_address、printk、handle\_assoc、payload、rtw\_get\_stainfo，使用字符串 "%s%sRTW: %s : reject invalid ASSOC-req %02x:%…"，并访问全局量 LAB\_00038038，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3806c](0x3806c.c) | `rtw_port_switch_chk` | 直接返回常量 0。 | 已注释 | — |
| [0x38070](0x38070.c) | `update_sta_info` | 更新 sta\_info。 | 已注释 | — |
| [0x38178](0x38178.c) | `mlmeext_sta_add_event_callback` | 实现 mlmeext\_sta\_add\_event\_callback：设置、写入或发送数据；调用 printk、correct\_TSF、send\_beacon、warn\_slowpath\_null、rtw\_hal\_set\_hwreg，使用字符串 "%s%sRTW: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38248](0x38248.c) | `mlmeext_sta_del_event_callback` | 实现 mlmeext\_sta\_del\_event\_callback：处理相关业务逻辑；调用 is\_client\_associated\_to\_ap、is\_IBSS\_empty、FUN\_0002c858，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38262](0x38262.c) | `_linked_info_dump` | 实现 \_linked\_info\_dump：输出日志或调试信息；调用 rtw\_hal\_get\_def\_var、rtw\_hal\_set\_odm\_var，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38286](0x38286.c) | `rtw_delba_check` | 实现 rtw\_delba\_check：检查条件或比较数据并返回判断结果；调用 rtw\_reset\_continual\_no\_rx\_packet、rtw\_inc\_and\_chk\_continual\_no\_rx\_packet、issue\_del\_ba\_ex、FUN\_00031936、printk，使用字符串 "%s%sRTW: %s(%s) ra=%02x:%02x:%02x:%02x:%02x:%…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x383a8](0x383a8.c) | `chk_ap_is_alive` | 实现 chk\_ap\_is\_alive：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x32c、0x3fc、0x328。 | 已确认（静态）、重点复核 | — |
| [0x3844c](0x3844c.c) | `chk_adhoc_peer_is_alive` | 实现 chk\_adhoc\_peer\_is\_alive：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x32c、0x3fc、0x328。 | 已确认（静态）、重点复核 | — |
| [0x384f2](0x384f2.c) | `rtw_get_rx_chk_limit` | 读取并返回 param\_1 偏移 0x148c 处的字段。 | 已注释 | — |
| [0x384fa](0x384fa.c) | `rtw_set_rx_chk_limit` | 将 param\_2 写入 param\_1 偏移 0x148c 处的字段。 | 已注释 | — |
| [0x38502](0x38502.c) | `linked_status_chk` | 实现 linked\_status\_chk：处理相关业务逻辑；调用 is\_client\_associated\_to\_ap、is\_client\_associated\_to\_ibss、\_rtw\_init\_listhead、rtw\_end\_of\_queue\_search、chk\_adhoc\_peer\_is\_alive，使用字符串 "%s%sRTW: %s(%s) ibss expire %02x:%02x:%02x:%0…"，并访问全局量 LAB\_00038948，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x38a04](0x38a04.c) | `addba_timer_hdl` | 实现 addba\_timer\_hdl：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xb60、0x101、0xb71。 | 已确认（静态）、重点复核 | — |
| [0x38a24](0x38a24.c) | `report_sta_timeout_event` | 实现 report\_sta\_timeout\_event：执行同步、等待或加解锁操作；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、ATOMIC\_INC\_RETURN、\_rtw\_memcpy，使用字符串 "%s%sRTW: report\_del\_sta\_event: delete STA, ma…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38ae8](0x38ae8.c) | `clnt_sa_query_timeout` | 实现 clnt\_sa\_query\_timeout：执行同步、等待或加解锁操作；调用 printk、s、get\_my\_bssid、receive\_disconnect，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38b3c](0x38b3c.c) | `sa_query_timer_hdl` | 实现 sa\_query\_timer\_hdl：查询、读取或获取所需数据；调用 clnt\_sa\_query\_timeout、report\_sta\_timeout\_event，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38b64](0x38b64.c) | `stop_ap_hdl` | 停止 ap\_hdl。 | 已注释 | — |
| [0x38bb8](0x38bb8.c) | `setopmode_hdl` | 实现 setopmode\_hdl：处理相关业务逻辑；调用 rtw\_hal\_set\_hwreg、rtw\_btcoex\_MediaStatusNotify，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38c2c](0x38c2c.c) | `createbss_hdl` | 实现 createbss\_hdl：处理相关业务逻辑；调用 warn\_slowpath\_null、rtw\_joinbss\_reset、del\_timer、flush\_all\_cam\_entry、\_rtw\_memcpy，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_mlme\_e…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x38dc8](0x38dc8.c) | `disconnect_hdl` | 实现 disconnect\_hdl：清理、释放相关资源或注销对象；调用 is\_client\_associated\_to\_ap、issue\_deauth\_ex、rtw\_hal\_set\_hwreg、rtw\_sta\_mstatus\_report、FUN\_0002c858，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38e3c](0x38e3c.c) | `scan_state_str` | 实现 scan\_state\_str：解析输入并执行相应处理流程；操作全局量 PTR\_s\_SCAN\_DISABLE\_0011bae0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38e54](0x38e54.c) | `rtw_scan_sparse` | 实现 rtw\_scan\_sparse：解析输入并执行相应处理流程；调用 \_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、rtw\_mi\_busy\_traffic\_check、rtw\_mi\_check\_miracast\_enabled、\_\_aeabi\_idivmod，操作全局量 DAT\_00177804，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x38f0e](0x38f0e.c) | `rtw_scan_backop_decision` | 实现 rtw\_scan\_backop\_decision：解析输入并执行相应处理流程；调用 rtw\_mi\_status，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x38f68](0x38f68.c) | `rtw_scan_timeout_decision` | 实现 rtw\_scan\_timeout\_decision：执行同步、等待或加解锁操作；调用 rtw\_scan\_backop\_decision、\_\_aeabi\_uidiv，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x38fbc](0x38fbc.c) | `site_survey` | 实现 site\_survey：处理相关业务逻辑；调用 warn\_slowpath\_null、set\_channel\_bwmode、rtw\_cfg80211\_is\_p2p\_scan、\_issue\_probereq\_p2p、issue\_probereq\_ex，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_mlme\_e…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x390cc](0x390cc.c) | `survey_done_set_ch_bw` | 实现 survey\_done\_set\_ch\_bw：设置、写入或发送数据；调用 rtw\_mi\_get\_ch\_setting\_union、set\_channel\_bwmode，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39166](0x39166.c) | `rtw_ps_annc` | 实现 rtw\_ps\_annc：处理相关业务逻辑；调用 is\_client\_associated\_to\_ap、issue\_nulldata，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x391b2](0x391b2.c) | `rtw_leave_opch` | 实现 rtw\_leave\_opch：处理相关业务逻辑；调用 mutex\_lock\_interruptible、rtw\_hal\_set\_hwreg、rtw\_hal\_macid\_sleep\_all\_used、rtw\_ps\_annc、mutex\_unlock，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x391f6](0x391f6.c) | `rtw_back_opch` | 实现 rtw\_back\_opch：处理相关业务逻辑；调用 mutex\_lock\_interruptible、rtw\_hal\_macid\_wakeup\_all\_used、rtw\_ps\_annc、rtw\_mi\_os\_xmit\_schedule、mutex\_unlock，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39236](0x39236.c) | `sitesurvey_set_igi` | 实现 sitesurvey\_set\_igi：设置、写入或发送数据；调用 rtw\_cfg80211\_is\_p2p\_scan、rtw\_hal\_get\_odm\_var、rtw\_hal\_set\_odm\_var、warn\_slowpath\_null、odm\_write\_dig，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_mlme\_e…"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39312](0x39312.c) | `sitesurvey_set_msr` | 实现 sitesurvey\_set\_msr：设置、写入或发送数据；调用 Set\_MSR，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39328](0x39328.c) | `sitesurvey_set_offch_state` | 实现 sitesurvey\_set\_offch\_state：设置、写入或发送数据；调用 mutex\_lock\_interruptible、mutex\_unlock，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x39374](0x39374.c) | `init_mlme_ext_priv` | 初始化 mlme\_ext\_priv。 | 已注释 | — |
| [0x394d2](0x394d2.c) | `sitesurvey_cmd_hdl` | 实现 sitesurvey\_cmd\_hdl：处理相关业务逻辑；调用 rtw\_fw\_ps\_state、printk、rtw\_mi\_update\_iface\_status、sitesurvey\_set\_offch\_state、\_rtw\_memcpy，使用字符串 "%s%sRTW: scan without leave 32k "，并访问全局量 LAB\_000396de，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x39f3a](0x39f3a.c) | `setauth_hdl` | 实现 setauth\_hdl：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xa28，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x39f48](0x39f48.c) | `set_stakey_hdl` | 设置 stakey\_hdl。 | 已注释 | — |
| [0x3a23c](0x3a23c.c) | `setkey_hdl` | 实现 setkey\_hdl：处理相关业务逻辑；调用 rtw\_camid\_alloc、rtw\_iface\_bcmc\_id\_get、rtw\_camid\_is\_gk、security\_type\_str、printk，使用字符串 "%s%sRTW: set group key camid:%d, addr:%02x:%0…"，并访问全局量 LAB\_0003a3b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3a5ac](0x3a5ac.c) | `rtw_ap_wep_pk_setting` | 实现 rtw\_ap\_wep\_pk\_setting：处理相关业务逻辑；调用 \_rtw\_memcpy、printk、s、set\_stakey\_hdl，使用字符串 "%s%sRTW: %s(%s)set WEP - PK with %02x:%02x:%0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3a68c](0x3a68c.c) | `add_ba_hdl` | 添加 ba\_hdl。 | 已注释 | — |
| [0x3a75c](0x3a75c.c) | `add_ba_rsp_hdl` | 添加 ba\_rsp\_hdl。 | 已注释 | — |
| [0x3a8dc](0x3a8dc.c) | `chk_bmc_sleepq_cmd` | 实现 chk\_bmc\_sleepq\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3a910](0x3a910.c) | `set_tx_beacon_cmd` | 设置 tx\_beacon\_cmd。 | 已注释 | — |
| [0x3a9e4](0x3a9e4.c) | `mlme_evt_hdl` | 实现 mlme\_evt\_hdl：处理相关业务逻辑；调用 ATOMIC\_INC，操作全局量 DAT\_0011bb9c、DAT\_0011bba0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3aa40](0x3aa40.c) | `chk_bmc_sleepq_hdl` | 实现 chk\_bmc\_sleepq\_hdl：处理相关业务逻辑；调用 rtw\_get\_bcmc\_stainfo、rtw\_tim\_map\_is\_set、rtw\_msleep\_os、rtw\_end\_of\_queue\_search、xmitframe\_hiq\_filter，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3aafc](0x3aafc.c) | `tx_beacon_hdl` | 实现 tx\_beacon\_hdl：处理相关业务逻辑；调用 send\_beacon、printk、chk\_bmc\_sleepq\_hdl，使用字符串 "%s%sRTW: issue\_beacon, fail! "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ab3e](0x3ab3e.c) | `change_band_update_ie` | 实现 change\_band\_update\_ie：设置、写入或发送数据；调用 rtw\_add\_bcn\_ie、rtw\_set\_supported\_rate、UpdateBrateTbl、rtw\_remove\_bcn\_ie，操作全局量 LAB\_0003abb6，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ac22](0x3ac22.c) | `rtw_join_done_chk_ch` | 实现 rtw\_join\_done\_chk\_ch：处理相关业务逻辑；调用 rtw\_mi\_get\_ch\_setting\_union、rtw\_is\_chbw\_grouped、rtw\_adjust\_chbw、rtw\_chset\_sync\_chbw、printk，使用字符串 "%s%sRTW: %s(%s) %u,%u,%u =&gt; %u,%u,%u "，并访问全局量 LAB\_0003acd4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3af58](0x3af58.c) | `mlmeext_joinbss_event_callback` | 实现 mlmeext\_joinbss\_event\_callback：处理相关业务逻辑；调用 rtw\_hal\_set\_hwreg、rtw\_hal\_rcr\_set\_chk\_bssid、rtw\_btcoex\_connect\_notify、update\_bmc\_sta、update\_IOT\_info，使用字符串 "%s%sRTW: =&gt;%s - End to Connection without 4-w…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3b138](0x3b138.c) | `rtw_chk_start_clnt_join` | 实现 rtw\_chk\_start\_clnt\_join：初始化、分配或创建对象并建立所需关联；调用 warn\_slowpath\_null、printk、s、rtw\_dfs\_rd\_en\_decision、rtw\_mi\_update\_union\_chan\_inf，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_mlme\_e…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b284](0x3b284.c) | `join_cmd_hdl` | 实现 join\_cmd\_hdl：处理相关业务逻辑；调用 issue\_deauth\_ex、flush\_all\_cam\_entry、del\_timer、Set\_MSR、rtw\_hal\_set\_hwreg，使用字符串 "%s%sRTW: ERROR %s: get beacon keys failed "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3b5a8](0x3b5a8.c) | `rtw_set_external_auth_status` | 实现 rtw\_set\_external\_auth\_status：设置、写入或发送数据；调用 \_rtw\_memcpy、rtw\_cfg80211\_external\_auth\_status，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b63a](0x3b63a.c) | `rtw_iqk_hdl` | 实现 rtw\_iqk\_hdl：处理相关业务逻辑；调用 rtw\_hal\_phydm\_cal\_trigger，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3b644](0x3b644.c) | `rtw_set_chbw_hdl` | 实现 rtw\_set\_chbw\_hdl：设置、写入或发送数据；调用 rtw\_mi\_get\_ld\_sta\_ifbmp、printk、s、LeaveAllPowerSaveModeDirect、set\_channel\_bwmode，使用字符串 "%s%sRTW: %s(%s) ch:%u, bw:%u, ch\_offset:%u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3b718](0x3b718.c) | `rtw_set_chplan_hdl` | 实现 rtw\_set\_chplan\_hdl：设置、写入或发送数据；调用 builtin\_strncpy、snprintf、is\_alpha、is\_decimal、printk，使用字符串 "chplan:NA"，并访问全局量 LAB\_0003b7fa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3b9c4](0x3b9c4.c) | `rtw_get_chplan_hdl` | 实现 rtw\_get\_chplan\_hdl：查询、读取或获取所需数据；调用 \_rtw\_vmalloc、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ba3e](0x3ba3e.c) | `led_blink_hdl` | 实现 led\_blink\_hdl：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3ba48](0x3ba48.c) | `set_csa_hdl` | 设置 csa\_hdl。 | 已注释 | — |
| [0x3ba5c](0x3ba5c.c) | `set_ap_csa_hdl` | 设置 ap\_csa\_hdl。 | 已注释 | — |
| [0x3bac8](0x3bac8.c) | `bcn_control_hdl` | 实现 bcn\_control\_hdl：处理相关业务逻辑；调用 StopTxBeacon、ResumeTxBeacon，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bae4](0x3bae4.c) | `rtw_update_mlme` | 实现 rtw\_update\_mlme：设置、写入或发送数据；调用 HT\_info\_handler、ERP\_IE\_handler、HT\_caps\_handler、\_rtw\_memcmp、rtw\_process\_wfd\_ie，使用字符串 "rtw\_update\_mlme"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3bb8a](0x3bb8a.c) | `OnAssocRsp` | 实现 OnAssocRsp：处理相关业务逻辑；调用 printk、\_rtw\_memcmp、del\_timer、rtw\_update\_mlme、UpdateBrateTbl，使用字符串 "%s%sRTW: %s "，并访问全局量 LAB\_0003bc8c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3bd10](0x3bd10.c) | `rtw_csa_sta_update_cap_hdl` | 实现 rtw\_csa\_sta\_update\_cap\_hdl：设置、写入或发送数据；调用 printk、s、rtw\_get\_stainfo、rtw\_update\_mlme、update\_wireless\_mode，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3be34](0x3be34.c) | `tdls_hdl` | 直接返回常量 5。 | 已注释 | — |
| [0x3be38](0x3be38.c) | `run_in_thread_hdl` | 实现 run\_in\_thread\_hdl：解析输入并执行相应处理流程；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3be4e](0x3be4e.c) | `rtw_sae_preprocess` | 实现 rtw\_sae\_preprocess：处理相关业务逻辑；调用 printk、rtw\_get\_stainfo、\_rtw\_mfree、\_rtw\_zmalloc、\_rtw\_memcpy，使用字符串 "Commit"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3bf68](0x3bf68.c) | `rtw_write_bcnlen_hdl` | 实现 rtw\_write\_bcnlen\_hdl：设置、写入或发送数据；调用 \_rtw\_write16。 | 已确认（静态）、重点复核 | — |
| [0x3bf78](0x3bf78.c) | `FUN_0003bf78` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bfb6](0x3bfb6.c) | `_rtw_mi_busy_traffic_check` | 读取并返回 param\_1 偏移 0x5d0 处的字段。 | 已注释 | — |
| [0x3bfbc](0x3bfbc.c) | `_rtw_mi_check_mlmeinfo_state` | 返回表达式 (\*(uint \*)(param\_1 + 0xa14) &amp; 3) == \*param\_2 的值。 | 已注释 | — |
| [0x3bfd0](0x3bfd0.c) | `_rtw_mi_check_fwstate` | 实现 \_rtw\_mi\_check\_fwstate：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3bfee](0x3bfee.c) | `_rtw_mi_traffic_statistics` | 实现 \_rtw\_mi\_traffic\_statistics：处理相关业务逻辑；调用 CARRY4，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c0b6](0x3c0b6.c) | `_rtw_mi_p2p_chk_state` | 返回表达式 \*param\_2 == \*(int \*)(param\_1 + 0x437c) 的值。 | 已注释 | — |
| [0x3c0cc](0x3c0cc.c) | `_rtw_mi_stay_in_p2p_mode` | 返回表达式 \*(int \*)(param\_1 + 0x4374) != 0 的值。 | 已注释 | — |
| [0x3c0de](0x3c0de.c) | `_rtw_mi_netif_carrier_off` | 实现 \_rtw\_mi\_netif\_carrier\_off：处理相关业务逻辑；调用 netif\_carrier\_off，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c0f0](0x3c0f0.c) | `_rtw_mi_netif_caroff_qstop` | 实现 \_rtw\_mi\_netif\_caroff\_qstop：处理相关业务逻辑；调用 netif\_carrier\_off、netif\_tx\_stop\_all\_queues，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c108](0x3c108.c) | `_rtw_mi_netif_stop_queue` | 实现 \_rtw\_mi\_netif\_stop\_queue：清理、释放相关资源或注销对象；调用 netif\_tx\_stop\_all\_queues，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c118](0x3c118.c) | `FUN_0003c118` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_is\_adapter\_up，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c168](0x3c168.c) | `_rtw_mi_netif_caron_qstart` | 实现 \_rtw\_mi\_netif\_caron\_qstart：处理相关业务逻辑；调用 netif\_carrier\_on、disableIRQinterrupts，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c1a8](0x3c1a8.c) | `_rtw_mi_netif_carrier_on` | 实现 \_rtw\_mi\_netif\_carrier\_on：处理相关业务逻辑；调用 netif\_carrier\_on，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c1ba](0x3c1ba.c) | `_rtw_mi_netif_wake_queue` | 实现 \_rtw\_mi\_netif\_wake\_queue：处理相关业务逻辑；调用 netif\_tx\_wake\_queue，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c1e8](0x3c1e8.c) | `_rtw_mi_scan_abort` | 实现 \_rtw\_mi\_scan\_abort：处理异常、断言或终止执行流程；调用 rtw\_scan\_abort\_no\_wait、rtw\_scan\_abort，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c1fc](0x3c1fc.c) | `FUN_0003c1fc` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 rtw\_start\_drv\_threads，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c22c](0x3c22c.c) | `FUN_0003c22c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 rtw\_stop\_drv\_threads，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c250](0x3c250.c) | `_rtw_mi_cancel_all_timer` | 实现 \_rtw\_mi\_cancel\_all\_timer：处理相关业务逻辑；调用 rtw\_cancel\_all\_timer，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c25a](0x3c25a.c) | `_rtw_mi_reset_drv_sw` | 实现 \_rtw\_mi\_reset\_drv\_sw：清理、释放相关资源或注销对象；调用 rtw\_reset\_drv\_sw，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c264](0x3c264.c) | `_rtw_mi_intf_start` | 实现 \_rtw\_mi\_intf\_start：初始化、分配或创建对象并建立所需关联；调用 rtw\_intf\_start，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c26e](0x3c26e.c) | `_rtw_mi_intf_stop` | 实现 \_rtw\_mi\_intf\_stop：清理、释放相关资源或注销对象；调用 rtw\_intf\_stop，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c278](0x3c278.c) | `_rtw_mi_suspend_free_assoc_resource` | 调用 rtw\_suspend\_free\_assoc\_resource 并返回其结果。 | 已注释 | — |
| [0x3c282](0x3c282.c) | `_rtw_mi_is_scan_deny` | 将调用转交给 rtw\_is\_scan\_deny，不传入参数。 | 已注释 | — |
| [0x3c28a](0x3c28a.c) | `_rtw_mi_set_scan_deny` | 实现 \_rtw\_mi\_set\_scan\_deny：解析输入并执行相应处理流程；调用 rtw\_set\_scan\_deny。 | 已确认（静态）、重点复核 | — |
| [0x3c296](0x3c296.c) | `_rtw_mi_beacon_update` | 实现 \_rtw\_mi\_beacon\_update：设置、写入或发送数据；调用 printk、\_update\_beacon，使用字符串 "%s%sRTW: %s - update\_beacon "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c2fa](0x3c2fa.c) | `_rtw_mi_update_csa` | 实现 \_rtw\_mi\_update\_csa：设置、写入或发送数据；调用 \_update\_beacon，使用字符串 "update CSA count"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c328](0x3c328.c) | `_rtw_mi_hal_dump_macaddr` | 实现 \_rtw\_mi\_hal\_dump\_macaddr：输出日志或调试信息；调用 rtw\_hal\_get\_hwreg、printk、port、seq\_printf，使用字符串 "%s%sRTW: %s- hw port(%d) mac\_addr =%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c3ea](0x3c3ea.c) | `_rtw_mi_check_miracast_enabled` | 将调用转交给 is\_miracast\_enabled，不传入参数。 | 已注释 | — |
| [0x3c3f2](0x3c3f2.c) | `_rtw_mi_check_pending_xmitbuf` | 调用 check\_pending\_xmitbuf 并返回其结果。 | 已注释 | — |
| [0x3c402](0x3c402.c) | `FUN_0003c402` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_is\_adapter\_up、rtl8733bs\_dequeue\_writeport，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c442](0x3c442.c) | `_rtw_mi_dynamic_check_timer_handlder` | 实现 \_rtw\_mi\_dynamic\_check\_timer\_handlder：检查条件或比较数据并返回判断结果；调用 rtw\_iface\_dynamic\_check\_timer\_handlder，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c44c](0x3c44c.c) | `_rtw_mi_dynamic_chk_wk_hdl` | 实现 \_rtw\_mi\_dynamic\_chk\_wk\_hdl：处理相关业务逻辑；调用 rtw\_iface\_dynamic\_chk\_wk\_hdl，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c456](0x3c456.c) | `_rtw_mi_os_xmit_schedule` | 实现 \_rtw\_mi\_os\_xmit\_schedule：处理相关业务逻辑；调用 rtw\_os\_xmit\_schedule，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c460](0x3c460.c) | `_rtw_mi_report_survey_event` | 实现 \_rtw\_mi\_report\_survey\_event：处理相关业务逻辑；调用 report\_survey\_event，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c46a](0x3c46a.c) | `_rtw_mi_sreset_adapter_hdl` | 实现 \_rtw\_mi\_sreset\_adapter\_hdl：处理相关业务逻辑；调用 sreset\_stop\_adapter、sreset\_start\_adapter，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c47e](0x3c47e.c) | `_rtw_mi_tx_beacon_hdl` | 实现 \_rtw\_mi\_tx\_beacon\_hdl：处理相关业务逻辑；调用 tx\_beacon\_hdl，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c4a0](0x3c4a0.c) | `_rtw_mi_set_tx_beacon_cmd` | 实现 \_rtw\_mi\_set\_tx\_beacon\_cmd：设置、写入或发送数据；调用 set\_tx\_beacon\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c4be](0x3c4be.c) | `rtw_mi_update_union_chan_inf` | 实现 rtw\_mi\_update\_union\_chan\_inf：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c4ee](0x3c4ee.c) | `rtw_mi_stayin_union_ch_chk` | 实现 rtw\_mi\_stayin\_union\_ch\_chk：处理相关业务逻辑；调用 rtw\_get\_oper\_ch、rtw\_get\_oper\_bw、rtw\_get\_oper\_choffset，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c544](0x3c544.c) | `rtw_mi_stayin_union_band_chk` | 实现 rtw\_mi\_stayin\_union\_band\_chk：处理相关业务逻辑；调用 rtw\_get\_oper\_ch，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3c578](0x3c578.c) | `rtw_mi_get_ch_setting_union_by_ifbmp` | 实现 rtw\_mi\_get\_ch\_setting\_union\_by\_ifbmp：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4774、0x800000、0x6c9。 | 已确认（静态）、重点复核 | — |
| [0x3c5ea](0x3c5ea.c) | `rtw_mi_get_ch_setting_union` | 实现 rtw\_mi\_get\_ch\_setting\_union：查询、读取或获取所需数据；调用 rtw\_mi\_get\_ch\_setting\_union\_by\_ifbmp，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c602](0x3c602.c) | `rtw_mi_get_ch_setting_union_no_self` | 实现 rtw\_mi\_get\_ch\_setting\_union\_no\_self：查询、读取或获取所需数据；调用 rtw\_mi\_get\_ch\_setting\_union\_by\_ifbmp，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c624](0x3c624.c) | `rtw_mi_status_by_ifbmp` | 实现 rtw\_mi\_status\_by\_ifbmp：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_cfg80211\_get\_is\_mgmt\_tx、rtw\_cfg80211\_get\_is\_roch，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c75c](0x3c75c.c) | `rtw_mi_status` | 将调用转交给 rtw\_mi\_status\_by\_ifbmp。 | 已注释 | — |
| [0x3c76a](0x3c76a.c) | `rtw_mi_status_no_self` | 实现 rtw\_mi\_status\_no\_self：处理相关业务逻辑；调用 rtw\_mi\_status\_by\_ifbmp，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c784](0x3c784.c) | `rtw_mi_status_no_others` | 实现 rtw\_mi\_status\_no\_others：处理相关业务逻辑；调用 rtw\_mi\_status\_by\_ifbmp，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c79e](0x3c79e.c) | `rtw_mi_status_merge` | 实现 rtw\_mi\_status\_merge：复制、移动或整理数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3c800](0x3c800.c) | `dump_mi_status` | 实现 dump\_mi\_status：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: == dvobj-iface\_state == "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cca0](0x3cca0.c) | `dump_dvobj_mi_status` | 实现 dump\_dvobj\_mi\_status：输出日志或调试信息；调用 printk、dump\_mi\_status，使用字符串 "%s%sRTW: \[ %s \] call %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cce4](0x3cce4.c) | `rtw_mi_update_iface_status` | 实现 rtw\_mi\_update\_iface\_status：设置、写入或发送数据；调用 rtw\_mi\_status\_by\_ifbmp、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3cd14](0x3cd14.c) | `rtw_mi_check_status` | 实现 rtw\_mi\_check\_status：检查条件或比较数据并返回判断结果；按多分支选择处理路径，读写参数对象字段，使用常量 0x102、0x104、0x107，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3cde6](0x3cde6.c) | `rtw_mi_netif_caroff_qstop` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3cdfa](0x3cdfa.c) | `rtw_mi_buddy_netif_caroff_qstop` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3ce0e](0x3ce0e.c) | `rtw_mi_netif_caron_qstart` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3ce22](0x3ce22.c) | `rtw_mi_buddy_netif_caron_qstart` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3ce36](0x3ce36.c) | `rtw_mi_netif_stop_queue` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3ce4a](0x3ce4a.c) | `rtw_mi_buddy_netif_stop_queue` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3ce5e](0x3ce5e.c) | `rtw_mi_netif_wake_queue` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3ce72](0x3ce72.c) | `rtw_mi_buddy_netif_wake_queue` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3ce86](0x3ce86.c) | `rtw_mi_netif_carrier_on` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3ce9a](0x3ce9a.c) | `rtw_mi_buddy_netif_carrier_on` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3ceae](0x3ceae.c) | `rtw_mi_netif_carrier_off` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3cec2](0x3cec2.c) | `rtw_mi_buddy_netif_carrier_off` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3ced6](0x3ced6.c) | `rtw_mi_scan_abort` | 实现 rtw\_mi\_scan\_abort：处理异常、断言或终止执行流程；调用 FUN\_0003c118。 | 已确认（静态）、重点复核 | — |
| [0x3cef6](0x3cef6.c) | `rtw_mi_buddy_scan_abort` | 实现 rtw\_mi\_buddy\_scan\_abort：处理异常、断言或终止执行流程；调用 FUN\_0003c118。 | 已确认（静态）、重点复核 | — |
| [0x3cf16](0x3cf16.c) | `rtw_mi_start_drv_threads` | 将调用转交给 FUN\_0003c1fc。 | 已注释 | — |
| [0x3cf20](0x3cf20.c) | `rtw_mi_buddy_start_drv_threads` | 将调用转交给 FUN\_0003c1fc。 | 已注释 | — |
| [0x3cf2a](0x3cf2a.c) | `rtw_mi_stop_drv_threads` | 将调用转交给 FUN\_0003c22c。 | 已注释 | — |
| [0x3cf34](0x3cf34.c) | `rtw_mi_buddy_stop_drv_threads` | 将调用转交给 FUN\_0003c22c。 | 已注释 | — |
| [0x3cf3e](0x3cf3e.c) | `rtw_mi_cancel_all_timer` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3cf52](0x3cf52.c) | `rtw_mi_buddy_cancel_all_timer` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3cf66](0x3cf66.c) | `rtw_mi_reset_drv_sw` | 将调用转交给 FUN\_0003bf78。 | 已注释 | — |
| [0x3cf7a](0x3cf7a.c) | `rtw_mi_buddy_reset_drv_sw` | 将调用转交给 FUN\_0003bf78。 | 已注释 | — |
| [0x3cf8e](0x3cf8e.c) | `rtw_mi_intf_start` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3cfa2](0x3cfa2.c) | `rtw_mi_buddy_intf_start` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3cfb6](0x3cfb6.c) | `rtw_mi_intf_stop` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3cfca](0x3cfca.c) | `rtw_mi_buddy_intf_stop` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3cfde](0x3cfde.c) | `rtw_mi_suspend_free_assoc_resource` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3cff2](0x3cff2.c) | `rtw_mi_buddy_suspend_free_assoc_resource` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d006](0x3d006.c) | `rtw_mi_is_scan_deny` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d01a](0x3d01a.c) | `rtw_mi_buddy_is_scan_deny` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d02e](0x3d02e.c) | `rtw_mi_set_scan_deny` | 实现 rtw\_mi\_set\_scan\_deny：解析输入并执行相应处理流程；调用 FUN\_0003c118。 | 已确认（静态）、重点复核 | — |
| [0x3d04a](0x3d04a.c) | `rtw_mi_buddy_set_scan_deny` | 实现 rtw\_mi\_buddy\_set\_scan\_deny：解析输入并执行相应处理流程；调用 FUN\_0003c118。 | 已确认（静态）、重点复核 | — |
| [0x3d066](0x3d066.c) | `rtw_mi_beacon_update` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d07a](0x3d07a.c) | `rtw_mi_buddy_beacon_update` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d08e](0x3d08e.c) | `rtw_mi_update_csa` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d0a2](0x3d0a2.c) | `rtw_mi_hal_dump_macaddr` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d0b8](0x3d0b8.c) | `rtw_mi_buddy_hal_dump_macaddr` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d0ce](0x3d0ce.c) | `rtw_mi_busy_traffic_check` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d0e2](0x3d0e2.c) | `rtw_mi_buddy_busy_traffic_check` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d0f6](0x3d0f6.c) | `rtw_mi_check_mlmeinfo_state` | 实现 rtw\_mi\_check\_mlmeinfo\_state：检查条件或比较数据并返回判断结果；调用 FUN\_0003c118。 | 已确认（静态）、重点复核 | — |
| [0x3d112](0x3d112.c) | `rtw_mi_buddy_check_mlmeinfo_state` | 实现 rtw\_mi\_buddy\_check\_mlmeinfo\_state：检查条件或比较数据并返回判断结果；调用 FUN\_0003c118。 | 已确认（静态）、重点复核 | — |
| [0x3d12e](0x3d12e.c) | `rtw_mi_check_fwstate` | 实现 rtw\_mi\_check\_fwstate：检查条件或比较数据并返回判断结果；调用 FUN\_0003c118。 | 已确认（静态）、重点复核 | — |
| [0x3d14a](0x3d14a.c) | `rtw_mi_buddy_check_fwstate` | 实现 rtw\_mi\_buddy\_check\_fwstate：检查条件或比较数据并返回判断结果；调用 FUN\_0003c118。 | 已确认（静态）、重点复核 | — |
| [0x3d166](0x3d166.c) | `rtw_mi_traffic_statistics` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d17a](0x3d17a.c) | `rtw_mi_check_miracast_enabled` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d18e](0x3d18e.c) | `rtw_mi_check_pending_xmitbuf` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d1a2](0x3d1a2.c) | `rtw_mi_buddy_check_pending_xmitbuf` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d1b6](0x3d1b6.c) | `rtw_mi_dequeue_writeport` | 将调用转交给 FUN\_0003c402。 | 已注释 | — |
| [0x3d1c0](0x3d1c0.c) | `rtw_mi_buddy_dequeue_writeport` | 将调用转交给 FUN\_0003c402。 | 已注释 | — |
| [0x3d1ca](0x3d1ca.c) | `rtw_mi_adapter_reset` | 实现 rtw\_mi\_adapter\_reset：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d1e0](0x3d1e0.c) | `rtw_mi_buddy_adapter_reset` | 实现 rtw\_mi\_buddy\_adapter\_reset：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d1fc](0x3d1fc.c) | `rtw_mi_dynamic_check_timer_handlder` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d210](0x3d210.c) | `rtw_mi_buddy_dynamic_check_timer_handlder` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d224](0x3d224.c) | `rtw_mi_dynamic_chk_wk_hdl` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d238](0x3d238.c) | `rtw_mi_buddy_dynamic_chk_wk_hdl` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d24c](0x3d24c.c) | `rtw_mi_os_xmit_schedule` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d260](0x3d260.c) | `rtw_mi_buddy_os_xmit_schedule` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d274](0x3d274.c) | `rtw_mi_report_survey_event` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d288](0x3d288.c) | `rtw_mi_buddy_report_survey_event` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d29c](0x3d29c.c) | `rtw_mi_sreset_adapter_hdl` | 实现 rtw\_mi\_sreset\_adapter\_hdl：处理相关业务逻辑；调用 FUN\_0003c118。 | 已确认（静态）、重点复核 | — |
| [0x3d2bc](0x3d2bc.c) | `rtw_mi_buddy_sreset_adapter_hdl` | 实现 rtw\_mi\_buddy\_sreset\_adapter\_hdl：处理相关业务逻辑；调用 FUN\_0003c118。 | 已确认（静态）、重点复核 | — |
| [0x3d2dc](0x3d2dc.c) | `rtw_mi_tx_beacon_hdl` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d2f0](0x3d2f0.c) | `rtw_mi_buddy_tx_beacon_hdl` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d304](0x3d304.c) | `rtw_mi_set_tx_beacon_cmd` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d318](0x3d318.c) | `rtw_mi_buddy_set_tx_beacon_cmd` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d32c](0x3d32c.c) | `rtw_mi_p2p_chk_state` | 实现 rtw\_mi\_p2p\_chk\_state：处理相关业务逻辑；调用 FUN\_0003c118。 | 已确认（静态）、重点复核 | — |
| [0x3d34c](0x3d34c.c) | `rtw_mi_buddy_p2p_chk_state` | 实现 rtw\_mi\_buddy\_p2p\_chk\_state：处理相关业务逻辑；调用 FUN\_0003c118。 | 已确认（静态）、重点复核 | — |
| [0x3d36c](0x3d36c.c) | `rtw_mi_stay_in_p2p_mode` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d380](0x3d380.c) | `rtw_mi_buddy_stay_in_p2p_mode` | 将调用转交给 FUN\_0003c118。 | 已注释 | — |
| [0x3d394](0x3d394.c) | `rtw_get_iface_by_id` | 实现 rtw\_get\_iface\_by\_id：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_mi.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d3c0](0x3d3c0.c) | `rtw_get_iface_by_macddr` | 实现 rtw\_get\_iface\_by\_macddr：查询、读取或获取所需数据；调用 \_rtw\_memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d3e6](0x3d3e6.c) | `rtw_get_iface_by_hwport` | 实现 rtw\_get\_iface\_by\_hwport：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4773，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d40a](0x3d40a.c) | `rtw_dbg_skb_process` | 实现 rtw\_dbg\_skb\_process：解析输入并执行相应处理流程；调用 printk、length、\_rtw\_memcmp，使用字符串 "%s%sRTW: %s \[WARN\] recv\_frame length(%d:%d) …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d4c4](0x3d4c4.c) | `rtw_mi_buddy_clone_bcmc_packet` | 实现 rtw\_mi\_buddy\_clone\_bcmc\_packet：复制、移动或整理数据；调用 rtw\_is\_adapter\_up、adapter\_allow\_bmc\_data\_rx、rtw\_alloc\_recvframe、\_rtw\_init\_listhead、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s()-%d: rtw\_os\_alloc\_recvframe() fa…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d5b4](0x3d5b4.c) | `rtw_mi_get_ld_sta_ifbmp` | 实现 rtw\_mi\_get\_ld\_sta\_ifbmp：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d5d6](0x3d5d6.c) | `rtw_mi_get_ap_mesh_ifbmp` | 实现 rtw\_mi\_get\_ap\_mesh\_ifbmp：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x210，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d5fc](0x3d5fc.c) | `rtw_mi_update_ap_bmc_camid` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3d5fe](0x3d5fe.c) | `rtw_mi_get_assoc_if_num` | 实现 rtw\_mi\_get\_assoc\_if\_num：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d612](0x3d612.c) | `rtw_mi_get_linking_adapter` | 实现 rtw\_mi\_get\_linking\_adapter：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d634](0x3d634.c) | `rtw_is_cck_rate` | 实现 rtw\_is\_cck\_rate：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d656](0x3d656.c) | `rtw_is_ofdm_rate` | 实现 rtw\_is\_ofdm\_rate：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，使用常量 0x177543，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d678](0x3d678.c) | `rtw_is_basic_rate_cck` | 实现 rtw\_is\_basic\_rate\_cck：检查条件或比较数据并返回判断结果；操作全局量 DAT\_0017782c，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d69a](0x3d69a.c) | `rtw_is_basic_rate_ofdm` | 实现 rtw\_is\_basic\_rate\_ofdm：检查条件或比较数据并返回判断结果；操作全局量 DAT\_0017782c，根据条件分支处理，包含循环遍历，使用常量 0x17782f。 | 已确认（静态）、重点复核 | — |
| [0x3d6be](0x3d6be.c) | `rtw_is_basic_rate_mix` | 实现 rtw\_is\_basic\_rate\_mix：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，使用常量 0x17782f、0x177836，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d6e2](0x3d6e2.c) | `cckrates_included` | 实现 cckrates\_included：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d71a](0x3d71a.c) | `cckratesonly_included` | 实现 cckratesonly\_included：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d756](0x3d756.c) | `rtw_get_sta_rx_nss` | 实现 rtw\_get\_sta\_rx\_nss：查询、读取或获取所需数据；调用 rtw\_ht\_mcsset\_to\_nss、printk，使用字符串 "%s%sRTW: %s: %d ss "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d7bc](0x3d7bc.c) | `rtw_get_sta_tx_nss` | 实现 rtw\_get\_sta\_tx\_nss：查询、读取或获取所需数据；调用 rtw\_ht\_mcsset\_to\_nss、printk，使用字符串 "%s%sRTW: %s: %d SS "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d820](0x3d820.c) | `judge_network_type` | 实现 judge\_network\_type：处理相关业务逻辑；调用 cckratesonly\_included、cckrates\_included，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d87e](0x3d87e.c) | `ratetbl_val_2wifirate` | 实现 ratetbl\_val\_2wifirate：处理相关业务逻辑；按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3d8ca](0x3d8ca.c) | `is_basicrate` | 判断是否为 basicrate。 | 已注释 | — |
| [0x3d8f4](0x3d8f4.c) | `ratetbl2rateset` | 实现 ratetbl2rateset：处理相关业务逻辑；调用 ratetbl\_val\_2wifirate、is\_basicrate，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d958](0x3d958.c) | `get_rate_set` | 实现 get\_rate\_set：查询、读取或获取所需数据；调用 \_rtw\_memset、ratetbl2rateset、\_rtw\_memcpy，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3d98a](0x3d98a.c) | `set_mcs_rate_by_mask` | 设置 mcs\_rate\_by\_mask。 | 已注释 | — |
| [0x3d9aa](0x3d9aa.c) | `UpdateBrateTbl` | 实现 UpdateBrateTbl：设置、写入或发送数据；按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3da92](0x3da92.c) | `UpdateBrateTblForSoftAP` | 实现 UpdateBrateTblForSoftAP：设置、写入或发送数据；按多分支选择处理路径，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3db1e](0x3db1e.c) | `Set_MSR` | 实现 Set\_MSR：设置、写入或发送数据；调用 rtw\_hal\_set\_hwreg。 | 已确认（静态）、重点复核 | — |
| [0x3db36](0x3db36.c) | `rtw_get_oper_ch` | 返回表达式 \*(undefined1 \*)(\*(int \*)(param\_1 + 0x14) + 0xe8) 的值。 | 已注释 | — |
| [0x3db3e](0x3db3e.c) | `rtw_set_oper_ch` | 实现 rtw\_set\_oper\_ch：设置、写入或发送数据；调用 \_rtw\_get\_current\_time，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3db5c](0x3db5c.c) | `rtw_get_oper_bw` | 返回表达式 \*(undefined1 \*)(\*(int \*)(param\_1 + 0x14) + 0xe9) 的值。 | 已注释 | — |
| [0x3db64](0x3db64.c) | `rtw_set_oper_bw` | 实现 rtw\_set\_oper\_bw：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3db6c](0x3db6c.c) | `rtw_get_oper_choffset` | 返回表达式 \*(undefined1 \*)(\*(int \*)(param\_1 + 0x14) + 0xea) 的值。 | 已注释 | — |
| [0x3db74](0x3db74.c) | `rtw_set_oper_choffset` | 实现 rtw\_set\_oper\_choffset：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3db7c](0x3db7c.c) | `rtw_get_on_oper_ch_time` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 0x14) + 0xec) 的值。 | 已注释 | — |
| [0x3db84](0x3db84.c) | `rtw_get_on_cur_ch_time` | 实现 rtw\_get\_on\_cur\_ch\_time：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x6c8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3db9a](0x3db9a.c) | `set_channel_bwmode` | 设置 channel\_bwmode。 | 已注释 | — |
| [0x3dd58](0x3dd58.c) | `get_my_bssid` | 读取 my\_bssid。 | 已注释 | — |
| [0x3dd5c](0x3dd5c.c) | `get_beacon_interval` | 读取 beacon\_interval。 | 已注释 | — |
| [0x3dd7c](0x3dd7c.c) | `is_client_associated_to_ap` | 判断是否为 client\_associated\_to\_ap。 | 已注释 | — |
| [0x3dda0](0x3dda0.c) | `is_client_associated_to_ibss` | 判断是否为 client\_associated\_to\_ibss。 | 已注释 | — |
| [0x3ddbe](0x3ddbe.c) | `is_IBSS_empty` | 判断是否为 IBSS\_empty。 | 已注释 | — |
| [0x3de2e](0x3de2e.c) | `decide_wait_for_beacon_timeout` | 实现 decide\_wait\_for\_beacon\_timeout：执行同步、等待或加解锁操作；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3de46](0x3de46.c) | `invalidate_cam_all` | 实现 invalidate\_cam\_all：处理相关业务逻辑；调用 rtw\_hal\_set\_hwreg、warn\_slowpath\_null、\_rtw\_memset、\_\_local\_bh\_enable\_ip，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，并访问全局量 LAB\_0003de9c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3df00](0x3df00.c) | `_clear_cam_entry` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x3df44](0x3df44.c) | `_write_cam` | 实现 \_write\_cam：设置、写入或发送数据；调用 rtw\_sec\_write\_cam\_ent、write\_cam\_cache。 | 已确认（静态）、重点复核 | — |
| [0x3df74](0x3df74.c) | `write_cam` | 写入 cam。 | 已注释 | — |
| [0x3e022](0x3e022.c) | `clear_cam_entry` | 清除 cam\_entry。 | 已注释 | — |
| [0x3e036](0x3e036.c) | `write_cam_from_cache` | 写入 cam\_from\_cache。 | 已注释 | — |
| [0x3e088](0x3e088.c) | `write_cam_cache` | 写入 cam\_cache。 | 已注释 | — |
| [0x3e0d8](0x3e0d8.c) | `clear_cam_cache` | 清除 cam\_cache。 | 已注释 | — |
| [0x3e110](0x3e110.c) | `_rtw_camctl_chk_cap` | 返回表达式 (param\_2 &amp; \*(byte \*)(\*(int \*)(param\_1 + 0x14) + 0x344)) != 0 的值。 | 已注释 | — |
| [0x3e120](0x3e120.c) | `_rtw_camctl_set_flags` | 实现 \_rtw\_camctl\_set\_flags：设置、写入或发送数据；读写参数对象字段，使用常量 0x348。 | 已确认（静态）、重点复核 | — |
| [0x3e12e](0x3e12e.c) | `rtw_camctl_set_flags` | 实现 rtw\_camctl\_set\_flags：设置、写入或发送数据；调用 \_\_local\_bh\_enable\_ip，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e160](0x3e160.c) | `_rtw_camctl_clr_flags` | 实现 \_rtw\_camctl\_clr\_flags：处理相关业务逻辑；读写参数对象字段，使用常量 0x348。 | 已确认（静态）、重点复核 | — |
| [0x3e170](0x3e170.c) | `rtw_camctl_clr_flags` | 实现 rtw\_camctl\_clr\_flags：处理相关业务逻辑；调用 \_\_local\_bh\_enable\_ip，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e1a4](0x3e1a4.c) | `_rtw_camctl_chk_flags` | 返回表达式 (param\_2 &amp; \*(uint \*)(\*(int \*)(param\_1 + 0x14) + 0x348)) != 0 的值。 | 已注释 | — |
| [0x3e1b4](0x3e1b4.c) | `dump_sec_cam_map` | 实现 dump\_sec\_cam\_map：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%08x "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e1f0](0x3e1f0.c) | `rtw_sec_camid_is_set` | 实现 rtw\_sec\_camid\_is\_set：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e21c](0x3e21c.c) | `rtw_sec_cam_map_set` | 实现 rtw\_sec\_cam\_map\_set：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e242](0x3e242.c) | `rtw_sec_cam_map_clr` | 实现 rtw\_sec\_cam\_map\_clr：处理相关业务逻辑；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e26a](0x3e26a.c) | `rtw_sec_cam_map_clr_all` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x3e270](0x3e270.c) | `rtw_sec_camid_is_drv_forbid` | 实现 rtw\_sec\_camid\_is\_drv\_forbid：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e29c](0x3e29c.c) | `_rtw_sec_camid_is_used` | 实现 \_rtw\_sec\_camid\_is\_used：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e2e2](0x3e2e2.c) | `rtw_sec_camid_is_used` | 实现 rtw\_sec\_camid\_is\_used：检查条件或比较数据并返回判断结果；调用 \_rtw\_sec\_camid\_is\_used、\_\_local\_bh\_enable\_ip，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e310](0x3e310.c) | `rtw_get_sec_camid` | 实现 rtw\_get\_sec\_camid：查询、读取或获取所需数据；调用 \_rtw\_sec\_camid\_is\_used、\_\_local\_bh\_enable\_ip，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e37c](0x3e37c.c) | `_rtw_camid_is_gk` | 实现 \_rtw\_camid\_is\_gk：检查条件或比较数据并返回判断结果；调用 \_rtw\_sec\_camid\_is\_used、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e3b8](0x3e3b8.c) | `rtw_camid_is_gk` | 实现 rtw\_camid\_is\_gk：检查条件或比较数据并返回判断结果；调用 \_rtw\_sec\_camid\_is\_used、warn\_slowpath\_null、\_\_local\_bh\_enable\_ip，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e418](0x3e418.c) | `cam_cache_chk` | 实现 cam\_cache\_chk：处理相关业务逻辑；调用 \_rtw\_memcmp、\_rtw\_sec\_camid\_is\_used、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e4b4](0x3e4b4.c) | `_rtw_camid_search` | 实现 \_rtw\_camid\_search：查询、读取或获取所需数据；调用 cam\_cache\_chk，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e4fe](0x3e4fe.c) | `rtw_camid_search` | 实现 rtw\_camid\_search：查询、读取或获取所需数据；调用 \_rtw\_camid\_search、\_\_local\_bh\_enable\_ip，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3e52c](0x3e52c.c) | `rtw_get_camid` | 实现 rtw\_get\_camid：查询、读取或获取所需数据；调用 printk、s、warn\_slowpath\_null、\_rtw\_camid\_search、\_\_aeabi\_idivmod，使用字符串 "%s%sRTW: %s(%s) mac\_address is NULL "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3e694](0x3e694.c) | `rtw_camid_alloc` | 实现 rtw\_camid\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtw\_get\_camid、printk、s、\_rtw\_sec\_camid\_is\_used、warn\_slowpath\_null，使用字符串 "%s%sRTW: %s(%s) group key with %02x:%02x:%02x…"，并访问全局量 LAB\_0003e6e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3e7e4](0x3e7e4.c) | `rtw_camid_set` | 实现 rtw\_camid\_set：设置、写入或发送数据；调用 warn\_slowpath\_null、\_\_local\_bh\_enable\_ip，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e838](0x3e838.c) | `rtw_camid_free` | 实现 rtw\_camid\_free：清理、释放相关资源或注销对象；调用 warn\_slowpath\_null、\_\_local\_bh\_enable\_ip，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3e890](0x3e890.c) | `rtw_sec_cam_swap` | 实现 rtw\_sec\_cam\_swap：复制、移动或整理数据；调用 block、printk、rtw\_mi\_update\_ap\_bmc\_camid、\_rtw\_sec\_camid\_is\_used、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s - sec\_cam %d,%d swap "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3eb38](0x3eb38.c) | `rtw_get_empty_cam_entry` | 实现 rtw\_get\_empty\_cam\_entry：检查条件或比较数据并返回判断结果；调用 \_rtw\_sec\_camid\_is\_used、\_\_local\_bh\_enable\_ip，操作全局量 LAB\_0003eb78，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3eb90](0x3eb90.c) | `rtw_clean_dk_section` | 实现 rtw\_clean\_dk\_section：清理、释放相关资源或注销对象；调用 block、\_rtw\_sec\_camid\_is\_used、\_\_local\_bh\_enable\_ip、rtw\_get\_empty\_cam\_entry、printk，使用字符串 "%s%sRTW: %s - sec\_cam %d,%d swap "，并访问全局量 LAB\_0003ecc6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x3ee98](0x3ee98.c) | `rtw_clean_hw_dk_cam` | 实现 rtw\_clean\_hw\_dk\_cam：清理、释放相关资源或注销对象；调用 rtw\_sec\_clr\_cam\_ent、\_clear\_cam\_entry，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3eec6](0x3eec6.c) | `flush_all_cam_entry` | 将调用转交给 invalidate\_cam\_all，不传入参数。 | 已注释 | — |
| [0x3eece](0x3eece.c) | `rtw_process_wfd_ie` | 实现 rtw\_process\_wfd\_ie：解析输入并执行相应处理流程；调用 hal\_chk\_wl\_func、printk、rtw\_get\_wfd\_attr\_content，使用字符串 "%s%sRTW: \[%s\] Found WFD IE "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ef70](0x3ef70.c) | `rtw_process_wfd_ies` | 实现 rtw\_process\_wfd\_ies：解析输入并执行相应处理流程；调用 hal\_chk\_wl\_func、rtw\_get\_wfd\_ie、rtw\_process\_wfd\_ie，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3efc8](0x3efc8.c) | `WMM_param_handler` | 实现 WMM\_param\_handler：处理相关业务逻辑；调用 \_rtw\_memcmp、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3f004](0x3f004.c) | `WMMOnAssocRsp` | 实现 WMMOnAssocRsp：处理相关业务逻辑；调用 rtw\_hal\_set\_hwreg、printk、WMM、wmm\_para\_seq，使用字符串 "%s%sRTW: WMM(%x): %x, %x "，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3f29a](0x3f29a.c) | `HT_caps_handler` | 实现 HT\_caps\_handler：处理相关业务逻辑；调用 set\_mcs\_rate\_by\_mask、printk，使用字符串 "%s%sRTW: WARN rf\_type:%d or rx\_nss:%u is not …"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3f470](0x3f470.c) | `HT_info_handler` | 实现 HT\_info\_handler：处理相关业务逻辑；调用 \_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f498](0x3f498.c) | `HTOnAssocRsp` | 实现 HTOnAssocRsp：处理相关业务逻辑；调用 printk、rtw\_hal\_set\_hwreg，使用字符串 "%s%sRTW: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f514](0x3f514.c) | `ERP_IE_handler` | 实现 ERP\_IE\_handler：处理相关业务逻辑；调用 \_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f532](0x3f532.c) | `VCS_update` | 实现 VCS\_update：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x2a86、0x2e1、0x2e0。 | 已确认（静态）、重点复核 | — |
| [0x3f5ae](0x3f5ae.c) | `update_ldpc_stbc_cap` | 更新 ldpc\_stbc\_cap。 | 已注释 | — |
| [0x3f5fc](0x3f5fc.c) | `check_ielen` | 检查 ielen。 | 已注释 | — |
| [0x3f66c](0x3f66c.c) | `validate_beacon_len` | 实现 validate\_beacon\_len：检查条件或比较数据并返回判断结果；调用 printk、length、check\_ielen，使用字符串 "%s%sRTW: %s: incorrect beacon length(%d) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f6c0](0x3f6c0.c) | `is_hidden_ssid` | 判断是否为 hidden\_ssid。 | 已注释 | — |
| [0x3f6d6](0x3f6d6.c) | `hidden_ssid_ap` | 将调用转交给 is\_hidden\_ssid。 | 已注释 | — |
| [0x3f6e2](0x3f6e2.c) | `rtw_absorb_ssid_ifneed` | 实现 rtw\_absorb\_ssid\_ifneed：处理相关业务逻辑；调用 \_rtw\_find\_network、\_\_local\_bh\_enable\_ip、is\_hidden\_ssid、rtw\_get\_ie、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f808](0x3f808.c) | `rtw_dump_bcn_keys` | 实现 rtw\_dump\_bcn\_keys：输出日志或调试信息；调用 \_rtw\_memcpy、printk、s、RTW\_BUF\_DUMP\_SEL、seq\_printf，使用字符串 "%s%sRTW: ssid = %s (len = %u) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f97e](0x3f97e.c) | `rtw_bcn_key_err_fix` | 实现 rtw\_bcn\_key\_err\_fix：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: recv\_bcn offset = %d is invalid, try…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3f9d8](0x3f9d8.c) | `rtw_bcn_key_compare` | 实现 rtw\_bcn\_key\_compare：检查条件或比较数据并返回判断结果；调用 rtw\_is\_chbw\_grouped、\_rtw\_memcpy、\_rtw\_memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x3fa56](0x3fa56.c) | `update_beacon_info` | 更新 beacon\_info。 | 已注释 | — |
| [0x3fbc0](0x3fbc0.c) | `process_csa_ie` | 实现 process\_csa\_ie：解析输入并执行相应处理流程；调用 rtw\_get\_bw\_offset\_by\_op\_class\_ch、printk、rtw\_mi\_get\_ap\_mesh\_ifbmp、rtw\_set\_ap\_csa\_cmd、mod\_timer，使用字符串 "%s%sRTW: ECSA: mode=%d, class=%d, ch=%d, cnt=…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x3fe02](0x3fe02.c) | `parsing_eapol_packet` | 实现 parsing\_eapol\_packet：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: %s eapol start packet "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x3ffd2](0x3ffd2.c) | `is_ap_in_tkip` | 判断是否为 ap\_in\_tkip。 | 已注释 | — |
| [0x40070](0x40070.c) | `should_forbid_n_rate` | 实现 should\_forbid\_n\_rate：检查条件或比较数据并返回判断结果；调用 rtw\_get\_capability、\_rtw\_memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4012c](0x4012c.c) | `is_ap_in_wep` | 判断是否为 ap\_in\_wep。 | 已注释 | — |
| [0x401a0](0x401a0.c) | `wifirate2_ratetbl_inx` | 实现 wifirate2\_ratetbl\_inx：处理相关业务逻辑；按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4023c](0x4023c.c) | `update_basic_rate` | 更新 basic\_rate。 | 已注释 | — |
| [0x40280](0x40280.c) | `update_supported_rate` | 更新 supported\_rate。 | 已注释 | — |
| [0x402bc](0x402bc.c) | `support_short_GI` | 实现 support\_short\_GI：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xacc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x402d8](0x402d8.c) | `get_highest_rate_idx` | 读取 highest\_rate\_idx。 | 已注释 | — |
| [0x40324](0x40324.c) | `get_lowest_rate_idx_ex` | 读取 lowest\_rate\_idx\_ex。 | 已注释 | — |
| [0x40388](0x40388.c) | `Update_RA_Entry` | 将调用转交给 rtw\_hal\_update\_ra\_mask。 | 已注释 | — |
| [0x40392](0x40392.c) | `set_sta_rate` | 设置 sta\_rate。 | 已注释 | — |
| [0x4039c](0x4039c.c) | `update_tx_basic_rate` | 更新 tx\_basic\_rate。 | 已注释 | — |
| [0x40424](0x40424.c) | `check_assoc_AP` | 检查 assoc\_AP。 | 已注释 | — |
| [0x40728](0x40728.c) | `get_assoc_AP_Vendor` | 实现 get\_assoc\_AP\_Vendor：查询、读取或获取所需数据；调用 builtin\_strncpy，使用字符串 "unknown"，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x407e8](0x407e8.c) | `rtw_parse_sta_vendor_ie_8812` | 实现 rtw\_parse\_sta\_vendor\_ie\_8812：解析输入并执行相应处理流程；调用 rtw\_get\_ie\_ex，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40846](0x40846.c) | `update_capinfo` | 更新 capinfo。 | 已注释 | — |
| [0x408e0](0x408e0.c) | `update_wireless_mode` | 更新 wireless\_mode。 | 已注释 | — |
| [0x4099c](0x4099c.c) | `fire_write_MAC_cmd` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4099e](0x4099e.c) | `update_sta_basic_rate` | 更新 sta\_basic\_rate。 | 已注释 | — |
| [0x409dc](0x409dc.c) | `rtw_ies_get_supported_rate` | 实现 rtw\_ies\_get\_supported\_rate：查询、读取或获取所需数据；调用 rtw\_get\_ie，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40b20](0x40b20.c) | `_rtw_get_bcn_keys` | 实现 \_rtw\_get\_bcn\_keys：查询、读取或获取所需数据；调用 \_rtw\_memset、rtw\_ieee802\_11\_parse\_elems、rtw\_ies\_get\_supported\_rate、cckratesonly\_included、cckrates\_included，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x40cd6](0x40cd6.c) | `rtw_get_bcn_keys` | 实现 rtw\_get\_bcn\_keys：查询、读取或获取所需数据；调用 \_rtw\_get\_bcn\_keys，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x40cf4](0x40cf4.c) | `rtw_check_bcn_info` | 实现 rtw\_check\_bcn\_info：检查条件或比较数据并返回判断结果；调用 rtw\_mi\_get\_ap\_mesh\_ifbmp、rtw\_mi\_get\_ld\_sta\_ifbmp、is\_client\_associated\_to\_ap、rtw\_get\_bcn\_keys、is\_hidden\_ssid，使用字符串 "%s%sRTW: %s(%s) "，并访问全局量 LAB\_00040d4c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x410dc](0x410dc.c) | `rtw_get_bcn_keys_from_bss` | 将调用转交给 \_rtw\_get\_bcn\_keys。 | 已注释 | — |
| [0x410fa](0x410fa.c) | `rtw_update_bcn_keys_of_network` | 实现 rtw\_update\_bcn\_keys\_of\_network：设置、写入或发送数据；调用 rtw\_get\_bcn\_keys\_from\_bss，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41114](0x41114.c) | `process_addba_req` | 实现 process\_addba\_req：解析输入并执行相应处理流程；调用 rtw\_get\_stainfo、rtw\_rx\_ampdu\_is\_accept、rtw\_rx\_ampdu\_size、rx\_ampdu\_size\_sta\_limit、rtw\_addbarsp\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x411a2](0x411a2.c) | `rtw_process_bar_frame` | 实现 rtw\_process\_bar\_frame：解析输入并执行相应处理流程；调用 rtw\_get\_stainfo，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x411ca](0x411ca.c) | `update_TSF` | 更新 TSF。 | 已注释 | — |
| [0x411de](0x411de.c) | `correct_TSF` | 实现 correct\_TSF：处理相关业务逻辑；调用 rtw\_hal\_set\_hwreg。 | 已确认（静态）、重点复核 | — |
| [0x411f6](0x411f6.c) | `_rx_bcn_time_calculate` | 实现 \_rx\_bcn\_time\_calculate：处理相关业务逻辑；根据条件分支处理，使用常量 0xffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41220](0x41220.c) | `rtw_rx_bcn_time_update` | 实现 rtw\_rx\_bcn\_time\_update：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xf3a。 | 已确认（静态）、重点复核 | — |
| [0x4124e](0x4124e.c) | `beacon_timing_control` | 将调用转交给 rtw\_hal\_bcn\_related\_reg\_setting，不传入参数。 | 已注释 | — |
| [0x41256](0x41256.c) | `_rtw_macid_ctl_chk_cap` | 返回表达式 (param\_2 &amp; \*(byte \*)(\*(int \*)(param\_1 + 0x14) + 0x338)) != 0 的值。 | 已注释 | — |
| [0x41266](0x41266.c) | `dump_macid_map` | 实现 dump\_macid\_map：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%08x "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x412a2](0x412a2.c) | `rtw_macid_is_set` | 实现 rtw\_macid\_is\_set：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x412ce](0x412ce.c) | `rtw_macid_map_set` | 实现 rtw\_macid\_map\_set：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x412f4](0x412f4.c) | `rtw_macid_map_clr` | 实现 rtw\_macid\_map\_clr：处理相关业务逻辑；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4131c](0x4131c.c) | `rtw_macid_is_used` | 实现 rtw\_macid\_is\_used：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41348](0x41348.c) | `rtw_macid_is_bmc` | 实现 rtw\_macid\_is\_bmc：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41374](0x41374.c) | `rtw_macid_get_iface_bmp` | 实现 rtw\_macid\_get\_iface\_bmp：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x413a0](0x413a0.c) | `rtw_macid_is_iface_shared` | 直接返回常量 0。 | 已注释 | — |
| [0x413a4](0x413a4.c) | `rtw_macid_is_iface_specific` | 实现 rtw\_macid\_is\_iface\_specific：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x413da](0x413da.c) | `rtw_macid_get_ch_g` | 实现 rtw\_macid\_get\_ch\_g：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41422](0x41422.c) | `rtw_iface_bcmc_id_set` | 实现 rtw\_iface\_bcmc\_id\_set：设置、写入或发送数据；读写参数对象字段，使用常量 0x4774、0x14c。 | 已确认（静态）、重点复核 | — |
| [0x41432](0x41432.c) | `rtw_iface_bcmc_id_get` | 实现 rtw\_iface\_bcmc\_id\_get：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x4774、0x14c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41442](0x41442.c) | `rtw_alloc_macid` | 实现 rtw\_alloc\_macid：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memcmp、warn\_slowpath\_null、\_rtw\_sec\_camid\_is\_used、\_\_local\_bh\_enable\_ip、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，并访问全局量 LAB\_000414bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x41754](0x41754.c) | `rtw_release_macid` | 实现 rtw\_release\_macid：清理、释放相关资源或注销对象；调用 \_rtw\_memcmp、printk、s、warn\_slowpath\_null、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: WARN %s(%s) if%u, mac\_addr:%02x:%02x…"，并访问全局量 LAB\_00041a02，根据条件分支处理。 | 已确认（静态）、重点复核 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x41b94](0x41b94.c) | `rtw_search_max_mac_id` | 实现 rtw\_search\_max\_mac\_id：查询、读取或获取所需数据；调用 warn\_slowpath\_null、\_\_local\_bh\_enable\_ip，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x41bfc](0x41bfc.c) | `rtw_macid_ctl_set_h2c_msr` | 实现 rtw\_macid\_ctl\_set\_h2c\_msr：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41c70](0x41c70.c) | `rtw_macid_ctl_set_bw` | 实现 rtw\_macid\_ctl\_set\_bw：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41c94](0x41c94.c) | `rtw_macid_ctl_set_vht_en` | 实现 rtw\_macid\_ctl\_set\_vht\_en：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41cb8](0x41cb8.c) | `rtw_macid_ctl_set_rate_bmp0` | 实现 rtw\_macid\_ctl\_set\_rate\_bmp0：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41cdc](0x41cdc.c) | `rtw_macid_ctl_set_rate_bmp1` | 实现 rtw\_macid\_ctl\_set\_rate\_bmp1：设置、写入或发送数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41d02](0x41d02.c) | `rtw_macid_ctl_init_sleep_reg` | 将 param\_2 写入 param\_1 偏移 0x206 处的字段。 | 已注释 | — |
| [0x41d08](0x41d08.c) | `rtw_macid_ctl_init_drop_reg` | 将 param\_2 写入 param\_1 偏移 0x208 处的字段。 | 已注释 | — |
| [0x41d0e](0x41d0e.c) | `rtw_macid_ctl_init` | 实现 rtw\_macid\_ctl\_init：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_spinlock\_init，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41d34](0x41d34.c) | `rtw_macid_ctl_deinit` | 将调用转交给 \_rtw\_spinlock\_free，不传入参数。 | 已注释 | — |
| [0x41d3c](0x41d3c.c) | `rtw_bmp_is_set` | 实现 rtw\_bmp\_is\_set：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41d5e](0x41d5e.c) | `rtw_bmp_set` | 实现 rtw\_bmp\_set：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41d7e](0x41d7e.c) | `rtw_bmp_clear` | 实现 rtw\_bmp\_clear：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41d98](0x41d98.c) | `rtw_bmp_not_empty` | 实现 rtw\_bmp\_not\_empty：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41db4](0x41db4.c) | `rtw_bmp_not_empty_exclude_bit0` | 实现 rtw\_bmp\_not\_empty\_exclude\_bit0：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41de2](0x41de2.c) | `rtw_tim_map_is_set` | 实现 rtw\_tim\_map\_is\_set：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x14b9，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41e0e](0x41e0e.c) | `rtw_tim_map_set` | 实现 rtw\_tim\_map\_set：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x14b9。 | 已确认（静态）、重点复核 | — |
| [0x41e34](0x41e34.c) | `rtw_tim_map_clear` | 实现 rtw\_tim\_map\_clear：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x14b9。 | 已确认（静态）、重点复核 | — |
| [0x41e58](0x41e58.c) | `rtw_tim_map_anyone_be_set` | 实现 rtw\_tim\_map\_anyone\_be\_set：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x14b9。 | 已确认（静态）、重点复核 | — |
| [0x41e7a](0x41e7a.c) | `rtw_tim_map_anyone_be_set_exclude_aid0` | 实现 rtw\_tim\_map\_anyone\_be\_set\_exclude\_aid0：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x14b9。 | 已确认（静态）、重点复核 | — |
| [0x41eac](0x41eac.c) | `dvobj_get_port0_adapter` | 实现 dvobj\_get\_port0\_adapter：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_wlan\_u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41ed8](0x41ed8.c) | `dvobj_get_unregisterd_adapter` | 实现 dvobj\_get\_unregisterd\_adapter：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4630，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41ef4](0x41ef4.c) | `dvobj_get_adapter_by_addr` | 实现 dvobj\_get\_adapter\_by\_addr：查询、读取或获取所需数据；调用 \_rtw\_memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x41f2c](0x41f2c.c) | `_rtw_wow_chk_cap` | 返回表达式 (param\_2 &amp; \*(byte \*)(\*(int \*)(param\_1 + 0x14) + 0x660)) != 0 的值。 | 已注释 | — |
| [0x41f3c](0x41f3c.c) | `rtw_collect_bcn_info` | 实现 rtw\_collect\_bcn\_info：处理相关业务逻辑；调用 is\_client\_associated\_to\_ap，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x41f5a](0x41f5a.c) | `rtw_desc_rate_to_bitrate` | 实现 rtw\_desc\_rate\_to\_bitrate：处理相关业务逻辑；调用 s、printk，使用字符串 "%s%sRTW: %s(%s) fwstate:0x%08x - WIFI\_STATION…"，并访问全局量 DAT\_0011be4c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x420e4](0x420e4.c) | `rtw_rx_dbg_monitor_condition_chk` | 实现 rtw\_rx\_dbg\_monitor\_condition\_chk：处理相关业务逻辑；调用 \_rtw\_memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4212c](0x4212c.c) | `rtw_dbg_rx_iperf_udp_data_chk` | 实现 rtw\_dbg\_rx\_iperf\_udp\_data\_chk：处理相关业务逻辑；调用 printk、iperf\_out\_of\_order\_cnt、cur\_iperf\_seq、last\_iperf\_seq、iperf\_err\_cnt，使用字符串 "%s%sRTW: %s : iperf\_out\_of\_order\_cnt(%u), cur…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42228](0x42228.c) | `rtw_rx_dbg_monitor_ip_statistic` | 实现 rtw\_rx\_dbg\_monitor\_ip\_statistic：处理相关业务逻辑；调用 \_rtw\_memcmp、printk、iperf\_err\_cnt、iperf\_seq、rtw\_dbg\_rx\_iperf\_udp\_data\_chk，使用字符串 "%s%sRTW: %s : %s-err iperf\_err\_cnt(%u), iperf…"，并访问全局量 LAB\_000423e6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4253c](0x4253c.c) | `pwr_state_check_handler` | 将调用转交给 rtw\_ps\_cmd，不传入参数。 | 已注释 | — |
| [0x42544](0x42544.c) | `pwr_rpwm_timeout_handler` | 实现 pwr\_rpwm\_timeout\_handler：执行同步、等待或加解锁操作；调用 ATOMIC\_READ、printk、queue\_work\_on，使用字符串 "%s%sRTW: +%s: rpwm=0x%02X cpwm=0x%02X "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4261e](0x4261e.c) | `FUN_0004261e` | 内部函数：作为内部辅助例程执行数据处理；调用 get\_my\_bssid、issue\_action\_SM\_PS\_wait\_ack、rtw\_phydm\_ra\_registed，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42658](0x42658.c) | `rtw_fw_ps_state` | 实现 rtw\_fw\_ps\_state：处理相关业务逻辑；调用 \_rtw\_down\_sema、ATOMIC\_READ、printk、rtw\_hal\_set\_hwreg、rtw\_hal\_get\_hwreg，使用字符串 "True"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42788](0x42788.c) | `_ips_enter` | 实现 \_ips\_enter：处理相关业务逻辑；调用 printk、rtw\_ips\_pwr\_down，使用字符串 "%s%sRTW: ==&gt;ips\_enter cnts:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42822](0x42822.c) | `ips_enter` | 实现 ips\_enter：处理相关业务逻辑；调用 rtw\_btcoex\_IpsNotify、\_rtw\_down\_sema、\_ips\_enter、\_rtw\_up\_sema，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42848](0x42848.c) | `_ips_leave` | 实现 \_ips\_leave：处理相关业务逻辑；调用 printk、rtw\_ips\_pwr\_up、\_rtw\_read32、LED，使用字符串 "%s%sRTW: ==&gt;ips\_leave cnts:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4291a](0x4291a.c) | `ips_leave` | 实现 ips\_leave：处理相关业务逻辑；调用 \_rtw\_down\_sema、\_ips\_leave、rtw\_fw\_ps\_state、printk、\_rtw\_up\_sema，使用字符串 "%s%sRTW: ips leave doesn\\'t leave 32k "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4298e](0x4298e.c) | `rtw_pwr_unassociated_idle` | 实现 rtw\_pwr\_unassociated\_idle：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、\_rtw\_time\_after、rtw\_is\_adapter\_up、rtw\_cfg80211\_get\_is\_roch、rtw\_cfg80211\_is\_ro\_ch\_once，使用字符串 "%s%sRTW: There are some pkts to transmit "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42aa8](0x42aa8.c) | `rtw_ps_processor` | 实现 rtw\_ps\_processor：处理相关业务逻辑；调用 \_rtw\_down\_sema、\_rtw\_up\_sema、printk、rtw\_pwr\_unassociated\_idle、fw\_state，使用字符串 "%s%sRTW: %s, pwrpriv-&gt;bInSuspend == \_TRUE ign…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42bac](0x42bac.c) | `traffic_check_for_leave_lps` | 实现 traffic\_check\_for\_leave\_lps：检查条件或比较数据并返回判断结果；调用 rtw\_btcoex\_IsBtControlLps、\_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、rtw\_lps\_ctrl\_wk\_cmd，操作全局量 DAT\_001c62b4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x42c6e](0x42c6e.c) | `rtw_cpwm_polling` | 实现 rtw\_cpwm\_polling：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、rtw\_msleep\_os、rtw\_hal\_get\_hwreg、\_rtw\_read8、printk，使用字符串 "%s%sRTW: %s: polling cpwm OK! rpwm\_retry=%d, …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x42e50](0x42e50.c) | `rtw_set_rpwm` | 实现 rtw\_set\_rpwm：设置、写入或发送数据；调用 printk、RPWM、ATOMIC\_READ、rtw\_hal\_get\_hwreg、rtw\_hal\_set\_hwreg，使用字符串 "%s%sRTW: %s: RPWM timeout, force to set RPWM(…"，并访问全局量 LAB\_00042f06，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x42f9c](0x42f9c.c) | `PS_RDY_CHECK` | 实现 PS\_RDY\_CHECK：检查条件或比较数据并返回判断结果；调用 \_rtw\_get\_current\_time、\_rtw\_time\_after、rtw\_cfg80211\_get\_is\_roch、rtw\_is\_scan\_deny、printk，使用字符串 "%s%sRTW: Group handshake still in progress !!…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43044](0x43044.c) | `rtw_set_lps_lclk` | 实现 rtw\_set\_lps\_lclk：设置、写入或发送数据；调用 rtw\_hal\_get\_hwreg、printk、rtw\_hal\_set\_hwreg、\_rtw\_get\_current\_time、rtw\_mdelay\_os，使用字符串 "%s%sRTW: %s: read rpwm=%02x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4328c](0x4328c.c) | `rtw_exec_lps` | 实现 rtw\_exec\_lps：处理相关业务逻辑；调用 mutex\_lock\_interruptible、rtw\_sctx\_init、rtw\_hal\_set\_hwreg、mutex\_unlock、printk，使用字符串 "%s%sRTW: %s(%s): It can\\'t execute LPS withou…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4331c](0x4331c.c) | `rtw_set_ps_mode` | 实现 rtw\_set\_ps\_mode：设置、写入或发送数据；调用 \_rtw\_down\_sema、rtw\_btcoex\_IsBtControlLps、rtw\_btcoex\_IsLpsOn、printk、s，使用字符串 "%s%sRTW: %s(%s) Leave 802.11 power save - %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x434e4](0x434e4.c) | `LPS_Enter` | 实现 LPS\_Enter：处理相关业务逻辑；调用 rtw\_btcoex\_IsBtControlLps、rtw\_mi\_get\_assoc\_if\_num、PS\_RDY\_CHECK、rtw\_is\_wmmps\_mode、sprintf，使用字符串 "WMMPS\_IDLE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x435a8](0x435a8.c) | `LPS_Leave` | 实现 LPS\_Leave：处理相关业务逻辑；调用 rtw\_btcoex\_IsBtControlLps、rtw\_is\_wmmps\_mode、sprintf、rtw\_set\_ps\_mode、rtw\_fw\_ps\_state，使用字符串 "WMMPS\_BUSY"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4364a](0x4364a.c) | `LeaveAllPowerSaveModeDirect` | 实现 LeaveAllPowerSaveModeDirect：设置、写入或发送数据；调用 printk、ATOMIC\_READ、s、rtw\_mi\_check\_status、\_rtw\_down\_sema，使用字符串 "%s%sRTW: %s..... "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43744](0x43744.c) | `LPS_Leave_check` | 实现 LPS\_Leave\_check：检查条件或比较数据并返回判断结果；调用 \_rtw\_get\_current\_time、rtw\_yield\_os、\_rtw\_down\_sema、ATOMIC\_READ、\_rtw\_up\_sema，使用字符串 "%s%sRTW: ERROR Wait for cpwm event than 100 …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x437cc](0x437cc.c) | `LeaveAllPowerSaveMode` | 实现 LeaveAllPowerSaveMode：设置、写入或发送数据；调用 printk、s、ATOMIC\_READ、rtw\_mi\_get\_assoc\_if\_num、p2p\_ps\_wk\_cmd，使用字符串 "%s%sRTW: %s(%s): bup=%d Skip! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43890](0x43890.c) | `cpwm_int_hdl` | 实现 cpwm\_int\_hdl：处理相关业务逻辑；调用 ATOMIC\_READ、\_rtw\_down\_sema、printk、\_rtw\_up\_sema，使用字符串 "%s%sRTW: %s: Redundant CPWM Int. RPWM=0x%02X …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43960](0x43960.c) | `rpwmtimeout_workitem_callback` | 实现 rpwmtimeout\_workitem\_callback：处理相关业务逻辑；调用 ATOMIC\_READ、\_rtw\_down\_sema、printk、rtw\_hal\_set\_hwreg、mod\_timer，使用字符串 "%s%sRTW: %s: rpwm=0x%02X cpwm=0x%02X CPWM don…"，并访问全局量 LAB\_00043a34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x43ea0](0x43ea0.c) | `cpwm_event_callback` | 实现 cpwm\_event\_callback：处理相关业务逻辑；调用 cpwm\_int\_hdl，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43ebe](0x43ebe.c) | `rtw_register_task_alive` | 实现 rtw\_register\_task\_alive：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_down\_sema、rtw\_set\_rpwm、\_rtw\_up\_sema，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x43f2e](0x43f2e.c) | `rtw_unregister_task_alive` | 实现 rtw\_unregister\_task\_alive：清理、释放相关资源或注销对象；调用 rtw\_btcoex\_IsBtDisabled、rtw\_btcoex\_IsBtControlLps、rtw\_btcoex\_LpsVal、\_rtw\_down\_sema、rtw\_set\_rpwm，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x43fbe](0x43fbe.c) | `rtw_lps_rfon_ctrl` | 实现 rtw\_lps\_rfon\_ctrl：处理相关业务逻辑；调用 printk、s、\_rtw\_get\_current\_time、rtw\_register\_task\_alive、\_rtw\_get\_passing\_time\_ms，使用字符串 "%s%sRTW: %s(%s): RFON can\\'t work due to ps s…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4416c](0x4416c.c) | `rtw_register_tx_alive` | 实现 rtw\_register\_tx\_alive：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_down\_sema、rtw\_set\_rpwm、\_rtw\_up\_sema，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x441dc](0x441dc.c) | `rtw_register_cmd_alive` | 实现 rtw\_register\_cmd\_alive：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_down\_sema、rtw\_set\_rpwm、\_rtw\_up\_sema，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4424c](0x4424c.c) | `rtw_register_rx_alive` | 实现 rtw\_register\_rx\_alive：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_down\_sema、\_rtw\_up\_sema，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44270](0x44270.c) | `rtw_register_evt_alive` | 实现 rtw\_register\_evt\_alive：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_down\_sema、\_rtw\_up\_sema，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44294](0x44294.c) | `rtw_unregister_tx_alive` | 实现 rtw\_unregister\_tx\_alive：清理、释放相关资源或注销对象；调用 rtw\_btcoex\_IsBtDisabled、rtw\_btcoex\_IsBtControlLps、rtw\_btcoex\_LpsVal、rtw\_is\_adapter\_up、\_rtw\_down\_sema，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4435c](0x4435c.c) | `dma_event_callback` | 将调用转交给 rtw\_unregister\_tx\_alive。 | 已注释 | — |
| [0x4436c](0x4436c.c) | `rtw_unregister_cmd_alive` | 实现 rtw\_unregister\_cmd\_alive：清理、释放相关资源或注销对象；调用 rtw\_btcoex\_IsBtDisabled、rtw\_btcoex\_IsBtControlLps、rtw\_btcoex\_LpsVal、rtw\_is\_adapter\_up、\_rtw\_down\_sema，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44434](0x44434.c) | `rtw_unregister_rx_alive` | 实现 rtw\_unregister\_rx\_alive：清理、释放相关资源或注销对象；调用 \_rtw\_down\_sema、\_rtw\_up\_sema，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44456](0x44456.c) | `rtw_unregister_evt_alive` | 实现 rtw\_unregister\_evt\_alive：清理、释放相关资源或注销对象；调用 \_rtw\_up\_sema，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44470](0x44470.c) | `rtw_init_pwrctrl_priv` | 实现 rtw\_init\_pwrctrl\_priv：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_init\_sema、\_rtw\_get\_current\_time、printk、rtw\_hal\_set\_hwreg、rtw\_init\_timer，使用字符串 "%s%sRTW: %s: IPS\_mode=%d, LPS\_mode=%d, LPS\_le…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4462c](0x4462c.c) | `rtw_free_pwrctrl_priv` | 实现 rtw\_free\_pwrctrl\_priv：清理、释放相关资源或注销对象；调用 cancel\_work\_sync、\_rtw\_free\_sema、\_rtw\_mutex\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44664](0x44664.c) | `rtw_interface_ps_func` | 实现 rtw\_interface\_ps\_func：处理相关业务逻辑；调用 rtw\_hal\_intf\_ps\_func，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4466e](0x4466e.c) | `rtw_set_ips_deny` | 实现 rtw\_set\_ips\_deny：设置、写入或发送数据；调用 \_rtw\_get\_current\_time、\_rtw\_ms\_to\_systime，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44688](0x44688.c) | `_rtw_pwr_wakeup` | 实现 \_rtw\_pwr\_wakeup：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、LeaveAllPowerSaveMode、\_rtw\_ms\_to\_systime、\_rtw\_time\_after、printk，使用字符串 "%s%sRTW: %s wait ps\_processing... "，并访问全局量 LAB\_000446de，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44a38](0x44a38.c) | `rtw_pm_set_lps` | 实现 rtw\_pm\_set\_lps：设置、写入或发送数据；调用 LeaveAllPowerSaveMode，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44a74](0x44a74.c) | `rtw_pm_set_lps_level` | 实现 rtw\_pm\_set\_lps\_level：设置、写入或发送数据；调用 rtw\_lps\_ctrl\_leave\_set\_level\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x44aa8](0x44aa8.c) | `rtw_set_lps_deny` | 实现 rtw\_set\_lps\_deny：设置、写入或发送数据；调用 \_rtw\_get\_current\_time、\_rtw\_ms\_to\_systime，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44ac2](0x44ac2.c) | `rtw_pm_set_ips` | 实现 rtw\_pm\_set\_ips：设置、写入或发送数据；调用 printk、ATOMIC\_READ、\_rtw\_pwr\_wakeup，使用字符串 "IPS\_NORMAL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44b90](0x44b90.c) | `rtw_ps_deny` | 实现 rtw\_ps\_deny：处理相关业务逻辑；调用 \_rtw\_down\_sema、printk、s、\_rtw\_up\_sema，使用字符串 "%s%sRTW: %s(%s): \[WARNING\] Reason %d had been…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44c00](0x44c00.c) | `rtw_ps_deny_cancel` | 实现 rtw\_ps\_deny\_cancel：处理相关业务逻辑；调用 \_rtw\_down\_sema、printk、s、\_rtw\_up\_sema，使用字符串 "%s%sRTW: %s(%s): \[ERROR\] Reason %d had been c…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44c74](0x44c74.c) | `rtw_ps_deny_get` | 返回表达式 \*(undefined4 \*)(\*(int \*)(param\_1 + 0x14) + 0xc18) 的值。 | 已注释 | — |
| [0x44c7c](0x44c7c.c) | `rtw_ssmps_enter` | 实现 rtw\_ssmps\_enter：处理相关业务逻辑；调用 printk、FUN\_0004261e，使用字符串 "%s%sRTW: %s STA \[%02x:%02x:%02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44cf8](0x44cf8.c) | `rtw_ssmps_leave` | 实现 rtw\_ssmps\_leave：处理相关业务逻辑；调用 printk、FUN\_0004261e，使用字符串 "%s%sRTW: %s STA \[%02x:%02x:%02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44d78](0x44d78.c) | `FUN_00044d78` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x44dba](0x44dba.c) | `FUN_00044dba` | 内部函数：作为内部辅助例程执行数据处理；调用 printk、p，使用字符串 "%s%sRTW: ERROR Invalid opc pointer:%p (global…"，并访问全局量 DAT\_0011c0f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44e4e](0x44e4e.c) | `FUN_00044e4e` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %-5s %-4s %-7s ch\_list "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x44ec0](0x44ec0.c) | `FUN_00044ec0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk、seq\_printf，使用字符串 "%u"，并访问全局量 LAB\_0004508a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x451cc](0x451cc.c) | `rtw_get_scch_by_cch_offset` | 实现 rtw\_get\_scch\_by\_cch\_offset：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_rf.c"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45270](0x45270.c) | `rtw_get_scch_by_cch_opch` | 实现 rtw\_get\_scch\_by\_cch\_opch：查询、读取或获取所需数据；调用 rtw\_get\_scch\_by\_cch\_offset，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x45288](0x45288.c) | `center_chs_2g_num` | 实现 center\_chs\_2g\_num：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4529c](0x4529c.c) | `center_chs_2g` | 实现 center\_chs\_2g：处理相关业务逻辑；操作全局量 DAT\_0017786c，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x452ca](0x452ca.c) | `center_chs_5g_num` | 实现 center\_chs\_5g\_num：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x452e2](0x452e2.c) | `center_chs_5g` | 实现 center\_chs\_5g：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45312](0x45312.c) | `rtw_get_op_chs_by_cch_bw` | 实现 rtw\_get\_op\_chs\_by\_cch\_bw：查询、读取或获取所需数据；操作全局量 LAB\_00045372，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4538e](0x4538e.c) | `rtw_get_offset_by_chbw` | 实现 rtw\_get\_offset\_by\_chbw：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x45496](0x45496.c) | `rtw_get_center_ch` | 实现 rtw\_get\_center\_ch：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_rf.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45586](0x45586.c) | `rtw_get_ch_group` | 实现 rtw\_get\_ch\_group：查询、读取或获取所需数据；调用 printk、warn\_slowpath\_null，使用字符串 "%s%sRTW: WARN %s invalid channel:%u"，并访问全局量 LAB\_000456e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4572c](0x4572c.c) | `rtw_ch2freq` | 实现 rtw\_ch2freq：处理相关业务逻辑；根据条件分支处理，使用常量 0x9b4、0x967，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4575e](0x4575e.c) | `rtw_ch2freq_by_band` | 将调用转交给 rtw\_ch2freq。 | 已注释 | — |
| [0x45768](0x45768.c) | `rtw_freq2ch` | 实现 rtw\_freq2ch：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x9b4、0x967、0x3b6，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4582c](0x4582c.c) | `rtw_freq2band` | 实现 rtw\_freq2band：处理相关业务逻辑；根据条件分支处理，使用常量 0x9b5、0x3b6，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4584c](0x4584c.c) | `rtw_freq_consecutive` | 实现 rtw\_freq\_consecutive：处理相关业务逻辑；调用 rtw\_freq2band，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x458a6](0x458a6.c) | `rtw_chbw_to_freq_range` | 实现 rtw\_chbw\_to\_freq\_range：处理相关业务逻辑；调用 rtw\_get\_center\_ch、rtw\_ch2freq、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_rf.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4592e](0x4592e.c) | `is_valid_global_op_class_id` | 判断是否为 valid\_global\_op\_class\_id。 | 已注释 | — |
| [0x45966](0x45966.c) | `get_sub_op_class` | 读取 sub\_op\_class。 | 已注释 | — |
| [0x45a30](0x45a30.c) | `dump_global_op_class` | 实现 dump\_global\_op\_class：输出日志或调试信息；调用 FUN\_00044e4e、snprintf、printk、seq\_printf，使用字符串 "%u"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x45b6c](0x45b6c.c) | `rtw_get_op_class_by_chbw` | 实现 rtw\_get\_op\_class\_by\_chbw：查询、读取或获取所需数据；调用 FUN\_00044dba，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x45c12](0x45c12.c) | `rtw_get_bw_offset_by_op_class_ch` | 实现 rtw\_get\_bw\_offset\_by\_op\_class\_ch：查询、读取或获取所需数据；调用 rtw\_get\_offset\_by\_chbw，操作全局量 DAT\_0011c0f0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x45c88](0x45c88.c) | `get_supported_op_class` | 读取 supported\_op\_class。 | 已注释 | — |
| [0x45d3a](0x45d3a.c) | `op_class_pref_init` | 实现 op\_class\_pref\_init：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_zmalloc、printk、hal\_chk\_band\_cap、rtw\_get\_center\_ch、rtw\_get\_op\_chs\_by\_cch\_bw，使用字符串 "%s%sRTW: ERROR %s alloc rfctl-&gt;spt\_op\_class\_c…"，并访问全局量 LAB\_00045ebe，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4611c](0x4611c.c) | `op_class_pref_deinit` | 实现 op\_class\_pref\_deinit：清理、释放相关资源或注销对象；调用 \_rtw\_mfree，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4615e](0x4615e.c) | `op_class_pref_apply_regulatory` | 实现 op\_class\_pref\_apply\_regulatory：处理相关业务逻辑；调用 rtw\_get\_center\_ch、rtw\_get\_op\_chs\_by\_cch\_bw、rtw\_chset\_search\_ch、rtw\_rfctl\_dfs\_domain\_unknown、rtw\_rfctl\_get\_reg\_max\_txpwr\_mbm，操作全局量 LAB\_000461be、LAB\_000461ce，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4639e](0x4639e.c) | `dump_cap_spt_op_class_ch` | 实现 dump\_cap\_spt\_op\_class\_ch：输出日志或调试信息；调用 FUN\_00044e4e、FUN\_00044ec0、printk、seq\_printf，使用字符串 "%s%sRTW: op\_class number:%d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46418](0x46418.c) | `dump_reg_spt_op_class_ch` | 实现 dump\_reg\_spt\_op\_class\_ch：输出日志或调试信息；调用 FUN\_00044e4e、FUN\_00044ec0、printk、seq\_printf，使用字符串 "%s%sRTW: op\_class number:%d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46494](0x46494.c) | `dump_cur_spt_op_class_ch` | 实现 dump\_cur\_spt\_op\_class\_ch：输出日志或调试信息；调用 FUN\_00044e4e、FUN\_00044ec0、printk、seq\_printf，使用字符串 "%s%sRTW: op\_class number:%d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4650c](0x4650c.c) | `rf_type_to_default_trx_bmp` | 实现 rf\_type\_to\_default\_trx\_bmp：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46564](0x46564.c) | `trx_num_to_rf_type` | 实现 trx\_num\_to\_rf\_type：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46592](0x46592.c) | `trx_bmp_to_rf_type` | 实现 trx\_bmp\_to\_rf\_type：处理相关业务逻辑；调用 trx\_num\_to\_rf\_type，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x465c6](0x465c6.c) | `rf_type_is_a_in_b` | 实现 rf\_type\_is\_a\_in\_b：检查条件或比较数据并返回判断结果；操作全局量 LAB\_00046628、LAB\_0004660a，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46642](0x46642.c) | `rtw_restrict_trx_path_bmp_by_trx_num_lmt` | 实现 rtw\_restrict\_trx\_path\_bmp\_by\_trx\_num\_lmt：处理相关业务逻辑；调用 FUN\_00044d78、trx\_num\_to\_rf\_type，操作全局量 LAB\_0004673e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46756](0x46756.c) | `rtw_restrict_trx_path_bmp_by_rftype` | 实现 rtw\_restrict\_trx\_path\_bmp\_by\_rftype：处理相关业务逻辑；调用 rtw\_restrict\_trx\_path\_bmp\_by\_trx\_num\_lmt，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46784](0x46784.c) | `tx_path_nss_set_default` | 实现 tx\_path\_nss\_set\_default：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x467da](0x467da.c) | `tx_path_nss_set_full_tx` | 实现 tx\_path\_nss\_set\_full\_tx：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4680a](0x4680a.c) | `txpwr_idx_get_dbm_str` | 实现 txpwr\_idx\_get\_dbm\_str：查询、读取或获取所需数据；调用 snprintf、\_\_aeabi\_idivmod、\_\_aeabi\_idiv，使用字符串 "%%%zus"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46930](0x46930.c) | `txpwr_mbm_get_dbm_str` | 实现 txpwr\_mbm\_get\_dbm\_str：查询、读取或获取所需数据；调用 snprintf，使用字符串 "%%%zus"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46a84](0x46a84.c) | `mb_of_ntx` | 实现 mb\_of\_ntx：处理相关业务逻辑；调用 printk、warn\_slowpath\_null，使用字符串 "%s%sRTW: ERROR ntx=%u, out of range "，并访问全局量 DAT\_0011c2c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x46ada](0x46ada.c) | `_dump_regd_exc_list` | 实现 \_dump\_regd\_exc\_list：输出日志或调试信息；调用 printk、seq\_printf、rtw\_end\_of\_queue\_search，使用字符串 "%s%sRTW: regd\_exc\_num:%u "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46c2c](0x46c2c.c) | `dump_regd_exc_list` | 实现 dump\_regd\_exc\_list：输出日志或调试信息；调用 mutex\_lock\_interruptible、\_dump\_regd\_exc\_list、mutex\_unlock，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46c4c](0x46c4c.c) | `rtw_regd_exc_add_with_nlen` | 实现 rtw\_regd\_exc\_add\_with\_nlen：设置、写入或发送数据；调用 warn\_slowpath\_null、\_rtw\_zmalloc、\_rtw\_init\_listhead、\_rtw\_memcpy、mutex\_lock\_interruptible，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_rf.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46ccc](0x46ccc.c) | `rtw_regd_exc_add` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x46cf0](0x46cf0.c) | `_rtw_regd_exc_search` | 实现 \_rtw\_regd\_exc\_search：查询、读取或获取所需数据；调用 rtw\_end\_of\_queue\_search，操作全局量 LAB\_00046d18、LAB\_00046d00，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x46d4e](0x46d4e.c) | `rtw_regd_exc_search` | 实现 rtw\_regd\_exc\_search：查询、读取或获取所需数据；调用 mutex\_lock\_interruptible、\_rtw\_regd\_exc\_search、mutex\_unlock，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x46d76](0x46d76.c) | `rtw_regd_exc_list_free` | 实现 rtw\_regd\_exc\_list\_free：清理、释放相关资源或注销对象；调用 mutex\_lock\_interruptible、rtw\_end\_of\_queue\_search、strlen、\_rtw\_mfree、mutex\_unlock，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x46dca](0x46dca.c) | `dump_txpwr_lmt` | 实现 dump\_txpwr\_lmt：输出日志或调试信息；调用 mutex\_lock\_interruptible、\_dump\_regd\_exc\_list、printk、seq\_printf、\_rtw\_malloc，使用字符串 "%s%sRTW: "，并访问全局量 LAB\_00046e16，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x47a86](0x47a86.c) | `rtw_txpwr_lmt_add_with_nlen` | 实现 rtw\_txpwr\_lmt\_add\_with\_nlen：设置、写入或发送数据；调用 block、warn\_slowpath\_null、mutex\_lock\_interruptible、rtw\_end\_of\_queue\_search、strlen，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_rf.c"，并访问全局量 LAB\_00047be2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x47d66](0x47d66.c) | `rtw_txpwr_lmt_add` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x47da2](0x47da2.c) | `_rtw_txpwr_lmt_get_by_name` | 实现 \_rtw\_txpwr\_lmt\_get\_by\_name：查询、读取或获取所需数据；调用 rtw\_end\_of\_queue\_search、strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47dd0](0x47dd0.c) | `rtw_txpwr_lmt_get_by_name` | 实现 rtw\_txpwr\_lmt\_get\_by\_name：查询、读取或获取所需数据；调用 mutex\_lock\_interruptible、\_rtw\_txpwr\_lmt\_get\_by\_name、mutex\_unlock，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47df4](0x47df4.c) | `rtw_txpwr_lmt_list_free` | 实现 rtw\_txpwr\_lmt\_list\_free：清理、释放相关资源或注销对象；调用 mutex\_lock\_interruptible、rtw\_end\_of\_queue\_search、strlen、\_rtw\_vmfree、mutex\_unlock，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x47e50](0x47e50.c) | `rtw_ch_to_bb_gain_sel` | 实现 rtw\_ch\_to\_bb\_gain\_sel：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x47e98](0x47e98.c) | `rtw_rf_get_kfree_tx_gain_offset` | 直接返回常量 0。 | 已注释 | — |
| [0x47e9c](0x47e9c.c) | `rtw_rf_set_tx_gain_offset` | 实现 rtw\_rf\_set\_tx\_gain\_offset：设置、写入或发送数据；调用 rtw\_hal\_read\_rfreg、printk、warn\_slowpath\_null，使用字符串 "%s%sRTW: kfree gain\_offset 0x55:0x%x"，并访问全局量 LAB\_00047f08，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x48074](0x48074.c) | `rtw_rf_apply_tx_gain_offset` | 实现 rtw\_rf\_apply\_tx\_gain\_offset：处理相关业务逻辑；调用 rtw\_rf\_set\_tx\_gain\_offset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x480ae](0x480ae.c) | `rtw_is_long_cac_range` | 实现 rtw\_is\_long\_cac\_range：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x1612、0x15e0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x480cc](0x480cc.c) | `rtw_is_long_cac_ch` | 实现 rtw\_is\_long\_cac\_ch：检查条件或比较数据并返回判断结果；调用 rtw\_chbw\_to\_freq\_range、rtw\_is\_long\_cac\_range，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x480ec](0x480ec.c) | `rtw_chplan_get_default_regd_2g` | 实现 rtw\_chplan\_get\_default\_regd\_2g：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48102](0x48102.c) | `rtw_chplan_get_default_regd_5g` | 实现 rtw\_chplan\_get\_default\_regd\_5g：查询、读取或获取所需数据；操作全局量 DAT\_0011c346，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4811c](0x4811c.c) | `rtw_is_channel_plan_valid` | 实现 rtw\_is\_channel\_plan\_valid：检查条件或比较数据并返回判断结果；操作全局量 DAT\_0011c345、DAT\_0011c347，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48150](0x48150.c) | `rtw_regsty_is_excl_chs` | 实现 rtw\_regsty\_is\_excl\_chs：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x433、0x45d。 | 已确认（静态）、重点复核 | — |
| [0x48172](0x48172.c) | `rtw_chplan_is_chbw_valid` | 实现 rtw\_chplan\_is\_chbw\_valid：检查条件或比较数据并返回判断结果；调用 rtw\_get\_center\_ch、rtw\_get\_op\_chs\_by\_cch\_bw、rtw\_regsty\_is\_excl\_chs，操作全局量 DAT\_0011c61c、DAT\_0011c345，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x48310](0x48310.c) | `rtw_chset_is_dfs_range` | 实现 rtw\_chset\_is\_dfs\_range：检查条件或比较数据并返回判断结果；调用 rtw\_freq2ch，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48354](0x48354.c) | `rtw_chset_is_dfs_ch` | 实现 rtw\_chset\_is\_dfs\_ch：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2a0。 | 已确认（静态）、重点复核 | — |
| [0x4837e](0x4837e.c) | `rtw_chset_is_dfs_chbw` | 实现 rtw\_chset\_is\_dfs\_chbw：检查条件或比较数据并返回判断结果；调用 rtw\_chbw\_to\_freq\_range、rtw\_chset\_is\_dfs\_range，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x483a6](0x483a6.c) | `rtw_chinfo_allow_beacon_hint` | 实现 rtw\_chinfo\_allow\_beacon\_hint：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x483c0](0x483c0.c) | `init_channel_set` | 初始化 channel\_set。 | 已注释 | — |
| [0x488ba](0x488ba.c) | `rtw_process_beacon_hint` | 实现 rtw\_process\_beacon\_hint：解析输入并执行相应处理流程；调用 rtw\_chset\_search\_ch、rtw\_rfctl\_reg\_allow\_beacon\_hint、rtw\_chinfo\_allow\_beacon\_hint、printk，使用字符串 "%s%sRTW: %s: change band:%s ch:%d to active "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48960](0x48960.c) | `rtw_get_edcca_modes_str` | 实现 rtw\_get\_edcca\_modes\_str：查询、读取或获取所需数据；调用 snprintf、s，使用字符串 "NORMAL"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48a2c](0x48a2c.c) | `rtw_edcca_mode_update` | 实现 rtw\_edcca\_mode\_update：设置、写入或发送数据；调用 rtw\_get\_edcca\_modes\_str、printk，使用字符串 "%s%sRTW: update edcca\_mode:%s "，并访问全局量 LAB\_00048ab2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48b48](0x48b48.c) | `rtw_get_edcca_mode` | 实现 rtw\_get\_edcca\_mode：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xac0、0xac1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x48b5c](0x48b5c.c) | `rtw_get_txpwr_lmt_names_str` | 实现 rtw\_get\_txpwr\_lmt\_names\_str：查询、读取或获取所需数据；调用 snprintf，使用字符串 "%s%s"，并访问全局量 LAB\_00048bae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x48c1c](0x48c1c.c) | `rtw_get_chplan_worldwide` | 将调用转交给 \_rtw\_memcpy。 | 已注释 | — |
| [0x48c2c](0x48c2c.c) | `rtw_get_chplan_from_country` | 实现 rtw\_get\_chplan\_from\_country：查询、读取或获取所需数据；调用 alpha\_to\_upper、strncmp、\_rtw\_memcpy，使用字符串 "AD:\\x0f\\x0eAE^\\x0f\\x0eAFB\\x0f\\x0eAGv\\x0f\\x0eA…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x48c8e](0x48c8e.c) | `rtw_chplan_ioctl_input_mapping` | 实现 rtw\_chplan\_ioctl\_input\_mapping：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48cce](0x48cce.c) | `rtw_chplan_ids_is_world_wide` | 返回表达式 param\_1 == 0x7f 的值。 | 已注释 | — |
| [0x48cd8](0x48cd8.c) | `rtw_country_chplan_is_chbw_valid` | 实现 rtw\_country\_chplan\_is\_chbw\_valid：检查条件或比较数据并返回判断结果；调用 rtw\_chplan\_is\_chbw\_valid，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x48d0c](0x48d0c.c) | `dump_country_chplan` | 实现 dump\_country\_chplan：输出日志或调试信息；调用 sprintf、printk、seq\_printf，使用字符串 "0x%02X"，并访问全局量 LAB\_00048e24，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x49116](0x49116.c) | `dump_country_chplan_map` | 实现 dump\_country\_chplan\_map：输出日志或调试信息；调用 rtw\_get\_chplan\_worldwide、dump\_country\_chplan、rtw\_get\_chplan\_from\_country，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x49184](0x49184.c) | `dump_country_list` | 实现 dump\_country\_list：输出日志或调试信息；调用 printk、seq\_printf、rtw\_get\_chplan\_from\_country，使用字符串 "%s%sRTW: %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x49282](0x49282.c) | `dump_chplan_id_list` | 实现 dump\_chplan\_id\_list：输出日志或调试信息；调用 rtw\_is\_channel\_plan\_valid、printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02X"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x49340](0x49340.c) | `dump_chplan_country_list` | 实现 dump\_chplan\_country\_list：输出日志或调试信息；调用 rtw\_is\_channel\_plan\_valid、rtw\_get\_chplan\_from\_country、printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02X %c%c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x49470](0x49470.c) | `dump_chplan_test` | 实现 dump\_chplan\_test：检查条件或比较数据并返回判断结果；调用 \_rtw\_memcmp、printk、seq\_printf、rtw\_ch2freq、at，使用字符串 "%s%sRTW: 2G chd:%u and %u is the same "，并访问全局量 DAT\_0011c624，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4983c](0x4983c.c) | `dump_chplan_ver` | 实现 dump\_chplan\_ver：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %s%s-%s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x498b0](0x498b0.c) | `rtw_signal_stat_timer_hdl` | 实现 rtw\_signal\_stat\_timer\_hdl：执行同步、等待或加解锁操作；调用 rtw\_get\_on\_cur\_ch\_time、\_rtw\_get\_passing\_time\_ms、\_\_aeabi\_uidivmod、\_\_aeabi\_uidiv、mod\_timer，操作全局量 LAB\_000498d2、LAB\_00049978，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49a2c](0x49a2c.c) | `FUN_00049a2c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw\_free\_xmitframe、rtw\_is\_list\_empty、rtw\_end\_of\_queue\_search，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49a6c](0x49a6c.c) | `FUN_00049a6c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw\_os\_pkt\_copy、rtw\_is\_list\_empty、rtw\_end\_of\_queue\_search、rtw\_free\_xmitframe、rtw\_xmit\_posthandle，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49b2e](0x49b2e.c) | `FUN_00049b2e` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_st\_ctl\_rx、parsing\_eapol\_packet、\_rtw\_get\_current\_time、printk、rtw\_sink\_rtp\_seq\_dbg，使用字符串 "%s%sRTW: Receive unencrypted eapol key "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49bba](0x49bba.c) | `_rtw_init_sta_recv_priv` | 实现 \_rtw\_init\_sta\_recv\_priv：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memset、\_rtw\_spinlock\_init、\_rtw\_init\_queue，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49bd4](0x49bd4.c) | `_rtw_init_recv_priv` | 实现 \_rtw\_init\_recv\_priv：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_spinlock\_init、\_rtw\_init\_sema、\_rtw\_init\_queue、rtw\_os\_recv\_resource\_init、\_rtw\_zvmalloc，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49cb6](0x49cb6.c) | `rtw_mfree_recv_priv_lock` | 实现 rtw\_mfree\_recv\_priv\_lock：查询、读取或获取所需数据；调用 \_rtw\_spinlock\_free、\_rtw\_free\_sema，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49cde](0x49cde.c) | `rtw_rframe_del_wfd_ie` | 实现 rtw\_rframe\_del\_wfd\_ie：处理相关业务逻辑；调用 rtw\_del\_wfd\_ie，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49d10](0x49d10.c) | `_rtw_alloc_recvframe` | 实现 \_rtw\_alloc\_recvframe：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_queue\_empty，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49d4a](0x49d4a.c) | `rtw_alloc_recvframe` | 实现 rtw\_alloc\_recvframe：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_alloc\_recvframe、\_\_local\_bh\_enable\_ip，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49d78](0x49d78.c) | `rtw_init_recvframe` | 实现 rtw\_init\_recvframe：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_init\_listhead，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49d88](0x49d88.c) | `rtw_free_recvframe` | 实现 rtw\_free\_recvframe：清理、释放相关资源或注销对象；调用 rtw\_os\_free\_recvframe、rtw\_list\_insert\_tail、\_\_local\_bh\_enable\_ip，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49df0](0x49df0.c) | `_rtw_enqueue_recvframe` | 实现 \_rtw\_enqueue\_recvframe：设置、写入或发送数据；调用 rtw\_list\_insert\_tail，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49e22](0x49e22.c) | `rtw_enqueue_recvframe` | 实现 rtw\_enqueue\_recvframe：设置、写入或发送数据；调用 \_rtw\_enqueue\_recvframe、\_\_local\_bh\_enable\_ip，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49e50](0x49e50.c) | `rtw_free_recvframe_queue` | 实现 rtw\_free\_recvframe\_queue：清理、释放相关资源或注销对象；调用 \_rtw\_spinlock、rtw\_end\_of\_queue\_search、rtw\_free\_recvframe、\_rtw\_spinunlock，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49e88](0x49e88.c) | `rtw_free_uc_swdec_pending_queue` | 实现 rtw\_free\_uc\_swdec\_pending\_queue：清理、释放相关资源或注销对象；调用 rtw\_alloc\_recvframe、rtw\_free\_recvframe、printk、s，使用字符串 "%s%sRTW: %s(%s) dequeue %d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x49ef2](0x49ef2.c) | `_rtw_free_recv_priv` | 实现 \_rtw\_free\_recv\_priv：清理、释放相关资源或注销对象；调用 rtw\_free\_uc\_swdec\_pending\_queue、rtw\_mfree\_recv\_priv\_lock、rtw\_os\_recv\_resource\_free、\_rtw\_vmfree、rtw\_hal\_free\_recv\_priv，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x49f1e](0x49f1e.c) | `rtw_enqueue_recvbuf_to_head` | 实现 rtw\_enqueue\_recvbuf\_to\_head：设置、写入或发送数据；调用 rtw\_list\_insert\_head、\_\_local\_bh\_enable\_ip，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49f54](0x49f54.c) | `rtw_enqueue_recvbuf` | 实现 rtw\_enqueue\_recvbuf：设置、写入或发送数据；调用 rtw\_list\_insert\_tail、\_\_local\_bh\_enable\_ip，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49f8c](0x49f8c.c) | `rtw_dequeue_recvbuf` | 实现 rtw\_dequeue\_recvbuf：处理相关业务逻辑；调用 \_rtw\_queue\_empty、\_\_local\_bh\_enable\_ip，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x49fd0](0x49fd0.c) | `recvframe_chkmic` | 实现 recvframe\_chkmic：处理相关业务逻辑；调用 rtw\_get\_stainfo、printk、rtw\_seccalctkipmic、rtw\_handle\_tkip\_mic\_err，使用字符串 "%s%sRTW: recvframe\_chkmic:didn\\'t install g…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4a204](0x4a204.c) | `decryptor` | 实现 decryptor：处理相关业务逻辑；调用 rtw\_wep\_decrypt、rtw\_tkip\_decrypt、rtw\_aes\_decrypt、rtw\_gcmp\_decrypt、rtw\_free\_recvframe，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a2cc](0x4a2cc.c) | `portctrl` | 实现 portctrl：处理相关业务逻辑；调用 rtw\_get\_stainfo、\_rtw\_memcpy、rtw\_free\_recvframe，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a350](0x4a350.c) | `recv_ucast_pn_decache` | 实现 recv\_ucast\_pn\_decache：查询、读取或获取所需数据；调用 \_rtw\_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a3d4](0x4a3d4.c) | `recv_bcast_pn_decache` | 实现 recv\_bcast\_pn\_decache：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffff、0x16f8、0x8000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4a43e](0x4a43e.c) | `recv_decache` | 实现 recv\_decache：查询、读取或获取所需数据；调用 printk，使用字符串 "%s%sRTW: %s: tid=%u seq=%d frag=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4a520](0x4a520.c) | `process_pwrbit_data` | 实现 process\_pwrbit\_data：解析输入并执行相应处理流程；调用 wakeup\_sta\_to\_xmit、stop\_sta\_xmit，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4a558](0x4a558.c) | `process_wmmps_data` | 实现 process\_wmmps\_data：解析输入并执行相应处理流程；调用 issue\_qos\_nulldata、xmit\_delivery\_enabled\_frames，操作全局量 LAB\_0004a598，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4a5e2](0x4a5e2.c) | `count_rx_stats` | 实现 count\_rx\_stats：检查条件或比较数据并返回判断结果；调用 CARRY4、\_rtw\_get\_current\_time、traffic\_check\_for\_leave\_lps，操作全局量 LAB\_0004a728，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4a736](0x4a736.c) | `rtw_sta_rx_data_validate_hdr` | 实现 rtw\_sta\_rx\_data\_validate\_hdr：检查条件或比较数据并返回判断结果；调用 \_rtw\_memcpy、\_rtw\_memcmp、rtw\_get\_stainfo、\_rtw\_get\_passing\_time\_ms、\_rtw\_get\_current\_time，使用字符串 "%s%sRTW: %s(%s) issue\_deauth to %02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4a9d0](0x4a9d0.c) | `rtw_sta_rx_amsdu_act_check` | 直接返回常量 1。 | 已注释 | — |
| [0x4a9d4](0x4a9d4.c) | `sta2sta_data_frame` | 实现 sta2sta\_data\_frame：处理相关业务逻辑；调用 \_rtw\_memcpy、\_rtw\_memcmp、rtw\_get\_stainfo，操作全局量 DAT\_0011ccd8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4aaec](0x4aaec.c) | `ap2sta_data_frame` | 实现 ap2sta\_data\_frame：处理相关业务逻辑；调用 \_rtw\_memcpy、rtw\_get\_stainfo、\_rtw\_memcmp、\_rtw\_get\_passing\_time\_ms、\_rtw\_get\_current\_time，使用字符串 "%s%sRTW: issue\_deauth to the ap=%02x:%02x:%02…"，并访问全局量 DAT\_001c62cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4ac2c](0x4ac2c.c) | `sta2ap_data_frame` | 实现 sta2ap\_data\_frame：处理相关业务逻辑；调用 \_rtw\_memcpy、rtw\_get\_stainfo、\_rtw\_memcmp、printk、reason，使用字符串 "%s%sRTW: issue\_deauth to sta=%02x:%02x:%02x:%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ad16](0x4ad16.c) | `validate_recv_ctrl_frame` | 实现 validate\_recv\_ctrl\_frame：检查条件或比较数据并返回判断结果；调用 \_rtw\_memcmp、rtw\_get\_stainfo、\_rtw\_get\_current\_time、rtw\_process\_bar\_frame、printk，使用字符串 "%s%sRTW: %s alive check-rx ps-poll "，并访问全局量 LAB\_0004aefc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4b014](0x4b014.c) | `validate_recv_data_frame` | 实现 validate\_recv\_data\_frame：检查条件或比较数据并返回判断结果；调用 \_rtw\_memcpy、sta2ap\_data\_frame、ap2sta\_data\_frame、sta2sta\_data\_frame、rtw\_sta\_rx\_data\_validate\_hdr，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b406](0x4b406.c) | `rtw_recv_llc_parse` | 实现 rtw\_recv\_llc\_parse：解析输入并执行相应处理流程；调用 \_rtw\_memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b454](0x4b454.c) | `wlanhdr_to_ethhdr` | 实现 wlanhdr\_to\_ethhdr：处理相关业务逻辑；调用 \_rtw\_memcpy、rtw\_rframe\_set\_os\_pkt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4b524](0x4b524.c) | `recvframe_defrag` | 实现 recvframe\_defrag：处理相关业务逻辑；调用 rtw\_end\_of\_queue\_search、printk、rtw\_free\_recvframe、rtw\_free\_recvframe\_queue、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s non-consective PN! old:%llu, new:…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4b7b0](0x4b7b0.c) | `recvframe_chk_defrag` | 实现 recvframe\_chk\_defrag：处理相关业务逻辑；调用 rtw\_get\_stainfo、rtw\_get\_bcmc\_stainfo、recvframe\_chkmic、rtw\_free\_recvframe、printk，使用字符串 "%s%sRTW: DROP group addressed fragment! "，并访问全局量 LAB\_0004b8b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4b8fa](0x4b8fa.c) | `validate_recv_mgnt_frame` | 实现 validate\_recv\_mgnt\_frame：检查条件或比较数据并返回判断结果；调用 rtw\_get\_stainfo、recvframe\_chk\_defrag、\_rtw\_memcpy、\_rtw\_zmalloc、printk，使用字符串 "%s%sRTW: %s(%s) mgmt allocate fail !!!!!!!!!…"，并访问全局量 LAB\_0004bb88，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4bce4](0x4bce4.c) | `validate_recv_frame` | 实现 validate\_recv\_frame：检查条件或比较数据并返回判断结果；调用 rtw\_hal\_get\_def\_var、printk、validate\_recv\_ctrl\_frame、validate\_recv\_data\_frame、validate\_recv\_mgnt\_frame，使用字符串 "%s%sRTW: ############################# "，并访问全局量 LAB\_0004bda6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4bfc4](0x4bfc4.c) | `amsdu_to_msdu` | 实现 amsdu\_to\_msdu：处理相关业务逻辑；调用 printk、rtw\_recv\_llc\_parse、rtw\_os\_alloc\_msdu\_pkt、FUN\_00049a2c、FUN\_00049a6c，使用字符串 "%s%sRTW: nRemain\_Length is %d and nSubframe\_L…"，并访问全局量 LAB\_0004c2c2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c2f4](0x4c2f4.c) | `FUN_0004c2f4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 amsdu\_to\_msdu、rtw\_free\_recvframe、rtw\_recv\_llc\_parse、wlanhdr\_to\_ethhdr、rtw\_ap\_rx\_msdu\_act\_check，操作全局量 LAB\_0004c3ee，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c456](0x4c456.c) | `FUN_0004c456` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_is\_list\_empty、CARRY4、FUN\_0004c2f4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c564](0x4c564.c) | `rtw_reordering_ctrl_timeout_handler` | 实现 rtw\_reordering\_ctrl\_timeout\_handler：执行同步、等待或加解锁操作；调用 ATOMIC\_READ、FUN\_0004c456、mod\_timer、\_\_local\_bh\_enable\_ip，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4c5d4](0x4c5d4.c) | `validate_mp_recv_frame` | 实现 validate\_mp\_recv\_frame：检查条件或比较数据并返回判断结果；调用 builtin\_strncpy、printk、\_rtw\_memcmp、\_rtw\_memset、\_rtw\_memcpy，使用字符串 "RealLoveTek"，并访问全局量 LAB\_0004c71e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4c98c](0x4c98c.c) | `mp_recv_frame` | 实现 mp\_recv\_frame：查询、读取或获取所需数据；调用 validate\_mp\_recv\_frame、rtw\_free\_recvframe、\_rtw\_memcpy、sta2sta\_data\_frame、sta2ap\_data\_frame，操作全局量 LAB\_0004cc6a、LAB\_0004cca4，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4cd0a](0x4cd0a.c) | `recv_frame_monitor` | 实现 recv\_frame\_monitor：查询、读取或获取所需数据；调用 rtw\_free\_recvframe，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4cd24](0x4cd24.c) | `recv_func_prehandle` | 实现 recv\_func\_prehandle：查询、读取或获取所需数据；调用 mp\_recv\_frame、validate\_recv\_frame、rtw\_free\_recvframe，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4cd64](0x4cd64.c) | `recv_func_posthandle` | 实现 recv\_func\_posthandle：查询、读取或获取所需数据；调用 decryptor、recvframe\_chk\_defrag、portctrl、count\_rx\_stats、rtw\_test\_and\_clear\_bit，操作全局量 LAB\_0004cf16、LAB\_0004cdb8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4cf78](0x4cf78.c) | `recv_func` | 实现 recv\_func：查询、读取或获取所需数据；调用 recv\_frame\_monitor、rtw\_alloc\_recvframe、recv\_func\_posthandle、printk、s，使用字符串 "%s%sRTW: %s(%s) dequeue %d from uc\_swdec\_pend…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4d08c](0x4d08c.c) | `rtw_recv_entry` | 实现 rtw\_recv\_entry：查询、读取或获取所需数据；调用 recv\_func，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d0c6](0x4d0c6.c) | `rx_process_phy_info` | 实现 rx\_process\_phy\_info：解析输入并执行相应处理流程；调用 \_\_aeabi\_uidiv、rtw\_store\_phy\_info，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d13c](0x4d13c.c) | `rx_query_phy_status` | 实现 rx\_query\_phy\_status：查询、读取或获取所需数据；调用 \_rtw\_memcmp、\_rtw\_get\_passing\_time\_ms、printk、\_rtw\_get\_current\_time、rtw\_get\_stainfo，使用字符串 "%s%sRTW: Warning!!! %s: Confilc mac addr!! "，并访问全局量 DAT\_001c62d0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x4d44c](0x4d44c.c) | `rtw_inc_and_chk_continual_no_rx_packet` | 实现 rtw\_inc\_and\_chk\_continual\_no\_rx\_packet：处理相关业务逻辑；调用 ATOMIC\_INC\_RETURN，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d464](0x4d464.c) | `rtw_reset_continual_no_rx_packet` | 将调用转交给 ATOMIC\_SET。 | 已注释 | — |
| [0x4d476](0x4d476.c) | `adapter_allow_bmc_data_rx` | 实现 adapter\_allow\_bmc\_data\_rx：处理相关业务逻辑；调用 rtw\_linked\_check，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d49e](0x4d49e.c) | `pre_recv_entry` | 实现 pre\_recv\_entry：查询、读取或获取所需数据；调用 rtw\_mp\_mode\_check、rtw\_get\_iface\_by\_macddr、\_rtw\_memcmp、printk、rtw\_free\_recvframe，使用字符串 "%s%sRTW: %s \[WARN\] Cannot find appropriate ad…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d574](0x4d574.c) | `rtw_recv_thread` | 实现 rtw\_recv\_thread：查询、读取或获取所需数据；调用 sched\_setscheduler、kernel\_sigaction、printk、s、\_rtw\_down\_sema，使用字符串 "%s%sRTW: %s(%s) enter "，并访问全局量 LAB\_0004d6ee，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4d770](0x4d770.c) | `test_st_match_rule` | 实现 test\_st\_match\_rule：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x1389，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4d794](0x4d794.c) | `rtw_st_ctl_init` | 实现 rtw\_st\_ctl\_init：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memset、\_rtw\_init\_queue，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d7aa](0x4d7aa.c) | `rtw_st_ctl_clear_tracker_q` | 实现 rtw\_st\_ctl\_clear\_tracker\_q：清理、释放相关资源或注销对象；调用 rtw\_end\_of\_queue\_search、\_rtw\_mfree、\_\_local\_bh\_enable\_ip，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d7f8](0x4d7f8.c) | `rtw_st_ctl_deinit` | 实现 rtw\_st\_ctl\_deinit：清理、释放相关资源或注销对象；调用 rtw\_end\_of\_queue\_search、\_rtw\_mfree、\_\_local\_bh\_enable\_ip、\_rtw\_deinit\_queue，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d84c](0x4d84c.c) | `rtw_st_ctl_register` | 实现 rtw\_st\_ctl\_register：初始化、分配或创建对象并建立所需关联；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_sta\_mg…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d86a](0x4d86a.c) | `rtw_st_ctl_unregister` | 实现 rtw\_st\_ctl\_unregister：清理、释放相关资源或注销对象；调用 rtw\_end\_of\_queue\_search、\_rtw\_mfree、\_\_local\_bh\_enable\_ip、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_sta\_mg…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4d8d4](0x4d8d4.c) | `rtw_st_ctl_chk_reg_s_proto` | 返回表达式 \*param\_1 == param\_2 的值。 | 已注释 | — |
| [0x4d8e0](0x4d8e0.c) | `rtw_st_ctl_chk_reg_rule` | 实现 rtw\_st\_ctl\_chk\_reg\_rule：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，反编译提示：通过 param\_1 + 4 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x4d900](0x4d900.c) | `rtw_st_ctl_rx` | 实现 rtw\_st\_ctl\_rx：处理相关业务逻辑；调用 session\_tracker\_add\_cmd、session\_tracker\_del\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4d9a2](0x4d9a2.c) | `dump_st_ctl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4d9a4](0x4d9a4.c) | `_rtw_init_stainfo` | 实现 \_rtw\_init\_stainfo：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memset、\_rtw\_spinlock\_init、\_rtw\_init\_listhead、\_rtw\_init\_queue、\_rtw\_init\_sta\_xmit\_priv，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4da10](0x4da10.c) | `_rtw_init_sta_priv` | 实现 \_rtw\_init\_sta\_priv：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_zvmalloc、\_rtw\_init\_queue、\_rtw\_spinlock\_init、\_rtw\_init\_stainfo、\_rtw\_init\_listhead，操作全局量 LAB\_0004db6a、LAB\_0004db5a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4db8c](0x4db8c.c) | `rtw_stainfo_offset` | 实现 rtw\_stainfo\_offset：处理相关业务逻辑；调用 printk、offset，使用字符串 "%s%sRTW: %s invalid offset(%d), out of range!…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4dbde](0x4dbde.c) | `rtw_get_stainfo_by_offset` | 实现 rtw\_get\_stainfo\_by\_offset：查询、读取或获取所需数据；调用 printk、offset，使用字符串 "%s%sRTW: %s invalid offset(%d), out of range!…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4dc28](0x4dc28.c) | `_rtw_free_sta_xmit_priv_lock` | 实现 \_rtw\_free\_sta\_xmit\_priv\_lock：清理、释放相关资源或注销对象；调用 \_rtw\_spinlock\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4dc5a](0x4dc5a.c) | `rtw_mfree_stainfo` | 实现 rtw\_mfree\_stainfo：处理相关业务逻辑；调用 \_rtw\_spinlock\_free、\_rtw\_free\_sta\_xmit\_priv\_lock，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4dc7e](0x4dc7e.c) | `rtw_mfree_all_stainfo` | 实现 rtw\_mfree\_all\_stainfo：处理相关业务逻辑；调用 rtw\_end\_of\_queue\_search、rtw\_mfree\_stainfo、\_\_local\_bh\_enable\_ip，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4dcc0](0x4dcc0.c) | `rtw_mfree_sta_priv_lock` | 实现 rtw\_mfree\_sta\_priv\_lock：执行同步、等待或加解锁操作；调用 rtw\_mfree\_all\_stainfo、\_rtw\_spinlock\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4dcfa](0x4dcfa.c) | `_rtw_free_sta_priv` | 实现 \_rtw\_free\_sta\_priv：清理、释放相关资源或注销对象；调用 rtw\_end\_of\_queue\_search、del\_timer、\_\_local\_bh\_enable\_ip、rtw\_mfree\_sta\_priv\_lock、rtw\_macaddr\_acl\_deinit，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ddc4](0x4ddc4.c) | `rtw_alloc_stainfo` | 实现 rtw\_alloc\_stainfo：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_queue\_empty、\_rtw\_init\_stainfo、\_rtw\_memcpy、rtw\_list\_insert\_tail、\_rtw\_memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4dfcc](0x4dfcc.c) | `rtw_free_stainfo` | 实现 rtw\_free\_stainfo：清理、释放相关资源或注销对象；调用 \_\_local\_bh\_enable\_ip、rtw\_mi\_update\_iface\_status、rtw\_free\_xmitframe\_queue、\_rtw\_deinit\_queue、rtw\_free\_mgmt\_xmitframe\_queue，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e458](0x4e458.c) | `rtw_get_stainfo` | 实现 rtw\_get\_stainfo：查询、读取或获取所需数据；调用 rtw\_end\_of\_queue\_search、\_rtw\_memcmp、\_\_local\_bh\_enable\_ip，操作全局量 LAB\_0004e4f0，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4e504](0x4e504.c) | `rtw_init_bcmc_stainfo` | 实现 rtw\_init\_bcmc\_stainfo：初始化、分配或创建对象并建立所需关联；调用 rtw\_alloc\_stainfo，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4e532](0x4e532.c) | `rtw_get_bcmc_stainfo` | 实现 rtw\_get\_bcmc\_stainfo：查询、读取或获取所需数据；调用 rtw\_get\_stainfo，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4e55e](0x4e55e.c) | `rtw_free_all_stainfo` | 实现 rtw\_free\_all\_stainfo：清理、释放相关资源或注销对象；调用 rtw\_get\_bcmc\_stainfo、rtw\_end\_of\_queue\_search、printk、offset、\_\_local\_bh\_enable\_ip，使用字符串 "rtw\_stainfo\_offset"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4e6ac](0x4e6ac.c) | `rtw_aid_alloc` | 实现 rtw\_aid\_alloc：初始化、分配或创建对象并建立所需关联；调用 \_\_aeabi\_idivmod、\_\_aeabi\_uidivmod，操作全局量 LAB\_0004e708，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4e75a](0x4e75a.c) | `dump_aid_status` | 实现 dump\_aid\_status：输出日志或调试信息；调用 \_rtw\_zmalloc、printk、RTW\_BUF\_DUMP\_SEL、seq\_printf、\_rtw\_mfree，使用字符串 "%s%sRTW: used\_cnt:%u/%u "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4e924](0x4e924.c) | `_rtw_access_ctrl` | 实现 \_rtw\_access\_ctrl：处理相关业务逻辑；调用 rtw\_end\_of\_queue\_search、\_rtw\_memcmp、\_\_local\_bh\_enable\_ip、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_sta\_mg…"，并访问全局量 LAB\_0004e9ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4e9f0](0x4e9f0.c) | `rtw_access_ctrl` | 实现 rtw\_access\_ctrl：处理相关业务逻辑；调用 \_rtw\_access\_ctrl，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x4ea14](0x4ea14.c) | `dump_macaddr_acl` | 实现 dump\_macaddr\_acl：输出日志或调试信息；调用 printk、s、seq\_printf，使用字符串 "%s%sRTW: period:%s(%d) "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4ebdc](0x4ebdc.c) | `rtw_is_pre_link_sta` | 直接返回常量 0。 | 已注释 | — |
| [0x4ebe0](0x4ebe0.c) | `FUN_0004ebe0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw\_end\_of\_queue\_search、\_\_local\_bh\_enable\_ip、\_rtw\_spinlock\_free、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_ap.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4ecc4](0x4ecc4.c) | `FUN_0004ecc4` | 内部函数：作为内部辅助例程执行数据处理；调用 printk、VCS\_update，使用字符串 "%s%sRTW: %s: %02x:%02x:%02x:%02x:%02x:%02x, u…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4ed5a](0x4ed5a.c) | `FUN_0004ed5a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_memset、\_rtw\_memcpy、\_rtw\_init\_listhead，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4ee22](0x4ee22.c) | `FUN_0004ee22` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw\_end\_of\_queue\_search、rtw\_stainfo\_offset、\_\_local\_bh\_enable\_ip、rtw\_get\_stainfo\_by\_offset、\_rtw\_memcmp，操作全局量 LAB\_0004eeb4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4ef88](0x4ef88.c) | `init_mlme_ap_info` | 初始化 mlme\_ap\_info。 | 已注释 | — |
| [0x4ef94](0x4ef94.c) | `rtw_set_tim_ie` | 实现 rtw\_set\_tim\_ie：设置、写入或发送数据；调用 rtw\_bmp\_not\_empty、rtw\_bmp\_is\_set、\_rtw\_memcpy，操作全局量 LAB\_0004efd2，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4f02a](0x4f02a.c) | `rtw_add_bcn_ie` | 实现 rtw\_add\_bcn\_ie：设置、写入或发送数据；调用 \_rtw\_memcpy、\_rtw\_malloc、\_rtw\_mfree，操作全局量 LAB\_0004f07a、LAB\_0004f0ea，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x4f11a](0x4f11a.c) | `rtw_remove_bcn_ie` | 实现 rtw\_remove\_bcn\_ie：清理、释放相关资源或注销对象；调用 rtw\_get\_ie、\_rtw\_malloc、\_rtw\_memcpy、\_rtw\_mfree，操作全局量 LAB\_0004f154，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f192](0x4f192.c) | `chk_sta_is_alive` | 实现 chk\_sta\_is\_alive：检查条件或比较数据并返回判断结果；调用 CARRY4，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x4f246](0x4f246.c) | `rtw_ap_update_sta_ra_info` | 实现 rtw\_ap\_update\_sta\_ra\_info：设置、写入或发送数据；调用 rtw\_hal\_update\_sta\_ra\_info、rtw\_hal\_update\_sta\_wset、printk，使用字符串 "%s%sRTW: %s=&gt; mac\_id:%d , tx\_ra\_bitmap:0x%016…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f318](0x4f318.c) | `rtw_init_bmc_sta_tx_rate` | 实现 rtw\_init\_bmc\_sta\_tx\_rate：初始化、分配或创建对象并建立所需关联；调用 get\_highest\_rate\_idx、MGN\_RATE\_STR、printk，使用字符串 "%s%sRTW: %s BMC Init Tx rate - %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f3a2](0x4f3a2.c) | `update_bmc_sta` | 更新 bmc\_sta。 | 已注释 | — |
| [0x4f474](0x4f474.c) | `update_sta_info_apmode` | 更新 sta\_info\_apmode。 | 已注释 | — |
| [0x4f6b8](0x4f6b8.c) | `rtw_start_bss_hdl_after_chbw_decided` | 实现 rtw\_start\_bss\_hdl\_after\_chbw\_decided：初始化、分配或创建对象并建立所需关联；调用 update\_wireless\_mode、UpdateBrateTbl、rtw\_hal\_set\_hwreg、rtw\_get\_capability、update\_capinfo，使用字符串 "%s%sRTW: %s(%s) !sta for macaddr=%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x4f7fc](0x4f7fc.c) | `rtw_check_beacon_data` | 实现 rtw\_check\_beacon\_data：检查条件或比较数据并返回判断结果；调用 printk、\_rtw\_memset、\_rtw\_memcpy、warn\_slowpath\_null、rtw\_end\_of\_queue\_search，使用字符串 "%s%sRTW: %s, len=%d "，并访问全局量 LAB\_0004fb5a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x501f4](0x501f4.c) | `rtw_macaddr_acl_init` | 实现 rtw\_macaddr\_acl\_init：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_spinlock\_init、\_rtw\_init\_listhead、\_\_local\_bh\_enable\_ip、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_ap.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5029c](0x5029c.c) | `rtw_macaddr_acl_deinit` | 将调用转交给 FUN\_0004ebe0。 | 已注释 | — |
| [0x502a6](0x502a6.c) | `rtw_macaddr_acl_clear` | 将调用转交给 FUN\_0004ebe0。 | 已注释 | — |
| [0x502b0](0x502b0.c) | `rtw_set_macaddr_acl` | 实现 rtw\_set\_macaddr\_acl：设置、写入或发送数据；调用 printk、s、warn\_slowpath\_null，使用字符串 "%s%sRTW: %s(%s) p=%u, mode=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5031c](0x5031c.c) | `rtw_acl_add_sta` | 实现 rtw\_acl\_add\_sta：设置、写入或发送数据；调用 rtw\_end\_of\_queue\_search、\_rtw\_memcmp、\_rtw\_init\_listhead、\_rtw\_memcpy、rtw\_list\_insert\_tail，使用字符串 "existed"，并访问全局量 LAB\_00050404，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x504f8](0x504f8.c) | `rtw_acl_remove_sta` | 实现 rtw\_acl\_remove\_sta：清理、释放相关资源或注销对象；调用 rtw\_end\_of\_queue\_search、\_rtw\_memcmp、\_\_local\_bh\_enable\_ip、printk、s，使用字符串 "clear all"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5068c](0x5068c.c) | `rtw_ap_set_sta_key` | 实现 rtw\_ap\_set\_sta\_key：设置、写入或发送数据；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、\_rtw\_memcpy、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x50712](0x50712.c) | `rtw_ap_set_pairwise_key` | 将调用转交给 rtw\_ap\_set\_sta\_key。 | 已注释 | — |
| [0x50730](0x50730.c) | `rtw_ap_set_group_key` | 实现 rtw\_ap\_set\_group\_key：设置、写入或发送数据；调用 printk、FUN\_0004ed5a，使用字符串 "%s%sRTW: %s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5077c](0x5077c.c) | `rtw_ap_set_wep_key` | 实现 rtw\_ap\_set\_wep\_key：设置、写入或发送数据；调用 printk、FUN\_0004ed5a，使用字符串 "%s%sRTW: %s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x507d8](0x507d8.c) | `_update_beacon` | 实现 \_update\_beacon：设置、写入或发送数据；调用 printk、\_rtw\_memcmp、rtw\_get\_wps\_ie、\_rtw\_malloc、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s "，并访问全局量 LAB\_0005115e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x511f0](0x511f0.c) | `rtw_ap_bmc_frames_hdl` | 实现 rtw\_ap\_bmc\_frames\_hdl：处理相关业务逻辑；调用 rtw\_get\_bcmc\_stainfo、rtw\_tim\_map\_is\_set、\_update\_beacon、printk、rtw\_end\_of\_queue\_search，使用字符串 "update TIM with TIB=1"，并访问全局量 LAB\_0005131a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x513b0](0x513b0.c) | `rtw_process_public_act_bsscoex` | 实现 rtw\_process\_public\_act\_bsscoex：解析输入并执行相应处理流程；调用 rtw\_get\_stainfo、\_update\_beacon、FUN\_0004ecc4、rtw\_dm\_ra\_mask\_wk\_cmd，使用字符串 "rtw\_process\_public\_act\_bsscoex"，并访问全局量 LAB\_000513da，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x514cc](0x514cc.c) | `rtw_process_ht_action_smps` | 实现 rtw\_process\_ht\_action\_smps：解析输入并执行相应处理流程；调用 rtw\_get\_stainfo、printk、rtw\_ssmps\_wk\_cmd，使用字符串 "%s%sRTW: ERROR Don\\'t support dynamic SMPS "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5153a](0x5153a.c) | `rtw_ht_operation_update` | 实现 rtw\_ht\_operation\_update：设置、写入或发送数据；调用 printk、ATOMIC\_READ，使用字符串 "%s%sRTW: %s current operation mode=0x%X "，并访问全局量 LAB\_00051632，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51680](0x51680.c) | `associated_clients_update` | 实现 associated\_clients\_update：设置、写入或发送数据；调用 rtw\_end\_of\_queue\_search、FUN\_0004ecc4、\_\_local\_bh\_enable\_ip，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x516d4](0x516d4.c) | `bss_cap_update_on_sta_join` | 实现 bss\_cap\_update\_on\_sta\_join：设置、写入或发送数据；调用 \_update\_beacon、printk、rtw\_ht\_operation\_update、associated\_clients\_update，使用字符串 "bss\_cap\_update\_on\_sta\_join"，并访问全局量 LAB\_00051772，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x51b0c](0x51b0c.c) | `bss_cap_update_on_sta_leave` | 实现 bss\_cap\_update\_on\_sta\_leave：设置、写入或发送数据；调用 rtw\_tim\_map\_is\_set、rtw\_tim\_map\_clear、\_update\_beacon、warn\_slowpath\_null、rtw\_ht\_operation\_update，使用字符串 "bss\_cap\_update\_on\_sta\_leave"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x51cd0](0x51cd0.c) | `ap_free_sta` | 实现 ap\_free\_sta：清理、释放相关资源或注销对象；调用 send\_delba、issue\_deauth、wakeup\_sta\_to\_xmit、\_rtw\_mfree、\_\_local\_bh\_enable\_ip，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x51de0](0x51de0.c) | `expire_timeout_chk` | 实现 expire\_timeout\_chk：执行同步、等待或加解锁操作；调用 \_rtw\_get\_current\_time、\_rtw\_time\_after、rtw\_end\_of\_queue\_search、rtw\_stainfo\_offset、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_ap.c"，并访问全局量 LAB\_00051fda，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x524e4](0x524e4.c) | `rtw_ap_inform_ch_switch` | 实现 rtw\_ap\_inform\_ch\_switch：处理相关业务逻辑；调用 printk、s、rtw\_end\_of\_queue\_search、issue\_action\_spct\_ch\_switch、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: %s(%s) with ch:%u, offset:%u "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x525c4](0x525c4.c) | `rtw_sta_flush` | 实现 rtw\_sta\_flush：复制、移动或整理数据；调用 printk、s、rtw\_end\_of\_queue\_search、rtw\_stainfo\_offset、warn\_slowpath\_null，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x52710](0x52710.c) | `sta_info_update` | 实现 sta\_info\_update：设置、写入或发送数据；调用 update\_sta\_info\_apmode，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5275c](0x5275c.c) | `ap_sta_info_defer_update` | 实现 ap\_sta\_info\_defer\_update：设置、写入或发送数据；调用 rtw\_hal\_update\_ra\_mask，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52772](0x52772.c) | `rtw_ap_restore_network` | 实现 rtw\_ap\_restore\_network：处理相关业务逻辑；调用 rtw\_setopmode\_cmd、set\_channel\_bwmode、rtw\_startbss\_cmd、rtw\_set\_key、rtw\_end\_of\_queue\_search，使用字符串 "%s%sRTW: %s(%s) sta\_info is null "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x528c0](0x528c0.c) | `start_ap_mode` | 启动 ap\_mode。 | 已注释 | — |
| [0x52982](0x52982.c) | `stop_ap_mode` | 停止 ap\_mode。 | 已注释 | — |
| [0x52aa4](0x52aa4.c) | `free_mlme_ap_info` | 实现 free\_mlme\_ap\_info：清理、释放相关资源或注销对象；调用 stop\_ap\_mode、\_rtw\_spinlock\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52ab6](0x52ab6.c) | `rtw_csa_update_clients_ramask` | 实现 rtw\_csa\_update\_clients\_ramask：设置、写入或发送数据；调用 rtw\_get\_stainfo、rtw\_get\_bcmc\_stainfo、printk、s、rtw\_end\_of\_queue\_search，使用字符串 "%s%sRTW: csa : %s(%s) "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x52b94](0x52b94.c) | `rtw_ap_update_bss_chbw` | 实现 rtw\_ap\_update\_bss\_chbw：设置、写入或发送数据；调用 rtw\_get\_ie、change\_band\_update\_ie，操作全局量 LAB\_00052c9a、LAB\_00052c6a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x52cfa](0x52cfa.c) | `rtw_ap_chbw_decision` | 实现 rtw\_ap\_chbw\_decision：处理相关业务逻辑；调用 printk、rtw\_mi\_status\_by\_ifbmp、rtw\_ies\_get\_chbw、warn\_slowpath\_null、rtw\_rfctl\_dfs\_domain\_unknown，使用字符串 "%s%sRTW: %s ifbmp:0x%02x excl\_ifbmp:0x%02x re…"，并访问全局量 LAB\_000531fa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x53958](0x53958.c) | `start_bss_network` | 启动 bss\_network。 | 已注释 | — |
| [0x540ac](0x540ac.c) | `rtw_ap_sta_states_check` | 实现 rtw\_ap\_sta\_states\_check：检查条件或比较数据并返回判断结果；调用 rtw\_end\_of\_queue\_search、printk、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: %s- SoftAP/Mesh - sta under linking,…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5418c](0x5418c.c) | `rtw_ap_parse_sta_capability` | 实现 rtw\_ap\_parse\_sta\_capability：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段，使用常量 0xc4c、0xbac、0xffffff7f。 | 已确认（静态）、重点复核 | — |
| [0x541b0](0x541b0.c) | `rtw_ap_parse_sta_supported_rates` | 实现 rtw\_ap\_parse\_sta\_supported\_rates：解析输入并执行相应处理流程；调用 rtw\_ies\_get\_supported\_rate、printk、s、\_rtw\_memcpy、UpdateBrateTblForSoftAP，使用字符串 "%s%sRTW: %s(%s) sta %02x:%02x:%02x:%02x:%02x:…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x54294](0x54294.c) | `rtw_ap_parse_sta_security_ie` | 实现 rtw\_ap\_parse\_sta\_security\_ie：解析输入并执行相应处理流程；调用 \_rtw\_memset、rtw\_parse\_wpa\_ie、rtw\_parse\_wpa2\_ie、rtw\_check\_amsdu\_disable、security\_type\_bip\_to\_gmcs，使用字符串 "%s%sRTW: SAE: No PMKSA cache entry found "，并访问全局量 LAB\_00054432，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x546fc](0x546fc.c) | `rtw_ap_parse_sta_wmm_ie` | 实现 rtw\_ap\_parse\_sta\_wmm\_ie：解析输入并执行相应处理流程；调用 rtw\_get\_ie\_ex，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x547d6](0x547d6.c) | `rtw_ap_parse_sta_ht_ie` | 实现 rtw\_ap\_parse\_sta\_ht\_ie：解析输入并执行相应处理流程；调用 \_rtw\_memset、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5484e](0x5484e.c) | `rtw_ap_parse_sta_vht_ie` | 实现 rtw\_ap\_parse\_sta\_vht\_ie：解析输入并执行相应处理流程；读写参数对象字段，使用常量 0xbac、0xffffbfff。 | 已确认（静态）、重点复核 | — |
| [0x5485c](0x5485c.c) | `rtw_ap_parse_sta_multi_ap_ie` | 实现 rtw\_ap\_parse\_sta\_multi\_ap\_ie：解析输入并执行相应处理流程；读写参数对象字段，使用常量 0xbac、0xfffeffff。 | 已确认（静态）、重点复核 | — |
| [0x5486a](0x5486a.c) | `dump_ap_b2u_flags` | 实现 dump\_ap\_b2u\_flags：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %4s %4s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54918](0x54918.c) | `rtw_ap_addr_resolve` | 实现 rtw\_ap\_addr\_resolve：解析输入并执行相应处理流程；调用 \_rtw\_open\_pktfile、\_rtw\_pktfile\_read、\_rtw\_init\_listhead、\_rtw\_memcpy、FUN\_0004ee22，操作全局量 LAB\_000549be，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54a64](0x54a64.c) | `rtw_ap_rx_data_validate_hdr` | 实现 rtw\_ap\_rx\_data\_validate\_hdr：检查条件或比较数据并返回判断结果；调用 \_rtw\_memcpy、rtw\_get\_stainfo、printk、s、reason，使用字符串 "%s%sRTW: %s(%s) issue\_deauth to %02x:%02x:%02…"，并访问全局量 LAB\_00054af2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x54c38](0x54c38.c) | `rtw_ap_rx_msdu_act_check` | 实现 rtw\_ap\_rx\_msdu\_act\_check：检查条件或比较数据并返回判断结果；调用 \_rtw\_memcmp、rtw\_get\_stainfo、rtw\_os\_recv\_select\_queue、\_rtw\_init\_listhead、FUN\_0004ee22，操作全局量 LAB\_00054da2、LAB\_00054d84，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54e54](0x54e54.c) | `FUN_00054e54` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_init\_listhead、\_rtw\_init\_queue，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54e6a](0x54e6a.c) | `FUN_00054e6a` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_open\_pktfile、\_rtw\_pktfile\_read，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54eb6](0x54eb6.c) | `FUN_00054eb6` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 rtw\_wep\_encrypt、rtw\_tkip\_encrypt、rtw\_aes\_encrypt、rtw\_gcmp\_encrypt，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54efc](0x54efc.c) | `_rtw_init_sta_xmit_priv` | 实现 \_rtw\_init\_sta\_xmit\_priv：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memset、\_rtw\_spinlock\_init、FUN\_00054e54、\_rtw\_init\_listhead，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54f48](0x54f48.c) | `rtw_init_xmit_block` | 实现 rtw\_init\_xmit\_block：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_spinlock\_init，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54f5c](0x54f5c.c) | `rtw_free_xmit_block` | 将调用转交给 \_rtw\_spinlock\_free。 | 已注释 | — |
| [0x54f6a](0x54f6a.c) | `rtw_mfree_xmit_priv_lock` | 实现 rtw\_mfree\_xmit\_priv\_lock：执行同步、等待或加解锁操作；调用 \_rtw\_spinlock\_free、\_rtw\_free\_sema，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x54fba](0x54fba.c) | `rtw_get_tx_bw_mode` | 实现 rtw\_get\_tx\_bw\_mode：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x6c8、0x47ff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x54ff4](0x54ff4.c) | `rtw_get_adapter_tx_rate_bmp_by_bw` | 实现 rtw\_get\_adapter\_tx\_rate\_bmp\_by\_bw：查询、读取或获取所需数据；调用 rtw\_macid\_is\_used、rtw\_macid\_is\_iface\_specific，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x550f0](0x550f0.c) | `rtw_get_shared_macid_tx_rate_bmp_by_bw` | 实现 rtw\_get\_shared\_macid\_tx\_rate\_bmp\_by\_bw：查询、读取或获取所需数据；调用 rtw\_macid\_is\_used、rtw\_macid\_is\_iface\_shared，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x551bc](0x551bc.c) | `rtw_get_adapter_tx_rate_bmp` | 实现 rtw\_get\_adapter\_tx\_rate\_bmp：查询、读取或获取所需数据；调用 hal\_is\_bw\_support、rtw\_get\_adapter\_tx\_rate\_bmp\_by\_bw、rtw\_get\_shared\_macid\_tx\_rate\_bmp\_by\_bw，操作全局量 LAB\_00055228，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x55268](0x55268.c) | `rtw_update_tx_rate_bmp` | 实现 rtw\_update\_tx\_rate\_bmp：设置、写入或发送数据；调用 hal\_is\_bw\_support、rtw\_get\_adapter\_tx\_rate\_bmp\_by\_bw、rtw\_get\_shared\_macid\_tx\_rate\_bmp\_by\_bw、rtw\_hal\_update\_txpwr\_level，操作全局量 LAB\_00055314、LAB\_0005543e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x555ee](0x555ee.c) | `rtw_get_tx_bw_bmp_of_ht_rate` | 实现 rtw\_get\_tx\_bw\_bmp\_of\_ht\_rate：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_xmit.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55642](0x55642.c) | `rtw_get_tx_bw_bmp_of_vht_rate` | 实现 rtw\_get\_tx\_bw\_bmp\_of\_vht\_rate：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_xmit.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x556c0](0x556c0.c) | `rtw_adapter_get_oper_txpwr_max_mbm` | 实现 rtw\_adapter\_get\_oper\_txpwr\_max\_mbm：查询、读取或获取所需数据；调用 rtw\_get\_center\_ch、MRateToHwRate、memset、rtw\_get\_adapter\_tx\_rate\_bmp、phy\_get\_txpwr\_total\_max\_mbm，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x557c6](0x557c6.c) | `rtw_rfctl_get_oper_txpwr_max_mbm` | 实现 rtw\_rfctl\_get\_oper\_txpwr\_max\_mbm：查询、读取或获取所需数据；调用 rtw\_get\_center\_ch、MRateToHwRate、phy\_get\_txpwr\_total\_max\_mbm，操作全局量 LAB\_000558ba，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5591c](0x5591c.c) | `rtw_get_oper_txpwr_max_mbm` | 实现 rtw\_get\_oper\_txpwr\_max\_mbm：查询、读取或获取所需数据；调用 rtw\_get\_bw\_offset\_by\_op\_class\_ch、rtw\_rfctl\_get\_oper\_txpwr\_max\_mbm，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x55964](0x55964.c) | `rtw_rfctl_get_reg_max_txpwr_mbm` | 实现 rtw\_rfctl\_get\_reg\_max\_txpwr\_mbm：查询、读取或获取所需数据；调用 rtw\_get\_center\_ch、warn\_slowpath\_null、phy\_get\_txpwr\_total\_max\_mbm，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_xmit.c"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x55a1e](0x55a1e.c) | `query_ra_short_GI` | 查询 ra\_short\_GI。 | 已注释 | — |
| [0x55a38](0x55a38.c) | `qos_acm` | 实现 qos\_acm：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: qos\_acm(): invalid pattrib-&gt;priority…"，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x55a9a](0x55a9a.c) | `FUN_00055a9a` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_rtw\_open\_pktfile、\_rtw\_pktfile\_read、\_rtw\_memcpy、rtw\_get\_stainfo、rtw\_get\_bcmc\_stainfo，使用字符串 "%s%sRTW: %s-%s psta(%02x:%02x:%02x:%02x:%02x:…"，并访问全局量 LAB\_00055b70，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x56598](0x56598.c) | `rtw_get_hwseq_no` | 直接返回常量 0。 | 已注释 | — |
| [0x5659c](0x5659c.c) | `rtw_make_wlanhdr` | 实现 rtw\_make\_wlanhdr：处理相关业务逻辑；调用 \_rtw\_memset、\_rtw\_memcpy、rtw\_get\_stainfo、printk、state，使用字符串 "%s%sRTW: %s, psta==NUL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x56840](0x56840.c) | `rtw_txframes_pending` | 实现 rtw\_txframes\_pending：处理相关业务逻辑；调用 \_rtw\_queue\_empty，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x56896](0x56896.c) | `rtw_txframes_sta_ac_pending` | 实现 rtw\_txframes\_sta\_ac\_pending：处理相关业务逻辑；调用 rtw\_get\_stainfo、printk、psta、state，使用字符串 "%s%sRTW: %s, pattrib-&gt;psta(%p) != psta(%p) "，并访问全局量 LAB\_0005690a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x56980](0x56980.c) | `rtw_calculate_wlan_pkt_size_by_attribue` | 实现 rtw\_calculate\_wlan\_pkt\_size\_by\_attribue：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x569a8](0x569a8.c) | `rtw_mgmt_xmitframe_coalesce` | 实现 rtw\_mgmt\_xmitframe\_coalesce：处理相关业务逻辑；调用 printk、s、rtw\_get\_stainfo、\_rtw\_zmalloc、\_rtw\_memcpy，使用字符串 "%s%sRTW: WARN %s(%s) pxmitframe-&gt;buf\_addr "，并访问全局量 LAB\_00056e90，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x56fb4](0x56fb4.c) | `rtw_put_snap` | 实现 rtw\_put\_snap：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x80f3、0x8137，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x56ff2](0x56ff2.c) | `rtw_xmitframe_coalesce` | 实现 rtw\_xmitframe\_coalesce：处理相关业务逻辑；调用 printk、rtw\_make\_wlanhdr、\_rtw\_open\_pktfile、\_rtw\_pktfile\_read、\_rtw\_memcpy，使用字符串 "%s%sRTW: ==&gt; %s buf\_addr==NULL "，并访问全局量 LAB\_0005716c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x574fa](0x574fa.c) | `rtw_update_protection` | 实现 rtw\_update\_protection：设置、写入或发送数据；调用 rtw\_get\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57564](0x57564.c) | `rtw_count_tx_stats` | 实现 rtw\_count\_tx\_stats：检查条件或比较数据并返回判断结果；调用 CARRY4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x575ec](0x575ec.c) | `rtw_free_xmitbuf_ext` | 实现 rtw\_free\_xmitbuf\_ext：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、rtw\_list\_insert\_tail，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57624](0x57624.c) | `rtw_init_xmitframe` | 实现 rtw\_init\_xmitframe：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57654](0x57654.c) | `rtw_alloc_xmitframe` | 实现 rtw\_alloc\_xmitframe：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_queue\_empty、\_\_local\_bh\_enable\_ip、rtw\_os\_check\_stop\_queue、rtw\_init\_xmitframe，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x576c0](0x576c0.c) | `rtw_alloc_xmitframe_ext` | 实现 rtw\_alloc\_xmitframe\_ext：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_queue\_empty、\_\_local\_bh\_enable\_ip、rtw\_init\_xmitframe，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57710](0x57710.c) | `rtw_alloc_xmitframe_once` | 实现 rtw\_alloc\_xmitframe\_once：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_zmalloc、rtw\_init\_xmitframe、printk，使用字符串 "%s%sRTW: ################## %s ##############…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57778](0x57778.c) | `rtw_free_xmitframe` | 实现 rtw\_free\_xmitframe：清理、释放相关资源或注销对象；调用 warn\_slowpath\_null、rtw\_list\_insert\_tail、\_\_local\_bh\_enable\_ip、rtw\_os\_check\_wakup\_queue、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_xmit.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57868](0x57868.c) | `rtw_free_mgmt_xmitframe_queue` | 实现 rtw\_free\_mgmt\_xmitframe\_queue：清理、释放相关资源或注销对象；调用 rtw\_end\_of\_queue\_search、rtw\_free\_xmitbuf\_ext、rtw\_free\_xmitframe、\_\_local\_bh\_enable\_ip，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x578b4](0x578b4.c) | `rtw_mgmt_xmitframe_enqueue` | 实现 rtw\_mgmt\_xmitframe\_enqueue：设置、写入或发送数据；调用 rtw\_get\_stainfo、printk、state、rtw\_is\_list\_empty、rtw\_list\_insert\_tail，使用字符串 "%s%sRTW: rtw\_xmit\_classifier: psta == NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x579bc](0x579bc.c) | `rtw_free_xmitframe_queue` | 实现 rtw\_free\_xmitframe\_queue：清理、释放相关资源或注销对象；调用 rtw\_end\_of\_queue\_search、rtw\_free\_xmitframe、\_\_local\_bh\_enable\_ip，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x57a00](0x57a00.c) | `rtw_get_xframe` | 实现 rtw\_get\_xframe：查询、读取或获取所需数据；调用 rtw\_end\_of\_queue\_search、\_\_local\_bh\_enable\_ip，操作全局量 LAB\_00057a80，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x57aac](0x57aac.c) | `rtw_dequeue_mgmt_xframe` | 实现 rtw\_dequeue\_mgmt\_xframe：处理相关业务逻辑；调用 rtw\_end\_of\_queue\_search、\_\_local\_bh\_enable\_ip、\_rtw\_queue\_empty，操作全局量 LAB\_00057b30，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x57b44](0x57b44.c) | `rtw_dequeue_xframe` | 实现 rtw\_dequeue\_xframe：处理相关业务逻辑；调用 rtw\_end\_of\_queue\_search、\_rtw\_queue\_empty、\_\_local\_bh\_enable\_ip，操作全局量 LAB\_00057c0e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x57c38](0x57c38.c) | `rtw_get_sta_pending` | 实现 rtw\_get\_sta\_pending：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57c74](0x57c74.c) | `rtw_xmit_classifier` | 实现 rtw\_xmit\_classifier：处理相关业务逻辑；调用 rtw\_get\_stainfo、printk、state、rtw\_get\_sta\_pending、rtw\_is\_list\_empty，使用字符串 "%s%sRTW: rtw\_xmit\_classifier: psta == NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57d80](0x57d80.c) | `rtw_xmitframe_enqueue` | 实现 rtw\_xmitframe\_enqueue：设置、写入或发送数据；调用 rtw\_xmit\_classifier，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x57d8e](0x57d8e.c) | `rtw_alloc_hwxmits` | 实现 rtw\_alloc\_hwxmits：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_zmalloc、printk、warn\_slowpath\_null，使用字符串 "%s%sRTW: alloc hwxmits fail!... "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57e18](0x57e18.c) | `rtw_free_hwxmits` | 实现 rtw\_free\_hwxmits：清理、释放相关资源或注销对象；调用 \_rtw\_mfree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57e32](0x57e32.c) | `_rtw_free_xmit_priv` | 实现 \_rtw\_free\_xmit\_priv：清理、释放相关资源或注销对象；调用 rtw\_hal\_free\_xmit\_priv、rtw\_mfree\_xmit\_priv\_lock、rtw\_os\_xmit\_complete、rtw\_os\_xmit\_resource\_free、\_rtw\_vmfree，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57f4c](0x57f4c.c) | `rtw_init_hwxmits` | 实现 rtw\_init\_hwxmits：初始化、分配或创建对象并建立所需关联；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x57f62](0x57f62.c) | `rtw_br_client_tx` | 实现 rtw\_br\_client\_tx：处理相关业务逻辑；调用 skb\_pull、memcmp、scdb\_findEntry、\_\_memzero、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: TX DROP: rtw\_skb\_copy fail! "，并访问全局量 LAB\_00058378，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5839c](0x5839c.c) | `rtw_get_ff_hwaddr` | 实现 rtw\_get\_ff\_hwaddr：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x583dc](0x583dc.c) | `rtw_monitor_xmit_entry` | 实现 rtw\_monitor\_xmit\_entry：处理相关业务逻辑；调用 \_rtw\_open\_pktfile、\_rtw\_pktfile\_read、alloc\_mgtxmitframe、rtw\_udelay\_os、\_rtw\_memset，使用字符串 "%s%sRTW: radiotap len (should be 14): %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5853a](0x5853a.c) | `rtw_xmit_dequeue_callback` | 实现 rtw\_xmit\_dequeue\_callback：处理相关业务逻辑；调用 rtw\_is\_list\_empty、printk、s、rtw\_hal\_xmit、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: %s(%s): de-queue tx frame of macid=%…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x585d8](0x585d8.c) | `rtw_xmit_queue_set` | 实现 rtw\_xmit\_queue\_set：设置、写入或发送数据；调用 printk、s、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: %s(%s): enable queue TX for macid=%d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5867c](0x5867c.c) | `rtw_xmit_queue_clear` | 实现 rtw\_xmit\_queue\_clear：清理、释放相关资源或注销对象；调用 printk、s、queue\_work\_on、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: WARN %s(%s): tx queue for macid=%d n…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5873c](0x5873c.c) | `xmitframe_hiq_filter` | 实现 xmitframe\_hiq\_filter：处理相关业务逻辑；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_xmit.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x587a2](0x587a2.c) | `mgmt_xmitframe_enqueue_for_sleeping_sta` | 实现 mgmt\_xmitframe\_enqueue\_for\_sleeping\_sta：设置、写入或发送数据；调用 printk、state、rtw\_tim\_map\_is\_set、rtw\_list\_insert\_tail、rtw\_tim\_map\_set，使用字符串 "%s%sRTW: %s, psta==NUL don\\'t need enqueue, p…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58928](0x58928.c) | `xmitframe_enqueue_for_sleeping_sta` | 实现 xmitframe\_enqueue\_for\_sleeping\_sta：设置、写入或发送数据；调用 rtw\_get\_stainfo、printk、psta、state、warn\_slowpath\_null，使用字符串 "%s%sRTW: %s, pattrib-&gt;psta(%p) != psta(%p) "，并访问全局量 LAB\_000589c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x58c78](0x58c78.c) | `rtw_xmit_posthandle` | 实现 rtw\_xmit\_posthandle：处理相关业务逻辑；调用 FUN\_00055a9a、rtw\_free\_xmitframe、xmitframe\_enqueue\_for\_sleeping\_sta、\_\_local\_bh\_enable\_ip、rtw\_is\_list\_empty，使用字符串 "%s%sRTW: %s(%s): en-queue tx pkt for macid=%d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x58d9c](0x58d9c.c) | `rtw_xmit` | 实现 rtw\_xmit：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、\_rtw\_time\_after、rtw\_linked\_check、rtw\_alloc\_xmitframe、\_rtw\_get\_passing\_time\_ms，使用字符串 "%s%sRTW: DBG\_TX\_DROP\_FRAME %s no more pxmitfr…"，并访问全局量 DAT\_001c62d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x59000](0x59000.c) | `FUN_00059000` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_end\_of\_queue\_search、xmitframe\_enqueue\_for\_sleeping\_sta、rtw\_get\_sta\_pending，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59066](0x59066.c) | `stop_sta_xmit` | 停止 sta\_xmit。 | 已注释 | — |
| [0x59260](0x59260.c) | `wakeup_sta_to_xmit` | 实现 wakeup\_sta\_to\_xmit：处理相关业务逻辑；调用 rtw\_end\_of\_queue\_search、rtw\_hal\_mgmt\_xmitframe\_enqueue、rtw\_hal\_xmitframe\_enqueue、rtw\_tim\_map\_is\_set、rtw\_tim\_map\_clear，使用字符串 "%s%sRTW: %s alive check "，并访问全局量 LAB\_000592fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x59560](0x59560.c) | `xmit_delivery_enabled_frames` | 实现 xmit\_delivery\_enabled\_frames：处理相关业务逻辑；调用 rtw\_end\_of\_queue\_search、\_\_local\_bh\_enable\_ip、rtw\_hal\_xmitframe\_enqueue、rtw\_tim\_map\_clear、\_update\_beacon，使用字符串 "xmit\_delivery\_enabled\_frames"，并访问全局量 LAB\_0005959e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x59678](0x59678.c) | `enqueue_pending_xmitbuf` | 实现 enqueue\_pending\_xmitbuf：设置、写入或发送数据；调用 rtw\_list\_insert\_tail、\_\_local\_bh\_enable\_ip、\_rtw\_up\_sema，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x596c0](0x596c0.c) | `enqueue_pending_xmitbuf_to_head` | 实现 enqueue\_pending\_xmitbuf\_to\_head：设置、写入或发送数据；调用 rtw\_list\_insert\_head、\_\_local\_bh\_enable\_ip，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x596fc](0x596fc.c) | `dequeue_pending_xmitbuf` | 实现 dequeue\_pending\_xmitbuf：处理相关业务逻辑；调用 \_rtw\_queue\_empty、\_\_local\_bh\_enable\_ip，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x59740](0x59740.c) | `check_pending_xmitbuf` | 检查 pending\_xmitbuf。 | 已注释 | — |
| [0x59774](0x59774.c) | `rtw_xmit_thread` | 实现 rtw\_xmit\_thread：处理相关业务逻辑；调用 sched\_setscheduler、kernel\_sigaction、rtw\_hal\_xmit\_thread\_handler、flush\_signals、printk，使用字符串 "%s%sRTW: %s(%s) Exit "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x59838](0x59838.c) | `rtw_set_xmit_block` | 实现 rtw\_set\_xmit\_block：设置、写入或发送数据；调用 \_\_local\_bh\_enable\_ip，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59868](0x59868.c) | `rtw_clr_xmit_block` | 实现 rtw\_clr\_xmit\_block：处理相关业务逻辑；调用 \_\_local\_bh\_enable\_ip，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5989c](0x5989c.c) | `rtw_is_xmit_blocked` | 实现 rtw\_is\_xmit\_blocked：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0xb70，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x598aa](0x598aa.c) | `rtw_xmit_ac_blocked` | 实现 rtw\_xmit\_ac\_blocked：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xa5c、0xaf6、0xac8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x598f6](0x598f6.c) | `select_and_dequeue_pending_xmitbuf` | 实现 select\_and\_dequeue\_pending\_xmitbuf：查询、读取或获取所需数据；调用 \_rtw\_queue\_empty、\_\_local\_bh\_enable\_ip、rtw\_xmit\_ac\_blocked、dequeue\_pending\_xmitbuf，操作全局量 LAB\_0005994e，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x59978](0x59978.c) | `rtw_sctx_init` | 实现 rtw\_sctx\_init：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_get\_current\_time、\_\_init\_waitqueue\_head，使用字符串 "&amp;x-&gt;wait"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x599a8](0x599a8.c) | `_rtw_init_xmit_priv` | 实现 \_rtw\_init\_xmit\_priv：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_spinlock\_init、\_rtw\_init\_sema、\_rtw\_init\_queue、\_rtw\_zvmalloc、\_rtw\_init\_listhead，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59c90](0x59c90.c) | `rtw_sctx_wait` | 实现 rtw\_sctx\_wait：执行同步、等待或加解锁操作；调用 \_\_msecs\_to\_jiffies、wait\_for\_completion\_timeout、printk，使用字符串 "%s%sRTW: %s timeout: %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59cf4](0x59cf4.c) | `rtw_sctx_chk_waring_status` | 实现 rtw\_sctx\_chk\_waring\_status：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x59d12](0x59d12.c) | `rtw_sctx_done_err` | 实现 rtw\_sctx\_done\_err：处理相关业务逻辑；调用 rtw\_sctx\_chk\_waring\_status、printk、complete，使用字符串 "%s%sRTW: %s status:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59d6c](0x59d6c.c) | `__rtw_alloc_cmdxmitframe` | 实现 \_\_rtw\_alloc\_cmdxmitframe：初始化、分配或创建对象并建立所需关联；调用 rtw\_alloc\_xmitframe、printk、rtw\_free\_xmitframe、rtw\_sctx\_done\_err、\_rtw\_memset，使用字符串 "%s%sRTW: %s, alloc xmitframe fail "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59e9c](0x59e9c.c) | `rtw_alloc_xmitbuf_ext` | 实现 rtw\_alloc\_xmitbuf\_ext：初始化、分配或创建对象并建立所需关联；调用 disableIRQinterrupts、\_rtw\_queue\_empty、printk、rtw\_sctx\_done\_err，使用字符串 "%s%sRTW: %s pxmitbuf-&gt;sctx is not NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59f24](0x59f24.c) | `rtw_alloc_xmitbuf` | 实现 rtw\_alloc\_xmitbuf：初始化、分配或创建对象并建立所需关联；调用 disableIRQinterrupts、\_rtw\_queue\_empty、printk、rtw\_sctx\_done\_err，使用字符串 "%s%sRTW: %s pxmitbuf-&gt;sctx is not NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x59fb0](0x59fb0.c) | `rtw_free_xmitbuf` | 实现 rtw\_free\_xmitbuf：清理、释放相关资源或注销对象；调用 printk、rtw\_sctx\_done\_err、rtw\_free\_xmitbuf\_ext、disableIRQinterrupts、rtw\_list\_insert\_tail，使用字符串 "%s%sRTW: %s pxmitbuf-&gt;sctx is not NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a040](0x5a040.c) | `rtw_sctx_done` | 将调用转交给 rtw\_sctx\_done\_err。 | 已注释 | — |
| [0x5a04a](0x5a04a.c) | `rtw_ack_tx_wait` | 实现 rtw\_ack\_tx\_wait：执行同步、等待或加解锁操作；调用 \_rtw\_get\_current\_time、rtw\_sctx\_wait，使用字符串 "rtw\_ack\_tx\_wait"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a074](0x5a074.c) | `rtw_ack_tx_done` | 实现 rtw\_ack\_tx\_done：处理相关业务逻辑；调用 printk、rtw\_sctx\_done\_err，使用字符串 "%s%sRTW: %s ack\_tx not set "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a0c0](0x5a0c0.c) | `rtw_hci_flush` | 实现 rtw\_hci\_flush：复制、移动或整理数据；调用 printk，使用字符串 "%s%sRTW: WARN hal ops: hci\_flush is NULL "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5a118](0x5a118.c) | `reset_ch_sitesurvey_timer_process2` | 重置 ch\_sitesurvey\_timer\_process2。 | 已注释 | — |
| [0x5a174](0x5a174.c) | `reset_ch_sitesurvey_timer_process` | 重置 ch\_sitesurvey\_timer\_process。 | 已注释 | — |
| [0x5a1d0](0x5a1d0.c) | `FUN_0005a1d0` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、printk、alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset，使用字符串 "%s%sRTW: \[%s\] "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a37e](0x5a37e.c) | `pre_tx_scan_timer_process` | 实现 pre\_tx\_scan\_timer\_process：解析输入并执行相应处理流程；调用 p2p\_protocol\_wk\_cmd、printk、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: \[%s\] p2p\_state is %d, ignore!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a440](0x5a440.c) | `restore_p2p_state_timer_process` | 实现 restore\_p2p\_state\_timer\_process：解析输入并执行相应处理流程；调用 p2p\_protocol\_wk\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5a458](0x5a458.c) | `find_phase_timer_process` | 查找 phase\_timer\_process。 | 已注释 | — |
| [0x5a47a](0x5a47a.c) | `rtw_p2p_is_channel_list_ok` | 实现 rtw\_p2p\_is\_channel\_list\_ok：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5a49c](0x5a49c.c) | `is_any_client_associated` | 判断是否为 any\_client\_associated。 | 已注释 | — |
| [0x5a4aa](0x5a4aa.c) | `build_beacon_p2p_ie` | 构建 beacon\_p2p\_ie。 | 已注释 | — |
| [0x5a526](0x5a526.c) | `build_beacon_wfd_ie` | 构建 beacon\_wfd\_ie。 | 已注释 | — |
| [0x5a64e](0x5a64e.c) | `build_probe_req_wfd_ie` | 构建 probe\_req\_wfd\_ie。 | 已注释 | — |
| [0x5a74c](0x5a74c.c) | `build_probe_resp_wfd_ie` | 构建 probe\_resp\_wfd\_ie。 | 已注释 | — |
| [0x5a910](0x5a910.c) | `build_assoc_req_wfd_ie` | 构建 assoc\_req\_wfd\_ie。 | 已注释 | — |
| [0x5aa04](0x5aa04.c) | `build_assoc_resp_wfd_ie` | 构建 assoc\_resp\_wfd\_ie。 | 已注释 | — |
| [0x5aaf0](0x5aaf0.c) | `build_nego_req_wfd_ie` | 构建 nego\_req\_wfd\_ie。 | 已注释 | — |
| [0x5abdc](0x5abdc.c) | `build_nego_resp_wfd_ie` | 构建 nego\_resp\_wfd\_ie。 | 已注释 | — |
| [0x5acc8](0x5acc8.c) | `build_nego_confirm_wfd_ie` | 构建 nego\_confirm\_wfd\_ie。 | 已注释 | — |
| [0x5adb4](0x5adb4.c) | `build_invitation_req_wfd_ie` | 构建 invitation\_req\_wfd\_ie。 | 已注释 | — |
| [0x5aebc](0x5aebc.c) | `build_invitation_resp_wfd_ie` | 构建 invitation\_resp\_wfd\_ie。 | 已注释 | — |
| [0x5afc4](0x5afc4.c) | `build_provdisc_req_wfd_ie` | 构建 provdisc\_req\_wfd\_ie。 | 已注释 | — |
| [0x5b0b0](0x5b0b0.c) | `build_provdisc_resp_wfd_ie` | 构建 provdisc\_resp\_wfd\_ie。 | 已注释 | — |
| [0x5b19c](0x5b19c.c) | `FUN_0005b19c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、alloc\_mgtxmitframe、update\_mgntframe\_attrib、\_rtw\_memset、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5b314](0x5b314.c) | `build_probe_resp_p2p_ie` | 构建 probe\_resp\_p2p\_ie。 | 已注释 | — |
| [0x5b628](0x5b628.c) | `build_prov_disc_request_p2p_ie` | 构建 prov\_disc\_request\_p2p\_ie。 | 已注释 | — |
| [0x5b784](0x5b784.c) | `build_assoc_resp_p2p_ie` | 构建 assoc\_resp\_p2p\_ie。 | 已注释 | — |
| [0x5b7d8](0x5b7d8.c) | `build_deauth_p2p_ie` | 构建 deauth\_p2p\_ie。 | 已注释 | — |
| [0x5b7dc](0x5b7dc.c) | `process_probe_req_p2p_ie` | 实现 process\_probe\_req\_p2p\_ie：解析输入并执行相应处理流程；调用 rtw\_get\_ie、rtw\_get\_p2p\_ie、\_rtw\_memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5b8a0](0x5b8a0.c) | `process_assoc_req_p2p_ie` | 实现 process\_assoc\_req\_p2p\_ie：解析输入并执行相应处理流程；调用 rtw\_get\_p2p\_ie、printk、rtw\_get\_p2p\_attr\_content、\_rtw\_zmalloc、\_rtw\_memcpy，使用字符串 "%s%sRTW: \[%s\] P2P IE not Found!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5ba98](0x5ba98.c) | `process_p2p_devdisc_req` | 实现 process\_p2p\_devdisc\_req：解析输入并执行相应处理流程；调用 rtw\_get\_p2p\_ie、memset、rtw\_get\_p2p\_attr\_content、\_rtw\_memcmp、rtw\_end\_of\_queue\_search，使用字符串 "%s%sRTW: \[%s\] "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5be64](0x5be64.c) | `process_p2p_devdisc_resp` | 直接返回常量 1。 | 已注释 | — |
| [0x5be68](0x5be68.c) | `process_p2p_provdisc_req` | 实现 process\_p2p\_provdisc\_req：解析输入并执行相应处理流程；调用 rtw\_get\_wps\_ie、rtw\_get\_wps\_attr\_content、\_rtw\_memcpy、FUN\_0005b19c、printk，使用字符串 "%s%sRTW: \[%s\] config method = %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5bf58](0x5bf58.c) | `process_p2p_provdisc_resp` | 直接返回常量 1。 | 已注释 | — |
| [0x5bf5c](0x5bf5c.c) | `rtw_p2p_get_peer_ch_list` | 实现 rtw\_p2p\_get\_peer\_ch\_list：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5bfac](0x5bfac.c) | `rtw_p2p_ch_inclusion` | 实现 rtw\_p2p\_ch\_inclusion：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x680、0x685。 | 已确认（静态）、重点复核 | — |
| [0x5bffa](0x5bffa.c) | `process_p2p_presence_req` | 实现 process\_p2p\_presence\_req：解析输入并执行相应处理流程；调用 FUN\_0005a1d0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c00a](0x5c00a.c) | `find_phase_handler` | 查找 phase\_handler。 | 已注释 | — |
| [0x5c070](0x5c070.c) | `pre_tx_invitereq_handler` | 实现 pre\_tx\_invitereq\_handler：处理相关业务逻辑；调用 set\_channel\_bwmode、rtw\_hal\_set\_hwreg、issue\_probereq\_p2p、mod\_timer，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c0bc](0x5c0bc.c) | `pre_tx_provdisc_handler` | 实现 pre\_tx\_provdisc\_handler：处理相关业务逻辑；调用 set\_channel\_bwmode、rtw\_hal\_set\_hwreg、issue\_probereq\_p2p、mod\_timer，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c108](0x5c108.c) | `pre_tx_negoreq_handler` | 实现 pre\_tx\_negoreq\_handler：处理相关业务逻辑；调用 set\_channel\_bwmode、rtw\_hal\_set\_hwreg、issue\_probereq\_p2p、mod\_timer，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c15c](0x5c15c.c) | `rtw_xframe_build_wfd_ie` | 实现 rtw\_xframe\_build\_wfd\_ie：处理相关业务逻辑；调用 \_rtw\_memcmp、build\_nego\_req\_wfd\_ie、build\_nego\_resp\_wfd\_ie、build\_nego\_confirm\_wfd\_ie、build\_invitation\_req\_wfd\_ie，使用字符串 "%s%sRTW: %s, action frame category=%d "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c230](0x5c230.c) | `rtw_xframe_del_wfd_ie` | 实现 rtw\_xframe\_del\_wfd\_ie：处理相关业务逻辑；调用 \_rtw\_memcmp、rtw\_del\_wfd\_ie，操作全局量 LAB\_0005c242，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c2ac](0x5c2ac.c) | `rtw_xframe_chk_wfd_ie` | 实现 rtw\_xframe\_chk\_wfd\_ie：处理相关业务逻辑；调用 hal\_chk\_wl\_func、rtw\_xframe\_del\_wfd\_ie、rtw\_xframe\_build\_wfd\_ie，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5c2e6](0x5c2e6.c) | `dump_p2p_attr_ch_list` | 实现 dump\_p2p\_attr\_ch\_list：输出日志或调试信息；调用 rtw\_get\_p2p\_attr\_content、\_rtw\_memset、snprintf，使用字符串 "%u"，并访问全局量 LAB\_0005c330，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5c410](0x5c410.c) | `rtw_p2p_nego_intent_compare` | 实现 rtw\_p2p\_nego\_intent\_compare：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5c42a](0x5c42a.c) | `rtw_p2p_check_frames` | 实现 rtw\_p2p\_check\_frames：检查条件或比较数据并返回判断结果；调用 memset、printk、\_rtw\_memcmp、rtw\_get\_p2p\_ie、rtw\_get\_p2p\_attr\_content，使用字符串 "%s%sRTW: RTW\_%s:P2P\_PRESENCE\_REQUEST, dialogT…"，并访问全局量 LAB\_0005c560，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x5d066](0x5d066.c) | `process_p2p_cross_connect_ie` | 实现 process\_p2p\_cross\_connect\_ie：初始化、分配或创建对象并建立所需关联；调用 memset、rtw\_get\_p2p\_ie、rtw\_get\_p2p\_attr\_content，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5d0f2](0x5d0f2.c) | `p2p_ps_wk_hdl` | 实现 p2p\_ps\_wk\_hdl：处理相关业务逻辑；调用 \_rtw\_down\_sema、rtw\_ps\_deny\_get、\_rtw\_up\_sema、rtw\_mi\_check\_fwstate、printk，使用字符串 "%s%sRTW: %s(): Enter CTW, change SmartPS "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5d268](0x5d268.c) | `p2p_ps_wk_cmd` | 实现 p2p\_ps\_wk\_cmd：处理相关业务逻辑；调用 p2p\_ps\_wk\_hdl、\_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5d2dc](0x5d2dc.c) | `process_p2p_ps_ie` | 实现 process\_p2p\_ps\_ie：解析输入并执行相应处理流程；调用 rtw\_get\_p2p\_ie、rtw\_get\_p2p\_attr\_content、\_rtw\_memcpy、p2p\_ps\_wk\_cmd，操作全局量 LAB\_0005d3b8、LAB\_0005d4bc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5d4de](0x5d4de.c) | `reset_global_wifidirect_info` | 重置 global\_wifidirect\_info。 | 已注释 | — |
| [0x5d506](0x5d506.c) | `rtw_init_wifi_display_info` | 实现 rtw\_init\_wifi\_display\_info：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memset，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5d544](0x5d544.c) | `rtw_wfd_enable` | 实现 rtw\_wfd\_enable：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x44cc、0x44d0、0x44ce。 | 已确认（静态）、重点复核 | — |
| [0x5d564](0x5d564.c) | `rtw_wfd_set_ctrl_port` | 实现 rtw\_wfd\_set\_ctrl\_port：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x44ce、0x44cc、0x4480。 | 已确认（静态）、重点复核 | — |
| [0x5d58e](0x5d58e.c) | `rtw_tdls_wfd_enable` | 实现 rtw\_tdls\_wfd\_enable：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x441d、0x44d2、0x44ce。 | 已确认（静态）、重点复核 | — |
| [0x5d5b8](0x5d5b8.c) | `rtw_append_beacon_wfd_ie` | 实现 rtw\_append\_beacon\_wfd\_ie：设置、写入或发送数据；调用 hal\_chk\_wl\_func、build\_beacon\_wfd\_ie、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5d606](0x5d606.c) | `rtw_append_probe_req_wfd_ie` | 实现 rtw\_append\_probe\_req\_wfd\_ie：设置、写入或发送数据；调用 hal\_chk\_wl\_func、build\_probe\_req\_wfd\_ie、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5d654](0x5d654.c) | `rtw_append_probe_resp_wfd_ie` | 实现 rtw\_append\_probe\_resp\_wfd\_ie：设置、写入或发送数据；调用 hal\_chk\_wl\_func、build\_probe\_resp\_wfd\_ie、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5d6a4](0x5d6a4.c) | `rtw_append_assoc_req_wfd_ie` | 实现 rtw\_append\_assoc\_req\_wfd\_ie：设置、写入或发送数据；调用 hal\_chk\_wl\_func、build\_assoc\_req\_wfd\_ie、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5d6f2](0x5d6f2.c) | `rtw_append_assoc_resp_wfd_ie` | 实现 rtw\_append\_assoc\_resp\_wfd\_ie：设置、写入或发送数据；调用 hal\_chk\_wl\_func、build\_assoc\_resp\_wfd\_ie、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5d740](0x5d740.c) | `rtw_init_wifidirect_timers` | 实现 rtw\_init\_wifidirect\_timers：初始化、分配或创建对象并建立所需关联；调用 rtw\_init\_timer，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5d7ae](0x5d7ae.c) | `rtw_init_wifidirect_addrs` | 实现 rtw\_init\_wifidirect\_addrs：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5d7d2](0x5d7d2.c) | `_rtw_p2p_set_role` | 实现 \_rtw\_p2p\_set\_role：设置、写入或发送数据；调用 rtw\_mi\_update\_iface\_status，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5d7ee](0x5d7ee.c) | `process_p2p_group_negotation_req` | 实现 process\_p2p\_group\_negotation\_req：解析输入并执行相应处理流程；调用 rtw\_get\_wps\_ie、printk、\_rtw\_memcmp、rtw\_get\_wps\_attr\_content、\_rtw\_memcpy，使用字符串 "%s%sRTW: \[%s\] WPS IE not Found!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5dc88](0x5dc88.c) | `process_p2p_group_negotation_resp` | 实现 process\_p2p\_group\_negotation\_resp：解析输入并执行相应处理流程；调用 rtw\_get\_wps\_ie、printk、rtw\_get\_p2p\_ie、\_rtw\_p2p\_set\_role、rtw\_process\_wfd\_ies，使用字符串 "%s%sRTW: \[%s\] WPS IE not Found!! "，并访问全局量 LAB\_0005dda4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5e1b0](0x5e1b0.c) | `process_p2p_group_negotation_confirm` | 实现 process\_p2p\_group\_negotation\_confirm：解析输入并执行相应处理流程；调用 rtw\_get\_p2p\_ie、memset、rtw\_get\_p2p\_attr\_content、printk、\_rtw\_p2p\_set\_role，使用字符串 "%s%sRTW: \[%s\] Status = %d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5e3e2](0x5e3e2.c) | `restore_p2p_state_handler` | 实现 restore\_p2p\_state\_handler：处理相关业务逻辑；调用 \_rtw\_p2p\_set\_role、set\_channel\_bwmode，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5e446](0x5e446.c) | `p2p_protocol_wk_hdl` | 实现 p2p\_protocol\_wk\_hdl：处理相关业务逻辑；调用 find\_phase\_handler、restore\_p2p\_state\_handler、pre\_tx\_provdisc\_handler、pre\_tx\_negoreq\_handler、pre\_tx\_invitereq\_handler，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_p2p.c"，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x5e488](0x5e488.c) | `init_wifidirect_info` | 初始化 wifidirect\_info。 | 已注释 | — |
| [0x5e726](0x5e726.c) | `rtw_p2p_enable` | 实现 rtw\_p2p\_enable：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_pwr\_wakeup、rtw\_cfg80211\_iface\_has\_p2p\_group\_cap、update\_tx\_basic\_rate、init\_wifidirect\_info、rtw\_hal\_set\_odm\_var，使用字符串 "rtw\_p2p\_enable"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5e8b4](0x5e8b4.c) | `FUN_0005e8b4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5e8e8](0x5e8e8.c) | `FUN_0005e8e8` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_local\_bh\_enable\_ip。 | 已确认（静态）、重点复核 | — |
| [0x5e90c](0x5e90c.c) | `FUN_0005e90c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_local\_bh\_enable\_ip、memcmp、HintPreloadData、ExclusiveAccess、hasExclusiveAccess，使用字符串 "%s%sRTW: NAT25: Lookup M:%02x%02x%02x%02x%02x…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5eb30](0x5eb30.c) | `FUN_0005eb30` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、skb\_trim，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5eb78](0x5eb78.c) | `FUN_0005eb78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_rtw\_malloc、\_\_local\_bh\_enable\_ip、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5ed58](0x5ed58.c) | `nat25_db_cleanup` | 实现 nat25\_db\_cleanup：清理、释放相关资源或注销对象；调用 \_\_memzero、\_rtw\_mfree、\_\_local\_bh\_enable\_ip，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5edf4](0x5edf4.c) | `nat25_db_expire` | 实现 nat25\_db\_expire：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess、\_\_memzero、\_rtw\_mfree，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5eec8](0x5eec8.c) | `nat25_db_handle` | 实现 nat25\_db\_handle：解析输入并执行相应处理流程；调用 printk、\_\_memzero、FUN\_0005eb78、FUN\_0005e8e8、FUN\_0005e90c，使用字符串 "%s%sRTW: NAT25: Insert IP, SA=%08x, DA=%08x "，并访问全局量 LAB\_0005f2c4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x5fd62](0x5fd62.c) | `nat25_handle_frame` | 实现 nat25\_handle\_frame：解析输入并执行相应处理流程；调用 skb\_pull、memcmp、\_\_local\_bh\_enable\_ip、nat25\_db\_handle、skb\_push，操作全局量 LAB\_0005fdcc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x5febc](0x5febc.c) | `dhcp_flag_bcast` | 实现 dhcp\_flag\_bcast：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: DHCP: change flag of DHCP request to…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5ff5c](0x5ff5c.c) | `scdb_findEntry` | 实现 scdb\_findEntry：查询、读取或获取所需数据；调用 \_\_memzero、memcmp，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x5ffb8](0x5ffb8.c) | `sreset_init_value` | 实现 sreset\_init\_value：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_mutex\_init，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x5ffd8](0x5ffd8.c) | `sreset_reset_value` | 实现 sreset\_reset\_value：清理、释放相关资源或注销对象；读写参数对象字段，使用常量 0x44f0、0xa345、0xa348。 | 已确认（静态）、重点复核 | — |
| [0x5ffee](0x5ffee.c) | `sreset_get_wifi_status` | 实现 sreset\_get\_wifi\_status：查询、读取或获取所需数据；调用 \_rtw\_read32、printk、txdmastatu、error\_status、wifi\_status，使用字符串 "%s%sRTW: txdmastatu(%x) "，并访问全局量 LAB\_0006003c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x600e8](0x600e8.c) | `sreset_set_wifi_error_status` | 实现 sreset\_set\_wifi\_error\_status：输出日志或调试信息；读写参数对象字段，使用常量 0x44f0、0xa345。 | 已确认（静态）、重点复核 | — |
| [0x600f6](0x600f6.c) | `sreset_set_trigger_point` | 实现 sreset\_set\_trigger\_point：设置、写入或发送数据；读写参数对象字段，使用常量 0x44f0、0xa350。 | 已确认（静态）、重点复核 | — |
| [0x60104](0x60104.c) | `sreset_inprogress` | 直接返回常量 0。 | 已注释 | — |
| [0x60108](0x60108.c) | `sreset_restore_security_station` | 实现 sreset\_restore\_security\_station：处理相关业务逻辑；调用 rtw\_hal\_set\_hwreg、rtw\_get\_stainfo、rtw\_setstakey\_cmd、rtw\_set\_key，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6016e](0x6016e.c) | `sreset_restore_network_station` | 实现 sreset\_restore\_network\_station：处理相关业务逻辑；调用 rtw\_setopmode\_cmd、rtw\_hal\_set\_hwreg、set\_channel\_bwmode、rtw\_hal\_rcr\_set\_chk\_bssid、rtw\_btcoex\_connect\_notify，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6020e](0x6020e.c) | `sreset_restore_network_status` | 实现 sreset\_restore\_network\_status：处理相关业务逻辑；调用 printk、s、rtw\_ap\_restore\_network、sreset\_restore\_network\_station，使用字符串 "%s%sRTW: %s(%s) fwstate:0x%08x - ??? "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60320](0x60320.c) | `sreset_stop_adapter` | 实现 sreset\_stop\_adapter：清理、释放相关资源或注销对象；调用 printk、s、netif\_tx\_stop\_all\_queues、rtw\_cancel\_all\_timer、rtw\_scan\_abort，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6039c](0x6039c.c) | `sreset_start_adapter` | 实现 sreset\_start\_adapter：初始化、分配或创建对象并建立所需关联；调用 printk、s、sreset\_restore\_network\_status、mod\_timer、netif\_tx\_wake\_queue，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6042c](0x6042c.c) | `sreset_reset` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x60430](0x60430.c) | `rtw_btcoex_wifionly_switchband_notify` | 将调用转交给 hal\_btcoex\_wifionly\_switchband\_notify，不传入参数。 | 已注释 | — |
| [0x60438](0x60438.c) | `rtw_btcoex_wifionly_scan_notify` | 将调用转交给 hal\_btcoex\_wifionly\_scan\_notify，不传入参数。 | 已注释 | — |
| [0x60440](0x60440.c) | `rtw_btcoex_wifionly_connect_notify` | 将调用转交给 hal\_btcoex\_wifionly\_connect\_notify，不传入参数。 | 已注释 | — |
| [0x60448](0x60448.c) | `rtw_btcoex_wifionly_hw_config` | 将调用转交给 hal\_btcoex\_wifionly\_hw\_config，不传入参数。 | 已注释 | — |
| [0x60450](0x60450.c) | `rtw_btcoex_wifionly_initialize` | 将调用转交给 hal\_btcoex\_wifionly\_initlizevariables，不传入参数。 | 已注释 | — |
| [0x60458](0x60458.c) | `rtw_btcoex_wifionly_AntInfoSetting` | 将调用转交给 hal\_btcoex\_wifionly\_AntInfoSetting，不传入参数。 | 已注释 | — |
| [0x60460](0x60460.c) | `rtw_btcoex_Initialize` | 将调用转交给 hal\_btcoex\_Initialize，不传入参数。 | 已注释 | — |
| [0x60468](0x60468.c) | `rtw_btcoex_PowerOnSetting` | 将调用转交给 hal\_btcoex\_PowerOnSetting，不传入参数。 | 已注释 | — |
| [0x60470](0x60470.c) | `rtw_btcoex_AntInfoSetting` | 将调用转交给 hal\_btcoex\_AntInfoSetting，不传入参数。 | 已注释 | — |
| [0x60478](0x60478.c) | `rtw_btcoex_PowerOffSetting` | 将调用转交给 hal\_btcoex\_PowerOffSetting，不传入参数。 | 已注释 | — |
| [0x60480](0x60480.c) | `rtw_btcoex_PreLoadFirmware` | 将调用转交给 hal\_btcoex\_PreLoadFirmware，不传入参数。 | 已注释 | — |
| [0x60488](0x60488.c) | `rtw_btcoex_HAL_Initialize` | 将调用转交给 hal\_btcoex\_InitHwConfig，不传入参数。 | 已注释 | — |
| [0x60490](0x60490.c) | `rtw_btcoex_IpsNotify` | 实现 rtw\_btcoex\_IpsNotify：处理相关业务逻辑；调用 hal\_btcoex\_IpsNotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x604a6](0x604a6.c) | `rtw_btcoex_LpsNotify` | 实现 rtw\_btcoex\_LpsNotify：处理相关业务逻辑；调用 hal\_btcoex\_LpsNotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x604bc](0x604bc.c) | `rtw_btcoex_ScanNotify` | 实现 rtw\_btcoex\_ScanNotify：解析输入并执行相应处理流程；调用 hal\_btcoex\_ScanNotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x604da](0x604da.c) | `rtw_btcoex_MediaStatusNotify` | 实现 rtw\_btcoex\_MediaStatusNotify：处理相关业务逻辑；调用 rtw\_hal\_set\_hwreg、hal\_btcoex\_MediaStatusNotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6050c](0x6050c.c) | `rtw_btcoex_SpecialPacketNotify` | 实现 rtw\_btcoex\_SpecialPacketNotify：处理相关业务逻辑；调用 hal\_btcoex\_SpecialPacketNotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60522](0x60522.c) | `rtw_btcoex_IQKNotify` | 实现 rtw\_btcoex\_IQKNotify：处理相关业务逻辑；调用 hal\_btcoex\_IQKNotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60538](0x60538.c) | `rtw_btcoex_WLRFKNotify` | 实现 rtw\_btcoex\_WLRFKNotify：处理相关业务逻辑；调用 hal\_btcoex\_WLRFKNotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6054e](0x6054e.c) | `rtw_btcoex_BtInfoNotify` | 实现 rtw\_btcoex\_BtInfoNotify：处理相关业务逻辑；调用 hal\_btcoex\_BtInfoNotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60564](0x60564.c) | `rtw_btcoex_BtMpRptNotify` | 实现 rtw\_btcoex\_BtMpRptNotify：处理相关业务逻辑；调用 hal\_btcoex\_BtMpRptNotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60582](0x60582.c) | `rtw_btcoex_SuspendNotify` | 实现 rtw\_btcoex\_SuspendNotify：处理相关业务逻辑；调用 hal\_btcoex\_SuspendNotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60598](0x60598.c) | `rtw_btcoex_HaltNotify` | 实现 rtw\_btcoex\_HaltNotify：处理相关业务逻辑；调用 printk、s、ATOMIC\_READ、hal\_btcoex\_HaltNotify，使用字符串 "%s%sRTW: %s(%s): bup=%d Skip! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6066a](0x6066a.c) | `rtw_btcoex_switchband_notify` | 将调用转交给 hal\_btcoex\_switchband\_notify，不传入参数。 | 已注释 | — |
| [0x60672](0x60672.c) | `rtw_btcoex_WlFwDbgInfoNotify` | 将调用转交给 hal\_btcoex\_WlFwDbgInfoNotify，不传入参数。 | 已注释 | — |
| [0x6067a](0x6067a.c) | `rtw_btcoex_rx_rate_change_notify` | 将调用转交给 hal\_btcoex\_rx\_rate\_change\_notify，不传入参数。 | 已注释 | — |
| [0x60682](0x60682.c) | `rtw_btcoex_SwitchBtTRxMask` | 将调用转交给 hal\_btcoex\_SwitchBtTRxMask，不传入参数。 | 已注释 | — |
| [0x6068a](0x6068a.c) | `rtw_btcoex_Switch` | 将调用转交给 hal\_btcoex\_SetBTCoexist，不传入参数。 | 已注释 | — |
| [0x60692](0x60692.c) | `rtw_btcoex_IsBtDisabled` | 将调用转交给 hal\_btcoex\_IsBtDisabled，不传入参数。 | 已注释 | — |
| [0x6069a](0x6069a.c) | `rtw_btcoex_Handler` | 实现 rtw\_btcoex\_Handler：处理相关业务逻辑；调用 hal\_btcoex\_Hanlder，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x606b0](0x606b0.c) | `rtw_btcoex_IsBTCoexRejectAMPDU` | 将调用转交给 hal\_btcoex\_IsBTCoexRejectAMPDU，不传入参数。 | 已注释 | — |
| [0x606b8](0x606b8.c) | `rtw_btcoex_IsBTCoexCtrlAMPDUSize` | 将调用转交给 hal\_btcoex\_IsBTCoexCtrlAMPDUSize，不传入参数。 | 已注释 | — |
| [0x606c0](0x606c0.c) | `rtw_btcoex_GetAMPDUSize` | 将调用转交给 hal\_btcoex\_GetAMPDUSize，不传入参数。 | 已注释 | — |
| [0x606c8](0x606c8.c) | `rtw_btcoex_SetManualControl` | 将调用转交给 hal\_btcoex\_SetManualControl。 | 已注释 | — |
| [0x606d6](0x606d6.c) | `rtw_btcoex_set_policy_control` | 将调用转交给 hal\_btcoex\_set\_policy\_control，不传入参数。 | 已注释 | — |
| [0x606de](0x606de.c) | `rtw_btcoex_1Ant` | 将调用转交给 hal\_btcoex\_1Ant，不传入参数。 | 已注释 | — |
| [0x606e6](0x606e6.c) | `rtw_btcoex_IsBtControlLps` | 将调用转交给 hal\_btcoex\_IsBtControlLps，不传入参数。 | 已注释 | — |
| [0x606ee](0x606ee.c) | `rtw_btcoex_IsLpsOn` | 将调用转交给 hal\_btcoex\_IsLpsOn，不传入参数。 | 已注释 | — |
| [0x606f6](0x606f6.c) | `rtw_btcoex_RpwmVal` | 将调用转交给 hal\_btcoex\_RpwmVal，不传入参数。 | 已注释 | — |
| [0x606fe](0x606fe.c) | `rtw_btcoex_LpsVal` | 将调用转交给 hal\_btcoex\_LpsVal，不传入参数。 | 已注释 | — |
| [0x60706](0x60706.c) | `rtw_btcoex_GetRaMask` | 将调用转交给 hal\_btcoex\_GetRaMask，不传入参数。 | 已注释 | — |
| [0x6070e](0x6070e.c) | `rtw_btcoex_query_reduced_wl_pwr_lvl` | 将调用转交给 hal\_btcoex\_query\_reduced\_wl\_pwr\_lvl，不传入参数。 | 已注释 | — |
| [0x60716](0x60716.c) | `rtw_btcoex_set_reduced_wl_pwr_lvl` | 将调用转交给 hal\_btcoex\_set\_reduced\_wl\_pwr\_lvl，不传入参数。 | 已注释 | — |
| [0x6071e](0x6071e.c) | `rtw_btcoex_do_reduce_wl_pwr_lvl` | 将调用转交给 hal\_btcoex\_do\_reduce\_wl\_pwr\_lvl，不传入参数。 | 已注释 | — |
| [0x60726](0x60726.c) | `rtw_btcoex_RecordPwrMode` | 将调用转交给 hal\_btcoex\_RecordPwrMode，不传入参数。 | 已注释 | — |
| [0x6072e](0x6072e.c) | `rtw_btcoex_DisplayBtCoexInfo` | 将调用转交给 hal\_btcoex\_DisplayBtCoexInfo，不传入参数。 | 已注释 | — |
| [0x60736](0x60736.c) | `rtw_btcoex_SetDBG` | 将调用转交给 hal\_btcoex\_SetDBG，不传入参数。 | 已注释 | — |
| [0x6073e](0x6073e.c) | `rtw_btcoex_GetDBG` | 将调用转交给 hal\_btcoex\_GetDBG，不传入参数。 | 已注释 | — |
| [0x60746](0x60746.c) | `rtw_btcoex_IncreaseScanDeviceNum` | 将调用转交给 hal\_btcoex\_IncreaseScanDeviceNum，不传入参数。 | 已注释 | — |
| [0x6074e](0x6074e.c) | `rtw_btcoex_IsBtLinkExist` | 将调用转交给 hal\_btcoex\_IsBtLinkExist，不传入参数。 | 已注释 | — |
| [0x60756](0x60756.c) | `rtw_btcoex_SetBtPatchVersion` | 将调用转交给 hal\_btcoex\_SetBtPatchVersion，不传入参数。 | 已注释 | — |
| [0x6075e](0x6075e.c) | `rtw_btcoex_SetHciVersion` | 将调用转交给 hal\_btcoex\_SetHciVersion，不传入参数。 | 已注释 | — |
| [0x60766](0x60766.c) | `rtw_btcoex_StackUpdateProfileInfo` | 将调用转交给 hal\_btcoex\_StackUpdateProfileInfo，不传入参数。 | 已注释 | — |
| [0x6076e](0x6076e.c) | `rtw_btcoex_pta_off_on_notify` | 将调用转交给 hal\_btcoex\_pta\_off\_on\_notify，不传入参数。 | 已注释 | — |
| [0x60776](0x60776.c) | `rtw_btcoex_rx_ampdu_apply` | 将调用转交给 rtw\_rx\_ampdu\_apply，不传入参数。 | 已注释 | — |
| [0x6077e](0x6077e.c) | `rtw_btcoex_LPS_Enter` | 实现 rtw\_btcoex\_LPS\_Enter：处理相关业务逻辑；调用 hal\_btcoex\_LpsVal、rtw\_set\_ps\_mode，使用字符串 "BTCOEX"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x607aa](0x607aa.c) | `rtw_btcoex_LPS_Leave` | 实现 rtw\_btcoex\_LPS\_Leave：处理相关业务逻辑；调用 rtw\_set\_ps\_mode，使用字符串 "BTCOEX"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x607d8](0x607d8.c) | `rtw_btcoex_btreg_read` | 将调用转交给 hal\_btcoex\_btreg\_read，不传入参数。 | 已注释 | — |
| [0x607e0](0x607e0.c) | `rtw_btcoex_btreg_write` | 将调用转交给 hal\_btcoex\_btreg\_write，不传入参数。 | 已注释 | — |
| [0x607e8](0x607e8.c) | `rtw_btcoex_btset_testmode` | 将调用转交给 hal\_btcoex\_btset\_testode，不传入参数。 | 已注释 | — |
| [0x607f0](0x607f0.c) | `rtw_btcoex_get_reduce_wl_txpwr` | 将调用转交给 hal\_btcoex\_query\_reduced\_wl\_pwr\_lvl，不传入参数。 | 已注释 | — |
| [0x607f8](0x607f8.c) | `rtw_btcoex_get_bt_coexist` | 返回表达式 \*(undefined1 \*)(\*(int \*)(param\_1 + 0x44f0) + 0x4a5) 的值。 | 已注释 | — |
| [0x60804](0x60804.c) | `rtw_btcoex_get_chip_type` | 返回表达式 \*(undefined1 \*)(\*(int \*)(param\_1 + 0x44f0) + 0x4a6) 的值。 | 已注释 | — |
| [0x60810](0x60810.c) | `rtw_btcoex_get_pg_ant_num` | 实现 rtw\_btcoex\_get\_pg\_ant\_num：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x44f0、0x4a7，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x60824](0x60824.c) | `rtw_btcoex_get_pg_single_ant_path` | 返回表达式 \*(undefined1 \*)(\*(int \*)(param\_1 + 0x44f0) + 0x3e6a) 的值。 | 已注释 | — |
| [0x60832](0x60832.c) | `rtw_btcoex_get_pg_rfe_type` | 返回表达式 \*(undefined1 \*)(\*(int \*)(param\_1 + 0x44f0) + 0x3dd6) 的值。 | 已注释 | — |
| [0x60840](0x60840.c) | `rtw_btcoex_is_tfbga_package_type` | 直接返回常量 0。 | 已注释 | — |
| [0x60844](0x60844.c) | `rtw_btcoex_get_ant_div_cfg` | 实现 rtw\_btcoex\_get\_ant\_div\_cfg：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x44f0、0x3e65，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x60858](0x60858.c) | `rtw_btcoex_set_ant_info` | 实现 rtw\_btcoex\_set\_ant\_info：设置、写入或发送数据；调用 hal\_btcoex\_AntInfoSetting、rtw\_hal\_get\_hwreg、hal\_btcoex\_PowerOnSetting、rtw\_btcoex\_wifionly\_AntInfoSetting，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6089a](0x6089a.c) | `rtw_btcoex_connect_notify` | 实现 rtw\_btcoex\_connect\_notify：初始化、分配或创建对象并建立所需关联；调用 hal\_btcoex\_ConnectNotify、rtw\_btcoex\_wifionly\_connect\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x608bc](0x608bc.c) | `rtw_phydm_ability_ops` | 实现 rtw\_phydm\_ability\_ops：处理相关业务逻辑；调用 halrf\_cmn\_info\_set、halrf\_cmn\_info\_get，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x60966](0x60966.c) | `rtw_odm_init_ic_type` | 实现 rtw\_odm\_init\_ic\_type：初始化、分配或创建对象并建立所需关联；调用 warn\_slowpath\_null、odm\_cmn\_info\_init，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw\_odm.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x609b4](0x609b4.c) | `rtw_odm_adaptivity_ver_msg` | 实现 rtw\_odm\_adaptivity\_ver\_msg：处理相关业务逻辑；调用 printk、seq\_printf，使用字符串 "%s%sRTW: ADAPTIVITY\_VERSION 9.7.08 "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x609ec](0x609ec.c) | `rtw_odm_adaptivity_en_msg` | 实现 rtw\_odm\_adaptivity\_en\_msg：处理相关业务逻辑；调用 printk、seq\_printf，使用字符串 "%s%sRTW: RTW\_ADAPTIVITY\_EN\_"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60b02](0x60b02.c) | `rtw_odm_adaptivity_mode_msg` | 实现 rtw\_odm\_adaptivity\_mode\_msg：处理相关业务逻辑；调用 printk、seq\_printf，使用字符串 "%s%sRTW: RTW\_ADAPTIVITY\_MODE\_"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60bf4](0x60bf4.c) | `rtw_odm_adaptivity_config_msg` | 实现 rtw\_odm\_adaptivity\_config\_msg：处理相关业务逻辑；调用 rtw\_odm\_adaptivity\_ver\_msg、rtw\_odm\_adaptivity\_en\_msg、rtw\_odm\_adaptivity\_mode\_msg。 | 已确认（静态）、重点复核 | — |
| [0x60c10](0x60c10.c) | `rtw_odm_adaptivity_needed` | 实现 rtw\_odm\_adaptivity\_needed：处理相关业务逻辑；读写参数对象字段，使用常量 0x2f4a，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x60c22](0x60c22.c) | `rtw_odm_adaptivity_update` | 实现 rtw\_odm\_adaptivity\_update：设置、写入或发送数据；调用 phydm\_adaptivity\_info\_init，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60c6a](0x60c6a.c) | `rtw_odm_adaptivity_parm_msg` | 实现 rtw\_odm\_adaptivity\_parm\_msg：处理相关业务逻辑；调用 rtw\_odm\_adaptivity\_config\_msg、printk、seq\_printf，使用字符串 "%s%sRTW: %10s %16s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60d2a](0x60d2a.c) | `rtw_odm_adaptivity_parm_set` | 实现 rtw\_odm\_adaptivity\_parm\_set：设置、写入或发送数据；读写参数对象字段，使用常量 0x44f0、0x50ff、0x5100。 | 已确认（静态）、重点复核 | — |
| [0x60d40](0x60d40.c) | `rtw_odm_get_perpkt_rssi` | 实现 rtw\_odm\_get\_perpkt\_rssi：查询、读取或获取所需数据；调用 printk、d、seq\_printf，使用字符串 "UNKNOWN"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60df2](0x60df2.c) | `rtw_odm_acquirespinlock` | 实现 rtw\_odm\_acquirespinlock：处理相关业务逻辑；根据条件分支处理，使用常量 0xffffe01f、0x200。 | 已确认（静态）、重点复核 | — |
| [0x60e0c](0x60e0c.c) | `rtw_odm_releasespinlock` | 实现 rtw\_odm\_releasespinlock：处理相关业务逻辑；调用 \_\_local\_bh\_enable\_ip，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x60e24](0x60e24.c) | `rtw_odm_get_tx_power_mbm` | 实现 rtw\_odm\_get\_tx\_power\_mbm：查询、读取或获取所需数据；调用 mgn\_rate\_to\_rs、phy\_get\_txpwr\_single\_mbm。 | 已确认（静态）、重点复核 | — |
| [0x60e5e](0x60e5e.c) | `rtw_odm_radar_detect_reset` | 将调用转交给 phydm\_radar\_detect\_reset。 | 已注释 | — |
| [0x60e72](0x60e72.c) | `rtw_odm_radar_detect_disable` | 将调用转交给 phydm\_radar\_detect\_disable。 | 已注释 | — |
| [0x60e86](0x60e86.c) | `rtw_odm_radar_detect_enable` | 将调用转交给 phydm\_radar\_detect\_enable。 | 已注释 | — |
| [0x60e9a](0x60e9a.c) | `rtw_odm_radar_detect` | 将调用转交给 phydm\_radar\_detect。 | 已注释 | — |
| [0x60eae](0x60eae.c) | `rtw_odm_update_dfs_region` | 实现 rtw\_odm\_update\_dfs\_region：设置、写入或发送数据；调用 rtw\_rfctl\_get\_dfs\_domain、odm\_cmn\_info\_init，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x60ef2](0x60ef2.c) | `rtw_odm_radar_detect_polling_int_ms` | 将调用转交给 phydm\_dfs\_polling\_time。 | 已注释 | — |
| [0x60f0a](0x60f0a.c) | `rtw_odm_parse_rx_phy_status_chinfo` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x60f0c](0x60f0c.c) | `rm_post_event_hdl` | 直接返回常量 0。 | 已注释 | — |
| [0x60f10](0x60f10.c) | `rm_update_cap` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x60f14](0x60f14.c) | `FUN_00060f14` | 内部函数：作为内部辅助例程执行数据处理；调用 printk、\_rtw\_read32、\_rtw\_write32，使用字符串 "%s%sRTW: %s: Efuse switch bank to %d "，按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x60fac](0x60fac.c) | `rtw_file_efuse_IsMasked` | 实现 rtw\_file\_efuse\_IsMasked：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x2f4e，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x60fd8](0x60fd8.c) | `efuse_IsBT_Masked` | 实现 efuse\_IsBT\_Masked：检查条件或比较数据并返回判断结果；调用 EFUSE\_IsBTAddressMasked\_MP\_8733B\_MSDIO，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x61004](0x61004.c) | `rtw_bt_efuse_mask_array` | 实现 rtw\_bt\_efuse\_mask\_array：处理相关业务逻辑；调用 EFUSE\_GetBTMaskArray\_MP\_8733B\_MSDIO，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61018](0x61018.c) | `rtw_get_bt_efuse_mask_arraylen` | 实现 rtw\_get\_bt\_efuse\_mask\_arraylen：查询、读取或获取所需数据；调用 EFUSE\_GetBTArrayLen\_MP\_8733B\_MSDIO，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6102e](0x6102e.c) | `efuse_IsMasked` | 实现 efuse\_IsMasked：检查条件或比较数据并返回判断结果；调用 EFUSE\_IsAddressMasked\_MP\_8733B\_MSDIO，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6105a](0x6105a.c) | `FUN_0006105a` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_file\_efuse\_IsMasked、printk、efuse\_IsMasked，使用字符串 "%s%sRTW: data\[%x\] = %x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x61130](0x61130.c) | `rtw_efuse_mask_array` | 实现 rtw\_efuse\_mask\_array：处理相关业务逻辑；调用 EFUSE\_GetMaskArray\_MP\_8733B\_MSDIO，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61148](0x61148.c) | `rtw_get_efuse_mask_arraylen` | 实现 rtw\_get\_efuse\_mask\_arraylen：查询、读取或获取所需数据；调用 EFUSE\_GetArrayLen\_MP\_8733B\_MSDIO，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61162](0x61162.c) | `efuse_PreUpdateAction` | 实现 efuse\_PreUpdateAction：设置、写入或发送数据；调用 rtw\_hal\_read\_bbreg、\_rtw\_write32、\_rtw\_write8、printk，使用字符串 "%s%sRTW: %s , done "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61224](0x61224.c) | `efuse_PostUpdateAction` | 实现 efuse\_PostUpdateAction：设置、写入或发送数据；调用 rtw\_hal\_write\_bbreg、printk，使用字符串 "%s%sRTW: %s , done "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61294](0x61294.c) | `Efuse_PowerSwitch` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x61296](0x61296.c) | `BTEfuse_PowerSwitch` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x61298](0x61298.c) | `efuse_GetCurrentSize` | 将 0 写入 \*param\_2。 | 已注释 | — |
| [0x6129e](0x6129e.c) | `efuse_GetMaxSize` | 实现 efuse\_GetMaxSize：检查条件或比较数据并返回判断结果；调用 rtw\_halmac\_get\_physical\_efuse\_size，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x612be](0x612be.c) | `efuse_GetavailableSize` | 实现 efuse\_GetavailableSize：检查条件或比较数据并返回判断结果；调用 rtw\_halmac\_get\_available\_efuse\_size，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x612de](0x612de.c) | `efuse_bt_GetMaxSize` | 直接返回常量 0x1d8。 | 已注释 | — |
| [0x612e4](0x612e4.c) | `EFUSE_GetEfuseDefinition` | 实现 EFUSE\_GetEfuseDefinition：查询、读取或获取所需数据；调用 rtw\_halmac\_get\_physical\_efuse\_size、rtw\_halmac\_get\_logical\_efuse\_size，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x61344](0x61344.c) | `rtw_efuse_access` | 实现 rtw\_efuse\_access：处理相关业务逻辑；调用 rtw\_halmac\_get\_physical\_efuse\_size、printk、rtw\_halmac\_write\_physical\_efuse、\_rtw\_zmalloc、rtw\_halmac\_read\_physical\_efuse，使用字符串 "%s%sRTW: physical\_efuse\_size err size %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x613fe](0x613fe.c) | `rtw_efuse_bt_access` | 实现 rtw\_efuse\_bt\_access：处理相关业务逻辑；调用 rtw\_halmac\_write\_bt\_physical\_efuse、printk、\_rtw\_zmalloc、rtw\_halmac\_read\_bt\_physical\_efuse\_map、\_rtw\_mfree，使用字符串 "%s%sRTW: ERROR %s: rtw\_halmac\_write\_bt\_physic…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x61590](0x61590.c) | `rtw_efuse_map_read` | 实现 rtw\_efuse\_map\_read：查询、读取或获取所需数据；调用 efuse\_PreUpdateAction、rtw\_halmac\_get\_logical\_efuse\_size、printk、s、\_rtw\_zmalloc，使用字符串 "%s%sRTW: %s() ,addr + cnts) &gt; size fail "，并访问全局量 LAB\_00061614，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x616e8](0x616e8.c) | `rtw_efuse_mask_map_read` | 实现 rtw\_efuse\_mask\_map\_read：查询、读取或获取所需数据；调用 EFUSE\_GetEfuseDefinition、rtw\_efuse\_map\_read、FUN\_0006105a。 | 已确认（静态）、重点复核 | — |
| [0x6172a](0x6172a.c) | `rtw_efuse_map_write` | 实现 rtw\_efuse\_map\_write：设置、写入或发送数据；调用 memset、rtw\_get\_efuse\_mask\_arraylen、efuse\_PreUpdateAction、rtw\_halmac\_get\_logical\_efuse\_size、\_rtw\_zmalloc，使用字符串 "%s%sRTW: Use mask Array Len: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x618a0](0x618a0.c) | `Efuse_PgPacketRead` | 直接返回常量 0。 | 已注释 | — |
| [0x618a4](0x618a4.c) | `Efuse_PgPacketWrite` | 直接返回常量 0。 | 已注释 | — |
| [0x618a8](0x618a8.c) | `efuse_OneByteRead` | 实现 efuse\_OneByteRead：查询、读取或获取所需数据；调用 rtw\_halmac\_read\_physical\_efuse、printk，使用字符串 "%s%sRTW: ERROR %s: addr=0x%x FAIL!!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x618f8](0x618f8.c) | `rtw_efuse_analyze` | 实现 rtw\_efuse\_analyze：解析输入并执行相应处理流程；调用 \_rtw\_zmalloc、printk、EFUSE\_GetEfuseDefinition、\_rtw\_memset、FUN\_00060f14，使用字符串 "%s%sRTW: %s:rtw\_zmalloc eFuseWord = NULL !! "，并访问全局量 LAB\_00061b64，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x62230](0x62230.c) | `EFUSE_ShadowRead` | 实现 EFUSE\_ShadowRead：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x44f0。 | 已确认（静态）、重点复核 | — |
| [0x62296](0x62296.c) | `Efuse_CalculateWordCnts` | 实现 Efuse\_CalculateWordCnts：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x622be](0x622be.c) | `FUN_000622be` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 printk、FUN\_00060f14、rtw\_efuse\_bt\_access、s、Efuse\_CalculateWordCnts，使用字符串 "%s%sRTW: %s: start from bank=%d addr=0x%X "，并访问全局量 LAB\_00062398，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x62508](0x62508.c) | `hal_ReadEFuse_BT_logic_map` | 实现 hal\_ReadEFuse\_BT\_logic\_map：查询、读取或获取所需数据；调用 printk、offset、bytes、\_rtw\_malloc、\_rtw\_memset，使用字符串 "%s%sRTW: %s: Invalid offset(%#x) with read by…"，并访问全局量 LAB\_000627d4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6285c](0x6285c.c) | `efuse_bt_GetCurrentSize` | 实现 efuse\_bt\_GetCurrentSize：检查条件或比较数据并返回判断结果；调用 \_rtw\_malloc、printk、hal\_ReadEFuse\_BT\_logic\_map、\_rtw\_mfree，使用字符串 "%s%sRTW: %s: malloc FAIL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x628cc](0x628cc.c) | `rtw_BT_efuse_map_read` | 实现 rtw\_BT\_efuse\_map\_read：查询、读取或获取所需数据；调用 hal\_ReadEFuse\_BT\_logic\_map、rtw\_file\_efuse\_IsMasked、printk、efuse\_IsBT\_Masked，使用字符串 "%s%sRTW: data\[%x\] = %x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6299c](0x6299c.c) | `efuse_WordEnableDataRead` | 实现 efuse\_WordEnableDataRead：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x629d6](0x629d6.c) | `EfusePgPacketWrite_BT` | 实现 EfusePgPacketWrite\_BT：设置、写入或发送数据；调用 printk、FUN\_000622be、current\_size、max\_available、\_rtw\_memset，使用字符串 "%s%sRTW: %s: max\_available=%d "，并访问全局量 LAB\_00062f8e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63000](0x63000.c) | `rtw_BT_efuse_map_write` | 实现 rtw\_BT\_efuse\_map\_write：设置、写入或发送数据；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_memset、rtw\_BT\_efuse\_map\_read、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s , efuse\[%x\] = %x, map = %x "，并访问全局量 LAB\_00063064，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63400](0x63400.c) | `EFUSE_ShadowMapUpdate` | 实现 EFUSE\_ShadowMapUpdate：设置、写入或发送数据；调用 \_rtw\_memset、EFUSE\_GetEfuseDefinition、printk、data、expected，使用字符串 "%s%sRTW: WARN %s: &lt;ERROR&gt; fail to get efuse s…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63530](0x63530.c) | `mac_hidden_wl_func_to_hal_wl_func` | 实现 mac\_hidden\_wl\_func\_to\_hal\_wl\_func：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6355e](0x6355e.c) | `rtw_efuse_file_read` | 实现 rtw\_efuse\_file\_read：查询、读取或获取所需数据；调用 \_rtw\_zmalloc、rtw\_retrieve\_from\_file、\_rtw\_mfree、printk、strpbrk，使用字符串 "%s%sRTW: ERROR %s, filepatch %s, size=%d, FAI…"，并访问全局量 LAB\_00063600，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x636e8](0x636e8.c) | `rtw_efuse_file_store` | 实现 rtw\_efuse\_file\_store：设置、写入或发送数据；调用 \_rtw\_zmalloc、printk、sprintf、strlen、rtw\_store\_to\_file，使用字符串 "%s%sRTW: %s, malloc cbuf \_FAIL "，并访问全局量 LAB\_00063790，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6386c](0x6386c.c) | `rtw_read_efuse_from_file` | 实现 rtw\_read\_efuse\_from\_file：查询、读取或获取所需数据；调用 rtw\_readable\_file\_sz\_chk、printk、\_rtw\_vmalloc、rtw\_vmalloc、rtw\_retrieve\_from\_file，使用字符串 "%s%sRTW: %s %s is not readable "，并访问全局量 LAB\_000638e6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63b54](0x63b54.c) | `rtw_read_macaddr_from_file` | 实现 rtw\_read\_macaddr\_from\_file：查询、读取或获取所需数据；调用 rtw\_is\_file\_readable、rtw\_retrieve\_from\_file、IsHexDigit、printk、sscanf，使用字符串 "%s%sRTW: ERROR %s invalid separator after add…"，并访问全局量 LAB\_00063d3a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x63d70](0x63d70.c) | `rtw_ro_ch_timer_process` | 将调用转交给 rtw\_cancel\_roch\_cmd。 | 已注释 | — |
| [0x63d88](0x63d88.c) | `rtw_roch_stay_in_cur_chan` | 实现 rtw\_roch\_stay\_in\_cur\_chan：处理相关业务逻辑；调用 rtw\_ap\_sta\_states\_check、printk、WIFI\_UNDER\_KEY\_HANDSHAKE，使用字符串 "%s%sRTW: %s- WIFI\_UNDER\_LINKING \|WIFI\_UNDER\_W…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x63df6](0x63df6.c) | `rtw_roch_wk_hdl` | 实现 rtw\_roch\_wk\_hdl：处理相关业务逻辑；调用 mutex\_lock\_interruptible、rtw\_cfg80211\_get\_is\_roch、ieee80211\_frequency\_to\_channel、printk、s，使用字符串 "%s%sRTW: %s(%s) ch:%u duration:%d, cookie:0x%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x641e0](0x641e0.c) | `rtw_roch_wk_cmd` | 实现 rtw\_roch\_wk\_cmd：处理相关业务逻辑；调用 \_rtw\_zmalloc、\_rtw\_mfree、\_rtw\_init\_listhead、rtw\_enqueue\_cmd、rtw\_sctx\_init，使用字符串 "rtw\_roch\_wk\_cmd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x642d8](0x642d8.c) | `rtw_init_roch_info` | 实现 rtw\_init\_roch\_info：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memset、rtw\_init\_timer，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64300](0x64300.c) | `FUN_00064300` | 内部函数：作为内部辅助例程执行数据处理；调用 ATOMIC\_READ、printk、RTW\_BUF\_DUMP\_SEL、rtw\_reset\_continual\_io\_error、error，使用字符串 "write"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x64568](0x64568.c) | `rtw_sdio_read_cmd52` | 将调用转交给 FUN\_00064300，不传入参数。 | 已注释 | — |
| [0x6457c](0x6457c.c) | `rtw_sdio_read_cmd53` | 将调用转交给 FUN\_00064300，不传入参数。 | 已注释 | — |
| [0x6458e](0x6458e.c) | `rtw_sdio_write_cmd52` | 将调用转交给 FUN\_00064300，不传入参数。 | 已注释 | — |
| [0x645a0](0x645a0.c) | `rtw_sdio_write_cmd53` | 将调用转交给 FUN\_00064300，不传入参数。 | 已注释 | — |
| [0x645b4](0x645b4.c) | `rtw_sdio_f0_read` | 实现 rtw\_sdio\_f0\_read：查询、读取或获取所需数据；读写参数对象字段，使用常量 0xd88、0x40000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x645d4](0x645d4.c) | `rijndaelKeySetupEnc` | 实现 rijndaelKeySetupEnc：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xff00、0xffff、0xff0000。 | 已确认（静态）、重点复核 | — |
| [0x64880](0x64880.c) | `aes_encrypt_init` | 实现 aes\_encrypt\_init：转换、编码或序列化数据；调用 \_rtw\_malloc、rijndaelKeySetupEnc、\_rtw\_mfree，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x648b2](0x648b2.c) | `aes_encrypt` | 实现 aes\_encrypt：转换、编码或序列化数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff、0xffff、0xff0000。 | 已确认（静态）、重点复核 | — |
| [0x64c0e](0x64c0e.c) | `aes_encrypt_deinit` | 实现 aes\_encrypt\_deinit：转换、编码或序列化数据；调用 \_rtw\_memset、\_rtw\_mfree。 | 已确认（静态）、重点复核 | — |
| [0x64c24](0x64c24.c) | `FUN_00064c24` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64c4a](0x64c4a.c) | `FUN_00064c4a` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64c6c](0x64c6c.c) | `FUN_00064c6c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x80000000。 | 已确认（静态）、重点复核 | — |
| [0x64d1c](0x64d1c.c) | `FUN_00064d1c` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 aes\_encrypt\_init、\_rtw\_memset、aes\_encrypt、wpa\_hexdump\_key，使用字符串 "Hash subkey H for GHASH"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x64d52](0x64d52.c) | `FUN_00064d52` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_rtw\_memset、\_rtw\_memcpy、FUN\_00064c4a、FUN\_00064c6c，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64dc4](0x64dc4.c) | `FUN_00064dc4` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN\_00064c4a、FUN\_00064d52、\_rtw\_memcpy、\_rtw\_memset，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64e58](0x64e58.c) | `FUN_00064e58` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_rtw\_memset、FUN\_00064dc4、wpa\_hexdump\_key、GHASH\_H，使用字符串 "S = GHASH\_H(...)"。 | 已确认（静态）、重点复核 | — |
| [0x64f0e](0x64f0e.c) | `FUN_00064f0e` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 \_rtw\_memcpy、aes\_encrypt、FUN\_00064c4a、FUN\_00064c24，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x64f9e](0x64f9e.c) | `FUN_00064f9e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_rtw\_memcpy、\_rtw\_memset、FUN\_00064dc4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65040](0x65040.c) | `aes_gcm_ae` | 实现 aes\_gcm\_ae：处理相关业务逻辑；调用 FUN\_00064d1c、FUN\_00064f9e、\_rtw\_memcpy、FUN\_00064c24、FUN\_00064f0e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x650ba](0x650ba.c) | `aes_gcm_ad` | 实现 aes\_gcm\_ad：处理相关业务逻辑；调用 FUN\_00064d1c、FUN\_00064f9e、\_rtw\_memcpy、FUN\_00064c24、FUN\_00064f0e，使用字符串 "GCM: Tag mismatch"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x65152](0x65152.c) | `aes_gmac` | 将调用转交给 aes\_gcm\_ae，不传入参数。 | 已注释 | — |
| [0x65172](0x65172.c) | `FUN_00065172` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65194](0x65194.c) | `FUN_00065194` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN\_00065172、aes\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65200](0x65200.c) | `FUN_00065200` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 aes\_encrypt、FUN\_00065172，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x652a8](0x652a8.c) | `FUN_000652a8` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 \_rtw\_memcpy、wpa\_hexdump\_key、aes\_encrypt、\_rtw\_memset、FUN\_00065172，使用字符串 "CCM B\_0"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6536c](0x6536c.c) | `aes_ccm_ae` | 实现 aes\_ccm\_ae：处理相关业务逻辑；调用 aes\_encrypt\_init、FUN\_000652a8、FUN\_00065194、\_rtw\_memcpy、FUN\_00065200，使用字符串 "CCM T"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6545c](0x6545c.c) | `aes_ccm_ad` | 实现 aes\_ccm\_ad：处理相关业务逻辑；调用 aes\_encrypt\_init、\_rtw\_memcpy、wpa\_hexdump\_key、aes\_encrypt、FUN\_00065200，使用字符串 "CCM U"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x65564](0x65564.c) | `FUN_00065564` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65598](0x65598.c) | `omac1_aes_vector` | 实现 omac1\_aes\_vector：处理相关业务逻辑；调用 aes\_encrypt\_init、\_rtw\_memset、aes\_encrypt、FUN\_00065564、aes\_encrypt\_deinit，操作全局量 LAB\_0006564a、LAB\_0006567a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6571e](0x6571e.c) | `omac1_aes_128_vector` | 将调用转交给 omac1\_aes\_vector。 | 已注释 | — |
| [0x65736](0x65736.c) | `omac1_aes_128` | 实现 omac1\_aes\_128：处理相关业务逻辑；调用 omac1\_aes\_128\_vector。 | 已确认（静态）、重点复核 | — |
| [0x65750](0x65750.c) | `omac1_aes_256` | 实现 omac1\_aes\_256：处理相关业务逻辑；调用 omac1\_aes\_vector。 | 已确认（静态）、重点复核 | — |
| [0x6576e](0x6576e.c) | `FUN_0006576e` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65886](0x65886.c) | `ccmp_decrypt` | 实现 ccmp\_decrypt：处理相关业务逻辑；调用 \_rtw\_malloc、\_rtw\_memset、FUN\_0006576e、wpa\_hexdump、aes\_ccm\_ad，使用字符串 "CCMP AAD"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x659b6](0x659b6.c) | `ccmp_get_pn` | 实现 ccmp\_get\_pn：查询、读取或获取所需数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x659d0](0x659d0.c) | `ccmp_encrypt` | 实现 ccmp\_encrypt：转换、编码或序列化数据；调用 \_rtw\_malloc、\_rtw\_memcpy、\_rtw\_memset、FUN\_0006576e、wpa\_hexdump，使用字符串 "CCMP AAD"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65b0a](0x65b0a.c) | `ccmp_encrypt_pv1` | 实现 ccmp\_encrypt\_pv1：转换、编码或序列化数据；调用 \_rtw\_malloc、\_rtw\_memcpy、\_rtw\_memset、wpa\_hexdump、aes\_ccm\_ae，使用字符串 "CCMP AAD"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65cd0](0x65cd0.c) | `ccmp_256_decrypt` | 实现 ccmp\_256\_decrypt：处理相关业务逻辑；调用 \_rtw\_malloc、\_rtw\_memset、FUN\_0006576e、wpa\_hexdump、aes\_ccm\_ad，使用字符串 "CCMP-256 AAD"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65e00](0x65e00.c) | `ccmp_256_encrypt` | 实现 ccmp\_256\_encrypt：转换、编码或序列化数据；调用 \_rtw\_malloc、\_rtw\_memcpy、\_rtw\_memset、FUN\_0006576e、wpa\_hexdump，使用字符串 "CCMP-256 AAD"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x65f3a](0x65f3a.c) | `FUN_00065f3a` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_rtw\_memcpy、wpa\_printf、qos，使用字符串 "pos - aad = %u, qos(%d) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6604a](0x6604a.c) | `gcmp_decrypt` | 实现 gcmp\_decrypt：处理相关业务逻辑；调用 \_rtw\_malloc、\_rtw\_memset、FUN\_00065f3a、wpa\_hexdump、aes\_gcm\_ad，使用字符串 "GCMP AAD"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66164](0x66164.c) | `gcmp_encrypt` | 实现 gcmp\_encrypt：转换、编码或序列化数据；调用 \_rtw\_malloc、\_rtw\_memcpy、\_rtw\_memset、FUN\_00065f3a、wpa\_hexdump，使用字符串 "GCMP AAD"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6629a](0x6629a.c) | `FUN_0006629a` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x662ce](0x662ce.c) | `FUN_000662ce` | 内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 \_rtw\_memcpy、omac1\_aes\_vector、FUN\_0006629a、\_rtw\_memset、os\_memdup，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66468](0x66468.c) | `aes_siv_encrypt` | 实现 aes\_siv\_encrypt：转换、编码或序列化数据；调用 FUN\_000662ce、\_rtw\_memcpy、aes\_ctr\_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66536](0x66536.c) | `aes_siv_decrypt` | 实现 aes\_siv\_decrypt：处理相关业务逻辑；调用 \_rtw\_memcpy、aes\_ctr\_encrypt、FUN\_000662ce、os\_memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66624](0x66624.c) | `aes_ctr_encrypt` | 实现 aes\_ctr\_encrypt：转换、编码或序列化数据；调用 aes\_encrypt\_init、\_rtw\_memcpy、aes\_encrypt、aes\_encrypt\_deinit，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x666ac](0x666ac.c) | `aes_128_ctr_encrypt` | 将调用转交给 aes\_ctr\_encrypt。 | 已注释 | — |
| [0x666c2](0x666c2.c) | `FUN_000666c2` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK\_0011e45c、UNK\_0011e55c，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x667f4](0x667f4.c) | `_sha256_init` | 实现 \_sha256\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x6a09e667、0xbb67ae85、0x3c6ef372。 | 已确认（静态）、重点复核 | — |
| [0x66852](0x66852.c) | `sha256_process` | 实现 sha256\_process：解析输入并执行相应处理流程；调用 FUN\_000666c2、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66906](0x66906.c) | `sha256_done` | 实现 sha256\_done：处理相关业务逻辑；调用 CARRY4、FUN\_000666c2，操作全局量 LAB\_00066986，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x669f8](0x669f8.c) | `sha256_vector` | 实现 sha256\_vector：处理相关业务逻辑；调用 \_sha256\_init、sha256\_process、sha256\_done，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66a46](0x66a46.c) | `hmac_sha256_vector` | 实现 hmac\_sha256\_vector：处理相关业务逻辑；调用 sha256\_vector、\_rtw\_memset、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66b38](0x66b38.c) | `hmac_sha256` | 实现 hmac\_sha256：处理相关业务逻辑；调用 hmac\_sha256\_vector。 | 已确认（静态）、重点复核 | — |
| [0x66b56](0x66b56.c) | `sha256_prf_bits` | 实现 sha256\_prf\_bits：处理相关业务逻辑；调用 os\_strlen、hmac\_sha256\_vector、\_rtw\_memcpy，操作全局量 LAB\_00066c24，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x66c5e](0x66c5e.c) | `sha256_prf` | 将调用转交给 sha256\_prf\_bits，不传入参数。 | 已注释 | — |
| [0x66c78](0x66c78.c) | `os_memcmp` | 将调用转交给 \_rtw\_memcmp2，不传入参数。 | 已注释 | — |
| [0x66c80](0x66c80.c) | `os_memcmp_const` | 实现 os\_memcmp\_const：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66ca8](0x66ca8.c) | `os_memdup` | 实现 os\_memdup：处理相关业务逻辑；调用 \_rtw\_malloc、\_rtw\_memcpy，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66ccc](0x66ccc.c) | `os_strlen` | 实现 os\_strlen：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66ce2](0x66ce2.c) | `forced_memzero` | 将调用转交给 \_rtw\_memset。 | 已注释 | — |
| [0x66cee](0x66cee.c) | `bin_clear_free` | 实现 bin\_clear\_free：清理、释放相关资源或注销对象；调用 \_rtw\_mfree，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66d06](0x66d06.c) | `wpa_printf` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x66d0c](0x66d0c.c) | `wpa_hexdump` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x66d0e](0x66d0e.c) | `wpa_hexdump_key` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x66d10](0x66d10.c) | `_rtw_ccmp_encrypt` | 实现 \_rtw\_ccmp\_encrypt：转换、编码或序列化数据；调用 ccmp\_encrypt、ccmp\_256\_encrypt、\_rtw\_memcpy、\_rtw\_mfree、printk，使用字符串 "%s%sRTW: Failed to encrypt CCMP(%u) frame"，并访问全局量 LAB\_00066d8a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66dbc](0x66dbc.c) | `_rtw_ccmp_decrypt` | 实现 \_rtw\_ccmp\_decrypt：处理相关业务逻辑；调用 ccmp\_decrypt、ccmp\_256\_decrypt、\_rtw\_memcpy、\_rtw\_mfree、RTW\_BUF\_DUMP\_SEL，使用字符串 "ccmp\_decrypt(): decrypted frame "，并访问全局量 LAB\_00066dd6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x66e6e](0x66e6e.c) | `_rtw_gcmp_encrypt` | 实现 \_rtw\_gcmp\_encrypt：转换、编码或序列化数据；调用 gcmp\_encrypt、printk、\_rtw\_memcpy、\_rtw\_mfree，使用字符串 "%s%sRTW: Failed to encrypt GCMP frame"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x66ee6](0x66ee6.c) | `_rtw_gcmp_decrypt` | 实现 \_rtw\_gcmp\_decrypt：处理相关业务逻辑；调用 gcmp\_decrypt、printk、GCMP、\_rtw\_memcpy、\_rtw\_mfree，使用字符串 "%s%sRTW: Failed to decrypt GCMP(%u) frame"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x66f76](0x66f76.c) | `_bip_ccmp_protect` | 实现 \_bip\_ccmp\_protect：处理相关业务逻辑；调用 omac1\_aes\_128、printk、omac1\_aes\_256，使用字符串 "%s%sRTW: ERROR %s : omac1\_aes\_128 fail!"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6703e](0x6703e.c) | `_bip_gcmp_protect` | 实现 \_bip\_gcmp\_protect：处理相关业务逻辑；调用 \_rtw\_memcpy、aes\_gmac、printk，使用字符串 "%s%sRTW: ERROR %s : aes\_gmac fail!"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x670d8](0x670d8.c) | `timer_hdl` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0x670e2](0x670e2.c) | `rtw_usleep_os` | 将调用转交给 usleep\_range。 | 已注释 | — |
| [0x670ec](0x670ec.c) | `rtw_msleep_os` | 实现 rtw\_msleep\_os：处理相关业务逻辑；调用 usleep\_range、msleep，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67108](0x67108.c) | `rtw_mdelay_os` | 实现 rtw\_mdelay\_os：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xccccb60。 | 已确认（静态）、重点复核 | — |
| [0x67130](0x67130.c) | `rtw_udelay_os` | 实现 rtw\_udelay\_os：处理相关业务逻辑；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x67140](0x67140.c) | `FUN_00067140` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_vfs\_read，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6718a](0x6718a.c) | `FUN_0006718a` | 内部函数：作为内部辅助例程执行数据处理；调用 filp\_open、DataSynchronizationBarrier、InstructionSynchronizationBarrier、FUN\_00067140、filp\_close，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67206](0x67206.c) | `rtw_pwctx_yield` | 将调用转交给 yield，不传入参数。 | 已注释 | — |
| [0x6720e](0x6720e.c) | `RTW_STATUS_CODE` | 实现 RTW\_STATUS\_CODE：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67214](0x67214.c) | `rtw_atoi` | 实现 rtw\_atoi：处理相关业务逻辑；调用 strlen，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67262](0x67262.c) | `_rtw_vmalloc` | 将调用转交给 vmalloc，不传入参数。 | 已注释 | — |
| [0x6726a](0x6726a.c) | `_rtw_zvmalloc` | 实现 \_rtw\_zvmalloc：处理相关业务逻辑；调用 vmalloc、\_\_memzero，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67288](0x67288.c) | `_rtw_vmfree` | 将调用转交给 vfree，不传入参数。 | 已注释 | — |
| [0x67290](0x67290.c) | `_rtw_malloc` | 实现 \_rtw\_malloc：初始化、分配或创建对象并建立所需关联；调用 \_\_kmalloc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x672c0](0x672c0.c) | `_rtw_zmalloc` | 实现 \_rtw\_zmalloc：处理相关业务逻辑；调用 \_rtw\_malloc、\_\_memzero，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x672de](0x672de.c) | `_rtw_mfree` | 将调用转交给 kfree，不传入参数。 | 已注释 | — |
| [0x672e6](0x672e6.c) | `_rtw_skb_alloc` | 实现 \_rtw\_skb\_alloc：初始化、分配或创建对象并建立所需关联；调用 \_\_netdev\_alloc\_skb，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6731a](0x6731a.c) | `_rtw_skb_free` | 将调用转交给 \_\_dev\_kfree\_skb\_any。 | 已注释 | — |
| [0x67324](0x67324.c) | `_rtw_skb_copy` | 实现 \_rtw\_skb\_copy：复制、移动或整理数据；调用 skb\_copy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67354](0x67354.c) | `_rtw_skb_clone` | 实现 \_rtw\_skb\_clone：复制、移动或整理数据；调用 skb\_clone，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67384](0x67384.c) | `_rtw_pskb_copy` | 实现 \_rtw\_pskb\_copy：复制、移动或整理数据；调用 \_\_pskb\_copy\_fclone，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x673c0](0x673c0.c) | `_rtw_netif_rx` | 实现 \_rtw\_netif\_rx：处理相关业务逻辑；调用 netif\_rx，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x673cc](0x673cc.c) | `_rtw_netif_receive_skb` | 实现 \_rtw\_netif\_receive\_skb：查询、读取或获取所需数据；调用 netif\_receive\_skb，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x673d8](0x673d8.c) | `_rtw_napi_gro_receive` | 将调用转交给 napi\_gro\_receive，不传入参数。 | 已注释 | — |
| [0x673e0](0x673e0.c) | `_rtw_skb_queue_purge` | 实现 \_rtw\_skb\_queue\_purge：清理、释放相关资源或注销对象；调用 skb\_dequeue、\_\_dev\_kfree\_skb\_any，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x673fc](0x673fc.c) | `rtw_malloc2d` | 实现 rtw\_malloc2d：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_zmalloc、printk，使用字符串 "%s%sRTW: %s: alloc memory fail! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x67464](0x67464.c) | `rtw_mfree2d` | 将调用转交给 kfree，不传入参数。 | 已注释 | — |
| [0x6746c](0x6746c.c) | `rtw_os_pkt_free` | 将调用转交给 \_\_dev\_kfree\_skb\_any。 | 已注释 | — |
| [0x67476](0x67476.c) | `rtw_os_pkt_copy` | 实现 rtw\_os\_pkt\_copy：复制、移动或整理数据；调用 skb\_copy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x674a6](0x674a6.c) | `rtw_os_pkt_data` | 读取并返回 param\_1 偏移 0xa8 处的字段。 | 已注释 | — |
| [0x674ac](0x674ac.c) | `rtw_os_pkt_len` | 读取并返回 param\_1 偏移 0x54 处的字段。 | 已注释 | — |
| [0x674b0](0x674b0.c) | `_rtw_memcpy` | 复制指定字节数的内存（memcpy）。 | 已注释 | — |
| [0x674b8](0x674b8.c) | `_rtw_memmove` | 移动可重叠的内存区间（memmove）。 | 已注释 | — |
| [0x674c0](0x674c0.c) | `_rtw_memcmp` | 调用 memcmp 逐字节比较两段内存。 | 已注释 | — |
| [0x674ce](0x674ce.c) | `_rtw_memcmp2` | 实现 \_rtw\_memcmp2：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x674f8](0x674f8.c) | `_rtw_memset` | 实现 \_rtw\_memset：处理相关业务逻辑；调用 memset，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67504](0x67504.c) | `_rtw_init_listhead` | 实现 \_rtw\_init\_listhead：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6750a](0x6750a.c) | `rtw_is_list_empty` | 返回表达式 param\_1 == (int \*)\*param\_1 的值。 | 已注释 | — |
| [0x67516](0x67516.c) | `rtw_list_insert_head` | 实现 rtw\_list\_insert\_head：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67522](0x67522.c) | `rtw_list_insert_tail` | 实现 rtw\_list\_insert\_tail：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6752e](0x6752e.c) | `rtw_list_splice` | 实现 rtw\_list\_splice：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6754a](0x6754a.c) | `rtw_list_splice_init` | 实现 rtw\_list\_splice\_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6756a](0x6756a.c) | `rtw_list_splice_tail` | 实现 rtw\_list\_splice\_tail：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67586](0x67586.c) | `rtw_hlist_head_init` | 将 0 写入 \*param\_1。 | 已注释 | — |
| [0x6758c](0x6758c.c) | `rtw_hlist_add_head` | 实现 rtw\_hlist\_add\_head：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6759a](0x6759a.c) | `rtw_hlist_del` | 实现 rtw\_hlist\_del：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x100、0x200。 | 已确认（静态）、重点复核 | — |
| [0x675b2](0x675b2.c) | `rtw_hlist_add_head_rcu` | 实现 rtw\_hlist\_add\_head\_rcu：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x675c0](0x675c0.c) | `rtw_hlist_del_rcu` | 实现 rtw\_hlist\_del\_rcu：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x200。 | 已确认（静态）、重点复核 | — |
| [0x675d2](0x675d2.c) | `rtw_init_timer` | 实现 rtw\_init\_timer：初始化、分配或创建对象并建立所需关联；调用 init\_timer\_key，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x675f0](0x675f0.c) | `_rtw_init_sema` | 实现 \_rtw\_init\_sema：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x675fc](0x675fc.c) | `_rtw_free_sema` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x675fe](0x675fe.c) | `_rtw_up_sema` | 将调用转交给 up，不传入参数。 | 已注释 | — |
| [0x67606](0x67606.c) | `_rtw_down_sema` | 实现 \_rtw\_down\_sema：处理相关业务逻辑；调用 down\_interruptible，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67614](0x67614.c) | `thread_exit` | 实现 thread\_exit：处理相关业务逻辑；调用 complete\_and\_exit、\_\_init\_waitqueue\_head，使用字符串 "&amp;x-&gt;wait"。 | 已确认（静态）、重点复核 | — |
| [0x6761c](0x6761c.c) | `_rtw_init_completion` | 实现 \_rtw\_init\_completion：初始化、分配或创建对象并建立所需关联；调用 \_\_init\_waitqueue\_head，使用字符串 "&amp;x-&gt;wait"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6763a](0x6763a.c) | `_rtw_wait_for_comp_timeout` | 将调用转交给 wait\_for\_completion\_timeout。 | 已注释 | — |
| [0x67646](0x67646.c) | `_rtw_wait_for_comp` | 将调用转交给 wait\_for\_completion，不传入参数。 | 已注释 | — |
| [0x6764e](0x6764e.c) | `_rtw_mutex_init` | 将调用转交给 \_\_mutex\_init。 | 已注释 | — |
| [0x67666](0x67666.c) | `_rtw_mutex_free` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x67668](0x67668.c) | `_rtw_spinlock_init` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x6766a](0x6766a.c) | `_rtw_spinlock_free` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x6766c](0x6766c.c) | `_rtw_spinlock` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x6766e](0x6766e.c) | `_rtw_spinunlock` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x67670](0x67670.c) | `_rtw_spinlock_ex` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x67672](0x67672.c) | `_rtw_spinunlock_ex` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x67674](0x67674.c) | `_rtw_init_queue` | 实现 \_rtw\_init\_queue：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6767a](0x6767a.c) | `_rtw_deinit_queue` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x6767c](0x6767c.c) | `_rtw_queue_empty` | 返回表达式 param\_1 == (int \*)\*param\_1 的值。 | 已注释 | — |
| [0x67688](0x67688.c) | `rtw_end_of_queue_search` | 返回表达式 param\_2 == param\_1 的值。 | 已注释 | — |
| [0x67692](0x67692.c) | `_rtw_get_current_time` | 实现 \_rtw\_get\_current\_time：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6769e](0x6769e.c) | `_rtw_systime_to_ms` | 将调用转交给 jiffies\_to\_msecs，不传入参数。 | 已注释 | — |
| [0x676a6](0x676a6.c) | `_rtw_ms_to_systime` | 将调用转交给 \_\_msecs\_to\_jiffies，不传入参数。 | 已注释 | — |
| [0x676ae](0x676ae.c) | `_rtw_us_to_systime` | 将调用转交给 \_\_usecs\_to\_jiffies，不传入参数。 | 已注释 | — |
| [0x676b6](0x676b6.c) | `_rtw_get_passing_time_ms` | 将调用转交给 jiffies\_to\_msecs。 | 已注释 | — |
| [0x676ca](0x676ca.c) | `_rtw_get_remaining_time_ms` | 将调用转交给 jiffies\_to\_msecs。 | 已注释 | — |
| [0x676de](0x676de.c) | `_rtw_get_time_interval_ms` | 将调用转交给 jiffies\_to\_msecs。 | 已注释 | — |
| [0x676e8](0x676e8.c) | `_rtw_time_after` | 返回表达式 (uint)(param\_2 - param\_1) &gt;&gt; 0x1f 的值。 | 已注释 | — |
| [0x676ee](0x676ee.c) | `rtw_sptime_get` | 实现 rtw\_sptime\_get：查询、读取或获取所需数据；调用 ktime\_get\_ts64、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67740](0x67740.c) | `rtw_sptime_set` | 实现 rtw\_sptime\_set：设置、写入或发送数据；调用 SBORROW4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67788](0x67788.c) | `rtw_sptime_zero` | 实现 rtw\_sptime\_zero：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67796](0x67796.c) | `rtw_sptime_cmp` | 实现 rtw\_sptime\_cmp：处理相关业务逻辑；调用 SBORROW4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x677be](0x677be.c) | `rtw_sptime_eql` | 实现 rtw\_sptime\_eql：处理相关业务逻辑；调用 SBORROW4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x677ec](0x677ec.c) | `rtw_sptime_is_zero` | 实现 rtw\_sptime\_is\_zero：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67812](0x67812.c) | `rtw_sptime_sub` | 实现 rtw\_sptime\_sub：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67822](0x67822.c) | `rtw_sptime_add` | 实现 rtw\_sptime\_add：设置、写入或发送数据；调用 CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67832](0x67832.c) | `rtw_sptime_to_ms` | 实现 rtw\_sptime\_to\_ms：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67898](0x67898.c) | `rtw_ms_to_sptime` | 实现 rtw\_ms\_to\_sptime：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x678b4](0x678b4.c) | `rtw_sptime_to_us` | 实现 rtw\_sptime\_to\_us：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67920](0x67920.c) | `rtw_us_to_sptime` | 实现 rtw\_us\_to\_sptime：处理相关业务逻辑；调用 CARRY4，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6794e](0x6794e.c) | `rtw_sptime_to_ns` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x67950](0x67950.c) | `rtw_ns_to_sptime` | 实现 rtw\_ns\_to\_sptime：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67956](0x67956.c) | `rtw_sptime_diff_ms` | 将调用转交给 rtw\_sptime\_to\_ms。 | 已注释 | — |
| [0x67964](0x67964.c) | `rtw_sptime_pass_ms` | 实现 rtw\_sptime\_pass\_ms：处理相关业务逻辑；调用 rtw\_sptime\_get、rtw\_sptime\_to\_ms。 | 已确认（静态）、重点复核 | — |
| [0x67984](0x67984.c) | `rtw_sptime_diff_us` | 将调用转交给 rtw\_sptime\_to\_us。 | 已注释 | — |
| [0x67992](0x67992.c) | `rtw_sptime_pass_us` | 实现 rtw\_sptime\_pass\_us：处理相关业务逻辑；调用 rtw\_sptime\_get、rtw\_sptime\_to\_us。 | 已确认（静态）、重点复核 | — |
| [0x679b2](0x679b2.c) | `rtw_sptime_diff_ns` | 实现 rtw\_sptime\_diff\_ns：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x679ba](0x679ba.c) | `rtw_sptime_pass_ns` | 实现 rtw\_sptime\_pass\_ns：处理相关业务逻辑；调用 rtw\_sptime\_get，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x679d6](0x679d6.c) | `rtw_sleep_schedulable` | 实现 rtw\_sleep\_schedulable：执行同步、等待或加解锁操作；调用 schedule\_timeout，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x67a0c](0x67a0c.c) | `rtw_yield_os` | 将调用转交给 yield，不传入参数。 | 已注释 | — |
| [0x67a14](0x67a14.c) | `rtw_pwctx_config` | 实现 rtw\_pwctx\_config：处理相关业务逻辑；操作全局量 PTR\_rtw\_msleep\_os\_0011e598，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67a36](0x67a36.c) | `rtw_macaddr_is_larger` | 实现 rtw\_macaddr\_is\_larger：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67a62](0x67a62.c) | `rtw_suspend_lock_init` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x67a64](0x67a64.c) | `rtw_suspend_lock_uninit` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x67a66](0x67a66.c) | `rtw_lock_suspend` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x67a68](0x67a68.c) | `rtw_unlock_suspend` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x67a6a](0x67a6a.c) | `rtw_resume_lock_suspend` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x67a6c](0x67a6c.c) | `rtw_resume_unlock_suspend` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x67a6e](0x67a6e.c) | `rtw_lock_suspend_timeout` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x67a70](0x67a70.c) | `rtw_lock_traffic_suspend_timeout` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x67a72](0x67a72.c) | `rtw_set_bit` | 将调用转交给 \_set\_bit，不传入参数。 | 已注释 | — |
| [0x67a7a](0x67a7a.c) | `rtw_clear_bit` | 将调用转交给 \_clear\_bit，不传入参数。 | 已注释 | — |
| [0x67a82](0x67a82.c) | `rtw_test_and_clear_bit` | 将调用转交给 \_test\_and\_clear\_bit，不传入参数。 | 已注释 | — |
| [0x67a8a](0x67a8a.c) | `ATOMIC_SET` | 将 param\_2 写入 \*param\_1。 | 已注释 | — |
| [0x67a8e](0x67a8e.c) | `ATOMIC_READ` | 读取并返回 param\_1 指向的值。 | 已注释 | — |
| [0x67a92](0x67a92.c) | `ATOMIC_ADD` | 实现 ATOMIC\_ADD：设置、写入或发送数据；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67aa8](0x67aa8.c) | `ATOMIC_SUB` | 实现 ATOMIC\_SUB：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67ac0](0x67ac0.c) | `ATOMIC_INC` | 实现 ATOMIC\_INC：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67ad8](0x67ad8.c) | `ATOMIC_DEC` | 实现 ATOMIC\_DEC：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67af0](0x67af0.c) | `ATOMIC_ADD_RETURN` | 实现 ATOMIC\_ADD\_RETURN：设置、写入或发送数据；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67b08](0x67b08.c) | `ATOMIC_SUB_RETURN` | 实现 ATOMIC\_SUB\_RETURN：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67b22](0x67b22.c) | `ATOMIC_INC_RETURN` | 实现 ATOMIC\_INC\_RETURN：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67b3c](0x67b3c.c) | `ATOMIC_DEC_RETURN` | 实现 ATOMIC\_DEC\_RETURN：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67b56](0x67b56.c) | `ATOMIC_INC_UNLESS` | 实现 ATOMIC\_INC\_UNLESS：处理相关业务逻辑；调用 HintPreloadData、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB\_00067b7a，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x67b84](0x67b84.c) | `rtw_is_dir_readable` | 实现 rtw\_is\_dir\_readable：检查条件或比较数据并返回判断结果；调用 kern\_path，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67b9c](0x67b9c.c) | `rtw_is_file_readable` | 实现 rtw\_is\_file\_readable：检查条件或比较数据并返回判断结果；调用 FUN\_0006718a。 | 已确认（静态）、重点复核 | — |
| [0x67bac](0x67bac.c) | `rtw_is_file_readable_with_size` | 实现 rtw\_is\_file\_readable\_with\_size：检查条件或比较数据并返回判断结果；调用 FUN\_0006718a，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67bba](0x67bba.c) | `rtw_readable_file_sz_chk` | 实现 rtw\_readable\_file\_sz\_chk：处理相关业务逻辑；调用 rtw\_is\_file\_readable\_with\_size，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67bda](0x67bda.c) | `rtw_retrieve_from_file` | 实现 rtw\_retrieve\_from\_file：处理相关业务逻辑；调用 printk、filp\_open、DataSynchronizationBarrier、InstructionSynchronizationBarrier、FUN\_00067140，使用字符串 "%s%sRTW: %s NULL pointer "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67d0c](0x67d0c.c) | `rtw_store_to_file` | 实现 rtw\_store\_to\_file：设置、写入或发送数据；调用 printk、filp\_open、DataSynchronizationBarrier、InstructionSynchronizationBarrier、\_\_vfs\_write，使用字符串 "%s%sRTW: %s NULL pointer "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x67e74](0x67e74.c) | `rtw_alloc_etherdev_with_old_priv` | 实现 rtw\_alloc\_etherdev\_with\_old\_priv：初始化、分配或创建对象并建立所需关联；调用 alloc\_etherdev\_mqs，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67e94](0x67e94.c) | `rtw_alloc_etherdev` | 实现 rtw\_alloc\_etherdev：初始化、分配或创建对象并建立所需关联；调用 alloc\_etherdev\_mqs、vmalloc、free\_netdev、\_\_memzero，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67eda](0x67eda.c) | `rtw_free_netdev` | 实现 rtw\_free\_netdev：清理、释放相关资源或注销对象；调用 free\_netdev，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67eec](0x67eec.c) | `rtw_modular64` | 实现 rtw\_modular64：处理相关业务逻辑；调用 \_\_aeabi\_uidivmod、\_\_do\_div64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67f12](0x67f12.c) | `rtw_division64` | 实现 rtw\_division64：处理相关业务逻辑；调用 \_\_aeabi\_uidiv、\_\_do\_div64，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67f38](0x67f38.c) | `rtw_random32` | 将调用转交给 prandom\_u32，不传入参数。 | 已注释 | — |
| [0x67f40](0x67f40.c) | `rtw_buf_free` | 实现 rtw\_buf\_free：清理、释放相关资源或注销对象；调用 kfree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67f60](0x67f60.c) | `rtw_buf_update` | 实现 rtw\_buf\_update：设置、写入或发送数据；调用 \_rtw\_malloc、memcpy、kfree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x67fba](0x67fba.c) | `rtw_cbuf_full` | 返回表达式 param\_1\[1\] + -1 == \*param\_1 的值。 | 已注释 | — |
| [0x67fca](0x67fca.c) | `rtw_cbuf_empty` | 返回表达式 \*param\_1 == param\_1\[1\] 的值。 | 已注释 | — |
| [0x67fd8](0x67fd8.c) | `rtw_cbuf_push` | 实现 rtw\_cbuf\_push：设置、写入或发送数据；调用 \_\_aeabi\_uidivmod，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x67ffe](0x67ffe.c) | `rtw_cbuf_pop` | 实现 rtw\_cbuf\_pop：处理相关业务逻辑；调用 \_\_aeabi\_uidivmod，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68022](0x68022.c) | `rtw_cbuf_alloc` | 实现 rtw\_cbuf\_alloc：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_malloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6803e](0x6803e.c) | `rtw_cbuf_free` | 将调用转交给 kfree，不传入参数。 | 已注释 | — |
| [0x68046](0x68046.c) | `map_readN` | 实现 map\_readN：查询、读取或获取所需数据；调用 warn\_slowpath\_null、\_rtw\_memset、memcpy，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/osdep\_se…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x68106](0x68106.c) | `map_read8` | 实现 map\_read8：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/osdep\_se…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6816a](0x6816a.c) | `is_null` | 判断是否为 null。 | 已注释 | — |
| [0x68172](0x68172.c) | `is_all_null` | 判断是否为 all\_null。 | 已注释 | — |
| [0x6818e](0x6818e.c) | `is_eol` | 判断是否为 eol。 | 已注释 | — |
| [0x6819c](0x6819c.c) | `is_space` | 判断是否为 space。 | 已注释 | — |
| [0x681aa](0x681aa.c) | `is_decimal` | 判断是否为 decimal。 | 已注释 | — |
| [0x681b8](0x681b8.c) | `IsHexDigit` | 实现 IsHexDigit：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x681d8](0x681d8.c) | `is_alpha` | 判断是否为 alpha。 | 已注释 | — |
| [0x681ea](0x681ea.c) | `alpha_to_upper` | 实现 alpha\_to\_upper：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x681fa](0x681fa.c) | `hex2num_i` | 实现 hex2num\_i：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68228](0x68228.c) | `hex2byte_i` | 实现 hex2byte\_i：处理相关业务逻辑；调用 hex2num\_i，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68252](0x68252.c) | `hexstr2bin` | 实现 hexstr2bin：处理相关业务逻辑；调用 hex2byte\_i，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68280](0x68280.c) | `hwaddr_aton_i` | 实现 hwaddr\_aton\_i：处理相关业务逻辑；调用 hex2num\_i，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x682d4](0x682d4.c) | `rtw_net_get_stats` | 实现 rtw\_net\_get\_stats：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x480、0x465c、0x10a8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6831e](0x6831e.c) | `FUN_0006831e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x130，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x68342](0x68342.c) | `rtw_ethtool_get_sset_count` | 实现 rtw\_ethtool\_get\_sset\_count：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0xffffffa1，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6834e](0x6834e.c) | `rtw_ethtool_get_strings` | 实现 rtw\_ethtool\_get\_strings：查询、读取或获取所需数据；调用 memcpy，使用字符串 "rx\_packets"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x68368](0x68368.c) | `rtw_ndev_notifier_call` | 实现 rtw\_ndev\_notifier\_call：处理相关业务逻辑；调用 FUN\_0006831e、printk、s、rtw\_adapter\_proc\_replace，使用字符串 "%s%sRTW: %s(%s) state:%lu "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x683c4](0x683c4.c) | `rtw_ndev_init` | 实现 rtw\_ndev\_init：初始化、分配或创建对象并建立所需关联；调用 printk、s、strncpy、rtw\_adapter\_proc\_init，使用字符串 "%s%sRTW: %s(%s) if%d mac\_addr=%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68448](0x68448.c) | `rtw_ndev_uninit` | 实现 rtw\_ndev\_uninit：清理、释放相关资源或注销对象；调用 printk、s、rtw\_adapter\_proc\_deinit，使用字符串 "%s%sRTW: %s(%s) if%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68498](0x68498.c) | `rtw_net_set_mac_address` | 实现 rtw\_net\_set\_mac\_address：设置、写入或发送数据；调用 rtw\_check\_invalid\_mac\_address、printk、s、\_rtw\_memcpy、rtw\_hal\_set\_hw\_macaddr，使用字符串 "%s%sRTW: %s(%s): Invalid Mac Addr for %02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68604](0x68604.c) | `netdev_close` | 实现 netdev\_close：清理、释放相关资源或注销对象；调用 printk、s、netif\_tx\_stop\_all\_queues、LeaveAllPowerSaveMode、rtw\_disassoc\_cmd，使用字符串 "%s%sRTW: %s(%s) , bup=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6874c](0x6874c.c) | `rtw_ethtool_get_stats` | 实现 rtw\_ethtool\_get\_stats：查询、读取或获取所需数据；调用 \_\_memzero，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x687ba](0x687ba.c) | `rtw_ethtool_get_drvinfo` | 实现 rtw\_ethtool\_get\_drvinfo：查询、读取或获取所需数据；调用 strlcpy、scnprintf，使用字符串 "v5.14.1.1-29-ga4429ac3f.20230614\_COEX20211210…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68854](0x68854.c) | `rtw_inet6addr_notifier_call` | 实现 rtw\_inet6addr\_notifier\_call：处理相关业务逻辑；调用 FUN\_0006831e、\_rtw\_memcpy、printk、\_rtw\_memset，使用字符串 "%s%sRTW: %s: up IPv6 addrs: %pI6 "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68924](0x68924.c) | `rtw_inetaddr_notifier_call` | 实现 rtw\_inetaddr\_notifier\_call：处理相关业务逻辑；调用 FUN\_0006831e、\_rtw\_memcpy、printk、\_rtw\_memset，使用字符串 "%s%sRTW: %s\[%s\]: up IP: %pI4 "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68a00](0x68a00.c) | `rtw_regsty_load_target_tx_power` | 实现 rtw\_regsty\_load\_target\_tx\_power：查询、读取或获取所需数据；操作全局量 DAT\_00177f8c、DAT\_00177fb4，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68ac8](0x68ac8.c) | `rtw_regsty_load_chplan` | 实现 rtw\_regsty\_load\_chplan：查询、读取或获取所需数据；调用 rtw\_chplan\_ioctl\_input\_mapping，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68afa](0x68afa.c) | `rtw_regsty_load_alpha2` | 实现 rtw\_regsty\_load\_alpha2：查询、读取或获取所需数据；调用 strlen、strncmp、is\_alpha、\_rtw\_memcpy、printk，使用字符串 "00"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68bc0](0x68bc0.c) | `rtw_regsty_load_excl_chs` | 实现 rtw\_regsty\_load\_excl\_chs：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x434、0x1c9814。 | 已确认（静态）、重点复核 | — |
| [0x68bf6](0x68bf6.c) | `rtw_regsty_init_rx_ampdu_sz_limit` | 实现 rtw\_regsty\_init\_rx\_ampdu\_sz\_limit：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_001780b0、DAT\_001780c0，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x68c5c](0x68c5c.c) | `loadparam` | 实现 loadparam：处理相关业务逻辑；调用 \_rtw\_memcpy、strlen、strncmp、is\_alpha、printk，使用字符串 "00"，并访问全局量 DAT\_00178148，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x69350](0x69350.c) | `rtw_classify8021d` | 实现 rtw\_classify8021d：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x100，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6937a](0x6937a.c) | `rtw_select_queue` | 实现 rtw\_select\_queue：查询、读取或获取所需数据；调用 rtw\_classify8021d、qos\_acm，操作全局量 DAT\_0011e738，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x693b0](0x693b0.c) | `rtw_os_recv_select_queue` | 实现 rtw\_os\_recv\_select\_queue：查询、读取或获取所需数据；操作全局量 DAT\_0011e738，根据条件分支处理，读写参数对象字段，使用常量 0x800。 | 已确认（静态）、重点复核 | — |
| [0x693e2](0x693e2.c) | `rtw_ndev_notifier_register` | 将调用转交给 register\_netdevice\_notifier。 | 已注释 | — |
| [0x693f0](0x693f0.c) | `rtw_ndev_notifier_unregister` | 将调用转交给 unregister\_netdevice\_notifier。 | 已注释 | — |
| [0x69400](0x69400.c) | `rtw_init_netdev_name` | 实现 rtw\_init\_netdev\_name：初始化、分配或创建对象并建立所需关联；调用 dev\_alloc\_name、printk、netif\_carrier\_off，使用字符串 "%s%sRTW: ERROR dev\_alloc\_name, fail! "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6943c](0x6943c.c) | `rtw_hook_if_ops` | 实现 rtw\_hook\_if\_ops：处理相关业务逻辑；操作全局量 PTR\_rtw\_ndev\_init\_0011e748，读写参数对象字段，使用常量 0x130。 | 已确认（静态）、重点复核 | — |
| [0x69448](0x69448.c) | `rtw_os_ndev_free` | 实现 rtw\_os\_ndev\_free：清理、释放相关资源或注销对象；调用 rtw\_cfg80211\_ndev\_res\_free、rtw\_free\_netdev，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69466](0x69466.c) | `rtw_init_netdev` | 实现 rtw\_init\_netdev：初始化、分配或创建对象并建立所需关联；调用 rtw\_alloc\_etherdev、rtw\_os\_ndev\_free、rtw\_alloc\_etherdev\_with\_old\_priv，操作全局量 PTR\_rtw\_ndev\_init\_0011e748，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x694dc](0x694dc.c) | `rtw_os_ndev_alloc` | 实现 rtw\_os\_ndev\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtw\_init\_netdev、warn\_slowpath\_null、rtw\_cfg80211\_ndev\_res\_alloc、rtw\_free\_netdev，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/os…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6952e](0x6952e.c) | `rtw_os_ndev_register` | 实现 rtw\_os\_ndev\_register：初始化、分配或创建对象并建立所需关联；调用 netif\_napi\_add、rtw\_cfg80211\_ndev\_res\_register、netdev\_set\_default\_ethtool\_ops、rtw\_init\_netdev\_name、\_rtw\_memcpy，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/os…"，并访问全局量 LAB\_00069578，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x69668](0x69668.c) | `rtw_os_ndev_unregister` | 实现 rtw\_os\_ndev\_unregister：清理、释放相关资源或注销对象；调用 rtw\_cfg80211\_ndev\_res\_unregister、unregister\_netdev、unregister\_netdevice\_queue、napi\_disable、netif\_napi\_del，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x696fa](0x696fa.c) | `rtw_os_ndev_init` | 实现 rtw\_os\_ndev\_init：初始化、分配或创建对象并建立所需关联；调用 rtw\_os\_ndev\_alloc、rtw\_os\_ndev\_register、rtw\_os\_ndev\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69724](0x69724.c) | `rtw_os_ndev_deinit` | 实现 rtw\_os\_ndev\_deinit：清理、释放相关资源或注销对象；调用 rtw\_os\_ndev\_unregister、rtw\_os\_ndev\_free。 | 已确认（静态）、重点复核 | — |
| [0x69734](0x69734.c) | `rtw_os_ndevs_alloc` | 实现 rtw\_os\_ndevs\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtw\_cfg80211\_dev\_res\_alloc、rtw\_os\_ndev\_alloc、warn\_slowpath\_null、rtw\_os\_ndev\_free、rtw\_cfg80211\_dev\_res\_free，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/os…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6981c](0x6981c.c) | `rtw_os_ndevs_free` | 实现 rtw\_os\_ndevs\_free：清理、释放相关资源或注销对象；调用 rtw\_os\_ndev\_free、printk、CONFIG\_IFACE\_NUMBER、warn\_slowpath\_null、rtw\_cfg80211\_dev\_res\_free，使用字符串 "%s%sRTW: ERROR %s %d &gt;= CONFIG\_IFACE\_NUMBER(%…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x69898](0x69898.c) | `rtw_start_drv_threads` | 实现 rtw\_start\_drv\_threads：初始化、分配或创建对象并建立所需关联；调用 printk、s、kthread\_create\_on\_node、wake\_up\_process、\_rtw\_down\_sema，使用字符串 "%s%sRTW: %s(%s) enter "，并访问全局量 LAB\_000698b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x69a48](0x69a48.c) | `rtw_stop_drv_threads` | 实现 rtw\_stop\_drv\_threads：清理、释放相关资源或注销对象；调用 printk、s、rtw\_stop\_cmd\_thread、\_rtw\_up\_sema、kthread\_stop，使用字符串 "%s%sRTW: %s(%s) enter "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69ad4](0x69ad4.c) | `rtw_init_default_value` | 实现 rtw\_init\_default\_value：初始化、分配或创建对象并建立所需关联；调用 rtw\_init\_registrypriv\_dev\_network、rtw\_update\_registrypriv\_dev\_network、rtw\_hal\_def\_value\_init、ATOMIC\_READ、ATOMIC\_SET，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69c08](0x69c08.c) | `devobj_init` | 实现 devobj\_init：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_zmalloc、\_rtw\_mutex\_init、ATOMIC\_SET、rtw\_macid\_ctl\_init、\_rtw\_spinlock\_init，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69cbc](0x69cbc.c) | `devobj_deinit` | 实现 devobj\_deinit：清理、释放相关资源或注销对象；调用 rtw\_cfg80211\_dev\_res\_free、\_rtw\_mutex\_free、rtw\_macid\_ctl\_deinit、\_rtw\_spinlock\_free、\_rtw\_mfree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69d1c](0x69d1c.c) | `rtw_rtnl_lock_needed` | 实现 rtw\_rtnl\_lock\_needed：执行同步、等待或加解锁操作；根据条件分支处理，读写参数对象字段，使用常量 0xd10、0xffffe01f，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69d3a](0x69d3a.c) | `rtw_set_rtnl_lock_holder` | 实现 rtw\_set\_rtnl\_lock\_holder：执行同步、等待或加解锁操作；调用 rtnl\_is\_locked、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/os…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x69d66](0x69d66.c) | `rtw_reset_drv_sw` | 实现 rtw\_reset\_drv\_sw：清理、释放相关资源或注销对象；调用 rtw\_hal\_def\_value\_init、ATOMIC\_READ、ATOMIC\_SET、rtw\_mi\_update\_iface\_status、rtw\_hal\_sreset\_reset\_value，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x69e34](0x69e34.c) | `rtw_init_drv_sw` | 实现 rtw\_init\_drv\_sw：初始化、分配或创建对象并建立所需关联；调用 \_\_aeabi\_uidiv、rtw\_init\_default\_value、rtw\_init\_cmd\_priv、rtw\_init\_evt\_priv、rtw\_hal\_rfpath\_init，使用字符串 "%s%sRTW: ERROR Can\\'t init init\_wifi\_display\_…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6a114](0x6a114.c) | `rtw_cancel_all_timer` | 实现 rtw\_cancel\_all\_timer：处理相关业务逻辑；调用 del\_timer、rtw\_clear\_scan\_deny、rtw\_hal\_dm\_deinit，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a184](0x6a184.c) | `rtw_free_drv_sw` | 实现 rtw\_free\_drv\_sw：清理、释放相关资源或注销对象；调用 del\_timer、\_rtw\_spinlock\_free、free\_mlme\_ext\_priv、rtw\_free\_cmd\_priv、rtw\_free\_evt\_priv，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6a232](0x6a232.c) | `rtw_intf_start` | 实现 rtw\_intf\_start：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x4634、0x44f0、0xa322，反编译提示：通过 param\_1 + 0x4634 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x6a250](0x6a250.c) | `rtw_intf_stop` | 实现 rtw\_intf\_stop：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x4638、0x44f0、0xa322，反编译提示：通过 param\_1 + 0x4638 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x6a26e](0x6a26e.c) | `rtw_inetaddr_notifier_register` | 实现 rtw\_inetaddr\_notifier\_register：初始化、分配或创建对象并建立所需关联；调用 printk、register\_inetaddr\_notifier、register\_inet6addr\_notifier，使用字符串 "%s%sRTW: %s "，并访问全局量 DAT\_00178214，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6a2b8](0x6a2b8.c) | `rtw_inetaddr_notifier_unregister` | 实现 rtw\_inetaddr\_notifier\_unregister：清理、释放相关资源或注销对象；调用 printk、unregister\_inetaddr\_notifier、unregister\_inet6addr\_notifier，使用字符串 "%s%sRTW: %s "，并访问全局量 DAT\_00178214，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6a300](0x6a300.c) | `rtw_os_ndevs_register` | 实现 rtw\_os\_ndevs\_register：初始化、分配或创建对象并建立所需关联；调用 rtw\_cfg80211\_dev\_res\_register、rtw\_os\_ndev\_register、warn\_slowpath\_null、rtw\_os\_ndev\_unregister、rtw\_cfg80211\_dev\_res\_unregister，使用字符串 "wlan%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6a3f8](0x6a3f8.c) | `rtw_os_ndevs_unregister` | 实现 rtw\_os\_ndevs\_unregister：清理、释放相关资源或注销对象；调用 rtw\_os\_ndev\_unregister、rtw\_cfg80211\_dev\_res\_unregister，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a414](0x6a414.c) | `rtw_os_ndevs_init` | 实现 rtw\_os\_ndevs\_init：初始化、分配或创建对象并建立所需关联；调用 rtw\_os\_ndevs\_alloc、rtw\_os\_ndevs\_register、rtw\_os\_ndevs\_free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6a43a](0x6a43a.c) | `rtw_os_ndevs_deinit` | 实现 rtw\_os\_ndevs\_deinit：清理、释放相关资源或注销对象；调用 rtw\_os\_ndevs\_unregister、rtw\_os\_ndevs\_free。 | 已确认（静态）、重点复核 | — |
| [0x6a44a](0x6a44a.c) | `netdev_br_init` | 实现 netdev\_br\_init：初始化、分配或创建对象并建立所需关联；调用 dev\_get\_by\_name、printk、s、disableIRQinterrupts，使用字符串 "%s%sRTW: %s(%s) can\\'t get bridge dev by name…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a52c](0x6a52c.c) | `_netdev_open` | 实现 \_netdev\_open：初始化、分配或创建对象并建立所需关联；调用 printk、s、ATOMIC\_SET、rtw\_hal\_init、napi\_disable，使用字符串 "%s%sRTW: %s(%s) , bup=%d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6a720](0x6a720.c) | `netdev_open` | 实现 netdev\_open：初始化、分配或创建对象并建立所需关联；调用 printk、mutex\_lock\_interruptible、\_netdev\_open、mutex\_unlock，使用字符串 "%s%sRTW: \[WARN\] %s %s failed, bInSuspend=%d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a790](0x6a790.c) | `ips_netdrv_open` | 实现 ips\_netdrv\_open：初始化、分配或创建对象并建立所需关联；调用 printk、ATOMIC\_SET、rtw\_hal\_init、mod\_timer，使用字符串 "%s%sRTW: ===&gt; %s......... "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a824](0x6a824.c) | `rtw_ips_pwr_up` | 实现 rtw\_ips\_pwr\_up：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、printk、rtw\_reset\_drv\_sw、ips\_netdrv\_open、\_rtw\_get\_passing\_time\_ms，使用字符串 "%s%sRTW: ===&gt; rtw\_ips\_pwr\_up.............. "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6a894](0x6a894.c) | `rtw_ips_dev_unload` | 实现 rtw\_ips\_dev\_unload：清理、释放相关资源或注销对象；调用 printk、rtw\_hal\_set\_hwreg、rtw\_intf\_stop、ATOMIC\_READ、rtw\_hal\_deinit，使用字符串 "%s%sRTW: ====&gt; %s... "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a8ec](0x6a8ec.c) | `rtw_ips_pwr_down` | 实现 rtw\_ips\_pwr\_down：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、printk、rtw\_ips\_dev\_unload、\_rtw\_get\_passing\_time\_ms，使用字符串 "%s%sRTW: ===&gt; rtw\_ips\_pwr\_down...............…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a95a](0x6a95a.c) | `pm_netdev_open` | 实现 pm\_netdev\_open：初始化、分配或创建对象并建立所需关联；调用 mutex\_lock\_interruptible、\_netdev\_open、mutex\_unlock、ips\_netdrv\_open，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6a992](0x6a992.c) | `pm_netdev_close` | 将调用转交给 netdev\_close，不传入参数。 | 已注释 | — |
| [0x6a99a](0x6a99a.c) | `rtw_ndev_destructor` | 实现 rtw\_ndev\_destructor：清理、释放相关资源或注销对象；调用 printk、s、\_rtw\_mfree、free\_netdev，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6a9e8](0x6a9e8.c) | `rtw_dev_unload` | 实现 rtw\_dev\_unload：清理、释放相关资源或注销对象；调用 printk、s、ATOMIC\_SET、rtw\_ack\_tx\_done、rtw\_intf\_stop，使用字符串 "%s%sRTW: ==&gt; %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6aba0](0x6aba0.c) | `rtw_suspend_free_assoc_resource` | 实现 rtw\_suspend\_free\_assoc\_resource：清理、释放相关资源或注销对象；调用 printk、s、rtw\_disassoc\_cmd、rtw\_indicate\_disconnect、rtw\_set\_to\_roam，使用字符串 "%s%sRTW: ==&gt; %s(%s) entry.... "，并访问全局量 LAB\_0006ac52，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6ad80](0x6ad80.c) | `rtw_suspend_normal` | 实现 rtw\_suspend\_normal：处理相关业务逻辑；调用 printk、s、rtw\_mi\_netif\_caroff\_qstop、rtw\_mi\_suspend\_free\_assoc\_resource、rtw\_btcoex\_SuspendNotify，使用字符串 "%s%sRTW: ==&gt; %s(%s) entry.... "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6ae54](0x6ae54.c) | `rtw_suspend_common` | 实现 rtw\_suspend\_common：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、printk、s、rtw\_msleep\_os、ATOMIC\_READ，使用字符串 "%s%sRTW: suspend start "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6b044](0x6b044.c) | `rtw_mi_resume_process_normal` | 实现 rtw\_mi\_resume\_process\_normal：解析输入并执行相应处理流程；调用 rtw\_is\_adapter\_up、printk、s、rtw\_ap\_restore\_network、rtw\_roaming，使用字符串 "%s%sRTW: %s(%s) fwstate:0x%08x - ??? "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b17c](0x6b17c.c) | `rtw_resume_process_normal` | 实现 rtw\_resume\_process\_normal：解析输入并执行相应处理流程；调用 printk、s、sdio\_init、ATOMIC\_SET、rtw\_hal\_disable\_interrupt，使用字符串 "%s%sRTW: ==&gt; %s(%s) entry.... "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b2bc](0x6b2bc.c) | `rtw_resume_common` | 实现 rtw\_resume\_common：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、printk、s、rtw\_mi\_check\_status、rtw\_resume\_process\_normal，使用字符串 "%s%sRTW: resume start "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b3a4](0x6b3a4.c) | `sd_sync_int_hdl` | 实现 sd\_sync\_int\_hdl：执行同步、等待或加解锁操作；调用 printk、rtw\_sdio\_set\_irq\_thd、sd\_int\_hdl，使用字符串 "%s%sRTW: %s primary adapter == NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b400](0x6b400.c) | `rtw_sdio_suspend` | 实现 rtw\_sdio\_suspend：处理相关业务逻辑；调用 ATOMIC\_READ、printk、rtw\_suspend\_common、sdio\_get\_host\_pm\_caps、sdio\_set\_host\_pm\_flags，使用字符串 "%s%sRTW: %s bDriverStopped == \_TRUE "，并访问全局量 LAB\_0006b532，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6b570](0x6b570.c) | `FUN_0006b570` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw\_disassoc\_cmd、free\_mlme\_ap\_info、rtw\_dev\_unload、printk、rtw\_free\_drv\_sw，使用字符串 "%s%sRTW: +r871xu\_dev\_remove, hw\_init\_complete…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b5e8](0x6b5e8.c) | `sdio_alloc_irq` | 实现 sdio\_alloc\_irq：初始化、分配或创建对象并建立所需关联；调用 sdio\_claim\_host、sdio\_claim\_irq、printk、FAIL、sdio\_release\_host，使用字符串 "%s%sRTW: %s: sdio\_claim\_irq -EBUSY "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b6c0](0x6b6c0.c) | `sd_intf_start` | 实现 sd\_intf\_start：初始化、分配或创建对象并建立所需关联；调用 printk、sdio\_alloc\_irq、rtw\_hal\_enable\_interrupt，使用字符串 "%s%sRTW: ERROR %s: padapter is NULL! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b700](0x6b700.c) | `sdio_free_irq` | 实现 sdio\_free\_irq：清理、释放相关资源或注销对象；调用 sdio\_claim\_host、sdio\_release\_irq、printk、FAIL、sdio\_release\_host，使用字符串 "%s%sRTW: %s: sdio\_release\_irq SUCCESS "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b798](0x6b798.c) | `sd_intf_stop` | 实现 sd\_intf\_stop：清理、释放相关资源或注销对象；调用 printk、rtw\_hal\_disable\_interrupt、sdio\_free\_irq，使用字符串 "%s%sRTW: ERROR %s: padapter is NULL! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6b7d8](0x6b7d8.c) | `dump_sdio_card_info` | 实现 dump\_sdio\_card\_info：输出日志或调试信息；调用 seq\_printf、unknown、printk、warn\_slowpath\_null，使用字符串 "== SDIO Card Info == "，并访问全局量 LAB\_0006b936，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x6bd2a](0x6bd2a.c) | `sdio_init` | 实现 sdio\_init：初始化、分配或创建对象并建立所需关联；调用 sdio\_claim\_host、sdio\_enable\_func、sdio\_set\_block\_size、dump\_sdio\_card\_info、printk，使用字符串 "%s%sRTW: %s: sdio\_set\_block\_size FAIL(%d)! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6be20](0x6be20.c) | `sdio_deinit` | 实现 sdio\_deinit：清理、释放相关资源或注销对象；调用 sdio\_claim\_host、sdio\_disable\_func、printk、sdio\_release\_host，使用字符串 "%s%sRTW: ERROR %s: sdio\_disable\_func(%d) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6be78](0x6be78.c) | `FUN_0006be78` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sdio\_deinit、sdio\_free\_irq、devobj\_deinit，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6be96](0x6be96.c) | `rtw_dev_remove` | 实现 rtw\_dev\_remove：清理、释放相关资源或注销对象；调用 rtw\_os\_ndevs\_unregister、ATOMIC\_READ、sdio\_claim\_host、sdio\_readb、sdio\_release\_host，使用字符串 "%s%sRTW: %s: device had been removed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6bf60](0x6bf60.c) | `rtw_dev_shutdown` | 实现 rtw\_dev\_shutdown：清理、释放相关资源或注销对象；调用 printk、rtw\_dev\_remove，使用字符串 "%s%sRTW: ==&gt; %s ! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6bfc4](0x6bfc4.c) | `sdio_get_num_of_func` | 读取并返回 param\_1 偏移 0xd58 处的字段。 | 已注释 | — |
| [0x6bfca](0x6bfca.c) | `rtw_set_hal_ops` | 实现 rtw\_set\_hal\_ops：设置、写入或发送数据；调用 rtw\_hal\_data\_init、rtl8733bs\_set\_hal\_ops、rtw\_hal\_ops\_check、hal\_spec\_init，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6c002](0x6c002.c) | `rtw_sdio_primary_adapter_init` | 实现 rtw\_sdio\_primary\_adapter\_init：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_zvmalloc、loadparam、ATOMIC\_SET、rtw\_set\_hal\_ops、rtw\_init\_io\_priv，使用字符串 "True"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c182](0x6c182.c) | `rtw_drv_init` | 实现 rtw\_drv\_init：初始化、分配或创建对象并建立所需关联；调用 devobj\_init、sdio\_init、printk、rtw\_reset\_continual\_io\_error、rtw\_sdio\_primary\_adapter\_init，使用字符串 "%s%sRTW: CHIP TYPE: RTL8733B "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c248](0x6c248.c) | `rtw_resume_process` | 实现 rtw\_resume\_process：解析输入并执行相应处理流程；调用 printk、rtw\_resume\_common，使用字符串 "%s%sRTW: %s bInSuspend = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c2a0](0x6c2a0.c) | `rtw_sdio_resume` | 实现 rtw\_sdio\_resume：处理相关业务逻辑；调用 printk、s、rtw\_resume\_lock\_suspend、rtw\_resume\_process、rtw\_resume\_unlock\_suspend，使用字符串 "%s%sRTW: ==&gt; %s (%s:%d) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6c35c](0x6c35c.c) | `FUN_0006c35c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xd68、0xffffe01f，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6c37c](0x6c37c.c) | `FUN_0006c37c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 \_rtw\_memset、sdio\_readb、snprintf、dev\_err，使用字符串 "0x%02x:\\t"，并访问全局量 LAB\_0006c4e6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6c4f2](0x6c4f2.c) | `FUN_0006c4f2` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 dev\_err、FUN\_0006c37c、\_rtw\_memset、sdio\_f0\_readb、snprintf，使用字符串 "MAC register:"，并访问全局量 LAB\_0006c626，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6c64c](0x6c64c.c) | `rtw_is_sdio30` | 实现 rtw\_is\_sdio30：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0xd74，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6c65a](0x6c65a.c) | `rtw_sdio_set_irq_thd` | 将 param\_2 写入 param\_1 偏移 0xd68 处的字段。 | 已注释 | — |
| [0x6c660](0x6c660.c) | `_sd_read` | 实现 \_sd\_read：查询、读取或获取所需数据；调用 ATOMIC\_READ、sdio\_readb、printk、sdio\_memcpy\_fromio、FAIL，使用字符串 "%s%sRTW: ERROR %s: FAIL!(%d) addr=0x%05x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6c760](0x6c760.c) | `sd_read` | 实现 sd\_read：查询、读取或获取所需数据；调用 ATOMIC\_READ、FUN\_0006c35c、\_sd\_read、sdio\_claim\_host、sdio\_release\_host，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6c7be](0x6c7be.c) | `_sd_write` | 实现 \_sd\_write：设置、写入或发送数据；调用 ATOMIC\_READ、sdio\_writeb、printk、sdio\_memcpy\_toio、FAIL，使用字符串 "%s%sRTW: ERROR %s: FAIL!(%d) addr=0x%05x val=…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6c894](0x6c894.c) | `sd_write` | 实现 sd\_write：设置、写入或发送数据；调用 ATOMIC\_READ、FUN\_0006c35c、\_sd\_write、sdio\_claim\_host、sdio\_release\_host，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6c8f2](0x6c8f2.c) | `rtw_sdio_raw_read` | 实现 rtw\_sdio\_raw\_read：查询、读取或获取所需数据；调用 FUN\_0006c35c、sdio\_claim\_host、sdio\_memcpy\_fromio、sdio\_readsb、sdio\_readb，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/sd…"，并访问全局量 LAB\_0006c9e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6cb18](0x6cb18.c) | `rtw_sdio_raw_write` | 实现 rtw\_sdio\_raw\_write：设置、写入或发送数据；调用 FUN\_0006c35c、sdio\_claim\_host、sdio\_memcpy\_toio、sdio\_writesb、sdio\_writeb，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/sd…"，并访问全局量 LAB\_0006cc06，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6cd40](0x6cd40.c) | `rtw_wx_priv_null` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x6cd46](0x6cd46.c) | `rtw_wx_set_mtk_wps_probe_ie` | 直接返回常量 0。 | 已注释 | — |
| [0x6cd4a](0x6cd4a.c) | `rtw_wx_get_sensitivity` | 直接返回常量 0。 | 已注释 | — |
| [0x6cd4e](0x6cd4e.c) | `rtw_wx_set_mtk_wps_ie` | 直接返回常量 0。 | 已注释 | — |
| [0x6cd52](0x6cd52.c) | `rtw_tdls` | 直接返回常量 0。 | 已注释 | — |
| [0x6cd56](0x6cd56.c) | `rtw_tdls_get` | 直接返回常量 0。 | 已注释 | — |
| [0x6cd5a](0x6cd5a.c) | `FUN_0006cd5a` | 内部函数：作为内部辅助例程执行数据处理；使用常量 0x7ff、0x7fff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x6cd72](0x6cd72.c) | `rtw_test` | 实现 rtw\_test：检查条件或比较数据并返回判断结果；调用 printk、\_rtw\_zmalloc、CARRY4、arm\_copy\_from\_user、strsep，使用字符串 "%s%sRTW: +%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6d0d4](0x6d0d4.c) | `rtw_pm_set` | 实现 rtw\_pm\_set：设置、写入或发送数据；调用 printk、\_rtw\_memcmp、sscanf、rtw\_pm\_set\_lps\_level、rtw\_pm\_set\_ips，使用字符串 "%s%sRTW: \[%s\] extra = %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6d1b4](0x6d1b4.c) | `FUN_0006d1b4` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、printk、macstr2num、rtw\_end\_of\_queue\_search、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: \[%s\] data = %s "，并访问全局量 LAB\_0006d2e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6d2fc](0x6d2fc.c) | `FUN_0006d2fc` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、printk、macstr2num、rtw\_end\_of\_queue\_search、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: \[%s\] data = %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x6d4b0](0x6d4b0.c) | `rtw_p2p_get2` | 实现 rtw\_p2p\_get2：查询、读取或获取所需数据；调用 \_rtw\_malloc、CARRY4、arm\_copy\_from\_user、printk、\_rtw\_memcmp，使用字符串 "%s%sRTW: \[%s\] buffer = %s "，并访问全局量 LAB\_0006d9ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6da14](0x6da14.c) | `rtw_p2p_get` | 实现 rtw\_p2p\_get：查询、读取或获取所需数据；调用 printk、\_rtw\_memcmp、sprintf、strlen、hal\_chk\_wl\_func，使用字符串 "%s%sRTW: \[%s\] extra = %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6e088](0x6e088.c) | `FUN_0006e088` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、printk、\_rtw\_memset、key\_2char2num、\_rtw\_memcmp，使用字符串 "%s%sRTW: \[%s\] data = %s "，并访问全局量 LAB\_0006e2da，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6e4dc](0x6e4dc.c) | `rtw_p2p_set` | 实现 rtw\_p2p\_set：设置、写入或发送数据；调用 printk、\_rtw\_memcmp、rtw\_p2p\_enable、set\_channel\_bwmode、\_rtw\_memset，使用字符串 "%s%sRTW: \[%s\] extra = %s "，并访问全局量 LAB\_0006e52c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6f744](0x6f744.c) | `rtw_wps_start` | 实现 rtw\_wps\_start：初始化、分配或创建对象并建立所需关联；调用 ATOMIC\_READ、arm\_copy\_from\_user、\_\_memzero、printk，使用字符串 "%s%sRTW: \[%s\] wps\_start = %d "，并访问全局量 LAB\_0006f796，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x6f7f4](0x6f7f4.c) | `rtw_set_pid` | 实现 rtw\_set\_pid：设置、写入或发送数据；调用 ATOMIC\_READ、printk，使用字符串 "%s%sRTW: %s set pid\[%d\]=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x6f88c](0x6f88c.c) | `FUN_0006f88c` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 memset、\_rtw\_zmalloc、CARRY4、arm\_copy\_from\_user、rtw\_pm\_set\_lps，使用字符串 "%s%sRTW: %s: in=%s "，并访问全局量 LAB\_0006fb1c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x71154](0x71154.c) | `rtw_priv_get` | 实现 rtw\_priv\_get：查询、读取或获取所需数据；调用 printk、ATOMIC\_READ、rtw\_msleep\_os、mutex\_lock\_interruptible、rtw\_mp\_write\_reg，使用字符串 "%s%sRTW: %s fail =&gt;(padapter-&gt;bup == \_FALSE …"，并访问全局量 DAT\_00000004，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x738c0](0x738c0.c) | `rtw_priv_set` | 实现 rtw\_priv\_set：设置、写入或发送数据；调用 printk、ATOMIC\_READ、mutex\_lock\_interruptible、strcmp、rtw\_hal\_rcr\_set\_chk\_bssid，使用字符串 "%s%sRTW: %s fail =&gt;(padapter-&gt;bup == \_FALSE …"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x73b4c](0x73b4c.c) | `rtw_wx_read_rf` | 实现 rtw\_wx\_read\_rf：查询、读取或获取所需数据；调用 rtw\_hal\_read\_rfreg、sprintf，使用字符串 "0x%05x"，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73b78](0x73b78.c) | `rtw_wx_write_rf` | 实现 rtw\_wx\_write\_rf：设置、写入或发送数据；调用 rtw\_hal\_write\_rfreg，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x73b9e](0x73b9e.c) | `rtw_wx_read32` | 实现 rtw\_wx\_read32：查询、读取或获取所需数据；调用 \_rtw\_malloc、CARRY4、arm\_copy\_from\_user、sscanf、\_rtw\_read16，使用字符串 "%d,%x"，并访问全局量 LAB\_00073c68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x73cdc](0x73cdc.c) | `rtw_wx_write32` | 实现 rtw\_wx\_write32：设置、写入或发送数据；调用 sscanf、\_rtw\_write16、printk、\_rtw\_write32、\_rtw\_write8，使用字符串 "%d,%x,%x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x73e14](0x73e14.c) | `rtw_dbg_port` | 实现 rtw\_dbg\_port：处理相关业务逻辑；调用 \_rtw\_read16、printk、rtw\_read16、\_rtw\_read32、rtw\_read32，使用字符串 "%s%sRTW: rtw\_read16(0x%x)=0x%04x "，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x75868](0x75868.c) | `rtw_wx_set_channel_plan` | 实现 rtw\_wx\_set\_channel\_plan：设置、写入或发送数据；调用 rtw\_chplan\_ioctl\_input\_mapping、rtw\_set\_channel\_plan，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7589a](0x7589a.c) | `rtw_get_ap_info` | 实现 rtw\_get\_ap\_info：查询、读取或获取所需数据；调用 printk、ATOMIC\_READ、rtw\_msleep\_os、arm\_copy\_from\_user、rtw\_end\_of\_queue\_search，使用字符串 "%s%sRTW: +rtw\_get\_aplist\_info "，并访问全局量 LAB\_000759e6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x75ab4](0x75ab4.c) | `indicate_wx_scan_complete_event` | 实现 indicate\_wx\_scan\_complete\_event：解析输入并执行相应处理流程；调用 \_rtw\_memset。 | 已确认（静态）、重点复核 | — |
| [0x75ac8](0x75ac8.c) | `rtw_indicate_wx_assoc_event` | 实现 rtw\_indicate\_wx\_assoc\_event：处理相关业务逻辑；调用 \_rtw\_memset、\_rtw\_memcpy、printk，使用字符串 "%s%sRTW: assoc success "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x75b22](0x75b22.c) | `rtw_indicate_wx_disassoc_event` | 实现 rtw\_indicate\_wx\_disassoc\_event：处理相关业务逻辑；调用 \_rtw\_memset。 | 已确认（静态）、重点复核 | — |

<a id="range-2000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x75b48](0x75b48.c) | `rtw_ioctl` | 实现 rtw\_ioctl：处理相关业务逻辑；调用 rtw\_android\_priv\_cmd、printk、\_\_memzero、arm\_copy\_from\_user、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s:... "，并访问全局量 LAB\_00077bae，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x782b8](0x782b8.c) | `rtw_remainder_len` | 实现 rtw\_remainder\_len：处理相关业务逻辑；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x782c4](0x782c4.c) | `_rtw_open_pktfile` | 实现 \_rtw\_open\_pktfile：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x782d8](0x782d8.c) | `_rtw_pktfile_read` | 实现 \_rtw\_pktfile\_read：查询、读取或获取所需数据；调用 rtw\_remainder\_len、skb\_copy\_bits，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7830c](0x7830c.c) | `rtw_endofpktfile` | 返回表达式 \*(int \*)(param\_1 + 4) == 0 的值。 | 已注释 | — |
| [0x78316](0x78316.c) | `rtw_set_tx_chksum_offload` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x78318](0x78318.c) | `rtw_os_xmit_resource_alloc` | 实现 rtw\_os\_xmit\_resource\_alloc：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_zmalloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78342](0x78342.c) | `rtw_os_xmit_resource_free` | 实现 rtw\_os\_xmit\_resource\_free：清理、释放相关资源或注销对象；调用 \_rtw\_mfree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78354](0x78354.c) | `dump_os_queue` | 实现 dump\_os\_queue：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "waked"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x783f0](0x783f0.c) | `rtw_os_pkt_complete` | 将调用转交给 \_rtw\_skb\_free。 | 已注释 | — |
| [0x783fa](0x783fa.c) | `rtw_os_xmit_complete` | 实现 rtw\_os\_xmit\_complete：处理相关业务逻辑；调用 \_rtw\_skb\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78410](0x78410.c) | `rtw_os_xmit_schedule` | 实现 rtw\_os\_xmit\_schedule：处理相关业务逻辑；调用 \_rtw\_queue\_empty、\_rtw\_up\_sema，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78436](0x78436.c) | `rtw_os_check_wakup_queue` | 实现 rtw\_os\_check\_wakup\_queue：检查条件或比较数据并返回判断结果；调用 netif\_wake\_subqueue，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78460](0x78460.c) | `rtw_os_check_stop_queue` | 实现 rtw\_os\_check\_stop\_queue：检查条件或比较数据并返回判断结果；调用 disableIRQinterrupts，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x784b6](0x784b6.c) | `rtw_os_wake_queue_at_free_stainfo` | 实现 rtw\_os\_wake\_queue\_at\_free\_stainfo：清理、释放相关资源或注销对象；调用 netif\_wake\_subqueue，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78504](0x78504.c) | `_rtw_xmit_entry` | 实现 \_rtw\_xmit\_entry：处理相关业务逻辑；调用 rtw\_if\_up、rtw\_xmit、printk、\_rtw\_skb\_free，使用字符串 "%s%sRTW: MP\_TX\_DROP\_OS\_FRAME "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78584](0x78584.c) | `rtw_xmit_entry` | 实现 rtw\_xmit\_entry：处理相关业务逻辑；调用 rtw\_monitor\_xmit\_entry、\_rtw\_xmit\_entry，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x785ac](0x785ac.c) | `rtw_os_indicate_connect` | 实现 rtw\_os\_indicate\_connect：初始化、分配或创建对象并建立所需关联；调用 rtw\_cfg80211\_indicate\_connect、rtw\_cfg80211\_ibss\_indicate\_connect、rtw\_indicate\_wx\_assoc\_event、netif\_carrier\_on、find\_vpid，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x785e6](0x785e6.c) | `rtw_os_indicate_scan_done` | 实现 rtw\_os\_indicate\_scan\_done：解析输入并执行相应处理流程；调用 rtw\_cfg80211\_indicate\_scan\_done、indicate\_wx\_scan\_complete\_event。 | 已确认（静态）、重点复核 | — |
| [0x785f6](0x785f6.c) | `rtw_reset_securitypriv` | 实现 rtw\_reset\_securitypriv：清理、释放相关资源或注销对象；调用 \_rtw\_memset、\_rtw\_memcpy、\_\_local\_bh\_enable\_ip、printk、s，使用字符串 "%s%sRTW: %s(%s) - End to Disconnect "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78734](0x78734.c) | `rtw_os_indicate_disconnect` | 实现 rtw\_os\_indicate\_disconnect：清理、释放相关资源或注销对象；调用 netif\_carrier\_off、rtw\_cfg80211\_indicate\_disconnect、rtw\_indicate\_wx\_disassoc\_event、rtw\_reset\_securitypriv\_cmd，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7875e](0x7875e.c) | `rtw_report_sec_ie` | 实现 rtw\_report\_sec\_ie：处理相关业务逻辑；调用 \_rtw\_zmalloc、printk、s、builtin\_strncpy、ASSOCINFO，使用字符串 "%s%sRTW: %s(%s): alloc memory FAIL!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x78848](0x78848.c) | `rtw_indicate_sta_assoc_event` | 实现 rtw\_indicate\_sta\_assoc\_event：处理相关业务逻辑；调用 \_rtw\_memcpy、printk，使用字符串 "%s%sRTW: +rtw\_indicate\_sta\_assoc\_event "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x788b0](0x788b0.c) | `rtw_indicate_sta_disassoc_event` | 实现 rtw\_indicate\_sta\_disassoc\_event：处理相关业务逻辑；调用 \_rtw\_memcpy、printk，使用字符串 "%s%sRTW: +rtw\_indicate\_sta\_disassoc\_event "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78918](0x78918.c) | `FUN_00078918` | 内部函数：作为内部辅助例程执行数据处理；调用 skb\_dequeue、\_rtw\_netif\_receive\_skb、\_rtw\_napi\_gro\_receive，操作全局量 LAB\_00078944，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x78992](0x78992.c) | `rtw_os_recvframe_duplicate_skb` | 实现 rtw\_os\_recvframe\_duplicate\_skb：处理相关业务逻辑；调用 printk、\_rtw\_skb\_copy，使用字符串 "%s%sRTW: %s \[WARN\] skb == NULL, drop frag fra…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78a3e](0x78a3e.c) | `rtw_os_alloc_recvframe` | 实现 rtw\_os\_alloc\_recvframe：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_skb\_alloc、printk、\_rtw\_skb\_clone、\_rtw\_memcpy，使用字符串 "%s%sRTW: %s: alloc\_skb fail , drop frag frame…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78ba8](0x78ba8.c) | `rtw_os_free_recvframe` | 实现 rtw\_os\_free\_recvframe：清理、释放相关资源或注销对象；调用 rtw\_os\_pkt\_free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78bba](0x78bba.c) | `rtw_os_recv_resource_init` | 实现 rtw\_os\_recv\_resource\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x10c、0x110、0x114，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78bd0](0x78bd0.c) | `rtw_os_recv_resource_alloc` | 实现 rtw\_os\_recv\_resource\_alloc：初始化、分配或创建对象并建立所需关联；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78bd8](0x78bd8.c) | `rtw_os_recv_resource_free` | 实现 rtw\_os\_recv\_resource\_free：清理、释放相关资源或注销对象；调用 printk、\_rtw\_skb\_queue\_purge、rtw\_os\_free\_recvframe，使用字符串 "%s%sRTW: WARN rx\_napi\_skb\_queue not empty "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x78c24](0x78c24.c) | `rtw_os_recvbuf_resource_alloc` | 直接返回常量 1。 | 已注释 | — |
| [0x78c28](0x78c28.c) | `rtw_os_recvbuf_resource_free` | 实现 rtw\_os\_recvbuf\_resource\_free：清理、释放相关资源或注销对象；调用 \_rtw\_skb\_free，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78c3a](0x78c3a.c) | `rtw_os_alloc_msdu_pkt` | 实现 rtw\_os\_alloc\_msdu\_pkt：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_skb\_alloc、\_rtw\_skb\_clone、printk、s、rtw\_skb\_clone，使用字符串 "%s%sRTW: %s(): rtw\_skb\_clone() Fail!!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78d30](0x78d30.c) | `rtw_recv_napi_poll` | 实现 rtw\_recv\_napi\_poll：查询、读取或获取所需数据；调用 FUN\_00078918、napi\_complete\_done、disableIRQinterrupts、\_\_napi\_schedule、SBORROW4，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78d8c](0x78d8c.c) | `dynamic_napi_th_chk` | 实现 dynamic\_napi\_th\_chk：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x2f66、0x2f68、0xd08。 | 已确认（静态）、重点复核 | — |
| [0x78db6](0x78db6.c) | `rtw_os_recv_indicate_pkt` | 实现 rtw\_os\_recv\_indicate\_pkt：查询、读取或获取所需数据；调用 nat25\_handle\_frame、eth\_type\_trans、rtw\_rx\_dbg\_monitor\_ip\_statistic、FUN\_00078918、skb\_queue\_tail，操作全局量 LAB\_00078e5c、LAB\_00078e72，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78e82](0x78e82.c) | `rtw_handle_tkip_mic_err` | 实现 rtw\_handle\_tkip\_mic\_err：解析输入并执行相应处理流程；调用 \_rtw\_get\_current\_time、cfg80211\_michael\_mic\_failure、\_rtw\_memset、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78f40](0x78f40.c) | `rtw_rframe_set_os_pkt` | 实现 rtw\_rframe\_set\_os\_pkt：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x78f5c](0x78f5c.c) | `rtw_recv_indicatepkt` | 实现 rtw\_recv\_indicatepkt：查询、读取或获取所需数据；调用 rtw\_free\_recvframe、rtw\_os\_recv\_indicate\_pkt，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x78f8c](0x78f8c.c) | `rtw_os_read_port` | 将 0 写入 param\_2 偏移 0x2c 处的字段。 | 已注释 | — |
| [0x78f94](0x78f94.c) | `cfg80211_rtw_mgmt_frame_register` | 实现 cfg80211\_rtw\_mgmt\_frame\_register：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x480、0x4744、0xffffffef。 | 已确认（静态）、重点复核 | — |
| [0x78ff0](0x78ff0.c) | `FUN_00078ff0` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 \_rtw\_memset、rtw\_ch2freq、rtw\_get\_center\_ch、\_\_ieee80211\_get\_channel、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/io…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x790a0](0x790a0.c) | `cfg80211_rtw_set_default_mgmt_key` | 实现 cfg80211\_rtw\_set\_default\_mgmt\_key：设置、写入或发送数据；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) key\_index=%d "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x790e2](0x790e2.c) | `cfg80211_rtw_flush_pmksa` | 实现 cfg80211\_rtw\_flush\_pmksa：复制、移动或整理数据；调用 printk、s、\_rtw\_memset，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79138](0x79138.c) | `cfg80211_rtw_set_wiphy_params` | 实现 cfg80211\_rtw\_set\_wiphy\_params：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: %s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7916c](0x7916c.c) | `FUN_0007916c` | 内部函数：作为内部辅助例程执行数据处理；调用 printk，使用字符串 "%s%sRTW: %s, nl80211\_auth\_type=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x791f0](0x791f0.c) | `FUN_000791f0` | 内部函数：作为内部辅助例程执行数据处理；调用 printk，使用字符串 "%s%sRTW: %s, ucast=%d, cipher=0x%x "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x792f0](0x792f0.c) | `cfg80211_rtw_change_bss` | 实现 cfg80211\_rtw\_change\_bss：处理相关业务逻辑；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79374](0x79374.c) | `cfg80211_rtw_set_default_key` | 实现 cfg80211\_rtw\_set\_default\_key：设置、写入或发送数据；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) key\_index=%d, unicast=%d, mul…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79408](0x79408.c) | `cfg80211_rtw_del_key` | 实现 cfg80211\_rtw\_del\_key：处理相关业务逻辑；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) key\_index=%d, addr=%pM "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79468](0x79468.c) | `rtw_cfg80211_monitor_if_set_mac_address` | 实现 rtw\_cfg80211\_monitor\_if\_set\_mac\_address：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: %s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7949c](0x7949c.c) | `rtw_cfg80211_monitor_if_close` | 实现 rtw\_cfg80211\_monitor\_if\_close：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: %s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x794d0](0x794d0.c) | `rtw_cfg80211_monitor_if_open` | 实现 rtw\_cfg80211\_monitor\_if\_open：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "%s%sRTW: %s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x79504](0x79504.c) | `cfg80211_rtw_change_station` | 实现 cfg80211\_rtw\_change\_station：处理相关业务逻辑；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) mac:%02x:%02x:%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79564](0x79564.c) | `FUN_00079564` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_rtw\_memcmp、printk、BSSID、\_rtw\_memcpy，使用字符串 "%s%sRTW: BSSID(%02x:%02x:%02x:%02x:%02x:%02x)…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7968c](0x7968c.c) | `cfg80211_rtw_del_pmksa` | 实现 cfg80211\_rtw\_del\_pmksa：处理相关业务逻辑；调用 printk、s、\_rtw\_memcmp、\_rtw\_memset，使用字符串 "%s%sRTW: %s(%s) %02x:%02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x797ec](0x797ec.c) | `FUN_000797ec` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 printk、\_rtw\_mfree、\_rtw\_malloc、s、rtw\_malloc，使用字符串 "%s%sRTW: %s, ielen=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x798a0](0x798a0.c) | `cfg80211_rtw_channel_switch` | 实现 cfg80211\_rtw\_channel\_switch：处理相关业务逻辑；调用 rtw\_mi\_get\_ap\_mesh\_ifbmp、rtw\_ch2freq、printk、warn\_slowpath\_null、rtw\_get\_offset\_by\_chbw，使用字符串 "%s%sRTW: invalid channel:%d "，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x79d98](0x79d98.c) | `cfg80211_rtw_set_mac_acl` | 实现 cfg80211\_rtw\_set\_mac\_acl：设置、写入或发送数据；调用 printk、s、rtw\_macaddr\_acl\_clear、rtw\_set\_macaddr\_acl、rtw\_acl\_add\_sta，使用字符串 "%s%sRTW: WARN %s(%s) params NULL "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x79e74](0x79e74.c) | `cfg80211_rtw_set_power_mgmt` | 实现 cfg80211\_rtw\_set\_power\_mgmt：设置、写入或发送数据；调用 printk、s、rtw\_lps\_ctrl\_wk\_cmd，使用字符串 "%s%sRTW: %s(%s) enabled:%u, timeout:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x79ec4](0x79ec4.c) | `cfg80211_rtw_mgmt_tx` | 实现 cfg80211\_rtw\_mgmt\_tx：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、ieee80211\_frequency\_to\_channel、\_rtw\_time\_after、\_rtw\_rfctl\_overlap\_radar\_detect\_ch、cfg80211\_mgmt\_tx\_status，使用字符串 "%s%sRTW: RTW\_Tx:tx\_ch=%d, no\_cck=%u, da=%02x:…"，并访问全局量 LAB\_0007a28c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7a3e4](0x7a3e4.c) | `cfg80211_rtw_cancel_remain_on_channel` | 实现 cfg80211\_rtw\_cancel\_remain\_on\_channel：处理相关业务逻辑；调用 printk、s、del\_timer、rtw\_cancel\_roch\_cmd，使用字符串 "%s%sRTW: %s(%s)%s cookie:0x%llx "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a474](0x7a474.c) | `cfg80211_rtw_remain_on_channel` | 实现 cfg80211\_rtw\_remain\_on\_channel：处理相关业务逻辑；调用 ieee80211\_frequency\_to\_channel、ATOMIC\_INC\_RETURN、printk、s、rtw\_chset\_search\_ch，使用字符串 "%s%sRTW: %s(%s)%s ch:%u duration:%d, cookie:0…"，并访问全局量 LAB\_0007a52c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7a77c](0x7a77c.c) | `cfg80211_rtw_set_pmksa` | 实现 cfg80211\_rtw\_set\_pmksa：设置、写入或发送数据；调用 printk、s、\_rtw\_memcmp、FUN\_00079564、start\_clnt\_assoc，使用字符串 "%s%sRTW: %s(%s) %02x:%02x:%02x:%02x:%02x:%02x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a898](0x7a898.c) | `cfg80211_rtw_leave_ibss` | 实现 cfg80211\_rtw\_leave\_ibss：处理相关业务逻辑；调用 printk、s、rtw\_set\_to\_roam、rtw\_scan\_abort、LeaveAllPowerSaveMode，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7a918](0x7a918.c) | `cfg80211_rtw_join_ibss` | 实现 cfg80211\_rtw\_join\_ibss：处理相关业务逻辑；调用 rtw\_ps\_deny、\_rtw\_pwr\_wakeup、\_rtw\_memset、\_rtw\_memcpy、FUN\_0007916c，使用字符串 "cfg80211\_rtw\_join\_ibss"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7aa00](0x7aa00.c) | `FUN_0007aa00` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 rtw\_scan\_abort、rtw\_join\_abort\_timeout、LeaveAllPowerSaveMode、rtw\_disassoc\_cmd、printk，使用字符串 "%s%sRTW: %s...call rtw\_indicate\_disconnect "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7aa88](0x7aa88.c) | `cfg80211_rtw_disconnect` | 实现 cfg80211\_rtw\_disconnect：清理、释放相关资源或注销对象；调用 printk、s、rtw\_set\_to\_roam、FUN\_0007aa00，使用字符串 "%s%sRTW: %s(%s) - Start to Disconnect "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ab04](0x7ab04.c) | `FUN_0007ab04` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_ieee802\_11\_parse\_elems、rtw\_rsne\_info\_parse、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ab7e](0x7ab7e.c) | `cfg80211_rtw_connect` | 实现 cfg80211\_rtw\_connect：初始化、分配或创建对象并建立所需关联；调用 printk、s、FUN\_0007ab04、FUN\_0007aa00、rtw\_ps\_deny，使用字符串 "%s%sRTW: =&gt;%s(%s) - Start to Connection "，并访问全局量 LAB\_0007ac96，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7b8b8](0x7b8b8.c) | `cfg80211_rtw_set_txq_params` | 实现 cfg80211\_rtw\_set\_txq\_params：设置、写入或发送数据；调用 set\_txq\_params\_cmd，操作全局量 LAB\_0007b908、LAB\_0007b922，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x7b94a](0x7b94a.c) | `FUN_0007b94a` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_desc\_rate\_to\_bitrate，操作全局量 LAB\_0007b99e、LAB\_0007b9dc，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7b9f4](0x7b9f4.c) | `cfg80211_rtw_get_station` | 实现 cfg80211\_rtw\_get\_station：查询、读取或获取所需数据；调用 printk、s、rtw\_get\_stainfo、\_rtw\_memcmp、rtw\_get\_cur\_max\_rate，使用字符串 "%s%sRTW: %s(%s) mac==%p "，并访问全局量 LAB\_0007ba50，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7bc4c](0x7bc4c.c) | `cfg80211_rtw_del_station` | 实现 cfg80211\_rtw\_del\_station：处理相关业务逻辑；调用 flush\_all\_cam\_entry、rtw\_sta\_flush、printk、s、rtw\_end\_of\_queue\_search，使用字符串 "%s%sRTW: +%s(%s) mac=%pM "，并访问全局量 LAB\_0007bcd2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7bf00](0x7bf00.c) | `cfg80211_rtw_add_station` | 实现 cfg80211\_rtw\_add\_station：设置、写入或发送数据；调用 printk、s、rtw\_access\_ctrl，使用字符串 "%s%sRTW: %s(%s) mac:%02x:%02x:%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7bf98](0x7bf98.c) | `cfg80211_rtw_stop_ap` | 实现 cfg80211\_rtw\_stop\_ap：清理、释放相关资源或注销对象；调用 printk、s、rtw\_stop\_ap\_cmd，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7bfdc](0x7bfdc.c) | `FUN_0007bfdc` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 printk、\_rtw\_zmalloc、\_rtw\_memcpy、rtw\_get\_wps\_ie、rtw\_get\_p2p\_ie，使用字符串 "%s%sRTW: %s beacon\_head\_len=%zu, beacon\_tail\_…"，并访问全局量 LAB\_0007c114，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c224](0x7c224.c) | `cfg80211_rtw_change_beacon` | 实现 cfg80211\_rtw\_change\_beacon：处理相关业务逻辑；调用 printk、s、FUN\_000797ec、FUN\_0007bfdc，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7c280](0x7c280.c) | `cfg80211_rtw_get_key` | 实现 cfg80211\_rtw\_get\_key：查询、读取或获取所需数据；调用 rtw\_get\_stainfo、rtw\_get\_bcmc\_stainfo、printk、s、warn\_slowpath\_null，使用字符串 "%s%sRTW: WARN %s(%s) unknown cipher:%u "，并访问全局量 LAB\_0007c33e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7c670](0x7c670.c) | `FUN_0007c670` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 printk、strcmp、\_rtw\_memcpy、rtw\_set\_key、rtw\_get\_stainfo，使用字符串 "%s%sRTW: %s "，并访问全局量 LAB\_0007cf56，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7cf70](0x7cf70.c) | `cfg80211_rtw_change_iface` | 实现 cfg80211\_rtw\_change\_iface：处理相关业务逻辑；调用 printk、s、netdev\_open、\_rtw\_pwr\_wakeup、rtw\_ps\_deny，使用字符串 "%s%sRTW: %s(%s) type=%d, hw\_port:%d "，并访问全局量 LAB\_0007d1f0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7d268](0x7d268.c) | `rtw_cfg80211_monitor_if_xmit_entry` | 实现 rtw\_cfg80211\_monitor\_if\_xmit\_entry：处理相关业务逻辑；调用 printk、s、\_rtw\_get\_current\_time、\_rtw\_time\_after、rtw\_rfctl\_overlap\_radar\_detect\_ch，使用字符串 "%s%sRTW: %s(%s) "，并访问全局量 LAB\_0007d2b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7d590](0x7d590.c) | `cfg80211_rtw_get_channel` | 实现 cfg80211\_rtw\_get\_channel：查询、读取或获取所需数据；调用 software\_udf、FUN\_00078ff0，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7d5d8](0x7d5d8.c) | `cfg80211_rtw_abort_scan` | 实现 cfg80211\_rtw\_abort\_scan：处理异常、断言或终止执行流程；调用 software\_udf、printk、s、rtw\_scan\_abort，使用字符串 "%s%sRTW: =&gt;%s(%s) - Abort Scan "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7d658](0x7d658.c) | `cfg80211_rtw_get_txpower` | 实现 cfg80211\_rtw\_get\_txpower：查询、读取或获取所需数据；调用 software\_udf、rtw\_get\_oper\_txpwr\_max\_mbm、printk、s、rtw\_adapter\_get\_oper\_txpwr\_max\_mbm，使用字符串 "%s%sRTW: %s(%s) total max: %d mbm "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7d70c](0x7d70c.c) | `cfg80211_rtw_set_txpower` | 实现 cfg80211\_rtw\_set\_txpower：设置、写入或发送数据；调用 software\_udf、printk、s、phy\_is\_txpwr\_user\_mbm\_valid、rtw\_run\_in\_thread\_cmd\_wait，使用字符串 "FIX"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7d8fc](0x7d8fc.c) | `cfg80211_rtw_set_monitor_channel` | 实现 cfg80211\_rtw\_set\_monitor\_channel：设置、写入或发送数据；调用 software\_udf、printk、warn\_slowpath\_null、s、rtw\_set\_chbw\_cmd，使用字符串 "%s%sRTW: unsupported cwidth:%u "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7da04](0x7da04.c) | `cfg80211_rtw_del_virtual_intf` | 实现 cfg80211\_rtw\_del\_virtual\_intf：处理相关业务逻辑；调用 software\_udf、rtw\_set\_rtnl\_lock\_holder、unregister\_netdevice\_queue、printk、s，使用字符串 "%s%sRTW: %s(%s) remove monitor ndev "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7dac8](0x7dac8.c) | `cfg80211_rtw_add_virtual_intf` | 实现 cfg80211\_rtw\_add\_virtual\_intf：设置、写入或发送数据；调用 software\_udf、rtw\_set\_rtnl\_lock\_holder、printk、s、alloc\_etherdev\_mqs，使用字符串 "%s%sRTW: %s(%s) name:%s, type:%d "，并访问全局量 LAB\_0007dcdc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x7de68](0x7de68.c) | `FUN_0007de68` | 内部函数：作为内部辅助例程执行数据处理；调用 hal\_is\_bw\_support、rtw\_ht\_use\_default\_setting、printk、warn\_slowpath\_null、rtw\_ht\_mcs\_rate，使用字符串 "%s%sRTW: \[warning\] rf\_type %d is not expected…"，并访问全局量 LAB\_0007ded8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7e088](0x7e088.c) | `rtw_cfg80211_allow_ch_switch_notify` | 直接返回常量 1。 | 已注释 | — |
| [0x7e08c](0x7e08c.c) | `rtw_cfg80211_ch_switch_notify` | 实现 rtw\_cfg80211\_ch\_switch\_notify：处理相关业务逻辑；调用 FUN\_00078ff0、cfg80211\_ch\_switch\_notify、cfg80211\_ch\_switch\_started\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7e0d8](0x7e0d8.c) | `rtw_2g_channels_init` | 将调用转交给 \_rtw\_memcpy。 | 已注释 | — |
| [0x7e0ec](0x7e0ec.c) | `rtw_5g_channels_init` | 将调用转交给 \_rtw\_memcpy。 | 已注释 | — |
| [0x7e100](0x7e100.c) | `rtw_2g_rates_init` | 将调用转交给 \_rtw\_memcpy。 | 已注释 | — |
| [0x7e110](0x7e110.c) | `rtw_5g_rates_init` | 将调用转交给 \_rtw\_memcpy。 | 已注释 | — |
| [0x7e120](0x7e120.c) | `rtw_spt_band_alloc` | 实现 rtw\_spt\_band\_alloc：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_zmalloc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7e18a](0x7e18a.c) | `rtw_spt_band_free` | 实现 rtw\_spt\_band\_free：清理、释放相关资源或注销对象；调用 \_rtw\_mfree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7e1ac](0x7e1ac.c) | `nl80211_iftype_to_rtw_network_type` | 实现 nl80211\_iftype\_to\_rtw\_network\_type：处理相关业务逻辑；按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7e1d0](0x7e1d0.c) | `nl80211_iftype_to_rtw_mlme_state` | 实现 nl80211\_iftype\_to\_rtw\_mlme\_state：处理相关业务逻辑；按多分支选择处理路径，使用常量 0x80000000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7e1fa](0x7e1fa.c) | `FUN_0007e1fa` | 内部函数：作为内部辅助例程执行数据处理；调用 nl80211\_iftype\_to\_rtw\_mlme\_state、nl80211\_iftype\_to\_rtw\_network\_type、warn\_slowpath\_null、printk、s，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/io…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7e2d4](0x7e2d4.c) | `cfg80211_rtw_start_ap` | 实现 cfg80211\_rtw\_start\_ap：初始化、分配或创建对象并建立所需关联；调用 printk、s、FUN\_0007e1fa、rtw\_mi\_scan\_abort、rtw\_mi\_buddy\_set\_scan\_deny，使用字符串 "%s%sRTW: %s(%s) hidden\_ssid:%d, auth\_type:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7e3a4](0x7e3a4.c) | `cfg80211_rtw_add_key` | 实现 cfg80211\_rtw\_add\_key：设置、写入或发送数据；调用 printk、s、FUN\_0007e1fa、\_rtw\_malloc、\_rtw\_memset，使用字符串 "%s%sRTW: %s(%s) cipher=0x%x "，并访问全局量 LAB\_0007e40a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x7f504](0x7f504.c) | `rtw_cfg80211_inform_bss` | 实现 rtw\_cfg80211\_inform\_bss：处理相关业务逻辑；调用 \_rtw\_zmalloc、printk、rtw\_get\_wapi\_ie、rtw\_ch2freq、\_\_ieee80211\_get\_channel，使用字符串 "%s%sRTW: %s pbuf allocate failed !! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7f79c](0x7f79c.c) | `rtw_cfg80211_check_bss` | 实现 rtw\_cfg80211\_check\_bss：检查条件或比较数据并返回判断结果；调用 rtw\_ch2freq、\_\_ieee80211\_get\_channel、cfg80211\_get\_bss、cfg80211\_put\_bss，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x7f81a](0x7f81a.c) | `rtw_cfg80211_ibss_indicate_connect` | 实现 rtw\_cfg80211\_ibss\_indicate\_connect：初始化、分配或创建对象并建立所需关联；调用 printk、s、rtw\_cfg80211\_check\_bss、warn\_slowpath\_null、\_rtw\_memcmp，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7fa6c](0x7fa6c.c) | `rtw_cfg80211_indicate_connect` | 实现 rtw\_cfg80211\_indicate\_connect：初始化、分配或创建对象并建立所需关联；调用 printk、s、\_rtw\_p2p\_set\_role、warn\_slowpath\_null、\_rtw\_memcmp，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7fda0](0x7fda0.c) | `rtw_cfg80211_indicate_disconnect` | 实现 rtw\_cfg80211\_indicate\_disconnect：清理、释放相关资源或注销对象；调用 printk、s、\_rtw\_p2p\_set\_role、cfg80211\_disconnected、cfg80211\_connect\_bss，使用字符串 "%s%sRTW: %s(%s) ,reason = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x7ff80](0x7ff80.c) | `rtw_cfg80211_indicate_scan_done` | 实现 rtw\_cfg80211\_indicate\_scan\_done：解析输入并执行相应处理流程；调用 \_\_memzero、cfg80211\_scan\_done、printk、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: error wiphy compare "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80004](0x80004.c) | `rtw_cfg80211_wait_scan_req_empty` | 实现 rtw\_cfg80211\_wait\_scan\_req\_empty：检查条件或比较数据并返回判断结果；调用 \_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、ATOMIC\_READ、rtw\_msleep\_os、printk，使用字符串 "%s%sRTW: %s(%s) pass\_ms:%u, timeout "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x800a8](0x800a8.c) | `rtw_cfg80211_unlink_bss` | 实现 rtw\_cfg80211\_unlink\_bss：处理相关业务逻辑；调用 memcpy、cfg80211\_get\_bss、cfg80211\_unlink\_bss、printk、s，使用字符串 "%s%sRTW: %s(): cfg80211\_unlink %s!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8013c](0x8013c.c) | `rtw_cfg80211_is_target_wps_scan` | 实现 rtw\_cfg80211\_is\_target\_wps\_scan：解析输入并执行相应处理流程；调用 \_rtw\_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8016e](0x8016e.c) | `FUN_0008016e` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 rtw\_cfg80211\_is\_target\_wps\_scan、\_\_local\_bh\_enable\_ip、rtw\_end\_of\_queue\_search、rtw\_chset\_search\_ch、rtw\_mlme\_band\_check，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x802a0](0x802a0.c) | `cfg80211_rtw_scan` | 实现 cfg80211\_rtw\_scan：解析输入并执行相应处理流程；调用 printk、s、get\_random\_bytes、print\_hex\_dump、\_rtw\_sitesurvey\_condition\_check，使用字符串 "%s%sRTW: %s(%s)%s "，并访问全局量 LAB\_00080888，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x808e0](0x808e0.c) | `rtw_cfg80211_surveydone_event_callback` | 将调用转交给 FUN\_0008016e。 | 已注释 | — |
| [0x808ea](0x808ea.c) | `rtw_cfg80211_is_connect_requested` | 实现 rtw\_cfg80211\_is\_connect\_requested：初始化、分配或创建对象并建立所需关联；调用 \_\_local\_bh\_enable\_ip，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8091c](0x8091c.c) | `rtw_cfg80211_pwr_mgmt` | 返回表达式 \*(undefined1 \*)(\*(int \*)(param\_1 + 0x46e0) + 0xb2) 的值。 | 已注释 | — |
| [0x80928](0x80928.c) | `rtw_cfg80211_indicate_sta_assoc` | 实现 rtw\_cfg80211\_indicate\_sta\_assoc：处理相关业务逻辑；调用 printk、s、\_\_memzero、cfg80211\_new\_sta，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x809ac](0x809ac.c) | `rtw_cfg80211_indicate_sta_disassoc` | 实现 rtw\_cfg80211\_indicate\_sta\_disassoc：处理相关业务逻辑；调用 printk、s、cfg80211\_del\_sta\_sinfo，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x809fc](0x809fc.c) | `dump_station_parameters` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x809fe](0x809fe.c) | `rtw_sta_info_get_by_idx` | 实现 rtw\_sta\_info\_get\_by\_idx：查询、读取或获取所需数据；调用 rtw\_end\_of\_queue\_search，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80a3a](0x80a3a.c) | `cfg80211_rtw_dump_station` | 实现 cfg80211\_rtw\_dump\_station：输出日志或调试信息；调用 rtw\_sta\_info\_get\_by\_idx、\_\_local\_bh\_enable\_ip、\_rtw\_memcpy、\_rtw\_get\_passing\_time\_ms，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x80ad0](0x80ad0.c) | `rtw_cfg80211_set_mgnt_wpsp2pie` | 实现 rtw\_cfg80211\_set\_mgnt\_wpsp2pie：设置、写入或发送数据；调用 rtw\_get\_wps\_ie、rtw\_get\_p2p\_ie、printk、\_rtw\_mfree、\_rtw\_malloc，使用字符串 "%s%sRTW: %s, ielen=%d "，并访问全局量 LAB\_00080cd2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x810ec](0x810ec.c) | `rtw_cfg80211_external_auth_request` | 实现 rtw\_cfg80211\_external\_auth\_request：处理相关业务逻辑；调用 memset、rtw\_ch2freq、get\_my\_bssid、\_rtw\_memcpy、printk，使用字符串 "%s%sRTW: external auth: with wpa\_supplicant p…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x811da](0x811da.c) | `rtw_cfg80211_rx_probe_request` | 实现 rtw\_cfg80211\_rx\_probe\_request：处理相关业务逻辑；调用 rtw\_get\_oper\_ch、rtw\_ch2freq、cfg80211\_rx\_mgmt，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8121a](0x8121a.c) | `rtw_cfg80211_rx_action_p2p` | 实现 rtw\_cfg80211\_rx\_action\_p2p：处理相关业务逻辑；调用 rtw\_get\_oper\_ch、rtw\_ch2freq、printk、d、rtw\_p2p\_check\_frames，使用字符串 "%s%sRTW: RTW\_Rx:ch=%d(%d), ta=%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8130a](0x8130a.c) | `rtw_cfg80211_rx_p2p_action_public` | 实现 rtw\_cfg80211\_rx\_p2p\_action\_public：处理相关业务逻辑；调用 rtw\_get\_oper\_ch、rtw\_ch2freq、printk、d、rtw\_p2p\_check\_frames，使用字符串 "%s%sRTW: RTW\_Rx:ch=%d(%d), ta=%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8149c](0x8149c.c) | `rtw_cfg80211_rx_action` | 实现 rtw\_cfg80211\_rx\_action：处理相关业务逻辑；调用 rtw\_get\_oper\_ch、rtw\_ch2freq、printk、d、rtw\_action\_frame\_parse，使用字符串 "%s%sRTW: RTW\_Rx:ch=%d(%d), ta=%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x815ce](0x815ce.c) | `rtw_cfg80211_rx_mframe` | 实现 rtw\_cfg80211\_rx\_mframe：处理相关业务逻辑；调用 rtw\_get\_oper\_ch、rtw\_ch2freq、cfg80211\_rx\_mgmt、printk、d，使用字符串 "%s%sRTW: RTW\_Rx:ch=%d(%d), ta=%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x816d2](0x816d2.c) | `rtw_cfg80211_issue_p2p_provision_request` | 实现 rtw\_cfg80211\_issue\_p2p\_provision\_request：处理相关业务逻辑；调用 memset、printk、\_rtw\_memcpy、rtw\_get\_wps\_ie、rtw\_get\_wps\_attr\_content，使用字符串 "%s%sRTW: \[%s\] In "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81a5c](0x81a5c.c) | `rtw_cfg80211_set_is_roch` | 实现 rtw\_cfg80211\_set\_is\_roch：设置、写入或发送数据；调用 rtw\_mi\_update\_iface\_status，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81a6e](0x81a6e.c) | `rtw_cfg80211_get_is_roch` | 读取并返回 param\_1 偏移 0x4078 处的字段。 | 已注释 | — |
| [0x81a76](0x81a76.c) | `rtw_cfg80211_is_ro_ch_once` | 返回表达式 \*(int \*)(param\_1 + 0x4080) != 0 的值。 | 已注释 | — |
| [0x81a84](0x81a84.c) | `rtw_cfg80211_set_last_ro_ch_time` | 实现 rtw\_cfg80211\_set\_last\_ro\_ch\_time：设置、写入或发送数据；调用 \_rtw\_get\_current\_time，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81aa0](0x81aa0.c) | `rtw_cfg80211_get_last_ro_ch_passing_ms` | 将调用转交给 \_rtw\_get\_passing\_time\_ms。 | 已注释 | — |
| [0x81aae](0x81aae.c) | `rtw_cfg80211_iface_has_p2p_group_cap` | 直接返回常量 1。 | 已注释 | — |
| [0x81ab2](0x81ab2.c) | `rtw_cfg80211_is_p2p_scan` | 返回表达式 (\*(int \*)(param\_1 + 0x437c) - 3U &amp; 0xfffffffd) == 0 的值。 | 已注释 | — |
| [0x81aca](0x81aca.c) | `rtw_cfg80211_set_is_mgmt_tx` | 实现 rtw\_cfg80211\_set\_is\_mgmt\_tx：设置、写入或发送数据；调用 rtw\_mi\_update\_iface\_status，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81ade](0x81ade.c) | `rtw_cfg80211_get_is_mgmt_tx` | 读取并返回 param\_1 偏移 0x4748 处的字段。 | 已注释 | — |
| [0x81aea](0x81aea.c) | `rtw_mgnt_tx_handler` | 实现 rtw\_mgnt\_tx\_handler：处理相关业务逻辑；调用 rtw\_mi\_update\_iface\_status、rtw\_btcoex\_ScanNotify、rtw\_mi\_check\_status、rtw\_leave\_opch、rtw\_get\_oper\_ch，操作全局量 LAB\_00081c38，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81cc0](0x81cc0.c) | `rtw_cfg80211_init_wdev_data` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x81cc2](0x81cc2.c) | `rtw_cfg80211_update_wiphy_max_txpower` | 实现 rtw\_cfg80211\_update\_wiphy\_max\_txpower：设置、写入或发送数据；调用 phy\_get\_txpwr\_by\_rate\_total\_max\_mbm，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x81d70](0x81d70.c) | `rtw_cfg80211_external_auth_status` | 实现 rtw\_cfg80211\_external\_auth\_status：处理相关业务逻辑；调用 printk、s、rtw\_get\_stainfo、FUN\_00079564、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82004](0x82004.c) | `rtw_wiphy_free` | 实现 rtw\_wiphy\_free：清理、释放相关资源或注销对象；调用 printk、s、rtw\_regd\_deinit、rtw\_spt\_band\_free、wiphy\_free，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82078](0x82078.c) | `rtw_wiphy_alloc` | 实现 rtw\_wiphy\_alloc：初始化、分配或创建对象并建立所需关联；调用 wiphy\_new\_nm、printk、rtw\_regd\_init、\_rtw\_memcpy、\_rtw\_camctl\_chk\_cap，使用字符串 "%s%sRTW: ERROR Couldn\\'t allocate wiphy devic…"，并访问全局量 DAT\_00178c58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x82288](0x82288.c) | `rtw_wiphy_register` | 实现 rtw\_wiphy\_register：初始化、分配或创建对象并建立所需关联；调用 printk、s、rtw\_cfgvendor\_attach、wiphy\_register、software\_udf，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82354](0x82354.c) | `rtw_wiphy_unregister` | 实现 rtw\_wiphy\_unregister：清理、释放相关资源或注销对象；调用 printk、s、rtw\_cfgvendor\_detach、wiphy\_unregister，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x823a4](0x823a4.c) | `rtw_wdev_alloc` | 实现 rtw\_wdev\_alloc：初始化、分配或创建对象并建立所需关联；调用 printk、s、\_rtw\_zmalloc、\_rtw\_spinlock\_init、\_rtw\_get\_current\_time，使用字符串 "%s%sRTW: %s(padapter=%p) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x824f4](0x824f4.c) | `rtw_wdev_free` | 实现 rtw\_wdev\_free：清理、释放相关资源或注销对象；调用 printk、s、\_rtw\_spinlock\_free、\_rtw\_mfree、\_\_local\_bh\_enable\_ip，使用字符串 "%s%sRTW: %s(wdev=%p) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82594](0x82594.c) | `rtw_wdev_unregister` | 实现 rtw\_wdev\_unregister：清理、释放相关资源或注销对象；调用 printk、s、rtw\_cfg80211\_indicate\_scan\_done、rtw\_cfg80211\_indicate\_disconnect、unregister\_netdev，使用字符串 "%s%sRTW: %s(wdev=%p) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82660](0x82660.c) | `rtw_cfg80211_ndev_res_alloc` | 实现 rtw\_cfg80211\_ndev\_res\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtw\_wdev\_alloc，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82674](0x82674.c) | `rtw_cfg80211_ndev_res_free` | 实现 rtw\_cfg80211\_ndev\_res\_free：清理、释放相关资源或注销对象；调用 rtw\_wdev\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82688](0x82688.c) | `rtw_cfg80211_ndev_res_register` | 直接返回常量 1。 | 已注释 | — |
| [0x8268c](0x8268c.c) | `rtw_cfg80211_ndev_res_unregister` | 将调用转交给 rtw\_wdev\_unregister。 | 已注释 | — |
| [0x8269a](0x8269a.c) | `rtw_cfg80211_dev_res_alloc` | 实现 rtw\_cfg80211\_dev\_res\_alloc：初始化、分配或创建对象并建立所需关联；调用 rtw\_wiphy\_alloc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x826ba](0x826ba.c) | `rtw_cfg80211_dev_res_free` | 实现 rtw\_cfg80211\_dev\_res\_free：清理、释放相关资源或注销对象；调用 rtw\_wiphy\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x826ce](0x826ce.c) | `rtw_cfg80211_dev_res_register` | 实现 rtw\_cfg80211\_dev\_res\_register：初始化、分配或创建对象并建立所需关联；调用 rtw\_wiphy\_register，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x826e0](0x826e0.c) | `rtw_cfg80211_dev_res_unregister` | 将调用转交给 rtw\_wiphy\_unregister。 | 已注释 | — |
| [0x826ec](0x826ec.c) | `rtw_cfg80211_dev_get_total_txpwr_lmt_mbm` | 实现 rtw\_cfg80211\_dev\_get\_total\_txpwr\_lmt\_mbm：查询、读取或获取所需数据；调用 software\_udf，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x826fa](0x826fa.c) | `rtw_cfg80211_dev_get_total_txpwr_target_mbm` | 实现 rtw\_cfg80211\_dev\_get\_total\_txpwr\_target\_mbm：查询、读取或获取所需数据；调用 software\_udf，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x82708](0x82708.c) | `rtw_cfg80211_vendor_event_alloc` | 将调用转交给 \_\_cfg80211\_alloc\_event\_skb。 | 已注释 | — |
| [0x82720](0x82720.c) | `rtw_cfgvendor_send_async_event` | 实现 rtw\_cfgvendor\_send\_async\_event：设置、写入或发送数据；调用 rtw\_cfg80211\_vendor\_event\_alloc、printk、s、nla\_put\_nohdr、\_\_cfg80211\_send\_event\_skb，使用字符串 "%s%sRTW: ERROR %s(%s) skb alloc failed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x827ae](0x827ae.c) | `rtw_dev_get_feature_set` | 实现 rtw\_dev\_get\_feature\_set：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x480、0x2a82、0x818，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x827d2](0x827d2.c) | `rtw_cfgvendor_get_feature_set` | 实现 rtw\_cfgvendor\_get\_feature\_set：查询、读取或获取所需数据；调用 rtw\_dev\_get\_feature\_set、\_\_cfg80211\_alloc\_reply\_skb、printk、s、nla\_put\_nohdr，使用字符串 "%s%sRTW: ERROR %s(%s) skb alloc failed"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82874](0x82874.c) | `rtw_dev_get_feature_set_matrix` | 实现 rtw\_dev\_get\_feature\_set\_matrix：查询、读取或获取所需数据；调用 \_rtw\_malloc、printk、s、rtw\_dev\_get\_feature\_set，使用字符串 "%s%sRTW: ERROR %s(%s) failed to allocate %d b…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x828ec](0x828ec.c) | `rtw_cfgvendor_get_feature_set_matrix` | 实现 rtw\_cfgvendor\_get\_feature\_set\_matrix：查询、读取或获取所需数据；调用 rtw\_dev\_get\_feature\_set\_matrix、printk、s、\_\_cfg80211\_alloc\_reply\_skb、nla\_put，使用字符串 "%s%sRTW: ERROR %s(%s) Could not get feature l…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x82a18](0x82a18.c) | `rtw_cfgvendor_attach` | 实现 rtw\_cfgvendor\_attach：处理相关业务逻辑；调用 printk、cmd，使用字符串 "%s%sRTW: Register RTW cfg80211 vendor cmd(0x%…"，并访问全局量 DAT\_001213ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x82a68](0x82a68.c) | `rtw_cfgvendor_detach` | 实现 rtw\_cfgvendor\_detach：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: Vendor: Unregister RTW cfg80211 vend…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x82aa8](0x82aa8.c) | `FUN_00082aa8` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_freq\_consecutive，操作全局量 LAB\_00082b32、LAB\_00082b10，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x82b78](0x82b78.c) | `rtw_chset_hook_os_channels` | 实现 rtw\_chset\_hook\_os\_channels：处理相关业务逻辑；调用 rtw\_ch2freq、\_\_ieee80211\_get\_channel、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/wi…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x82bbc](0x82bbc.c) | `rtw_regd_is_wiphy_self_managed` | 实现 rtw\_regd\_is\_wiphy\_self\_managed：检查条件或比较数据并返回判断结果；调用 software\_udf、rtw\_rfctl\_is\_disable\_sw\_channel\_plan，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x82bce](0x82bce.c) | `rtw_update_wiphy_regd` | 实现 rtw\_update\_wiphy\_regd：设置、写入或发送数据；调用 \_rtw\_zmalloc、\_rtw\_memcpy、rtw\_ch2freq\_by\_band、printk、s，使用字符串 "%s%sRTW: WARN %s(%s) rtw\_ch2freq\_by\_band(%s, …"，并访问全局量 LAB\_00082e30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x82fb4](0x82fb4.c) | `rtw_regd_init` | 实现 rtw\_regd\_init：初始化、分配或创建对象并建立所需关联；调用 software\_udf、rtw\_regd\_is\_wiphy\_self\_managed、\_rtw\_init\_listhead、\_rtw\_mutex\_init，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x83016](0x83016.c) | `rtw_regd_deinit` | 实现 rtw\_regd\_deinit：清理、释放相关资源或注销对象；调用 software\_udf、cancel\_work\_sync、mutex\_lock\_interruptible、rtw\_end\_of\_queue\_search、\_rtw\_vmfree，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8307e](0x8307e.c) | `rtw_regd_change_complete_sync` | 实现 rtw\_regd\_change\_complete\_sync：执行同步、等待或加解锁操作；调用 rtw\_regd\_is\_wiphy\_self\_managed、rtnl\_lock、rtnl\_unlock、rtw\_update\_wiphy\_regd、warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/wi…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x83154](0x83154.c) | `async_regd_change_work_hdl` | 实现 async\_regd\_change\_work\_hdl：处理相关业务逻辑；调用 mutex\_lock\_interruptible、rtw\_is\_list\_empty、mutex\_unlock、rtw\_regd\_change\_complete\_sync、\_rtw\_mfree，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x831b0](0x831b0.c) | `rtw_reg_notifier` | 实现 rtw\_reg\_notifier：处理相关业务逻辑；调用 software\_udf、rtw\_set\_rtnl\_lock\_holder、printk、s、warn\_slowpath\_null，使用字符串 "%s%sRTW: %s(%s) "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x834c0](0x834c0.c) | `rtw_regd_change_complete_async` | 实现 rtw\_regd\_change\_complete\_async：处理相关业务逻辑；调用 software\_udf、\_rtw\_malloc、\_rtw\_vmfree、\_rtw\_init\_listhead、mutex\_lock\_interruptible，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x83520](0x83520.c) | `rtw_android_cmdstr_to_num` | 实现 rtw\_android\_cmdstr\_to\_num：处理相关业务逻辑；调用 strlen、strncasecmp，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8354e](0x8354e.c) | `rtw_android_get_rssi` | 实现 rtw\_android\_get\_rssi：查询、读取或获取所需数据；调用 snprintf，使用字符串 "%s rssi %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83582](0x83582.c) | `rtw_android_get_link_speed` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x835b2](0x835b2.c) | `rtw_android_get_macaddr` | 调用 snprintf 向有长度限制的缓冲区写入格式化文本。 | 已注释 | — |
| [0x835e6](0x835e6.c) | `rtw_android_set_country` | 实现 rtw\_android\_set\_country：设置、写入或发送数据；调用 strlen、rtw\_set\_country，操作全局量 PTR\_s\_COUNTRY\_00178ea4，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83612](0x83612.c) | `rtw_android_get_p2p_dev_addr` | 实现 rtw\_android\_get\_p2p\_dev\_addr：查询、读取或获取所需数据；调用 \_rtw\_memcpy，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83626](0x83626.c) | `rtw_android_set_block_scan` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x83650](0x83650.c) | `rtw_android_set_block` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x8367a](0x8367a.c) | `rtw_android_setband` | 实现 rtw\_android\_setband：处理相关业务逻辑；调用 strlen、sscanf、rtw\_set\_band，使用字符串 "%u"，并访问全局量 DAT\_00178e9c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x836c8](0x836c8.c) | `rtw_android_getband` | 向有长度限制的缓冲区写入格式化文本（snprintf）。 | 已注释 | — |
| [0x836e8](0x836e8.c) | `rtw_android_set_miracast_mode` | 实现 rtw\_android\_set\_miracast\_mode：设置、写入或发送数据；调用 strlen、sscanf、get\_miracast\_mode\_str、printk，使用字符串 "%hhu"，并访问全局量 DAT\_00178eb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x83772](0x83772.c) | `get_int_from_command` | 实现 get\_int\_from\_command：查询、读取或获取所需数据；调用 strlen、rtw\_atoi，操作全局量 LAB\_00083792，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8379a](0x8379a.c) | `rtw_android_priv_cmd` | 实现 rtw\_android\_priv\_cmd：处理相关业务逻辑；调用 rtw\_lock\_suspend、\_\_memzero、rtw\_unlock\_suspend、arm\_copy\_from\_user、printk，使用字符串 "%s%sRTW: WARN %s: invalid private command (%d…"，并访问全局量 LAB\_000838fe，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x83d1c](0x83d1c.c) | `proc_get_dummy` | 直接返回常量 0。 | 已注释 | — |
| [0x83d20](0x83d20.c) | `proc_set_sdio_dbg` | 原样返回传入的 param\_3。 | 已注释 | — |
| [0x83d24](0x83d24.c) | `proc_start_tx_power_idx` | 实现 proc\_start\_tx\_power\_idx：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x83d30](0x83d30.c) | `proc_stop_tx_power_idx` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x83d32](0x83d32.c) | `proc_next_tx_power_idx` | 实现 proc\_next\_tx\_power\_idx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x83d62](0x83d62.c) | `proc_start_txpwr_total_dbm` | 实现 proc\_start\_txpwr\_total\_dbm：初始化、分配或创建对象并建立所需关联；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x83d6e](0x83d6e.c) | `proc_stop_txpwr_total_dbm` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x83d70](0x83d70.c) | `proc_next_txpwr_total_dbm` | 实现 proc\_next\_txpwr\_total\_dbm：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x83d8e](0x83d8e.c) | `proc_get_halmac_info` | 实现 proc\_get\_halmac\_info：查询、读取或获取所需数据；调用 rtw\_halmac\_get\_version、printk、seq\_printf，使用字符串 "%s%sRTW: version: %s "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x83e00](0x83e00.c) | `proc_get_ap_isolate` | 实现 proc\_get\_ap\_isolate：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83e48](0x83e48.c) | `proc_get_wifi_spec` | 实现 proc\_get\_wifi\_spec：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: wifi\_spec=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83e9a](0x83e9a.c) | `proc_get_amsdu_mode` | 实现 proc\_get\_amsdu\_mode：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: amsdu mode: NON-SPP "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x83f94](0x83f94.c) | `proc_get_wpas_info` | 实现 proc\_get\_wpas\_info：查询、读取或获取所需数据；调用 fi、android、printk、seq\_printf，使用字符串 "w1.fi (0)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8400c](0x8400c.c) | `proc_get_tpt_mode` | 实现 proc\_get\_tpt\_mode：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: current tpt\_mode = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84056](0x84056.c) | `proc_get_scan_deny` | 实现 proc\_get\_scan\_deny：解析输入并执行相应处理流程；调用 printk、seq\_printf，使用字符串 "enable"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x840cc](0x840cc.c) | `proc_get_scan_interval_thr` | 实现 proc\_get\_scan\_interval\_thr：解析输入并执行相应处理流程；调用 printk、seq\_printf，使用字符串 "%s%sRTW: scan interval threshold = %u ms "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8411e](0x8411e.c) | `proc_get_dynamic_agg_enable` | 实现 proc\_get\_dynamic\_agg\_enable：初始化、分配或创建对象并建立所需关联；调用 printk、seq\_printf，使用字符串 "%s%sRTW: dynamic\_agg\_enable:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84170](0x84170.c) | `proc_get_napi_info` | 实现 proc\_get\_napi\_info：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: NAPI disable "，并访问全局量 LAB\_0008424a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8433e](0x8433e.c) | `proc_get_tx_bw_mode` | 实现 proc\_get\_tx\_bw\_mode：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84478](0x84478.c) | `proc_get_tx_aclt_flags` | 实现 proc\_get\_tx\_aclt\_flags：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x844c2](0x844c2.c) | `proc_get_udpport` | 实现 proc\_get\_udpport：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84514](0x84514.c) | `proc_get_dfs_ch_sel_d_flags` | 实现 proc\_get\_dfs\_ch\_sel\_d\_flags：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8455e](0x8455e.c) | `proc_get_dfs_ch_sel_e_flags` | 实现 proc\_get\_dfs\_ch\_sel\_e\_flags：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x845a8](0x845a8.c) | `proc_get_dfs_test_case` | 实现 proc\_get\_dfs\_test\_case：检查条件或比较数据并返回判断结果；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %-24s %-19s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84656](0x84656.c) | `proc_get_ch_sel_policy` | 实现 proc\_get\_ch\_sel\_policy：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %-16s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x846e4](0x846e4.c) | `proc_get_sta_tp_dump` | 实现 proc\_get\_sta\_tp\_dump：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "enable"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8475e](0x8475e.c) | `proc_get_linked_info_dump` | 实现 proc\_get\_linked\_info\_dump：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "enable"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x847d8](0x847d8.c) | `proc_get_mi_ap_bc_info` | 实现 proc\_get\_mi\_ap\_bc\_info：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: iface\_id:%d, mac\_id &amp;&amp; sec\_cam\_id = …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8485a](0x8485a.c) | `proc_get_backop_flags_ap` | 实现 proc\_get\_backop\_flags\_ap：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x848a2](0x848a2.c) | `proc_get_backop_flags_sta` | 实现 proc\_get\_backop\_flags\_sta：查询、读取或获取所需数据；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x848ea](0x848ea.c) | `proc_get_hw_rate_map_test` | 实现 proc\_get\_hw\_rate\_map\_test：检查条件或比较数据并返回判断结果；调用 dump\_hw\_rate\_map\_test，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x848f4](0x848f4.c) | `proc_get_global_op_class` | 实现 proc\_get\_global\_op\_class：查询、读取或获取所需数据；调用 dump\_global\_op\_class，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x848fe](0x848fe.c) | `proc_get_chplan_ver` | 实现 proc\_get\_chplan\_ver：查询、读取或获取所需数据；调用 dump\_chplan\_ver，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x84908](0x84908.c) | `proc_get_chplan_test` | 实现 proc\_get\_chplan\_test：检查条件或比较数据并返回判断结果；调用 dump\_chplan\_test，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x84912](0x84912.c) | `proc_get_chplan_country_list` | 实现 proc\_get\_chplan\_country\_list：查询、读取或获取所需数据；调用 dump\_chplan\_country\_list，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8491c](0x8491c.c) | `proc_get_chplan_id_list` | 实现 proc\_get\_chplan\_id\_list：查询、读取或获取所需数据；调用 dump\_chplan\_id\_list，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x84926](0x84926.c) | `proc_get_country_list` | 实现 proc\_get\_country\_list：查询、读取或获取所需数据；调用 dump\_country\_list，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x84930](0x84930.c) | `proc_set_country_chplan_map` | 实现 proc\_set\_country\_chplan\_map：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero、warn\_slowpath\_null，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x849ca](0x849ca.c) | `proc_set_log_level` | 实现 proc\_set\_log\_level：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、printk、\_\_memzero，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84a70](0x84a70.c) | `proc_set_aid_status` | 实现 proc\_set\_aid\_status：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_aeabi\_idivmod，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84b2e](0x84b2e.c) | `proc_set_ap_isolate` | 实现 proc\_set\_ap\_isolate：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84bbc](0x84bbc.c) | `proc_set_radar_detect` | 实现 proc\_set\_radar\_detect：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84c50](0x84c50.c) | `proc_set_dynamic_agg_enable` | 实现 proc\_set\_dynamic\_agg\_enable：初始化、分配或创建对象并建立所需关联；调用 CARRY4、arm\_copy\_from\_user、sscanf、printk、\_\_memzero，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84d34](0x84d34.c) | `proc_set_amsdu_mode` | 实现 proc\_set\_amsdu\_mode：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84e0e](0x84e0e.c) | `proc_set_wpas_info` | 实现 proc\_set\_wpas\_info：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero、warn\_slowpath\_null，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84eba](0x84eba.c) | `proc_set_scan_deny` | 实现 proc\_set\_scan\_deny：解析输入并执行相应处理流程；调用 CARRY4、arm\_copy\_from\_user、sscanf、printk、\_\_memzero，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x84fb4](0x84fb4.c) | `proc_set_scan_interval_thr` | 实现 proc\_set\_scan\_interval\_thr：解析输入并执行相应处理流程；调用 CARRY4、arm\_copy\_from\_user、sscanf、printk、\_\_memzero，使用字符串 "%u"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x85090](0x85090.c) | `proc_set_fifo_info` | 实现 proc\_set\_fifo\_info：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x85144](0x85144.c) | `proc_set_rsvd_page_info` | 实现 proc\_set\_rsvd\_page\_info：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x851e6](0x851e6.c) | `proc_set_napi_th` | 实现 proc\_set\_napi\_th：设置、写入或发送数据；调用 warn\_slowpath\_null、printk、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，并访问全局量 LAB\_00085288，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x85350](0x85350.c) | `proc_set_udpport` | 实现 proc\_set\_udpport：设置、写入或发送数据；调用 printk、warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "%s%sRTW: argument size is less than 1 "，并访问全局量 LAB\_000853a6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8543e](0x8543e.c) | `proc_set_dfs_ch_sel_d_flags` | 实现 proc\_set\_dfs\_ch\_sel\_d\_flags：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x854cc](0x854cc.c) | `proc_set_dfs_ch_sel_e_flags` | 实现 proc\_set\_dfs\_ch\_sel\_e\_flags：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8555a](0x8555a.c) | `proc_set_dfs_test_case` | 实现 proc\_set\_dfs\_test\_case：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x855f8](0x855f8.c) | `proc_set_ch_sel_policy` | 实现 proc\_set\_ch\_sel\_policy：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8568c](0x8568c.c) | `proc_set_cur_spt_op_class_ch` | 实现 proc\_set\_cur\_spt\_op\_class\_ch：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，并访问全局量 DAT\_001c9d50，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x85704](0x85704.c) | `proc_set_reg_spt_op_class_ch` | 实现 proc\_set\_reg\_spt\_op\_class\_ch：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，并访问全局量 DAT\_001c9d54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8577c](0x8577c.c) | `proc_set_cap_spt_op_class_ch` | 实现 proc\_set\_cap\_spt\_op\_class\_ch：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，并访问全局量 DAT\_001c9d58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x857f4](0x857f4.c) | `proc_set_rx_info_msg` | 实现 proc\_set\_rx\_info\_msg：设置、写入或发送数据；调用 printk、warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "%s%sRTW: argument size is less than 1 "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x858c8](0x858c8.c) | `proc_set_turboedca_ctrl` | 实现 proc\_set\_turboedca\_ctrl：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、printk、\_\_memzero，使用字符串 "%d %x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x859f2](0x859f2.c) | `proc_set_sta_tp_dump` | 实现 proc\_set\_sta\_tp\_dump：输出日志或调试信息；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x85ac2](0x85ac2.c) | `proc_set_ap_b2u_flags` | 实现 proc\_set\_ap\_b2u\_flags：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x85b62](0x85b62.c) | `proc_set_backop_flags_ap` | 实现 proc\_set\_backop\_flags\_ap：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x85bf0](0x85bf0.c) | `proc_set_backop_flags_sta` | 实现 proc\_set\_backop\_flags\_sta：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、\_\_memzero，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x85c7e](0x85c7e.c) | `proc_get_country_chplan_map` | 实现 proc\_get\_country\_chplan\_map：查询、读取或获取所需数据；调用 dump\_country\_chplan\_map。 | 已确认（静态）、重点复核 | — |
| [0x85c92](0x85c92.c) | `proc_get_drv_cfg` | 实现 proc\_get\_drv\_cfg：查询、读取或获取所需数据；调用 dump\_drv\_cfg，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x85c9c](0x85c9c.c) | `proc_get_log_level` | 实现 proc\_get\_log\_level：查询、读取或获取所需数据；调用 dump\_log\_level，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x85ca6](0x85ca6.c) | `proc_get_drv_version` | 实现 proc\_get\_drv\_version：查询、读取或获取所需数据；调用 dump\_drv\_version，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x85cb0](0x85cb0.c) | `rtw_drv_proc_write` | 实现 rtw\_drv\_proc\_write：设置、写入或发送数据；调用 PDE\_DATA，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x85cf0](0x85cf0.c) | `rtw_odm_proc_write` | 实现 rtw\_odm\_proc\_write：设置、写入或发送数据；调用 PDE\_DATA，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x85d34](0x85d34.c) | `rtw_adapter_proc_write` | 实现 rtw\_adapter\_proc\_write：设置、写入或发送数据；调用 PDE\_DATA，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x85d78](0x85d78.c) | `rtw_drv_proc_open` | 实现 rtw\_drv\_proc\_open：初始化、分配或创建对象并建立所需关联；调用 PDE\_DATA、seq\_open、single\_open、single\_open\_size，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x85de8](0x85de8.c) | `proc_get_aid_status` | 实现 proc\_get\_aid\_status：查询、读取或获取所需数据；调用 dump\_aid\_status，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x85df8](0x85df8.c) | `proc_set_macaddr_acl` | 实现 proc\_set\_macaddr\_acl：设置、写入或发送数据；调用 memset、warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、strsep，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，并访问全局量 DAT\_001220f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x860f4](0x860f4.c) | `proc_set_update_non_ocp` | 实现 proc\_set\_update\_non\_ocp：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、rtw\_chset\_update\_non\_ocp\_ms，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x861f2](0x861f2.c) | `proc_get_rx_ampdu_size_limit` | 实现 proc\_get\_rx\_ampdu\_size\_limit：检查条件或比较数据并返回判断结果；调用 dump\_regsty\_rx\_ampdu\_size\_limit，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86202](0x86202.c) | `proc_set_rx_ampdu_size_limit` | 实现 proc\_set\_rx\_ampdu\_size\_limit：检查条件或比较数据并返回判断结果；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、rtw\_rx\_ampdu\_apply，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x862ec](0x862ec.c) | `proc_set_btinfo_evt` | 实现 proc\_set\_btinfo\_evt：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、\_rtw\_memset、sscanf，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x863bc](0x863bc.c) | `proc_get_btreg_read` | 实现 proc\_get\_btreg\_read：查询、读取或获取所需数据；调用 rtw\_btcoex\_btreg\_read、printk、seq\_printf，使用字符串 "%s%sRTW: BTREG read: (%s)0x%04X = 0x%08x "，并访问全局量 DAT\_001c9d5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x864e0](0x864e0.c) | `proc_get_btreg_write` | 实现 proc\_get\_btreg\_write：设置、写入或发送数据；调用 rtw\_btcoex\_btreg\_read、printk、seq\_printf，使用字符串 "%s%sRTW: BTREG read: (%s)0x%04X = 0x%08x "，并访问全局量 DAT\_001c9d64，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x86692](0x86692.c) | `FUN_00086692` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、sscanf、printk、strcasecmp、address，使用字符串 "%s %x %x"，并访问全局量 DAT\_00122108，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x868e8](0x868e8.c) | `proc_set_btreg_read` | 实现 proc\_set\_btreg\_read：查询、读取或获取所需数据；调用 memset、printk、s、CARRY4、arm\_copy\_from\_user，使用字符串 "%s%sRTW: %s(%s): input buffer is NULL! "，并访问全局量 DAT\_001c9d62，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x86a84](0x86a84.c) | `proc_set_btreg_write` | 实现 proc\_set\_btreg\_write：设置、写入或发送数据；调用 memset、printk、s、CARRY4、arm\_copy\_from\_user，使用字符串 "%s%sRTW: %s(%s): input buffer is NULL! "，并访问全局量 DAT\_001c9d68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x86c44](0x86c44.c) | `proc_get_btc_reduce_wl_txpwr` | 实现 proc\_get\_btc\_reduce\_wl\_txpwr：查询、读取或获取所需数据；调用 rtw\_btcoex\_get\_reduce\_wl\_txpwr、printk、seq\_printf，使用字符串 "%s%sRTW: BTC reduce WL TxPwr = %d dB "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86c90](0x86c90.c) | `proc_set_btc_reduce_wl_txpwr` | 实现 proc\_set\_btc\_reduce\_wl\_txpwr：设置、写入或发送数据；调用 memset、printk、s、CARRY4、arm\_copy\_from\_user，使用字符串 "%s%sRTW: %s(%s): input buffer is NULL! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86df0](0x86df0.c) | `proc_get_mac_addr` | 实现 proc\_get\_mac\_addr：查询、读取或获取所需数据；调用 rtw\_hal\_dump\_macaddr，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x86e00](0x86e00.c) | `proc_get_cur_beacon_keys` | 实现 proc\_get\_cur\_beacon\_keys：查询、读取或获取所需数据；调用 rtw\_dump\_bcn\_keys，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86e14](0x86e14.c) | `FUN_00086e14` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_dm\_ra\_mask\_wk\_cmd，操作全局量 LAB\_00086e5c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x86eba](0x86eba.c) | `FUN_00086eba` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_pm\_set\_lps、FUN\_00086e14，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x86ede](0x86ede.c) | `proc_set_tpt_mode` | 实现 proc\_set\_tpt\_mode：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、printk、FUN\_00086eba，使用字符串 "%d"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87090](0x87090.c) | `proc_set_tx_bw_mode` | 实现 proc\_set\_tx\_bw\_mode：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、FUN\_00086e14，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87128](0x87128.c) | `proc_get_fw_info` | 实现 proc\_get\_fw\_info：查询、读取或获取所需数据；调用 rtw\_dump\_fw\_info，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x87138](0x87138.c) | `proc_dump_fifo` | 实现 proc\_dump\_fifo：输出日志或调试信息；调用 rtw\_dump\_fifo，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x87160](0x87160.c) | `proc_dump_rsvd_page` | 实现 proc\_dump\_rsvd\_page：输出日志或调试信息；调用 rtw\_dump\_rsvd\_page，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8717c](0x8717c.c) | `proc_get_phy_cap` | 实现 proc\_get\_phy\_cap：查询、读取或获取所需数据；调用 rtw\_dump\_phy\_cap、rtw\_dump\_drv\_phy\_cap、rtw\_get\_dft\_phy\_cap，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x871a0](0x871a0.c) | `proc_get_hal_trx_mode` | 实现 proc\_get\_hal\_trx\_mode：查询、读取或获取所需数据；调用 dump\_hal\_trx\_mode，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x871b0](0x871b0.c) | `proc_get_hal_spec` | 实现 proc\_get\_hal\_spec：查询、读取或获取所需数据；调用 dump\_hal\_spec，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x871c0](0x871c0.c) | `proc_set_skip_band` | 实现 proc\_set\_skip\_band：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、RTW\_SET\_SCAN\_BAND\_SKIP，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8728e](0x8728e.c) | `proc_get_skip_band` | 实现 proc\_get\_skip\_band：查询、读取或获取所需数据；调用 RTW\_GET\_SCAN\_BAND\_SKIP、printk、seq\_printf，使用字符串 "%s%sRTW: bandskip:0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x872da](0x872da.c) | `proc_set_txpwr_total_dbm_dump` | 实现 proc\_set\_txpwr\_total\_dbm\_dump：输出日志或调试信息；调用 CARRY4、arm\_copy\_from\_user、sscanf、rtw\_get\_center\_ch、dump\_txpwr\_total\_dbm，使用字符串 "%hhu %hhu %hhu"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87396](0x87396.c) | `proc_get_txpwr_total_dbm` | 实现 proc\_get\_txpwr\_total\_dbm：查询、读取或获取所需数据；调用 dump\_txpwr\_total\_dbm\_title、dump\_txpwr\_total\_dbm\_by\_rs，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x873e2](0x873e2.c) | `proc_set_tx_power_idx_dump` | 实现 proc\_set\_tx\_power\_idx\_dump：输出日志或调试信息；调用 CARRY4、arm\_copy\_from\_user、sscanf、rtw\_get\_center\_ch、dump\_tx\_power\_idx，使用字符串 "%hhu %hhu %hhu"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8749e](0x8749e.c) | `proc_get_tx_power_idx` | 实现 proc\_get\_tx\_power\_idx：查询、读取或获取所需数据；调用 dump\_tx\_power\_idx\_title、dump\_tx\_power\_idx\_by\_path\_rs，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x874f8](0x874f8.c) | `proc_set_tx_aclt_flags` | 实现 proc\_set\_tx\_aclt\_flags：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、rtw\_run\_in\_thread\_cmd，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x875ac](0x875ac.c) | `proc_set_antenna_gain` | 实现 proc\_set\_antenna\_gain：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、rtw\_run\_in\_thread\_cmd\_wait、\_\_memzero，使用字符串 "%hd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87666](0x87666.c) | `proc_set_tpc_settings` | 实现 proc\_set\_tpc\_settings：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、rtw\_run\_in\_thread\_cmd\_wait，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8774e](0x8774e.c) | `proc_set_tx_power_ext_info` | 实现 proc\_set\_tx\_power\_ext\_info：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、phy\_free\_filebuf\_mask、rtw\_ps\_deny，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87858](0x87858.c) | `proc_get_tx_power_ext_info` | 实现 proc\_get\_tx\_power\_ext\_info：查询、读取或获取所需数据；调用 dump\_tx\_power\_ext\_info，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87868](0x87868.c) | `proc_get_antenna_gain` | 实现 proc\_get\_antenna\_gain：查询、读取或获取所需数据；调用 dump\_txpwr\_antenna\_gain，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87878](0x87878.c) | `proc_get_tpc_settings` | 实现 proc\_get\_tpc\_settings：查询、读取或获取所需数据；调用 dump\_txpwr\_tpc\_settings，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87888](0x87888.c) | `proc_get_tx_power_limit` | 实现 proc\_get\_tx\_power\_limit：查询、读取或获取所需数据；调用 dump\_txpwr\_lmt，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87898](0x87898.c) | `proc_get_tx_power_by_rate` | 实现 proc\_get\_tx\_power\_by\_rate：查询、读取或获取所需数据；调用 dump\_tx\_power\_by\_rate，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x878a8](0x878a8.c) | `proc_get_target_tx_power` | 实现 proc\_get\_target\_tx\_power：查询、读取或获取所需数据；调用 dump\_target\_tx\_power，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x878b8](0x878b8.c) | `proc_get_hal_txpwr_info` | 实现 proc\_get\_hal\_txpwr\_info：查询、读取或获取所需数据；调用 hal\_is\_band\_support、dump\_hal\_txpwr\_info\_2g、dump\_hal\_txpwr\_info\_5g，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8791c](0x8791c.c) | `proc_set_tx_aclt_confs` | 实现 proc\_set\_tx\_aclt\_confs：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、rtw\_hal\_set\_tx\_aclt\_conf、rtw\_run\_in\_thread\_cmd，使用字符串 "%hhu %hhx %u %u"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x879d4](0x879d4.c) | `proc_get_tx_aclt_confs` | 实现 proc\_get\_tx\_aclt\_confs：查询、读取或获取所需数据；调用 printk、seq\_printf、dump\_tx\_aclt\_confs，使用字符串 "%s%sRTW: flags:0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87a28](0x87a28.c) | `proc_set_tx_aclt_force_val` | 实现 proc\_set\_tx\_aclt\_force\_val：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、rtw\_hal\_set\_tx\_aclt\_force\_val、rtw\_run\_in\_thread\_cmd，使用字符串 "%hhx %u %u"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87ad4](0x87ad4.c) | `proc_get_tx_aclt_force_val` | 实现 proc\_get\_tx\_aclt\_force\_val：查询、读取或获取所需数据；调用 dump\_tx\_aclt\_force\_val，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87ae6](0x87ae6.c) | `proc_set_change_bss_chbw` | 实现 proc\_set\_change\_bss\_chbw：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、rtw\_change\_bss\_chbw\_cmd，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x87c48](0x87c48.c) | `proc_get_macaddr_acl` | 实现 proc\_get\_macaddr\_acl：查询、读取或获取所需数据；调用 dump\_macaddr\_acl，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87c58](0x87c58.c) | `proc_get_cur_spt_op_class_ch` | 实现 proc\_get\_cur\_spt\_op\_class\_ch：查询、读取或获取所需数据；调用 dump\_cur\_spt\_op\_class\_ch，操作全局量 DAT\_001c9d50，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87c7e](0x87c7e.c) | `proc_get_reg_spt_op_class_ch` | 实现 proc\_get\_reg\_spt\_op\_class\_ch：查询、读取或获取所需数据；调用 dump\_reg\_spt\_op\_class\_ch，操作全局量 DAT\_001c9d54，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87ca4](0x87ca4.c) | `proc_get_cap_spt_op_class_ch` | 实现 proc\_get\_cap\_spt\_op\_class\_ch：查询、读取或获取所需数据；调用 dump\_cap\_spt\_op\_class\_ch，操作全局量 DAT\_001c9d58，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87cca](0x87cca.c) | `proc_set_chan_plan` | 实现 proc\_set\_chan\_plan：设置、写入或发送数据；调用 printk、warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "%s%sRTW: argument size is less than 1 "，并访问全局量 LAB\_00087d36，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x87dae](0x87dae.c) | `proc_get_chan_plan` | 实现 proc\_get\_chan\_plan：查询、读取或获取所需数据；调用 dump\_cur\_chset，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x87dc4](0x87dc4.c) | `proc_set_country_code` | 实现 proc\_set\_country\_code：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、rtw\_set\_country，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87e5c](0x87e5c.c) | `proc_get_country_code` | 实现 proc\_get\_country\_code：查询、读取或获取所需数据；调用 dump\_cur\_country，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87e72](0x87e72.c) | `proc_get_rx_info_msg` | 实现 proc\_get\_rx\_info\_msg：查询、读取或获取所需数据；调用 rtw\_hal\_set\_odm\_var，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x87e88](0x87e88.c) | `proc_get_tx_info_msg` | 实现 proc\_get\_tx\_info\_msg：查询、读取或获取所需数据；调用 printk、seq\_printf、rtw\_end\_of\_queue\_search、\_rtw\_memcmp、rtw\_get\_current\_tx\_rate，使用字符串 "mesh mode"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x88138](0x88138.c) | `proc_get_turboedca_ctrl` | 实现 proc\_get\_turboedca\_ctrl：查询、读取或获取所需数据；调用 printk、rtw\_hal\_get\_hwreg、seq\_printf，使用字符串 "%s%sRTW: Turbo-EDCA : %s "，并访问全局量 LAB\_00088198，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x88236](0x88236.c) | `proc_get_mac_qinfo` | 实现 proc\_get\_mac\_qinfo：查询、读取或获取所需数据；调用 rtw\_hal\_get\_hwreg，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8824a](0x8824a.c) | `proc_get_sta_tp_info` | 实现 proc\_get\_sta\_tp\_info：查询、读取或获取所需数据；调用 rtw\_sta\_traffic\_info，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8825c](0x8825c.c) | `proc_set_linked_info_dump` | 实现 proc\_set\_linked\_info\_dump：输出日志或调试信息；调用 warn\_slowpath\_null、printk、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x883ca](0x883ca.c) | `proc_set_rx_chk_limit` | 实现 proc\_set\_rx\_chk\_limit：设置、写入或发送数据；调用 printk、warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf，使用字符串 "%s%sRTW: argument size is less than 1 "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8847a](0x8847a.c) | `proc_get_rx_chk_limit` | 实现 proc\_get\_rx\_chk\_limit：查询、读取或获取所需数据；调用 rtw\_get\_rx\_chk\_limit、printk、seq\_printf，使用字符串 "%s%sRTW: Rx chk limit : %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x884ca](0x884ca.c) | `proc_get_ap_b2u_flags` | 实现 proc\_get\_ap\_b2u\_flags：查询、读取或获取所需数据；调用 dump\_ap\_b2u\_flags，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x884e4](0x884e4.c) | `proc_get_rf_reg_dump` | 实现 proc\_get\_rf\_reg\_dump：输出日志或调试信息；调用 rf\_reg\_dump，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x884f4](0x884f4.c) | `proc_get_bb_reg_dump_ex` | 实现 proc\_get\_bb\_reg\_dump\_ex：输出日志或调试信息；调用 bb\_reg\_dump\_ex，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x88504](0x88504.c) | `proc_get_bb_reg_dump` | 实现 proc\_get\_bb\_reg\_dump：输出日志或调试信息；调用 bb\_reg\_dump，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x88514](0x88514.c) | `proc_get_mac_reg_dump` | 实现 proc\_get\_mac\_reg\_dump：输出日志或调试信息；调用 mac\_reg\_dump，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x88524](0x88524.c) | `proc_get_sdio_dbg` | 实现 proc\_get\_sdio\_dbg：查询、读取或获取所需数据；调用 dump\_sdio\_card\_info、printk、seq\_printf，使用字符串 "%s%sRTW: CMD52 error cnt: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x885b2](0x885b2.c) | `proc_get_sdio_card_info` | 实现 proc\_get\_sdio\_card\_info：查询、读取或获取所需数据；调用 dump\_sdio\_card\_info，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x885c4](0x885c4.c) | `proc_get_sdio_local_reg_dump` | 实现 proc\_get\_sdio\_local\_reg\_dump：输出日志或调试信息；调用 sdio\_local\_reg\_dump，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x885d4](0x885d4.c) | `proc_get_sd_f0_reg_dump` | 实现 proc\_get\_sd\_f0\_reg\_dump：输出日志或调试信息；调用 sd\_f0\_reg\_dump，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x885e4](0x885e4.c) | `proc_get_sec_cam_cache` | 实现 proc\_get\_sec\_cam\_cache：查询、读取或获取所需数据；调用 dump\_sec\_cam\_cache，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x885f4](0x885f4.c) | `proc_set_sec_cam` | 实现 proc\_set\_sec\_cam：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x88768](0x88768.c) | `proc_get_sec_cam` | 实现 proc\_get\_sec\_cam：查询、读取或获取所需数据；调用 printk、dump\_sec\_cam\_map、\_rtw\_read16、seq\_printf、dump\_sec\_cam，使用字符串 "%s%sRTW: sec\_cap:0x%02x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8895a](0x8895a.c) | `proc_get_macid_info` | 实现 proc\_get\_macid\_info：查询、读取或获取所需数据；调用 printk、dump\_macid\_map、rtw\_macid\_is\_used、rtw\_macid\_is\_bmc、rtw\_macid\_get\_iface\_bmp，使用字符串 "%s%sRTW: max\_num:%u "，并访问全局量 LAB\_00088f34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x88fa6](0x88fa6.c) | `proc_get_dump_adapters_status` | 实现 proc\_get\_dump\_adapters\_status：输出日志或调试信息；调用 dump\_adapters\_status，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x88fb8](0x88fb8.c) | `proc_get_dump_tx_rate_bmp` | 实现 proc\_get\_dump\_tx\_rate\_bmp：输出日志或调试信息；调用 dump\_tx\_rate\_bmp，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x88fca](0x88fca.c) | `proc_get_odm_adaptivity` | 实现 proc\_get\_odm\_adaptivity：查询、读取或获取所需数据；调用 rtw\_odm\_adaptivity\_parm\_msg，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x88fda](0x88fda.c) | `proc_set_odm_adaptivity` | 实现 proc\_set\_odm\_adaptivity：设置、写入或发送数据；调用 warn\_slowpath\_null、CARRY4、arm\_copy\_from\_user、sscanf、rtw\_odm\_adaptivity\_parm\_set，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89072](0x89072.c) | `proc_get_phydm_cmd` | 实现 proc\_get\_phydm\_cmd：查询、读取或获取所需数据；调用 \_rtw\_zmalloc、phydm\_cmd、printk、seq\_printf、\_rtw\_mfree，操作全局量 DAT\_001c9d6c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8911e](0x8911e.c) | `proc_set_phydm_cmd` | 实现 proc\_set\_phydm\_cmd：设置、写入或发送数据；调用 memset、CARRY4、arm\_copy\_from\_user、\_rtw\_zmalloc、\_rtw\_memset，操作全局量 DAT\_001c9d6c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x891f4](0x891f4.c) | `rtw_odm_proc_open` | 实现 rtw\_odm\_proc\_open：初始化、分配或创建对象并建立所需关联；调用 PDE\_DATA、proc\_get\_parent\_data、seq\_open、single\_open、single\_open\_size，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8926c](0x8926c.c) | `rtw_adapter_proc_open` | 实现 rtw\_adapter\_proc\_open：初始化、分配或创建对象并建立所需关联；调用 PDE\_DATA、proc\_get\_parent\_data、seq\_open、single\_open、single\_open\_size，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x892e4](0x892e4.c) | `get_rtw_drv_proc` | 读取 rtw\_drv\_proc。 | 已注释 | — |
| [0x892f0](0x892f0.c) | `rtw_proc_create_dir` | 将调用转交给 proc\_mkdir\_data。 | 已注释 | — |
| [0x89300](0x89300.c) | `rtw_proc_create_entry` | 将调用转交给 proc\_create\_data。 | 已注释 | — |
| [0x89318](0x89318.c) | `rtw_drv_proc_init` | 实现 rtw\_drv\_proc\_init：初始化、分配或创建对象并建立所需关联；调用 proc\_mkdir\_data、warn\_slowpath\_null、proc\_create\_data，使用字符串 "rtl8733bs"，并访问全局量 DAT\_001c9d70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x893f0](0x893f0.c) | `rtw_drv_proc_deinit` | 实现 rtw\_drv\_proc\_deinit：清理、释放相关资源或注销对象；调用 remove\_proc\_entry，使用字符串 "rtl8733bs"，并访问全局量 DAT\_001c9d70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8944a](0x8944a.c) | `rtw_odm_proc_init` | 实现 rtw\_odm\_proc\_init：初始化、分配或创建对象并建立所需关联；调用 warn\_slowpath\_null、proc\_mkdir\_data、proc\_create\_data，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，并访问全局量 PTR\_\_\_this\_module\_001222bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x89508](0x89508.c) | `rtw_odm_proc_deinit` | 实现 rtw\_odm\_proc\_deinit：清理、释放相关资源或注销对象；调用 warn\_slowpath\_null、remove\_proc\_entry、\_rtw\_mfree，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，并访问全局量 DAT\_001c9d6c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8957e](0x8957e.c) | `rtw_adapter_proc_init` | 实现 rtw\_adapter\_proc\_init：初始化、分配或创建对象并建立所需关联；调用 warn\_slowpath\_null、proc\_mkdir\_data、proc\_create\_data、rtw\_odm\_proc\_init，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，并访问全局量 DAT\_001c9d70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x89660](0x89660.c) | `rtw_adapter_proc_deinit` | 实现 rtw\_adapter\_proc\_deinit：清理、释放相关资源或注销对象；调用 warn\_slowpath\_null、remove\_proc\_entry、rtw\_odm\_proc\_deinit，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，并访问全局量 DAT\_001c9d70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x896cc](0x896cc.c) | `rtw_adapter_proc_replace` | 实现 rtw\_adapter\_proc\_replace：处理相关业务逻辑；调用 warn\_slowpath\_null、remove\_proc\_entry、rtw\_odm\_proc\_deinit、rtw\_adapter\_proc\_init，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os\_dep/linux/rt…"，并访问全局量 DAT\_001c9d70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x89744](0x89744.c) | `rtw_do_mp_iwdata_len_chk` | 实现 rtw\_do\_mp\_iwdata\_len\_chk：处理相关业务逻辑；调用 printk、len、RTW\_IWD\_MAX\_LEN，使用字符串 "%s%sRTW: ERROR %s : iw data len(%u) &gt; RTW\_IWD…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x89788](0x89788.c) | `rtw_mp_write_reg` | 实现 rtw\_mp\_write\_reg：设置、写入或发送数据；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、strpbrk、sscanf，使用字符串 ",.-"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8992e](0x8992e.c) | `rtw_mp_read_reg` | 实现 rtw\_mp\_read\_reg：查询、读取或获取所需数据；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、strpbrk、sscanf，使用字符串 ",.-"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x89c84](0x89c84.c) | `rtw_mp_write_rf` | 实现 rtw\_mp\_write\_rf：设置、写入或发送数据；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、sscanf、write\_rfreg，使用字符串 "%d,%x,%x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x89db0](0x89db0.c) | `rtw_mp_read_rf` | 实现 rtw\_mp\_read\_rf：查询、读取或获取所需数据；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、sscanf、read\_rfreg，使用字符串 "%d,%x"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x89f78](0x89f78.c) | `rtw_mp_start` | 实现 rtw\_mp\_start：初始化、分配或创建对象并建立所需关联；调用 rtw\_pm\_set\_ips、LeaveAllPowerSaveMode、rtw\_mi\_check\_fwstate、rtw\_mi\_buddy\_set\_scan\_deny、rtw\_mi\_scan\_abort，使用字符串 "ok"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a010](0x8a010.c) | `rtw_mp_stop` | 实现 rtw\_mp\_stop：清理、释放相关资源或注销对象；调用 rtw\_mp\_cmd、\_rtw\_memset、sprintf、strlen，使用字符串 "ok"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a080](0x8a080.c) | `rtw_mp_rate` | 实现 rtw\_mp\_rate：处理相关业务逻辑；调用 printk、len、RTW\_IWD\_MAX\_LEN、\_rtw\_memset、CARRY4，使用字符串 "%s%sRTW: ERROR %s : iw data len(%u) &gt; RTW\_IWD…"，并访问全局量 LAB\_0008a382，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8a3ec](0x8a3ec.c) | `rtw_mp_channel` | 实现 rtw\_mp\_channel：处理相关业务逻辑；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、rtw\_atoi、sprintf，使用字符串 "No change current channel:%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a51c](0x8a51c.c) | `rtw_mp_ch_offset` | 实现 rtw\_mp\_ch\_offset：处理相关业务逻辑；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、rtw\_atoi、sprintf，使用字符串 "Change prime channel offset %d to %d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a608](0x8a608.c) | `rtw_mp_bandwidth` | 实现 rtw\_mp\_bandwidth：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、sscanf、printk、sprintf，使用字符串 "40M=%hhd,shortGI=%hhd"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a788](0x8a788.c) | `rtw_mp_txpower_index` | 实现 rtw\_mp\_txpower\_index：处理相关业务逻辑；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、strlen、rtw\_atoi，使用字符串 "%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8a9ec](0x8a9ec.c) | `rtw_mp_txpower` | 实现 rtw\_mp\_txpower：处理相关业务逻辑；调用 printk、len、RTW\_IWD\_MAX\_LEN、CARRY4、arm\_copy\_from\_user，使用字符串 "%s%sRTW: ERROR %s : iw data len(%u) &gt; RTW\_IWD…"，并访问全局量 LAB\_0008ab38，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8afc0](0x8afc0.c) | `rtw_mp_ant_tx` | 实现 rtw\_mp\_ant\_tx：处理相关业务逻辑；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、sprintf、strlen，使用字符串 "switch Tx antenna to %s"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8b184](0x8b184.c) | `rtw_mp_ant_rx` | 实现 rtw\_mp\_ant\_rx：处理相关业务逻辑；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、sprintf、strlen，使用字符串 "switch Rx antenna to %s"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8b2e8](0x8b2e8.c) | `rtw_set_ctx_destAddr` | 实现 rtw\_set\_ctx\_destAddr：设置、写入或发送数据；调用 strlen、printk、key\_2char2num，使用字符串 "%s%sRTW: %s: in=%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8b39c](0x8b39c.c) | `rtw_mp_disable_bt_coexist` | 实现 rtw\_mp\_disable\_bt\_coexist：清理、释放相关资源或注销对象；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、rtw\_atoi、printk，使用字符串 "%s%sRTW: Set OID\_RT\_SET\_DISABLE\_BT\_COEXIST: d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8b4ac](0x8b4ac.c) | `rtw_mp_arx` | 实现 rtw\_mp\_arx：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、printk、strncmp、strcmp，使用字符串 "%s%sRTW: %s: %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8bbc8](0x8bbc8.c) | `rtw_mp_trx_query` | 实现 rtw\_mp\_trx\_query：查询、读取或获取所需数据；调用 hal\_mpt\_query\_phytxok、\_rtw\_memset、sprintf、strlen，使用字符串 "Tx OK:%d, Tx Fail:%d, Rx OK:%d, CRC error:%d …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8bc5a](0x8bc5a.c) | `rtw_mp_pwrtrk` | 实现 rtw\_mp\_pwrtrk：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、\_rtw\_memset、strncmp、builtin\_strncpy，使用字符串 "stop"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8bd88](0x8bd88.c) | `rtw_mp_psd` | 实现 rtw\_mp\_psd：处理相关业务逻辑；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、strcpy、mp\_query\_psd，使用字符串 "%s%sRTW: ERROR %s : iw data len(%u) &gt; RTW\_IWD…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8be44](0x8be44.c) | `rtw_mp_thermal` | 实现 rtw\_mp\_thermal：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、\_\_memzero、strcmp、efuse\_GetavailableSize，使用字符串 "write"，并访问全局量 LAB\_0008c06e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8c0ee](0x8c0ee.c) | `rtw_mp_reset_stats` | 实现 rtw\_mp\_reset\_stats：清理、释放相关资源或注销对象；调用 rtw\_reset\_phy\_rx\_counters、rtw\_reset\_mac\_rx\_counters、\_rtw\_memset、builtin\_strncpy、strlen，使用字符串 "mp\_reset\_stats ok "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8c14a](0x8c14a.c) | `rtw_mp_dump` | 实现 rtw\_mp\_dump：输出日志或调试信息；调用 CARRY4、arm\_copy\_from\_user、strcmp、mac\_reg\_dump、bb\_reg\_dump，使用字符串 "all"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c204](0x8c204.c) | `rtw_mp_phypara` | 实现 rtw\_mp\_phypara：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、printk、strncmp、sscanf，使用字符串 "%s%sRTW: %s:priv in=%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c49c](0x8c49c.c) | `rtw_mp_SetRFPath` | 实现 rtw\_mp\_SetRFPath：设置、写入或发送数据；调用 printk、CARRY4、arm\_copy\_from\_user、strcmp、\_rtw\_memset，使用字符串 "%s%sRTW: %s:iwpriv in=%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c6c0](0x8c6c0.c) | `rtw_mp_switch_rf_path` | 实现 rtw\_mp\_switch\_rf\_path：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、printk、\_rtw\_memset、strlen，使用字符串 "%s%sRTW: %s: in=%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8c788](0x8c788.c) | `rtw_mp_QueryDrv` | 实现 rtw\_mp\_QueryDrv：查询、读取或获取所需数据；调用 printk、len、RTW\_IWD\_MAX\_LEN、CARRY4、arm\_copy\_from\_user，使用字符串 "%s%sRTW: ERROR %s : iw data len(%u) &gt; RTW\_IWD…"，并访问全局量 LAB\_0008c7ea，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8c8cc](0x8c8cc.c) | `rtw_mp_PwrCtlDM` | 实现 rtw\_mp\_PwrCtlDM：处理相关业务逻辑；调用 memcpy、CARRY4、arm\_copy\_from\_user、printk、rtw\_atoi，使用字符串 "Thermal tracking off"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8cb10](0x8cb10.c) | `rtw_mp_iqk` | 实现 rtw\_mp\_iqk：处理相关业务逻辑；调用 rtw\_mp\_trigger\_iqk，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8cb1e](0x8cb1e.c) | `rtw_mp_lck` | 实现 rtw\_mp\_lck：处理相关业务逻辑；调用 rtw\_mp\_trigger\_lck，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x8cb2c](0x8cb2c.c) | `rtw_mp_dpk` | 实现 rtw\_mp\_dpk：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、strncmp、strlen、halrf\_dpk\_enable\_disable，使用字符串 "off"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8cc78](0x8cc78.c) | `rtw_mp_get_tsside` | 实现 rtw\_mp\_get\_tsside：查询、读取或获取所需数据；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、\_\_memzero、sscanf，使用字符串 "%hhu %7s"，并访问全局量 LAB\_0008cd26，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8cf4c](0x8cf4c.c) | `rtw_mp_set_tsside` | 实现 rtw\_mp\_set\_tsside：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、sscanf、sprintf、halrf\_tssi\_set\_de\_for\_tx\_verify，使用字符串 "patha=%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8d0f0](0x8d0f0.c) | `rtw_mp_ant_div` | 实现 rtw\_mp\_ant\_div：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、builtin\_strncpy、printk、strlen，使用字符串 "set Ant Div Path FAIL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8d1e8](0x8d1e8.c) | `rtw_mp_getver` | 实现 rtw\_mp\_getver：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、sprintf、strlen、\_\_memzero，使用字符串 "rtwpriv=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8d244](0x8d244.c) | `rtw_mp_mon` | 实现 rtw\_mp\_mon：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、rtw\_pm\_set\_ips、LeaveAllPowerSaveMode、init\_mp\_priv，使用字符串 "%s%sRTW: %s: initialize MP private data Fail!…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8d3cc](0x8d3cc.c) | `rtw_mp_pretx_proc` | 实现 rtw\_mp\_pretx\_proc：处理相关业务逻辑；调用 strlen、SetContinuousTx、SetSingleCarrierTx、HwRateToMPTRate、SetCarrierSuppressionTx，使用字符串 " Start continuous DA=ffffffffffff len=1500 i…"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8d65c](0x8d65c.c) | `rtw_mp_ctx` | 实现 rtw\_mp\_ctx：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、printk、strncmp、strcmp，使用字符串 "%s%sRTW: %s: in=%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8dbb8](0x8dbb8.c) | `rtw_mp_tx` | 实现 rtw\_mp\_tx：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、\_\_memzero、printk、strncmp，使用字符串 "%s%sRTW: extra = %s "，并访问全局量 LAB\_0008e14c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x8e2ac](0x8e2ac.c) | `rtw_mp_rx` | 实现 rtw\_mp\_rx：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、strncmp、\_rtw\_memset、SetPacketRx，使用字符串 "stop"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8e650](0x8e650.c) | `rtw_mp_hwtx` | 实现 rtw\_mp\_hwtx：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、\_rtw\_memset、\_rtw\_memcpy、printk，使用字符串 "%s%sRTW: To set MAC Tx mode "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x8e7a8](0x8e7a8.c) | `rtw_mp_pwrlmt` | 实现 rtw\_mp\_pwrlmt：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、strncmp、strlen、builtin\_strncpy，使用字符串 "off"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e8aa](0x8e8aa.c) | `rtw_mp_pwrbyrate` | 实现 rtw\_mp\_pwrbyrate：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、strncmp、strlen、builtin\_strncpy，使用字符串 "off"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8e9b2](0x8e9b2.c) | `rtw_mp_dpk_track` | 实现 rtw\_mp\_dpk\_track：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、strncmp、strlen、halrf\_set\_dpk\_track，使用字符串 "off"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ea90](0x8ea90.c) | `rtw_bt_efuse_mask_file` | 实现 rtw\_bt\_efuse\_mask\_file：处理相关业务逻辑；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、strncmp、strsep，使用字符串 "data,"，并访问全局量 LAB\_0008ecc6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8ede0](0x8ede0.c) | `rtw_efuse_mask_file` | 实现 rtw\_efuse\_mask\_file：处理相关业务逻辑；调用 \_rtw\_memset、CARRY4、arm\_copy\_from\_user、strncmp、strlen，使用字符串 "off"，并访问全局量 LAB\_0008f01e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8f1a0](0x8f1a0.c) | `rtw_efuse_file_map` | 实现 rtw\_efuse\_file\_map：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、\_rtw\_memset、rtw\_is\_file\_readable、printk，使用字符串 "%s%sRTW: %s do rtw\_efuse\_mask\_file\_read = %s!…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f2f8](0x8f2f8.c) | `rtw_efuse_file_map_store` | 实现 rtw\_efuse\_file\_map\_store：设置、写入或发送数据；调用 CARRY4、arm\_copy\_from\_user、printk、EFUSE\_GetEfuseDefinition、builtin\_strncpy，使用字符串 "%s%sRTW: %s rtw\_is\_file\_readable! %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f468](0x8f468.c) | `rtw_bt_efuse_file_map` | 实现 rtw\_bt\_efuse\_file\_map：处理相关业务逻辑；调用 CARRY4、arm\_copy\_from\_user、\_rtw\_memset、rtw\_is\_file\_readable、printk，使用字符串 "%s%sRTW: %s do rtw\_efuse\_mask\_file\_read = %s!…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8f5c0](0x8f5c0.c) | `rtw_mp_link` | 实现 rtw\_mp\_link：处理相关业务逻辑；调用 printk、len、RTW\_IWD\_MAX\_LEN、CARRY4、arm\_copy\_from\_user，使用字符串 "%s%sRTW: ERROR %s : iw data len(%u) &gt; RTW\_IWD…"，并访问全局量 LAB\_0008f71c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x8fb74](0x8fb74.c) | `rtw_wifi_gpio_init` | 直接返回常量 0。 | 已注释 | — |
| [0x8fb78](0x8fb78.c) | `rtw_wifi_gpio_wlan_ctrl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x8fb7c](0x8fb7c.c) | `FUN_0008fb7c` | 内部函数：作为内部辅助例程执行数据处理；调用 warn\_slowpath\_null、\_rtw\_read32、printk、\_rtw\_write32、macid，使用字符串 "../sdk/wifi/drivers/rtl8733bs/hal/hal\_intf.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8fcb0](0x8fcb0.c) | `FUN_0008fcb0` | 内部函数：作为内部辅助例程执行数据处理；调用 warn\_slowpath\_null、\_rtw\_read32、printk、\_rtw\_write32，使用字符串 "../sdk/wifi/drivers/rtl8733bs/hal/hal\_intf.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8fd5c](0x8fd5c.c) | `FUN_0008fd5c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_macid\_ctl\_chk\_cap、printk、\_rtw\_write8、\_rtw\_write32、\_rtw\_read32，使用字符串 "%s%sRTW: There is no definition for camctl ca…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ffb6](0x8ffb6.c) | `rtw_hal_chip_configure` | 通过表中偏移 0x4500 处的函数指针转发调用。 | 已注释 | — |
| [0x8ffc2](0x8ffc2.c) | `rtw_hal_read_chip_version` | 实现 rtw\_hal\_read\_chip\_version：查询、读取或获取所需数据；调用 rtw\_odm\_init\_ic\_type，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x8ffd6](0x8ffd6.c) | `rtw_hal_def_value_init` | 实现 rtw\_hal\_def\_value\_init：初始化、分配或创建对象并建立所需关联；调用 rtw\_init\_hal\_com\_default\_value，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9005e](0x9005e.c) | `rtw_hal_data_init` | 实现 rtw\_hal\_data\_init：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_zvmalloc、printk、rtw\_phydm\_priv\_init，使用字符串 "%s%sRTW: cant not alloc memory for HAL DATA "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x900b2](0x900b2.c) | `rtw_hal_data_deinit` | 实现 rtw\_hal\_data\_deinit：清理、释放相关资源或注销对象；调用 phy\_free\_filebuf、\_rtw\_vmfree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x900dc](0x900dc.c) | `rtw_hal_free_data` | 将调用转交给 rtw\_hal\_data\_deinit，不传入参数。 | 已注释 | — |
| [0x900e4](0x900e4.c) | `rtw_hal_dm_init` | 实现 rtw\_hal\_dm\_init：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_spinlock\_init、hal\_load\_txpwr\_info、phy\_load\_tx\_power\_ext\_info，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9011a](0x9011a.c) | `rtw_hal_dm_deinit` | 实现 rtw\_hal\_dm\_deinit：清理、释放相关资源或注销对象；调用 \_rtw\_spinlock\_free，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90136](0x90136.c) | `rtw_chip_rftype_to_hal_rftype` | 实现 rtw\_chip\_rftype\_to\_hal\_rftype：处理相关业务逻辑；调用 trx\_num\_to\_rf\_type，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x901a6](0x901a6.c) | `dump_hal_runtime_trx_mode` | 实现 dump\_hal\_runtime\_trx\_mode：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: txpath=0x%x, rxpath=0x%x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x90272](0x90272.c) | `dump_hal_trx_mode` | 实现 dump\_hal\_trx\_mode：输出日志或调试信息；调用 printk、seq\_printf、dump\_hal\_runtime\_trx\_mode，使用字符串 "UNKNOWN"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x90404](0x90404.c) | `_dump_rf_path` | 实现 \_dump\_rf\_path：输出日志或调试信息；调用 rtw\_chip\_rftype\_to\_hal\_rftype、printk、seq\_printf，使用字符串 "UNKNOWN"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90664](0x90664.c) | `rtw_hal_rfpath_init` | 实现 rtw\_hal\_rfpath\_init：初始化、分配或创建对象并建立所需关联；调用 printk、rtw\_restrict\_trx\_path\_bmp\_by\_trx\_num\_lmt、trx\_bmp\_to\_rf\_type、\_dump\_rf\_path，使用字符串 "%s%sRTW: ERROR %s hal\_spec.rf\_reg\_trx\_path\_bm…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90820](0x90820.c) | `_dump_trx_nss` | 实现 \_dump\_trx\_nss：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: \[TRX\_Nss\] HALSPEC - tx\_nss:%d, rx\_ns…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90926](0x90926.c) | `rtw_hal_trxnss_init` | 实现 rtw\_hal\_trxnss\_init：初始化、分配或创建对象并建立所需关联；调用 \_dump\_trx\_nss、printk，使用字符串 "%s%sRTW: %s tx\_nss:%u, rx\_nss:%u "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x90a1c](0x90a1c.c) | `rtw_hal_power_on` | 实现 rtw\_hal\_power\_on：处理相关业务逻辑；调用 rtw\_btcoex\_PowerOnSetting，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90a48](0x90a48.c) | `rtw_hal_power_off` | 实现 rtw\_hal\_power\_off：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_btcoex\_PowerOffSetting，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90a78](0x90a78.c) | `rtw_hal_read_chip_info` | 实现 rtw\_hal\_read\_chip\_info：查询、读取或获取所需数据；调用 \_rtw\_get\_current\_time、rtw\_hal\_power\_on、rtw\_hal\_power\_off、\_rtw\_get\_passing\_time\_ms、printk，使用字符串 "%s%sRTW: %s in %d ms "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90b10](0x90b10.c) | `rtw_hal_init_opmode` | 实现 rtw\_hal\_init\_opmode：初始化、分配或创建对象并建立所需关联；调用 rtw\_setopmode\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90b3a](0x90b3a.c) | `rtw_hal_deinit` | 实现 rtw\_hal\_deinit：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: rtw\_hal\_deinit: hal\_init fail "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90b84](0x90b84.c) | `rtw_hal_set_hwreg` | 通过表中偏移 0x4578 处的函数指针转发调用。 | 已注释 | — |
| [0x90b90](0x90b90.c) | `rtw_hal_get_hwreg` | 通过表中偏移 0x457c 处的函数指针转发调用。 | 已注释 | — |
| [0x90b9c](0x90b9c.c) | `rtw_hal_set_def_var` | 通过表中偏移 0x4584 处的函数指针转发调用。 | 已注释 | — |
| [0x90ba8](0x90ba8.c) | `rtw_hal_get_def_var` | 通过表中偏移 0x4580 处的函数指针转发调用。 | 已注释 | — |
| [0x90bb4](0x90bb4.c) | `rtw_hal_set_odm_var` | 通过表中偏移 0x458c 处的函数指针转发调用。 | 已注释 | — |
| [0x90bc0](0x90bc0.c) | `rtw_hal_get_odm_var` | 通过表中偏移 0x4588 处的函数指针转发调用。 | 已注释 | — |
| [0x90bcc](0x90bcc.c) | `rtw_hal_enable_interrupt` | 通过表中偏移 0x4550 处的函数指针转发调用。 | 已注释 | — |
| [0x90bd8](0x90bd8.c) | `rtw_hal_disable_interrupt` | 通过表中偏移 0x4554 处的函数指针转发调用。 | 已注释 | — |
| [0x90be4](0x90be4.c) | `rtw_hal_check_ips_status` | 实现 rtw\_hal\_check\_ips\_status：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: %s: hal\_func.check\_ips\_status is NUL…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90c24](0x90c24.c) | `rtw_hal_fw_dl` | 通过表中偏移 0x4600 处的函数指针转发调用。 | 已注释 | — |
| [0x90c30](0x90c30.c) | `rtw_hal_fw_mem_dl` | 实现 rtw\_hal\_fw\_mem\_dl：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、printk，使用字符串 "%s%sRTW: %s in %dms "，并访问全局量 LAB\_00090c68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x90cc8](0x90cc8.c) | `rtw_hal_intf_ps_func` | 实现 rtw\_hal\_intf\_ps\_func：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x4594，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90cda](0x90cda.c) | `rtw_hal_mgmt_xmitframe_enqueue` | 通过表中偏移 0x4530 处的函数指针转发调用。 | 已注释 | — |
| [0x90ce6](0x90ce6.c) | `rtw_hal_xmitframe_enqueue` | 通过表中偏移 0x4534 处的函数指针转发调用。 | 已注释 | — |
| [0x90cf2](0x90cf2.c) | `rtw_hal_xmit` | 通过表中偏移 0x4528 处的函数指针转发调用。 | 已注释 | — |
| [0x90cfe](0x90cfe.c) | `rtw_hal_mgnt_xmit` | 实现 rtw\_hal\_mgnt\_xmit：处理相关业务逻辑；调用 update\_mgntframe\_attrib\_addr、update\_mgntframe\_subtype、rtw\_mgmt\_xmitframe\_coalesce、mgmt\_xmitframe\_enqueue\_for\_sleeping\_sta、\_\_local\_bh\_enable\_ip，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90d78](0x90d78.c) | `rtw_hal_init_xmit_priv` | 通过表中偏移 0x4520 处的函数指针转发调用。 | 已注释 | — |
| [0x90d84](0x90d84.c) | `rtw_hal_free_xmit_priv` | 通过表中偏移 0x4524 处的函数指针转发调用。 | 已注释 | — |
| [0x90d90](0x90d90.c) | `rtw_hal_init_recv_priv` | 实现 rtw\_hal\_init\_recv\_priv：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_00004544，反编译提示：通过 &amp;DAT\_00004544 + param\_1 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x90d9c](0x90d9c.c) | `rtw_hal_free_recv_priv` | 通过表中偏移 0x4548 处的函数指针转发调用。 | 已注释 | — |
| [0x90da8](0x90da8.c) | `rtw_sta_ra_registed` | 实现 rtw\_sta\_ra\_registed：处理相关业务逻辑；调用 printk、s、warn\_slowpath\_null、rtw\_ap\_update\_sta\_ra\_info、rtw\_get\_tx\_bw\_mode，使用字符串 "%s%sRTW: ERROR %s(%s) sta is NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90e74](0x90e74.c) | `rtw_hal_update_ra_mask` | 实现 rtw\_hal\_update\_ra\_mask：设置、写入或发送数据；调用 rtw\_sta\_ra\_registed，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90e84](0x90e84.c) | `rtw_hal_start_thread` | 通过表中偏移 0x453c 处的函数指针转发调用。 | 已注释 | — |
| [0x90e90](0x90e90.c) | `rtw_hal_stop_thread` | 通过表中偏移 0x4540 处的函数指针转发调用。 | 已注释 | — |
| [0x90e9c](0x90e9c.c) | `rtw_hal_read_bbreg` | 实现 rtw\_hal\_read\_bbreg：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4598，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90eae](0x90eae.c) | `rtw_hal_write_bbreg` | 实现 rtw\_hal\_write\_bbreg：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x459c，反编译提示：通过 param\_1 + 0x459c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x90ebc](0x90ebc.c) | `rtw_hal_read_rfreg` | 实现 rtw\_hal\_read\_rfreg：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x45a0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x90ece](0x90ece.c) | `rtw_hal_write_rfreg` | 实现 rtw\_hal\_write\_rfreg：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x45a4，反编译提示：通过 param\_1 + 0x45a4 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x90ee4](0x90ee4.c) | `rtw_hal_set_chnl_bw` | 实现 rtw\_hal\_set\_chnl\_bw：设置、写入或发送数据；调用 rtw\_phydm\_is\_iqk\_in\_progress、printk、rtw\_mp\_mode\_check、rtw\_get\_scch\_by\_cch\_offset，使用字符串 "%s%sRTW: ERROR %s, %d, IQK may race condition…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90fb4](0x90fb4.c) | `rtw_hal_dm_watchdog` | 实现 rtw\_hal\_dm\_watchdog：处理相关业务逻辑；调用 rtw\_hal\_turbo\_edca，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90fc8](0x90fc8.c) | `rtw_hal_dm_watchdog_in_lps` | 实现 rtw\_hal\_dm\_watchdog\_in\_lps：处理相关业务逻辑；调用 rtw\_phydm\_watchdog\_in\_lps\_lclk，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x90fdc](0x90fdc.c) | `rtw_hal_bcn_related_reg_setting` | 通过表中偏移 0x4590 处的函数指针转发调用。 | 已注释 | — |
| [0x90fe8](0x90fe8.c) | `rtw_hal_sreset_init` | 通过表中偏移 0x45d0 处的函数指针转发调用。 | 已注释 | — |
| [0x90ff4](0x90ff4.c) | `rtw_hal_sreset_reset` | 通过表中偏移 0x45d8 处的函数指针转发调用。 | 已注释 | — |
| [0x91006](0x91006.c) | `rtw_hal_sreset_reset_value` | 通过表中偏移 0x45d4 处的函数指针转发调用。 | 已注释 | — |
| [0x91012](0x91012.c) | `rtw_hal_sreset_xmit_status_check` | 通过表中偏移 0x45dc 处的函数指针转发调用。 | 已注释 | — |
| [0x9101e](0x9101e.c) | `rtw_hal_sreset_linked_status_check` | 通过表中偏移 0x45e0 处的函数指针转发调用。 | 已注释 | — |
| [0x9102a](0x9102a.c) | `rtw_hal_sreset_get_wifi_status` | 通过表中偏移 0x45e4 处的函数指针转发调用。 | 已注释 | — |
| [0x91036](0x91036.c) | `rtw_hal_sreset_inprogress` | 通过表中偏移 0x45e8 处的函数指针转发调用。 | 已注释 | — |
| [0x91048](0x91048.c) | `rtw_hal_xmit_thread_handler` | 通过表中偏移 0x4538 处的函数指针转发调用。 | 已注释 | — |
| [0x91054](0x91054.c) | `rtw_hal_recv_hdl` | 通过表中偏移 0x454c 处的函数指针转发调用。 | 已注释 | — |
| [0x91060](0x91060.c) | `rtw_hal_notch_filter` | 实现 rtw\_hal\_notch\_filter：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x45ec，反编译提示：通过 param\_1 + 0x45ec 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x9106e](0x9106e.c) | `rtw_hal_init` | 实现 rtw\_hal\_init：初始化、分配或创建对象并建立所需关联；调用 halrf\_set\_rfsupportability、rtw\_mi\_set\_mac\_addr、rtw\_restore\_hw\_port\_cfg、rtw\_hal\_notch\_filter、rtw\_sec\_restore\_wep\_key，使用字符串 "%s%sRTW: %s: padapter-&gt;registrypriv.set\_rrsr\_…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x911ac](0x911ac.c) | `rtw_hal_c2h_pkt_hdr_parse` | 实现 rtw\_hal\_c2h\_pkt\_hdr\_parse：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x911e4](0x911e4.c) | `c2h_handler` | 实现 c2h\_handler：处理相关业务逻辑；调用 printk、phydm\_c2H\_content\_parsing、rtw\_btcoex\_BtInfoNotify、rtw\_btcoex\_BtMpRptNotify、c2h\_iqk\_offload，使用字符串 "%s%sRTW: \[C2H\], FW Scan Complete "，并访问全局量 LAB\_0009135c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x913ac](0x913ac.c) | `rtw_hal_macid_sleep` | 将调用转交给 FUN\_0008fb7c。 | 已注释 | — |
| [0x913b6](0x913b6.c) | `rtw_hal_macid_wakeup` | 将调用转交给 FUN\_0008fb7c。 | 已注释 | — |
| [0x913c0](0x913c0.c) | `rtw_hal_macid_sleep_all_used` | 将调用转交给 FUN\_0008fcb0。 | 已注释 | — |
| [0x913d0](0x913d0.c) | `rtw_hal_macid_wakeup_all_used` | 将调用转交给 FUN\_0008fcb0。 | 已注释 | — |
| [0x913e0](0x913e0.c) | `rtw_hal_macid_drop` | 将调用转交给 FUN\_0008fd5c。 | 已注释 | — |
| [0x913ea](0x913ea.c) | `rtw_hal_macid_undrop` | 将调用转交给 FUN\_0008fd5c。 | 已注释 | — |
| [0x913f4](0x913f4.c) | `rtw_hal_fill_h2c_cmd` | 实现 rtw\_hal\_fill\_h2c\_cmd：处理相关业务逻辑；调用 printk、s，使用字符串 "%s%sRTW: %s(%s) FW doesn\\'t exit when no MP m…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x91460](0x91460.c) | `rtw_hal_fill_fake_txdesc` | 通过表中偏移 0x45fc 处的函数指针转发调用。 | 已注释 | — |
| [0x9147c](0x9147c.c) | `rtw_hal_get_txbuff_rsvd_page_num` | 实现 rtw\_hal\_get\_txbuff\_rsvd\_page\_num：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4608、0x44f0、0x12758，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9149a](0x9149a.c) | `rtw_hal_set_txpwr_done` | 实现 rtw\_hal\_set\_txpwr\_done：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x4564，反编译提示：通过 param\_1 + 0x4564 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x914a8](0x914a8.c) | `rtw_hal_set_tx_power_level` | 实现 rtw\_hal\_set\_tx\_power\_level：设置、写入或发送数据；调用 phy\_chk\_ch\_setting\_consistency、rtw\_hal\_set\_txpwr\_done，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x914da](0x914da.c) | `rtw_hal_update_txpwr_level` | 实现 rtw\_hal\_update\_txpwr\_level：设置、写入或发送数据；调用 rtw\_hal\_set\_tx\_power\_level、rtw\_rfctl\_update\_op\_mode、\_update\_beacon，使用字符串 "rtw\_hal\_update\_txpwr\_level"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x91548](0x91548.c) | `rtw_hal_set_tx_power_index` | 通过表中偏移 0x4568 处的函数指针转发调用。 | 已注释 | — |
| [0x91554](0x91554.c) | `rtw_hal_get_tx_power_index` | 通过表中偏移 0x456c 处的函数指针转发调用。 | 已注释 | — |
| [0x9157c](0x9157c.c) | `rtw_hal_get_txpwr_target_extra_bias` | 实现 rtw\_hal\_get\_txpwr\_target\_extra\_bias：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x4570，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x915a0](0x915a0.c) | `rtw_hal_init_mac_register` | 通过表中偏移 0x460c 处的函数指针转发调用。 | 已注释 | — |
| [0x915ac](0x915ac.c) | `rtw_hal_init_phy` | 通过表中偏移 0x4610 处的函数指针转发调用。 | 已注释 | — |
| [0x915b8](0x915b8.c) | `rtw_hal_ops_check` | 实现 rtw\_hal\_ops\_check：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: ### %s - Error : Please hook hal\_fun…"，并访问全局量 DAT\_00004544，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x922b0](0x922b0.c) | `FUN_000922b0` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_hal\_get\_hwreg、printk、d、warn\_slowpath\_null、\_rtw\_read8，使用字符串 "enable"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9235a](0x9235a.c) | `rtw_dump_fw_info` | 实现 rtw\_dump\_fw\_info：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: FW not ready "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x923e8](0x923e8.c) | `rsvd_page_cache_update_data` | 实现 rsvd\_page\_cache\_update\_data：设置、写入或发送数据；调用 printk、input、ready、warn\_slowpath\_null、\_rtw\_zmalloc，使用字符串 "%s%sRTW: WARN %s %s invalid input(info:%p, in…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x925c0](0x925c0.c) | `rsvd_page_cache_free_data` | 实现 rsvd\_page\_cache\_free\_data：清理、释放相关资源或注销对象；调用 \_rtw\_mfree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x925d4](0x925d4.c) | `rsvd_page_cache_update_all` | 实现 rsvd\_page\_cache\_update\_all：设置、写入或发送数据；调用 \_\_aeabi\_uidiv、printk、change、rsvd\_page\_cache\_free\_data、\_rtw\_malloc，使用字符串 "%s%sRTW: %s %s loc change (%u -&gt; %u) "，并访问全局量 LAB\_000927da，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x92804](0x92804.c) | `rsvd_page_cache_free` | 实现 rsvd\_page\_cache\_free：清理、释放相关资源或注销对象；调用 rsvd\_page\_cache\_free\_data，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92816](0x92816.c) | `dump_chip_info` | 实现 dump\_chip\_info：输出日志或调试信息；调用 memset、builtin\_strncpy、sprintf、UNKNOWN\_Cv、UNKNOWN\_RFTYPE，使用字符串 "8188"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x92d96](0x92d96.c) | `rtw_hal_get_port` | 读取并返回 param\_1 偏移 0x4773 处的字段。 | 已注释 | — |
| [0x92d9e](0x92d9e.c) | `hal_com_config_channel_plan` | 实现 hal\_com\_config\_channel\_plan：处理相关业务逻辑；调用 strncmp、rtw\_rfctl\_decide\_init\_chplan，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92df6](0x92df6.c) | `HAL_IsLegalChannel` | 实现 HAL\_IsLegalChannel：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: (Channel &lt;= 14) &amp;&amp; (Channel &gt;=1) but…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x92e9e](0x92e9e.c) | `MRateToHwRate` | 实现 MRateToHwRate：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: WARN Invalid rate 0x%x in %s "，并访问全局量 DAT\_001228b8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x92efc](0x92efc.c) | `hw_rate_to_m_rate` | 实现 hw\_rate\_to\_m\_rate：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: WARN Invalid hw\_rate 0x%x in %s "，并访问全局量 DAT\_00122990，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x92f50](0x92f50.c) | `dump_hw_rate_map_test` | 实现 dump\_hw\_rate\_map\_test：检查条件或比较数据并返回判断结果；调用 MRateToHwRate、MGN\_RATE\_STR、printk、s、seq\_printf，使用字符串 "UNKNOWN"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x931d4](0x931d4.c) | `HalSetBrateCfg` | 实现 HalSetBrateCfg：设置、写入或发送数据；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0x100、0x200、0x400。 | 已确认（静态）、重点复核 | — |
| [0x933aa](0x933aa.c) | `Hal_MappingOutPipe` | 实现 Hal\_MappingOutPipe：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x2e82、0xb4c、0xb5c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x934b8](0x934b8.c) | `rtw_hal_reqtxrpt` | 实现 rtw\_hal\_reqtxrpt：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x45f4，反编译提示：通过 param\_1 + 0x45f4 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x934c6](0x934c6.c) | `rtw_get_sta_tx_stat` | 实现 rtw\_get\_sta\_tx\_stat：查询、读取或获取所需数据；调用 printk、\_rtw\_memcpy、rtw\_sctx\_init、rtw\_hal\_reqtxrpt、rtw\_sctx\_wait，使用字符串 "%s%sRTW: Not support. "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x935a8](0x935a8.c) | `rtw_hal_dump_macaddr` | 将调用转交给 rtw\_mi\_hal\_dump\_macaddr，不传入参数。 | 已注释 | — |
| [0x935b0](0x935b0.c) | `rtw_hal_set_hw_macaddr` | 实现 rtw\_hal\_set\_hw\_macaddr：设置、写入或发送数据；调用 rtw\_ps\_deny、LeaveAllPowerSaveModeDirect、rtw\_hal\_set\_hwreg、rtw\_mi\_hal\_dump\_macaddr、rtw\_ps\_deny\_cancel。 | 已确认（静态）、重点复核 | — |
| [0x935de](0x935de.c) | `rtw_hal_hw_port_enable` | 实现 rtw\_hal\_hw\_port\_enable：初始化、分配或创建对象并建立所需关联；调用 rtw\_hal\_set\_hwreg。 | 已确认（静态）、重点复核 | — |
| [0x935f8](0x935f8.c) | `rtw_hal_hw_port_disable` | 实现 rtw\_hal\_hw\_port\_disable：清理、释放相关资源或注销对象；调用 rtw\_hal\_set\_hwreg。 | 已确认（静态）、重点复核 | — |
| [0x93612](0x93612.c) | `rtw_restore_hw_port_cfg` | 实现 rtw\_restore\_hw\_port\_cfg：处理相关业务逻辑；调用 rtw\_hal\_hw\_port\_enable，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93628](0x93628.c) | `rtw_mi_set_mac_addr` | 实现 rtw\_mi\_set\_mac\_addr：设置、写入或发送数据；调用 rtw\_hal\_set\_hwreg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93646](0x93646.c) | `rtw_init_hal_com_default_value` | 实现 rtw\_init\_hal\_com\_default\_value：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x44f0、0x3e68、0xa2dc。 | 已确认（静态）、重点复核 | — |
| [0x93686](0x93686.c) | `rtw_hal_c2h_pkt_pre_hdl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x93688](0x93688.c) | `rtw_hal_c2h_pkt_hdl` | 通过表中偏移 0x45f0 处的函数指针转发调用。 | 已注释 | — |
| [0x93694](0x93694.c) | `c2h_iqk_offload` | 实现 c2h\_iqk\_offload：处理相关业务逻辑；调用 \_rtw\_get\_passing\_time\_ms、printk、rtw\_sctx\_done，使用字符串 "%s%sRTW: IQK offload finish in %dms "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x936e4](0x936e4.c) | `c2h_iqk_offload_wait` | 实现 c2h\_iqk\_offload\_wait：执行同步、等待或加解锁操作；调用 \_rtw\_get\_current\_time、rtw\_sctx\_wait，使用字符串 "c2h\_iqk\_offload\_wait"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93710](0x93710.c) | `c2h_mac_hidden_rpt_hdl` | 实现 c2h\_mac\_hidden\_rpt\_hdl：处理相关业务逻辑；调用 printk、len、mac\_hidden\_wl\_func\_to\_hal\_wl\_func、rtw\_chip\_rftype\_to\_hal\_rftype、rtw\_restrict\_trx\_path\_bmp\_by\_trx\_num\_lmt，使用字符串 "%s%sRTW: WARN %s len(%u) &lt; %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x938f4](0x938f4.c) | `c2h_mac_hidden_rpt_2_hdl` | 实现 c2h\_mac\_hidden\_rpt\_2\_hdl：处理相关业务逻辑；调用 printk、len，使用字符串 "%s%sRTW: WARN %s len(%u) &lt; %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93980](0x93980.c) | `hal_read_mac_hidden_rpt` | 实现 hal\_read\_mac\_hidden\_rpt：查询、读取或获取所需数据；调用 \_rtw\_get\_current\_time、\_rtw\_write8、rtw\_hal\_fw\_dl、\_rtw\_read8、c2h\_mac\_hidden\_rpt\_hdl，使用字符串 "%s%sRTW: %s %s! (%u, %dms), fwdl:%d, id:0x%02…"，并访问全局量 LAB\_00093afc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x93b40](0x93b40.c) | `c2h_defeature_dbg_hdl` | 实现 c2h\_defeature\_dbg\_hdl：处理相关业务逻辑；调用 printk、len，使用字符串 "%s%sRTW: WARN %s len(%u) &lt; %d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x93bc0](0x93bc0.c) | `c2h_lps_status_rpt` | 实现 c2h\_lps\_status\_rpt：处理相关业务逻辑；调用 printk、len、Action、rtw\_sctx\_done，使用字符串 "%s%sRTW: WARN %s len(%u) &lt; %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93c4c](0x93c4c.c) | `rtw_hal_update_sta_wset` | 实现 rtw\_hal\_update\_sta\_wset：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x2e3。 | 已确认（静态）、重点复核 | — |
| [0x93c76](0x93c76.c) | `rtw_hal_update_sta_mimo_type` | 实现 rtw\_hal\_update\_sta\_mimo\_type：设置、写入或发送数据；调用 rtw\_get\_sta\_tx\_nss、rtw\_get\_sta\_rx\_nss、warn\_slowpath\_null、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/hal/hal\_com.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93d5c](0x93d5c.c) | `rtw_hal_update_sta_smps_cap` | 实现 rtw\_hal\_update\_sta\_smps\_cap：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: STA - MAC\_ID:%d, SM\_PS %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93da0](0x93da0.c) | `rtw_get_mgntframe_raid` | 实现 rtw\_get\_mgntframe\_raid：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x93db2](0x93db2.c) | `rtw_hal_update_sta_rate_mask` | 实现 rtw\_hal\_update\_sta\_rate\_mask：设置、写入或发送数据；调用 rtw\_get\_bit\_value\_from\_ieee\_value、rtw\_ht\_mcs\_set\_to\_bitmap、get\_highest\_rate\_idx，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x93e5a](0x93e5a.c) | `rtw_hal_update_sta_ra_info` | 实现 rtw\_hal\_update\_sta\_ra\_info：设置、写入或发送数据；调用 rtw\_hal\_update\_sta\_mimo\_type、rtw\_hal\_update\_sta\_smps\_cap、rtw\_hal\_update\_sta\_rate\_mask。 | 已确认（静态）、重点复核 | — |
| [0x93e76](0x93e76.c) | `rtw_sec_read_cam` | 实现 rtw\_sec\_read\_cam：查询、读取或获取所需数据；调用 mutex\_lock\_interruptible、\_rtw\_write32、\_rtw\_get\_current\_time、ATOMIC\_READ、\_rtw\_read32，使用字符串 "%s%sRTW: %s(%s) addr:0x%02x, rdata:0x%08x, to…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x93f4c](0x93f4c.c) | `rtw_sec_write_cam` | 实现 rtw\_sec\_write\_cam：设置、写入或发送数据；调用 mutex\_lock\_interruptible、\_rtw\_write32、\_rtw\_get\_current\_time、ATOMIC\_READ、\_rtw\_read32，使用字符串 "%s%sRTW: %s(%s) addr:0x%02x, wdata:0x%08x, to…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9401c](0x9401c.c) | `rtw_sec_read_cam_ent` | 实现 rtw\_sec\_read\_cam\_ent：查询、读取或获取所需数据；调用 warn\_slowpath\_null、rtw\_sec\_read\_cam、\_rtw\_memcpy，使用字符串 "../sdk/wifi/drivers/rtl8733bs/hal/hal\_com.c"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x940e2](0x940e2.c) | `rtw_sec_write_cam_ent` | 实现 rtw\_sec\_write\_cam\_ent：设置、写入或发送数据；调用 rtw\_sec\_write\_cam，操作全局量 LAB\_00094116，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x94182](0x94182.c) | `rtw_sec_clr_cam_ent` | 将调用转交给 rtw\_sec\_write\_cam。 | 已注释 | — |
| [0x94192](0x94192.c) | `rtw_sec_read_cam_is_gk` | 实现 rtw\_sec\_read\_cam\_is\_gk：查询、读取或获取所需数据；调用 rtw\_sec\_read\_cam\_ent，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x941b0](0x941b0.c) | `rtw_iface_enable_tsf_update` | 实现 rtw\_iface\_enable\_tsf\_update：初始化、分配或创建对象并建立所需关联；调用 FUN\_000922b0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x941cc](0x941cc.c) | `rtw_iface_disable_tsf_update` | 实现 rtw\_iface\_disable\_tsf\_update：清理、释放相关资源或注销对象；调用 FUN\_000922b0，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x941ea](0x941ea.c) | `rtw_hal_periodic_tsf_update_end_timer_hdl` | 实现 rtw\_hal\_periodic\_tsf\_update\_end\_timer\_hdl：设置、写入或发送数据；调用 ATOMIC\_READ、rtw\_periodic\_tsf\_update\_end\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9420e](0x9420e.c) | `rtw_hal_rcr_check` | 实现 rtw\_hal\_rcr\_check：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0x44f0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x94222](0x94222.c) | `rtw_hal_rcr_add` | 实现 rtw\_hal\_rcr\_add：设置、写入或发送数据；调用 rtw\_hal\_get\_hwreg、rtw\_hal\_set\_hwreg，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x94258](0x94258.c) | `rtw_hal_rcr_clear` | 实现 rtw\_hal\_rcr\_clear：清理、释放相关资源或注销对象；调用 rtw\_hal\_get\_hwreg、rtw\_hal\_set\_hwreg，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x94290](0x94290.c) | `rtw_hal_rcr_set_chk_bssid` | 实现 rtw\_hal\_rcr\_set\_chk\_bssid：设置、写入或发送数据；调用 rtw\_hal\_get\_hwreg、rtw\_mi\_status\_no\_self、rtw\_mi\_status\_no\_others、warn\_slowpath\_null、rtw\_mi\_status\_merge，使用字符串 "../sdk/wifi/drivers/rtl8733bs/hal/hal\_com.c"，并访问全局量 LAB\_0009442a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x94486](0x94486.c) | `rtw_hal_periodic_tsf_update_chk` | 实现 rtw\_hal\_periodic\_tsf\_update\_chk：设置、写入或发送数据；调用 \_rtw\_get\_passing\_time\_ms、\_rtw\_get\_current\_time、\_rtw\_ms\_to\_systime、rtw\_hal\_rcr\_set\_chk\_bssid、mod\_timer，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x94544](0x94544.c) | `rtw_hal_rcr_set_chk_bssid_act_non` | 将调用转交给 rtw\_hal\_rcr\_set\_chk\_bssid。 | 已注释 | — |
| [0x9454e](0x9454e.c) | `dump_tx_aclt_force_val` | 实现 dump\_tx\_aclt\_force\_val：输出日志或调试信息；调用 printk、vo\_vi、be\_bk、seq\_printf、snprintf，使用字符串 "%s%sRTW: unit:%uus, maximum:%uus "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9477a](0x9477a.c) | `rtw_hal_set_tx_aclt_force_val` | 实现 rtw\_hal\_set\_tx\_aclt\_force\_val：设置、写入或发送数据；调用 \_\_aeabi\_uidiv，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x947e6](0x947e6.c) | `dump_tx_aclt_confs` | 实现 dump\_tx\_aclt\_confs：输出日志或调试信息；调用 printk、vo\_vi、be\_bk、seq\_printf、builtin\_strncpy，使用字符串 "%s%sRTW: unit:%uus, maximum:%uus "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x94a2c](0x94a2c.c) | `rtw_hal_set_tx_aclt_conf` | 实现 rtw\_hal\_set\_tx\_aclt\_conf：设置、写入或发送数据；调用 \_\_aeabi\_uidiv，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x94abe](0x94abe.c) | `rtw_hal_update_tx_aclt` | 实现 rtw\_hal\_update\_tx\_aclt：设置、写入或发送数据；调用 \_rtw\_read8、\_rtw\_read32、\_rtw\_write8、\_rtw\_write32，操作全局量 LAB\_00094b48，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x94bf6](0x94bf6.c) | `hw_var_port_switch` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x94bf8](0x94bf8.c) | `rtw_set_p2p_ps_offload_cmd` | 实现 rtw\_set\_p2p\_ps\_offload\_cmd：设置、写入或发送数据；调用 \_rtw\_memset、\_rtw\_memcpy、rtw\_get\_stainfo、printk、rtw\_halmac\_p2pps，使用字符串 "%s%sRTW: ERROR %s , psta was NULL "，并访问全局量 LAB\_00094c78，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x94e3c](0x94e3c.c) | `rtw_hal_set_FwMediaStatusRpt_cmd` | 实现 rtw\_hal\_set\_FwMediaStatusRpt\_cmd：设置、写入或发送数据；调用 RTW\_BUF\_DUMP\_SEL、rtw\_hal\_fill\_h2c\_cmd、rtw\_macid\_ctl\_set\_h2c\_msr、rtw\_macid\_ctl\_set\_bw、rtw\_macid\_ctl\_set\_vht\_en，使用字符串 "MediaStatusRpt parm:"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x94f38](0x94f38.c) | `rtw_hal_set_FwMediaStatusRpt_single_cmd` | 将调用转交给 rtw\_hal\_set\_FwMediaStatusRpt\_cmd，不传入参数。 | 已注释 | — |
| [0x94f56](0x94f56.c) | `rtw_hal_set_FwMediaStatusRpt_range_cmd` | 将调用转交给 rtw\_hal\_set\_FwMediaStatusRpt\_cmd，不传入参数。 | 已注释 | — |
| [0x94f78](0x94f78.c) | `rtw_hal_set_FwRsvdPage_cmd` | 实现 rtw\_hal\_set\_FwRsvdPage\_cmd：设置、写入或发送数据；调用 printk、rtw\_hal\_fill\_h2c\_cmd，使用字符串 "%s%sRTW: RsvdPageLoc: ProbeRsp=%d PsPoll=%d N…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x95000](0x95000.c) | `rtw_hal_set_FwAoacRsvdPage_cmd` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x95002](0x95002.c) | `rtw_hal_get_rsvd_page` | 实现 rtw\_hal\_get\_rsvd\_page：查询、读取或获取所需数据；调用 rtw\_hal\_get\_def\_var、printk、buffer\_size、size、rtw\_halmac\_dump\_fifo，使用字符串 "%s%sRTW: ERROR %s buffer\_size(%d) &lt; get page …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x95078](0x95078.c) | `rtw_dump_rsvd_page` | 实现 rtw\_dump\_rsvd\_page：输出日志或调试信息；调用 printk、rtw\_hal\_get\_def\_var、\_rtw\_zvmalloc、rtw\_hal\_get\_rsvd\_page、RTW\_BUF\_DUMP\_SEL，使用字符串 "%s%sRTW: ======= RSVD PAGE DUMP ======= "，并访问全局量 LAB\_00095164，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9523e](0x9523e.c) | `rtw_dump_fifo` | 实现 rtw\_dump\_fifo：输出日志或调试信息；调用 printk、seq\_printf、\_rtw\_zvmalloc、rtw\_halmac\_dump\_fifo、RTW\_BUF\_DUMP\_SEL，使用字符串 "%s%sRTW: ERROR fifo\_sel:%d invalid "，并访问全局量 PTR\_DAT\_00122c74，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x953a8](0x953a8.c) | `rtw_hal_construct_beacon` | 实现 rtw\_hal\_construct\_beacon：处理相关业务逻辑；调用 \_rtw\_memcpy、get\_my\_bssid、rtw\_get\_beacon\_interval\_from\_ie，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9542c](0x9542c.c) | `rtw_hal_construct_NullFunctionData` | 实现 rtw\_hal\_construct\_NullFunctionData：处理相关业务逻辑；调用 get\_my\_bssid、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x95584](0x95584.c) | `rtw_hal_construct_ProbeRsp` | 实现 rtw\_hal\_construct\_ProbeRsp：处理相关业务逻辑；调用 get\_my\_bssid、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x955f8](0x955f8.c) | `FUN_000955f8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtw\_hal\_get\_def\_var、printk、rtw\_hal\_get\_txbuff\_rsvd\_page\_num、MaxRsvdPageBufSize、MAX\_CMDBUF\_SZ，使用字符串 "%s%sRTW: ERROR \[Error\]: %s, PageSize is zero!…"，并访问全局量 LAB\_00095b38，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x95d10](0x95d10.c) | `rtw_hal_set_fw_rsvd_page` | 实现 rtw\_hal\_set\_fw\_rsvd\_page：设置、写入或发送数据；调用 FUN\_000955f8、rtw\_mi\_tx\_beacon\_hdl，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x95d24](0x95d24.c) | `rtw_hal_get_rsvd_page_num` | 实现 rtw\_hal\_get\_rsvd\_page\_num：查询、读取或获取所需数据；调用 FUN\_000955f8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x95d40](0x95d40.c) | `hw_var_set_correct_tsf` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x95d42](0x95d42.c) | `rtw_hal_get_tsftr_by_port` | 实现 rtw\_hal\_get\_tsftr\_by\_port：查询、读取或获取所需数据；调用 printk、port，使用字符串 "%s%sRTW: ERROR %s unknow chip type "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x95dbc](0x95dbc.c) | `rtw_hal_update_uapsd_tid` | 将调用转交给 \_rtw\_write8。 | 已注释 | — |
| [0x95dd0](0x95dd0.c) | `rtw_lps_state_chk` | 实现 rtw\_lps\_state\_chk：处理相关业务逻辑；调用 rtw\_sctx\_wait、printk、rtw\_get\_stainfo、issue\_nulldata、s，使用字符串 "rtw\_lps\_state\_chk"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x95e7c](0x95e7c.c) | `rtw_var_set_basic_rate` | 实现 rtw\_var\_set\_basic\_rate：设置、写入或发送数据；调用 HalSetBrateCfg、printk、\_rtw\_read32、rtw\_phydm\_set\_rrsr、\_rtw\_read8，使用字符串 "%s%sRTW: HW\_VAR\_BASIC\_RATE: %#x-&gt;%#x-&gt;%#x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x95f36](0x95f36.c) | `GetHwReg` | 实现 GetHwReg：查询、读取或获取所需数据；调用 rtw\_halmac\_get\_network\_type、\_rtw\_memset、rtw\_halmac\_get\_mac\_address、printk、port，使用字符串 "%s%sRTW: %s %s- hw port(%d) mac\_addr =%02x:%0…"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96120](0x96120.c) | `SetHalDefVar` | 实现 SetHalDefVar：设置、写入或发送数据；调用 printk、HAL\_DEF\_VARIABLE，使用字符串 "%s%sRTW: %s: \[WARNING\] HAL\_DEF\_VARIABLE(%d) n…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9618c](0x9618c.c) | `GetHalDefVar` | 实现 GetHalDefVar：查询、读取或获取所需数据；调用 rtw\_get\_stainfo、printk、HAL\_DEF\_VARIABLE、rtw\_halmac\_get\_page\_size、s，使用字符串 "%s%sRTW: %s: \[WARNING\] HAL\_DEF\_VARIABLE(%d) n…"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x962a0](0x962a0.c) | `MapCharToHexDigit` | 实现 MapCharToHexDigit：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x962cc](0x962cc.c) | `GetHexValueFromString` | 实现 GetHexValueFromString：查询、读取或获取所需数据；调用 printk、IsHexDigit、MapCharToHexDigit，使用字符串 "%s%sRTW: GetHexValueFromString(): Invalid inp…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x96386](0x96386.c) | `GetFractionValueFromString` | 实现 GetFractionValueFromString：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x96434](0x96434.c) | `IsCommentString` | 实现 IsCommentString：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9644a](0x9644a.c) | `GetU1ByteIntegerFromStringInDecimal` | 实现 GetU1ByteIntegerFromStringInDecimal：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x96490](0x96490.c) | `ParseQualifiedString` | 实现 ParseQualifiedString：解析输入并执行相应处理流程；调用 strncpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x964e2](0x964e2.c) | `isAllSpaceOrTab` | 判断是否为 AllSpaceOrTab。 | 已注释 | — |
| [0x9651a](0x9651a.c) | `rtw_hal_check_rxfifo_full` | 实现 rtw\_hal\_check\_rxfifo\_full：检查条件或比较数据并返回判断结果；调用 \_rtw\_read8、\_rtw\_write8、\_rtw\_read16，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x965ac](0x965ac.c) | `linked_info_dump` | 实现 linked\_info\_dump：输出日志或调试信息；调用 printk、rtw\_pm\_set\_ips、rtw\_pm\_set\_lps，使用字符串 "enable"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96648](0x96648.c) | `rtw_dump_rx_dframe_info` | 实现 rtw\_dump\_rx\_dframe\_info：输出日志或调试信息；调用 d、rtw\_end\_of\_queue\_search、\_rtw\_memcmp、printk、seq\_printf，使用字符串 "RF\_PATH\_%d RSSI:%d(dBm) "，并访问全局量 LAB\_00096752，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96af8](0x96af8.c) | `rtw_store_phy_info` | 实现 rtw\_store\_phy\_info：设置、写入或发送数据；调用 \_rtw\_memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96c66](0x96c66.c) | `hal_efuse_macaddr_offset` | 实现 hal\_efuse\_macaddr\_offset：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: ERROR %s: unknown combination - chip…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96cc8](0x96cc8.c) | `Hal_GetPhyEfuseMACAddr` | 实现 Hal\_GetPhyEfuseMACAddr：查询、读取或获取所需数据；调用 hal\_efuse\_macaddr\_offset、rtw\_efuse\_map\_read，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x96cea](0x96cea.c) | `rtw_dump_cur_efuse` | 实现 rtw\_dump\_cur\_efuse：输出日志或调试信息；调用 EFUSE\_GetEfuseDefinition、RTW\_BUF\_DUMP\_SEL、rtw\_mp\_mode\_check、printk，使用字符串 "EFUSE FILE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96da2](0x96da2.c) | `Hal_readPGDataFromConfigFile` | 实现 Hal\_readPGDataFromConfigFile：查询、读取或获取所需数据；调用 EFUSE\_GetEfuseDefinition、rtw\_mp\_mode\_check、rtw\_read\_efuse\_from\_file、printk、rtw\_dump\_cur\_efuse，使用字符串 "/system/etc/wifi/wifi\_efuse\_8733bs.map"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96e90](0x96e90.c) | `Hal_ReadMACAddrFromFile` | 实现 Hal\_ReadMACAddrFromFile：查询、读取或获取所需数据；调用 rtw\_read\_macaddr\_from\_file、rtw\_check\_invalid\_mac\_address，使用字符串 "/data/wifimac.txt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96ece](0x96ece.c) | `hal_config_macaddr` | 实现 hal\_config\_macaddr：处理相关业务逻辑；调用 hal\_efuse\_macaddr\_offset、Hal\_GetPhyEfuseMACAddr、rtw\_check\_invalid\_mac\_address、\_rtw\_memcpy、Hal\_ReadMACAddrFromFile，操作全局量 LAB\_00096f02，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x96f58](0x96f58.c) | `kfree_data_is_bb_gain_empty` | 直接返回常量 1。 | 已注释 | — |
| [0x96f5c](0x96f5c.c) | `dm_DynamicUsbTxAgg` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x96f5e](0x96f5e.c) | `rtw_hal_busagg_qsel_check` | 实现 rtw\_hal\_busagg\_qsel\_check：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x210，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x96f86](0x96f86.c) | `rtw_hal_ch_sw_iqk_info_search` | 实现 rtw\_hal\_ch\_sw\_iqk\_info\_search：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x44f0、0x12425。 | 已确认（静态）、重点复核 | — |
| [0x96fc4](0x96fc4.c) | `rtw_hal_ch_sw_iqk_info_backup` | 实现 rtw\_hal\_ch\_sw\_iqk\_info\_backup：处理相关业务逻辑；调用 rtw\_hal\_ch\_sw\_iqk\_info\_search、rtw\_hal\_set\_hwreg、\_rtw\_memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x97050](0x97050.c) | `rtw_hal_ch_sw_iqk_info_restore` | 实现 rtw\_hal\_ch\_sw\_iqk\_info\_restore：处理相关业务逻辑；调用 rtw\_hal\_set\_hwreg。 | 已确认（静态）、重点复核 | — |
| [0x97068](0x97068.c) | `rtw_dump_mac_rx_counters` | 实现 rtw\_dump\_mac\_rx\_counters：输出日志或调试信息；调用 warn\_slowpath\_null、rtw\_hal\_write\_bbreg、rtw\_hal\_read\_bbreg、\_rtw\_read32、\_rtw\_write32，使用字符串 "../sdk/wifi/drivers/rtl8733bs/hal/hal\_com.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x972f8](0x972f8.c) | `rtw_reset_mac_rx_counters` | 实现 rtw\_reset\_mac\_rx\_counters：清理、释放相关资源或注销对象；调用 rtw\_hal\_write\_bbreg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x97344](0x97344.c) | `rtw_dump_phy_rx_counters` | 实现 rtw\_dump\_phy\_rx\_counters：输出日志或调试信息；调用 warn\_slowpath\_null、rtw\_hal\_read\_bbreg、\_rtw\_read8，使用字符串 "../sdk/wifi/drivers/rtl8733bs/hal/hal\_com.c"，并访问全局量 LAB\_00097410，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x97694](0x97694.c) | `rtw_reset_phy_trx_ok_counters` | 实现 rtw\_reset\_phy\_trx\_ok\_counters：清理、释放相关资源或注销对象；调用 rtw\_hal\_write\_bbreg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9771e](0x9771e.c) | `rtw_reset_phy_rx_counters` | 实现 rtw\_reset\_phy\_rx\_counters：清理、释放相关资源或注销对象；调用 rtw\_hal\_write\_bbreg、rtw\_reset\_phy\_trx\_ok\_counters、rtw\_msleep\_os，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9788e](0x9788e.c) | `rtw_get_current_tx_sgi` | 实现 rtw\_get\_current\_tx\_sgi：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x47fb，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x978a6](0x978a6.c) | `rtw_get_current_tx_rate` | 实现 rtw\_get\_current\_tx\_rate：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x47fb，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x978c0](0x978c0.c) | `update_IOT_info` | 更新 IOT\_info。 | 已注释 | — |
| [0x978fc](0x978fc.c) | `rtw_set_rts_bw` | 实现 rtw\_set\_rts\_bw：设置、写入或发送数据；调用 rtw\_macid\_is\_used、\_rtw\_memcmp、printk、rtw\_hal\_set\_hwreg，使用字符串 "%s%sRTW: %s connect\_to\_8812=%d,enable=%u "，并访问全局量 LAB\_00097988，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x979d4](0x979d4.c) | `hal_spec_init` | 实现 hal\_spec\_init：初始化、分配或创建对象并建立所需关联；调用 rtl8733b\_init\_hal\_spec、printk，使用字符串 "%s%sRTW: ERROR %s: unknown chip\_type:%u "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x97a20](0x97a20.c) | `dump_hal_spec` | 实现 dump\_hal\_spec：输出日志或调试信息；调用 printk、seq\_printf、u，使用字符串 "%s%sRTW: macid\_num:%u "，并访问全局量 DAT\_00122dd4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x981e4](0x981e4.c) | `hal_chk_band_cap` | 实现 hal\_chk\_band\_cap：处理相关业务逻辑；读写参数对象字段，使用常量 0x44f0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x981fc](0x981fc.c) | `hal_chk_bw_cap` | 实现 hal\_chk\_bw\_cap：处理相关业务逻辑；读写参数对象字段，使用常量 0x44f0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x98214](0x98214.c) | `hal_chk_proto_cap` | 实现 hal\_chk\_proto\_cap：处理相关业务逻辑；读写参数对象字段，使用常量 0x44f0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9822c](0x9822c.c) | `hal_chk_wl_func` | 返回表达式 (param\_2 &amp; \*(byte \*)(\*(int \*)(param\_1 + 0x44f0) + 0x123f1)) != 0 的值。 | 已注释 | — |
| [0x98244](0x98244.c) | `hal_is_band_support` | 实现 hal\_is\_band\_support：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x44f0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9826c](0x9826c.c) | `hal_is_bw_support` | 实现 hal\_is\_bw\_support：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x44f0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x98294](0x98294.c) | `hal_is_wireless_mode_support` | 实现 hal\_is\_wireless\_mode\_support：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x44f0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9834e](0x9834e.c) | `hal_is_mimo_support` | 实现 hal\_is\_mimo\_support：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x44f0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9836c](0x9836c.c) | `hal_largest_bw` | 实现 hal\_largest\_bw：处理相关业务逻辑；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/hal/hal\_com.c"，并访问全局量 LAB\_000983a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x983da](0x983da.c) | `ResumeTxBeacon` | 实现 ResumeTxBeacon：处理相关业务逻辑；调用 printk、\_rtw\_read8、\_rtw\_write8，使用字符串 "%s%sRTW: ResumeTxBeacon "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x98450](0x98450.c) | `StopTxBeacon` | 实现 StopTxBeacon：清理、释放相关资源或注销对象；调用 printk、\_rtw\_read8、\_rtw\_write8，使用字符串 "%s%sRTW: StopTxBeacon "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x984b8](0x984b8.c) | `SetHwReg` | 实现 SetHwReg：设置、写入或发送数据；调用 rtw\_halmac\_set\_network\_type、printk、port、rtw\_halmac\_set\_mac\_address、rtw\_halmac\_set\_bssid，使用字符串 "%s%sRTW: %s %s- hw port(%d) mac\_addr =%02x:%0…"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x98b2c](0x98b2c.c) | `rtw_dump_phy_cap_by_hal` | 实现 rtw\_dump\_phy\_cap\_by\_hal：输出日志或调试信息；调用 rtw\_hal\_get\_def\_var、printk、seq\_printf，使用字符串 "Supported"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x98d5a](0x98d5a.c) | `rtw_dump_phy_cap` | 实现 rtw\_dump\_phy\_cap：输出日志或调试信息；调用 printk、seq\_printf、rtw\_dump\_phy\_cap\_by\_hal，使用字符串 "%s%sRTW: ======== PHY Capability ======== "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x98d9e](0x98d9e.c) | `translate_dbm_to_percentage` | 实现 translate\_dbm\_to\_percentage：转换、编码或序列化数据；根据条件分支处理，读写参数对象字段，使用常量 0xffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x98dba](0x98dba.c) | `rtw_hal_get_trx_path` | 实现 rtw\_hal\_get\_trx\_path：查询、读取或获取所需数据；调用 rf\_type\_to\_default\_trx\_bmp，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98e0c](0x98e0c.c) | `phy_get_capable_tx_num` | 实现 phy\_get\_capable\_tx\_num：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/hal/hal\_com.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98e94](0x98e94.c) | `phy_get_current_tx_num` | 实现 phy\_get\_current\_tx\_num：查询、读取或获取所需数据；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/hal/hal\_com.c"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x98f1c](0x98f1c.c) | `rtw_hal_bcn_early_rpt_c2h_handler` | 将调用转交给 rtw\_mi\_update\_csa，不传入参数。 | 已注释 | — |
| [0x98f24](0x98f24.c) | `get_val_from_dhex` | 读取 val\_from\_dhex。 | 已注释 | — |
| [0x98f42](0x98f42.c) | `get_val_from_hex` | 读取 val\_from\_hex。 | 已注释 | — |
| [0x98f4a](0x98f4a.c) | `FUN_00098f4a` | 内部函数：作为内部辅助例程执行数据处理；调用 printk，使用字符串 "%s%sRTW: Invalid Band %d in %s "，并访问全局量 LAB\_00098f9a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x98ffc](0x98ffc.c) | `FUN_00098ffc` | 内部函数：作为内部辅助例程执行数据处理；调用 warn\_slowpath\_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/hal/hal\_com\_phy…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x99038](0x99038.c) | `FUN_00099038` | 内部函数：作为内部辅助例程执行数据处理；调用 hal\_chk\_band\_cap，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x990fc](0x990fc.c) | `FUN_000990fc` | 内部函数：作为内部辅助例程执行数据处理；调用 hal\_chk\_band\_cap，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x991c8](0x991c8.c) | `hal_pg_txpwr_def_info` | 实现 hal\_pg\_txpwr\_def\_info：处理相关业务逻辑；调用 printk、warn\_slowpath\_null，使用字符串 "%s%sRTW: ERROR %s: unknown chip\_type:%u "，并访问全局量 DAT\_00122ec4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x99224](0x99224.c) | `hal_load_pg_txpwr_info_path_2g` | 实现 hal\_load\_pg\_txpwr\_info\_path\_2g：查询、读取或获取所需数据；调用 hal\_chk\_band\_cap、map\_read8、printk、warn\_slowpath\_null，使用字符串 "UNKNOWN"，并访问全局量 LAB\_0009947c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x99790](0x99790.c) | `hal_load_pg_txpwr_info_path_5g` | 实现 hal\_load\_pg\_txpwr\_info\_path\_5g：查询、读取或获取所需数据；调用 hal\_chk\_band\_cap、map\_read8、printk、warn\_slowpath\_null，使用字符串 "UNKNOWN"，并访问全局量 LAB\_0009994e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x99e78](0x99e78.c) | `hal_load_pg_txpwr_info` | 实现 hal\_load\_pg\_txpwr\_info：查询、读取或获取所需数据；调用 \_rtw\_memset、hal\_load\_pg\_txpwr\_info\_path\_2g、hal\_load\_pg\_txpwr\_info\_path\_5g、FUN\_00099038、FUN\_000990fc，使用字符串 "../sdk/wifi/drivers/rtl8733bs/hal/hal\_com\_phy…"，并访问全局量 LAB\_00099fb2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9a070](0x9a070.c) | `check_phy_efuse_tx_power_info_valid` | 检查 phy\_efuse\_tx\_power\_info\_valid。 | 已注释 | — |
| [0x9a200](0x9a200.c) | `hal_load_txpwr_info` | 实现 hal\_load\_txpwr\_info：查询、读取或获取所需数据；调用 hal\_chk\_band\_cap、\_rtw\_vmalloc、hal\_load\_pg\_txpwr\_info、rtw\_get\_ch\_group、\_rtw\_vmfree，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9a4a0](0x9a4a0.c) | `dump_hal_txpwr_info_2g` | 实现 dump\_hal\_txpwr\_info\_2g：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 2.4G "，并访问全局量 LAB\_0009a5c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9b11e](0x9b11e.c) | `dump_hal_txpwr_info_5g` | 实现 dump\_hal\_txpwr\_info\_5g：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: 5G "，并访问全局量 LAB\_0009b3ea，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9be7c](0x9be7c.c) | `rtw_regsty_get_target_tx_power` | 实现 rtw\_regsty\_get\_target\_tx\_power：查询、读取或获取所需数据；调用 printk，使用字符串 "%s%sRTW: %s invalid RateSection:%d in Band:%d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9bf6c](0x9bf6c.c) | `rtw_regsty_chk_target_tx_power_valid` | 实现 rtw\_regsty\_chk\_target\_tx\_power\_valid：处理相关业务逻辑；调用 hal\_is\_band\_support、rtw\_regsty\_get\_target\_tx\_power、printk，使用字符串 "%s%sRTW: %s return \_FALSE for band:%d, path:%…"，并访问全局量 LAB\_0009bf9e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9c0b4](0x9c0b4.c) | `phy_get_target_txpwr` | 实现 phy\_get\_target\_txpwr：查询、读取或获取所需数据；调用 printk，使用字符串 "%s%sRTW: %s invalid RateSection:%d in Band:%d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9c18c](0x9c18c.c) | `PHY_GetRateValuesOfTxPowerByRate` | 实现 PHY\_GetRateValuesOfTxPowerByRate：查询、读取或获取所需数据；调用 printk、s，使用字符串 "%s%sRTW: Invalid RegAddr 0x%x in %s() "，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9cb34](0x9cb34.c) | `PHY_InitTxPowerByRate` | 实现 PHY\_InitTxPowerByRate：初始化、分配或创建对象并建立所需关联；包含循环遍历，读写参数对象字段，使用常量 0x44f0、0x3b24、0x3c74。 | 已确认（静态）、重点复核 | — |
| [0x9cb86](0x9cb86.c) | `phy_get_ch_idx` | 实现 phy\_get\_ch\_idx：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9cbbc](0x9cbbc.c) | `phy_chk_ch_setting_consistency` | 实现 phy\_chk\_ch\_setting\_consistency：处理相关业务逻辑；调用 phy\_get\_ch\_idx、warn\_slowpath\_null、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/hal/hal\_com\_phy…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9ccb4](0x9ccb4.c) | `phy_get_pg_txpwr_idx` | 实现 phy\_get\_pg\_txpwr\_idx：查询、读取或获取所需数据；调用 HAL\_IsLegalChannel、printk、phy\_get\_ch\_idx、rtw\_mp\_mode\_check、warn\_slowpath\_null，使用字符串 "%s%sRTW: Illegal channel!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9d0d0](0x9d0d0.c) | `PHY_GetTxPowerTrackingOffset` | 实现 PHY\_GetTxPowerTrackingOffset：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x44f0、0x71d7、0x9621，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9d114](0x9d114.c) | `phy_get_rate_idx_of_txpwr_by_rate` | 实现 phy\_get\_rate\_idx\_of\_txpwr\_by\_rate：查询、读取或获取所需数据；调用 printk，使用字符串 "%s%sRTW: WARN Invalid rate 0x%x in %s "，并访问全局量 DAT\_00123004，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9d174](0x9d174.c) | `FUN_0009d174` | 内部函数：作为内部辅助例程执行数据处理；调用 phy\_get\_rate\_idx\_of\_txpwr\_by\_rate、printk，使用字符串 "%s%sRTW: Invalid RateIndex %d in %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9d24c](0x9d24c.c) | `phy_store_target_tx_power` | 实现 phy\_store\_target\_tx\_power：设置、写入或发送数据；调用 hal\_is\_band\_support、rtw\_regsty\_get\_target\_tx\_power、FUN\_0009d174、printk，使用字符串 "%s%sRTW: %s invalid RateSection:%d in %sG, Rf…"，并访问全局量 LAB\_0009d40a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9d46c](0x9d46c.c) | `PHY_TxPowerByRateConfiguration` | 实现 PHY\_TxPowerByRateConfiguration：处理相关业务逻辑；调用 hal\_is\_band\_support、printk、phy\_store\_target\_tx\_power，使用字符串 "%s%sRTW: ERROR %s all power by rate undefined…"，并访问全局量 LAB\_0009d4c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9d718](0x9d718.c) | `PHY_StoreTxPowerByRateNew` | 实现 PHY\_StoreTxPowerByRateNew：设置、写入或发送数据；调用 PHY\_GetRateValuesOfTxPowerByRate、phy\_get\_rate\_idx\_of\_txpwr\_by\_rate、printk，使用字符串 "%s%sRTW: Invalid RfPath %d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9d7f4](0x9d7f4.c) | `phy_store_tx_power_by_rate` | 实现 phy\_store\_tx\_power\_by\_rate：设置、写入或发送数据；调用 printk、PHY\_StoreTxPowerByRateNew，使用字符串 "%s%sRTW: Invalid PHY\_REG\_PG.txt version %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9d846](0x9d846.c) | `phy_check_under_survey_ch` | 实现 phy\_check\_under\_survey\_ch：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x6f8、0x71e，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9d88c](0x9d88c.c) | `phy_get_txpwr_lmt` | 实现 phy\_get\_txpwr\_lmt：查询、读取或获取所需数据；调用 FUN\_00098ffc、printk、warn\_slowpath\_null、mutex\_lock\_interruptible、strcmp，使用字符串 "%s%sRTW: ERROR %s invalid band:%u "，并访问全局量 LAB\_0009dac4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9dadc](0x9dadc.c) | `phy_get_txpwr_lmt_diff` | 实现 phy\_get\_txpwr\_lmt\_diff：查询、读取或获取所需数据；调用 phy\_get\_txpwr\_lmt、phy\_get\_target\_txpwr，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9db32](0x9db32.c) | `phy_get_txpwr_lmt_sub_chs` | 实现 phy\_get\_txpwr\_lmt\_sub\_chs：查询、读取或获取所需数据；调用 rtw\_mp\_mode\_check、printk、warn\_slowpath\_null、rtw\_get\_scch\_by\_cch\_opch、rtw\_get\_tx\_bw\_bmp\_of\_ht\_rate，使用字符串 "%s%sRTW: ERROR %s invalid rate 0x%x "，并访问全局量 LAB\_0009dcae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9de40](0x9de40.c) | `GetS1ByteIntegerFromStringInDecimal` | 实现 GetS1ByteIntegerFromStringInDecimal：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9deaa](0x9deaa.c) | `phy_set_tx_power_limit` | 实现 phy\_set\_tx\_power\_limit：设置、写入或发送数据；调用 FUN\_00098ffc、GetU1ByteIntegerFromStringInDecimal、GetS1ByteIntegerFromStringInDecimal、printk、strncmp，使用字符串 "%s%sRTW: Illegal index of power limit table \[…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9e26a](0x9e26a.c) | `phy_set_tx_power_limit_ex` | 实现 phy\_set\_tx\_power\_limit\_ex：设置、写入或发送数据；调用 FUN\_00098ffc、printk、FUN\_00098f4a、rtw\_txpwr\_lmt\_add，使用字符串 "%s%sRTW: Illegal power limit value \[ch %d\]\[va…"，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x9e532](0x9e532.c) | `phy_get_tx_power_index_ex` | 将调用转交给 rtw\_hal\_get\_tx\_power\_index，不传入参数。 | 已注释 | — |
| [0x9e556](0x9e556.c) | `phy_set_tx_power_index_by_rate_section` | 实现 phy\_set\_tx\_power\_index\_by\_rate\_section：设置、写入或发送数据；调用 phy\_get\_tx\_power\_index\_ex、rtw\_hal\_set\_tx\_power\_index、printk、warn\_slowpath\_null，使用字符串 "%s%sRTW: Invalid RateSection %d in %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9e62c](0x9e62c.c) | `phy_set_tx_power_level_by_path` | 实现 phy\_set\_tx\_power\_level\_by\_path：设置、写入或发送数据；调用 phy\_check\_under\_survey\_ch、phy\_set\_tx\_power\_index\_by\_rate\_section，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e6f2](0x9e6f2.c) | `phy_get_tx_power_index` | 实现 phy\_get\_tx\_power\_index：查询、读取或获取所需数据；调用 mgn\_rate\_to\_rs、rtw\_hal\_get\_tx\_power\_index。 | 已确认（静态）、重点复核 | — |
| [0x9e732](0x9e732.c) | `PHY_SetTxPowerIndex` | 将调用转交给 rtw\_hal\_set\_tx\_power\_index，不传入参数。 | 已注释 | — |
| [0x9e73a](0x9e73a.c) | `dump_tx_power_index_inline` | 实现 dump\_tx\_power\_index\_inline：输出日志或调试信息；调用 MGN\_RATE\_STR、printk、u、base、min，使用字符串 "CHANNEL\_WIDTH\_MAX"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9e9b2](0x9e9b2.c) | `dump_tx_power_idx_value` | 实现 dump\_tx\_power\_idx\_value：输出日志或调试信息；调用 txpwr\_idx\_get\_dbm\_str、MGN\_RATE\_STR、printk、seq\_printf，使用字符串 "%s%sRTW: %4c %9s %uT %s %3u(0x%02x) %4d …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9ebd8](0x9ebd8.c) | `dump_tx_power_idx_by_path_rs` | 实现 dump\_tx\_power\_idx\_by\_path\_rs：输出日志或调试信息；调用 rtw\_hal\_get\_tx\_power\_index、dump\_tx\_power\_idx\_value，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9ed06](0x9ed06.c) | `dump_txpwr_total_dbm_value` | 实现 dump\_txpwr\_total\_dbm\_value：输出日志或调试信息；调用 txpwr\_mbm\_get\_dbm\_str、MGN\_RATE\_STR、printk、seq\_printf，使用字符串 "%s%sRTW: %9s %uT %s = ((%s %s %s), %s,…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9ee10](0x9ee10.c) | `dump_txpwr_total_dbm_value_utgt` | 实现 dump\_txpwr\_total\_dbm\_value\_utgt：输出日志或调试信息；调用 txpwr\_mbm\_get\_dbm\_str、MGN\_RATE\_STR、printk、seq\_printf，使用字符串 "%s%sRTW: %9s %uT %s = (%s, %s, %s, %s) %…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x9eeee](0x9eeee.c) | `phy_is_tx_power_limit_needed` | 实现 phy\_is\_tx\_power\_limit\_needed：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x2ee9、0x44f0、0x4a3，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9ef22](0x9ef22.c) | `phy_is_tx_power_by_rate_needed` | 实现 phy\_is\_tx\_power\_by\_rate\_needed：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x2eea、0x44f0、0x4a3，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9ef54](0x9ef54.c) | `phy_get_txpwr_by_rate` | 实现 phy\_get\_txpwr\_by\_rate：查询、读取或获取所需数据；调用 phy\_is\_tx\_power\_by\_rate\_needed、phy\_get\_target\_txpwr、FUN\_0009d174，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9ef82](0x9ef82.c) | `phy_get_txpwr_by_rate_single_mbm` | 实现 phy\_get\_txpwr\_by\_rate\_single\_mbm：查询、读取或获取所需数据；调用 phy\_get\_txpwr\_by\_rate、\_\_aeabi\_idiv，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9efd0](0x9efd0.c) | `phy_get_txpwr_by_rate_total_mbm` | 实现 phy\_get\_txpwr\_by\_rate\_total\_mbm：查询、读取或获取所需数据；调用 phy\_get\_current\_tx\_num、phy\_get\_capable\_tx\_num、phy\_get\_txpwr\_by\_rate\_single\_mbm、mb\_of\_ntx，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9f02c](0x9f02c.c) | `FUN_0009f02c` | 内部函数：作为内部辅助例程执行数据处理；调用 phy\_get\_txpwr\_by\_rate\_total\_mbm、phy\_get\_txpwr\_by\_rate\_single\_mbm，操作全局量 LAB\_0009f0da、LAB\_0009f108，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x9f12c](0x9f12c.c) | `phy_get_txpwr_by_rate_single_max_mbm` | 将调用转交给 FUN\_0009f02c。 | 已注释 | — |
| [0x9f140](0x9f140.c) | `phy_get_txpwr_by_rate_total_max_mbm` | 将调用转交给 FUN\_0009f02c。 | 已注释 | — |
| [0x9f156](0x9f156.c) | `phy_reload_tx_power_ext_info` | 实现 phy\_reload\_tx\_power\_ext\_info：处理相关业务逻辑；调用 phy\_load\_tx\_power\_ext\_info、op\_class\_pref\_apply\_regulatory。 | 已确认（静态）、重点复核 | — |
| [0x9f16a](0x9f16a.c) | `phy_reload_default_tx_power_ext_info` | 实现 phy\_reload\_default\_tx\_power\_ext\_info：处理相关业务逻辑；调用 phy\_load\_tx\_power\_ext\_info、op\_class\_pref\_apply\_regulatory。 | 已确认（静态）、重点复核 | — |
| [0x9f17e](0x9f17e.c) | `dump_tx_power_ext_info` | 实现 dump\_tx\_power\_ext\_info：输出日志或调试信息；调用 printk、phy\_is\_tx\_power\_by\_rate\_needed、phy\_is\_tx\_power\_limit\_needed、seq\_printf，使用字符串 "UNKNOWN"，并访问全局量 LAB\_0009f1e2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9f4aa](0x9f4aa.c) | `dump_target_tx_power` | 实现 dump\_target\_tx\_power：输出日志或调试信息；调用 hal\_is\_band\_support、printk、seq\_printf、phy\_get\_target\_txpwr、\_\_aeabi\_uidivmod，使用字符串 "(dup)"，并访问全局量 LAB\_0009f75c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9f7c8](0x9f7c8.c) | `dump_tx_power_by_rate` | 实现 dump\_tx\_power\_by\_rate：输出日志或调试信息；调用 hal\_is\_band\_support、printk、seq\_printf、rate\_section\_str、phy\_get\_txpwr\_by\_rate，使用字符串 "(dup)"，并访问全局量 LAB\_0009fbfe，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9fc54](0x9fc54.c) | `rtw_get_phy_file_path` | 实现 rtw\_get\_phy\_file\_path：查询、读取或获取所需数据；调用 snprintf，使用字符串 "%s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x9fc96](0x9fc96.c) | `phy_ConfigMACWithParaFile` | 实现 phy\_ConfigMACWithParaFile：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_get\_phy\_file\_path、rtw\_readable\_file\_sz\_chk、rtw\_retrieve\_from\_file、\_rtw\_zvmalloc，使用字符串 "%s%sRTW: %s mac\_reg alloc fail ! "，并访问全局量 LAB\_0009fdb2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x9fe48](0x9fe48.c) | `phy_ConfigBBWithParaFile` | 实现 phy\_ConfigBBWithParaFile：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_get\_phy\_file\_path、rtw\_readable\_file\_sz\_chk、rtw\_retrieve\_from\_file、\_rtw\_zvmalloc，使用字符串 "%s%sRTW: %s(): ConfigType %d alloc fail ! "，并访问全局量 LAB\_0009fe9c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa00dc](0xa00dc.c) | `phy_DecryptBBPgParaFile` | 实现 phy\_DecryptBBPgParaFile：处理相关业务逻辑；调用 memset、strsep、strlen，使用字符串 "\\r "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa0190](0xa0190.c) | `phy_ParseBBPgParaFile` | 实现 phy\_ParseBBPgParaFile：解析输入并执行相应处理流程；调用 phy\_DecryptBBPgParaFile、strsep、isAllSpaceOrTab、IsCommentString、strncmp，使用字符串 "\\r "，并访问全局量 LAB\_000a0606，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa0650](0xa0650.c) | `phy_ConfigBBWithPgParaFile` | 实现 phy\_ConfigBBWithPgParaFile：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_get\_phy\_file\_path、rtw\_readable\_file\_sz\_chk、rtw\_retrieve\_from\_file、\_rtw\_zvmalloc，使用字符串 "%s%sRTW: %s bb\_phy\_reg\_pg alloc fail ! "，并访问全局量 LAB\_000a0764，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa078c](0xa078c.c) | `phy_load_tx_power_by_rate` | 实现 phy\_load\_tx\_power\_by\_rate：查询、读取或获取所需数据；调用 PHY\_InitTxPowerByRate、phy\_ConfigBBWithPgParaFile、odm\_config\_bb\_with\_header\_file、printk、s，使用字符串 "PHY\_REG\_PG.txt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa0878](0xa0878.c) | `phy_ConfigBBWithMpParaFile` | 实现 phy\_ConfigBBWithMpParaFile：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_get\_phy\_file\_path、rtw\_readable\_file\_sz\_chk、rtw\_retrieve\_from\_file、\_rtw\_zvmalloc，使用字符串 "%s%sRTW: %s bb\_phy\_reg\_mp alloc fail ! "，并访问全局量 LAB\_000a0994，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa0a84](0xa0a84.c) | `PHY_ConfigRFWithParaFile` | 实现 PHY\_ConfigRFWithParaFile：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_get\_phy\_file\_path、rtw\_readable\_file\_sz\_chk、rtw\_retrieve\_from\_file、\_rtw\_zvmalloc，使用字符串 "%s%sRTW: %s(): eRFPath=%d alloc fail ! "，并访问全局量 LAB\_000a0ad8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa0d4c](0xa0d4c.c) | `initDeltaSwingIndexTables` | 初始化 DeltaSwingIndexTables。 | 已注释 | — |
| [0xa186a](0xa186a.c) | `PHY_ConfigRFWithTxPwrTrackParaFile` | 实现 PHY\_ConfigRFWithTxPwrTrackParaFile：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_get\_phy\_file\_path、rtw\_readable\_file\_sz\_chk、rtw\_retrieve\_from\_file、\_rtw\_zvmalloc，使用字符串 "%s%sRTW: %s rf\_tx\_pwr\_track alloc fail ! "，并访问全局量 LAB\_000a19a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa1af8](0xa1af8.c) | `PHY_ConfigRFWithPowerLimitTableParaFile` | 实现 PHY\_ConfigRFWithPowerLimitTableParaFile：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_get\_phy\_file\_path、rtw\_readable\_file\_sz\_chk、rtw\_retrieve\_from\_file、\_rtw\_zvmalloc，使用字符串 "%s%sRTW: %s rf\_tx\_pwr\_lmt alloc fail ! "，并访问全局量 LAB\_000a1c28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa2624](0xa2624.c) | `phy_load_tx_power_limit` | 实现 phy\_load\_tx\_power\_limit：查询、读取或获取所需数据；调用 rtw\_regd\_exc\_list\_free、rtw\_txpwr\_lmt\_list\_free、printk、s、PHY\_ConfigRFWithPowerLimitTableParaFile，使用字符串 "%s%sRTW: ERROR %s():Read Tx power limit befor…"，并访问全局量 LAB\_000a292e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa2ac0](0xa2ac0.c) | `phy_load_tx_power_ext_info` | 实现 phy\_load\_tx\_power\_ext\_info：查询、读取或获取所需数据；调用 rtw\_regsty\_chk\_target\_tx\_power\_valid、phy\_is\_tx\_power\_by\_rate\_needed、phy\_load\_tx\_power\_by\_rate、phy\_is\_tx\_power\_limit\_needed、phy\_load\_tx\_power\_limit，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa2b04](0xa2b04.c) | `phy_free_filebuf_mask` | 实现 phy\_free\_filebuf\_mask：清理、释放相关资源或注销对象；调用 \_rtw\_vmfree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa2c2e](0xa2c2e.c) | `phy_free_filebuf` | 将调用转交给 phy\_free\_filebuf\_mask。 | 已注释 | — |
| [0xa2c38](0xa2c38.c) | `phy_get_txpwr_regd_lmt` | 读取并返回 param\_2 偏移 0x17 处的字段。 | 已注释 | — |
| [0xa2c3e](0xa2c3e.c) | `phy_is_txpwr_user_mbm_valid` | 实现 phy\_is\_txpwr\_user\_mbm\_valid：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0x44f0、0x123f0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2c72](0xa2c72.c) | `phy_is_txpwr_user_target_specified` | 实现 phy\_is\_txpwr\_user\_target\_specified：检查条件或比较数据并返回判断结果；调用 rtw\_cfg80211\_dev\_get\_total\_txpwr\_target\_mbm，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa2c86](0xa2c86.c) | `dump_tx_power_idx_title` | 实现 dump\_tx\_power\_idx\_title：输出日志或调试信息；调用 rtw\_get\_scch\_by\_cch\_opch、printk、phy\_is\_txpwr\_user\_target\_specified、min、seq\_printf，使用字符串 "CHANNEL\_WIDTH\_MAX"，并访问全局量 LAB\_000a2da2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa30ce](0xa30ce.c) | `dump_tx_power_idx` | 实现 dump\_tx\_power\_idx：输出日志或调试信息；调用 dump\_tx\_power\_idx\_title、dump\_tx\_power\_idx\_by\_path\_rs，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa3114](0xa3114.c) | `dump_txpwr_total_dbm_title` | 实现 dump\_txpwr\_total\_dbm\_title：输出日志或调试信息；调用 txpwr\_mbm\_get\_dbm\_str、printk、seq\_printf、rtw\_get\_scch\_by\_cch\_opch、phy\_is\_txpwr\_user\_target\_specified，使用字符串 "%s%sRTW: antenna\_gain:%s "，并访问全局量 LAB\_000a3248，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa34d4](0xa34d4.c) | `phy_get_txpwr_user_target` | 实现 phy\_get\_txpwr\_user\_target：查询、读取或获取所需数据；调用 rtw\_cfg80211\_dev\_get\_total\_txpwr\_target\_mbm、mb\_of\_ntx，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa3520](0xa3520.c) | `phy_get_txpwr_user_lmt` | 实现 phy\_get\_txpwr\_user\_lmt：查询、读取或获取所需数据；调用 rtw\_cfg80211\_dev\_get\_total\_txpwr\_lmt\_mbm、mb\_of\_ntx，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa356c](0xa356c.c) | `phy_get_txpwr_tpc` | 实现 phy\_get\_txpwr\_tpc：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xabb、0xabc、0x51eb851f，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa3598](0xa3598.c) | `dump_txpwr_tpc_settings` | 实现 dump\_txpwr\_tpc\_settings：输出日志或调试信息；调用 printk、DISABLE、seq\_printf、MANUAL、d，使用字符串 "%s%sRTW: mode:DISABLE(%d) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa3656](0xa3656.c) | `dump_txpwr_antenna_gain` | 实现 dump\_txpwr\_antenna\_gain：输出日志或调试信息；调用 printk、d、seq\_printf，使用字符串 "%s%sRTW: %d (mBi) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa3698](0xa3698.c) | `phy_get_txpwr_target` | 实现 phy\_get\_txpwr\_target：查询、读取或获取所需数据；调用 phy\_get\_txpwr\_user\_target、phy\_get\_txpwr\_by\_rate、rtw\_btcoex\_query\_reduced\_wl\_pwr\_lvl、rtw\_hal\_get\_txpwr\_target\_extra\_bias、phy\_get\_txpwr\_regd\_lmt，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa390c](0xa390c.c) | `FUN_000a390c` | 内部函数：作为内部辅助例程执行数据处理；调用 phy\_get\_current\_tx\_num、phy\_get\_capable\_tx\_num、warn\_slowpath\_null、phy\_get\_txpwr\_target、\_\_aeabi\_idiv，使用字符串 "../sdk/wifi/drivers/rtl8733bs/hal/hal\_com\_phy…"，并访问全局量 LAB\_000a3a50，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa3a64](0xa3a64.c) | `phy_get_txpwr_amends` | 实现 phy\_get\_txpwr\_amends：查询、读取或获取所需数据；调用 PHY\_GetTxPowerTrackingOffset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa3ab2](0xa3ab2.c) | `phy_get_tssi_txpwr_by_rate_ref` | 实现 phy\_get\_tssi\_txpwr\_by\_rate\_ref：查询、读取或获取所需数据；调用 phy\_get\_current\_tx\_num、phy\_get\_txpwr\_target、phy\_get\_txpwr\_amends。 | 已确认（静态）、重点复核 | — |
| [0xa3b2a](0xa3b2a.c) | `hal_com_get_txpwr_idx` | 实现 hal\_com\_get\_txpwr\_idx：查询、读取或获取所需数据；调用 phy\_get\_current\_tx\_num、phy\_get\_txpwr\_target、phy\_get\_txpwr\_amends、phy\_get\_pg\_txpwr\_idx、phy\_get\_target\_txpwr，操作全局量 LAB\_000a3bb2、LAB\_000a3bb8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa3c88](0xa3c88.c) | `phy_get_txpwr_single_mbm` | 将调用转交给 FUN\_000a390c，不传入参数。 | 已注释 | — |
| [0xa3cb8](0xa3cb8.c) | `phy_get_txpwr_total_mbm` | 将调用转交给 FUN\_000a390c。 | 已注释 | — |
| [0xa3cec](0xa3cec.c) | `dump_txpwr_total_dbm_by_rs` | 实现 dump\_txpwr\_total\_dbm\_by\_rs：输出日志或调试信息；调用 phy\_get\_txpwr\_total\_mbm、\_\_aeabi\_idiv、mb\_of\_ntx、dump\_txpwr\_total\_dbm\_value、dump\_txpwr\_total\_dbm\_value\_utgt，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa3f6a](0xa3f6a.c) | `dump_txpwr_total_dbm` | 实现 dump\_txpwr\_total\_dbm：输出日志或调试信息；调用 dump\_txpwr\_total\_dbm\_title、dump\_txpwr\_total\_dbm\_by\_rs，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa3fa4](0xa3fa4.c) | `FUN_000a3fa4` | 内部函数：作为内部辅助例程执行数据处理；调用 MRateToHwRate、phy\_get\_txpwr\_total\_mbm、phy\_get\_txpwr\_single\_mbm，操作全局量 LAB\_000a410a、LAB\_000a413c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa4166](0xa4166.c) | `phy_get_txpwr_single_max_mbm` | 将调用转交给 FUN\_000a3fa4。 | 已注释 | — |
| [0xa4198](0xa4198.c) | `phy_get_txpwr_total_max_mbm` | 将调用转交给 FUN\_000a3fa4。 | 已注释 | — |
| [0xa41cc](0xa41cc.c) | `phy_get_tx_power_final_absolute_value` | 实现 phy\_get\_tx\_power\_final\_absolute\_value：查询、读取或获取所需数据；调用 mgn\_rate\_to\_rs、phy\_get\_current\_tx\_num、phy\_get\_txpwr\_target、\_\_aeabi\_idiv，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4230](0xa4230.c) | `PHY_CalculateBitShift` | 实现 PHY\_CalculateBitShift：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa4250](0xa4250.c) | `record_ra_info` | 实现 record\_ra\_info：处理相关业务逻辑；调用 rtw\_macid\_ctl\_set\_bw、rtw\_macid\_ctl\_set\_vht\_en、rtw\_macid\_ctl\_set\_rate\_bmp0、rtw\_macid\_ctl\_set\_rate\_bmp1、rtw\_update\_tx\_rate\_bmp，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa42a6](0xa42a6.c) | `boardType` | 直接返回常量 0。 | 已注释 | — |
| [0xa42aa](0xa42aa.c) | `rtw_hal_update_iqk_fw_offload_cap` | 实现 rtw\_hal\_update\_iqk\_fw\_offload\_cap：设置、写入或发送数据；调用 phydm\_fwoffload\_ability\_clear、rtw\_sctx\_init、phydm\_fwoffload\_ability\_init、printk、rtw\_mi\_check\_status，使用字符串 "enable"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4346](0xa4346.c) | `rtw_phydm_iqk_trigger` | 实现 rtw\_phydm\_iqk\_trigger：处理相关业务逻辑；调用 halrf\_cmn\_info\_set、halrf\_rf\_k\_connect\_trigger，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa436c](0xa436c.c) | `rtw_phydm_iqk_trigger_all` | 实现 rtw\_phydm\_iqk\_trigger\_all：处理相关业务逻辑；调用 halrf\_cmn\_info\_set、halrf\_rf\_k\_connect\_trigger，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4392](0xa4392.c) | `rtw_phydm_iqk_trigger_dbg` | 将调用转交给 halrf\_iqk\_trigger。 | 已注释 | — |
| [0xa43a6](0xa43a6.c) | `rtw_phydm_lck_trigger` | 将调用转交给 halrf\_lck\_trigger。 | 已注释 | — |
| [0xa43ba](0xa43ba.c) | `rtw_hal_phydm_cal_trigger` | 实现 rtw\_hal\_phydm\_cal\_trigger：处理相关业务逻辑；调用 rtw\_ps\_deny、LeaveAllPowerSaveModeDirect、rtw\_phydm\_iqk\_trigger\_all、rtw\_ps\_deny\_cancel。 | 已确认（静态）、重点复核 | — |
| [0xa43da](0xa43da.c) | `rtw_phydm_ops_func_init` | 实现 rtw\_phydm\_ops\_func\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x5fec。 | 已确认（静态）、重点复核 | — |
| [0xa43ea](0xa43ea.c) | `rtw_phydm_priv_init` | 实现 rtw\_phydm\_priv\_init：初始化、分配或创建对象并建立所需关联；调用 odm\_cmn\_info\_init，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4406](0xa4406.c) | `Init_ODM_ComInfo` | 实现 Init\_ODM\_ComInfo：初始化、分配或创建对象并建立所需关联；调用 rtw\_odm\_init\_ic\_type、odm\_cmn\_info\_init、rtw\_odm\_update\_dfs\_region、odm\_cmn\_info\_hook、phydm\_adaptivity\_info\_init，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa47e6](0xa47e6.c) | `rtw_hal_turbo_edca` | 实现 rtw\_hal\_turbo\_edca：处理相关业务逻辑；调用 rtw\_mi\_check\_status、CARRY4、printk、rtw\_hal\_set\_hwreg，使用字符串 "%s%sRTW: 8812A: EDCA\_BE\_UL=0x%x EDCA\_BE\_DL =0…"，并访问全局量 LAB\_000a4846，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa4a8a](0xa4a8a.c) | `rtw_dm_get_min_rssi` | 实现 rtw\_dm\_get\_min\_rssi：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x2b4、0x14d、0xffff00。 | 已确认（静态）、重点复核 | — |
| [0xa4b04](0xa4b04.c) | `rtw_phydm_get_min_rssi` | 实现 rtw\_phydm\_get\_min\_rssi：查询、读取或获取所需数据；调用 phydm\_cmn\_info\_query，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa4b1c](0xa4b1c.c) | `rtw_phydm_get_cur_igi` | 调用 phydm\_cmn\_info\_query 并返回其结果。 | 已注释 | — |
| [0xa4b34](0xa4b34.c) | `rtw_phydm_get_edcca_flag` | 实现 rtw\_phydm\_get\_edcca\_flag：查询、读取或获取所需数据；调用 phydm\_cmn\_info\_query，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa4b50](0xa4b50.c) | `rtw_phydm_get_phy_cnt` | 实现 rtw\_phydm\_get\_phy\_cnt：查询、读取或获取所需数据；调用 phydm\_cmn\_info\_query，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4c06](0xa4c06.c) | `rtw_phydm_is_iqk_in_progress` | 实现 rtw\_phydm\_is\_iqk\_in\_progress：检查条件或比较数据并返回判断结果；调用 odm\_acquire\_spin\_lock、printk、odm\_release\_spin\_lock，使用字符串 "%s%sRTW: ERROR IQK InProgress "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4c5e](0xa4c5e.c) | `SetHalODMVar` | 实现 SetHalODMVar：设置、写入或发送数据；调用 printk、STA\_、phydm\_cmn\_sta\_info\_hook、odm\_cmn\_info\_update、odm\_pause\_dig，使用字符串 "%s%sRTW: ### Clean STA\_(%d) info ### "，并访问全局量 LAB\_000a4e2c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa4fba](0xa4fba.c) | `GetHalODMVar` | 实现 GetHalODMVar：查询、读取或获取所需数据；调用 rtw\_phydm\_get\_cur\_igi，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa4fcc](0xa4fcc.c) | `rtw_phydm_rfe_ctrl_gpio` | 实现 rtw\_phydm\_rfe\_ctrl\_gpio：处理相关业务逻辑；调用 rtw\_halmac\_rfe\_ctrl\_cfg，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa4fdc](0xa4fdc.c) | `rtw_phydm_fw_iqk` | 实现 rtw\_phydm\_fw\_iqk：处理相关业务逻辑；调用 rtw\_halmac\_iqk，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa4fee](0xa4fee.c) | `rtw_phydm_cfg_phy_para` | 实现 rtw\_phydm\_cfg\_phy\_para：处理相关业务逻辑；调用 rtw\_halmac\_cfg\_phy\_para，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa5160](0xa5160.c) | `rtw_phydm_wd_lps_lclk_hdl` | 实现 rtw\_phydm\_wd\_lps\_lclk\_hdl：处理相关业务逻辑；调用 rtw\_mi\_check\_status、rtw\_get\_stainfo、odm\_cmn\_info\_update、phydm\_watchdog\_lps\_32k，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa51a8](0xa51a8.c) | `rtw_phydm_watchdog_in_lps_lclk` | 实现 rtw\_phydm\_watchdog\_in\_lps\_lclk：处理相关业务逻辑；调用 rtw\_phydm\_get\_cur\_igi、rtw\_dm\_get\_min\_rssi、rtw\_dm\_in\_lps\_wk\_cmd，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa51e0](0xa51e0.c) | `dump_sta_traffic` | 实现 dump\_sta\_traffic：输出日志或调试信息；调用 printk、is\_client\_associated\_to\_ap、rtw\_get\_current\_tx\_sgi、d、rtw\_get\_current\_tx\_rate，使用字符串 "%s%sRTW: "，并访问全局量 LAB\_000a52f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa585a](0xa585a.c) | `dump_sta_info` | 实现 dump\_sta\_info：输出日志或调试信息；调用 printk、d、rtw\_get\_current\_tx\_sgi、rtw\_get\_current\_tx\_rate、s，使用字符串 "%s%sRTW: ============ STA \[%02x:%02x:%02x:%02…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa5eba](0xa5eba.c) | `rtw_phydm_ra_registed` | 实现 rtw\_phydm\_ra\_registed：处理相关业务逻辑；调用 printk、s、warn\_slowpath\_null、phydm\_ra\_registed、dump\_sta\_info，使用字符串 "%s%sRTW: ERROR %s(%s) sta is NULL "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa5f3a](0xa5f3a.c) | `rtw_hal_runtime_trx_path_decision` | 实现 rtw\_hal\_runtime\_trx\_path\_decision：处理相关业务逻辑；调用 rtw\_hal\_get\_trx\_path、printk、warn\_slowpath\_null、tx\_path\_nss\_set\_default、dump\_hal\_runtime\_trx\_mode，使用字符串 "%s%sRTW: ERROR %s tx\_path\_bmp is empty "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6008](0xa6008.c) | `rtw_phydm_init` | 实现 rtw\_phydm\_init：初始化、分配或创建对象并建立所需关联；调用 odm\_cmn\_info\_init、odm\_dm\_init，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa603c](0xa603c.c) | `rtw_phydm_set_crystal_cap` | 将调用转交给 phydm\_set\_crystal\_cap\_reg。 | 已注释 | — |
| [0xa6050](0xa6050.c) | `rtw_phydm_set_rrsr` | 实现 rtw\_phydm\_set\_rrsr：设置、写入或发送数据；调用 odm\_cmn\_info\_update、phydm\_rrsr\_set\_register，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6088](0xa6088.c) | `rtw_phydm_dyn_rrsr_en` | 将调用转交给 phydm\_rrsr\_en。 | 已注释 | — |
| [0xa609c](0xa609c.c) | `rtw_phydm_read_efuse` | 实现 rtw\_phydm\_read\_efuse：查询、读取或获取所需数据；调用 phydm\_get\_thermal\_trim\_offset、phydm\_get\_power\_trim\_offset，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa60b8](0xa60b8.c) | `rtw_phydm_update_ap_vendor_ie` | 实现 rtw\_phydm\_update\_ap\_vendor\_ie：设置、写入或发送数据；调用 printk、odm\_cmn\_info\_update，使用字符串 "%s%sRTW: %s ODM\_CMNINFO\_HUAWEI\_HWID:%d ATHERO…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6138](0xa6138.c) | `rtw_phydm_watchdog` | 实现 rtw\_phydm\_watchdog：处理相关业务逻辑；调用 printk、rtw\_mi\_check\_fwstate、rtw\_mi\_check\_status、odm\_cmn\_info\_update、rtw\_btcoex\_IsBtDisabled，使用字符串 "%s%sRTW: %s skip due to hw\_init\_completed == …"，并访问全局量 LAB\_000a6276，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa63a0](0xa63a0.c) | `halwifionly_write1byte` | 将调用转交给 \_rtw\_write8。 | 已注释 | — |
| [0xa63aa](0xa63aa.c) | `halwifionly_write2byte` | 将调用转交给 \_rtw\_write16。 | 已注释 | — |
| [0xa63b4](0xa63b4.c) | `halwifionly_write4byte` | 将调用转交给 \_rtw\_write32。 | 已注释 | — |
| [0xa63be](0xa63be.c) | `halwifionly_read1byte` | 将调用转交给 \_rtw\_read8。 | 已注释 | — |
| [0xa63c8](0xa63c8.c) | `halwifionly_read2byte` | 将调用转交给 \_rtw\_read16。 | 已注释 | — |
| [0xa63d2](0xa63d2.c) | `halwifionly_read4byte` | 将调用转交给 \_rtw\_read32。 | 已注释 | — |
| [0xa63dc](0xa63dc.c) | `halwifionly_bitmaskwrite1byte` | 实现 halwifionly\_bitmaskwrite1byte：处理相关业务逻辑；调用 \_rtw\_read8、\_rtw\_write8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa643a](0xa643a.c) | `halwifionly_phy_set_rf_reg` | 将调用转交给 rtw\_hal\_write\_rfreg。 | 已注释 | — |
| [0xa644c](0xa644c.c) | `halwifionly_phy_set_bb_reg` | 将调用转交给 rtw\_hal\_write\_bbreg。 | 已注释 | — |
| [0xa6456](0xa6456.c) | `hal_btcoex_wifionly_switchband_notify` | 实现 hal\_btcoex\_wifionly\_switchband\_notify：处理相关业务逻辑；调用 ex\_hal8733b\_wifi\_only\_switchbandnotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6482](0xa6482.c) | `hal_btcoex_wifionly_scan_notify` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa6484](0xa6484.c) | `hal_btcoex_wifionly_connect_notify` | 实现 hal\_btcoex\_wifionly\_connect\_notify：初始化、分配或创建对象并建立所需关联；调用 ex\_hal8733b\_wifi\_only\_connectnotify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa64b0](0xa64b0.c) | `hal_btcoex_wifionly_hw_config` | 实现 hal\_btcoex\_wifionly\_hw\_config：处理相关业务逻辑；调用 ex\_hal8733b\_wifi\_only\_hw\_config，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa64cc](0xa64cc.c) | `hal_btcoex_wifionly_initlizevariables` | 实现 hal\_btcoex\_wifionly\_initlizevariables：处理相关业务逻辑；调用 \_rtw\_memset，操作全局量 DAT\_001cad80、DAT\_001cad78。 | 已确认（静态）、重点复核 | — |
| [0xa64ee](0xa64ee.c) | `hal_btcoex_wifionly_AntInfoSetting` | 实现 hal\_btcoex\_wifionly\_AntInfoSetting：处理相关业务逻辑；操作全局量 DAT\_001cad7a、DAT\_001cad7b，读写参数对象字段，使用常量 0x44f0、0x4a7、0x3e6a。 | 已确认（静态）、重点复核 | — |
| [0xa651c](0xa651c.c) | `FUN_000a651c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa652c](0xa652c.c) | `FUN_000a652c` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa654e](0xa654e.c) | `halbtcoutsrc_GetPhydmVersion` | 直接返回常量 0x26。 | 已注释 | — |
| [0xa6552](0xa6552.c) | `halbtcoutsrc_Read_scbd` | 实现 halbtcoutsrc\_Read\_scbd：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x2f4、0x380、0x7fff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa6578](0xa6578.c) | `halbtcoutsrc_Read_scbd_32bit` | 实现 halbtcoutsrc\_Read\_scbd\_32bit：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x2f4、0x388、0x7fffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa659e](0xa659e.c) | `halbtcoutsrc_SetBtAntDetection` | 直接返回常量 0。 | 已注释 | — |
| [0xa65a2](0xa65a2.c) | `halbtcoutsrc_GetAntDetValFromBt` | 直接返回常量 0。 | 已注释 | — |
| [0xa65a6](0xa65a6.c) | `halbtcoutsrc_SetAtomic` | 实现 halbtcoutsrc\_SetAtomic：设置、写入或发送数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa65ac](0xa65ac.c) | `halbtcoutsrc_phydm_modify_AntDiv_HwSw` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa65ae](0xa65ae.c) | `halbtcoutsrc_Write_scbd` | 实现 halbtcoutsrc\_Write\_scbd：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: \[BTC\], return for nochange "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6650](0xa6650.c) | `halbtcoutsrc_Write_scbd_32bit` | 实现 halbtcoutsrc\_Write\_scbd\_32bit：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: \[BTC\], return for nochange "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa66f0](0xa66f0.c) | `halbtcoutsrc_SetTimer` | 实现 halbtcoutsrc\_SetTimer：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: \[BTC\], Set Timer: type = %d, val = %…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa673a](0xa673a.c) | `halbtcoutsrc_FillH2cCmd` | 将调用转交给 rtw\_hal\_fill\_h2c\_cmd。 | 已注释 | — |
| [0xa6744](0xa6744.c) | `FUN_000a6744` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 \_rtw\_memcpy、mod\_timer、rtw\_hal\_fill\_h2c\_cmd、del\_timer、\_rtw\_down\_sema，使用字符串 "%s%sRTW: %s: Didn\\'t get H2C Rsp Event! "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa69c0](0xa69c0.c) | `halbtcoutsrc_GetBtCoexSupportedFeature` | 实现 halbtcoutsrc\_GetBtCoexSupportedFeature：查询、读取或获取所需数据；调用 FUN\_000a652c、mutex\_lock\_interruptible、FUN\_000a6744、mutex\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa6a20](0xa6a20.c) | `halbtcoutsrc_GetBtCoexSupportedVersion` | 实现 halbtcoutsrc\_GetBtCoexSupportedVersion：查询、读取或获取所需数据；调用 FUN\_000a652c、mutex\_lock\_interruptible、FUN\_000a6744、mutex\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa6a84](0xa6a84.c) | `halbtcoutsrc_SetBtReg` | 实现 halbtcoutsrc\_SetBtReg：设置、写入或发送数据；调用 FUN\_000a652c、mutex\_lock\_interruptible、FUN\_000a6744、mutex\_unlock，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa6b08](0xa6b08.c) | `halbtcoutsrc_SetBtTRXMASK` | 实现 halbtcoutsrc\_SetBtTRXMASK：设置、写入或发送数据；调用 FUN\_000a652c、mutex\_lock\_interruptible、FUN\_000a6744、mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa6ba4](0xa6ba4.c) | `halbtcoutsrc_GetBleScanTypeFromBt` | 实现 halbtcoutsrc\_GetBleScanTypeFromBt：解析输入并执行相应处理流程；调用 FUN\_000a652c、mutex\_lock\_interruptible、FUN\_000a6744、mutex\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa6c04](0xa6c04.c) | `halbtcoutsrc_GetBleScanParaFromBt` | 实现 halbtcoutsrc\_GetBleScanParaFromBt：解析输入并执行相应处理流程；调用 FUN\_000a652c、mutex\_lock\_interruptible、FUN\_000a6744、mutex\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa6c68](0xa6c68.c) | `halbtcoutsrc_GetBtAFHMapFromBt` | 实现 halbtcoutsrc\_GetBtAFHMapFromBt：查询、读取或获取所需数据；调用 FUN\_000a652c、mutex\_lock\_interruptible、FUN\_000a6744、mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa6d24](0xa6d24.c) | `halbtcoutsrc_Read1Byte` | 将调用转交给 \_rtw\_read8。 | 已注释 | — |
| [0xa6d2e](0xa6d2e.c) | `halbtcoutsrc_Read2Byte` | 将调用转交给 \_rtw\_read16。 | 已注释 | — |
| [0xa6d38](0xa6d38.c) | `halbtcoutsrc_Read4Byte` | 将调用转交给 \_rtw\_read32。 | 已注释 | — |
| [0xa6d42](0xa6d42.c) | `halbtcoutsrc_Write1Byte` | 将调用转交给 \_rtw\_write8。 | 已注释 | — |
| [0xa6d4c](0xa6d4c.c) | `halbtcoutsrc_BitMaskWrite1Byte` | 实现 halbtcoutsrc\_BitMaskWrite1Byte：设置、写入或发送数据；调用 \_rtw\_read8、\_rtw\_write8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6daa](0xa6daa.c) | `halbtcoutsrc_WriteLocalReg1Byte` | 实现 halbtcoutsrc\_WriteLocalReg1Byte：设置、写入或发送数据；调用 \_rtw\_write8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6dc6](0xa6dc6.c) | `halbtcoutsrc_Write2Byte` | 将调用转交给 \_rtw\_write16。 | 已注释 | — |
| [0xa6dd0](0xa6dd0.c) | `halbtcoutsrc_Write4Byte` | 将调用转交给 \_rtw\_write32。 | 已注释 | — |
| [0xa6dda](0xa6dda.c) | `halbtcoutsrc_SetBbReg` | 将调用转交给 rtw\_hal\_write\_bbreg。 | 已注释 | — |
| [0xa6de4](0xa6de4.c) | `halbtcoutsrc_GetBbReg` | 将调用转交给 rtw\_hal\_read\_bbreg。 | 已注释 | — |
| [0xa6dee](0xa6dee.c) | `halbtcoutsrc_SetRfReg` | 将调用转交给 rtw\_hal\_write\_rfreg。 | 已注释 | — |
| [0xa6e00](0xa6e00.c) | `halbtcoutsrc_GetRfReg` | 将调用转交给 rtw\_hal\_read\_rfreg。 | 已注释 | — |
| [0xa6e0a](0xa6e0a.c) | `halbtcoutsrc_CoexH2cProcess` | 实现 halbtcoutsrc\_CoexH2cProcess：解析输入并执行相应处理流程；调用 \_rtw\_memmove、RTW\_BUF\_DUMP\_SEL，使用字符串 "\[COL\], H2C cmd:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6f52](0xa6f52.c) | `halbtcoutsrc_phydm_modify_RA_PCR_threshold` | 将调用转交给 phydm\_modify\_RA\_PCR\_threshold。 | 已注释 | — |
| [0xa6f5e](0xa6f5e.c) | `halbtcoutsrc_phydm_query_PHY_counter` | 将调用转交给 phydm\_cmn\_info\_query。 | 已注释 | — |
| [0xa6f6a](0xa6f6a.c) | `halbtcoutsrc_reduce_wl_tx_power` | 实现 halbtcoutsrc\_reduce\_wl\_tx\_power：处理相关业务逻辑；调用 rtw\_hal\_set\_tx\_power\_level，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa6f96](0xa6f96.c) | `_btmpoper_timer_hdl` | 实现 \_btmpoper\_timer\_hdl：处理相关业务逻辑；调用 \_rtw\_up\_sema，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa6fbc](0xa6fbc.c) | `DBG_BT_INFO` | 实现 DBG\_BT\_INFO：处理相关业务逻辑；调用 strlen、\_rtw\_memcpy，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa700a](0xa700a.c) | `halbtcoutsrc_EnterLps` | 实现 halbtcoutsrc\_EnterLps：处理相关业务逻辑；调用 rtw\_btcoex\_LPS\_Enter，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa7026](0xa7026.c) | `halbtcoutsrc_NormalLps` | 实现 halbtcoutsrc\_NormalLps：处理相关业务逻辑；调用 rtw\_btcoex\_LPS\_Leave，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa7044](0xa7044.c) | `halbtcoutsrc_Pre_NormalLps` | 实现 halbtcoutsrc\_Pre\_NormalLps：处理相关业务逻辑；调用 rtw\_btcoex\_LPS\_Leave，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa705c](0xa705c.c) | `halbtcoutsrc_Post_NormalLps` | 实现 halbtcoutsrc\_Post\_NormalLps：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa706a](0xa706a.c) | `halbtcoutsrc_LeaveLowPower` | 实现 halbtcoutsrc\_LeaveLowPower：处理相关业务逻辑；调用 \_rtw\_get\_current\_time、rtw\_register\_task\_alive、\_rtw\_get\_passing\_time\_ms、rtw\_msleep\_os，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa70b8](0xa70b8.c) | `halbtcoutsrc_NormalLowPower` | 实现 halbtcoutsrc\_NormalLowPower：处理相关业务逻辑；调用 rtw\_unregister\_task\_alive，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa70e2](0xa70e2.c) | `halbtcoutsrc_DisableLowPower` | 实现 halbtcoutsrc\_DisableLowPower：清理、释放相关资源或注销对象；调用 halbtcoutsrc\_NormalLowPower、halbtcoutsrc\_LeaveLowPower，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa70fe](0xa70fe.c) | `halbtcoutsrc_AggregationCheck` | 实现 halbtcoutsrc\_AggregationCheck：检查条件或比较数据并返回判断结果；调用 \_rtw\_get\_current\_time、\_rtw\_systime\_to\_ms、rtw\_btcoex\_rx\_ampdu\_apply，操作全局量 DAT\_001cb420、LAB\_000a7138，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa7184](0xa7184.c) | `halbtcoutsrc_is_autoload_fail` | 返回表达式 \*(undefined1 \*)(\*(int \*)(\*(int \*)(param\_1 + 4) + 0x44f0) + 0x94) 的值。 | 已注释 | — |
| [0xa7192](0xa7192.c) | `halbtcoutsrc_is_fw_ready` | 返回表达式 \*(undefined1 \*)(\*(int \*)(\*(int \*)(param\_1 + 4) + 0x44f0) + 0x35) 的值。 | 已注释 | — |
| [0xa71a0](0xa71a0.c) | `halbtcoutsrc_IsDualBandConnected` | 直接返回常量 0。 | 已注释 | — |
| [0xa71a4](0xa71a4.c) | `halbtcoutsrc_IsWifiBusy` | 实现 halbtcoutsrc\_IsWifiBusy：检查条件或比较数据并返回判断结果；调用 rtw\_mi\_check\_status、rtw\_mi\_busy\_traffic\_check，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa71c2](0xa71c2.c) | `halbtcoutsrc_GetWifiLinkStatus` | 实现 halbtcoutsrc\_GetWifiLinkStatus：查询、读取或获取所需数据；调用 rtw\_is\_adapter\_up，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa7224](0xa7224.c) | `halbtcoutsrc_getwifilinkinfo` | 实现 halbtcoutsrc\_getwifilinkinfo：处理相关业务逻辑；调用 rtw\_mi\_get\_assoc\_if\_num、rtw\_get\_center\_ch、rtw\_linked\_check、printk，使用字符串 "%s%sRTW: ERROR %s do not support n\_assoc\_ifac…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa7464](0xa7464.c) | `halbtcoutsrc_GetBtPatchVer` | 实现 halbtcoutsrc\_GetBtPatchVer：查询、读取或获取所需数据；调用 FUN\_000a652c、mutex\_lock\_interruptible、FUN\_000a6744、mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa74b8](0xa74b8.c) | `halbtcoutsrc_GetWifiRssi` | 将调用转交给 rtw\_dm\_get\_min\_rssi，不传入参数。 | 已注释 | — |
| [0xa74c0](0xa74c0.c) | `halbtcoutsrc_GetBtDeviceInfo` | 实现 halbtcoutsrc\_GetBtDeviceInfo：查询、读取或获取所需数据；调用 FUN\_000a652c、mutex\_lock\_interruptible、FUN\_000a6744、mutex\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa751c](0xa751c.c) | `halbtcoutsrc_GetBtForbiddenSlotVal` | 实现 halbtcoutsrc\_GetBtForbiddenSlotVal：查询、读取或获取所需数据；调用 FUN\_000a652c、mutex\_lock\_interruptible、FUN\_000a6744、mutex\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa7578](0xa7578.c) | `halbtcoutsrc_Get` | 实现 halbtcoutsrc\_Get：查询、读取或获取所需数据；调用 FUN\_000a651c、rtw\_mi\_check\_status、halbtcoutsrc\_getwifilinkinfo、halbtcoutsrc\_IsWifiBusy、rtw\_dm\_get\_min\_rssi，使用字符串 "%s%sRTW: \[BTCOEX\] unknown bandwidth(%d) "，并访问全局量 DAT\_001cb425，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa7918](0xa7918.c) | `halbtcoutsrc_LnaConstrainLvl` | 实现 halbtcoutsrc\_LnaConstrainLvl：处理相关业务逻辑；调用 FUN\_000a652c、mutex\_lock\_interruptible、FUN\_000a6744、mutex\_unlock、printk，使用字符串 "%s%sRTW: %s halbtcoutsrc\_IsHwMailboxExist(pBt…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa7988](0xa7988.c) | `halbtcoutsrc_Set` | 实现 halbtcoutsrc\_Set：设置、写入或发送数据；调用 FUN\_000a651c、halbtcoutsrc\_LnaConstrainLvl、halbtcoutsrc\_AggregationCheck、rtw\_btcoex\_LPS\_Leave、halbtcoutsrc\_EnterLps，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa7b4e](0xa7b4e.c) | `halbtcoutsrc_SetBtGoldenRxRange` | 直接返回常量 0。 | 已注释 | — |
| [0xa7b52](0xa7b52.c) | `halbtcoutsrc_UnderIps` | 实现 halbtcoutsrc\_UnderIps：处理相关业务逻辑；调用 rtw\_hal\_get\_hwreg，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa7b9a](0xa7b9a.c) | `halbtcoutsrc_UnderLps` | 实现 halbtcoutsrc\_UnderLps：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa7ba8](0xa7ba8.c) | `halbtcoutsrc_Under32K` | 直接返回常量 0。 | 已注释 | — |
| [0xa7bac](0xa7bac.c) | `halbtcoutsrc_DisplayCoexStatistics` | 实现 halbtcoutsrc\_DisplayCoexStatistics：处理相关业务逻辑；调用 snprintf、DBG\_BT\_INFO、rtw\_btcoex\_IsBtDisabled、rtw\_btcoex\_IsBtControlLps，使用字符串 "\\r %-35s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa7c30](0xa7c30.c) | `halbtcoutsrc_DisplayBtLinkInfo` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa7c32](0xa7c32.c) | `halbtcoutsrc_DisplayWifiStatus` | 实现 halbtcoutsrc\_DisplayWifiStatus：处理相关业务逻辑；调用 halbtcoutsrc\_getwifilinkinfo、snprintf、DBG\_BT\_INFO、halbtcoutsrc\_GetWifiLinkStatus、halbtcoutsrc\_UnderIps，使用字符串 "\\r %-35s = %s/ %d/ %d/ %d"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa833c](0xa833c.c) | `halbtcoutsrc_DisplayDbgMsg` | 实现 halbtcoutsrc\_DisplayDbgMsg：处理相关业务逻辑；调用 halbtcoutsrc\_DisplayCoexStatistics、halbtcoutsrc\_DisplayWifiStatus，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa8352](0xa8352.c) | `halbtcoutsrc_WaitLIndirectReg_Ready` | 实现 halbtcoutsrc\_WaitLIndirectReg\_Ready：执行同步、等待或加解锁操作；调用 halbtcoutsrc\_Read1Byte、rtw\_mdelay\_os，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa839a](0xa839a.c) | `halbtcoutsrc_ReadLIndirectReg` | 实现 halbtcoutsrc\_ReadLIndirectReg：查询、读取或获取所需数据；调用 halbtcoutsrc\_WaitLIndirectReg\_Ready、halbtcoutsrc\_Write4Byte、halbtcoutsrc\_Read4Byte，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa83fe](0xa83fe.c) | `halbtcoutsrc_WriteLIndirectReg` | 实现 halbtcoutsrc\_WriteLIndirectReg：设置、写入或发送数据；调用 halbtcoutsrc\_WaitLIndirectReg\_Ready、halbtcoutsrc\_Write4Byte、halbtcoutsrc\_ReadLIndirectReg，操作全局量 LAB\_000a8456，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa84ba](0xa84ba.c) | `halbtcoutsrc_GetBtReg_with_status` | 实现 halbtcoutsrc\_GetBtReg\_with\_status：查询、读取或获取所需数据；调用 FUN\_000a652c、mutex\_lock\_interruptible、FUN\_000a6744、mutex\_unlock，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8520](0xa8520.c) | `halbtcoutsrc_GetBtReg` | 实现 halbtcoutsrc\_GetBtReg：查询、读取或获取所需数据；调用 halbtcoutsrc\_GetBtReg\_with\_status，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa853a](0xa853a.c) | `halbtcoutsrc_setbttestmode` | 实现 halbtcoutsrc\_setbttestmode：处理相关业务逻辑；调用 FUN\_000a652c、mutex\_lock\_interruptible、FUN\_000a6744、mutex\_unlock，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa8588](0xa8588.c) | `EXhalbtcoutsrc_BindBtCoexWithAdapter` | 实现 EXhalbtcoutsrc\_BindBtCoexWithAdapter：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x44f0、0x3e98、0x370，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa8620](0xa8620.c) | `EXhalbtcoutsrc_AntInfoSetting` | 实现 EXhalbtcoutsrc\_AntInfoSetting：处理相关业务逻辑；调用 rtw\_btcoex\_get\_pg\_ant\_num、rtw\_btcoex\_get\_pg\_single\_ant\_path、rtw\_btcoex\_is\_tfbga\_package\_type、rtw\_btcoex\_get\_pg\_rfe\_type、rtw\_btcoex\_get\_ant\_div\_cfg，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa869c](0xa869c.c) | `EXhalbtcoutsrc_InitlizeVariables` | 实现 EXhalbtcoutsrc\_InitlizeVariables：处理相关业务逻辑；调用 \_\_init\_waitqueue\_head、EXhalbtcoutsrc\_BindBtCoexWithAdapter、\_rtw\_mutex\_init、rtw\_init\_timer、\_rtw\_init\_sema，使用字符串 "&amp;x-&gt;wait"，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8946](0xa8946.c) | `EXhalbtcoutsrc_PowerOnSetting` | 实现 EXhalbtcoutsrc\_PowerOnSetting：处理相关业务逻辑；调用 FUN\_000a651c、rtw\_btc\_ex\_power\_on\_setting，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa895a](0xa895a.c) | `EXhalbtcoutsrc_PreLoadFirmware` | 实现 EXhalbtcoutsrc\_PreLoadFirmware：查询、读取或获取所需数据；调用 FUN\_000a651c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8970](0xa8970.c) | `EXhalbtcoutsrc_init_hw_config` | 实现 EXhalbtcoutsrc\_init\_hw\_config：初始化、分配或创建对象并建立所需关联；调用 FUN\_000a651c、rtw\_btc\_ex\_init\_hw\_config，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8996](0xa8996.c) | `EXhalbtcoutsrc_init_coex_dm` | 实现 EXhalbtcoutsrc\_init\_coex\_dm：初始化、分配或创建对象并建立所需关联；调用 FUN\_000a651c、rtw\_btc\_ex\_init\_coex\_dm，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa89ba](0xa89ba.c) | `EXhalbtcoutsrc_ips_notify` | 实现 EXhalbtcoutsrc\_ips\_notify：处理相关业务逻辑；调用 FUN\_000a651c、rtw\_btc\_ex\_ips\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa89f0](0xa89f0.c) | `EXhalbtcoutsrc_lps_notify` | 实现 EXhalbtcoutsrc\_lps\_notify：处理相关业务逻辑；调用 FUN\_000a651c、rtw\_btc\_ex\_lps\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8a26](0xa8a26.c) | `EXhalbtcoutsrc_scan_notify` | 实现 EXhalbtcoutsrc\_scan\_notify：解析输入并执行相应处理流程；调用 FUN\_000a651c、rtw\_btc\_ex\_scan\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8a5c](0xa8a5c.c) | `EXhalbtcoutsrc_SetAntennaPathNotify` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa8a5e](0xa8a5e.c) | `EXhalbtcoutsrc_connect_notify` | 实现 EXhalbtcoutsrc\_connect\_notify：初始化、分配或创建对象并建立所需关联；调用 FUN\_000a651c、rtw\_btc\_ex\_connect\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8a86](0xa8a86.c) | `EXhalbtcoutsrc_media_status_notify` | 实现 EXhalbtcoutsrc\_media\_status\_notify：处理相关业务逻辑；调用 FUN\_000a651c、printk、rtw\_btc\_ex\_media\_status\_notify，使用字符串 "%s%sRTW: ERROR %s unknow band type "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8af8](0xa8af8.c) | `EXhalbtcoutsrc_specific_packet_notify` | 实现 EXhalbtcoutsrc\_specific\_packet\_notify：处理相关业务逻辑；调用 FUN\_000a651c、rtw\_btc\_ex\_specific\_packet\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8b3c](0xa8b3c.c) | `EXhalbtcoutsrc_bt_info_notify` | 实现 EXhalbtcoutsrc\_bt\_info\_notify：处理相关业务逻辑；调用 FUN\_000a651c、rtw\_btc\_ex\_bt\_info\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8b62](0xa8b62.c) | `EXhalbtcoutsrc_WlFwDbgInfoNotify` | 实现 EXhalbtcoutsrc\_WlFwDbgInfoNotify：处理相关业务逻辑；调用 FUN\_000a651c、rtw\_btc\_ex\_wl\_fwdbginfo\_notify，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa8b7e](0xa8b7e.c) | `EXhalbtcoutsrc_rx_rate_change_notify` | 实现 EXhalbtcoutsrc\_rx\_rate\_change\_notify：处理相关业务逻辑；调用 FUN\_000a651c、rtw\_btc\_ex\_rx\_rate\_change\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8ba4](0xa8ba4.c) | `EXhalbtcoutsrc_RfStatusNotify` | 实现 EXhalbtcoutsrc\_RfStatusNotify：处理相关业务逻辑；调用 FUN\_000a651c、rtw\_btc\_ex\_rf\_status\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8bc6](0xa8bc6.c) | `EXhalbtcoutsrc_StackOperationNotify` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa8bc8](0xa8bc8.c) | `EXhalbtcoutsrc_halt_notify` | 实现 EXhalbtcoutsrc\_halt\_notify：处理相关业务逻辑；调用 FUN\_000a651c、rtw\_btc\_ex\_halt\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8be6](0xa8be6.c) | `EXhalbtcoutsrc_SwitchBtTRxMask` | 实现 EXhalbtcoutsrc\_SwitchBtTRxMask：处理相关业务逻辑；调用 halbtcoutsrc\_SetBtReg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8c1a](0xa8c1a.c) | `EXhalbtcoutsrc_pnp_notify` | 实现 EXhalbtcoutsrc\_pnp\_notify：处理相关业务逻辑；调用 FUN\_000a651c、rtw\_btc\_ex\_pnp\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8c3c](0xa8c3c.c) | `EXhalbtcoutsrc_CoexDmSwitch` | 实现 EXhalbtcoutsrc\_CoexDmSwitch：处理相关业务逻辑；调用 FUN\_000a651c、halbtcoutsrc\_LeaveLowPower、halbtcoutsrc\_NormalLowPower，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa8c60](0xa8c60.c) | `EXhalbtcoutsrc_TimerNotify` | 将调用转交给 rtw\_btc\_ex\_timerup\_notify，不传入参数。 | 已注释 | — |
| [0xa8c68](0xa8c68.c) | `EXhalbtcoutsrc_WLStatusChangeNotify` | 将调用转交给 rtw\_btc\_ex\_wl\_status\_change\_notify，不传入参数。 | 已注释 | — |
| [0xa8c70](0xa8c70.c) | `EXhalbtcoutsrc_CoexTimerCheck` | 实现 EXhalbtcoutsrc\_CoexTimerCheck：检查条件或比较数据并返回判断结果；调用 printk、s，使用字符串 "%s%sRTW: \[BTC\], %s(): timer\_map = 0x%x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa8cdc](0xa8cdc.c) | `EXhalbtcoutsrc_WLStatusCheck` | 实现 EXhalbtcoutsrc\_WLStatusCheck：检查条件或比较数据并返回判断结果；调用 printk、TDD、s，使用字符串 "%s%sRTW: \[BTC\], wl\_noisy\_level = %d "，并访问全局量 LAB\_000a8e38，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa90b4](0xa90b4.c) | `EXhalbtcoutsrc_status_monitor` | 实现 EXhalbtcoutsrc\_status\_monitor：处理相关业务逻辑；调用 EXhalbtcoutsrc\_CoexTimerCheck、rtw\_btc\_ex\_timerup\_notify、EXhalbtcoutsrc\_WLStatusCheck、rtw\_btc\_ex\_wl\_status\_change\_notify、rtw\_btc\_ex\_periodical，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa90e2](0xa90e2.c) | `EXhalbtcoutsrc_WL_RFK_Notify` | 将调用转交给 rtw\_btc\_ex\_wl\_rfk\_notify，不传入参数。 | 已注释 | — |
| [0xa90ea](0xa90ea.c) | `EXhalbtcoutsrc_periodical` | 实现 EXhalbtcoutsrc\_periodical：处理相关业务逻辑；调用 FUN\_000a651c、EXhalbtcoutsrc\_status\_monitor，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9108](0xa9108.c) | `EXhalbtcoutsrc_dbg_control` | 实现 EXhalbtcoutsrc\_dbg\_control：处理相关业务逻辑；调用 FUN\_000a651c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa911e](0xa911e.c) | `EXhalbtcoutsrc_StackUpdateProfileInfo` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa9120](0xa9120.c) | `EXhalbtcoutsrc_UpdateMinBtRssi` | 实现 EXhalbtcoutsrc\_UpdateMinBtRssi：设置、写入或发送数据；调用 FUN\_000a651c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa9140](0xa9140.c) | `EXhalbtcoutsrc_SetHciVersion` | 实现 EXhalbtcoutsrc\_SetHciVersion：设置、写入或发送数据；调用 FUN\_000a651c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa9160](0xa9160.c) | `EXhalbtcoutsrc_SetBtPatchVersion` | 实现 EXhalbtcoutsrc\_SetBtPatchVersion：设置、写入或发送数据；调用 FUN\_000a651c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa9184](0xa9184.c) | `EXhalbtcoutsrc_SetChipType` | 实现 EXhalbtcoutsrc\_SetChipType：设置、写入或发送数据；按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xa91f4](0xa91f4.c) | `EXhalbtcoutsrc_SetAntNum` | 实现 EXhalbtcoutsrc\_SetAntNum：设置、写入或发送数据；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa922e](0xa922e.c) | `EXhalbtcoutsrc_SetSingleAntPath` | 实现 EXhalbtcoutsrc\_SetSingleAntPath：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0xa923c](0xa923c.c) | `EXhalbtcoutsrc_DisplayBtCoexInfo` | 实现 EXhalbtcoutsrc\_DisplayBtCoexInfo：处理相关业务逻辑；调用 FUN\_000a651c、halbtcoutsrc\_LeaveLowPower、\_rtw\_down\_sema、rtw\_btc\_ex\_display\_coex\_info、\_rtw\_up\_sema，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9286](0xa9286.c) | `EXhalbtcoutsrc_DisplayAntDetection` | 实现 EXhalbtcoutsrc\_DisplayAntDetection：处理相关业务逻辑；调用 FUN\_000a651c、halbtcoutsrc\_LeaveLowPower、halbtcoutsrc\_NormalLowPower，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa92a0](0xa92a0.c) | `ex_halbtcoutsrc_pta_off_on_notify` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa92a2](0xa92a2.c) | `EXhalbtcoutsrc_set_rfe_type` | 实现 EXhalbtcoutsrc\_set\_rfe\_type：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0xa92b0](0xa92b0.c) | `EXhalbtcoutsrc_switchband_notify` | 实现 EXhalbtcoutsrc\_switchband\_notify：处理相关业务逻辑；调用 FUN\_000a651c、rtw\_btc\_ex\_switchband\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa92ce](0xa92ce.c) | `EXhalbtcoutsrc_rate_id_to_btc_rate_id` | 实现 EXhalbtcoutsrc\_rate\_id\_to\_btc\_rate\_id：处理相关业务逻辑；按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa932e](0xa932e.c) | `hal_btcoex_SetBTCoexist` | 实现 hal\_btcoex\_SetBTCoexist：设置、写入或发送数据；读写参数对象字段，使用常量 0x44f0、0xa388。 | 已确认（静态）、重点复核 | — |
| [0xa933c](0xa933c.c) | `hal_btcoex_IsBtExist` | 返回表达式 \*(undefined1 \*)(\*(int \*)(param\_1 + 0x44f0) + 0xa388) 的值。 | 已注释 | — |
| [0xa934a](0xa934a.c) | `hal_btcoex_IsBtDisabled` | 实现 hal\_btcoex\_IsBtDisabled：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x44f0、0xa388，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa936a](0xa936a.c) | `hal_btcoex_SetChipType` | 实现 hal\_btcoex\_SetChipType：设置、写入或发送数据；读写参数对象字段，使用常量 0x44f0、0xa38a。 | 已确认（静态）、重点复核 | — |
| [0xa9378](0xa9378.c) | `hal_btcoex_SetPgAntNum` | 实现 hal\_btcoex\_SetPgAntNum：设置、写入或发送数据；读写参数对象字段，使用常量 0x44f0、0xa389。 | 已确认（静态）、重点复核 | — |
| [0xa9386](0xa9386.c) | `hal_btcoex_Initialize` | 实现 hal\_btcoex\_Initialize：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memset、EXhalbtcoutsrc\_InitlizeVariables。 | 已确认（静态）、重点复核 | — |
| [0xa93a4](0xa93a4.c) | `hal_btcoex_PowerOnSetting` | 将调用转交给 EXhalbtcoutsrc\_PowerOnSetting。 | 已注释 | — |
| [0xa93b4](0xa93b4.c) | `hal_btcoex_AntInfoSetting` | 实现 hal\_btcoex\_AntInfoSetting：处理相关业务逻辑；调用 rtw\_btcoex\_get\_bt\_coexist、rtw\_btcoex\_get\_chip\_type、rtw\_btcoex\_get\_pg\_ant\_num、EXhalbtcoutsrc\_AntInfoSetting，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa93ec](0xa93ec.c) | `hal_btcoex_PowerOffSetting` | 实现 hal\_btcoex\_PowerOffSetting：处理相关业务逻辑；调用 \_rtw\_write16，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9418](0xa9418.c) | `hal_btcoex_PreLoadFirmware` | 将调用转交给 EXhalbtcoutsrc\_PreLoadFirmware。 | 已注释 | — |
| [0xa9428](0xa9428.c) | `hal_btcoex_InitHwConfig` | 实现 hal\_btcoex\_InitHwConfig：初始化、分配或创建对象并建立所需关联；调用 EXhalbtcoutsrc\_init\_hw\_config、EXhalbtcoutsrc\_init\_coex\_dm，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9450](0xa9450.c) | `hal_btcoex_IpsNotify` | 将调用转交给 EXhalbtcoutsrc\_ips\_notify。 | 已注释 | — |
| [0xa9460](0xa9460.c) | `hal_btcoex_LpsNotify` | 将调用转交给 EXhalbtcoutsrc\_lps\_notify。 | 已注释 | — |
| [0xa9470](0xa9470.c) | `hal_btcoex_ScanNotify` | 将调用转交给 EXhalbtcoutsrc\_scan\_notify。 | 已注释 | — |
| [0xa9480](0xa9480.c) | `hal_btcoex_ConnectNotify` | 实现 hal\_btcoex\_ConnectNotify：初始化、分配或创建对象并建立所需关联；调用 EXhalbtcoutsrc\_connect\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa94a8](0xa94a8.c) | `hal_btcoex_MediaStatusNotify` | 将调用转交给 EXhalbtcoutsrc\_media\_status\_notify。 | 已注释 | — |
| [0xa94b8](0xa94b8.c) | `hal_btcoex_SpecialPacketNotify` | 将调用转交给 EXhalbtcoutsrc\_specific\_packet\_notify。 | 已注释 | — |
| [0xa94c8](0xa94c8.c) | `hal_btcoex_IQKNotify` | 实现 hal\_btcoex\_IQKNotify：处理相关业务逻辑；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0xa94d6](0xa94d6.c) | `hal_btcoex_WLRFKNotify` | 将调用转交给 rtw\_btc\_ex\_wl\_rfk\_notify。 | 已注释 | — |
| [0xa94e4](0xa94e4.c) | `hal_btcoex_BtInfoNotify` | 实现 hal\_btcoex\_BtInfoNotify：处理相关业务逻辑；调用 EXhalbtcoutsrc\_bt\_info\_notify，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa9508](0xa9508.c) | `hal_btcoex_BtMpRptNotify` | 实现 hal\_btcoex\_BtMpRptNotify：处理相关业务逻辑；调用 \_rtw\_memcpy、del\_timer、\_rtw\_up\_sema，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa959a](0xa959a.c) | `hal_btcoex_SuspendNotify` | 实现 hal\_btcoex\_SuspendNotify：处理相关业务逻辑；调用 EXhalbtcoutsrc\_pnp\_notify，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa95d4](0xa95d4.c) | `hal_btcoex_HaltNotify` | 实现 hal\_btcoex\_HaltNotify：处理相关业务逻辑；调用 EXhalbtcoutsrc\_halt\_notify，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa95fc](0xa95fc.c) | `hal_btcoex_SwitchBtTRxMask` | 将调用转交给 EXhalbtcoutsrc\_SwitchBtTRxMask。 | 已注释 | — |
| [0xa960c](0xa960c.c) | `hal_btcoex_Hanlder` | 实现 hal\_btcoex\_Hanlder：处理相关业务逻辑；调用 EXhalbtcoutsrc\_periodical，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa9646](0xa9646.c) | `hal_btcoex_IsBTCoexRejectAMPDU` | 实现 hal\_btcoex\_IsBTCoexRejectAMPDU：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9654](0xa9654.c) | `hal_btcoex_IsBTCoexCtrlAMPDUSize` | 实现 hal\_btcoex\_IsBTCoexCtrlAMPDUSize：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9662](0xa9662.c) | `hal_btcoex_GetAMPDUSize` | 实现 hal\_btcoex\_GetAMPDUSize：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9670](0xa9670.c) | `hal_btcoex_SetManualControl` | 实现 hal\_btcoex\_SetManualControl：设置、写入或发送数据；使用常量 0x30e。 | 已确认（静态）、重点复核 | — |
| [0xa967e](0xa967e.c) | `hal_btcoex_set_policy_control` | 实现 hal\_btcoex\_set\_policy\_control：设置、写入或发送数据；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa96ca](0xa96ca.c) | `hal_btcoex_1Ant` | 实现 hal\_btcoex\_1Ant：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x44f0、0xa388，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa96ee](0xa96ee.c) | `hal_btcoex_IsBtControlLps` | 实现 hal\_btcoex\_IsBtControlLps：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x30f、0x44f0、0xa388，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa972e](0xa972e.c) | `hal_btcoex_IsLpsOn` | 实现 hal\_btcoex\_IsLpsOn：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x30f、0x44f0、0xa388，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9770](0xa9770.c) | `hal_btcoex_RpwmVal` | 实现 hal\_btcoex\_RpwmVal：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa977e](0xa977e.c) | `hal_btcoex_LpsVal` | 实现 hal\_btcoex\_LpsVal：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa978c](0xa978c.c) | `hal_btcoex_GetRaMask` | 实现 hal\_btcoex\_GetRaMask：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x44f0、0xa388，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa97be](0xa97be.c) | `hal_btcoex_query_reduced_wl_pwr_lvl` | 实现 hal\_btcoex\_query\_reduced\_wl\_pwr\_lvl：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa97cc](0xa97cc.c) | `hal_btcoex_set_reduced_wl_pwr_lvl` | 实现 hal\_btcoex\_set\_reduced\_wl\_pwr\_lvl：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0xa97da](0xa97da.c) | `hal_btcoex_do_reduce_wl_pwr_lvl` | 将调用转交给 halbtcoutsrc\_reduce\_wl\_tx\_power。 | 已注释 | — |
| [0xa97ec](0xa97ec.c) | `hal_btcoex_RecordPwrMode` | 将调用转交给 \_rtw\_memcpy。 | 已注释 | — |
| [0xa97fc](0xa97fc.c) | `hal_btcoex_DisplayBtCoexInfo` | 实现 hal\_btcoex\_DisplayBtCoexInfo：处理相关业务逻辑；调用 \_rtw\_memset、EXhalbtcoutsrc\_DisplayBtCoexInfo，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa9848](0xa9848.c) | `hal_btcoex_SetDBG` | 实现 hal\_btcoex\_SetDBG：设置、写入或发送数据；根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa985a](0xa985a.c) | `hal_btcoex_GetDBG` | 实现 hal\_btcoex\_GetDBG：查询、读取或获取所需数据；调用 snprintf，使用字符串 "#define DBG\\t%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa98e0](0xa98e0.c) | `hal_btcoex_IncreaseScanDeviceNum` | 实现 hal\_btcoex\_IncreaseScanDeviceNum：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段，使用常量 0x44f0、0xa388，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa98fc](0xa98fc.c) | `hal_btcoex_IsBtLinkExist` | 实现 hal\_btcoex\_IsBtLinkExist：检查条件或比较数据并返回判断结果；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa990a](0xa990a.c) | `hal_btcoex_SetBtPatchVersion` | 将调用转交给 EXhalbtcoutsrc\_SetBtPatchVersion。 | 已注释 | — |
| [0xa9916](0xa9916.c) | `hal_btcoex_SetHciVersion` | 将调用转交给 EXhalbtcoutsrc\_SetHciVersion。 | 已注释 | — |
| [0xa9920](0xa9920.c) | `hal_btcoex_StackUpdateProfileInfo` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa9922](0xa9922.c) | `hal_btcoex_pta_off_on_notify` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa9924](0xa9924.c) | `hal_btcoex_SetAntIsolationType` | 实现 hal\_btcoex\_SetAntIsolationType：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x44f0、0xa38c。 | 已确认（静态）、重点复核 | — |
| [0xa998e](0xa998e.c) | `hal_btcoex_ParseAntIsolationConfigFile` | 实现 hal\_btcoex\_ParseAntIsolationConfigFile：解析输入并执行相应处理流程；调用 strsep、IsCommentString、strstr、strlen、strchr，使用字符串 "ANT\_NUMBER"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xa9c10](0xa9c10.c) | `hal_btcoex_AntIsolationConfig_ParaFile` | 实现 hal\_btcoex\_AntIsolationConfig\_ParaFile：处理相关业务逻辑；调用 \_rtw\_memset、rtw\_get\_phy\_file\_path、rtw\_is\_file\_readable、rtw\_retrieve\_from\_file、hal\_btcoex\_ParseAntIsolationConfigFile，使用字符串 "%s%sRTW: %s(): No File %s, Load from \*\*\* Arra…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9ca0](0xa9ca0.c) | `hal_btcoex_btreg_read` | 实现 hal\_btcoex\_btreg\_read：查询、读取或获取所需数据；调用 halbtcoutsrc\_LeaveLowPower、halbtcoutsrc\_GetBtReg\_with\_status、halbtcoutsrc\_NormalLowPower。 | 已确认（静态）、重点复核 | — |
| [0xa9ccc](0xa9ccc.c) | `hal_btcoex_btreg_write` | 实现 hal\_btcoex\_btreg\_write：设置、写入或发送数据；调用 halbtcoutsrc\_LeaveLowPower、halbtcoutsrc\_SetBtReg、halbtcoutsrc\_NormalLowPower。 | 已确认（静态）、重点复核 | — |
| [0xa9cf8](0xa9cf8.c) | `hal_btcoex_set_rfe_type` | 实现 hal\_btcoex\_set\_rfe\_type：设置、写入或发送数据；对传入参数执行基本运算并返回结果。 | 已确认（静态）、重点复核 | — |
| [0xa9d06](0xa9d06.c) | `hal_btcoex_switchband_notify` | 实现 hal\_btcoex\_switchband\_notify：处理相关业务逻辑；调用 EXhalbtcoutsrc\_switchband\_notify、printk，使用字符串 "%s%sRTW: \[BTCOEX\] unkown switch band type "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xa9d58](0xa9d58.c) | `hal_btcoex_WlFwDbgInfoNotify` | 将调用转交给 EXhalbtcoutsrc\_WlFwDbgInfoNotify。 | 已注释 | — |
| [0xa9d68](0xa9d68.c) | `hal_btcoex_rx_rate_change_notify` | 实现 hal\_btcoex\_rx\_rate\_change\_notify：处理相关业务逻辑；调用 EXhalbtcoutsrc\_rate\_id\_to\_btc\_rate\_id、EXhalbtcoutsrc\_rx\_rate\_change\_notify。 | 已确认（静态）、重点复核 | — |
| [0xa9d84](0xa9d84.c) | `hal_btcoex_btset_testode` | 实现 hal\_btcoex\_btset\_testode：处理相关业务逻辑；调用 halbtcoutsrc\_LeaveLowPower、halbtcoutsrc\_setbttestmode、halbtcoutsrc\_NormalLowPower，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xa9da8](0xa9da8.c) | `FUN_000a9da8` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_hal\_write\_bbreg，操作全局量 LAB\_000a9ea4、LAB\_000a9e2a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xa9ef6](0xa9ef6.c) | `FUN_000a9ef6` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_hal\_read\_bbreg、rtw\_hal\_write\_bbreg，操作全局量 LAB\_000aa0d0、LAB\_000a9f2c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaa0e2](0xaa0e2.c) | `FUN_000aa0e2` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_hal\_read\_bbreg、rtw\_hal\_write\_bbreg，操作全局量 LAB\_000aa214、LAB\_000aa122，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaa236](0xaa236.c) | `FUN_000aa236` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_hal\_write\_bbreg、rtw\_mdelay\_os，操作全局量 LAB\_000aa336、LAB\_000aa266，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaa348](0xaa348.c) | `MgntQuery_NssTxRate` | 实现 MgntQuery\_NssTxRate：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaa390](0xaa390.c) | `hal_mpt_SwitchRfSetting` | 实现 hal\_mpt\_SwitchRfSetting：处理相关业务逻辑；调用 rtw\_hal\_read\_rfreg、\_rtw\_read32、rtw\_hal\_write\_rfreg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaa47c](0xaa47c.c) | `hal_mpt_SetPowerTracking` | 实现 hal\_mpt\_SetPowerTracking：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x463c、0x10000、0x44f0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xaa4be](0xaa4be.c) | `hal_mpt_GetPowerTracking` | 实现 hal\_mpt\_GetPowerTracking：查询、读取或获取所需数据；读写参数对象字段，使用常量 0x44f0、0x71d7。 | 已确认（静态）、重点复核 | — |
| [0xaa4d0](0xaa4d0.c) | `hal_mpt_CCKTxPowerAdjust` | 实现 hal\_mpt\_CCKTxPowerAdjust：处理相关业务逻辑；调用 mpt\_to\_mgnt\_rate、rtw\_hal\_write\_bbreg、read\_bbreg、write\_bbreg、printk，使用字符串 "%s%sRTW: %s , cck\_swing\_table\_ch14\_88f\[%d\] "，并访问全局量 LAB\_000aa9e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaaa1c](0xaaa1c.c) | `hal_mpt_SetChannel` | 实现 hal\_mpt\_SetChannel：设置、写入或发送数据；调用 hal\_mpt\_SwitchRfSetting、rtw\_hal\_set\_chnl\_bw、hal\_mpt\_CCKTxPowerAdjust、rtw\_btcoex\_wifionly\_scan\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaaa9a](0xaaa9a.c) | `hal_mpt_SetBandwidth` | 实现 hal\_mpt\_SetBandwidth：设置、写入或发送数据；调用 rtw\_hal\_set\_chnl\_bw、hal\_mpt\_SwitchRfSetting、rtw\_btcoex\_wifionly\_scan\_notify，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaaafa](0xaaafa.c) | `mpt_SetTxPower_Old` | 实现 mpt\_SetTxPower\_Old：设置、写入或发送数据；调用 rtw\_hal\_write\_bbreg、printk、rf，使用字符串 "%s%sRTW: HT Tx-rf(A) Power = 0x%x "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaacbe](0xaacbe.c) | `mpt_SetTxPower` | 实现 mpt\_SetTxPower：设置、写入或发送数据；调用 PHY\_SetTxPowerIndex、printk，使用字符串 "%s%sRTW: &lt;===mpt\_SetTxPower: Illegal channel!…"，并访问全局量 LAB\_000aad0c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xaaf18](0xaaf18.c) | `hal_mpt_SetTxPower` | 实现 hal\_mpt\_SetTxPower：设置、写入或发送数据；调用 printk、mpt\_SetTxPower\_Old、mpt\_SetTxPower、rtw\_hal\_set\_txpwr\_done、odm\_clear\_txpowertracking\_state，使用字符串 "%s%sRTW: RFChipID &lt; RF\_CHIP\_MAX, the RF chip …"，并访问全局量 LAB\_000aaf76，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab03c](0xab03c.c) | `hal_mpt_SetDataRate` | 实现 hal\_mpt\_SetDataRate：设置、写入或发送数据；调用 mpt\_to\_mgnt\_rate、hal\_mpt\_SwitchRfSetting、hal\_mpt\_CCKTxPowerAdjust，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab068](0xab068.c) | `hal_mpt_tssi_turn_target_power` | 实现 hal\_mpt\_tssi\_turn\_target\_power：处理相关业务逻辑；调用 halrf\_tssi\_turn\_target\_power、printk、s，使用字符串 "%s%sRTW: %s()===&gt; pout %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab0b4](0xab0b4.c) | `hal_mpt_tssi_set_power_offset` | 实现 hal\_mpt\_tssi\_set\_power\_offset：设置、写入或发送数据；调用 halrf\_tssi\_set\_power\_offset、printk、s，使用字符串 "%s%sRTW: %s()===&gt; path%d = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab100](0xab100.c) | `mpt_SetRFPath_819X` | 实现 mpt\_SetRFPath\_819X：设置、写入或发送数据；调用 rtw\_hal\_write\_bbreg、printk，使用字符串 "%s%sRTW: Unsupported RFChipID for switching a…"，并访问全局量 LAB\_000ab1bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xab486](0xab486.c) | `hal_mpt_SetAntenna` | 实现 hal\_mpt\_SetAntenna：设置、写入或发送数据；调用 tx\_path\_nss\_set\_full\_tx、printk、rtl8733b\_mp\_config\_rfpath、mpt\_SetRFPath\_819X，使用字符串 "%s%sRTW: %s ,ant idx %d, tx path\_num\_nss = %d…"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab574](0xab574.c) | `hal_mpt_SetThermalMeter` | 实现 hal\_mpt\_SetThermalMeter：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x463c、0x10000、0x44f0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xab59e](0xab59e.c) | `hal_mpt_TriggerRFThermalMeter` | 实现 hal\_mpt\_TriggerRFThermalMeter：处理相关业务逻辑；调用 rtw\_hal\_write\_rfreg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab5f8](0xab5f8.c) | `hal_mpt_ReadRFThermalMeter` | 实现 hal\_mpt\_ReadRFThermalMeter：查询、读取或获取所需数据；调用 rtw\_hal\_read\_rfreg、phydm\_get\_thermal\_offset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab636](0xab636.c) | `hal_mpt_GetThermalMeter` | 实现 hal\_mpt\_GetThermalMeter：查询、读取或获取所需数据；调用 hal\_mpt\_TriggerRFThermalMeter、rtw\_msleep\_os、hal\_mpt\_ReadRFThermalMeter，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab656](0xab656.c) | `hal_mpt_SetSingleCarrierTx` | 实现 hal\_mpt\_SetSingleCarrierTx：设置、写入或发送数据；调用 rtw\_hal\_read\_bbreg、rtw\_hal\_write\_bbreg、rtw\_msleep\_os，操作全局量 LAB\_000ab728、LAB\_000ab680，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xab754](0xab754.c) | `hal_mpt_SetSingleToneTx` | 实现 hal\_mpt\_SetSingleToneTx：设置、写入或发送数据；调用 phydm\_mp\_set\_single\_tone、rtw\_hal\_write\_rfreg、rtw\_hal\_write\_bbreg、write\_bbreg、rtw\_hal\_read\_rfreg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xabbfa](0xabbfa.c) | `hal_mpt_SetCarrierSuppressionTx` | 实现 hal\_mpt\_SetCarrierSuppressionTx：设置、写入或发送数据；调用 phydm\_mp\_set\_carrier\_supp、HwRateToMPTRate、write\_bbreg、read\_bbreg、rtw\_hal\_write\_bbreg，使用字符串 "%s%sRTW: MPT\_ProSetCarrierSupp() is finishe…"，并访问全局量 LAB\_000abc52，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xabd8e](0xabd8e.c) | `hal_mpt_query_phytxok` | 实现 hal\_mpt\_query\_phytxok：查询、读取或获取所需数据；调用 phydm\_mp\_get\_tx\_ok、rtw\_hal\_read\_bbreg、rtw\_reset\_phy\_trx\_ok\_counters，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xabe04](0xabe04.c) | `hal_mpt_SetContinuousTx` | 实现 hal\_mpt\_SetContinuousTx：设置、写入或发送数据；调用 printk、HwRateToMPTRate、FUN\_000a9da8、FUN\_000a9ef6、FUN\_000aa236，使用字符串 "%s%sRTW: SetContinuousTx: rate:%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xabe6e](0xabe6e.c) | `mpt_SetSingleTone_8814A` | 实现 mpt\_SetSingleTone\_8814A：设置、写入或发送数据；调用 rtw\_hal\_write\_rfreg、rtw\_hal\_write\_bbreg、phydm\_stop\_ofdm\_cont\_tx、hal\_mpt\_SetContinuousTx、rtw\_hal\_read\_bbreg，操作全局量 DAT\_001cb910、DAT\_001cb914，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xac118](0xac118.c) | `mpt_ProSetPMacTx` | 实现 mpt\_ProSetPMacTx：设置、写入或发送数据；调用 printk、hal\_chk\_bw\_cap、hal\_mpt\_SetTxPower、phydm\_mp\_set\_single\_tone、phydm\_mp\_set\_carrier\_supp，使用字符串 "%s%sRTW: SGI %d bSPreamble %d bSTBC %d bLDPC …"，并访问全局量 LAB\_000ac2ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xacb54](0xacb54.c) | `mpt_trigger_tssi_tracking` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xacb58](0xacb58.c) | `_rtw_sdio_free_xmitbuf_sema_up` | 将调用转交给 \_rtw\_up\_sema。 | 已注释 | — |
| [0xacb62](0xacb62.c) | `_rtw_sdio_free_xmitbuf_sema_down` | 将调用转交给 \_rtw\_down\_sema。 | 已注释 | — |
| [0xacb6c](0xacb6c.c) | `sdio_initrecvbuf` | 实现 sdio\_initrecvbuf：处理相关业务逻辑；调用 \_rtw\_init\_listhead，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xacb7c](0xacb7c.c) | `sdio_freerecvbuf` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xacb80](0xacb80.c) | `rtl8733b_init_hal_spec` | 实现 rtl8733b\_init\_hal\_spec：初始化、分配或创建对象并建立所需关联；调用 rtw\_halmac\_fill\_hal\_spec、rtw\_macid\_ctl\_init\_sleep\_reg、rtw\_macid\_ctl\_init\_drop\_reg，使用字符串 "rtl8733b"，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xacc44](0xacc44.c) | `rtl8733b_power_on` | 实现 rtl8733b\_power\_on：处理相关业务逻辑；调用 rtw\_hal\_get\_hwreg、rtw\_halmac\_poweron、rtw\_hal\_set\_hwreg、printk，使用字符串 "%s%sRTW: ERROR %s: Power ON Fail!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaccba](0xaccba.c) | `rtl8733b_power_off` | 实现 rtl8733b\_power\_off：处理相关业务逻辑；调用 rtw\_hal\_get\_hwreg、rtw\_hal\_set\_hwreg、rtw\_halmac\_poweroff、printk，使用字符串 "%s%sRTW: ERROR %s: Power OFF Fail!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xacd30](0xacd30.c) | `rtl8733b_hal_init` | 实现 rtl8733b\_hal\_init：初始化、分配或创建对象并建立所需关联；调用 printk、rtw\_halmac\_init\_hal\_fw、rtw\_hal\_get\_hwreg，使用字符串 "%s%sRTW: %s fw source from array "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |

<a id="range-3000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0xace68](0xace68.c) | `rtl8733b_mac_verify` | 实现 rtl8733b\_mac\_verify：检查条件或比较数据并返回判断结果；调用 rtw\_halmac\_self\_verify、printk，使用字符串 "%s%sRTW: %s successful "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaced4](0xaced4.c) | `rtl8733b_init_misc` | 实现 rtl8733b\_init\_misc：初始化、分配或创建对象并建立所需关联；调用 invalidate\_cam\_all、rtw\_hal\_rcr\_clear、\_rtw\_write16、\_rtw\_read16、\_rtw\_read32。 | 已确认（静态）、重点复核 | — |
| [0xacf30](0xacf30.c) | `rtl8733b_init` | 实现 rtl8733b\_init：初始化、分配或创建对象并建立所需关联；调用 rtl8733b\_hal\_init、rtl8733b\_phy\_init\_haldm、rtw\_btcoex\_HAL\_Initialize、rtw\_btcoex\_wifionly\_hw\_config、rtl8733b\_init\_misc，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xacf6c](0xacf6c.c) | `rtl8733b_deinit` | 实现 rtl8733b\_deinit：清理、释放相关资源或注销对象；调用 rtw\_halmac\_deinit\_hal，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xacf8e](0xacf8e.c) | `rtl8733b_init_default_value` | 实现 rtl8733b\_init\_default\_value：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_memset，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad050](0xad050.c) | `rtl8733b_rcr_config` | 实现 rtl8733b\_rcr\_config：处理相关业务逻辑；调用 printk、rtw\_halmac\_config\_rx\_info、\_rtw\_write32，使用字符串 "ENABLE"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad154](0xad154.c) | `rtl8733b_rx_ba_ssn_appended` | 将调用转交给 rtw\_hal\_rcr\_check。 | 已注释 | — |
| [0xad160](0xad160.c) | `rtl8733b_rx_fcs_append_switch` | 实现 rtl8733b\_rx\_fcs\_append\_switch：设置、写入或发送数据；调用 rtw\_hal\_rcr\_add、rtw\_hal\_rcr\_clear，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xad17a](0xad17a.c) | `rtl8733b_rx_fcs_appended` | 将调用转交给 rtw\_hal\_rcr\_check。 | 已注释 | — |
| [0xad186](0xad186.c) | `rtl8733b_rx_tsf_addr_filter_config` | 实现 rtl8733b\_rx\_tsf\_addr\_filter\_config：处理相关业务逻辑；调用 \_rtw\_write8，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad1ba](0xad1ba.c) | `rtl8733b_fw_dl` | 实现 rtl8733b\_fw\_dl：处理相关业务逻辑；调用 printk、rtw\_halmac\_dlfw，使用字符串 "%s%sRTW: %s fw source from array "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad304](0xad304.c) | `rtl8733b_get_rx_drv_info_size` | 实现 rtl8733b\_get\_rx\_drv\_info\_size：检查条件或比较数据并返回判断结果；调用 rtw\_halmac\_get\_rx\_drv\_info\_sz、printk、s，使用字符串 "%s%sRTW: WARN %s(%s): Fail to get DRV INFO si…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad360](0xad360.c) | `rtl8733b_get_tx_desc_size` | 实现 rtl8733b\_get\_tx\_desc\_size：检查条件或比较数据并返回判断结果；调用 rtw\_halmac\_get\_tx\_desc\_size、printk、s，使用字符串 "%s%sRTW: WARN %s(%s): Fail to get TX Descript…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad3b4](0xad3b4.c) | `rtl8733b_get_rx_desc_size` | 实现 rtl8733b\_get\_rx\_desc\_size：检查条件或比较数据并返回判断结果；调用 rtw\_halmac\_get\_rx\_desc\_size、printk、s，使用字符串 "%s%sRTW: WARN %s(%s): Fail to get RX Descript…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad408](0xad408.c) | `FUN_000ad408` | 内部函数：作为内部辅助例程执行数据处理；调用 printk、rtl8733b\_get\_rx\_desc\_size、length、RXDESC\_SIZE、rtw\_sctx\_done，使用字符串 "%s%sRTW: %s: c2h buffer is NULL!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad6e0](0xad6e0.c) | `rtl8733b_fillh2ccmd` | 实现 rtl8733b\_fillh2ccmd：处理相关业务逻辑；调用 memset、ATOMIC\_READ、snprintf、printk、s，使用字符串 "0x%02x"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xad7b8](0xad7b8.c) | `rtl8733b_req_txrpt_cmd` | 实现 rtl8733b\_req\_txrpt\_cmd：处理相关业务逻辑；调用 rtw\_halmac\_send\_h2c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xad7ea](0xad7ea.c) | `_rtl8733b_set_FwPwrMode_cmd` | 实现 \_rtl8733b\_set\_FwPwrMode\_cmd：设置、写入或发送数据；调用 rtw\_hal\_get\_port、printk、s、rtw\_is\_wmmps\_mode、rtw\_btcoex\_IsBtControlLps，使用字符串 "%s%sRTW: %s(%s): HW port id=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xadabc](0xadabc.c) | `rtl8733b_set_FwPwrMode_cmd` | 将调用转交给 \_rtl8733b\_set\_FwPwrMode\_cmd。 | 已注释 | — |
| [0xadac6](0xadac6.c) | `rtl8733b_set_FwPwrMode_rfon_ctrl_cmd` | 实现 rtl8733b\_set\_FwPwrMode\_rfon\_ctrl\_cmd：设置、写入或发送数据；调用 \_rtl8733b\_set\_FwPwrMode\_cmd，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xadad6](0xadad6.c) | `rtl8733b_set_FwPwrModeInIPS_cmd` | 实现 rtl8733b\_set\_FwPwrModeInIPS\_cmd：设置、写入或发送数据；调用 RTW\_BUF\_DUMP\_SEL、rtw\_halmac\_send\_h2c，使用字符串 "H2C-FwPwrModeInIPS Parm:"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xadb24](0xadb24.c) | `rtl8733b_download_BTCoex_AP_mode_rsvd_page` | 将调用转交给 hw\_var\_set\_dl\_rsvd\_page。 | 已注释 | — |
| [0xadb2e](0xadb2e.c) | `rtl8733b_set_p2p_ps_offload_cmd` | 实现 rtl8733b\_set\_p2p\_ps\_offload\_cmd：设置、写入或发送数据；调用 printk、\_rtw\_memset、\_rtw\_write8、\_rtw\_write32、rtl8733b\_fillh2ccmd，使用字符串 "%s%sRTW: P2P\_PS\_DISABLE "，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xadd88](0xadd88.c) | `rtl8733b_c2h_handler` | 将调用转交给 FUN\_000ad408，不传入参数。 | 已注释 | — |
| [0xadd90](0xadd90.c) | `rtl8733b_c2h_handler_no_io` | 实现 rtl8733b\_c2h\_handler\_no\_io：处理相关业务逻辑；调用 rtl8733b\_get\_rx\_desc\_size、printk、FUN\_000ad408、rtw\_c2h\_packet\_wk\_cmd、C2H，使用字符串 "%s%sRTW: %s: C2H, ID=%d seq=%d len=%d "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xade7c](0xade7c.c) | `rtl8733b_phy_init_mac_register` | 实现 rtl8733b\_phy\_init\_mac\_register：初始化、分配或创建对象并建立所需关联；调用 phy\_ConfigMACWithParaFile、odm\_config\_mac\_with\_header\_file、printk，使用字符串 "MAC\_REG.txt"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xadede](0xadede.c) | `rtl8733b_phy_init` | 实现 rtl8733b\_phy\_init：初始化、分配或创建对象并建立所需关联；调用 rtw\_halmac\_phy\_power\_switch、config\_phydm\_parameter\_init\_8733b、phy\_ConfigBBWithParaFile、odm\_config\_bb\_with\_header\_file、rtw\_phydm\_set\_crystal\_cap，使用字符串 "PHY\_REG.txt"，并访问全局量 LAB\_000ae0ce，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xae18c](0xae18c.c) | `rtl8733b_phy_init_dm_priv` | 实现 rtl8733b\_phy\_init\_dm\_priv：初始化、分配或创建对象并建立所需关联；调用 Init\_ODM\_ComInfo、odm\_cmn\_info\_init、printk、odm\_init\_all\_timers，使用字符串 "%s%sRTW: %s: Fv=%d Cv=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xae22c](0xae22c.c) | `rtl8733b_phy_deinit_dm_priv` | 将调用转交给 odm\_cancel\_all\_timers。 | 已注释 | — |
| [0xae240](0xae240.c) | `rtl8733b_phy_init_haldm` | 将调用转交给 rtw\_phydm\_init，不传入参数。 | 已注释 | — |
| [0xae248](0xae248.c) | `rtl8733b_phy_haldm_watchdog` | 实现 rtl8733b\_phy\_haldm\_watchdog：处理相关业务逻辑；调用 rtw\_hal\_get\_hwreg、\_rtw\_read8、\_rtw\_write8、\_rtw\_read16、rtw\_hal\_get\_port，使用字符串 "%s%sRTW: WARN Can\\'t find a adapter with LPS …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xae38c](0xae38c.c) | `rtl8733b_read_bb_reg` | 实现 rtl8733b\_read\_bb\_reg：查询、读取或获取所需数据；调用 \_rtw\_read32，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xae3b6](0xae3b6.c) | `rtl8733b_write_bb_reg` | 实现 rtl8733b\_write\_bb\_reg：设置、写入或发送数据；调用 \_rtw\_read32、\_rtw\_write32，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xae3fc](0xae3fc.c) | `rtl8733b_read_rf_reg` | 实现 rtl8733b\_read\_rf\_reg：查询、读取或获取所需数据；调用 config\_phydm\_read\_rf\_reg\_8733b、printk、s，使用字符串 "%s%sRTW: %s(%s): read RF reg path=%d addr=0x%…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xae468](0xae468.c) | `rtl8733b_write_rf_reg` | 实现 rtl8733b\_write\_rf\_reg：设置、写入或发送数据；调用 config\_phydm\_write\_rf\_reg\_8733b、printk、s，使用字符串 "%s%sRTW: %s(%s): write RF reg path=%d addr=0x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xae4d0](0xae4d0.c) | `rtl8733b_set_tx_power_level` | 实现 rtl8733b\_set\_tx\_power\_level：设置、写入或发送数据；调用 \_halrf\_tssi\_set\_powerlevel\_8733b、phy\_check\_under\_survey\_ch、phy\_set\_tx\_power\_index\_by\_rate\_section，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xae570](0xae570.c) | `rtl8733b_set_txpwr_done` | 实现 rtl8733b\_set\_txpwr\_done：设置、写入或发送数据；调用 rtw\_mp\_mode\_check、config\_phydm\_set\_txagc\_to\_hw\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xae594](0xae594.c) | `rtl8733b_set_tx_power_index` | 实现 rtl8733b\_set\_tx\_power\_index：设置、写入或发送数据；调用 MRateToHwRate、config\_phydm\_write\_txagc\_8733b、printk、s、warn\_slowpath\_null，使用字符串 "UNKNOWN"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xae6d4](0xae6d4.c) | `rtl8733b_switch_chnl_and_set_bw` | 实现 rtl8733b\_switch\_chnl\_and\_set\_bw：设置、写入或发送数据；调用 printk、ATOMIC\_READ、rtw\_halmac\_set\_bandwidth、s、config\_phydm\_switch\_bandwidth\_8733b，使用字符串 "%s%sRTW: \[%s\] bSwChnl=%d, ch=%d, bSetChnlBW=%…"，并访问全局量 LAB\_000ae74c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaea6c](0xaea6c.c) | `rtl8733b_handle_sw_chnl_and_set_bw` | 实现 rtl8733b\_handle\_sw\_chnl\_and\_set\_bw：解析输入并执行相应处理流程；调用 printk、HAL\_IsLegalChannel、ATOMIC\_READ、rtl8733b\_switch\_chnl\_and\_set\_bw，使用字符串 "%s%sRTW: %s: not switch channel and not set b…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaebbc](0xaebbc.c) | `rtl8733b_set_channel_bw` | 将调用转交给 rtl8733b\_handle\_sw\_chnl\_and\_set\_bw。 | 已注释 | — |
| [0xaebda](0xaebda.c) | `rtl8733b_notch_filter_switch` | 实现 rtl8733b\_notch\_filter\_switch：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: %s: Disable notch filter "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaec34](0xaec34.c) | `rtl8733b_mp_config_rfpath` | 实现 rtl8733b\_mp\_config\_rfpath：处理相关业务逻辑；调用 printk、phydm\_api\_trx\_mode，使用字符串 "%s%sRTW: +Config RF Path, tx=0x%x rx=0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaecf4](0xaecf4.c) | `rtl8733b_run_thread` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaecf6](0xaecf6.c) | `rtl8733b_cancel_thread` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xaecf8](0xaecf8.c) | `check_ips_status` | 检查 ips\_status。 | 已注释 | — |
| [0xaed60](0xaed60.c) | `rtl8733b_read_efuse` | 实现 rtl8733b\_read\_efuse：查询、读取或获取所需数据；调用 \_rtw\_read8、printk、EFUSE\_ShadowMapUpdate、check\_phy\_efuse\_tx\_power\_info\_valid、Hal\_readPGDataFromConfigFile，使用字符串 "EFUSE"，并访问全局量 LAB\_000af116，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaf840](0xaf840.c) | `FUN_000af840` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_read8、\_rtw\_write8、printk、s、Port，使用字符串 "%s%sRTW: ERROR %s(%s) HW Port(%d) invalid "，并访问全局量 DAT\_001239e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaf8bc](0xaf8bc.c) | `FUN_000af8bc` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_read8、\_rtw\_write8、printk、s、Port，使用字符串 "%s%sRTW: ERROR %s(%s) HW Port(%d) invalid "，并访问全局量 DAT\_001239e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xaf938](0xaf938.c) | `FUN_000af938` | 内部函数：作为内部辅助例程执行数据处理；调用 printk、s、port、warn\_slowpath\_null、FUN\_000af8bc，使用字符串 "%s%sRTW: ERROR %s(%s) Unknow hw port(%d) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xafa3c](0xafa3c.c) | `FUN_000afa3c` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_read8、\_rtw\_write8、\_rtw\_read32、printk，使用字符串 "%s%sRTW: %s: \[HW\_VAR\_SEC\_DK\_CFG\] 0x%x=0x%08x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xafab4](0xafab4.c) | `set_beacon_related_registers` | 设置 beacon\_related\_registers。 | 已注释 | — |
| [0xafba2](0xafba2.c) | `rtl8733b_sethaldefvar` | 将调用转交给 SetHalDefVar，不传入参数。 | 已注释 | — |
| [0xafbaa](0xafbaa.c) | `linked_status_check` | 实现 linked\_status\_check：检查条件或比较数据并返回判断结果；调用 \_rtw\_read32、printk、rtw\_hal\_sreset\_reset，使用字符串 "%s%sRTW: %s REG\_RXDMA\_STATUS:0x%08x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xafc3c](0xafc3c.c) | `xmit_status_check` | 实现 xmit\_status\_check：检查条件或比较数据并返回判断结果；调用 \_rtw\_read32、printk、rtw\_hal\_sreset\_reset，使用字符串 "%s%sRTW: %s REG\_TXDMA\_STATUS:0x%08x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xafcc0](0xafcc0.c) | `read_chip_version` | 读取 chip\_version。 | 已注释 | — |
| [0xafd54](0xafd54.c) | `hw_tsf_reset` | 实现 hw\_tsf\_reset：清理、释放相关资源或注销对象；调用 rtw\_hal\_get\_port、\_rtw\_write8、printk、s、Port，使用字符串 "%s%sRTW: ERROR %s(%s) HW Port(%d) invalid "，并访问全局量 DAT\_001239e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xafdc8](0xafdc8.c) | `hw_set_ta` | 实现 hw\_set\_ta：设置、写入或发送数据；调用 \_rtw\_write8、printk、s，使用字符串 "%s%sRTW: %s(%s) hw port -%d TA: %02x:%02x:%02…"，并访问全局量 DAT\_001239fc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xafe64](0xafe64.c) | `hw_set_aid` | 实现 hw\_set\_aid：设置、写入或发送数据；调用 \_rtw\_write16、printk、s，使用字符串 "%s%sRTW: %s(%s) hw port -%d AID: %d "，并访问全局量 DAT\_001239f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xafec4](0xafec4.c) | `hw_var_lps_rfon_chk` | 实现 hw\_var\_lps\_rfon\_chk：处理相关业务逻辑；调用 rtw\_sctx\_wait、printk、s，使用字符串 "hw\_var\_lps\_rfon\_chk"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xaff48](0xaff48.c) | `hw_var_set_dl_rsvd_page` | 实现 hw\_var\_set\_dl\_rsvd\_page：设置、写入或发送数据；调用 rtw\_hal\_get\_port、printk、s、mstatus、\_rtw\_write16，使用字符串 "%s%sRTW: %s(%s):+ hw\_port=%d mstatus(%x) "，并访问全局量 DAT\_001239f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb0164](0xb0164.c) | `rtl8733b_sethwreg` | 实现 rtl8733b\_sethwreg：处理相关业务逻辑；调用 Set\_MSR、rtw\_hal\_rcr\_check、rtw\_hal\_rcr\_clear、rtw\_iface\_disable\_tsf\_update、printk，使用字符串 "%s%sRTW: %s(%s): hw\_port(%d) mode=%d "，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb0a44](0xb0a44.c) | `dump_qinfo` | 实现 dump\_qinfo：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %shead:0x%02x, tail:0x%02x, pkt\_num:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb0ada](0xb0ada.c) | `dump_bcn_qinfo` | 实现 dump\_bcn\_qinfo：输出日志或调试信息；调用 printk、seq\_printf，使用字符串 "%s%sRTW: %shead:0x%02x, pkt\_num:%u "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb0b3c](0xb0b3c.c) | `rtl8733b_gethwreg` | 实现 rtl8733b\_gethwreg：处理相关业务逻辑；调用 \_rtw\_read8、GetHwReg、printk、s、Port，使用字符串 "%s%sRTW: ERROR %s(%s) HW Port(%d) invalid "，并访问全局量 DAT\_001239e4，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xb0ff4](0xb0ff4.c) | `rtl8733b_read_wmmedca_reg` | 实现 rtl8733b\_read\_wmmedca\_reg：查询、读取或获取所需数据；调用 rtl8733b\_gethwreg，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb1110](0xb1110.c) | `rtl8733b_ra_info_dump` | 实现 rtl8733b\_ra\_info\_dump：输出日志或调试信息；调用 rtw\_macid\_is\_used、rtw\_macid\_is\_bmc、dump\_sta\_info、printk、seq\_printf，使用字符串 "rate\_mask2:0x%08x, rate\_mask1:0x%08x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb11a6](0xb11a6.c) | `rtl8733b_gethaldefvar` | 实现 rtl8733b\_gethaldefvar：处理相关业务逻辑；调用 GetHalDefVar、rtl8733b\_get\_rx\_desc\_size、rtl8733b\_get\_rx\_drv\_info\_size、rtl8733b\_ra\_info\_dump，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb125e](0xb125e.c) | `rtl8733b_fill_txdesc_sectype` | 实现 rtl8733b\_fill\_txdesc\_sectype：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段，使用常量 0xff3fffff、0x400000、0xc00000。 | 已确认（静态）、重点复核 | — |
| [0xb12b8](0xb12b8.c) | `rtl8733b_fill_txdesc_vcs` | 实现 rtl8733b\_fill\_txdesc\_vcs：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1000、0x800、0xac8。 | 已确认（静态）、重点复核 | — |
| [0xb1322](0xb1322.c) | `rtl8733b_bw_mapping` | 实现 rtl8733b\_bw\_mapping：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x44f0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb135c](0xb135c.c) | `rtl8733b_sc_mapping` | 实现 rtl8733b\_sc\_mapping：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: SCMapping: DONOT CARE Mode Setting "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb1452](0xb1452.c) | `rtl8733b_fill_txdesc_phy` | 实现 rtl8733b\_fill\_txdesc\_phy：处理相关业务逻辑；调用 rtl8733b\_bw\_mapping、rtl8733b\_sc\_mapping，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb148c](0xb148c.c) | `FUN_000b148c` | 内部函数：作为内部辅助例程执行数据处理；调用 printk、s、rate、rtl8733b\_fill\_txdesc\_phy，使用字符串 "%s%sRTW: WARN %s(%s): Use HT rate(%s) on band…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb1548](0xb1548.c) | `rtl8733b_fill_txdesc_force_bmc_camid` | 实现 rtl8733b\_fill\_txdesc\_force\_bmc\_camid：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x200000、0xffffff80。 | 已确认（静态）、重点复核 | — |
| [0xb1572](0xb1572.c) | `rtl8733b_fill_txdesc_bmc_tx_rate` | 实现 rtl8733b\_fill\_txdesc\_bmc\_tx\_rate：处理相关业务逻辑；调用 MRateToHwRate，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb159e](0xb159e.c) | `rtl8733b_fill_txdesc_bf` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb15a0](0xb15a0.c) | `rtl8733b_fill_txdesc_mgnt_bf` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb15a2](0xb15a2.c) | `rtl8733b_cal_txdesc_chksum` | 通过表中偏移 0xf8 处的函数指针转发调用。 | 已注释 | — |
| [0xb15b6](0xb15b6.c) | `fill_fake_txdesc` | 实现 fill\_fake\_txdesc：处理相关业务逻辑；调用 rtw\_hal\_get\_port、rtl8733b\_get\_tx\_desc\_size、\_rtw\_memset、MRateToHwRate、rtl8733b\_cal\_txdesc\_chksum，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb1710](0xb1710.c) | `rtl8733b_prepare_mp_txdesc` | 实现 rtl8733b\_prepare\_mp\_txdesc：处理相关业务逻辑；调用 rtl8733b\_get\_tx\_desc\_size、printk，使用字符串 "%s%sRTW: ERROR %s: unknown bandwidth %d, use …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb1848](0xb1848.c) | `fill_default_txdesc` | 实现 fill\_default\_txdesc：处理相关业务逻辑；调用 rtw\_hal\_get\_port、rtl8733b\_get\_tx\_desc\_size、\_rtw\_memset、MRateToHwRate、printk，使用字符串 "%s%sRTW: %s: TXAGG\_FRAMETAG "，并访问全局量 LAB\_000b191c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb1d6c](0xb1d6c.c) | `rtl8733b_update_txdesc` | 实现 rtl8733b\_update\_txdesc：设置、写入或发送数据；调用 fill\_default\_txdesc、rtl8733b\_cal\_txdesc\_chksum，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb1d82](0xb1d82.c) | `rtl8733b_dbg_dump_tx_desc` | 实现 rtl8733b\_dbg\_dump\_tx\_desc：输出日志或调试信息；调用 rtw\_hal\_get\_def\_var、printk、Offset00、Offset04、Offset08，使用字符串 "%s%sRTW: dump tx\_desc for data frame "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb204e](0xb204e.c) | `rtl8733b_init_xmit_priv` | 实现 rtl8733b\_init\_xmit\_priv：初始化、分配或创建对象并建立所需关联；调用 rtw\_get\_hwseq\_no，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb2066](0xb2066.c) | `rtl8733b_rxdesc2attribute` | 实现 rtl8733b\_rxdesc2attribute：处理相关业务逻辑；调用 \_rtw\_memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb214a](0xb214a.c) | `rtl8733b_query_rx_desc` | 将调用转交给 rtl8733b\_rxdesc2attribute。 | 已注释 | — |
| [0xb2154](0xb2154.c) | `rtl8733b_set_hal_ops` | 实现 rtl8733b\_set\_hal\_ops：设置、写入或发送数据；读写参数对象字段，使用常量 0x44f0、0x4b4、0x4b5。 | 已确认（静态）、重点复核 | — |
| [0xb235c](0xb235c.c) | `rtl8733bs_init` | 实现 rtl8733bs\_init：初始化、分配或创建对象并建立所需关联；调用 rtl8733b\_hal\_init、rtw\_halmac\_query\_tx\_page\_num、rtl8733b\_mac\_verify、rtl8733b\_phy\_init\_haldm、rtw\_btcoex\_HAL\_Initialize，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb23a4](0xb23a4.c) | `rtl8733bs_deinit` | 将调用转交给 rtl8733b\_deinit，不传入参数。 | 已注释 | — |
| [0xb23ac](0xb23ac.c) | `rtl8733bs_init_default_value` | 实现 rtl8733bs\_init\_default\_value：初始化、分配或创建对象并建立所需关联；调用 rtl8733b\_init\_default\_value，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb23c2](0xb23c2.c) | `sdio_write_data_h2c` | 实现 sdio\_write\_data\_h2c：设置、写入或发送数据；调用 rtl8733b\_get\_tx\_desc\_size、\_rtw\_zmalloc、\_rtw\_memcpy、rtl8733bs\_write\_port、\_rtw\_mfree，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb243a](0xb243a.c) | `sdio_write_data_rsvd_page` | 实现 sdio\_write\_data\_rsvd\_page：设置、写入或发送数据；调用 rtl8733b\_get\_tx\_desc\_size、\_rtw\_zmalloc、\_rtw\_memcpy、rtl8733bs\_write\_port、\_rtw\_mfree，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb24c2](0xb24c2.c) | `rtl8733bs_halmac_init_adapter` | 实现 rtl8733bs\_halmac\_init\_adapter：初始化、分配或创建对象并建立所需关联；调用 rtw\_halmac\_init\_adapter，操作全局量 DAT\_001b4c34、DAT\_001b4c38，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb24e8](0xb24e8.c) | `sdio_f0_read8` | 实现 sdio\_f0\_read8：查询、读取或获取所需数据；调用 rtw\_sdio\_f0\_read、printk，使用字符串 "%s%sRTW: ERROR %s: Read f0 register(0x%x) FAI…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb253a](0xb253a.c) | `rtl8733bs_read_port` | 实现 rtl8733bs\_read\_port：查询、读取或获取所需数据；调用 rtw\_halmac\_sdio\_get\_rx\_addr、\_\_aeabi\_uidiv、\_rtw\_zmalloc、rtw\_sdio\_read\_cmd53、\_rtw\_memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb25ba](0xb25ba.c) | `sdio_read_port` | 将调用转交给 rtl8733bs\_read\_port。 | 已注释 | — |
| [0xb25c8](0xb25c8.c) | `rtl8733bs_write_port` | 实现 rtl8733bs\_write\_port：设置、写入或发送数据；调用 rtw\_halmac\_sdio\_get\_tx\_addr、\_\_aeabi\_uidiv、rtw\_sdio\_write\_cmd53，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb2612](0xb2612.c) | `sdio_write_port` | 实现 sdio\_write\_port：设置、写入或发送数据；调用 rtl8733bs\_write\_port、rtw\_sctx\_done\_err，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb2634](0xb2634.c) | `sdio_set_intf_ops` | 实现 sdio\_set\_intf\_ops：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb26a0](0xb26a0.c) | `sd_int_dpc` | 实现 sd\_int\_dpc：处理相关业务逻辑；调用 del\_timer、\_rtw\_read8、queue\_work\_on、\_rtw\_read32、\_rtw\_write32，使用字符串 "%s%sRTW: %s: SDIO\_HISR\_TXERR (0x%08x) "，并访问全局量 LAB\_000b27da，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb2a7c](0xb2a7c.c) | `sd_int_hdl` | 实现 sd\_int\_hdl：处理相关业务逻辑；调用 ATOMIC\_READ、rtw\_hal\_get\_hwreg、rtl8733bs\_get\_interrupt、printk、HISR，使用字符串 "%s%sRTW: %s: HISR(0x%08x) and HIMR(0x%08x) no…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb2b44](0xb2b44.c) | `rtl8733bs_dequeue_writeport` | 实现 rtl8733bs\_dequeue\_writeport：处理相关业务逻辑；调用 ex\_hal\_sdio\_multi\_if\_bus\_available、rtw\_usleep\_os、select\_and\_dequeue\_pending\_xmitbuf、rtw\_halmac\_sdio\_tx\_allowed、traffic\_check\_for\_leave\_lps，使用字符串 "%s%sRTW: %s: bSurpriseRemoved(write port) "，并访问全局量 LAB\_000b2bd6，根据条件… | 已确认（静态）、重点复核 | — |
| [0xb2c2e](0xb2c2e.c) | `rtl8733bs_xmit_buf_handler` | 实现 rtl8733bs\_xmit\_buf\_handler：处理相关业务逻辑；调用 \_rtw\_down\_sema、printk、ATOMIC\_READ、s、bDriverStopped，使用字符串 "%s%sRTW: ERROR %s: down SdioXmitBufSema fail!…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb2d3c](0xb2d3c.c) | `rtl8733bs_xmit_thread` | 实现 rtl8733bs\_xmit\_thread：处理相关业务逻辑；调用 sched\_setscheduler、snprintf、kernel\_sigaction、printk、s，使用字符串 "RTWHALXT-%s"，并访问全局量 LAB\_000b2de0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb342c](0xb342c.c) | `rtl8733bs_mgnt_xmit` | 实现 rtl8733bs\_mgnt\_xmit：处理相关业务逻辑；调用 rtw\_hal\_get\_def\_var、rtl8733b\_get\_tx\_desc\_size、rtl8733b\_update\_txdesc、\_\_aeabi\_uidiv、rtw\_count\_tx\_stats，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb34e6](0xb34e6.c) | `rtl8733bs_hal_mgmt_xmit_enqueue` | 实现 rtl8733bs\_hal\_mgmt\_xmit\_enqueue：设置、写入或发送数据；调用 rtw\_mgmt\_xmitframe\_enqueue、\_rtw\_up\_sema、rtw\_free\_xmitframe，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb3522](0xb3522.c) | `rtl8733bs_hal_xmit_enqueue` | 实现 rtl8733bs\_hal\_xmit\_enqueue：设置、写入或发送数据；调用 rtw\_xmitframe\_enqueue、\_rtw\_up\_sema、rtw\_free\_xmitframe，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb3560](0xb3560.c) | `rtl8733bs_hal_xmit` | 实现 rtl8733bs\_hal\_xmit：处理相关业务逻辑；调用 rtw\_issue\_addbareq\_cmd、rtl8733bs\_hal\_xmit\_enqueue、\_\_local\_bh\_enable\_ip、printk，使用字符串 "%s%sRTW: %s: enqueue xmitframe FAIL! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3600](0xb3600.c) | `rtl8733bs_init_xmit_priv` | 实现 rtl8733bs\_init\_xmit\_priv：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_init\_sema、rtl8733b\_init\_xmit\_priv，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3628](0xb3628.c) | `rtl8733bs_free_xmit_priv` | 实现 rtl8733bs\_free\_xmit\_priv：清理、释放相关资源或注销对象；调用 \_rtw\_init\_listhead、\_rtw\_queue\_empty、rtw\_list\_insert\_tail、\_\_local\_bh\_enable\_ip、rtw\_is\_list\_empty，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb36c0](0xb36c0.c) | `FUN_000b36c0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_skb\_alloc、printk，使用字符串 "%s%sRTW: WARN %s: alloc\_skb fail! size=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3732](0xb3732.c) | `rtl8733bs_alloc_recvbuf_skb` | 实现 rtl8733bs\_alloc\_recvbuf\_skb：初始化、分配或创建对象并建立所需关联；调用 block、printk、FUN\_000b36c0，使用字符串 "%s%sRTW: WARN %s: skb not exist in recv\_buf! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3788](0xb3788.c) | `rtl8733bs_free_recvbuf_skb` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xb378a](0xb378a.c) | `rtl8733bs_recv_hdl` | 实现 rtl8733bs\_recv\_hdl：查询、读取或获取所需数据；调用 rtw\_dequeue\_recvbuf、rtl8733b\_get\_rx\_desc\_size、rtw\_alloc\_recvframe、printk、rtl8733b\_rxdesc2attribute，使用字符串 "%s%sRTW: WARN %s: no enough recv frame! "，并访问全局量 LAB\_000b38c8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb3c06](0xb3c06.c) | `recv_tasklet` | 实现 recv\_tasklet：查询、读取或获取所需数据；调用 rtl8733bs\_recv\_hdl、\_rtw\_up\_sema，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3c22](0xb3c22.c) | `rtl8733bs_init_recv_priv` | 实现 rtl8733bs\_init\_recv\_priv：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_init\_queue、\_rtw\_zmalloc、sdio\_initrecvbuf、\_rtw\_skb\_free、rtw\_os\_recvbuf\_resource\_free，操作全局量 LAB\_000b3cdc，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb3d72](0xb3d72.c) | `rtl8733bs_free_recv_priv` | 实现 rtl8733bs\_free\_recv\_priv：清理、释放相关资源或注销对象；调用 \_rtw\_skb\_free、rtw\_os\_recvbuf\_resource\_free、sdio\_freerecvbuf、\_rtw\_mfree，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3e02](0xb3e02.c) | `rtl8733bs_rxhandler` | 实现 rtl8733bs\_rxhandler：处理相关业务逻辑；调用 rtw\_enqueue\_recvbuf、\_rtw\_up\_sema，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3e20](0xb3e20.c) | `intf_chip_configure` | 实现 intf\_chip\_configure：处理相关业务逻辑；读写参数对象字段，使用常量 0x44f0、0xa31c、0xa320。 | 已确认（静态）、重点复核 | — |
| [0xb3e40](0xb3e40.c) | `disable_interrupt` | 禁用 interrupt。 | 已注释 | — |
| [0xb3e7e](0xb3e7e.c) | `sethaldefvar` | 将调用转交给 rtl8733b\_sethaldefvar，不传入参数。 | 已注释 | — |
| [0xb3e86](0xb3e86.c) | `gethaldefvar` | 实现 gethaldefvar：处理相关业务逻辑；调用 rtl8733b\_gethaldefvar，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb3e9a](0xb3e9a.c) | `gethwreg` | 实现 gethwreg：处理相关业务逻辑；调用 \_rtw\_read8、rtl8733b\_gethwreg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3ec8](0xb3ec8.c) | `sethwreg` | 实现 sethwreg：处理相关业务逻辑；调用 \_rtw\_read8、\_rtw\_write8、rtl8733b\_sethwreg，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb3f2e](0xb3f2e.c) | `cancel_thread` | 实现 cancel\_thread：处理相关业务逻辑；调用 rtl8733b\_cancel\_thread、\_rtw\_up\_sema、\_rtw\_sdio\_free\_xmitbuf\_sema\_up、\_rtw\_sdio\_free\_xmitbuf\_sema\_down、kthread\_stop，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb3f6c](0xb3f6c.c) | `run_thread` | 实现 run\_thread：解析输入并执行相应处理流程；调用 printk、s、kthread\_create\_on\_node、wake\_up\_process、rtl8733b\_run\_thread，使用字符串 "%s%sRTW: %s(%s) start RTWHALXT "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb402c](0xb402c.c) | `read_adapter_info` | 读取 adapter\_info。 | 已注释 | — |
| [0xb403c](0xb403c.c) | `enable_interrupt` | 启用 interrupt。 | 已注释 | — |
| [0xb4098](0xb4098.c) | `rtl8733bs_get_interrupt` | 实现 rtl8733bs\_get\_interrupt：查询、读取或获取所需数据；调用 \_rtw\_read\_mem，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb40c4](0xb40c4.c) | `rtl8733bs_clear_interrupt` | 实现 rtl8733bs\_clear\_interrupt：清理、释放相关资源或注销对象；调用 \_rtw\_write32，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb40d8](0xb40d8.c) | `rtl8733bs_set_hal_ops` | 实现 rtl8733bs\_set\_hal\_ops：设置、写入或发送数据；调用 rtl8733bs\_halmac\_init\_adapter、rtl8733b\_set\_hal\_ops、sdio\_get\_num\_of\_func、printk，使用字符串 "%s%sRTW: %s: \[ERROR\]HALMAC initialize FAIL! "，并访问全局量 DAT\_00004544，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb4230](0xb4230.c) | `EFUSE_GetBTArrayLen_MP_8733B_MSDIO` | 直接返回常量 0x40。 | 已注释 | — |
| [0xb4234](0xb4234.c) | `EFUSE_GetBTMaskArray_MP_8733B_MSDIO` | 实现 EFUSE\_GetBTMaskArray\_MP\_8733B\_MSDIO：查询、读取或获取所需数据；包含循环遍历，读写参数对象字段，使用常量 0x1b4b83、0x1b4bc3。 | 已确认（静态）、重点复核 | — |
| [0xb4250](0xb4250.c) | `EFUSE_IsBTAddressMasked_MP_8733B_MSDIO` | 实现 EFUSE\_IsBTAddressMasked\_MP\_8733B\_MSDIO：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb428a](0xb428a.c) | `EFUSE_GetArrayLen_MP_8733B_MSDIO` | 直接返回常量 0x30。 | 已注释 | — |
| [0xb428e](0xb428e.c) | `EFUSE_GetMaskArray_MP_8733B_MSDIO` | 实现 EFUSE\_GetMaskArray\_MP\_8733B\_MSDIO：查询、读取或获取所需数据；包含循环遍历，读写参数对象字段，使用常量 0x1b4bc3。 | 已确认（静态）、重点复核 | — |
| [0xb42ac](0xb42ac.c) | `EFUSE_IsAddressMasked_MP_8733B_MSDIO` | 实现 EFUSE\_IsAddressMasked\_MP\_8733B\_MSDIO：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb42ee](0xb42ee.c) | `ex_hal_sdio_multi_if_bus_available` | 实现 ex\_hal\_sdio\_multi\_if\_bus\_available：处理相关业务逻辑；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb4300](0xb4300.c) | `FUN_000b4300` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb432c](0xb432c.c) | `FUN_000b432c` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，使用常量 0x100，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb435e](0xb435e.c) | `FUN_000b435e` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 printk、GPIO，使用字符串 "%s%sRTW: ERROR %s: pinmux free GPIO(%d) fail!…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb4404](0xb4404.c) | `_halmac_memcpy` | 实现 \_halmac\_memcpy：处理相关业务逻辑；调用 \_rtw\_memcpy。 | 已确认（静态）、重点复核 | — |
| [0xb4414](0xb4414.c) | `_halmac_event_indication` | 实现 \_halmac\_event\_indication：处理相关业务逻辑；调用 printk、id、status、rtw\_sctx\_done\_err、enough，使用字符串 "%s%sRTW: %s: %s "，并访问全局量 LAB\_000b47fe，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xb4990](0xb4990.c) | `_halmac_buff_print` | 实现 \_halmac\_buff\_print：输出日志或调试信息；调用 RTW\_BUF\_DUMP\_SEL，使用字符串 "\[HALMAC\]"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb49bc](0xb49bc.c) | `_halmac_msg_print` | 实现 \_halmac\_msg\_print：输出日志或调试信息；调用 memset、vsnprintf、printk，使用字符串 "%s%sRTW: \[HALMAC\]%s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb4abc](0xb4abc.c) | `_halmac_mutex_unlock` | 实现 \_halmac\_mutex\_unlock：执行同步、等待或加解锁操作；调用 mutex\_unlock，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb4ac8](0xb4ac8.c) | `_halmac_mutex_lock` | 实现 \_halmac\_mutex\_lock：执行同步、等待或加解锁操作；调用 mutex\_lock\_interruptible，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb4ad8](0xb4ad8.c) | `_halmac_mutex_deinit` | 实现 \_halmac\_mutex\_deinit：清理、释放相关资源或注销对象；调用 \_rtw\_mutex\_free，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb4ae4](0xb4ae4.c) | `_halmac_mutex_init` | 实现 \_halmac\_mutex\_init：执行同步、等待或加解锁操作；调用 \_rtw\_mutex\_init，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb4af0](0xb4af0.c) | `_halmac_udelay` | 实现 \_halmac\_udelay：处理相关业务逻辑；调用 rtw\_udelay\_os、rtw\_usleep\_os、rtw\_msleep\_os，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb4b22](0xb4b22.c) | `_halmac_memset` | 实现 \_halmac\_memset：处理相关业务逻辑；调用 \_rtw\_memset。 | 已确认（静态）、重点复核 | — |
| [0xb4b32](0xb4b32.c) | `_halmac_malloc` | 将调用转交给 \_rtw\_zmalloc。 | 已注释 | — |
| [0xb4b3c](0xb4b3c.c) | `_halmac_mfree` | 实现 \_halmac\_mfree：处理相关业务逻辑；调用 \_rtw\_mfree。 | 已确认（静态）、重点复核 | — |
| [0xb4b4a](0xb4b4a.c) | `FUN_000b4b4a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 printk、id、\_rtw\_mfree，使用字符串 "%s%sRTW: WARN %s: %s id(%d) sctx still exist!…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb4bd2](0xb4bd2.c) | `FUN_000b4bd2` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_rtw\_mfree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb4bee](0xb4bee.c) | `_halmac_sdio_read_cia` | 实现 \_halmac\_sdio\_read\_cia：查询、读取或获取所需数据；调用 rtw\_sdio\_f0\_read、printk，使用字符串 "%s%sRTW: ERROR %s: I/O FAIL! "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb4c3c](0xb4c3c.c) | `_halmac_sdio_reg_write_32` | 实现 \_halmac\_sdio\_reg\_write\_32：设置、写入或发送数据；调用 \_rtw\_zmalloc、\_rtw\_memcpy、rtw\_sdio\_write\_cmd53、printk、\_rtw\_mfree，使用字符串 "%s%sRTW: ERROR %s: I/O FAIL! "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb4ca0](0xb4ca0.c) | `_halmac_sdio_reg_write_16` | 实现 \_halmac\_sdio\_reg\_write\_16：设置、写入或发送数据；调用 \_rtw\_zmalloc、\_rtw\_memcpy、rtw\_sdio\_write\_cmd53、printk、\_rtw\_mfree，使用字符串 "%s%sRTW: ERROR %s: I/O FAIL! "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb4d08](0xb4d08.c) | `_halmac_sdio_reg_write_8` | 实现 \_halmac\_sdio\_reg\_write\_8：设置、写入或发送数据；调用 \_rtw\_zmalloc、\_rtw\_memcpy、rtw\_sdio\_write\_cmd53、printk、\_rtw\_mfree，使用字符串 "%s%sRTW: ERROR %s: I/O FAIL! "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb4d70](0xb4d70.c) | `_halmac_sdio_cmd52_write` | 实现 \_halmac\_sdio\_cmd52\_write：设置、写入或发送数据；调用 rtw\_sdio\_write\_cmd52、printk，使用字符串 "%s%sRTW: ERROR %s: I/O FAIL! "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb4db8](0xb4db8.c) | `_halmac_sdio_reg_read_n` | 实现 \_halmac\_sdio\_reg\_read\_n：查询、读取或获取所需数据；调用 \_\_aeabi\_uidiv、\_rtw\_zmalloc、rtw\_sdio\_read\_cmd53、printk、\_rtw\_memcpy，使用字符串 "%s%sRTW: ERROR %s: I/O FAIL! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb4e58](0xb4e58.c) | `_halmac_sdio_reg_read_32` | 实现 \_halmac\_sdio\_reg\_read\_32：查询、读取或获取所需数据；调用 \_rtw\_zmalloc、rtw\_sdio\_read\_cmd53、printk、\_rtw\_mfree，使用字符串 "%s%sRTW: ERROR %s: I/O FAIL! "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb4ec0](0xb4ec0.c) | `_halmac_sdio_reg_read_16` | 实现 \_halmac\_sdio\_reg\_read\_16：查询、读取或获取所需数据；调用 \_rtw\_zmalloc、rtw\_sdio\_read\_cmd53、printk、\_rtw\_mfree，使用字符串 "%s%sRTW: ERROR %s: I/O FAIL! "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb4f28](0xb4f28.c) | `_halmac_sdio_reg_read_8` | 实现 \_halmac\_sdio\_reg\_read\_8：查询、读取或获取所需数据；调用 \_rtw\_zmalloc、rtw\_sdio\_read\_cmd53、printk、\_rtw\_mfree，使用字符串 "%s%sRTW: ERROR %s: I/O FAIL! "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb4f8c](0xb4f8c.c) | `_halmac_sdio_cmd52_read` | 实现 \_halmac\_sdio\_cmd52\_read：查询、读取或获取所需数据；调用 rtw\_sdio\_read\_cmd52、printk，使用字符串 "%s%sRTW: ERROR %s: I/O FAIL! "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb4fd8](0xb4fd8.c) | `FUN_000b4fd8` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_hal\_get\_rsvd\_page\_num、FUN\_000b432c、printk，使用字符串 "fail"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb50a8](0xb50a8.c) | `FUN_000b50a8` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_rtw\_zmalloc、printk、id、rtw\_sctx\_init，使用字符串 "%s%sRTW: WARN %s: id(%d) sctx is not NULL!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb5148](0xb5148.c) | `FUN_000b5148` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_sctx\_wait、FUN\_000b4bd2、printk、id，使用字符串 "%s%sRTW: ERROR %s: id(%d, %s) status=0x%x ! R…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb51ec](0xb51ec.c) | `rtw_halmac_read8` | 通过表中偏移 200 处的函数指针转发调用。 | 已注释 | — |
| [0xb5200](0xb5200.c) | `rtw_halmac_read16` | 通过表中偏移 0xd0 处的函数指针转发调用。 | 已注释 | — |
| [0xb5214](0xb5214.c) | `rtw_halmac_read32` | 通过表中偏移 0xd8 处的函数指针转发调用。 | 已注释 | — |
| [0xb5228](0xb5228.c) | `rtw_halmac_read_mem` | 实现 rtw\_halmac\_read\_mem：查询、读取或获取所需数据；调用 printk、\_rtw\_read32、\_rtw\_memcpy、\_rtw\_read8、\_rtw\_read16，使用字符串 "%s%sRTW: ERROR pmem is NULL "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb5340](0xb5340.c) | `rtw_halmac_write8` | 实现 rtw\_halmac\_write8：设置、写入或发送数据；读写参数对象字段，使用常量 0xd3c、0x104，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb535c](0xb535c.c) | `rtw_halmac_write16` | 实现 rtw\_halmac\_write16：设置、写入或发送数据；读写参数对象字段，使用常量 0xd3c、0x104，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5378](0xb5378.c) | `rtw_halmac_write32` | 实现 rtw\_halmac\_write32：设置、写入或发送数据；读写参数对象字段，使用常量 0xd3c、0x104，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5394](0xb5394.c) | `rtw_halmac_get_version` | 实现 rtw\_halmac\_get\_version：查询、读取或获取所需数据；调用 halmac\_get\_version、snprintf，使用字符串 "V%d\_%02d\_%02d\_%02d"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb53ce](0xb53ce.c) | `rtw_halmac_deinit_adapter` | 实现 rtw\_halmac\_deinit\_adapter：清理、释放相关资源或注销对象；调用 halmac\_deinit\_adapter、FUN\_000b4b4a，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb53f8](0xb53f8.c) | `rtw_halmac_get_hw_value` | 实现 rtw\_halmac\_get\_hw\_value：查询、读取或获取所需数据；读写参数对象字段，使用常量 0xd3c、0x104、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5412](0xb5412.c) | `rtw_halmac_get_tx_fifo_size` | 实现 rtw\_halmac\_get\_tx\_fifo\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb543e](0xb543e.c) | `rtw_halmac_get_rx_fifo_size` | 实现 rtw\_halmac\_get\_rx\_fifo\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb546a](0xb546a.c) | `rtw_halmac_get_rsvd_drv_pg_bndy` | 实现 rtw\_halmac\_get\_rsvd\_drv\_pg\_bndy：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb549c](0xb549c.c) | `rtw_halmac_get_page_size` | 实现 rtw\_halmac\_get\_page\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb54c8](0xb54c8.c) | `rtw_halmac_get_tx_agg_align_size` | 实现 rtw\_halmac\_get\_tx\_agg\_align\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb54fa](0xb54fa.c) | `rtw_halmac_get_rx_agg_align_size` | 实现 rtw\_halmac\_get\_rx\_agg\_align\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb552c](0xb552c.c) | `rtw_halmac_get_rx_drv_info_sz` | 实现 rtw\_halmac\_get\_rx\_drv\_info\_sz：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5560](0xb5560.c) | `rtw_halmac_get_tx_desc_size` | 实现 rtw\_halmac\_get\_tx\_desc\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb558c](0xb558c.c) | `rtw_halmac_get_rx_desc_size` | 实现 rtw\_halmac\_get\_rx\_desc\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb55b8](0xb55b8.c) | `rtw_halmac_get_tx_dma_ch_map` | 实现 rtw\_halmac\_get\_tx\_dma\_ch\_map：查询、读取或获取所需数据；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0xd3c、0x104、0x1ac。 | 已确认（静态）、重点复核 | — |
| [0xb569e](0xb569e.c) | `rtw_halmac_get_ori_h2c_size` | 实现 rtw\_halmac\_get\_ori\_h2c\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb56ca](0xb56ca.c) | `rtw_halmac_get_oqt_size` | 实现 rtw\_halmac\_get\_oqt\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0xd3c、0x104，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb56fe](0xb56fe.c) | `rtw_halmac_get_ac_queue_number` | 实现 rtw\_halmac\_get\_ac\_queue\_number：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0xd3c、0x104，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5732](0xb5732.c) | `rtw_halmac_get_mac_address` | 实现 rtw\_halmac\_get\_mac\_address：查询、读取或获取所需数据；调用 \_rtw\_memset、\_rtw\_memcpy，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5788](0xb5788.c) | `rtw_halmac_get_network_type` | 实现 rtw\_halmac\_get\_network\_type：查询、读取或获取所需数据；调用 \_rtw\_read32，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5806](0xb5806.c) | `rtw_halmac_get_bcn_ctrl` | 实现 rtw\_halmac\_get\_bcn\_ctrl：查询、读取或获取所需数据；调用 \_rtw\_memset，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb58b6](0xb58b6.c) | `rtw_halmac_config_rx_info` | 实现 rtw\_halmac\_config\_rx\_info：处理相关业务逻辑；调用 rtw\_hal\_get\_hwreg，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb58e0](0xb58e0.c) | `rtw_halmac_set_max_dl_fw_size` | 实现 rtw\_halmac\_set\_max\_dl\_fw\_size：检查条件或比较数据并返回判断结果；调用 printk、cfg\_max\_dl\_size，使用字符串 "%s%sRTW: ERROR %s: HALMAC is not ready!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb597c](0xb597c.c) | `rtw_halmac_init_adapter` | 实现 rtw\_halmac\_init\_adapter：初始化、分配或创建对象并建立所需关联；调用 printk、\_rtw\_zmalloc、halmac\_init\_adapter、rtw\_halmac\_set\_max\_dl\_fw\_size、\_rtw\_memset，使用字符串 "%s%sRTW: WARN %s: initialize already complete…"，并访问全局量 LAB\_000b5b68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb5c68](0xb5c68.c) | `rtw_halmac_set_mac_address` | 实现 rtw\_halmac\_set\_mac\_address：设置、写入或发送数据；调用 \_rtw\_memset、\_rtw\_memcpy，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5cb2](0xb5cb2.c) | `rtw_halmac_set_bssid` | 实现 rtw\_halmac\_set\_bssid：设置、写入或发送数据；调用 \_rtw\_memset、\_rtw\_memcpy，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5cfc](0xb5cfc.c) | `rtw_halmac_set_tx_address` | 实现 rtw\_halmac\_set\_tx\_address：设置、写入或发送数据；调用 \_rtw\_memset、\_rtw\_memcpy，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5d48](0xb5d48.c) | `rtw_halmac_set_network_type` | 实现 rtw\_halmac\_set\_network\_type：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0xd3c、0x104、0x1dc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5d94](0xb5d94.c) | `rtw_halmac_reset_tsf` | 实现 rtw\_halmac\_reset\_tsf：清理、释放相关资源或注销对象；按多分支选择处理路径，读写参数对象字段，使用常量 0xd3c、0x104、0x1e0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5dc0](0xb5dc0.c) | `rtw_halmac_set_bcn_interval` | 实现 rtw\_halmac\_set\_bcn\_interval：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0xd3c、0x104、0x1e4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5dec](0xb5dec.c) | `rtw_halmac_set_bcn_ctrl` | 实现 rtw\_halmac\_set\_bcn\_ctrl：设置、写入或发送数据；调用 \_rtw\_memset，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5e76](0xb5e76.c) | `rtw_halmac_set_aid` | 实现 rtw\_halmac\_set\_aid：设置、写入或发送数据；调用 \_rtw\_read16、\_rtw\_write16，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5f4c](0xb5f4c.c) | `rtw_halmac_set_bandwidth` | 实现 rtw\_halmac\_set\_bandwidth：设置、写入或发送数据；读写参数对象字段，使用常量 0xd3c、0x104，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5f64](0xb5f64.c) | `rtw_halmac_set_edca` | 实现 rtw\_halmac\_set\_edca：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0xd3c、0x104、0x204，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5fb4](0xb5fb4.c) | `rtw_halmac_set_rts_full_bw` | 实现 rtw\_halmac\_set\_rts\_full\_bw：设置、写入或发送数据；读写参数对象字段，使用常量 0xd3c、0x104、0x1b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb5fe6](0xb5fe6.c) | `rtw_halmac_poweron` | 实现 rtw\_halmac\_poweron：处理相关业务逻辑；调用 printk，使用字符串 "OK"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb60b0](0xb60b0.c) | `rtw_halmac_poweroff` | 实现 rtw\_halmac\_poweroff：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb60dc](0xb60dc.c) | `rtw_halmac_deinit_hal` | 实现 rtw\_halmac\_deinit\_hal：清理、释放相关资源或注销对象；调用 rtw\_hal\_power\_off，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb6108](0xb6108.c) | `rtw_halmac_self_verify` | 实现 rtw\_halmac\_self\_verify：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104、0x10c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb6134](0xb6134.c) | `rtw_halmac_txfifo_wait_empty` | 实现 rtw\_halmac\_txfifo\_wait\_empty：检查条件或比较数据并返回判断结果；调用 \_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、ATOMIC\_READ、printk、rtw\_msleep\_os，使用字符串 "%s%sRTW: WARN %s: Interrupted by I/O forbiden…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb628c](0xb628c.c) | `rtw_halmac_dlfw_mem` | 实现 rtw\_halmac\_dlfw\_mem：处理相关业务逻辑；调用 printk、fail，使用字符串 "%s%sRTW: ERROR %s: halmac\_free\_download\_firmw…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb62fc](0xb62fc.c) | `rtw_halmac_dlfw_mem_from_file` | 实现 rtw\_halmac\_dlfw\_mem\_from\_file：处理相关业务逻辑；调用 FUN\_000b4300、\_rtw\_zmalloc、rtw\_retrieve\_from\_file、rtw\_halmac\_dlfw\_mem、\_rtw\_mfree，使用字符串 "%s%sRTW: ERROR %s: Fail to get Firmware MAX s…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb6388](0xb6388.c) | `rtw_halmac_phy_power_switch` | 实现 rtw\_halmac\_phy\_power\_switch：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104、0x1b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb63c2](0xb63c2.c) | `rtw_halmac_send_h2c` | 实现 rtw\_halmac\_send\_h2c：设置、写入或发送数据；调用 printk、ATOMIC\_READ、mutex\_lock\_interruptible、\_rtw\_read8、\_rtw\_memcpy，使用字符串 "%s%sRTW: WARN %s: pbuf is NULL "，并访问全局量 LAB\_000b6452，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb6564](0xb6564.c) | `FUN_000b6564` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 \_rtw\_memset、rtw\_hal\_get\_trx\_path、printk、type、rtw\_halmac\_send\_h2c，使用字符串 "%s%sRTW: ERROR %s: Invalid RF type(0x%x)! "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb67a8](0xb67a8.c) | `rtw_halmac_c2h_handle` | 实现 rtw\_halmac\_c2h\_handle：解析输入并执行相应处理流程；调用 printk、RTW\_BUF\_DUMP\_SEL，使用字符串 "%s%sRTW: %s: unhandled C2H, id=0xFF subid=0x%…"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb68a0](0xb68a0.c) | `rtw_halmac_get_available_efuse_size` | 实现 rtw\_halmac\_get\_available\_efuse\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb68c4](0xb68c4.c) | `rtw_halmac_get_physical_efuse_size` | 实现 rtw\_halmac\_get\_physical\_efuse\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb68e8](0xb68e8.c) | `rtw_halmac_read_physical_efuse_map` | 实现 rtw\_halmac\_read\_physical\_efuse\_map：查询、读取或获取所需数据；调用 FUN\_000b50a8、FUN\_000b5148、FUN\_000b4bd2，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb693a](0xb693a.c) | `rtw_halmac_read_physical_efuse` | 实现 rtw\_halmac\_read\_physical\_efuse：查询、读取或获取所需数据；调用 rtw\_halmac\_get\_physical\_efuse\_size、\_rtw\_zmalloc、rtw\_halmac\_read\_physical\_efuse\_map、\_rtw\_memcpy、\_rtw\_mfree，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb69e2](0xb69e2.c) | `rtw_halmac_write_physical_efuse` | 实现 rtw\_halmac\_write\_physical\_efuse：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xd3c、0x104、0x250。 | 已确认（静态）、重点复核 | — |
| [0xb6a26](0xb6a26.c) | `rtw_halmac_get_logical_efuse_size` | 实现 rtw\_halmac\_get\_logical\_efuse\_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104、0xffffffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb6a4c](0xb6a4c.c) | `rtw_halmac_read_logical_efuse_map` | 实现 rtw\_halmac\_read\_logical\_efuse\_map：查询、读取或获取所需数据；调用 FUN\_000b50a8、FUN\_000b5148、printk、FUN\_000b4bd2，使用字符串 "%s%sRTW: WARN %s: mask logical efuse FAIL! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb6b00](0xb6b00.c) | `rtw_halmac_write_logical_efuse_map` | 实现 rtw\_halmac\_write\_logical\_efuse\_map：设置、写入或发送数据；读写参数对象字段，使用常量 0xd3c、0x104。 | 已确认（静态）、重点复核 | — |
| [0xb6b2c](0xb6b2c.c) | `rtw_halmac_read_logical_efuse` | 实现 rtw\_halmac\_read\_logical\_efuse：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xd3c、0x104、0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0xb6b72](0xb6b72.c) | `rtw_halmac_write_logical_efuse` | 实现 rtw\_halmac\_write\_logical\_efuse：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xd3c、0x104、0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0xb6bac](0xb6bac.c) | `rtw_halmac_write_bt_physical_efuse` | 实现 rtw\_halmac\_write\_bt\_physical\_efuse：设置、写入或发送数据；调用 printk，使用字符串 "%s: halmac\_write\_efuse\_bt status = %d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb6c14](0xb6c14.c) | `rtw_halmac_read_bt_physical_efuse_map` | 实现 rtw\_halmac\_read\_bt\_physical\_efuse\_map：查询、读取或获取所需数据；调用 printk，使用字符串 "%s: OK! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb6c54](0xb6c54.c) | `rtw_halmac_dump_fifo` | 实现 rtw\_halmac\_dump\_fifo：输出日志或调试信息；调用 \_rtw\_zvmalloc、\_rtw\_vmfree，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb6d22](0xb6d22.c) | `rtw_halmac_rx_agg_switch` | 实现 rtw\_halmac\_rx\_agg\_switch：处理相关业务逻辑；调用 \_rtw\_memset、printk，使用字符串 "%s%sRTW: %s: RX aggregation threshold: timeou…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb6dc4](0xb6dc4.c) | `FUN_000b6dc4` | 内部函数：作为内部辅助例程执行数据处理；调用 rtw\_halmac\_txfifo\_wait\_empty、\_rtw\_get\_current\_time、\_rtw\_get\_passing\_time\_ms、rtw\_msleep\_os、printk，使用字符串 "%s%sRTW: %s: Cost %dms to polling %u times. (…"，并访问全局量 LAB\_000b6e90，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb7298](0xb7298.c) | `FUN_000b7298` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b4fd8、rtw\_hal\_get\_hwreg、rtw\_halmac\_set\_rts\_full\_bw、printk、rtw\_halmac\_rx\_agg\_switch，使用字符串 "%s%sRTW: WARN %s: Fail to set RTS FULL BW mod…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb736c](0xb736c.c) | `FUN_000b736c` | 内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 rtw\_hal\_power\_on、FUN\_000b6dc4、FUN\_000b7298、rtw\_start\_drv\_threads、printk，使用字符串 "%s%sRTW: ERROR %s: Start threads Failed! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb7474](0xb7474.c) | `rtw_halmac_init_hal` | 将调用转交给 FUN\_000b736c。 | 已注释 | — |
| [0xb7480](0xb7480.c) | `rtw_halmac_init_hal_fw` | 将调用转交给 FUN\_000b736c，不传入参数。 | 已注释 | — |
| [0xb7488](0xb7488.c) | `rtw_halmac_init_hal_fw_file` | 实现 rtw\_halmac\_init\_hal\_fw\_file：初始化、分配或创建对象并建立所需关联；调用 FUN\_000b4300、\_rtw\_zmalloc、rtw\_retrieve\_from\_file、FUN\_000b736c、\_rtw\_mfree，使用字符串 "%s%sRTW: ERROR %s: Fail to get Firmware MAX s…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7510](0xb7510.c) | `rtw_halmac_dlfw` | 实现 rtw\_halmac\_dlfw：处理相关业务逻辑；调用 FUN\_000b6dc4、rtw\_hal\_power\_on、FUN\_000b7298、FUN\_000b6564，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb757a](0xb757a.c) | `rtw_halmac_dlfw_from_file` | 实现 rtw\_halmac\_dlfw\_from\_file：处理相关业务逻辑；调用 FUN\_000b4300、\_rtw\_zmalloc、rtw\_retrieve\_from\_file、rtw\_halmac\_dlfw、\_rtw\_mfree，使用字符串 "%s%sRTW: ERROR %s: Fail to get Firmware MAX s…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7604](0xb7604.c) | `rtw_halmac_download_rsvd_page` | 实现 rtw\_halmac\_download\_rsvd\_page：处理相关业务逻辑；读写参数对象字段，使用常量 0xd3c、0x104、0x1c0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb761e](0xb761e.c) | `rtw_halmac_fill_hal_spec` | 实现 rtw\_halmac\_fill\_hal\_spec：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104、0x1ac，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7650](0xb7650.c) | `rtw_halmac_p2pps` | 实现 rtw\_halmac\_p2pps：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段，使用常量 0xd3c、0x104、0x15c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7706](0xb7706.c) | `rtw_halmac_iqk` | 实现 rtw\_halmac\_iqk：处理相关业务逻辑；调用 FUN\_000b50a8、printk、rtw\_msleep\_os、FUN\_000b5148、FUN\_000b4bd2，使用字符串 "%s%sRTW: WARN %s: Fail to start IQK, status i…"，并访问全局量 LAB\_000b77a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb77b8](0xb77b8.c) | `rtw_halmac_dpk` | 实现 rtw\_halmac\_dpk：处理相关业务逻辑；调用 FUN\_000b50a8、FUN\_000b5148、FUN\_000b4bd2、printk、DPK，使用字符串 "%s%sRTW: ERROR %s: Fail to start DPK (0x%x)! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb7840](0xb7840.c) | `rtw_halmac_cfg_phy_para` | 实现 rtw\_halmac\_cfg\_phy\_para：处理相关业务逻辑；调用 \_rtw\_memset、FUN\_000b50a8、FUN\_000b5148、FUN\_000b4bd2、printk，使用字符串 "%s%sRTW: ERROR %s: Fail to send END of cfg pa…"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb7a78](0xb7a78.c) | `rtw_halmac_led_cfg` | 实现 rtw\_halmac\_led\_cfg：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: ERROR %s: pinmux free fail!(0x%x) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb7b88](0xb7b88.c) | `rtw_halmac_led_switch` | 通过表中偏移 0x218 处的函数指针转发调用。 | 已注释 | — |
| [0xb7b9a](0xb7b9a.c) | `rtw_halmac_bt_wake_cfg` | 将调用转交给 FUN\_000b435e。 | 已注释 | — |
| [0xb7ba6](0xb7ba6.c) | `rtw_halmac_rfe_ctrl_cfg` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0xb7bac](0xb7bac.c) | `rtw_halmac_preinit_sdio_io_indirect` | 实现 rtw\_halmac\_preinit\_sdio\_io\_indirect：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: WARN %s: illegal operation! preinit …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb7bfc](0xb7bfc.c) | `rtw_halmac_query_tx_page_num` | 实现 rtw\_halmac\_query\_tx\_page\_num：查询、读取或获取所需数据；调用 \_rtw\_memset，操作全局量 LAB\_000b7cb0，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb7d0e](0xb7d0e.c) | `rtw_halmac_get_tx_queue_page_num` | 实现 rtw\_halmac\_get\_tx\_queue\_page\_num：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x6a4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7d24](0xb7d24.c) | `rtw_halmac_sdio_get_tx_addr` | 实现 rtw\_halmac\_sdio\_get\_tx\_addr：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xd3c、0x104，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7d44](0xb7d44.c) | `rtw_halmac_sdio_tx_allowed` | 实现 rtw\_halmac\_sdio\_tx\_allowed：处理相关业务逻辑；读写参数对象字段，使用常量 0xd3c、0x104，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7d5e](0xb7d5e.c) | `rtw_halmac_sdio_get_rx_addr` | 实现 rtw\_halmac\_sdio\_get\_rx\_addr：查询、读取或获取所需数据；读写参数对象字段，使用常量 0xe000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7d6e](0xb7d6e.c) | `rtw_halmac_sdio_set_tx_format` | 实现 rtw\_halmac\_sdio\_set\_tx\_format：转换、编码或序列化数据；读写参数对象字段，使用常量 0xd3c、0x104、0x1b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7d94](0xb7d94.c) | `FUN_000b7d94` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffff0000、0x10250000、0xfff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb7dce](0xb7dce.c) | `FUN_000b7dce` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_000b7d94，使用字符串 "\[ERR\]sdio indir read "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xb7e68](0xb7e68.c) | `halmac_init_adapter` | 实现 halmac\_init\_adapter：初始化、分配或创建对象并建立所需关联；调用 FUN\_000b7d94、FUN\_000b7dce、init\_adapter\_param\_87xx、mount\_api\_87xx，使用字符串 "\[ERR\]sdio-r "，并访问全局量 LAB\_000b7f54，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xb831a](0xb831a.c) | `halmac_halt_api` | 实现 halmac\_halt\_api：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb8368](0xb8368.c) | `halmac_deinit_adapter` | 实现 halmac\_deinit\_adapter：清理、释放相关资源或注销对象；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb8448](0xb8448.c) | `halmac_get_version` | 实现 halmac\_get\_version：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb845c](0xb845c.c) | `start_dpk_87xx` | 启动 dpk\_87xx。 | 已注释 | — |
| [0xb855a](0xb855a.c) | `start_iqk_87xx` | 启动 iqk\_87xx。 | 已注释 | — |
| [0xb8660](0xb8660.c) | `ctrl_pwr_tracking_87xx` | 实现 ctrl\_pwr\_tracking\_87xx：处理相关业务逻辑；调用 event、set\_h2c\_pkt\_hdr\_87xx、send\_h2c\_pkt\_87xx、reset\_ofld\_feature\_87xx，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb8810](0xb8810.c) | `get_iqk_status_87xx` | 读取 iqk\_status\_87xx。 | 已注释 | — |
| [0xb881a](0xb881a.c) | `get_dpk_status_87xx` | 读取 dpk\_status\_87xx。 | 已注释 | — |
| [0xb8862](0xb8862.c) | `get_pwr_trk_status_87xx` | 读取 pwr\_trk\_status\_87xx。 | 已注释 | — |
| [0xb886c](0xb886c.c) | `get_psd_status_87xx` | 读取 psd\_status\_87xx。 | 已注释 | — |
| [0xb88b4](0xb88b4.c) | `psd_87xx` | 实现 psd\_87xx：处理相关业务逻辑；调用 event、set\_h2c\_pkt\_hdr\_87xx、send\_h2c\_pkt\_87xx、reset\_ofld\_feature\_87xx，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb89c8](0xb89c8.c) | `get_h2c_ack_iqk_87xx` | 读取 h2c\_ack\_iqk\_87xx。 | 已注释 | — |
| [0xb8a82](0xb8a82.c) | `get_h2c_ack_dpk_87xx` | 读取 h2c\_ack\_dpk\_87xx。 | 已注释 | — |
| [0xb8b3c](0xb8b3c.c) | `get_dpk_data_87xx` | 读取 dpk\_data\_87xx。 | 已注释 | — |
| [0xb8c70](0xb8c70.c) | `get_h2c_ack_pwr_trk_87xx` | 读取 h2c\_ack\_pwr\_trk\_87xx。 | 已注释 | — |
| [0xb8d2a](0xb8d2a.c) | `get_psd_data_87xx` | 读取 psd\_data\_87xx。 | 已注释 | — |
| [0xb8e1c](0xb8e1c.c) | `cfg_mac_addr_87xx` | 实现 cfg\_mac\_addr\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb8ee0](0xb8ee0.c) | `cfg_bssid_87xx` | 实现 cfg\_bssid\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb8f9c](0xb8f9c.c) | `cfg_transmitter_addr_87xx` | 实现 cfg\_transmitter\_addr\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb9058](0xb9058.c) | `cfg_net_type_87xx` | 实现 cfg\_net\_type\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb9198](0xb9198.c) | `cfg_tsf_rst_87xx` | 实现 cfg\_tsf\_rst\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb9228](0xb9228.c) | `cfg_bcn_space_87xx` | 实现 cfg\_bcn\_space\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb931c](0xb931c.c) | `rw_bcn_ctrl_87xx` | 实现 rw\_bcn\_ctrl\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb94a0](0xb94a0.c) | `cfg_multicast_addr_87xx` | 实现 cfg\_multicast\_addr\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，读写参数对象字段，返回处理结果，反编译提示：通过 iVar1 + 0xdc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0xb9510](0xb9510.c) | `cfg_operation_mode_87xx` | 直接返回常量 0。 | 已注释 | — |
| [0xb9514](0xb9514.c) | `cfg_ch_87xx` | 实现 cfg\_ch\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb9588](0xb9588.c) | `cfg_pri_ch_idx_87xx` | 实现 cfg\_pri\_ch\_idx\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，读写参数对象字段，返回处理结果，反编译提示：通过 iVar1 + 0xcc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0xb95ec](0xb95ec.c) | `cfg_txfifo_lt_87xx` | 实现 cfg\_txfifo\_lt\_87xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x104、0x426、0x4c0，反编译提示：通过 iVar3 + 200 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0xb964a](0xb964a.c) | `enable_bb_rf_87xx` | 启用 bb\_rf\_87xx。 | 已注释 | — |
| [0xb96ec](0xb96ec.c) | `cfg_mac_clk_87xx` | 实现 cfg\_mac\_clk\_87xx：处理相关业务逻辑；读写参数对象字段，使用常量 0x104、0x1008、0x55c，反编译提示：通过 iVar2 + 200 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0xb9748](0xb9748.c) | `cfg_bw_87xx` | 实现 cfg\_bw\_87xx：处理相关业务逻辑；调用 cfg\_mac\_clk\_87xx，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xb97cc](0xb97cc.c) | `cfg_ch_bw_87xx` | 实现 cfg\_ch\_bw\_87xx：处理相关业务逻辑；调用 cfg\_pri\_ch\_idx\_87xx、cfg\_bw\_87xx、cfg\_ch\_87xx，使用字符串 "\[TRACE\]%s ===&gt; "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb983c](0xb983c.c) | `cfg_la_mode_87xx` | 实现 cfg\_la\_mode\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb9898](0xb9898.c) | `cfg_rxfifo_expand_mode_87xx` | 实现 cfg\_rxfifo\_expand\_mode\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb98f4](0xb98f4.c) | `config_security_87xx` | 实现 config\_security\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb99e0](0xb99e0.c) | `get_used_cam_entry_num_87xx` | 读取 used\_cam\_entry\_num\_87xx。 | 已注释 | — |
| [0xb9a48](0xb9a48.c) | `write_cam_87xx` | 写入 cam\_87xx。 | 已注释 | — |
| [0xb9cec](0xb9cec.c) | `read_cam_entry_87xx` | 读取 cam\_entry\_87xx。 | 已注释 | — |
| [0xb9d80](0xb9d80.c) | `clear_cam_entry_87xx` | 清除 cam\_entry\_87xx。 | 已注释 | — |
| [0xb9e50](0xb9e50.c) | `rx_shift_87xx` | 实现 rx\_shift\_87xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x104、0x10c。 | 已确认（静态）、重点复核 | — |
| [0xb9e86](0xb9e86.c) | `cfg_edca_para_87xx` | 实现 cfg\_edca\_para\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb9f20](0xb9f20.c) | `rx_clk_gate_87xx` | 实现 rx\_clk\_gate\_87xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x104、0x60a。 | 已确认（静态）、重点复核 | — |
| [0xb9f56](0xb9f56.c) | `rx_cut_amsdu_cfg_87xx` | 直接返回常量 1。 | 已注释 | — |
| [0xb9f5a](0xb9f5a.c) | `fast_edca_cfg_87xx` | 实现 fast\_edca\_cfg\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xb9fec](0xb9fec.c) | `get_mac_addr_87xx` | 读取 mac\_addr\_87xx。 | 已注释 | — |
| [0xba104](0xba104.c) | `rts_full_bw_87xx` | 实现 rts\_full\_bw\_87xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x104、0x480。 | 已确认（静态）、重点复核 | — |
| [0xba13c](0xba13c.c) | `ofld_func_cfg_87xx` | 实现 ofld\_func\_cfg\_87xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1bc、0x7c00，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xba160](0xba160.c) | `dl_rsvd_page_87xx` | 实现 dl\_rsvd\_page\_87xx：处理相关业务逻辑；调用 pg，使用字符串 "\[TRACE\]pkt size = 0 "，并访问全局量 LAB\_000ba280，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xba2da](0xba2da.c) | `dl_drv_rsvd_page_87xx` | 实现 dl\_drv\_rsvd\_page\_87xx：处理相关业务逻辑；调用 \_\_aeabi\_uidiv、dl\_rsvd\_page\_87xx，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xba3a0](0xba3a0.c) | `get_hw_value_87xx` | 读取 hw\_value\_87xx。 | 已注释 | — |
| [0xba528](0xba528.c) | `set_hw_value_87xx` | 设置 hw\_value\_87xx。 | 已注释 | — |
| [0xba65c](0xba65c.c) | `get_watcher_87xx` | 读取 watcher\_87xx。 | 已注释 | — |
| [0xba6d0](0xba6d0.c) | `set_h2c_pkt_hdr_87xx` | 设置 h2c\_pkt\_hdr\_87xx。 | 已注释 | — |
| [0xba778](0xba778.c) | `send_h2c_pkt_87xx` | 发送 h2c\_pkt\_87xx。 | 已注释 | — |
| [0xba806](0xba806.c) | `get_h2c_buf_free_space_87xx` | 读取 h2c\_buf\_free\_space\_87xx。 | 已注释 | — |
| [0xba80a](0xba80a.c) | `get_c2h_info_87xx` | 读取 c2h\_info\_87xx。 | 已注释 | — |
| [0xbb0fa](0xbb0fa.c) | `mac_debug_87xx` | 实现 mac\_debug\_87xx：输出日志或调试信息；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbb374](0xbb374.c) | `update_packet_87xx` | 更新 packet\_87xx。 | 已注释 | — |
| [0xbb594](0xbb594.c) | `send_scan_packet_87xx` | 发送 scan\_packet\_87xx。 | 已注释 | — |
| [0xbb6ec](0xbb6ec.c) | `drop_scan_packet_87xx` | 实现 drop\_scan\_packet\_87xx：解析输入并执行相应处理流程；调用 event、set\_h2c\_pkt\_hdr\_87xx、send\_h2c\_pkt\_87xx、reset\_ofld\_feature\_87xx，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbb828](0xbb828.c) | `bcn_ie_filter_87xx` | 直接返回常量 1。 | 已注释 | — |
| [0xbb82c](0xbb82c.c) | `update_datapack_87xx` | 当前伪代码仅见 return 1，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0xbb830](0xbb830.c) | `run_datapack_87xx` | 直接返回常量 1。 | 已注释 | — |
| [0xbb834](0xbb834.c) | `send_bt_coex_87xx` | 发送 bt\_coex\_87xx。 | 已注释 | — |
| [0xbb93c](0xbb93c.c) | `dump_fifo_87xx` | 实现 dump\_fifo\_87xx：输出日志或调试信息；使用字符串 "\[TRACE\]%s ===&gt; "，并访问全局量 LAB\_000bba94，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbbb54](0xbbb54.c) | `get_fifo_size_87xx` | 读取 fifo\_size\_87xx。 | 已注释 | — |
| [0xbbb90](0xbbb90.c) | `set_h2c_header_87xx` | 设置 h2c\_header\_87xx。 | 已注释 | — |
| [0xbbc24](0xbbc24.c) | `add_ch_info_87xx` | 添加 ch\_info\_87xx。 | 已注释 | — |
| [0xbbdcc](0xbbdcc.c) | `add_extra_ch_info_87xx` | 添加 extra\_ch\_info\_87xx。 | 已注释 | — |
| [0xbbf14](0xbbf14.c) | `ctrl_ch_switch_87xx` | 实现 ctrl\_ch\_switch\_87xx：处理相关业务逻辑；调用 event、state、dl\_rsvd\_page\_87xx、set\_h2c\_pkt\_hdr\_87xx、send\_h2c\_pkt\_87xx，使用字符串 "\[TRACE\]%s ===&gt; "，并访问全局量 LAB\_000bc2d6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xbc2f4](0xbc2f4.c) | `clear_ch_info_87xx` | 清除 ch\_info\_87xx。 | 已注释 | — |
| [0xbc388](0xbc388.c) | `chk_txdesc_87xx` | 实现 chk\_txdesc\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbc61c](0xbc61c.c) | `get_version_87xx` | 读取 version\_87xx。 | 已注释 | — |
| [0xbc674](0xbc674.c) | `p2pps_87xx` | 实现 p2pps\_87xx：处理相关业务逻辑；调用 set\_h2c\_pkt\_hdr\_87xx、send\_h2c\_pkt\_87xx，使用字符串 "\[ERR\]send h2c!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbc762](0xbc762.c) | `query_status_87xx` | 查询 status\_87xx。 | 已注释 | — |
| [0xbc804](0xbc804.c) | `cfg_drv_rsvd_pg_num_87xx` | 实现 cfg\_drv\_rsvd\_pg\_num\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbc8c0](0xbc8c0.c) | `h2c_lb_87xx` | 直接返回常量 0。 | 已注释 | — |
| [0xbc8c4](0xbc8c4.c) | `pwr_seq_parser_87xx` | 实现 pwr\_seq\_parser\_87xx：处理相关业务逻辑；使用字符串 "\[ERR\]chip info!! "，并访问全局量 LAB\_000bcba0，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbcbae](0xbcbae.c) | `parse_intf_phy_87xx` | 解析 intf\_phy\_87xx。 | 已注释 | — |
| [0xbcc54](0xbcc54.c) | `txfifo_is_empty_87xx` | 实现 txfifo\_is\_empty\_87xx：检查条件或比较数据并返回判断结果；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbcce0](0xbcce0.c) | `smart_malloc_87xx` | 实现 smart\_malloc\_87xx：初始化、分配或创建对象并建立所需关联；使用字符串 "\[ERR\]adptive malloc!! "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbcd2c](0xbcd2c.c) | `cfg_parameter_87xx` | 实现 cfg\_parameter\_87xx：处理相关业务逻辑；调用 event、idle、smart\_malloc\_87xx、reset\_ofld\_feature\_87xx、dl\_rsvd\_page\_87xx，使用字符串 "\[TRACE\]Wait event(para) "，并访问全局量 LAB\_000bd156，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xbd170](0xbd170.c) | `ltecoex_reg_read_87xx` | 直接返回常量 0。 | 已注释 | — |
| [0xbd174](0xbd174.c) | `ltecoex_reg_write_87xx` | 直接返回常量 0。 | 已注释 | — |
| [0xbd178](0xbd178.c) | `FUN_000bd178` | 内部函数：作为内部辅助例程执行数据处理；使用字符串 "\[ERR\]read "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbd246](0xbd246.c) | `FUN_000bd246` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 reset\_ofld\_feature\_87xx、FUN\_000bd178，使用字符串 "\[ERR\]malloc adapter map!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbd344](0xbd344.c) | `FUN_000bd344` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 set\_h2c\_pkt\_hdr\_87xx、reset\_ofld\_feature\_87xx、send\_h2c\_pkt\_87xx，使用字符串 "\[ERR\]malloc adapter map "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbd406](0xbd406.c) | `cfg_efuse_auto_check_87xx` | 实现 cfg\_efuse\_auto\_check\_87xx：检查条件或比较数据并返回判断结果；使用字符串 "\[TRACE\]%s ===&gt; "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbd454](0xbd454.c) | `get_efuse_size_87xx` | 读取 efuse\_size\_87xx。 | 已注释 | — |
| [0xbd4a4](0xbd4a4.c) | `get_log_efuse_size_87xx` | 读取 log\_efuse\_size\_87xx。 | 已注释 | — |
| [0xbd4f4](0xbd4f4.c) | `mask_log_efuse_87xx` | 实现 mask\_log\_efuse\_87xx：输出日志或调试信息；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbd644](0xbd644.c) | `cnv_efuse_state_87xx` | 实现 cnv\_efuse\_state\_87xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x128，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbd67e](0xbd67e.c) | `FUN_000bd67e` | 内部函数：作为内部辅助例程执行数据处理；调用 cnv\_efuse\_state\_87xx、FUN\_000bd246、FUN\_000bd344，使用字符串 "\[ERR\]dump efsue drv/fw "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbd6e6](0xbd6e6.c) | `switch_efuse_bank_87xx` | 实现 switch\_efuse\_bank\_87xx：处理相关业务逻辑；调用 cnv\_efuse\_state\_87xx，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xbd73a](0xbd73a.c) | `dump_efuse_map_87xx` | 实现 dump\_efuse\_map\_87xx：输出日志或调试信息；调用 event、FUN\_000bd67e、cnv\_efuse\_state\_87xx、idle，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbd96c](0xbd96c.c) | `dump_efuse_map_bt_87xx` | 实现 dump\_efuse\_map\_bt\_87xx：输出日志或调试信息；调用 event、FUN\_000bd178、cnv\_efuse\_state\_87xx、idle，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbdac8](0xbdac8.c) | `write_hw_efuse_87xx` | 写入 hw\_efuse\_87xx。 | 已注释 | — |
| [0xbdc78](0xbdc78.c) | `write_efuse_bt_87xx` | 写入 efuse\_bt\_87xx。 | 已注释 | — |
| [0xbddec](0xbddec.c) | `eeprom_parser_87xx` | 实现 eeprom\_parser\_87xx：处理相关业务逻辑；使用字符串 "\[ERR\]efuse idx:0x%X "，并访问全局量 LAB\_000bdf08，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbdf18](0xbdf18.c) | `dump_log_efuse_map_87xx` | 实现 dump\_log\_efuse\_map\_87xx：输出日志或调试信息；调用 event、FUN\_000bd67e、eeprom\_parser\_87xx、cnv\_efuse\_state\_87xx、idle，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbe110](0xbe110.c) | `get_efuse_available_size_87xx` | 读取 efuse\_available\_size\_87xx。 | 已注释 | — |
| [0xbe178](0xbe178.c) | `eeprom_mask_parser_87xx` | 实现 eeprom\_mask\_parser\_87xx：处理相关业务逻辑；使用字符串 "\[ERR\]efuse idx:0x%X "，并访问全局量 LAB\_000be294，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xbe2a4](0xbe2a4.c) | `dump_log_efuse_mask_87xx` | 实现 dump\_log\_efuse\_mask\_87xx：输出日志或调试信息；调用 event、FUN\_000bd67e、eeprom\_mask\_parser\_87xx、cnv\_efuse\_state\_87xx、idle，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbe49c](0xbe49c.c) | `read_efuse_87xx` | 读取 efuse\_87xx。 | 已注释 | — |
| [0xbe4ee](0xbe4ee.c) | `read_efuse_bt_87xx` | 读取 efuse\_bt\_87xx。 | 已注释 | — |
| [0xbe664](0xbe664.c) | `FUN_000be664` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 read\_efuse\_87xx、eeprom\_parser\_87xx，使用字符串 "\[ERR\]local map "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xbe794](0xbe794.c) | `read_logical_efuse_87xx` | 读取 logical\_efuse\_87xx。 | 已注释 | — |
| [0xbe92c](0xbe92c.c) | `write_log_efuse_87xx` | 写入 log\_efuse\_87xx。 | 已注释 | — |
| [0xbec66](0xbec66.c) | `write_log_efuse_8733B` | 写入 log\_efuse\_8733B。 | 已注释 | — |
| [0xbef80](0xbef80.c) | `pg_efuse_by_map_87xx` | 实现 pg\_efuse\_by\_map\_87xx：处理相关业务逻辑；调用 event、idle、FUN\_000be664、write\_hw\_efuse\_87xx、efuse，使用字符串 "\[TRACE\]%s ===&gt; "，并访问全局量 LAB\_000bf584，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xbf608](0xbf608.c) | `get_efuse_data_87xx` | 读取 efuse\_data\_87xx。 | 已注释 | — |
| [0xbf8e2](0xbf8e2.c) | `get_dump_phy_efuse_status_87xx` | 读取 dump\_phy\_efuse\_status\_87xx。 | 已注释 | — |
| [0xbf9f2](0xbf9f2.c) | `get_dump_log_efuse_status_87xx` | 读取 dump\_log\_efuse\_status\_87xx。 | 已注释 | — |
| [0xbfab6](0xbfab6.c) | `get_dump_log_efuse_mask_status_87xx` | 读取 dump\_log\_efuse\_mask\_status\_87xx。 | 已注释 | — |
| [0xbfb7a](0xbfb7a.c) | `get_h2c_ack_phy_efuse_87xx` | 读取 h2c\_ack\_phy\_efuse\_87xx。 | 已注释 | — |
| [0xbfbfa](0xbfbfa.c) | `get_rsvd_efuse_size_87xx` | 读取 rsvd\_efuse\_size\_87xx。 | 已注释 | — |
| [0xbfc00](0xbfc00.c) | `write_wifi_phy_efuse_87xx` | 写入 wifi\_phy\_efuse\_87xx。 | 已注释 | — |
| [0xbfd18](0xbfd18.c) | `read_wifi_phy_efuse_87xx` | 读取 wifi\_phy\_efuse\_87xx。 | 已注释 | — |
| [0xbfe44](0xbfe44.c) | `download_flash_87xx` | 实现 download\_flash\_87xx：处理相关业务逻辑；调用 memset、dl\_rsvd\_page\_87xx、set\_h2c\_pkt\_hdr\_87xx、send\_h2c\_pkt\_87xx，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc0084](0xc0084.c) | `read_flash_87xx` | 读取 flash\_87xx。 | 已注释 | — |
| [0xc0088](0xc0088.c) | `erase_flash_87xx` | 实现 erase\_flash\_87xx：清理、释放相关资源或注销对象；调用 memset、set\_h2c\_pkt\_hdr\_87xx、send\_h2c\_pkt\_87xx，使用字符串 "\[ERR\]send h2c!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc0168](0xc0168.c) | `check_flash_87xx` | 检查 flash\_87xx。 | 已注释 | — |
| [0xc0274](0xc0274.c) | `FUN_000c0274` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x104。 | 已确认（静态）、重点复核 | — |
| [0xc02b2](0xc02b2.c) | `FUN_000c02b2` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x104、0x1002，反编译提示：通过 iVar3 + 200 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0xc02f4](0xc02f4.c) | `download_firmware_87xx` | 实现 download\_firmware\_87xx：处理相关业务逻辑；调用 FUN\_000c0274、FUN\_000c02b2、rtw\_download\_fw，使用字符串 "\[TRACE\]%s ===&gt; "，并访问全局量 LAB\_000c0566，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc074e](0xc074e.c) | `free_download_firmware_87xx` | 实现 free\_download\_firmware\_87xx：清理、释放相关资源或注销对象；调用 rtw\_download\_fw，使用字符串 "\[TRACE\]%s ===&gt; "，并访问全局量 LAB\_000c0802，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc0930](0xc0930.c) | `reset_wifi_fw_87xx` | 重置 wifi\_fw\_87xx。 | 已注释 | — |
| [0xc09b8](0xc09b8.c) | `get_fw_version_87xx` | 读取 fw\_version\_87xx。 | 已注释 | — |
| [0xc0a02](0xc0a02.c) | `check_fw_status_87xx` | 检查 fw\_status\_87xx。 | 已注释 | — |
| [0xc0bf8](0xc0bf8.c) | `dump_fw_dmem_87xx` | 直接返回常量 0。 | 已注释 | — |
| [0xc0bfc](0xc0bfc.c) | `cfg_max_dl_size_87xx` | 实现 cfg\_max\_dl\_size\_87xx：检查条件或比较数据并返回判断结果；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc0ca8](0xc0ca8.c) | `enter_cpu_sleep_mode_87xx` | 实现 enter\_cpu\_sleep\_mode\_87xx：执行同步、等待或加解锁操作；使用字符串 "\[ERR\]0x1CF != 0 "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc0d34](0xc0d34.c) | `get_cpu_mode_87xx` | 读取 cpu\_mode\_87xx。 | 已注释 | — |
| [0xc0d94](0xc0d94.c) | `send_general_info_87xx` | 当前伪代码仅见 return 0，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0xc0d98](0xc0d98.c) | `drv_fwctrl_87xx` | 实现 drv\_fwctrl\_87xx：处理相关业务逻辑；调用 set\_h2c\_pkt\_hdr\_87xx、send\_h2c\_pkt\_87xx，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc0e60](0xc0e60.c) | `pinmux_wl_led_mode_87xx` | 实现 pinmux\_wl\_led\_mode\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc0ef4](0xc0ef4.c) | `pinmux_wl_led_sw_ctrl_87xx` | 实现 pinmux\_wl\_led\_sw\_ctrl\_87xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x104。 | 已确认（静态）、重点复核 | — |
| [0xc0f1e](0xc0f1e.c) | `pinmux_sdio_int_polarity_87xx` | 实现 pinmux\_sdio\_int\_polarity\_87xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x104。 | 已确认（静态）、重点复核 | — |
| [0xc0f48](0xc0f48.c) | `pinmux_gpio_mode_87xx` | 实现 pinmux\_gpio\_mode\_87xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x104、0x101、0xffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc0fa8](0xc0fa8.c) | `pinmux_gpio_output_87xx` | 实现 pinmux\_gpio\_output\_87xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x104，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc1006](0xc1006.c) | `pinmux_pin_status_87xx` | 实现 pinmux\_pin\_status\_87xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x104，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc1040](0xc1040.c) | `pinmux_parser_87xx` | 实现 pinmux\_parser\_87xx：处理相关业务逻辑；使用字符串 "\[ERR\]offset:%X, value:%X, func:%X "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc1108](0xc1108.c) | `register_api_87xx` | 注册 api\_87xx。 | 已注释 | — |
| [0xc116c](0xc116c.c) | `init_mac_cfg_87xx` | 初始化 mac\_cfg\_87xx。 | 已注释 | — |
| [0xc1258](0xc1258.c) | `reset_ofld_feature_87xx` | 重置 ofld\_feature\_87xx。 | 已注释 | — |
| [0xc1384](0xc1384.c) | `verify_platform_api_87xx` | 实现 verify\_platform\_api\_87xx：检查条件或比较数据并返回判断结果；调用 cnv\_to\_sdio\_bus\_offset\_87xx、dl\_rsvd\_page\_87xx、dump\_fifo\_87xx，使用字符串 "\[TRACE\]%s ===&gt; "，并访问全局量 LAB\_000c1548，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc16fc](0xc16fc.c) | `init_adapter_dynamic_param_87xx` | 初始化 adapter\_dynamic\_param\_87xx。 | 已注释 | — |
| [0xc1708](0xc1708.c) | `mount_api_87xx` | 实现 mount\_api\_87xx：初始化、分配或创建对象并建立所需关联；调用 mount\_api\_8733b，使用字符串 "\[ERR\]Set halmac io function Error!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc1ce6](0xc1ce6.c) | `init_ofld_feature_state_machine_87xx` | 初始化 ofld\_feature\_state\_machine\_87xx。 | 已注释 | — |
| [0xc1d50](0xc1d50.c) | `init_adapter_param_87xx` | 初始化 adapter\_param\_87xx。 | 已注释 | — |
| [0xc1eb0](0xc1eb0.c) | `tx_desc_chksum_87xx` | 实现 tx\_desc\_chksum\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc1f14](0xc1f14.c) | `pg_num_parser_87xx` | 实现 pg\_num\_parser\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s done "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc2064](0xc2064.c) | `rqpn_parser_87xx` | 实现 rqpn\_parser\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s done "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc20d4](0xc20d4.c) | `fwff_is_empty_87xx` | 直接返回常量 0。 | 已注释 | — |
| [0xc20d8](0xc20d8.c) | `cfg_txbf_87xx` | 实现 cfg\_txbf\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s &lt;=== "，并访问全局量 LAB\_000c210a，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc217e](0xc217e.c) | `cfg_mumimo_87xx` | 实现 cfg\_mumimo\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s &lt;=== "，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc21a8](0xc21a8.c) | `cfg_sounding_87xx` | 实现 cfg\_sounding\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s &lt;=== "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc22f0](0xc22f0.c) | `del_sounding_87xx` | 实现 del\_sounding\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s &lt;=== "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc2348](0xc2348.c) | `su_bfee_entry_init_87xx` | 实现 su\_bfee\_entry\_init\_87xx：初始化、分配或创建对象并建立所需关联；使用字符串 "\[TRACE\]%s &lt;=== "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc2488](0xc2488.c) | `su_bfer_entry_init_87xx` | 实现 su\_bfer\_entry\_init\_87xx：初始化、分配或创建对象并建立所需关联；使用字符串 "\[TRACE\]%s &lt;=== "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc2538](0xc2538.c) | `mu_bfee_entry_init_87xx` | 直接返回常量 0。 | 已注释 | — |
| [0xc253c](0xc253c.c) | `mu_bfer_entry_init_87xx` | 直接返回常量 0。 | 已注释 | — |
| [0xc2540](0xc2540.c) | `su_bfee_entry_del_87xx` | 实现 su\_bfee\_entry\_del\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s &lt;=== "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc260c](0xc260c.c) | `su_bfer_entry_del_87xx` | 实现 su\_bfer\_entry\_del\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s &lt;=== "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc2664](0xc2664.c) | `mu_bfee_entry_del_87xx` | 直接返回常量 0。 | 已注释 | — |
| [0xc2668](0xc2668.c) | `mu_bfer_entry_del_87xx` | 直接返回常量 0。 | 已注释 | — |
| [0xc266c](0xc266c.c) | `cfg_csi_rate_87xx` | 实现 cfg\_csi\_rate\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc2724](0xc2724.c) | `fw_snding_87xx` | 实现 fw\_snding\_87xx：处理相关业务逻辑；调用 event、idle、dl\_rsvd\_page\_87xx、snd、set\_h2c\_pkt\_hdr\_87xx，使用字符串 "\[TRACE\]Wait event(snd) "，并访问全局量 LAB\_000c277c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc2974](0xc2974.c) | `get_h2c_ack_fw_snding_87xx` | 读取 h2c\_ack\_fw\_snding\_87xx。 | 已注释 | — |
| [0xc2a2e](0xc2a2e.c) | `get_fw_snding_status_87xx` | 读取 fw\_snding\_status\_87xx。 | 已注释 | — |
| [0xc2a38](0xc2a38.c) | `init_sdio_cfg_87xx` | 当前伪代码仅见 return 0，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0xc2a3c](0xc2a3c.c) | `deinit_sdio_cfg_87xx` | 实现 deinit\_sdio\_cfg\_87xx：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x1bc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc2a4a](0xc2a4a.c) | `cfg_sdio_rx_agg_87xx` | 实现 cfg\_sdio\_rx\_agg\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc2b9a](0xc2b9a.c) | `cfg_txagg_sdio_align_87xx` | 实现 cfg\_txagg\_sdio\_align\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，并访问全局量 LAB\_000c2c5c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc2c78](0xc2c78.c) | `set_sdio_bulkout_num_87xx` | 当前伪代码仅见 return 1，未见其他操作，实际返回约定待核。 | 已注释 | — |
| [0xc2c7c](0xc2c7c.c) | `get_sdio_bulkout_id_87xx` | 读取 sdio\_bulkout\_id\_87xx。 | 已注释 | — |
| [0xc2c80](0xc2c80.c) | `sdio_cmd53_4byte_87xx` | 实现 sdio\_cmd53\_4byte\_87xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1bc、0x1f8，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc2ca2](0xc2ca2.c) | `sdio_hw_info_87xx` | 实现 sdio\_hw\_info\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc2d78](0xc2d78.c) | `cfg_sdio_tx_page_threshold_87xx` | 实现 cfg\_sdio\_tx\_page\_threshold\_87xx：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc2e18](0xc2e18.c) | `cnv_to_sdio_bus_offset_87xx` | 实现 cnv\_to\_sdio\_bus\_offset\_87xx：处理相关业务逻辑；使用字符串 "\[ERR\]base address!! "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc2e6c](0xc2e6c.c) | `sdio_reg_rn_87xx` | 实现 sdio\_reg\_rn\_87xx：处理相关业务逻辑；调用 cnv\_to\_sdio\_bus\_offset\_87xx，使用字符串 "\[ERR\]offset 0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc2fd8](0xc2fd8.c) | `FUN_000c2fd8` | 内部函数：作为内部辅助例程执行数据处理；调用 cnv\_to\_sdio\_bus\_offset\_87xx，使用字符串 "\[ERR\]sdio indirect CMD52 read "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc30ee](0xc30ee.c) | `FUN_000c30ee` | 内部函数：作为内部辅助例程执行数据处理；调用 cnv\_to\_sdio\_bus\_offset\_87xx，使用字符串 "\[ERR\]sdio indirect CMD53 read "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc3200](0xc3200.c) | `FUN_000c3200` | 内部函数：作为内部辅助例程执行数据处理；调用 cnv\_to\_sdio\_bus\_offset\_87xx，使用字符串 "\[ERR\]sdio indirect CMD52 write "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc3380](0xc3380.c) | `FUN_000c3380` | 内部函数：作为内部辅助例程执行数据处理；调用 cnv\_to\_sdio\_bus\_offset\_87xx，使用字符串 "\[ERR\]sdio indirect CMD53 read "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc344c](0xc344c.c) | `leave_sdio_suspend_87xx` | 实现 leave\_sdio\_suspend\_87xx：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x104、0x10250086、0x1fc。 | 已确认（静态）、重点复核 | — |
| [0xc34c2](0xc34c2.c) | `r_indir_sdio_87xx` | 实现 r\_indir\_sdio\_87xx：处理相关业务逻辑；调用 cnv\_to\_sdio\_bus\_offset\_87xx、FUN\_000c2fd8、FUN\_000c30ee，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc36a6](0xc36a6.c) | `sdio_indirect_reg_r32_87xx` | 将调用转交给 r\_indir\_sdio\_87xx。 | 已注释 | — |
| [0xc36b0](0xc36b0.c) | `w_indir_sdio_87xx` | 实现 w\_indir\_sdio\_87xx：处理相关业务逻辑；调用 FUN\_000c3200、FUN\_000c3380，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc3852](0xc3852.c) | `en_ref_autok_sdio_87xx` | 直接返回常量 1。 | 已注释 | — |
| [0xc3858](0xc3858.c) | `cfg_drv_info_8733b` | 实现 cfg\_drv\_info\_8733b：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc39c2](0xc39c2.c) | `init_low_pwr_8733b` | 初始化 low\_pwr\_8733b。 | 已注释 | — |
| [0xc3a50](0xc3a50.c) | `cfg_rxgck_fifo_8733b` | 实现 cfg\_rxgck\_fifo\_8733b：处理相关业务逻辑；使用字符串 "\[ERR\]trx\_mode != normal "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc3ab6](0xc3ab6.c) | `cfg_rx_ignore_8733b` | 实现 cfg\_rx\_ignore\_8733b：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段，反编译提示：通过 iVar3 + 0xd0 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0xc3b88](0xc3b88.c) | `cfg_ampdu_8733b` | 实现 cfg\_ampdu\_8733b：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x104、0x4ca、0x4cb，反编译提示：通过 iVar1 + 0xcc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0xc3bc4](0xc3bc4.c) | `get_hw_value_8733b` | 读取 hw\_value\_8733b。 | 已注释 | — |
| [0xc3c96](0xc3c96.c) | `set_hw_value_8733b` | 设置 hw\_value\_8733b。 | 已注释 | — |
| [0xc3d9c](0xc3d9c.c) | `fill_txdesc_check_sum_8733b` | 实现 fill\_txdesc\_check\_sum\_8733b：检查条件或比较数据并返回判断结果；使用字符串 "\[ERR\]null pointer "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc3e08](0xc3e08.c) | `FUN_000c3e08` | 内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT\_00124b88、DAT\_00124b90，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc3fac](0xc3fac.c) | `pinmux_get_func_8733b` | 实现 pinmux\_get\_func\_8733b：查询、读取或获取所需数据；调用 FUN\_000c3e08、pinmux\_parser\_87xx，使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc4080](0xc4080.c) | `pinmux_set_func_8733b` | 实现 pinmux\_set\_func\_8733b：设置、写入或发送数据；调用 FUN\_000c3e08，使用字符串 "\[TRACE\]%s ===&gt; "，并访问全局量 LAB\_000c4112，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xc44b0](0xc44b0.c) | `pinmux_free_func_8733b` | 实现 pinmux\_free\_func\_8733b：清理、释放相关资源或注销对象；使用字符串 "\[TRACE\]%s ===&gt; "，按多分支选择处理路径，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc461c](0xc461c.c) | `init_protocol_cfg_8733b` | 初始化 protocol\_cfg\_8733b。 | 已注释 | — |
| [0xc494c](0xc494c.c) | `init_wmac_cfg_8733b` | 初始化 wmac\_cfg\_8733b。 | 已注释 | — |
| [0xc4b54](0xc4b54.c) | `init_system_cfg_8733b` | 初始化 system\_cfg\_8733b。 | 已注释 | — |
| [0xc4c24](0xc4c24.c) | `init_trx_cfg_8733b` | 初始化 trx\_cfg\_8733b。 | 已注释 | — |
| [0xc507c](0xc507c.c) | `init_h2c_8733b` | 初始化 h2c\_8733b。 | 已注释 | — |
| [0xc5194](0xc5194.c) | `init_edca_cfg_8733b` | 初始化 edca\_cfg\_8733b。 | 已注释 | — |
| [0xc5358](0xc5358.c) | `pre_init_system_cfg_8733b` | 实现 pre\_init\_system\_cfg\_8733b：初始化、分配或创建对象并建立所需关联；调用 leave\_sdio\_suspend\_87xx、set\_hw\_value\_87xx，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc544c](0xc544c.c) | `mount_api_8733b` | 实现 mount\_api\_8733b：初始化、分配或创建对象并建立所需关联；使用字符串 "\[ERR\]mac id map malloc!! "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc565a](0xc565a.c) | `CRC5_USB` | 实现 CRC5\_USB：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc56b0](0xc56b0.c) | `FUN_000c56b0` | 内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；使用字符串 "\[TRACE\]free\_space-&gt;ac\_oqt\_num %d != %d "，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc5704](0xc5704.c) | `FUN_000c5704` | 内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN\_000c56b0，使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc5798](0xc5798.c) | `init_sdio_cfg_8733b` | 初始化 sdio\_cfg\_8733b。 | 已注释 | — |
| [0xc5840](0xc5840.c) | `mac_pwr_switch_sdio_8733b` | 实现 mac\_pwr\_switch\_sdio\_8733b：处理相关业务逻辑；调用 pwr\_seq\_parser\_87xx、init\_adapter\_dynamic\_param\_87xx，使用字符串 "\[TRACE\]%s ===&gt; "，并访问全局量 LAB\_000c5980，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc5a2c](0xc5a2c.c) | `tx_allowed_sdio_8733b` | 实现 tx\_allowed\_sdio\_8733b：处理相关业务逻辑；调用 FUN\_000c56b0、FUN\_000c5704，使用字符串 "\[TRACE\]%s ===&gt; "，并访问全局量 LAB\_000c5afa，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xc5ed4](0xc5ed4.c) | `cfg_tx_fmt_sdio_8733b` | 实现 cfg\_tx\_fmt\_sdio\_8733b：处理相关业务逻辑；使用字符串 "\[TRACE\]%s ===&gt; "，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc5f74](0xc5f74.c) | `reg_r8_sdio_8733b` | 实现 reg\_r8\_sdio\_8733b：处理相关业务逻辑；调用 r\_indir\_sdio\_87xx、cnv\_to\_sdio\_bus\_offset\_87xx，使用字符串 "\[ERR\]convert offset "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc601e](0xc601e.c) | `reg_w8_sdio_8733b` | 实现 reg\_w8\_sdio\_8733b：处理相关业务逻辑；调用 w\_indir\_sdio\_87xx、cnv\_to\_sdio\_bus\_offset\_87xx，使用字符串 "\[ERR\]convert offset "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc60a4](0xc60a4.c) | `reg_r16_sdio_8733b` | 实现 reg\_r16\_sdio\_8733b：处理相关业务逻辑；调用 r\_indir\_sdio\_87xx、cnv\_to\_sdio\_bus\_offset\_87xx，使用字符串 "\[ERR\]convert offset "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc6188](0xc6188.c) | `reg_w16_sdio_8733b` | 实现 reg\_w16\_sdio\_8733b：处理相关业务逻辑；调用 w\_indir\_sdio\_87xx、cnv\_to\_sdio\_bus\_offset\_87xx，使用字符串 "\[ERR\]convert offset "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc626a](0xc626a.c) | `reg_r32_sdio_8733b` | 实现 reg\_r32\_sdio\_8733b：处理相关业务逻辑；调用 r\_indir\_sdio\_87xx、cnv\_to\_sdio\_bus\_offset\_87xx，使用字符串 "\[ERR\]convert offset "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc63b6](0xc63b6.c) | `reg_w32_sdio_8733b` | 实现 reg\_w32\_sdio\_8733b：处理相关业务逻辑；调用 w\_indir\_sdio\_87xx、cnv\_to\_sdio\_bus\_offset\_87xx，使用字符串 "\[ERR\]convert offset "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc64b6](0xc64b6.c) | `phy_cfg_sdio_8733b` | 直接返回常量 0。 | 已注释 | — |
| [0xc64ba](0xc64ba.c) | `pcie_switch_sdio_8733b` | 直接返回常量 1。 | 已注释 | — |
| [0xc64be](0xc64be.c) | `intf_tun_sdio_8733b` | 直接返回常量 0。 | 已注释 | — |
| [0xc64c2](0xc64c2.c) | `get_sdio_tx_addr_8733b` | 读取 sdio\_tx\_addr\_8733b。 | 已注释 | — |
| [0xc666c](0xc666c.c) | `get_sdio_int_lat_8733b` | 读取 sdio\_int\_lat\_8733b。 | 已注释 | — |
| [0xc66a4](0xc66a4.c) | `get_sdio_clk_cnt_8733b` | 读取 sdio\_clk\_cnt\_8733b。 | 已注释 | — |
| [0xc66dc](0xc66dc.c) | `set_sdio_wt_en_8733b` | 设置 sdio\_wt\_en\_8733b。 | 已注释 | — |
| [0xc6712](0xc6712.c) | `set_sdio_clk_mon_8733b` | 设置 sdio\_clk\_mon\_8733b。 | 已注释 | — |
| [0xc677c](0xc677c.c) | `phydm_bb_dbg_port_header_sel` | 实现 phydm\_bb\_dbg\_port\_header\_sel：处理相关业务逻辑；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc679e](0xc679e.c) | `phydm_bb_dbg_port_clock_en` | 实现 phydm\_bb\_dbg\_port\_clock\_en：处理相关业务逻辑；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc67c2](0xc67c2.c) | `phydm_get_bb_dbg_port_idx` | 实现 phydm\_get\_bb\_dbg\_port\_idx：查询、读取或获取所需数据；调用 odm\_get\_bb\_reg、phydm\_bb\_dbg\_port\_clock\_en，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc6812](0xc6812.c) | `phydm_set_bb_dbg_port` | 实现 phydm\_set\_bb\_dbg\_port：设置、写入或发送数据；调用 odm\_set\_bb\_reg、phydm\_bb\_dbg\_port\_clock\_en、printk、DbgPort，使用字符串 "%s%sRTW: \[PHYDM\] DbgPort ((0x%x)) set success…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc68c4](0xc68c4.c) | `phydm_release_bb_dbg_port` | 实现 phydm\_release\_bb\_dbg\_port：清理、释放相关资源或注销对象；调用 phydm\_bb\_dbg\_port\_clock\_en、phydm\_bb\_dbg\_port\_header\_sel、printk，使用字符串 "%s%sRTW: \[PHYDM\] Release BB dbg\_port "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc6912](0xc6912.c) | `phydm_get_bb_dbg_port_val` | 实现 phydm\_get\_bb\_dbg\_port\_val：查询、读取或获取所需数据；调用 odm\_get\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] dbg\_port\_value = 0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc698a](0xc698a.c) | `phydm_get_l_sig_rate` | 实现 phydm\_get\_l\_sig\_rate：查询、读取或获取所需数据；按多分支选择处理路径，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc69c0](0xc69c0.c) | `phydm_bb_hw_dbg_info_ac` | 实现 phydm\_bb\_hw\_dbg\_info\_ac：处理相关业务逻辑；调用 snprintf、odm\_get\_bb\_reg、Power、Gain、LSIG，使用字符串 "\\r %-35s "，并访问全局量 LAB\_000c734e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc736a](0xc736a.c) | `phydm_bb_hw_dbg_info_jgr3` | 实现 phydm\_bb\_hw\_dbg\_info\_jgr3：处理相关业务逻辑；调用 snprintf、odm\_get\_bb\_reg、LSIG、phydm\_get\_l\_sig\_rate，使用字符串 "\\r %-35s "，并访问全局量 LAB\_000c73bc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc7b34](0xc7b34.c) | `phydm_bb_hw_dbg_info` | 实现 phydm\_bb\_hw\_dbg\_info：处理相关业务逻辑；调用 phydm\_bb\_hw\_dbg\_info\_ac、phydm\_reset\_bb\_hw\_cnt、phydm\_bb\_hw\_dbg\_info\_jgr3，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc7b80](0xc7b80.c) | `phydm_reset_rx_rate_distribution` | 实现 phydm\_reset\_rx\_rate\_distribution：清理、释放相关资源或注销对象；调用 odm\_memory\_set，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc7bee](0xc7bee.c) | `phydm_init_debug_setting` | 实现 phydm\_init\_debug\_setting：输出日志或调试信息；调用 phydm\_reset\_rx\_rate\_distribution，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc7c20](0xc7c20.c) | `phydm_rx_rate_distribution` | 实现 phydm\_rx\_rate\_distribution：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[RxRate Cnt\] =============&gt; "，并访问全局量 LAB\_000c7c60，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc80fc](0xc80fc.c) | `phydm_rx_utility` | 实现 phydm\_rx\_utility：处理相关业务逻辑；调用 \_\_aeabi\_idiv，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xc8156](0xc8156.c) | `phydm_rx_avg_phy_rate` | 实现 phydm\_rx\_avg\_phy\_rate：处理相关业务逻辑；调用 \_\_aeabi\_uidiv，使用字符串 "phydm\_fw\_dm\_ctrl\_en"，并访问全局量 LAB\_000c81a2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc82d4](0xc82d4.c) | `phydm_print_hist_2_buf` | 实现 phydm\_print\_hist\_2\_buf：输出日志或调试信息；调用 snprintf，使用字符串 "\[%.2d, %.2d, %.2d, %.2d, %.2d, %.2d, %.2d, %.…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc8360](0xc8360.c) | `phydm_nss_hitogram` | 实现 phydm\_nss\_hitogram：处理相关业务逻辑；调用 memset、phydm\_rate\_type\_2\_num\_ss、phydm\_print\_hist\_2\_buf、printk，使用字符串 "%s%sRTW: \[PHYDM\] \[%d-SS\]\[EVM\]\[%d\]=%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc8446](0xc8446.c) | `phydm_show_phy_hitogram` | 实现 phydm\_show\_phy\_hitogram：处理相关业务逻辑；调用 memset、printk、phydm\_print\_hist\_2\_buf、phydm\_nss\_hitogram，使用字符串 "%s%sRTW: \[PHYDM\] \[PHY Histogram\] ============…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc85fa](0xc85fa.c) | `phydm_avg_phy_val_nss` | 实现 phydm\_avg\_phy\_val\_nss：处理相关业务逻辑；调用 odm\_memory\_set、printk、\_\_aeabi\_uidiv，使用字符串 "\[L-OFDM\]"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xc8752](0xc8752.c) | `phydm_get_avg_phystatus_val` | 实现 phydm\_get\_avg\_phystatus\_val：查询、读取或获取所需数据；调用 printk、phydm\_reset\_phystatus\_avg、\_\_aeabi\_uidiv、phydm\_avg\_phy\_val\_nss，使用字符串 "%s%sRTW: \[PHYDM\] \[PHY Avg\] ==============&gt; "，并访问全局量 LAB\_000c87e6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc8882](0xc8882.c) | `phydm_get_phy_statistic` | 实现 phydm\_get\_phy\_statistic：查询、读取或获取所需数据；调用 phydm\_rx\_avg\_phy\_rate、phydm\_get\_rx\_stream\_num、phydm\_rx\_utility、printk、phydm\_rx\_rate\_distribution，使用字符串 "%s%sRTW: \[PHYDM\] Avg\_rx\_rate = %d, rx\_utility…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc8926](0xc8926.c) | `phydm_basic_dbg_msg_linked` | 实现 phydm\_basic\_dbg\_msg\_linked：处理相关业务逻辑；调用 memset、printk、phydm\_print\_rate\_2\_buff、s、phydm\_get\_phy\_statistic，使用字符串 "%s%sRTW: \[PHYDM\] \[CCK AGC Idx\] {LNA,VGA}={0x%…"，并访问全局量 LAB\_000c896a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc8f30](0xc8f30.c) | `phydm_dm_summary` | 实现 phydm\_dm\_summary：处理相关业务逻辑；调用 printk，使用字符串 "\[%s\]No Link !!! "，并访问全局量 LAB\_000c9170，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc923c](0xc923c.c) | `phydm_basic_dbg_message` | 实现 phydm\_basic\_dbg\_message：输出日志或调试信息；调用 printk、phydm\_basic\_dbg\_msg\_linked、duration、NHM\_Rpt，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] System up time: ((%d se…"，并访问全局量 LAB\_000c9278，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc97c8](0xc97c8.c) | `phydm_basic_profile` | 实现 phydm\_basic\_profile：处理相关业务逻辑；调用 snprintf、s、odm\_get\_hw\_img\_version、d，使用字符串 "%-35s "，并访问全局量 LAB\_000c9840，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc9bee](0xc9bee.c) | `phydm_fw_trace_en_h2c` | 实现 phydm\_fw\_trace\_en\_h2c：输出日志或调试信息；调用 printk、odm\_fill\_h2c\_cmd，使用字符串 "%s%sRTW: \[PHYDM\] \[H2C\] FW\_debug\_en: (( %d )),…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xc9c96](0xc9c96.c) | `phydm_get_per_path_txagc` | 实现 phydm\_get\_per\_path\_txagc：查询、读取或获取所需数据；调用 snprintf、phydm\_api\_get\_txagc，使用字符串 "%-35s "，并访问全局量 LAB\_000c9d5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xc9f70](0xc9f70.c) | `phydm_get_txagc` | 实现 phydm\_get\_txagc：查询、读取或获取所需数据；调用 snprintf、phydm\_get\_per\_path\_txagc，使用字符串 "%-35s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xca070](0xca070.c) | `phydm_set_txagc` | 实现 phydm\_set\_txagc：设置、写入或发送数据；调用 snprintf、phydm\_api\_set\_txagc，使用字符串 "Write path-%d rate\_idx-0x%x fail "，并访问全局量 LAB\_000ca0a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xca2fc](0xca2fc.c) | `phydm_shift_txagc` | 实现 phydm\_shift\_txagc：处理相关业务逻辑；调用 snprintf、phydm\_api\_get\_txagc、phydm\_api\_set\_txagc、phydm\_api\_shift\_txagc、d，使用字符串 "Write path-%d fail "，并访问全局量 LAB\_000ca498，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xca68c](0xca68c.c) | `phydm_set_txagc_dbg` | 实现 phydm\_set\_txagc\_dbg：设置、写入或发送数据；调用 memset、sscanf、strcmp、snprintf、D，使用字符串 "%x"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xca80e](0xca80e.c) | `phydm_cmn_msg_setting` | 实现 phydm\_cmn\_msg\_setting：处理相关业务逻辑；调用 snprintf，使用字符串 "cmn\_dbg\_msg\_period=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xca850](0xca850.c) | `phydm_debug_trace` | 实现 phydm\_debug\_trace：输出日志或调试信息；调用 memset、sscanf、snprintf、phydm\_cmn\_msg\_setting，使用字符串 "%d"，并访问全局量 LAB\_000ca8ae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcb154](0xcb154.c) | `phydm_fw_debug_trace` | 实现 phydm\_fw\_debug\_trace：输出日志或调试信息；调用 memset、sscanf、strcmp、snprintf、phydm\_fw\_trace\_en\_h2c，使用字符串 "%d"，并访问全局量 LAB\_000cb22a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcb294](0xcb294.c) | `phydm_dump_bb_reg_ac` | 实现 phydm\_dump\_bb\_reg\_ac：输出日志或调试信息；调用 odm\_get\_bb\_reg、printk，使用字符串 "%s%sRTW: 0x%04x 0x%08x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcb486](0xcb486.c) | `phydm_dump_bb_reg_jgr3` | 实现 phydm\_dump\_bb\_reg\_jgr3：输出日志或调试信息；调用 odm\_get\_bb\_reg、printk，使用字符串 "%s%sRTW: 0x%04x 0x%08x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcb67e](0xcb67e.c) | `phydm_dump_bb_reg2_jgr3` | 实现 phydm\_dump\_bb\_reg2\_jgr3：输出日志或调试信息；调用 printk、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: ------ BB report-register start ----…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcb768](0xcb768.c) | `phydm_get_per_path_anapar_jgr3` | 实现 phydm\_get\_per\_path\_anapar\_jgr3：查询、读取或获取所需数据；调用 printk、odm\_get\_bb\_reg、odm\_set\_bb\_reg、phydm\_set\_bb\_dbg\_port、phydm\_get\_bb\_dbg\_port\_val，使用字符串 "%s%sRTW: path-%d: "，并访问全局量 LAB\_000cb828，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcb8b8](0xcb8b8.c) | `phydm_get_csi_table_jgr3` | 实现 phydm\_get\_csi\_table\_jgr3：查询、读取或获取所需数据；调用 odm\_set\_bb\_reg、phydm\_set\_bb\_dbg\_port、printk、phydm\_get\_bb\_dbg\_port\_val、phydm\_release\_bb\_dbg\_port，使用字符串 "%s%sRTW: table\_idx:0x%x = read dbg\_port error…"，并访问全局量 LAB\_000cb916，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcb99e](0xcb99e.c) | `phydm_dump_bb_reg` | 实现 phydm\_dump\_bb\_reg：输出日志或调试信息；调用 printk、phydm\_dump\_bb\_reg\_ac、phydm\_dump\_bb\_reg\_jgr3，使用字符串 "%s%sRTW: BB========== "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcba2e](0xcba2e.c) | `phydm_dump_rf_reg` | 实现 phydm\_dump\_rf\_reg：输出日志或调试信息；调用 printk、odm\_get\_rf\_reg，使用字符串 "%s%sRTW: RF-A========== "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcbac2](0xcbac2.c) | `phydm_dump_mac_reg` | 实现 phydm\_dump\_mac\_reg：输出日志或调试信息；调用 printk、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: MAC========== "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcbb94](0xcbb94.c) | `phydm_dump_reg` | 实现 phydm\_dump\_reg：输出日志或调试信息；调用 memset、sscanf、strcmp、snprintf、phydm\_dump\_mac\_reg，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcbcda](0xcbcda.c) | `phydm_enable_big_jump` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xcbcdc](0xcbcdc.c) | `phydm_show_rx_rate` | 实现 phydm\_show\_rx\_rate：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm\_reset\_rx\_rate\_distribution，使用字符串 "%x"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcbe7e](0xcbe7e.c) | `phydm_per_tone_evm` | 实现 phydm\_per\_tone\_evm：处理相关业务逻辑；调用 sscanf、snprintf、printk、nround、odm\_set\_bb\_reg，使用字符串 "%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcc33c](0xcc33c.c) | `phydm_bw_ch_adjust` | 实现 phydm\_bw\_ch\_adjust：处理相关业务逻辑；调用 memset、strcmp、snprintf、sscanf、phydm\_api\_switch\_bw\_channel，使用字符串 "{en} {CH} {pr\_ch\_idx 1/2/3/4/9/10} {0:20M,1:4…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcc464](0xcc464.c) | `phydm_ext_rf_element_ctrl` | 实现 phydm\_ext\_rf\_element\_ctrl：处理相关业务逻辑；调用 memset、sscanf、phydm\_set\_ext\_switch，使用字符串 "%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcc4b0](0xcc4b0.c) | `phydm_print_dbgport` | 实现 phydm\_print\_dbgport：输出日志或调试信息；调用 memset、strcmp、snprintf、sscanf、phydm\_set\_bb\_dbg\_port，使用字符串 "{dbg\_port\_idx} "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcc60a](0xcc60a.c) | `phydm_get_anapar_table` | 实现 phydm\_get\_anapar\_table：查询、读取或获取所需数据；调用 printk、phydm\_get\_per\_path\_anapar\_jgr3，使用字符串 "%s%sRTW: ------ Analog parameters start -----…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcc68a](0xcc68a.c) | `phydm_get_csi_table` | 实现 phydm\_get\_csi\_table：查询、读取或获取所需数据；调用 printk、phydm\_get\_csi\_table\_jgr3，使用字符串 "%s%sRTW: ------ CSI Table Parsing start -----…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcc6ea](0xcc6ea.c) | `phydm_dd_dbg_dump` | 实现 phydm\_dd\_dbg\_dump：输出日志或调试信息；调用 memset、sscanf、strcmp、snprintf、phydm\_dump\_mac\_reg，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcc7b4](0xcc7b4.c) | `phydm_nss_hitogram_mp` | 实现 phydm\_nss\_hitogram\_mp：处理相关业务逻辑；调用 memset、phydm\_rate\_type\_2\_num\_ss、phydm\_print\_hist\_2\_buf、snprintf，使用字符串 "%-14s=%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcc918](0xcc918.c) | `phydm_mp_dbg` | 实现 phydm\_mp\_dbg：处理相关业务逻辑；调用 memset、snprintf、phydm\_print\_hist\_2\_buf、phydm\_nss\_hitogram\_mp、phydm\_get\_avg\_phystatus\_val，使用字符串 "BW=((%d)), fc=((CH-%d)) "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xccc56](0xccc56.c) | `phydm_reg_monitor` | 实现 phydm\_reg\_monitor：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf，使用字符串 "%d"，并访问全局量 LAB\_000cccc2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xccd94](0xccd94.c) | `phydm_get_rxagc_table_dbg` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xccd96](0xccd96.c) | `phydm_shift_rxagc_table_dbg` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xccd98](0xccd98.c) | `phydm_cmd_parser` | 实现 phydm\_cmd\_parser：处理相关业务逻辑；调用 memset、snprintf、strcmp、sscanf、halrf\_cmd\_parser，使用字符串 "GET, nothing to print "，并访问全局量 LAB\_000ccdc0，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xcd3fe](0xcd3fe.c) | `phydm_cmd` | 实现 phydm\_cmd：处理相关业务逻辑；调用 strsep、strlen、strcpy、phydm\_cmd\_parser，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcd46e](0xcd46e.c) | `phydm_fw_trace_handler` | 实现 phydm\_fw\_trace\_handler：输出日志或调试信息；调用 printk、strncpy，使用字符串 "%s%sRTW: \[PHYDM\] \[FW Dbg Queue error: wrong C…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcd60c](0xcd60c.c) | `phydm_fw_trace_handler_code` | 实现 phydm\_fw\_trace\_handler\_code：输出日志或调试信息；调用 printk、length，使用字符串 "%s%sRTW: \[PHYDM\] \[FW Msg\] Invalid cmd length …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcd6d8](0xcd6d8.c) | `phydm_fw_trace_handler_8051` | 实现 phydm\_fw\_trace\_handler\_8051：输出日志或调试信息；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[FW DBG Msg\] %s"，并访问全局量 LAB\_000cd726，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcd7a0](0xcd7a0.c) | `phydm_init_soft_ml_setting` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xcd7a2](0xcd7a2.c) | `timer_hdl` | 通过表中偏移 0x18 处的函数指针转发调用。 | 已注释 | — |
| [0xcd7ac](0xcd7ac.c) | `odm_read_1byte` | 将调用转交给 \_rtw\_read8。 | 已注释 | — |
| [0xcd7b6](0xcd7b6.c) | `odm_read_2byte` | 将调用转交给 \_rtw\_read16。 | 已注释 | — |
| [0xcd7c0](0xcd7c0.c) | `odm_read_4byte` | 将调用转交给 \_rtw\_read32。 | 已注释 | — |
| [0xcd7ca](0xcd7ca.c) | `odm_write_1byte` | 实现 odm\_write\_1byte：设置、写入或发送数据；调用 \_rtw\_write8、printk，使用字符串 "1byte:addr=0x%x, data=0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcd7f4](0xcd7f4.c) | `odm_write_2byte` | 实现 odm\_write\_2byte：设置、写入或发送数据；调用 \_rtw\_write16、printk，使用字符串 "2byte:addr=0x%x, data=0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcd81e](0xcd81e.c) | `odm_write_4byte` | 实现 odm\_write\_4byte：设置、写入或发送数据；调用 \_rtw\_write32、printk，使用字符串 "4byte:addr=0x%x, data=0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcd848](0xcd848.c) | `odm_set_mac_reg` | 实现 odm\_set\_mac\_reg：设置、写入或发送数据；调用 rtw\_hal\_write\_bbreg、printk，使用字符串 "MAC:addr=0x%x, mask=0x%x, data=0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcd876](0xcd876.c) | `odm_get_mac_reg` | 将调用转交给 rtw\_hal\_read\_bbreg。 | 已注释 | — |
| [0xcd880](0xcd880.c) | `odm_set_bb_reg` | 实现 odm\_set\_bb\_reg：设置、写入或发送数据；调用 rtw\_hal\_write\_bbreg、printk，使用字符串 "BB:addr=0x%x, mask=0x%x, data=0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcd8ae](0xcd8ae.c) | `odm_get_bb_reg` | 将调用转交给 rtw\_hal\_read\_bbreg。 | 已注释 | — |
| [0xcd8b8](0xcd8b8.c) | `odm_set_rf_reg` | 实现 odm\_set\_rf\_reg：设置、写入或发送数据；调用 rtw\_hal\_write\_rfreg、printk，使用字符串 "RF:path=0x%x, addr=0x%x, mask=0x%x, data=0x%x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcd8f4](0xcd8f4.c) | `odm_get_rf_reg` | 将调用转交给 rtw\_hal\_read\_rfreg。 | 已注释 | — |
| [0xcd8fe](0xcd8fe.c) | `phydm_set_reg_by_fw` | 将调用转交给 rtw\_phydm\_cfg\_phy\_para，不传入参数。 | 已注释 | — |
| [0xcd916](0xcd916.c) | `odm_allocate_memory` | 实现 odm\_allocate\_memory：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_zvmalloc，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcd924](0xcd924.c) | `odm_free_memory` | 将调用转交给 \_rtw\_vmfree。 | 已注释 | — |
| [0xcd930](0xcd930.c) | `odm_move_memory` | 将调用转交给 \_rtw\_memcpy。 | 已注释 | — |
| [0xcd93e](0xcd93e.c) | `odm_convert_to_le16` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xcd940](0xcd940.c) | `odm_convert_to_le32` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xcd942](0xcd942.c) | `odm_memory_set` | 将调用转交给 \_rtw\_memset。 | 已注释 | — |
| [0xcd950](0xcd950.c) | `odm_compare_memory` | 将调用转交给 \_rtw\_memcmp。 | 已注释 | — |
| [0xcd95e](0xcd95e.c) | `odm_acquire_spin_lock` | 将调用转交给 rtw\_odm\_acquirespinlock。 | 已注释 | — |
| [0xcd968](0xcd968.c) | `odm_release_spin_lock` | 将调用转交给 rtw\_odm\_releasespinlock。 | 已注释 | — |
| [0xcd972](0xcd972.c) | `ODM_delay_ms` | 将调用转交给 rtw\_mdelay\_os，不传入参数。 | 已注释 | — |
| [0xcd97a](0xcd97a.c) | `ODM_delay_us` | 将调用转交给 rtw\_udelay\_os，不传入参数。 | 已注释 | — |
| [0xcd982](0xcd982.c) | `ODM_sleep_ms` | 将调用转交给 rtw\_msleep\_os，不传入参数。 | 已注释 | — |
| [0xcd98a](0xcd98a.c) | `ODM_sleep_us` | 将调用转交给 rtw\_usleep\_os，不传入参数。 | 已注释 | — |
| [0xcd992](0xcd992.c) | `odm_set_timer` | 将调用转交给 mod\_timer。 | 已注释 | — |
| [0xcd9bc](0xcd9bc.c) | `odm_initialize_timer` | 实现 odm\_initialize\_timer：初始化、分配或创建对象并建立所需关联；调用 init\_timer\_key，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcd9de](0xcd9de.c) | `odm_cancel_timer` | 将调用转交给 del\_timer。 | 已注释 | — |
| [0xcd9e8](0xcd9e8.c) | `odm_release_timer` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xcd9ea](0xcd9ea.c) | `phydm_trans_h2c_id` | 原样返回传入的 param\_2。 | 已注释 | — |
| [0xcd9ee](0xcd9ee.c) | `odm_fill_h2c_cmd` | 实现 odm\_fill\_h2c\_cmd：处理相关业务逻辑；调用 phydm\_trans\_h2c\_id、printk、rtw\_hal\_fill\_h2c\_cmd，使用字符串 "%s%sRTW: \[PHYDM\] \[H2C\] h2c\_id=((0x%x)) "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcda46](0xcda46.c) | `phydm_c2H_content_parsing` | 实现 phydm\_c2H\_content\_parsing：处理相关业务逻辑；调用 phydm\_fw\_trace\_handler、phydm\_c2h\_ra\_report\_handler、odm\_c2h\_ra\_para\_report\_handler、phydm\_clm\_c2h\_report\_handler、phydm\_fw\_trace\_handler\_code，使用字符串 "\[Warning\] Error C2H ID=%d, len=%d "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcdae8](0xcdae8.c) | `odm_get_current_time` | 将调用转交给 \_rtw\_get\_current\_time，不传入参数。 | 已注释 | — |
| [0xcdaf2](0xcdaf2.c) | `odm_get_progressing_time` | 将调用转交给 \_rtw\_get\_passing\_time\_ms。 | 已注释 | — |
| [0xcdafe](0xcdafe.c) | `phydm_set_hw_reg_handler_interface` | 通过表中偏移 0x4578 处的函数指针转发调用。 | 已注释 | — |
| [0xcdb0c](0xcdb0c.c) | `phydm_get_hal_def_var_handler_interface` | 通过表中偏移 0x4580 处的函数指针转发调用。 | 已注释 | — |
| [0xcdb1a](0xcdb1a.c) | `odm_set_tx_power_index_by_rate_section` | 将调用转交给 phy\_set\_tx\_power\_index\_by\_rate\_section。 | 已注释 | — |
| [0xcdb24](0xcdb24.c) | `odm_get_tx_power_index` | 将调用转交给 phy\_get\_tx\_power\_index。 | 已注释 | — |
| [0xcdb38](0xcdb38.c) | `odm_efuse_one_byte_read` | 将调用转交给 efuse\_OneByteRead。 | 已注释 | — |
| [0xcdb42](0xcdb42.c) | `odm_efuse_logical_map_read` | 将调用转交给 EFUSE\_ShadowRead。 | 已注释 | — |
| [0xcdb4c](0xcdb4c.c) | `odm_iq_calibrate_by_fw` | 将调用转交给 rtw\_phydm\_fw\_iqk，不传入参数。 | 已注释 | — |
| [0xcdb54](0xcdb54.c) | `odm_dpk_by_fw` | 直接返回常量 1。 | 已注释 | — |
| [0xcdb58](0xcdb58.c) | `phydm_cmn_sta_info_hook` | 实现 phydm\_cmn\_sta\_info\_hook：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x4b0、0x1340。 | 已确认（静态）、重点复核 | — |
| [0xcdb76](0xcdb76.c) | `phydm_macid2sta_idx_table` | 实现 phydm\_macid2sta\_idx\_table：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1340。 | 已确认（静态）、重点复核 | — |
| [0xcdb8e](0xcdb8e.c) | `phydm_add_interrupt_mask_handler` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xcdb90](0xcdb90.c) | `phydm_enable_rx_related_interrupt_handler` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xcdb92](0xcdb92.c) | `phydm_iqk_wait` | 将调用转交给 c2h\_iqk\_offload\_wait。 | 已注释 | — |
| [0xcdb9c](0xcdb9c.c) | `phydm_get_hwrate_to_mrate` | 直接返回常量 0。 | 已注释 | — |
| [0xcdba0](0xcdba0.c) | `phydm_set_crystalcap` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xcdba2](0xcdba2.c) | `phydm_run_in_thread_cmd` | 将调用转交给 rtw\_run\_in\_thread\_cmd。 | 已注释 | — |
| [0xcdbac](0xcdbac.c) | `phydm_get_tx_rate` | 实现 phydm\_get\_tx\_rate：查询、读取或获取所需数据；调用 mpt\_to\_mgnt\_rate、hw\_rate\_to\_m\_rate，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcdbf8](0xcdbf8.c) | `phydm_get_tx_power_dbm` | 调用 phy\_get\_tx\_power\_final\_absolute\_value 并返回其结果。 | 已注释 | — |
| [0xcdc0e](0xcdc0e.c) | `phydm_get_tx_power_mdbm` | 将调用转交给 rtw\_odm\_get\_tx\_power\_mbm，不传入参数。 | 已注释 | — |
| [0xcdc20](0xcdc20.c) | `phydm_rfe_ctrl_gpio` | 将调用转交给 rtw\_phydm\_rfe\_ctrl\_gpio。 | 已注释 | — |
| [0xcdc2a](0xcdc2a.c) | `phydm_division64` | 将调用转交给 rtw\_division64，不传入参数。 | 已注释 | — |
| [0xcdc32](0xcdc32.c) | `FUN_000cdc32` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcdc4c](0xcdc4c.c) | `phydm_rx_statistic_cal` | 实现 phydm\_rx\_statistic\_cal：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x25f6、0x2632、0x3fff880。 | 已确认（静态）、重点复核 | — |
| [0xcdd96](0xcdd96.c) | `phydm_reset_phystatus_avg` | 将调用转交给 odm\_memory\_set。 | 已注释 | — |
| [0xcdda6](0xcdda6.c) | `phydm_reset_phystatus_statistic` | 将调用转交给 odm\_memory\_set。 | 已注释 | — |
| [0xcddb8](0xcddb8.c) | `phydm_reset_phy_info` | 实现 phydm\_reset\_phy\_info：清理、释放相关资源或注销对象；调用 odm\_memory\_set，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcddf0](0xcddf0.c) | `phydm_avg_rssi_evm_snr` | 实现 phydm\_avg\_rssi\_evm\_snr：处理相关业务逻辑；调用 phydm\_find\_intrvl，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcdf34](0xcdf34.c) | `phydm_avg_phystatus_init` | 实现 phydm\_avg\_phystatus\_init：初始化、分配或创建对象并建立所需关联；调用 odm\_move\_memory，使用字符串 "TION\_STATE "，并访问全局量 DAT\_001a0017，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcdf98](0xcdf98.c) | `phydm_get_signal_quality` | 实现 phydm\_get\_signal\_quality：执行同步、等待或加解锁操作；根据条件分支处理，读写参数对象字段，使用常量 0x1900、0x2e8ba2e9，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcdfdc](0xcdfdc.c) | `phydm_pw_2_percent` | 实现 phydm\_pw\_2\_percent：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xcdff8](0xcdff8.c) | `phydm_cck_rssi_convert` | 返回表达式 (int)(char)(\*(char \*)(param\_1 + param\_2 + 0x82) + param\_3 \* -2) 的值。 | 已注释 | — |
| [0xce006](0xce006.c) | `phydm_get_cck_rssi_table_from_reg` | 实现 phydm\_get\_cck\_rssi\_table\_from\_reg：查询、读取或获取所需数据；调用 printk、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] CCK LNA Gain table init "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xce15e](0xce15e.c) | `phydm_get_cck_rssi` | 直接返回常量 0。 | 已注释 | — |
| [0xce162](0xce162.c) | `phydm_rx_physts_bw_parsing` | 实现 phydm\_rx\_physts\_bw\_parsing：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xce1d2](0xce1d2.c) | `phydm_get_sq` | 实现 phydm\_get\_sq：查询、读取或获取所需数据；操作全局量 LAB\_000ce1f0，根据条件分支处理，读写参数对象字段，使用常量 0x1900。 | 已确认（静态）、重点复核 | — |
| [0xce21e](0xce21e.c) | `phydm_rx_physts_1st_type` | 实现 phydm\_rx\_physts\_1st\_type：处理相关业务逻辑；调用 phydm\_rx\_physts\_bw\_parsing、phydm\_pw\_2\_percent、FUN\_000cdc32、phydm\_parsing\_cfo、phydm\_get\_sq，操作全局量 LAB\_000ce3f8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xce49c](0xce49c.c) | `phydm_reset_rssi_for_dm` | 实现 phydm\_reset\_rssi\_for\_dm：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] Reset RSSI for macid = (( %d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xce500](0xce500.c) | `phydm_get_rssi_8814_ofdm` | 实现 phydm\_get\_rssi\_8814\_ofdm：查询、读取或获取所需数据；调用 phydm\_db\_2\_linear、CARRY4、odm\_convert\_to\_db，操作全局量 LAB\_000ce5cc、LAB\_000ce554，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xce5e8](0xce5e8.c) | `phydm_process_rssi_for_dm` | 实现 phydm\_process\_rssi\_for\_dm：解析输入并执行相应处理流程；调用 printk、\_\_aeabi\_idiv、\_\_aeabi\_uidiv，使用字符串 "%s%sRTW: \[PHYDM\] rssi\_ofdm=%d "，并访问全局量 LAB\_000ce7c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xce948](0xce948.c) | `phydm_print_phystat_jgr3` | 实现 phydm\_print\_phystat\_jgr3：输出日志或调试信息；调用 printk，使用字符串 "Phy Status Rpt: CCK "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcf08e](0xcf08e.c) | `phydm_reset_phy_info_jgr3` | 实现 phydm\_reset\_phy\_info\_jgr3：清理、释放相关资源或注销对象；包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcf102](0xcf102.c) | `phydm_get_physts_0_jgr3` | 实现 phydm\_get\_physts\_0\_jgr3：查询、读取或获取所需数据；调用 phydm\_pw\_2\_percent，操作全局量 LAB\_000cf1dc、LAB\_000cf1b8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcf278](0xcf278.c) | `phydm_get_physts_1_others_jgr3` | 实现 phydm\_get\_physts\_1\_others\_jgr3：查询、读取或获取所需数据；调用 phydm\_parsing\_cfo，操作全局量 LAB\_000cf2a4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcf372](0xcf372.c) | `phydm_get_physts_2_others_jgr3` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xcf374](0xcf374.c) | `phydm_get_physts_4_others_jgr3` | 实现 phydm\_get\_physts\_4\_others\_jgr3：查询、读取或获取所需数据；调用 odm\_move\_memory，操作全局量 LAB\_000cf392，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcf404](0xcf404.c) | `phydm_get_physts_5_others_jgr3` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xcf406](0xcf406.c) | `phydm_get_physts_6_jgr3` | 实现 phydm\_get\_physts\_6\_jgr3：查询、读取或获取所需数据；调用 phydm\_pw\_2\_percent，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcf52a](0xcf52a.c) | `phydm_get_physts_ofdm_cmn_jgr3` | 实现 phydm\_get\_physts\_ofdm\_cmn\_jgr3：查询、读取或获取所需数据；调用 phydm\_pw\_2\_percent、phydm\_rxsc\_2\_bw，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcf650](0xcf650.c) | `phydm_process_dm_rssi_jgr3` | 实现 phydm\_process\_dm\_rssi\_jgr3：解析输入并执行相应处理流程；调用 phydm\_db\_2\_linear、CARRY4、odm\_convert\_to\_db，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcf784](0xcf784.c) | `phydm_rx_physts_jgr3` | 实现 phydm\_rx\_physts\_jgr3：处理相关业务逻辑；调用 phydm\_get\_physts\_0\_jgr3、phydm\_get\_physts\_ofdm\_cmn\_jgr3、phydm\_get\_physts\_1\_others\_jgr3、phydm\_get\_physts\_4\_others\_jgr3、phydm\_get\_physts\_6\_jgr3，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcf82a](0xcf82a.c) | `odm_phy_status_query` | 实现 odm\_phy\_status\_query：查询、读取或获取所需数据；调用 phydm\_rate\_to\_num\_ss、phydm\_reset\_phy\_info、phydm\_rx\_physts\_1st\_type、phydm\_process\_rssi\_for\_dm、phydm\_rx\_physts\_jgr3，使用字符串 "%s%sRTW: \[PHYDM\] SKIP parsing, rssi = 0 "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xcf9f2](0xcf9f2.c) | `phydm_rx_phy_status_init` | 实现 phydm\_rx\_phy\_status\_init：初始化、分配或创建对象并建立所需关联；调用 phydm\_avg\_phystatus\_init，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcfa0e](0xcfa0e.c) | `phydm_physts_dbg` | 实现 phydm\_physts\_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、bitmap，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcfab0](0xcfab0.c) | `odm_config_rf_with_header_file` | 实现 odm\_config\_rf\_with\_header\_file：处理相关业务逻辑；调用 printk、s、odm\_read\_and\_config\_mp\_8733b\_txpwr\_lmt、odm\_read\_and\_config\_mp\_8733b\_radioa、odm\_read\_and\_config\_mp\_8733b\_radiob，使用字符串 "MPChip"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcfbec](0xcfbec.c) | `odm_config_rf_with_tx_pwr_track_header_file` | 实现 odm\_config\_rf\_with\_tx\_pwr\_track\_header\_file：处理相关业务逻辑；调用 printk、s、odm\_read\_and\_config\_mp\_8733b\_txpowertrack、odm\_read\_and\_config\_mp\_8733b\_txpowertracktssi、odm\_read\_and\_config\_mp\_8733b\_txxtaltrack，使用字符串 "MPChip"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcfcb4](0xcfcb4.c) | `odm_config_bb_with_header_file` | 实现 odm\_config\_bb\_with\_header\_file：处理相关业务逻辑；调用 odm\_read\_and\_config\_mp\_8733b\_phy\_reg、odm\_read\_and\_config\_mp\_8733b\_phy\_reg\_pg、odm\_read\_and\_config\_mp\_8733b\_agc\_tab、phydm\_set\_reg\_by\_fw、printk，使用字符串 "%s%sRTW: \[PHYDM\] phy param offload end!result…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcfd46](0xcfd46.c) | `odm_config_mac_with_header_file` | 实现 odm\_config\_mac\_with\_header\_file：处理相关业务逻辑；调用 printk、s、phydm\_set\_reg\_by\_fw，使用字符串 "MPChip"，并访问全局量 LAB\_000cfe9a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xcfeb4](0xcfeb4.c) | `odm_get_hw_img_version` | 实现 odm\_get\_hw\_img\_version：查询、读取或获取所需数据；调用 odm\_get\_version\_mp\_8733b\_phy\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xcfeca](0xcfeca.c) | `query_phydm_trx_capability` | 查询 phydm\_trx\_capability。 | 已注释 | — |
| [0xcfed0](0xcfed0.c) | `query_phydm_stbc_capability` | 查询 phydm\_stbc\_capability。 | 已注释 | — |
| [0xcfed6](0xcfed6.c) | `query_phydm_ldpc_capability` | 查询 phydm\_ldpc\_capability。 | 已注释 | — |
| [0xcfedc](0xcfedc.c) | `query_phydm_txbf_parameters` | 查询 phydm\_txbf\_parameters。 | 已注释 | — |
| [0xcfee2](0xcfee2.c) | `query_phydm_txbf_capability` | 查询 phydm\_txbf\_capability。 | 已注释 | — |
| [0xcfee8](0xcfee8.c) | `phydm_traffic_load_decision` | 实现 phydm\_traffic\_load\_decision：查询、读取或获取所需数据；操作全局量 LAB\_000d009e，根据条件分支处理，读写参数对象字段，使用常量 0x1104、0x1224、0x1220。 | 已确认（静态）、重点复核 | — |
| [0xd00b0](0xd00b0.c) | `phydm_cck_new_agc_chk` | 实现 phydm\_cck\_new\_agc\_chk：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x1000000。 | 已确认（静态）、重点复核 | — |
| [0xd00c6](0xd00c6.c) | `phydm_cck_lna_bit_num_chk` | 实现 phydm\_cck\_lna\_bit\_num\_chk：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] cck\_agc\_report\_type=((%d)) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd0106](0xd0106.c) | `phydm_init_cck_setting` | 实现 phydm\_init\_cck\_setting：初始化、分配或创建对象并建立所需关联；调用 phydm\_cck\_new\_agc\_chk、odm\_get\_bb\_reg、printk、phydm\_config\_cck\_rx\_antenna\_init、phydm\_config\_cck\_rx\_path，使用字符串 "%s%sRTW: \[PHYDM\] ext\_lna\_gain=((%d)) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd01cc](0xd01cc.c) | `phydm_common_info_self_init` | 实现 phydm\_common\_info\_self\_init：初始化、分配或创建对象并建立所需关联；调用 phydm\_init\_cck\_setting、odm\_get\_bb\_reg、phydm\_init\_soft\_ml\_setting、phydm\_trx\_antenna\_setting\_init、odm\_memory\_set，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd0360](0xd0360.c) | `phydm_iot_patch_id_update` | 实现 phydm\_iot\_patch\_id\_update：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[IOT\] 0x%x = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd0526](0xd0526.c) | `phydm_cmn_sta_info_update` | 实现 phydm\_cmn\_sta\_info\_update：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[Warning\] %s invalid sta\_inf…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd0620](0xd0620.c) | `phydm_common_info_self_update` | 实现 phydm\_common\_info\_self\_update：设置、写入或发送数据；调用 phydm\_cmn\_sta\_info\_update、printk、phydm\_traffic\_load\_decision、phydm\_is\_dfs\_band，使用字符串 "%s%sRTW: \[PHYDM\] TP\[%d\]: ((%d )) bit/sec "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd0836](0xd0836.c) | `phydm_common_info_self_reset` | 实现 phydm\_common\_info\_self\_reset：清理、释放相关资源或注销对象；读写参数对象字段，使用常量 0x25ef、0x25ee、0x11b4。 | 已确认（静态）、重点复核 | — |
| [0xd0864](0xd0864.c) | `phydm_get_structure` | 实现 phydm\_get\_structure：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x5ffc、0x60cc、0x163c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd0894](0xd0894.c) | `phydm_phy_info_update` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd0896](0xd0896.c) | `phydm_hw_setting` | 实现 phydm\_hw\_setting：处理相关业务逻辑；调用 phydm\_hwsetting\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd08a8](0xd08a8.c) | `phydm_chk_bb_rf_pkg_set_valid` | 实现 phydm\_chk\_bb\_rf\_pkg\_set\_valid：设置、写入或发送数据；调用 phydm\_chk\_pkg\_set\_valid\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd08c2](0xd08c2.c) | `phydm_supportability_init_ce` | 实现 phydm\_supportability\_init\_ce：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "\[Warning\] Supportability Init Warning !!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd08ea](0xd08ea.c) | `phydm_fwoffload_ability_init` | 实现 phydm\_fwoffload\_ability\_init：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] fwofflad, wrong init type!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd099a](0xd099a.c) | `phydm_fwoffload_ability_clear` | 实现 phydm\_fwoffload\_ability\_clear：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] fwofflad, wrong init type!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd0a4a](0xd0a4a.c) | `phydm_supportability_init` | 实现 phydm\_supportability\_init：初始化、分配或创建对象并建立所需关联；调用 phydm\_supportability\_init\_ce、printk，使用字符串 "%s%sRTW: \[PHYDM\] IC=0x%x, mp=%d, Supportabili…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd0b1c](0xd0b1c.c) | `phydm_rfe_init` | 实现 phydm\_rfe\_init：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] RFE\_Init "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd0b52](0xd0b52.c) | `phydm_dm_early_init` | 将调用转交给 phydm\_init\_debug\_setting，不传入参数。 | 已注释 | — |
| [0xd0b5a](0xd0b5a.c) | `odm_dm_reset` | 将调用转交给 phydm\_set\_edcca\_threshold\_api，不传入参数。 | 已注释 | — |
| [0xd0b62](0xd0b62.c) | `phydm_supportability_en` | 实现 phydm\_supportability\_en：处理相关业务逻辑；调用 memset、sscanf、snprintf，使用字符串 "%d"，并访问全局量 LAB\_000d0bba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd11ee](0xd11ee.c) | `phydm_watchdog_lps_32k` | 实现 phydm\_watchdog\_lps\_32k：处理相关业务逻辑；调用 printk、phydm\_common\_info\_self\_update、phydm\_rssi\_monitor\_check、phydm\_dig\_lps\_32k、phydm\_common\_info\_self\_reset，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd1244](0xd1244.c) | `phydm_watchdog_lps` | 实现 phydm\_watchdog\_lps：处理相关业务逻辑；调用 printk、phydm\_common\_info\_self\_update、phydm\_rssi\_monitor\_check、phydm\_basic\_dbg\_message、phydm\_false\_alarm\_counter\_statistics，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd12b4](0xd12b4.c) | `phydm_watchdog_mp` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd12b6](0xd12b6.c) | `phydm_pause_dm_watchdog` | 实现 phydm\_pause\_dm\_watchdog：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] PHYDM Stop "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd1332](0xd1332.c) | `phydm_pause_func_init` | 实现 phydm\_pause\_func\_init：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_000063e4，读写参数对象字段，使用常量 0x63e1、0x63e0、0x63e2。 | 已确认（静态）、重点复核 | — |
| [0xd1354](0xd1354.c) | `odm_dm_init` | 实现 odm\_dm\_init：初始化、分配或创建对象并建立所需关联；调用 phydm\_chk\_bb\_rf\_pkg\_set\_valid、printk、halrf\_init、phydm\_supportability\_init、phydm\_pause\_func\_init，使用字符串 "\[Warning\]\[%s\] Init fail "，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd13e0](0xd13e0.c) | `phydm_pause_func` | 实现 phydm\_pause\_func：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] "，并访问全局量 LAB\_000d1ad8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd1ae6](0xd1ae6.c) | `phydm_pause_func_console` | 实现 phydm\_pause\_func\_console：处理相关业务逻辑；调用 memset、strcmp、snprintf、sscanf、phydm\_pause\_func，使用字符串 "{Func} {1:pause,2:pause no set 3:Resume} {lv:…"，并访问全局量 LAB\_000d1bea，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd1cf0](0xd1cf0.c) | `phydm_pause_dm_by_asso_pkt` | 实现 phydm\_pause\_dm\_by\_asso\_pkt：处理相关业务逻辑；调用 printk、phydm\_pause\_func、odm\_write\_dig，使用字符串 "Pause"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd1dcc](0xd1dcc.c) | `phydm_stop_dm_watchdog_check` | 实现 phydm\_stop\_dm\_watchdog\_check：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] Disable phydm "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd1e12](0xd1e12.c) | `phydm_watchdog` | 实现 phydm\_watchdog：处理相关业务逻辑；调用 printk、phydm\_common\_info\_self\_update、phydm\_rssi\_monitor\_check、phydm\_basic\_dbg\_message、phydm\_dm\_summary，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd1ed0](0xd1ed0.c) | `phydm_fw_dm_ctrl_en` | 实现 phydm\_fw\_dm\_ctrl\_en：处理相关业务逻辑；调用 phydm\_fill\_fw\_dig\_info、printk、odm\_fill\_h2c\_cmd，使用字符串 "%s%sRTW: \[PHYDM\] H2C\[0x59\] fun\_idx=%d,en=%d,p…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd1ffc](0xd1ffc.c) | `odm_cmn_info_init` | 实现 odm\_cmn\_info\_init：初始化、分配或创建对象并建立所需关联；调用 halrf\_cmn\_info\_set，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd229c](0xd229c.c) | `odm_cmn_info_hook` | 实现 odm\_cmn\_info\_hook：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段，使用常量 0x1128、0x1158、0x115c。 | 已确认（静态）、重点复核 | — |
| [0xd240c](0xd240c.c) | `odm_cmn_info_update` | 实现 odm\_cmn\_info\_update：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x1237、0x118a、0x118b。 | 已确认（静态）、重点复核 | — |
| [0xd2640](0xd2640.c) | `phydm_cmn_info_query` | 实现 phydm\_cmn\_info\_query：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x6018、0x6020、0x6024，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd27ba](0xd27ba.c) | `odm_init_all_timers` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd27bc](0xd27bc.c) | `odm_cancel_all_timers` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd27be](0xd27be.c) | `odm_release_all_timers` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd27c0](0xd27c0.c) | `odm_dtc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd27c2](0xd27c2.c) | `phydm_dc_cancellation` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd27c4](0xd27c4.c) | `phydm_receiver_blocking` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd27c6](0xd27c6.c) | `phydm_dyn_bw_indication` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd27c8](0xd27c8.c) | `phydm_dig_recorder_reset` | 实现 phydm\_dig\_recorder\_reset：清理、释放相关资源或注销对象；调用 printk、odm\_memory\_set，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd2818](0xd2818.c) | `phydm_dig_recorder` | 实现 phydm\_dig\_recorder：处理相关业务逻辑；调用 printk、phydm\_dig\_recorder\_reset，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd299c](0xd299c.c) | `phydm_dig_damping_chk` | 实现 phydm\_dig\_damping\_chk：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，并访问全局量 LAB\_000d2ad2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd2c90](0xd2c90.c) | `phydm_fa_threshold_check` | 实现 phydm\_fa\_threshold\_check：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] Manual Fix FA\_th "，并访问全局量 LAB\_000d2d1a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd2e30](0xd2e30.c) | `phydm_set_big_jump_step` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd2e32](0xd2e32.c) | `phydm_write_dig_reg_jgr3` | 实现 phydm\_write\_dig\_reg\_jgr3：设置、写入或发送数据；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] %s===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd2e90](0xd2e90.c) | `phydm_get_igi_reg_val_jgr3` | 实现 phydm\_get\_igi\_reg\_val\_jgr3：查询、读取或获取所需数据；调用 printk、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] %s===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd2efc](0xd2efc.c) | `phydm_fa_cnt_statistics_jgr3` | 实现 phydm\_fa\_cnt\_statistics\_jgr3：处理相关业务逻辑；调用 odm\_get\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd31b8](0xd31b8.c) | `phydm_write_dig_reg_c50` | 实现 phydm\_write\_dig\_reg\_c50：设置、写入或发送数据；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] %s===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd3208](0xd3208.c) | `phydm_write_dig_reg` | 实现 phydm\_write\_dig\_reg：设置、写入或发送数据；调用 printk、phydm\_write\_dig\_reg\_c50、phydm\_write\_dig\_reg\_jgr3，使用字符串 "%s%sRTW: \[PHYDM\] %s===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd32d4](0xd32d4.c) | `odm_write_dig` | 实现 odm\_write\_dig：设置、写入或发送数据；调用 printk、phydm\_adaptivity、phydm\_write\_dig\_reg，使用字符串 "%s%sRTW: \[PHYDM\] %s===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd3458](0xd3458.c) | `phydm_get_igi_reg_val` | 实现 phydm\_get\_igi\_reg\_val：查询、读取或获取所需数据；调用 odm\_get\_bb\_reg，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd3472](0xd3472.c) | `phydm_get_igi` | 实现 phydm\_get\_igi：查询、读取或获取所需数据；调用 phydm\_get\_igi\_reg\_val、phydm\_get\_igi\_reg\_val\_jgr3，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd348e](0xd348e.c) | `phydm_set_dig_val` | 实现 phydm\_set\_dig\_val：设置、写入或发送数据；调用 odm\_write\_dig、printk，使用字符串 "%s%sRTW: \[PHYDM\] \[Error\]\[DIG\]Need val\_len=1 "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd34d0](0xd34d0.c) | `odm_pause_dig` | 实现 odm\_pause\_dig：处理相关业务逻辑；调用 printk、phydm\_pause\_func，使用字符串 "%s%sRTW: \[PHYDM\] Wrong type "，并访问全局量 LAB\_000d353a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd35d0](0xd35d0.c) | `phydm_dig_abort` | 实现 phydm\_dig\_abort：处理异常、断言或终止执行流程；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] Return: FW DIG enable "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd36ea](0xd36ea.c) | `phydm_dig_init` | 实现 phydm\_dig\_init：初始化、分配或创建对象并建立所需关联；调用 phydm\_get\_igi、phydm\_dig\_recorder\_reset，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd3748](0xd3748.c) | `phydm_dig_abs_boundary_decision` | 实现 phydm\_dig\_abs\_boundary\_decision：处理相关业务逻辑；调用 odm\_get\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] Abs{Max, Min}={0x%x, 0x%x}, …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd3892](0xd3892.c) | `phydm_dig_dym_boundary_decision` | 实现 phydm\_dig\_dym\_boundary\_decision：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] No-Link, Dyn{Max, Min}={0x%x…"，并访问全局量 LAB\_000d38c2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd3b34](0xd3b34.c) | `phydm_dig_abnormal_case` | 实现 phydm\_dig\_abnormal\_case：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] Abnoraml checked {Max, Min}=…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd3b96](0xd3b96.c) | `phydm_new_igi_by_fa` | 实现 phydm\_new\_igi\_by\_fa：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x5ef8、0x5ef4、0x5ef0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd3bd8](0xd3bd8.c) | `phydm_get_new_igi` | 实现 phydm\_get\_new\_igi：初始化、分配或创建对象并建立所需关联；调用 printk、phydm\_new\_igi\_by\_fa，使用字符串 "%s%sRTW: \[PHYDM\] pre\_rssi\_min &lt;= rssi\_min "，并访问全局量 LAB\_000d3dbc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd3fb8](0xd3fb8.c) | `phydm_dig_dfs_mode_en` | 实现 phydm\_dig\_dfs\_mode\_en：处理相关业务逻辑；调用 phydm\_dfs\_master\_enabled、printk，使用字符串 "%s%sRTW: \[PHYDM\] In DFS band "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd3ffe](0xd3ffe.c) | `phydm_dig_fa_source` | 实现 phydm\_dig\_fa\_source：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] fa\_source:%d, fa\_cnt=%d ,tim…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd40ac](0xd40ac.c) | `phydm_dig` | 实现 phydm\_dig：处理相关业务逻辑；调用 printk、phydm\_dig\_abort、phydm\_dig\_fa\_source、DIG、phydm\_dig\_dfs\_mode\_en，使用字符串 "%s%sRTW: \[PHYDM\] %s Start===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd421c](0xd421c.c) | `phydm_dig_lps_32k` | 将调用转交给 odm\_write\_dig。 | 已注释 | — |
| [0xd422a](0xd422a.c) | `phydm_dig_by_rssi_lps` | 实现 phydm\_dig\_by\_rssi\_lps：处理相关业务逻辑；调用 phydm\_dig\_abort、printk、odm\_write\_dig，使用字符串 "%s%sRTW: \[PHYDM\] %s==&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd4308](0xd4308.c) | `phydm_get_dig_coverage` | 实现 phydm\_get\_dig\_coverage：查询、读取或获取所需数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd4312](0xd4312.c) | `phydm_get_igi_for_target_pin_scan` | 实现 phydm\_get\_igi\_for\_target\_pin\_scan：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd4326](0xd4326.c) | `phydm_false_alarm_counter_reg_reset` | 实现 phydm\_false\_alarm\_counter\_reg\_reset：清理、释放相关资源或注销对象；调用 odm\_set\_bb\_reg、phydm\_reset\_bb\_hw\_cnt，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd441a](0xd441a.c) | `phydm_false_alarm_counter_reg_hold` | 实现 phydm\_false\_alarm\_counter\_reg\_hold：处理相关业务逻辑；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd44a2](0xd44a2.c) | `phydm_fa_cnt_statistics_ac` | 实现 phydm\_fa\_cnt\_statistics\_ac：处理相关业务逻辑；调用 odm\_get\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd4698](0xd4698.c) | `phydm_get_edcca_report` | 实现 phydm\_get\_edcca\_report：查询、读取或获取所需数据；调用 phydm\_set\_bb\_dbg\_port、phydm\_get\_bb\_dbg\_port\_val、phydm\_release\_bb\_dbg\_port、odm\_get\_bb\_reg，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd470c](0xd470c.c) | `phydm_get_dbg_port_info` | 实现 phydm\_get\_dbg\_port\_info：查询、读取或获取所需数据；调用 phydm\_set\_bb\_dbg\_port、phydm\_get\_bb\_dbg\_port\_val、phydm\_release\_bb\_dbg\_port、odm\_get\_bb\_reg、phydm\_get\_edcca\_report，使用字符串 "%s%sRTW: \[PHYDM\] FA\_Cnt: Dbg port 0x0 = 0x%x,…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd47aa](0xd47aa.c) | `phydm_set_crc32_cnt2_rate` | 实现 phydm\_set\_crc32\_cnt2\_rate：设置、写入或发送数据；调用 phydm\_is\_ofdm\_rate、phydm\_is\_ht\_rate、phydm\_is\_vht\_rate、printk、phydm\_rate\_2\_rate\_digit，使用字符串 "%s%sRTW: \[PHYDM\] \[FA CNT\] rate\_idx = (0x%x) i…"，并访问全局量 LAB\_000d489a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd490e](0xd490e.c) | `phydm_fa_cnt_cal_fa_duration` | 实现 phydm\_fa\_cnt\_cal\_fa\_duration：处理相关业务逻辑；调用 \_\_aeabi\_idiv，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd49f0](0xd49f0.c) | `phydm_false_alarm_counter_statistics` | 实现 phydm\_false\_alarm\_counter\_statistics：处理相关业务逻辑；调用 memset、printk、phydm\_fa\_cnt\_statistics\_ac、phydm\_fa\_cnt\_statistics\_jgr3、phydm\_get\_dbg\_port\_info，使用字符串 "%s%sRTW: \[PHYDM\] %s======&gt; "，并访问全局量 LAB\_000d4dc2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd4f80](0xd4f80.c) | `phydm_fill_fw_dig_info` | 实现 phydm\_fill\_fw\_dig\_info：处理相关业务逻辑；读写参数对象字段，使用常量 0x5ed5、0x5ee1、0x5ee2。 | 已确认（静态）、重点复核 | — |
| [0xd4faa](0xd4faa.c) | `phydm_crc32_cnt_dbg` | 实现 phydm\_crc32\_cnt\_dbg：处理相关业务逻辑；调用 memset、strcmp、snprintf、sscanf、phydm\_set\_crc32\_cnt2\_rate，使用字符串 "\[CRC32 Cnt\] {rate\_idx} "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd5052](0xd5052.c) | `phydm_dig_debug` | 实现 phydm\_dig\_debug：输出日志或调试信息；调用 memset、strcmp、snprintf、sscanf、phydm\_fw\_dm\_ctrl\_en，使用字符串 "{0} {en} fa\_th\[0\] fa\_th\[1\] fa\_th\[2\] "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd5218](0xd5218.c) | `phydm_is_vht_rate` | 返回表达式 0x2b &lt; (param\_2 &amp; 0x7f) 的值。 | 已注释 | — |
| [0xd5226](0xd5226.c) | `phydm_is_ht_rate` | 返回表达式 (param\_2 &amp; 0x7f) - 0xc &lt; 0x20 的值。 | 已注释 | — |
| [0xd5236](0xd5236.c) | `phydm_is_ofdm_rate` | 实现 phydm\_is\_ofdm\_rate：检查条件或比较数据并返回判断结果；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd524e](0xd524e.c) | `phydm_is_cck_rate` | 返回表达式 (param\_2 &amp; 0x7c) == 0 的值。 | 已注释 | — |
| [0xd525a](0xd525a.c) | `phydm_legacy_rate_2_spec_rate` | 实现 phydm\_legacy\_rate\_2\_spec\_rate：处理相关业务逻辑；根据条件分支处理，使用常量 0xc080d09、0xe0a0f0b，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd5284](0xd5284.c) | `phydm_rate_2_rate_digit` | 实现 phydm\_rate\_2\_rate\_digit：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd52d6](0xd52d6.c) | `phydm_rate_type_2_num_ss` | 实现 phydm\_rate\_type\_2\_num\_ss：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd52f0](0xd52f0.c) | `phydm_rate_to_num_ss` | 实现 phydm\_rate\_to\_num\_ss：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd532a](0xd532a.c) | `phydm_h2C_debug` | 实现 phydm\_h2C\_debug：输出日志或调试信息；调用 memset、sscanf、snprintf、H2C\_ID、odm\_fill\_h2c\_cmd，使用字符串 "%x"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd5402](0xd5402.c) | `phydm_ra_mask_report_h2c_trigger` | 实现 phydm\_ra\_mask\_report\_h2c\_trigger：处理相关业务逻辑；调用 phydm\_fw\_trace\_en\_h2c，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd5426](0xd5426.c) | `phydm_ra_mask_report_c2h_result` | 实现 phydm\_ra\_mask\_report\_c2h\_result：处理相关业务逻辑；调用 odm\_move\_memory，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd543e](0xd543e.c) | `odm_c2h_ra_para_report_handler` | 实现 odm\_c2h\_ra\_para\_report\_handler：处理相关业务逻辑；调用 printk、odm\_move\_memory，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] \[mode: %d\]-------------…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd5e1c](0xd5e1c.c) | `phydm_ra_dynamic_retry_count` | 实现 phydm\_ra\_dynamic\_retry\_count：检查条件或比较数据并返回判断结果；调用 printk、odm\_set\_mac\_reg，使用字符串 "%s%sRTW: \[PHYDM\] Clean Env. RA fallback "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd5f02](0xd5f02.c) | `phydm_print_rate` | 实现 phydm\_print\_rate：输出日志或调试信息；调用 phydm\_rate\_to\_num\_ss、phydm\_rate\_2\_rate\_digit、printk，使用字符串 "VHT 1ss"，并访问全局量 LAB\_000d5f62，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd606a](0xd606a.c) | `phydm_fw_fix_rate` | 实现 phydm\_fw\_fix\_rate：处理相关业务逻辑；调用 odm\_set\_mac\_reg、printk、Rate、phydm\_print\_rate，使用字符串 "%s%sRTW: \[PHYDM\] FW fix TX rate\[id =%d\], %dM,…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd6168](0xd6168.c) | `phydm_ra_debug` | 实现 phydm\_ra\_debug：输出日志或调试信息；调用 sscanf、strcmp、snprintf、phydm\_fw\_fix\_rate，使用字符串 "%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd6400](0xd6400.c) | `phydm_print_rate_2_buff` | 实现 phydm\_print\_rate\_2\_buff：输出日志或调试信息；调用 phydm\_rate\_to\_num\_ss、phydm\_rate\_2\_rate\_digit、snprintf，使用字符串 "VHT 1ss"，并访问全局量 LAB\_000d64ae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd654a](0xd654a.c) | `odm_ra_post_action_on_assoc` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xd654c](0xd654c.c) | `phydm_modify_RA_PCR_threshold` | 实现 phydm\_modify\_RA\_PCR\_threshold：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] Set ra\_th\_offset=(( %s%d )) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd65ae](0xd65ae.c) | `phydm_rate_adaptive_mask_init` | 实现 phydm\_rate\_adaptive\_mask\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x5feb、0x5fdb、0x5fdc。 | 已确认（静态）、重点复核 | — |
| [0xd65c4](0xd65c4.c) | `phydm_show_sta_info` | 实现 phydm\_show\_sta\_info：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf，使用字符串 "%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd68c2](0xd68c2.c) | `phydm_get_rx_stream_num` | 实现 phydm\_get\_rx\_stream\_num：查询、读取或获取所需数据；调用 printk，使用字符串 "\[Warrning\] %s "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd6908](0xd6908.c) | `phydm_get_tx_stream_num` | 实现 phydm\_get\_tx\_stream\_num：查询、读取或获取所需数据；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[Warrning\] no mimo\_type is f…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd696c](0xd696c.c) | `phydm_get_bb_mod_ra_mask` | 实现 phydm\_get\_bb\_mod\_ra\_mask：查询、读取或获取所需数据；调用 printk、phydm\_get\_tx\_stream\_num，使用字符串 "%s%sRTW: \[PHYDM\] \[Warning\] %s invalid STA "，并访问全局量 LAB\_000d69a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd6e08](0xd6e08.c) | `phydm_get_rate_from_rssi_lv` | 实现 phydm\_get\_rate\_from\_rssi\_lv：查询、读取或获取所需数据；调用 printk，使用字符串 "\[Warning\] %s: invalid STA "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd6eb4](0xd6eb4.c) | `phydm_get_rate_id` | 实现 phydm\_get\_rate\_id：查询、读取或获取所需数据；调用 printk、phydm\_get\_tx\_stream\_num，使用字符串 "%s%sRTW: \[PHYDM\] \[Warning\] %s: invalid STA "，并访问全局量 LAB\_000d6f58，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd7134](0xd7134.c) | `phydm_ra_mode_selection` | 实现 phydm\_ra\_mode\_selection：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] RA mode, 0:pkt RA, 1:TBTT RA…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd71e8](0xd71e8.c) | `phydm_ra_h2c` | 实现 phydm\_ra\_h2c：处理相关业务逻辑；调用 printk、odm\_fill\_h2c\_cmd，使用字符串 "%s%sRTW: \[PHYDM\] \[Warning\] %s invalid sta\_inf…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd73bc](0xd73bc.c) | `phydm_ra_registed` | 实现 phydm\_ra\_registed：处理相关业务逻辑；调用 printk、phydm\_get\_rate\_id、phydm\_get\_bb\_mod\_ra\_mask、phydm\_ra\_h2c，使用字符串 "%s%sRTW: \[PHYDM\] \[Warning\] %s invalid STA "，并访问全局量 LAB\_000d7554，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd7570](0xd7570.c) | `phydm_ra_offline` | 实现 phydm\_ra\_offline：处理相关业务逻辑；调用 printk、odm\_memory\_set、phydm\_ra\_h2c，使用字符串 "%s%sRTW: \[PHYDM\] \[Warning\] %s invalid STA "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd7680](0xd7680.c) | `phydm_vht_en_mapping` | 实现 phydm\_vht\_en\_mapping：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] wireless\_mode= (( 0x%x )), V…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd76d6](0xd76d6.c) | `phydm_rftype2rateid_2g_n20` | 实现 phydm\_rftype2rateid\_2g\_n20：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd76ec](0xd76ec.c) | `phydm_rftype2rateid_2g_n40` | 实现 phydm\_rftype2rateid\_2g\_n40：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd7704](0xd7704.c) | `phydm_rftype2rateid_5g_n` | 实现 phydm\_rftype2rateid\_5g\_n：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd771c](0xd771c.c) | `phydm_rftype2rateid_ac80` | 实现 phydm\_rftype2rateid\_ac80：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd7734](0xd7734.c) | `phydm_rftype2rateid_ac40` | 实现 phydm\_rftype2rateid\_ac40：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd774c](0xd774c.c) | `phydm_rate_id_mapping` | 实现 phydm\_rate\_id\_mapping：处理相关业务逻辑；调用 phydm\_rftype2rateid\_ac40、phydm\_rftype2rateid\_ac80、printk、phydm\_rftype2rateid\_2g\_n40、phydm\_rftype2rateid\_2g\_n20，使用字符串 "%s%sRTW: \[PHYDM\] wireless\_mode= (( 0x%x )), r…"，并访问全局量 LAB\_000d785e，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xd7964](0xd7964.c) | `phydm_rssi_lv_dec` | 实现 phydm\_rssi\_lv\_dec：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] curr RA level=(%d), Table\_or…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd7a68](0xd7a68.c) | `phydm_ra_mask_watchdog` | 实现 phydm\_ra\_mask\_watchdog：处理相关业务逻辑；调用 printk、phydm\_rssi\_lv\_dec、phydm\_get\_bb\_mod\_ra\_mask、phydm\_ra\_h2c，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd7c24](0xd7c24.c) | `phydm_refresh_rate_adaptive_mask` | 将调用转交给 phydm\_ra\_mask\_watchdog，不传入参数。 | 已注释 | — |
| [0xd7c2c](0xd7c2c.c) | `phydm_get_ofdm_qam_order` | 实现 phydm\_get\_ofdm\_qam\_order：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd7ccc](0xd7ccc.c) | `phydm_rate_order_compute` | 实现 phydm\_rate\_order\_compute：处理相关业务逻辑；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd7d3c](0xd7d3c.c) | `phydm_c2h_ra_report_handler` | 实现 phydm\_c2h\_ra\_report\_handler：处理相关业务逻辑；调用 memset、printk、phydm\_print\_rate\_2\_buff、s、phydm\_rate\_order\_compute，使用字符串 "%s%sRTW: \[PHYDM\] \[%d\] PER=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd7fe8](0xd7fe8.c) | `phydm_rate2ss` | 实现 phydm\_rate2ss：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0x3ff000、0xff000、0xffc00000，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd8048](0xd8048.c) | `phydm_rate2plcp` | 实现 phydm\_rate2plcp：处理相关业务逻辑；调用 phydm\_rate2ss，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd8074](0xd8074.c) | `phydm_get_plcp` | 实现 phydm\_get\_plcp：查询、读取或获取所需数据；调用 phydm\_rate2plcp，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd8088](0xd8088.c) | `phydm_ra_common_info_update` | 实现 phydm\_ra\_common\_info\_update：设置、写入或发送数据；调用 phydm\_rate\_order\_compute、printk，使用字符串 "%s%sRTW: \[PHYDM\] MACID\[%d\], Highest Tx order …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd814c](0xd814c.c) | `phydm_rrsr_set_register` | 将调用转交给 odm\_set\_mac\_reg。 | 已注释 | — |
| [0xd8162](0xd8162.c) | `phydm_masked_rrsr_set_register` | 实现 phydm\_masked\_rrsr\_set\_register：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_mac\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd818c](0xd818c.c) | `phydm_rrsr_mask` | 实现 phydm\_rrsr\_mask：处理相关业务逻辑；调用 phydm\_masked\_rrsr\_set\_register、phydm\_rate\_order\_compute、phydm\_gen\_bitmask、printk，使用字符串 "%s%sRTW: \[PHYDM\] tx{rate, rate\_order\_min}={0x…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd8280](0xd8280.c) | `phydm_ra_info_watchdog` | 实现 phydm\_ra\_info\_watchdog：处理相关业务逻辑；调用 phydm\_ra\_common\_info\_update、phydm\_ra\_dynamic\_retry\_count、phydm\_rrsr\_mask、phydm\_ra\_mask\_watchdog。 | 已确认（静态）、重点复核 | — |
| [0xd829c](0xd829c.c) | `phydm_rrsr_en` | 将 param\_2 写入 param\_1 偏移 0x5fe8 处的字段。 | 已注释 | — |
| [0xd82a6](0xd82a6.c) | `phydm_arfr_table_init` | 实现 phydm\_arfr\_table\_init：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_mac\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd830a](0xd830a.c) | `phydm_ra_info_init` | 实现 phydm\_ra\_info\_init：初始化、分配或创建对象并建立所需关联；调用 odm\_get\_mac\_reg、phydm\_arfr\_table\_init，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd8346](0xd8346.c) | `odm_find_rts_rate` | 实现 odm\_find\_rts\_rate：查询、读取或获取所需数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x110c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd83d0](0xd83d0.c) | `phydm_dig_up_bound_lmt_en` | 实现 phydm\_dig\_up\_bound\_lmt\_en：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] TP &gt;1, Start limit IGI upper…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd84a2](0xd84a2.c) | `phydm_set_edcca_threshold` | 实现 phydm\_set\_edcca\_threshold：设置、写入或发送数据；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd8536](0xd8536.c) | `phydm_mac_edcca_state` | 实现 phydm\_mac\_edcca\_state：处理相关业务逻辑；调用 odm\_set\_mac\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] EDCCA enable state = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd85b2](0xd85b2.c) | `phydm_search_pwdb_lower_bound` | 实现 phydm\_search\_pwdb\_lower\_bound：查询、读取或获取所需数据；调用 halrf\_rf\_lna\_setting、phydm\_set\_edcca\_threshold、ODM\_delay\_ms、phydm\_set\_bb\_dbg\_port、phydm\_get\_bb\_dbg\_port\_val，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd8732](0xd8732.c) | `phydm_re_search_condition` | 返回表达式 (byte)(\*(char \*)(param\_1 + 0x168b) + 2U) &lt; 0x27 的值。 | 已注释 | — |
| [0xd874a](0xd874a.c) | `phydm_set_l2h_th_ini` | 实现 phydm\_set\_l2h\_th\_ini：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x334c000、0x820e6、0x1267。 | 已确认（静态）、重点复核 | — |
| [0xd87b6](0xd87b6.c) | `phydm_set_l2h_th_ini_carrier_sense` | 实现 phydm\_set\_l2h\_th\_ini\_carrier\_sense：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x334c000、0x1267。 | 已确认（静态）、重点复核 | — |
| [0xd87d0](0xd87d0.c) | `phydm_set_forgetting_factor` | 实现 phydm\_set\_forgetting\_factor：设置、写入或发送数据；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd87fc](0xd87fc.c) | `phydm_edcca_decision_opt` | 实现 phydm\_edcca\_decision\_opt：处理相关业务逻辑；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd8852](0xd8852.c) | `phydm_adaptivity_debug` | 实现 phydm\_adaptivity\_debug：输出日志或调试信息；调用 memset、sscanf、strcmp、snprintf、odm\_get\_bb\_reg，使用字符串 "%x"，并访问全局量 LAB\_000d895a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd8b06](0xd8b06.c) | `phydm_set_edcca_val` | 实现 phydm\_set\_edcca\_val：设置、写入或发送数据；调用 phydm\_set\_edcca\_threshold、printk，使用字符串 "%s%sRTW: \[PHYDM\] \[Error\]\[adaptivity\]Need val\_…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd8b4e](0xd8b4e.c) | `phydm_edcca_abort` | 实现 phydm\_edcca\_abort：处理异常、断言或终止执行流程；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] adaptivity disable "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd8bec](0xd8bec.c) | `phydm_edcca_thre_calc_jgr3` | 实现 phydm\_edcca\_thre\_calc\_jgr3：处理相关业务逻辑；调用 phydm\_set\_edcca\_threshold，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd8c52](0xd8c52.c) | `phydm_edcca_thre_calc` | 实现 phydm\_edcca\_thre\_calc：处理相关业务逻辑；调用 odm\_set\_bb\_reg、phydm\_dig\_up\_bound\_lmt\_en、printk、phydm\_set\_edcca\_threshold，使用字符串 "%s%sRTW: \[PHYDM\] adapt\_igi\_up=0x%x, l2h\_lb = …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd8d90](0xd8d90.c) | `phydm_set_edcca_threshold_api` | 实现 phydm\_set\_edcca\_threshold\_api：设置、写入或发送数据；调用 phydm\_edcca\_thre\_calc、phydm\_edcca\_thre\_calc\_jgr3、printk，使用字符串 "%s%sRTW: \[PHYDM\] API :IGI = 0x%x, th\_l2h = %d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd8e0a](0xd8e0a.c) | `phydm_adaptivity_info_init` | 实现 phydm\_adaptivity\_info\_init：初始化、分配或创建对象并建立所需关联；按多分支选择处理路径，读写参数对象字段，使用常量 0x1269、0x1267、0x1268。 | 已确认（静态）、重点复核 | — |
| [0xd8e4c](0xd8e4c.c) | `phydm_adaptivity_info_update` | 实现 phydm\_adaptivity\_info\_update：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x1696、0x1697。 | 已确认（静态）、重点复核 | — |
| [0xd8e6a](0xd8e6a.c) | `phydm_adaptivity_init` | 实现 phydm\_adaptivity\_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm\_set\_l2h\_th\_ini、phydm\_set\_l2h\_th\_ini\_carrier\_sense、odm\_set\_bb\_reg、phydm\_set\_edcca\_threshold，使用字符串 "\[%s\] warning! "，并访问全局量 LAB\_000d8fac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd9020](0xd9020.c) | `phydm_adaptivity` | 实现 phydm\_adaptivity：处理相关业务逻辑；调用 phydm\_edcca\_abort、phydm\_set\_l2h\_th\_ini、phydm\_set\_l2h\_th\_ini\_carrier\_sense、printk、phydm\_edcca\_thre\_calc，使用字符串 "%s%sRTW: \[PHYDM\] %s ====&gt; "，并访问全局量 LAB\_000d91e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd9230](0xd9230.c) | `phydm_get_cfo_hz` | 实现 phydm\_get\_cfo\_hz：查询、读取或获取所需数据；调用 phydm\_cnvrt\_2\_sign，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd925c](0xd925c.c) | `phydm_get_cfo_info_ac` | 实现 phydm\_get\_cfo\_info\_ac：查询、读取或获取所需数据；调用 odm\_read\_4byte、odm\_get\_bb\_reg、phydm\_cnvrt\_2\_sign，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd9330](0xd9330.c) | `phydm_get_cfo_info` | 实现 phydm\_get\_cfo\_info：查询、读取或获取所需数据；调用 phydm\_get\_cfo\_info\_ac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd9342](0xd9342.c) | `phydm_set_crystal_cap_reg` | 实现 phydm\_set\_crystal\_cap\_reg：设置、写入或发送数据；调用 odm\_set\_mac\_reg，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xd938e](0xd938e.c) | `phydm_set_crystal_cap` | 实现 phydm\_set\_crystal\_cap：设置、写入或发送数据；调用 phydm\_set\_crystal\_cap\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] Set fail "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd9414](0xd9414.c) | `phydm_cfo_tracking_reset` | 实现 phydm\_cfo\_tracking\_reset：清理、释放相关资源或注销对象；调用 printk、phydm\_set\_crystal\_cap、val、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd9536](0xd9536.c) | `phydm_cfo_tracking_init` | 实现 phydm\_cfo\_tracking\_init：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]=========&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd95dc](0xd95dc.c) | `phydm_cfo_tracking` | 实现 phydm\_cfo\_tracking：处理相关业务逻辑；调用 printk、phydm\_cfo\_tracking\_reset、\_\_aeabi\_uidiv、\_\_aeabi\_idiv、phydm\_set\_crystal\_cap，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，并访问全局量 LAB\_000d98f0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xd99aa](0xd99aa.c) | `phydm_parsing_cfo` | 实现 phydm\_parsing\_cfo：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x4000、0x11d9、0x60d4。 | 已确认（静态）、重点复核 | — |
| [0xd9a18](0xd9a18.c) | `phydm_cfo_tracking_debug` | 实现 phydm\_cfo\_tracking\_debug：输出日志或调试信息；调用 memset、strcmp、snprintf、sscanf、phydm\_set\_crystal\_cap，使用字符串 "set Xcap: {1} "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd9b20](0xd9b20.c) | `phydm_set_noise_data_sum` | 实现 phydm\_set\_noise\_data\_sum：设置、写入或发送数据；调用 \_\_aeabi\_idiv，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xd9b56](0xd9b56.c) | `phydm_idle_noise_measure_ac` | 实现 phydm\_idle\_noise\_measure\_ac：处理相关业务逻辑；调用 odm\_get\_current\_time、printk、odm\_memory\_set、odm\_pause\_dig、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] %s==&gt; "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xd9e22](0xd9e22.c) | `odm_inband_noise_monitor_ac` | 实现 odm\_inband\_noise\_monitor\_ac：处理相关业务逻辑；调用 odm\_get\_current\_time、printk、odm\_pause\_dig、odm\_write\_dig、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] %s ==&gt; "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xda27c](0xda27c.c) | `odm_inband_noise_monitor` | 实现 odm\_inband\_noise\_monitor：处理相关业务逻辑；调用 odm\_inband\_noise\_monitor\_ac，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xda29a](0xda29a.c) | `phydm_noisy_detection` | 实现 phydm\_noisy\_detection：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[NoisyDetection\] CCA\_cnt=%d,…"，并访问全局量 LAB\_000da2cc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xda33c](0xda33c.c) | `FUN_000da33c` | 内部函数：作为内部辅助例程执行数据处理；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xda480](0xda480.c) | `phydm_dfs_is_meteorology_channel` | 实现 phydm\_dfs\_is\_meteorology\_channel：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x111c、0x1118，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xda4c4](0xda4c4.c) | `phydm_dfs_segment_distinguish` | 实现 phydm\_dfs\_segment\_distinguish：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x2004000、0x15c0。 | 已确认（静态）、重点复核 | — |
| [0xda4ec](0xda4ec.c) | `phydm_dfs_segment_flag_reset` | 实现 phydm\_dfs\_segment\_flag\_reset：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x2004000、0x15c0。 | 已确认（静态）、重点复核 | — |
| [0xda50c](0xda50c.c) | `phydm_radar_detect_reset` | 实现 phydm\_radar\_detect\_reset：清理、释放相关资源或注销对象；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xda5ae](0xda5ae.c) | `phydm_radar_detect_disable` | 实现 phydm\_radar\_detect\_disable：清理、释放相关资源或注销对象；调用 odm\_set\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xda64c](0xda64c.c) | `phydm_dfs_parameter_init` | 实现 phydm\_dfs\_parameter\_init：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_000016bb，包含循环遍历，读写参数对象字段，使用常量 0x16a2、0x16be、0x16c3。 | 已确认（静态）、重点复核 | — |
| [0xda884](0xda884.c) | `phydm_radar_detect_enable` | 实现 phydm\_radar\_detect\_enable：初始化、分配或创建对象并建立所需关联；调用 printk、phydm\_radar\_detect\_disable、FUN\_000da33c、odm\_set\_bb\_reg、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] test, region\_domain = %d "，并访问全局量 LAB\_000db3ec，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdb3f6](0xdb3f6.c) | `phydm_dfs_dynamic_setting` | 实现 phydm\_dfs\_dynamic\_setting：处理相关业务逻辑；调用 phydm\_dfs\_is\_meteorology\_channel、odm\_set\_bb\_reg，操作全局量 LAB\_000db56e，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdb610](0xdb610.c) | `phydm_dfs_rpt_distinguish` | 实现 phydm\_dfs\_rpt\_distinguish：处理相关业务逻辑；调用 odm\_get\_bb\_reg、printk、pw\_rpt、loct\_rpt、pri\_rpt，使用字符串 "%s%sRTW: \[PHYDM\] Anti-FRD Rdr Drop "，并访问全局量 LAB\_000dba5a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdcd24](0xdcd24.c) | `phydm_dfs_hist_log` | 实现 phydm\_dfs\_hist\_log：输出日志或调试信息；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] fa\_cnt = %d, fa\_cnt\_th = %d "，并访问全局量 DAT\_000016f7，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xdd95a](0xdd95a.c) | `phydm_radar_detect_dm_check` | 实现 phydm\_radar\_detect\_dm\_check：检查条件或比较数据并返回判断结果；调用 odm\_get\_bb\_reg、printk、phydm\_radar\_detect\_reset、phydm\_dfs\_rpt\_distinguish、phydm\_dfs\_hist\_log，使用字符串 "%s%sRTW: \[PHYDM\] 0xf54\[%08x\] 0xf58\[%08x\] 0xf5…"，并访问全局量 LAB\_000de462，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xde58c](0xde58c.c) | `phydm_radar_detect` | 实现 phydm\_radar\_detect：处理相关业务逻辑；调用 odm\_get\_bb\_reg、odm\_set\_bb\_reg、phydm\_dfs\_dynamic\_setting、phydm\_radar\_detect\_dm\_check、phydm\_radar\_detect\_reset，使用字符串 "%s%sRTW: \[PHYDM\] Radar is detected in DFS dbg…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xde6ee](0xde6ee.c) | `phydm_dfs_hist_dbg` | 实现 phydm\_dfs\_hist\_dbg：处理相关业务逻辑；调用 strcmp、snprintf、sscanf，使用字符串 "{0} pri\_hist\_th = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdf8b2](0xdf8b2.c) | `phydm_dfs_debug` | 实现 phydm\_dfs\_debug：输出日志或调试信息；调用 strcmp、snprintf、sscanf，使用字符串 "{0} dbg\_mode = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdfcb6](0xdfcb6.c) | `phydm_dfs_polling_time` | 实现 phydm\_dfs\_polling\_time：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x10420a0、0x16bc。 | 已确认（静态）、重点复核 | — |
| [0xdfcd6](0xdfcd6.c) | `phydm_is_dfs_band` | 实现 phydm\_is\_dfs\_band：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x111c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdfcf6](0xdfcf6.c) | `phydm_dfs_master_enabled` | 实现 phydm\_dfs\_master\_enabled：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x157c，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xdfd0c](0xdfd0c.c) | `beamforming_get_htndp_tx_rate` | 直接返回常量 0x88。 | 已注释 | — |
| [0xdfd10](0xdfd10.c) | `beamforming_get_vht_ndp_tx_rate` | 直接返回常量 0xaa。 | 已注释 | — |
| [0xdfd14](0xdfd14.c) | `phydm_txbf_rfmode` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xdfd16](0xdfd16.c) | `phydm_mu_rsoml_reset` | 实现 phydm\_mu\_rsoml\_reset：清理、释放相关资源或注销对象；调用 printk、odm\_memory\_set，使用字符串 "%s%sRTW: \[PHYDM\] \[MU RSOML\] %s cnt reset "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdfd76](0xdfd76.c) | `phydm_mu_rsoml_init` | 实现 phydm\_mu\_rsoml\_init：初始化、分配或创建对象并建立所需关联；调用 printk、odm\_get\_bb\_reg、phydm\_mu\_rsoml\_reset，使用字符串 "%s%sRTW: \[PHYDM\] \[MU RSOML\] %s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xdfe54](0xdfe54.c) | `phydm_mu_rsoml_decision` | 实现 phydm\_mu\_rsoml\_decision：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg、\_\_aeabi\_uidiv、odm\_get\_bb\_reg、phydm\_api\_trx\_mode，使用字符串 "%s%sRTW: \[PHYDM\] \[MU RSOML\] Init Not 2T2R 22C…"，并访问全局量 LAB\_000dff02，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe01f2](0xe01f2.c) | `phydm_txbf_avoid_hang` | 将调用转交给 odm\_set\_bb\_reg。 | 已注释 | — |
| [0xe0204](0xe0204.c) | `phydm_bf_debug` | 实现 phydm\_bf\_debug：输出日志或调试信息；调用 strcmp、snprintf、sscanf，使用字符串 "{BF ver1 :0}, {NO applyV:0; applyV:1; default…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe0344](0xe0344.c) | `phydm_la_mac_clk_en` | 实现 phydm\_la\_mac\_clk\_en：处理相关业务逻辑；调用 odm\_set\_mac\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe037e](0xe037e.c) | `phydm_la_mv_data_2_tx_buffer_rtl8733b` | 实现 phydm\_la\_mv\_data\_2\_tx\_buffer\_rtl8733b：处理相关业务逻辑；调用 printk、odm\_set\_mac\_reg、odm\_get\_mac\_reg、ODM\_delay\_ms，使用字符串 "GetTxPktBuf from iMEM "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe043e](0xe043e.c) | `phydm_la_bb_adv_reset_jgr3` | 将调用转交给 odm\_memory\_set。 | 已注释 | — |
| [0xe0450](0xe0450.c) | `phydm_la_bb_adv_trig_setting_jgr3` | 实现 phydm\_la\_bb\_adv\_trig\_setting\_jgr3：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg，使用字符串 "\*ADV BB-trig = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe05ce](0xe05ce.c) | `phydm_la_bb_adv_cmd_show_jgr3` | 实现 phydm\_la\_bb\_adv\_cmd\_show\_jgr3：处理相关业务逻辑；调用 snprintf，使用字符串 "\*And0 Disable=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe0676](0xe0676.c) | `phydm_la_bb_adv_cmd_jgr3` | 实现 phydm\_la\_bb\_adv\_cmd\_jgr3：处理相关业务逻辑；调用 memset、strcmp、phydm\_la\_bb\_adv\_cmd\_show\_jgr3、sscanf、snprintf，使用字符串 "show"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe07f2](0xe07f2.c) | `phydm_la_buffer_print` | 实现 phydm\_la\_buffer\_print：输出日志或调试信息；调用 memset、sscanf、printk、phydm\_gen\_bitmask、phydm\_cnvrt\_2\_sign\_64，使用字符串 "%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe0a02](0xe0a02.c) | `phydm_la_buffer_release` | 实现 phydm\_la\_buffer\_release：清理、释放相关资源或注销对象；调用 odm\_free\_memory，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe0a20](0xe0a20.c) | `phydm_la_buffer_allocate` | 实现 phydm\_la\_buffer\_allocate：初始化、分配或创建对象并建立所需关联；调用 printk、odm\_allocate\_memory，使用字符串 "\[LA mode BufferAllocate\] "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe0a60](0xe0a60.c) | `phydm_la_access_tx_pkt_buf` | 实现 phydm\_la\_access\_tx\_pkt\_buf：处理相关业务逻辑；调用 odm\_set\_mac\_reg、odm\_read\_4byte、printk，使用字符串 "%08x%08x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe0adc](0xe0adc.c) | `phydm_la_get_tx_pkt_buf` | 实现 phydm\_la\_get\_tx\_pkt\_buf：查询、读取或获取所需数据；调用 odm\_memory\_set、printk、odm\_write\_1byte、odm\_read\_4byte、buf\_start，使用字符串 "GetTxPktBuf "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe0d18](0xe0d18.c) | `phydm_la_set_trig_src` | 实现 phydm\_la\_set\_trig\_src：设置、写入或发送数据；调用 odm\_set\_mac\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe0d3a](0xe0d3a.c) | `phydm_la_set_mac_iq_dump` | 实现 phydm\_la\_set\_mac\_iq\_dump：输出日志或调试信息；调用 odm\_write\_1byte、odm\_set\_mac\_reg、phydm\_la\_mac\_clk\_en、printk、phydm\_la\_set\_trig\_src，使用字符串 "\[MAC\_trig\] ref\_mask=(0x%x), ref\_value=(0x%x),…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe0e7a](0xe0e7a.c) | `phydm_la_set_bb_dbg_port` | 实现 phydm\_la\_set\_bb\_dbg\_port：设置、写入或发送数据；调用 printk、phydm\_set\_bb\_dbg\_port、phydm\_get\_bb\_dbg\_port\_idx、odm\_set\_bb\_reg，使用字符串 "\[BB Setting\] fake-trigger! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe0f32](0xe0f32.c) | `phydm_la_set_bb` | 实现 phydm\_la\_set\_bb：设置、写入或发送数据；调用 printk、odm\_set\_bb\_reg、phydm\_la\_bb\_adv\_trig\_setting\_jgr3、phydm\_bb\_dbg\_port\_header\_sel，使用字符串 "3. \[BB Setting\] mode=(%d), Edge=(%s), smp\_rat…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe10b2](0xe10b2.c) | `phydm_la_set_mac_trigger_time` | 实现 phydm\_la\_set\_mac\_trigger\_time：设置、写入或发送数据；调用 printk、odm\_set\_mac\_reg，使用字符串 "2. \[Set Trigger Time\] Trig\_Time = ((%d)) \* un…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe11ae](0xe11ae.c) | `phydm_la_set_buff_mode` | 实现 phydm\_la\_set\_buff\_mode：设置、写入或发送数据；调用 printk、odm\_set\_mac\_reg，使用字符串 "\[%s\] Warning!"，并访问全局量 LAB\_000e123e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe131c](0xe131c.c) | `phydm_la_set` | 实现 phydm\_la\_set：设置、写入或发送数据；调用 phydm\_la\_buffer\_allocate、printk、phydm\_la\_adc\_smp\_start，使用字符串 "\[LA Set Success\] LA\_State=(%d) "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe136a](0xe136a.c) | `phydm_la_adc_smp_start` | 实现 phydm\_la\_adc\_smp\_start：初始化、分配或创建对象并建立所需关联；调用 printk、odm\_get\_mac\_reg、phydm\_la\_set\_mac\_trigger\_time、phydm\_la\_set\_bb、phydm\_la\_set\_bb\_dbg\_port，使用字符串 "1. \[BB Setting\] trig\_mode = ((%d)), dbg\_port …"，并访问全局量 LAB\_000e1462，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe152a](0xe152a.c) | `phydm_la_cmd_fast_jgr3` | 实现 phydm\_la\_cmd\_fast\_jgr3：处理相关业务逻辑；调用 memset、snprintf、sscanf、phydm\_la\_bb\_adv\_reset\_jgr3、phydm\_rate\_order\_compute，使用字符串 "Only Support for JGR-3 ICs "，并访问全局量 LAB\_000e1b3c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe1c12](0xe1c12.c) | `phydm_la_cmd` | 实现 phydm\_la\_cmd：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、DbgPort\_head，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2260](0xe2260.c) | `phydm_la_stop` | 将 0 写入 param\_1 偏移 0x6354 处的字段。 | 已注释 | — |
| [0xe226a](0xe226a.c) | `phydm_la_init` | 实现 phydm\_la\_init：初始化、分配或创建对象并建立所需关联；调用 phydm\_la\_set\_buff\_mode、phydm\_la\_bb\_adv\_reset\_jgr3，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe22a4](0xe22a4.c) | `adc_smp_de_init` | 实现 adc\_smp\_de\_init：初始化、分配或创建对象并建立所需关联；调用 phydm\_la\_buffer\_release，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe22c4](0xe22c4.c) | `phydm_env_mntr_get_802_11_k_rsni` | 实现 phydm\_env\_mntr\_get\_802\_11\_k\_rsni：查询、读取或获取所需数据；操作全局量 LAB\_000e22fc，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe2316](0xe2316.c) | `phydm_ccx_hw_restart` | 实现 phydm\_ccx\_hw\_restart：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe23a4](0xe23a4.c) | `phydm_ccx_get_rpt_ratio` | 实现 phydm\_ccx\_get\_rpt\_ratio：查询、读取或获取所需数据；调用 \_\_aeabi\_uidiv，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe23c0](0xe23c0.c) | `phydm_nhm_racing_release` | 实现 phydm\_nhm\_racing\_release：清理、释放相关资源或注销对象；调用 printk、phydm\_pause\_func，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2470](0xe2470.c) | `phydm_nhm_racing_ctrl` | 实现 phydm\_nhm\_racing\_ctrl：处理相关业务逻辑；调用 printk、phydm\_ccx\_hw\_restart，使用字符串 "%s%sRTW: \[PHYDM\] nhm\_ongoing=%d, lv:(%d)-&gt;(%d…"，并访问全局量 LAB\_000e24c6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe2528](0xe2528.c) | `phydm_nhm_trigger` | 实现 phydm\_nhm\_trigger：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe25c0](0xe25c0.c) | `phydm_nhm_check_rdy` | 实现 phydm\_nhm\_check\_rdy：检查条件或比较数据并返回判断结果；调用 odm\_get\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] NHM rdy=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2644](0xe2644.c) | `phydm_nhm_cal_wgt` | 实现 phydm\_nhm\_cal\_wgt：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x6133、0x6134、0x614b。 | 已确认（静态）、重点复核 | — |
| [0xe269a](0xe269a.c) | `phydm_nhm_cal_wgt_avg` | 实现 phydm\_nhm\_cal\_wgt\_avg：处理相关业务逻辑；调用 printk、\_\_aeabi\_uidiv、noise，使用字符串 "%s%sRTW: \[PHYDM\] n\_sum = 0, don\\'t need to up…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe279c](0xe279c.c) | `phydm_nhm_cal_nhm_env` | 实现 phydm\_nhm\_cal\_nhm\_env：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] cal nhm\_env: first\_idx=%d, n…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe283c](0xe283c.c) | `phydm_nhm_get_utility` | 实现 phydm\_nhm\_get\_utility：查询、读取或获取所需数据；调用 printk、phydm\_nhm\_cal\_wgt、phydm\_nhm\_cal\_nhm\_env、phydm\_ccx\_get\_rpt\_ratio、phydm\_nhm\_cal\_wgt\_avg，使用字符串 "%s%sRTW: \[PHYDM\] \[warning\] nhm\_rpt\_sum invali…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2980](0xe2980.c) | `phydm_nhm_get_result` | 实现 phydm\_nhm\_get\_result：查询、读取或获取所需数据；调用 printk、odm\_set\_bb\_reg、phydm\_nhm\_check\_rdy、phydm\_nhm\_racing\_release、odm\_read\_4byte，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe2d1c](0xe2d1c.c) | `phydm_nhm_set_th_reg` | 实现 phydm\_nhm\_set\_th\_reg：设置、写入或发送数据；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe2ebc](0xe2ebc.c) | `phydm_nhm_th_update_chk` | 实现 phydm\_nhm\_th\_update\_chk：设置、写入或发送数据；调用 phydm\_get\_igi、builtin\_strncpy、printk，使用字符串 "\\x12\\x15\\x18\\x1b\\x1e#(-27&lt;\\x1a,.02468:&lt;=\\x1e#…"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe31dc](0xe31dc.c) | `phydm_nhm_set` | 实现 phydm\_nhm\_set：设置、写入或发送数据；调用 printk、odm\_set\_bb\_reg、period、phydm\_nhm\_th\_update\_chk、phydm\_pause\_func，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe348c](0xe348c.c) | `phydm_nhm_mntr_set` | 实现 phydm\_nhm\_mntr\_set：设置、写入或发送数据；调用 printk、phydm\_nhm\_racing\_ctrl、phydm\_nhm\_set，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3560](0xe3560.c) | `phydm_nhm_mntr_racing_chk` | 实现 phydm\_nhm\_mntr\_racing\_chk：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] nhm\_app=%d, trigger\_time %d,…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3612](0xe3612.c) | `phydm_nhm_mntr_chk` | 实现 phydm\_nhm\_mntr\_chk：处理相关业务逻辑；调用 printk、phydm\_nhm\_mntr\_racing\_chk、phydm\_nhm\_mntr\_set，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3690](0xe3690.c) | `phydm_nhm_mntr_result` | 实现 phydm\_nhm\_mntr\_result：处理相关业务逻辑；调用 printk、phydm\_nhm\_mntr\_racing\_chk、phydm\_nhm\_get\_result、phydm\_nhm\_get\_utility，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3720](0xe3720.c) | `phydm_nhm_init` | 实现 phydm\_nhm\_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm\_nhm\_th\_update\_chk、phydm\_nhm\_set\_th\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe37e4](0xe37e4.c) | `phydm_nhm_dbg` | 实现 phydm\_nhm\_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm\_nhm\_get\_result，使用字符串 "%d"，并访问全局量 LAB\_000e3848，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe3b28](0xe3b28.c) | `phydm_clm_racing_release` | 实现 phydm\_clm\_racing\_release：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3bb0](0xe3bb0.c) | `phydm_clm_racing_ctrl` | 实现 phydm\_clm\_racing\_ctrl：处理相关业务逻辑；调用 printk、phydm\_ccx\_hw\_restart，使用字符串 "%s%sRTW: \[PHYDM\] clm\_ongoing=%d, lv:(%d)-&gt;(%d…"，并访问全局量 LAB\_000e3c06，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe3c68](0xe3c68.c) | `phydm_clm_c2h_report_handler` | 实现 phydm\_clm\_c2h\_report\_handler：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[%d\] clm\_report= %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3cc4](0xe3cc4.c) | `phydm_clm_h2c` | 实现 phydm\_clm\_h2c：处理相关业务逻辑；调用 printk、odm\_fill\_h2c\_cmd，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] ======&gt; "，并访问全局量 LAB\_000e3dae，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe3df8](0xe3df8.c) | `phydm_clm_setting` | 实现 phydm\_clm\_setting：处理相关业务逻辑；调用 odm\_set\_bb\_reg、printk、period，使用字符串 "%s%sRTW: \[PHYDM\] Update CLM period ((%d)) -&gt; …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3eda](0xe3eda.c) | `phydm_clm_trigger` | 实现 phydm\_clm\_trigger：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe3f74](0xe3f74.c) | `phydm_clm_check_rdy` | 实现 phydm\_clm\_check\_rdy：检查条件或比较数据并返回判断结果；调用 odm\_get\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] CLM rdy=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe4008](0xe4008.c) | `phydm_clm_get_utility` | 实现 phydm\_clm\_get\_utility：查询、读取或获取所需数据；调用 printk、phydm\_ccx\_get\_rpt\_ratio，使用字符串 "%s%sRTW: \[PHYDM\] \[warning\] clm\_period = 0 "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe4066](0xe4066.c) | `phydm_clm_get_result` | 实现 phydm\_clm\_get\_result：查询、读取或获取所需数据；调用 odm\_set\_bb\_reg、phydm\_clm\_check\_rdy、printk、phydm\_clm\_racing\_release、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] Get CLM report Fail "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe419c](0xe419c.c) | `phydm_clm_mntr_set` | 实现 phydm\_clm\_mntr\_set：设置、写入或发送数据；调用 phydm\_clm\_racing\_ctrl、phydm\_clm\_setting、printk，使用字符串 "%s%sRTW: \[PHYDM\] \[WARNING\] Wrong LV=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe4226](0xe4226.c) | `phydm_clm_mntr_racing_chk` | 实现 phydm\_clm\_mntr\_racing\_chk：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] clm\_app=%d, trigger\_time %d,…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe42d8](0xe42d8.c) | `phydm_clm_mntr_chk` | 实现 phydm\_clm\_mntr\_chk：处理相关业务逻辑；调用 printk、phydm\_clm\_mntr\_racing\_chk、phydm\_clm\_mntr\_set、phydm\_clm\_h2c，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe4384](0xe4384.c) | `phydm_clm_mntr_result` | 实现 phydm\_clm\_mntr\_result：处理相关业务逻辑；调用 printk、phydm\_clm\_mntr\_racing\_chk、phydm\_clm\_get\_result、phydm\_clm\_get\_utility、\_\_aeabi\_uidiv，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe4508](0xe4508.c) | `phydm_set_clm_mntr_mode` | 实现 phydm\_set\_clm\_mntr\_mode：设置、写入或发送数据；调用 phydm\_ccx\_hw\_restart、phydm\_clm\_h2c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe453a](0xe453a.c) | `phydm_clm_init` | 实现 phydm\_clm\_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm\_clm\_setting，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe45a0](0xe45a0.c) | `phydm_clm_dbg` | 实现 phydm\_clm\_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm\_clm\_get\_result，使用字符串 "%d"，并访问全局量 LAB\_000e4626，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe4846](0xe4846.c) | `phydm_env_mntr_trigger` | 实现 phydm\_env\_mntr\_trigger：处理相关业务逻辑；调用 printk、phydm\_nhm\_mntr\_set、phydm\_clm\_mntr\_set、phydm\_clm\_h2c、phydm\_nhm\_trigger，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] ======&gt; "，并访问全局量 LAB\_000e4912，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe494c](0xe494c.c) | `phydm_env_mntr_result` | 实现 phydm\_env\_mntr\_result：处理相关业务逻辑；调用 odm\_get\_progressing\_time、printk、phydm\_nhm\_get\_result、phydm\_nhm\_get\_utility、odm\_move\_memory，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe4ba4](0xe4ba4.c) | `phydm_env_mntr_dbg` | 实现 phydm\_env\_mntr\_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm\_env\_mntr\_result，使用字符串 "%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe4d96](0xe4d96.c) | `phydm_fahm_racing_release` | 实现 phydm\_fahm\_racing\_release：清理、释放相关资源或注销对象；调用 printk、phydm\_pause\_func，使用字符串 "%s%sRTW: \[PHYDM\] fahm\_racing\_release : lv:(%d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe4e12](0xe4e12.c) | `phydm_fahm_racing_ctrl` | 实现 phydm\_fahm\_racing\_ctrl：处理相关业务逻辑；调用 printk、phydm\_ccx\_hw\_restart，使用字符串 "%s%sRTW: \[PHYDM\] fahm\_ongoing=%d, lv:(%d)-&gt;(%…"，并访问全局量 LAB\_000e4e68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe4eca](0xe4eca.c) | `phydm_fahm_trigger` | 实现 phydm\_fahm\_trigger：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe4f5c](0xe4f5c.c) | `phydm_fahm_check_rdy` | 实现 phydm\_fahm\_check\_rdy：检查条件或比较数据并返回判断结果；调用 odm\_get\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] FAHM rdy=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe4fd2](0xe4fd2.c) | `phydm_fahm_cal_wgt_avg` | 实现 phydm\_fahm\_cal\_wgt\_avg：处理相关业务逻辑；调用 printk、\_\_aeabi\_idiv、pwr、\_\_aeabi\_uidiv，使用字符串 "%s%sRTW: \[PHYDM\] \[WARNING\]end\_i is larger tha…"，并访问全局量 LAB\_000e500c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe5188](0xe5188.c) | `phydm_fahm_get_utility` | 实现 phydm\_fahm\_get\_utility：查询、读取或获取所需数据；调用 printk、phydm\_fahm\_cal\_wgt\_avg、phydm\_ccx\_get\_rpt\_ratio，使用字符串 "%s%sRTW: \[PHYDM\] \[warning\] fahm\_result\_sum in…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe5268](0xe5268.c) | `phydm_fahm_get_result` | 实现 phydm\_fahm\_get\_result：查询、读取或获取所需数据；调用 phydm\_fahm\_check\_rdy、printk、phydm\_fahm\_racing\_release、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] Get FAHM report Fail "，并访问全局量 LAB\_000e530c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe548e](0xe548e.c) | `phydm_fahm_set_th_reg` | 实现 phydm\_fahm\_set\_th\_reg：设置、写入或发送数据；调用 odm\_set\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] Update FAHM\_th\[H-&gt;L\]=\[%d %d …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe569c](0xe569c.c) | `phydm_fahm_th_update_chk` | 实现 phydm\_fahm\_th\_update\_chk：设置、写入或发送数据；调用 phydm\_get\_igi、builtin\_strncpy、printk，使用字符串 "\\x12\\x15\\x18\\x1b\\x1e#(-27&lt;"，并访问全局量 LAB\_000e57e2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe58e6](0xe58e6.c) | `phydm_fahm_set` | 实现 phydm\_fahm\_set：设置、写入或发送数据；调用 printk、odm\_set\_bb\_reg、period、phydm\_fahm\_th\_update\_chk、phydm\_pause\_func，使用字符串 "%s%sRTW: \[PHYDM\] numer\_opt=%d, denom\_opt=%d, …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe5bcc](0xe5bcc.c) | `phydm_fahm_mntr_set` | 实现 phydm\_fahm\_mntr\_set：设置、写入或发送数据；调用 printk、phydm\_fahm\_racing\_ctrl、phydm\_fahm\_set，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe5c9c](0xe5c9c.c) | `phydm_fahm_mntr_racing_chk` | 实现 phydm\_fahm\_mntr\_racing\_chk：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] fahm\_app=%d, trigger\_time %d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe5d50](0xe5d50.c) | `phydm_fahm_mntr_chk` | 实现 phydm\_fahm\_mntr\_chk：处理相关业务逻辑；调用 printk、phydm\_fahm\_mntr\_racing\_chk、phydm\_fahm\_mntr\_set，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe5dd0](0xe5dd0.c) | `phydm_fahm_mntr_result` | 实现 phydm\_fahm\_mntr\_result：处理相关业务逻辑；调用 printk、phydm\_fahm\_mntr\_racing\_chk、phydm\_fahm\_get\_result、phydm\_fahm\_get\_utility，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe5e60](0xe5e60.c) | `phydm_fahm_init` | 实现 phydm\_fahm\_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm\_fahm\_th\_update\_chk、phydm\_fahm\_set\_th\_reg、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe5f30](0xe5f30.c) | `phydm_fahm_dbg` | 实现 phydm\_fahm\_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm\_fahm\_get\_result，使用字符串 "%d"，并访问全局量 LAB\_000e5fa4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe627a](0xe627a.c) | `phydm_ifs_clm_restart` | 实现 phydm\_ifs\_clm\_restart：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe62d8](0xe62d8.c) | `phydm_ifs_clm_racing_release` | 实现 phydm\_ifs\_clm\_racing\_release：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe6360](0xe6360.c) | `phydm_ifs_clm_racing_ctrl` | 实现 phydm\_ifs\_clm\_racing\_ctrl：处理相关业务逻辑；调用 printk、phydm\_ifs\_clm\_restart，使用字符串 "%s%sRTW: \[PHYDM\] ifs clm\_ongoing=%d, lv:(%d)-…"，并访问全局量 LAB\_000e63b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe6418](0xe6418.c) | `phydm_ifs_clm_trigger` | 实现 phydm\_ifs\_clm\_trigger：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe6490](0xe6490.c) | `phydm_ifs_clm_get_utility` | 实现 phydm\_ifs\_clm\_get\_utility：查询、读取或获取所需数据；调用 printk、phydm\_ccx\_get\_rpt\_ratio，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe65f0](0xe65f0.c) | `phydm_ifs_clm_get_result` | 实现 phydm\_ifs\_clm\_get\_result：查询、读取或获取所需数据；调用 printk、odm\_get\_bb\_reg、odm\_convert\_to\_le32、odm\_move\_memory、phydm\_ifs\_clm\_racing\_release，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe68bc](0xe68bc.c) | `phydm_ifs_clm_set_th_reg` | 实现 phydm\_ifs\_clm\_set\_th\_reg：设置、写入或发送数据；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe6a3c](0xe6a3c.c) | `phydm_ifs_clm_th_update_chk` | 实现 phydm\_ifs\_clm\_th\_update\_chk：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[Update IFS\_TH\] "，并访问全局量 LAB\_000e6bb8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe6c18](0xe6c18.c) | `phydm_ifs_clm_set` | 实现 phydm\_ifs\_clm\_set：设置、写入或发送数据；调用 printk、odm\_set\_bb\_reg、unit、period、phydm\_ifs\_clm\_th\_update\_chk，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe6df0](0xe6df0.c) | `phydm_ifs_clm_mntr_set` | 实现 phydm\_ifs\_clm\_mntr\_set：设置、写入或发送数据；调用 printk、phydm\_ifs\_clm\_racing\_ctrl、phydm\_ifs\_clm\_set，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe6f04](0xe6f04.c) | `phydm_ifs_clm_mntr_racing_chk` | 实现 phydm\_ifs\_clm\_mntr\_racing\_chk：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] ifs\_clm\_app=%d, trigger\_time…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe6fb8](0xe6fb8.c) | `phydm_ifs_clm_mntr_chk` | 实现 phydm\_ifs\_clm\_mntr\_chk：处理相关业务逻辑；调用 memset、printk、phydm\_ifs\_clm\_mntr\_racing\_chk、phydm\_ifs\_clm\_mntr\_set，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe702c](0xe702c.c) | `phydm_ifs_clm_mntr_result` | 实现 phydm\_ifs\_clm\_mntr\_result：处理相关业务逻辑；调用 printk、phydm\_ifs\_clm\_mntr\_racing\_chk、phydm\_ifs\_clm\_get\_result、phydm\_ifs\_clm\_get\_utility，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe7084](0xe7084.c) | `phydm_ifs_clm_init` | 实现 phydm\_ifs\_clm\_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm\_ifs\_clm\_th\_update\_chk、phydm\_ifs\_clm\_set\_th\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe7114](0xe7114.c) | `phydm_ifs_clm_dbg` | 实现 phydm\_ifs\_clm\_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm\_ifs\_clm\_get\_result，使用字符串 "%d"，并访问全局量 LAB\_000e7192，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe7438](0xe7438.c) | `phydm_enhance_mntr_trigger` | 实现 phydm\_enhance\_mntr\_trigger：处理相关业务逻辑；调用 printk、phydm\_nhm\_mntr\_set、phydm\_clm\_mntr\_set、phydm\_fahm\_mntr\_set、phydm\_ifs\_clm\_mntr\_set，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] ======&gt; "，并访问全局量 LAB\_000e7584，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe75c8](0xe75c8.c) | `phydm_enhance_mntr_result` | 实现 phydm\_enhance\_mntr\_result：处理相关业务逻辑；调用 odm\_get\_progressing\_time、printk、phydm\_nhm\_get\_result、phydm\_nhm\_get\_utility、odm\_move\_memory，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe7a8c](0xe7a8c.c) | `phydm_enhance_mntr_dbg` | 实现 phydm\_enhance\_mntr\_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm\_enhance\_mntr\_result，使用字符串 "%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe7e08](0xe7e08.c) | `phydm_edcca_clm_racing_release` | 实现 phydm\_edcca\_clm\_racing\_release：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe7e90](0xe7e90.c) | `phydm_edcca_clm_racing_ctrl` | 实现 phydm\_edcca\_clm\_racing\_ctrl：处理相关业务逻辑；调用 printk、phydm\_ccx\_hw\_restart，使用字符串 "%s%sRTW: \[PHYDM\] edcca\_clm\_ongoing=%d, lv:(%d…"，并访问全局量 LAB\_000e7ee6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe7f48](0xe7f48.c) | `phydm_edcca_clm_trigger` | 实现 phydm\_edcca\_clm\_trigger：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe7fc0](0xe7fc0.c) | `phydm_edcca_clm_get_utility` | 实现 phydm\_edcca\_clm\_get\_utility：查询、读取或获取所需数据；调用 phydm\_ccx\_get\_rpt\_ratio，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe7fd8](0xe7fd8.c) | `phydm_edcca_clm_get_result` | 实现 phydm\_edcca\_clm\_get\_result：查询、读取或获取所需数据；调用 odm\_get\_bb\_reg、printk、phydm\_edcca\_clm\_racing\_release，使用字符串 "%s%sRTW: \[PHYDM\] Get EDCCA\_CLM report Fail "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe807a](0xe807a.c) | `phydm_edcca_clm_mntr_set` | 实现 phydm\_edcca\_clm\_mntr\_set：设置、写入或发送数据；调用 phydm\_edcca\_clm\_racing\_ctrl、printk，使用字符串 "%s%sRTW: \[PHYDM\] \[WARNING\] Wrong LV=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe80d8](0xe80d8.c) | `phydm_edcca_clm_mntr_racing_chk` | 实现 phydm\_edcca\_clm\_mntr\_racing\_chk：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] edcca\_clm\_app=%d, trigger\_ti…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe818c](0xe818c.c) | `phydm_edcca_clm_mntr_chk` | 实现 phydm\_edcca\_clm\_mntr\_chk：处理相关业务逻辑；调用 printk、phydm\_edcca\_clm\_mntr\_racing\_chk、phydm\_edcca\_clm\_mntr\_set，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe81f8](0xe81f8.c) | `phydm_edcca_clm_mntr_result` | 实现 phydm\_edcca\_clm\_mntr\_result：处理相关业务逻辑；调用 printk、phydm\_edcca\_clm\_mntr\_racing\_chk、phydm\_edcca\_clm\_get\_result、phydm\_edcca\_clm\_get\_utility，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe8288](0xe8288.c) | `phydm_edcca_clm_init` | 实现 phydm\_edcca\_clm\_init：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe82d8](0xe82d8.c) | `phydm_edcca_clm_dbg` | 实现 phydm\_edcca\_clm\_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm\_edcca\_clm\_get\_result，使用字符串 "%d"，并访问全局量 LAB\_000e835a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe84b4](0xe84b4.c) | `phydm_env_mntr_result_watchdog` | 实现 phydm\_env\_mntr\_result\_watchdog：处理相关业务逻辑；调用 phydm\_nhm\_mntr\_result、phydm\_clm\_mntr\_result、printk、phydm\_fahm\_mntr\_result、phydm\_ifs\_clm\_mntr\_result，使用字符串 "%s%sRTW: \[PHYDM\] Summary: nhm\_ratio=((%d)) nh…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe85f8](0xe85f8.c) | `phydm_env_mntr_set_watchdog` | 实现 phydm\_env\_mntr\_set\_watchdog：设置、写入或发送数据；调用 printk、phydm\_nhm\_mntr\_chk、phydm\_nhm\_trigger、phydm\_clm\_mntr\_chk、phydm\_clm\_trigger，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]===&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe86c8](0xe86c8.c) | `phydm_env_monitor_init` | 实现 phydm\_env\_monitor\_init：初始化、分配或创建对象并建立所需关联；调用 phydm\_ccx\_hw\_restart、phydm\_nhm\_init、phydm\_clm\_init、phydm\_fahm\_init、phydm\_ifs\_clm\_restart，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe8708](0xe8708.c) | `phydm_get_psd_data` | 实现 phydm\_get\_psd\_data：查询、读取或获取所需数据；调用 odm\_set\_bb\_reg、ODM\_delay\_us、odm\_get\_bb\_reg、odm\_convert\_to\_db，操作全局量 LAB\_000e87c6、LAB\_000e8742，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe8842](0xe8842.c) | `phydm_psd` | 实现 phydm\_psd：处理相关业务逻辑；调用 odm\_move\_memory、printk、phydm\_pause\_func、ODM\_delay\_us、phydm\_stop\_ic\_trx，使用字符串 "%s%sRTW: \[PHYDM\] PSD Start =&gt; "，并访问全局量 LAB\_000e8c40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe8e6a](0xe8e6a.c) | `phydm_psd_para_setting` | 实现 phydm\_psd\_para\_setting：处理相关业务逻辑；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe8fe6](0xe8fe6.c) | `phydm_psd_init` | 实现 phydm\_psd\_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm\_psd\_para\_setting，使用字符串 "%s%sRTW: \[PHYDM\] PSD para init "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe90ae](0xe90ae.c) | `phydm_psd_debug` | 实现 phydm\_psd\_debug：输出日志或调试信息；调用 memset、strcmp、snprintf、IGI、sscanf，使用字符串 "{0} {sw\_avg} {hw\_avg 0:3} {1:I,2:Q,3:IQ} {fft…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe92c2](0xe92c2.c) | `phydm_get_psd_result_table` | 实现 phydm\_get\_psd\_result\_table：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x62bc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xe92d8](0xe92d8.c) | `phydm_write_cck_pd_type4` | 实现 phydm\_write\_cck\_pd\_type4：设置、写入或发送数据；调用 printk、parameters、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] write CCK CCA parameters(CS\_…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe936e](0xe936e.c) | `phydm_set_cck_pd_lv_type4` | 实现 phydm\_set\_cck\_pd\_lv\_type4：设置、写入或发送数据；调用 printk、odm\_get\_bb\_reg、phydm\_write\_cck\_pd\_type4，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe94a0](0xe94a0.c) | `phydm_read_cckpd_para_type4` | 实现 phydm\_read\_cckpd\_para\_type4：查询、读取或获取所需数据；调用 odm\_get\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] bw=%dM, Nrx=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe95be](0xe95be.c) | `phydm_cckpd_type4` | 实现 phydm\_cckpd\_type4：处理相关业务逻辑；调用 printk、phydm\_set\_cck\_pd\_lv\_type4、phydm\_read\_cckpd\_para\_type4，使用字符串 "%s%sRTW: \[PHYDM\] Linked!!! "，并访问全局量 LAB\_000e9960，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe99a6](0xe99a6.c) | `phydm_cck_pd_init_type4` | 实现 phydm\_cck\_pd\_init\_type4：初始化、分配或创建对象并建立所需关联；调用 printk、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]======&gt; "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe9aec](0xe9aec.c) | `phydm_invalid_cckpd_type4` | 实现 phydm\_invalid\_cckpd\_type4：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]======&gt; "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xe9b98](0xe9b98.c) | `phydm_write_cck_pd_type5` | 实现 phydm\_write\_cck\_pd\_type5：设置、写入或发送数据；调用 printk、parameters、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] write CCK CCA parameters(CS\_…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe9c2e](0xe9c2e.c) | `phydm_set_cck_pd_lv_type5` | 实现 phydm\_set\_cck\_pd\_lv\_type5：设置、写入或发送数据；调用 printk、odm\_get\_bb\_reg、phydm\_write\_cck\_pd\_type5，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，并访问全局量 LAB\_000e9c68，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xe9dbc](0xe9dbc.c) | `phydm_read_cckpd_para_type5` | 实现 phydm\_read\_cckpd\_para\_type5：查询、读取或获取所需数据；调用 odm\_get\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] bw=%dM, Nrx=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xe9ebc](0xe9ebc.c) | `phydm_cckpd_type5` | 实现 phydm\_cckpd\_type5：处理相关业务逻辑；调用 printk、phydm\_set\_cck\_pd\_lv\_type5、phydm\_read\_cckpd\_para\_type5，使用字符串 "%s%sRTW: \[PHYDM\] Linked!!! "，并访问全局量 LAB\_000ea260，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xea2a6](0xea2a6.c) | `phydm_cck_pd_init_type5` | 实现 phydm\_cck\_pd\_init\_type5：初始化、分配或创建对象并建立所需关联；调用 printk、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]======&gt; "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xea424](0xea424.c) | `phydm_set_cckpd_val` | 实现 phydm\_set\_cckpd\_val：设置、写入或发送数据；调用 phydm\_set\_cck\_pd\_lv\_type4、phydm\_set\_cck\_pd\_lv\_type5、printk，使用字符串 "\[%s\]warning "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xea4a4](0xea4a4.c) | `phydm_stop_cck_pd_th` | 实现 phydm\_stop\_cck\_pd\_th：清理、释放相关资源或注销对象；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] Not Support:ODM\_BB\_FA\_CNT di…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xea5d2](0xea5d2.c) | `phydm_cck_pd_th` | 实现 phydm\_cck\_pd\_th：处理相关业务逻辑；调用 printk、phydm\_stop\_cck\_pd\_th、phydm\_cckpd\_type4、phydm\_cckpd\_type5，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xea6b8](0xea6b8.c) | `phydm_cck_pd_init` | 实现 phydm\_cck\_pd\_init：初始化、分配或创建对象并建立所需关联；调用 printk、phydm\_cck\_pd\_init\_type4、phydm\_invalid\_cckpd\_type4、phydm\_set\_cck\_pd\_lv\_type4、phydm\_cck\_pd\_init\_type5，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\] cckpd\_hw\_type=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xea7bc](0xea7bc.c) | `phydm_rssi_monitor_h2c` | 实现 phydm\_rssi\_monitor\_h2c：处理相关业务逻辑；调用 printk、odm\_fill\_h2c\_cmd，使用字符串 "%s%sRTW: \[PHYDM\] \[Warning\] %s "，并访问全局量 LAB\_000ea7fa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xea9f0](0xea9f0.c) | `phydm_calculate_rssi_min_max` | 实现 phydm\_calculate\_rssi\_min\_max：处理相关业务逻辑；调用 printk、phydm\_rssi\_monitor\_h2c，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xeaacc](0xeaacc.c) | `phydm_rssi_monitor_check` | 实现 phydm\_rssi\_monitor\_check：检查条件或比较数据并返回判断结果；调用 printk、phydm\_calculate\_rssi\_min\_max，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeab6c](0xeab6c.c) | `phydm_rssi_monitor_init` | 实现 phydm\_rssi\_monitor\_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x1193、0x1194、0x1191。 | 已确认（静态）、重点复核 | — |
| [0xeab84](0xeab84.c) | `phydm_check_hang_reset` | 实现 phydm\_check\_hang\_reset：清理、释放相关资源或注销对象；调用 phydm\_pause\_dm\_watchdog，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeaba6](0xeaba6.c) | `phydm_check_hang_init` | 实现 phydm\_check\_hang\_init：检查条件或比较数据并返回判断结果；调用 phydm\_pause\_dm\_watchdog，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeabbc](0xeabbc.c) | `phydm_dbg_port_dump_ac` | 实现 phydm\_dbg\_port\_dump\_ac：输出日志或调试信息；调用 odm\_get\_bb\_reg、snprintf、odm\_set\_bb\_reg，使用字符串 "\\r %-35s = 0x%x"，并访问全局量 LAB\_000eaf0a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeb636](0xeb636.c) | `phydm_dbg_port_dump_jgr3` | 实现 phydm\_dbg\_port\_dump\_jgr3：输出日志或调试信息；调用 printk、phydm\_set\_bb\_dbg\_port、phydm\_get\_bb\_dbg\_port\_val、phydm\_release\_bb\_dbg\_port，使用字符串 "%s%sRTW: %-17s = %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xeb6f4](0xeb6f4.c) | `phydm_dbg_port_dump` | 实现 phydm\_dbg\_port\_dump：输出日志或调试信息；调用 printk、phydm\_dbg\_port\_dump\_ac、phydm\_dbg\_port\_dump\_jgr3，使用字符串 "%s%sRTW: ------ BB debug port start ------ "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeb760](0xeb760.c) | `phydm_auto_dbg_console` | 实现 phydm\_auto\_dbg\_console：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、phydm\_dbg\_port\_dump，使用字符串 "%d"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeb864](0xeb864.c) | `phydm_auto_dbg_engine` | 实现 phydm\_auto\_dbg\_engine：处理相关业务逻辑；调用 printk，使用字符串 "%s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeb8b0](0xeb8b0.c) | `phydm_auto_dbg_engine_init` | 实现 phydm\_auto\_dbg\_engine\_init：初始化、分配或创建对象并建立所需关联；调用 printk、odm\_move\_memory、phydm\_check\_hang\_init，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeb918](0xeb918.c) | `odm_pwdb_conversion` | 实现 odm\_pwdb\_conversion：处理相关业务逻辑；操作全局量 LAB\_000eb94a，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |

<a id="range-4000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0xeb968](0xeb968.c) | `odm_sign_conversion` | 实现 odm\_sign\_conversion：转换、编码或序列化数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xeb97e](0xeb97e.c) | `phydm_find_intrvl` | 实现 phydm\_find\_intrvl：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff。 | 已确认（静态）、重点复核 | — |
| [0xeb9b4](0xeb9b4.c) | `phydm_seq_sorting` | 实现 phydm\_seq\_sorting：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeba44](0xeba44.c) | `odm_convert_to_db` | 实现 odm\_convert\_to\_db：转换、编码或序列化数据；使用字符串 " phydm\_auto\_dbg\_engine\_init"，并访问全局量 LAB\_000ebaa4，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xebbd0](0xebbd0.c) | `phydm_db_2_linear` | 实现 phydm\_db\_2\_linear：处理相关业务逻辑；操作全局量 LAB\_000ebc08，根据条件分支处理，使用常量 0xed4a555a、0xfffffff8、0x7ff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xebc18](0xebc18.c) | `phydm_show_fraction_num` | 实现 phydm\_show\_fraction\_num：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff。 | 已确认（静态）、重点复核 | — |
| [0xebc50](0xebc50.c) | `phydm_ones_num_in_bitmap` | 实现 phydm\_ones\_num\_in\_bitmap：处理相关业务逻辑；根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xebc86](0xebc86.c) | `phydm_gen_bitmask` | 实现 phydm\_gen\_bitmask：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xebcb6](0xebcb6.c) | `phydm_cnvrt_2_sign` | 实现 phydm\_cnvrt\_2\_sign：转换、编码或序列化数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xebcd0](0xebcd0.c) | `phydm_cnvrt_2_sign_64` | 实现 phydm\_cnvrt\_2\_sign\_64：转换、编码或序列化数据；根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xebd2c](0xebd2c.c) | `phydm_rxsc_2_bw` | 实现 phydm\_rxsc\_2\_bw：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1118，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xebd54](0xebd54.c) | `phydm_reset_bb_hw_cnt` | 实现 phydm\_reset\_bb\_hw\_cnt：清理、释放相关资源或注销对象；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xebe04](0xebe04.c) | `phydm_dynamic_ant_weighting` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebe06](0xebe06.c) | `phydm_trx_antenna_setting_init` | 实现 phydm\_trx\_antenna\_setting\_init：初始化、分配或创建对象并建立所需关联；调用 phydm\_gen\_bitmask、printk，使用字符串 "%s%sRTW: \[PHYDM\] \[%s\]ant\_status{tx,rx}={0x%x,…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xebe68](0xebe68.c) | `phydm_config_ofdm_tx_path` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebe6a](0xebe6a.c) | `phydm_config_ofdm_rx_path` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebe6c](0xebe6c.c) | `phydm_config_cck_rx_antenna_init` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebe6e](0xebe6e.c) | `phydm_config_cck_rx_path` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebe70](0xebe70.c) | `phydm_config_cck_tx_path` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebe72](0xebe72.c) | `phydm_config_trx_path_v2` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebe74](0xebe74.c) | `phydm_config_trx_path_v1` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebe76](0xebe76.c) | `phydm_config_trx_path` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebe78](0xebe78.c) | `phydm_tx_2path` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xebe7a](0xebe7a.c) | `phydm_stop_3_wire` | 实现 phydm\_stop\_3\_wire：清理、释放相关资源或注销对象；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xebf4a](0xebf4a.c) | `phydm_dis_cck_trx` | 实现 phydm\_dis\_cck\_trx：处理相关业务逻辑；调用 odm\_get\_bb\_reg、odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xec0d6](0xec0d6.c) | `phydm_stop_ic_trx` | 实现 phydm\_stop\_ic\_trx：清理、释放相关资源或注销对象；调用 phydm\_set\_bb\_dbg\_port、phydm\_get\_bb\_dbg\_port\_val、printk、phydm\_release\_bb\_dbg\_port、ODM\_delay\_ms，使用字符串 "%s%sRTW: \[PHYDM\] Stop trx wait for (%d) times…"，并访问全局量 LAB\_000ec1e6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xec34c](0xec34c.c) | `phydm_bw_fixed_enable` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec34e](0xec34e.c) | `phydm_bw_fixed_setting` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec350](0xec350.c) | `phydm_set_ext_switch` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xec352](0xec352.c) | `phydm_csi_mask_enable` | 实现 phydm\_csi\_mask\_enable：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] Enable CSI Mask: Reg 0x874\[…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xec448](0xec448.c) | `phydm_clean_all_csi_mask` | 实现 phydm\_clean\_all\_csi\_mask：清理、释放相关资源或注销对象；调用 odm\_set\_bb\_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xec596](0xec596.c) | `phydm_set_csi_mask` | 实现 phydm\_set\_csi\_mask：设置、写入或发送数据；调用 odm\_read\_1byte、printk、odm\_write\_1byte，使用字符串 "%s%sRTW: \[PHYDM\] Pre Mask tone idx\[%d\]: Reg0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xec6cc](0xec6cc.c) | `phydm_set_nbi_reg` | 实现 phydm\_set\_nbi\_reg：设置、写入或发送数据；调用 memcpy、odm\_set\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] Set tone idx: Reg0xC40\[28:2…"，并访问全局量 DAT\_00125aac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xec7e6](0xec7e6.c) | `phydm_nbi_enable` | 实现 phydm\_nbi\_enable：初始化、分配或创建对象并建立所需关联；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] Enable NBI=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xec8ca](0xec8ca.c) | `phydm_find_fc` | 实现 phydm\_find\_fc：查询、读取或获取所需数据；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] CH = ((%d)), Scnd\_CH = ((%d)…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xecac8](0xecac8.c) | `phydm_find_intf_distance` | 实现 phydm\_find\_intf\_distance：查询、读取或获取所需数据；调用 printk、\_\_aeabi\_uidivmod，使用字符串 "%s%sRTW: \[PHYDM\] \[f\_l, fc, fh\] = \[ %d, %d, %d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xecb90](0xecb90.c) | `phydm_csi_mask_setting` | 实现 phydm\_csi\_mask\_setting：处理相关业务逻辑；调用 phydm\_clean\_all\_csi\_mask、phydm\_csi\_mask\_enable、printk、phydm\_find\_fc、phydm\_find\_intf\_distance，使用字符串 "Don\\'t care"，并访问全局量 LAB\_000ecc02，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xecc70](0xecc70.c) | `phydm_spur_case_mapping` | 直接返回常量 0。 | 已注释 | — |
| [0xecc74](0xecc74.c) | `phydm_ch_to_rf_band` | 实现 phydm\_ch\_to\_rf\_band：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] mapping channel to band fail…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xecce0](0xecce0.c) | `phydm_rf_psd_jgr3` | 直接返回常量 0。 | 已注释 | — |
| [0xecce4](0xecce4.c) | `phydm_find_intf_distance_jgr3` | 实现 phydm\_find\_intf\_distance\_jgr3：查询、读取或获取所需数据；调用 printk，使用字符串 "%s%sRTW: \[PHYDM\] \[f\_l, fc, fh\] = \[ %d, %d, %d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xecde6](0xecde6.c) | `phydm_set_csi_mask_jgr3` | 实现 phydm\_set\_csi\_mask\_jgr3：设置、写入或发送数据；调用 odm\_read\_1byte、odm\_read\_4byte、printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] Pre Mask tone idx\[%d\]: Reg0x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xed1bc](0xed1bc.c) | `phydm_csi_mask_setting_jgr3` | 实现 phydm\_csi\_mask\_setting\_jgr3：处理相关业务逻辑；调用 phydm\_csi\_mask\_enable、phydm\_clean\_all\_csi\_mask、printk、phydm\_find\_fc、phydm\_find\_intf\_distance\_jgr3，使用字符串 "Don\\'t care"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xed2be](0xed2be.c) | `phydm_nbi_reset_jgr3` | 实现 phydm\_nbi\_reset\_jgr3：清理、释放相关资源或注销对象；调用 odm\_set\_bb\_reg。 | 已确认（静态）、重点复核 | — |
| [0xed2fe](0xed2fe.c) | `phydm_set_nbi_reg_jgr3` | 实现 phydm\_set\_nbi\_reg\_jgr3：设置、写入或发送数据；调用 odm\_read\_1byte、odm\_set\_bb\_reg、printk，使用字符串 "%s%sRTW: \[PHYDM\] Set tone idx\[%d\]:PATH-A = ((…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xed386](0xed386.c) | `phydm_nbi_enable_jgr3` | 实现 phydm\_nbi\_enable\_jgr3：初始化、分配或创建对象并建立所需关联；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] Enable NBI=%d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xed458](0xed458.c) | `phydm_nbi_setting_jgr3` | 实现 phydm\_nbi\_setting\_jgr3：处理相关业务逻辑；调用 phydm\_nbi\_reset\_jgr3、phydm\_nbi\_enable\_jgr3、printk、phydm\_find\_fc、phydm\_find\_intf\_distance\_jgr3，使用字符串 "Don\\'t care"，并访问全局量 LAB\_000ed4e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xed57c](0xed57c.c) | `phydm_phystat_rpt_jgr3` | 实现 phydm\_phystat\_rpt\_jgr3：处理相关业务逻辑；调用 odm\_set\_bb\_reg、odm\_get\_bb\_reg，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xed8f2](0xed8f2.c) | `phydm_ex_hal8814b_wifi_only_hw_config` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xed8f4](0xed8f4.c) | `phydm_user_position_for_sniffer` | 实现 phydm\_user\_position\_for\_sniffer：处理相关业务逻辑；调用 odm\_set\_bb\_reg。 | 已确认（静态）、重点复核 | — |
| [0xed92a](0xed92a.c) | `phydm_bb_ctrl_txagc_ofst_jgr3` | 实现 phydm\_bb\_ctrl\_txagc\_ofst\_jgr3：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] Pw\_ofst=0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xed9f0](0xed9f0.c) | `phydm_nbi_setting` | 实现 phydm\_nbi\_setting：处理相关业务逻辑；调用 phydm\_nbi\_enable、printk、phydm\_find\_fc、phydm\_find\_intf\_distance、phydm\_set\_nbi\_reg，使用字符串 "Don\\'t care"，并访问全局量 LAB\_000edac0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xedacc](0xedacc.c) | `phydm_nbi_debug` | 实现 phydm\_nbi\_debug：输出日志或调试信息；调用 memset、sscanf、strcmp、snprintf、f\_intf，使用字符串 "%d"，并访问全局量 LAB\_000edc5c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xedd18](0xedd18.c) | `phydm_csi_debug` | 实现 phydm\_csi\_debug：输出日志或调试信息；调用 memset、sscanf、strcmp、snprintf、f\_intf，使用字符串 "%d"，并访问全局量 LAB\_000edeac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xedf50](0xedf50.c) | `phydm_stop_ck320` | 实现 phydm\_stop\_ck320：清理、释放相关资源或注销对象；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xedf90](0xedf90.c) | `phydm_bb_ctrl_txagc_ofst` | 实现 phydm\_bb\_ctrl\_txagc\_ofst：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg，使用字符串 "\[Warning\]\[%s\] Ofst=%d"，并访问全局量 LAB\_000edfb2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xee0f8](0xee0f8.c) | `phydm_set_bb_txagc_offset` | 实现 phydm\_set\_bb\_txagc\_offset：设置、写入或发送数据；调用 printk、phydm\_bb\_ctrl\_txagc\_ofst、phydm\_bb\_ctrl\_txagc\_ofst\_jgr3，使用字符串 "%s%sRTW: \[PHYDM\] power\_offset=%d, add\_half\_db…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xee19a](0xee19a.c) | `phydm_reset_txagc` | 实现 phydm\_reset\_txagc：清理、释放相关资源或注销对象；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] Only for JGR3 ICs! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xee26e](0xee26e.c) | `phydm_api_shift_txagc` | 实现 phydm\_api\_shift\_txagc：处理相关业务逻辑；调用 odm\_get\_bb\_reg、config\_phydm\_write\_txagc\_ref\_8733b、printk、path，使用字符串 "%s%sRTW: \[PHYDM\] %s: path-%d txagc\_cck\_ref=%x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xee36c](0xee36c.c) | `phydm_api_set_txagc` | 实现 phydm\_api\_set\_txagc：设置、写入或发送数据；调用 config\_phydm\_read\_txagc\_8733b、config\_phydm\_read\_txagc\_diff\_8733b、phydm\_write\_txagc\_1byte\_8733b、printk，使用字符串 "%s%sRTW: \[PHYDM\] %s: path-%d rate\_idx=%x base…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xee430](0xee430.c) | `phydm_api_get_txagc` | 实现 phydm\_api\_get\_txagc：查询、读取或获取所需数据；调用 config\_phydm\_read\_txagc\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xee44c](0xee44c.c) | `phydm_api_switch_bw_channel` | 实现 phydm\_api\_switch\_bw\_channel：处理相关业务逻辑；调用 config\_phydm\_switch\_channel\_bw\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xee462](0xee462.c) | `phydm_api_trx_mode` | 实现 phydm\_api\_trx\_mode：处理相关业务逻辑；调用 config\_phydm\_trx\_mode\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xee478](0xee478.c) | `phydm_start_cck_cont_tx_jgr3` | 实现 phydm\_start\_cck\_cont\_tx\_jgr3：初始化、分配或创建对象并建立所需关联；调用 odm\_get\_bb\_reg、odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xee53c](0xee53c.c) | `phydm_stop_cck_cont_tx_jgr3` | 实现 phydm\_stop\_cck\_cont\_tx\_jgr3：清理、释放相关资源或注销对象；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xee5ce](0xee5ce.c) | `phydm_start_ofdm_cont_tx_jgr3` | 实现 phydm\_start\_ofdm\_cont\_tx\_jgr3：初始化、分配或创建对象并建立所需关联；调用 odm\_get\_bb\_reg、odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xee634](0xee634.c) | `phydm_stop_ofdm_cont_tx_jgr3` | 实现 phydm\_stop\_ofdm\_cont\_tx\_jgr3：清理、释放相关资源或注销对象；调用 odm\_set\_bb\_reg、ODM\_delay\_ms，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xee67a](0xee67a.c) | `phydm_stop_pmac_tx_jgr3` | 实现 phydm\_stop\_pmac\_tx\_jgr3：清理、释放相关资源或注销对象；调用 odm\_set\_bb\_reg、phydm\_stop\_ofdm\_cont\_tx\_jgr3、phydm\_stop\_cck\_cont\_tx\_jgr3，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xee75a](0xee75a.c) | `phydm_set_mac_phy_txinfo_jgr3` | 实现 phydm\_set\_mac\_phy\_txinfo\_jgr3：设置、写入或发送数据；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xee854](0xee854.c) | `phydm_set_sig_jgr3` | 实现 phydm\_set\_sig\_jgr3：设置、写入或发送数据；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xee99a](0xee99a.c) | `phydm_set_cck_preamble_hdr_jgr3` | 实现 phydm\_set\_cck\_preamble\_hdr\_jgr3：设置、写入或发送数据；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeea8a](0xeea8a.c) | `phydm_set_mode_jgr3` | 实现 phydm\_set\_mode\_jgr3：设置、写入或发送数据；调用 phydm\_start\_ofdm\_cont\_tx\_jgr3、phydm\_start\_cck\_cont\_tx\_jgr3，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeeaaa](0xeeaaa.c) | `phydm_set_pmac_txon_jgr3` | 实现 phydm\_set\_pmac\_txon\_jgr3：设置、写入或发送数据；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeeb70](0xeeb70.c) | `phydm_set_pmac_tx_jgr3` | 实现 phydm\_set\_pmac\_tx\_jgr3：设置、写入或发送数据；调用 phydm\_is\_cck\_rate、phydm\_is\_ofdm\_rate、phydm\_is\_ht\_rate、phydm\_is\_vht\_rate、phydm\_stop\_pmac\_tx\_jgr3，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeebf2](0xeebf2.c) | `phydm_set_tmac_tx_jgr3` | 实现 phydm\_set\_tmac\_tx\_jgr3：设置、写入或发送数据；调用 odm\_get\_bb\_reg、odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeec40](0xeec40.c) | `phydm_start_cck_cont_tx` | 实现 phydm\_start\_cck\_cont\_tx：初始化、分配或创建对象并建立所需关联；调用 phydm\_start\_cck\_cont\_tx\_jgr3，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeec58](0xeec58.c) | `phydm_stop_cck_cont_tx` | 实现 phydm\_stop\_cck\_cont\_tx：清理、释放相关资源或注销对象；调用 phydm\_stop\_cck\_cont\_tx\_jgr3，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeec70](0xeec70.c) | `phydm_start_ofdm_cont_tx` | 实现 phydm\_start\_ofdm\_cont\_tx：初始化、分配或创建对象并建立所需关联；调用 phydm\_start\_ofdm\_cont\_tx\_jgr3，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeec88](0xeec88.c) | `phydm_stop_ofdm_cont_tx` | 实现 phydm\_stop\_ofdm\_cont\_tx：清理、释放相关资源或注销对象；调用 phydm\_stop\_ofdm\_cont\_tx\_jgr3，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeeca0](0xeeca0.c) | `phydm_set_pmac_tx` | 实现 phydm\_set\_pmac\_tx：设置、写入或发送数据；调用 phydm\_set\_pmac\_tx\_jgr3，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeecb8](0xeecb8.c) | `phydm_set_tmac_tx` | 实现 phydm\_set\_tmac\_tx：设置、写入或发送数据；调用 phydm\_set\_tmac\_tx\_jgr3，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xeecd0](0xeecd0.c) | `phydm_pmac_tx_dbg` | 实现 phydm\_pmac\_tx\_dbg：处理相关业务逻辑；调用 memset、sscanf、strcmp、snprintf、odm\_memory\_set，使用字符串 "%d"，并访问全局量 LAB\_000eed50，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xeeff0](0xeeff0.c) | `phydm_mp_set_single_tone_jgr3` | 实现 phydm\_mp\_set\_single\_tone\_jgr3：设置、写入或发送数据；调用 odm\_get\_rf\_reg、odm\_set\_bb\_reg、odm\_set\_rf\_reg，操作全局量 LAB\_000ef292、LAB\_000ef26c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xef2c6](0xef2c6.c) | `phydm_mp_set_carrier_supp_jgr3` | 实现 phydm\_mp\_set\_carrier\_supp\_jgr3：设置、写入或发送数据；调用 phydm\_is\_cck\_rate、odm\_set\_bb\_reg、odm\_get\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xef456](0xef456.c) | `phydm_mp_set_single_carrier_jgr3` | 实现 phydm\_mp\_set\_single\_carrier\_jgr3：设置、写入或发送数据；调用 odm\_set\_bb\_reg、ODM\_delay\_ms、odm\_get\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xef4fe](0xef4fe.c) | `phydm_mp_get_tx_ok_jgr3` | 实现 phydm\_mp\_get\_tx\_ok\_jgr3：查询、读取或获取所需数据；调用 phydm\_is\_cck\_rate、odm\_get\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xef53e](0xef53e.c) | `phydm_mp_get_rx_ok_jgr3` | 实现 phydm\_mp\_get\_rx\_ok\_jgr3：查询、读取或获取所需数据；调用 odm\_get\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xef602](0xef602.c) | `phydm_mp_set_crystal_cap` | 将调用转交给 phydm\_set\_crystal\_cap，不传入参数。 | 已注释 | — |
| [0xef60a](0xef60a.c) | `phydm_mp_set_single_tone` | 实现 phydm\_mp\_set\_single\_tone：设置、写入或发送数据；调用 phydm\_mp\_set\_single\_tone\_jgr3，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xef622](0xef622.c) | `phydm_mp_set_carrier_supp` | 实现 phydm\_mp\_set\_carrier\_supp：设置、写入或发送数据；调用 phydm\_mp\_set\_carrier\_supp\_jgr3，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xef63a](0xef63a.c) | `phydm_mp_set_single_carrier` | 实现 phydm\_mp\_set\_single\_carrier：设置、写入或发送数据；调用 phydm\_mp\_set\_single\_carrier\_jgr3，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xef652](0xef652.c) | `phydm_mp_reset_rx_counters_phy` | 将调用转交给 phydm\_reset\_bb\_hw\_cnt，不传入参数。 | 已注释 | — |
| [0xef65a](0xef65a.c) | `phydm_mp_get_tx_ok` | 实现 phydm\_mp\_get\_tx\_ok：查询、读取或获取所需数据；调用 phydm\_mp\_get\_tx\_ok\_jgr3，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xef672](0xef672.c) | `phydm_mp_get_rx_ok` | 实现 phydm\_mp\_get\_rx\_ok：查询、读取或获取所需数据；调用 phydm\_mp\_get\_rx\_ok\_jgr3，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xef68c](0xef68c.c) | `halrf_match_iqk_version` | 实现 halrf\_match\_iqk\_version：检查条件或比较数据并返回判断结果；调用 odm\_move\_memory、sscanf、odm\_get\_hw\_img\_version，使用字符串 "0x01"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xef846](0xef846.c) | `halrf_rf_lna_setting` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xef848](0xef848.c) | `halrf_support_ability_debug` | 实现 halrf\_support\_ability\_debug：输出日志或调试信息；调用 memset、sscanf、snprintf，使用字符串 "%d"，并访问全局量 LAB\_000efad0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xefaf4](0xefaf4.c) | `halrf_cmn_info_init` | 实现 halrf\_cmn\_info\_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x27c4、0x3319、0x2789。 | 已确认（静态）、重点复核 | — |
| [0xefb1e](0xefb1e.c) | `halrf_cmn_info_hook` | 实现 halrf\_cmn\_info\_hook：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段，使用常量 0x27a4、0x27a8、0x27ac。 | 已确认（静态）、重点复核 | — |
| [0xefb54](0xefb54.c) | `halrf_cmn_info_set` | 实现 halrf\_cmn\_info\_set：设置、写入或发送数据；按多分支选择处理路径，读写参数对象字段，使用常量 0x2784、0x278a、0x5a12。 | 已确认（静态）、重点复核 | — |
| [0xefbbc](0xefbbc.c) | `halrf_cmn_info_get` | 实现 halrf\_cmn\_info\_get：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x2784、0x5a12，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xefbdc](0xefbdc.c) | `halrf_supportability_init_mp` | 实现 halrf\_supportability\_init\_mp：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "%s%sRTW: \[RF\] IC = ((0x%x)), RF\_Supportabilit…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xefc44](0xefc44.c) | `halrf_supportability_init` | 实现 halrf\_supportability\_init：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "%s%sRTW: \[RF\] IC = ((0x%x)), RF\_Supportabilit…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xefcac](0xefcac.c) | `halrf_rfk_power_save` | 实现 halrf\_rfk\_power\_save：设置、写入或发送数据；调用 halrf\_rfk\_power\_save\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xefcbe](0xefcbe.c) | `halrf_reload_iqk` | 实现 halrf\_reload\_iqk：处理相关业务逻辑；调用 halrf\_rfk\_power\_save。 | 已确认（静态）、重点复核 | — |
| [0xefcd2](0xefcd2.c) | `halrf_rfk_handshake` | 实现 halrf\_rfk\_handshake：处理相关业务逻辑；调用 halrf\_rfk\_handshake\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xefcf0](0xefcf0.c) | `halrf_bbreset` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xefcf2](0xefcf2.c) | `config_halrf_path_adda_setting_trigger` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xefcf4](0xefcf4.c) | `halrf_dack_restore` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xefcf6](0xefcf6.c) | `halrf_dack_trigger` | 实现 halrf\_dack\_trigger：处理相关业务逻辑；调用 odm\_get\_current\_time、odm\_get\_progressing\_time、printk，使用字符串 "%s%sRTW: \[RF\] \[DACK\]DACK progressing\_time = %…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xefd5a](0xefd5a.c) | `halrf_dack_dbg` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xefd5c](0xefd5c.c) | `halrf_segment_iqk_trigger` | 实现 halrf\_segment\_iqk\_trigger：处理相关业务逻辑；调用 halrf\_rfk\_handshake、odm\_acquire\_spin\_lock、odm\_release\_spin\_lock、odm\_get\_current\_time、halrf\_rfk\_power\_save，使用字符串 "%s%sRTW: \[RF\] \[IQK\]IQK progressing\_time = %ll…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xefebc](0xefebc.c) | `halrf_iqk_trigger` | 实现 halrf\_iqk\_trigger：处理相关业务逻辑；调用 halrf\_rfk\_handshake、odm\_acquire\_spin\_lock、odm\_release\_spin\_lock、odm\_get\_current\_time、halrf\_rfk\_power\_save，使用字符串 "%s%sRTW: \[RF\] \[IQK\]Trigger IQK progressing\_ti…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf0016](0xf0016.c) | `halrf_lck_trigger` | 实现 halrf\_lck\_trigger：处理相关业务逻辑；调用 odm\_acquire\_spin\_lock、odm\_release\_spin\_lock、odm\_get\_current\_time、phy\_lc\_calibrate\_8733b、odm\_get\_progressing\_time，使用字符串 "%s%sRTW: \[RF\] \[LCK\]LCK progressing\_time = %ll…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf0180](0xf0180.c) | `halrf_aac_check` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf0182](0xf0182.c) | `halrf_rxdck` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf0184](0xf0184.c) | `halrf_x2k_check` | 实现 halrf\_x2k\_check：检查条件或比较数据并返回判断结果；调用 phy\_x2\_check\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf01a2](0xf01a2.c) | `halrf_set_rfsupportability` | 实现 halrf\_set\_rfsupportability：设置、写入或发送数据；调用 halrf\_supportability\_init、halrf\_supportability\_init\_mp，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf01d4](0xf01d4.c) | `halrf_rfe_definition` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf01d6](0xf01d6.c) | `halrf_dpk_trigger` | 实现 halrf\_dpk\_trigger：处理相关业务逻辑；调用 halrf\_rfk\_handshake、odm\_acquire\_spin\_lock、odm\_release\_spin\_lock、odm\_get\_current\_time、halrf\_rfk\_power\_save，使用字符串 "%s%sRTW: \[RF\] \[DPK\]DPK progressing\_time = %ll…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf032c](0xf032c.c) | `halrf_set_dpkbychannel` | 将 param\_2 写入 param\_1 偏移 0x5dce 处的字段。 | 已注释 | — |
| [0xf0336](0xf0336.c) | `halrf_set_dpkenable` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf0338](0xf0338.c) | `halrf_get_dpkbychannel` | 直接返回常量 1。 | 已注释 | — |
| [0xf033c](0xf033c.c) | `halrf_get_dpkenable` | 直接返回常量 1。 | 已注释 | — |
| [0xf0340](0xf0340.c) | `halrf_dpk_result_check` | 直接返回常量 0。 | 已注释 | — |
| [0xf0344](0xf0344.c) | `halrf_dpk_sram_read` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf0346](0xf0346.c) | `halrf_dpk_enable_disable` | 实现 halrf\_dpk\_enable\_disable：清理、释放相关资源或注销对象；调用 odm\_acquire\_spin\_lock、odm\_release\_spin\_lock、printk，使用字符串 "%s%sRTW: \[RF\] == Return the DPK CMD, because …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf03c4](0xf03c4.c) | `halrf_dpk_track` | 实现 halrf\_dpk\_track：处理相关业务逻辑；调用 dpk\_track\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf041a](0xf041a.c) | `halrf_set_dpk_track` | 实现 halrf\_set\_dpk\_track：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x2784、0xffffffbf。 | 已确认（静态）、重点复核 | — |
| [0xf043a](0xf043a.c) | `halrf_dpk_reload` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf043c](0xf043c.c) | `halrf_dpk_switch` | 实现 halrf\_dpk\_switch：处理相关业务逻辑；调用 halrf\_dpk\_enable\_disable、halrf\_dpk\_trigger，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf048c](0xf048c.c) | `_halrf_dpk_info_by_chip` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf048e](0xf048e.c) | `_halrf_display_dpk_info` | 实现 \_halrf\_display\_dpk\_info：处理相关业务逻辑；调用 snprintf、d、Ver、result、thermal，使用字符串 " ===============\[ DPK info %s \]==============…"，并访问全局量 LAB\_000f04a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf0aa4](0xf0aa4.c) | `halrf_dpk_debug_cmd` | 实现 halrf\_dpk\_debug\_cmd：输出日志或调试信息；调用 strcmp、snprintf、halrf\_dpk\_enable\_disable、\_halrf\_display\_dpk\_info、halrf\_dpk\_switch，使用字符串 "switch"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf0cb0](0xf0cb0.c) | `halrf_dpk_c2h_report_transfer` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf0cb2](0xf0cb2.c) | `halrf_dpk_info_rsvd_page` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf0cb4](0xf0cb4.c) | `halrf_iqk_info_rsvd_page` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf0cb6](0xf0cb6.c) | `halrf_config_rfk_with_header_file` | 实现 halrf\_config\_rfk\_with\_header\_file：处理相关业务逻辑；调用 odm\_read\_and\_config\_mp\_8733b\_cal\_init、phydm\_set\_reg\_by\_fw、printk，使用字符串 "%s%sRTW: \[RF\] phy param offload end!result = …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf0d2a](0xf0d2a.c) | `halrf_txgapk_trigger` | 实现 halrf\_txgapk\_trigger：处理相关业务逻辑；调用 halrf\_rfk\_handshake、odm\_get\_current\_time、halrf\_rfk\_power\_save、halrf\_txgapk\_8733b、odm\_get\_progressing\_time，使用字符串 "%s%sRTW: \[RF\] \[TGGC\]TXGAPK progressing\_time =…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf0dd6](0xf0dd6.c) | `halrf_spur_compensation` | 实现 halrf\_spur\_compensation：处理相关业务逻辑；调用 halrf\_rfk\_power\_save、halrf\_spur\_compensation\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf0dfa](0xf0dfa.c) | `halrf_tssi_get_efuse` | 实现 halrf\_tssi\_get\_efuse：查询、读取或获取所需数据；调用 halrf\_tssi\_get\_efuse\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf0e0c](0xf0e0c.c) | `halrf_do_rxbb_dck` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf0e0e](0xf0e0e.c) | `halrf_do_tssi` | 实现 halrf\_do\_tssi：处理相关业务逻辑；调用 halrf\_rfk\_power\_save、halrf\_do\_tssi\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf0e32](0xf0e32.c) | `halrf_do_tssi_by_manual` | 直接返回常量 0。 | 已注释 | — |
| [0xf0e36](0xf0e36.c) | `halrf_set_tssi_enable` | 实现 halrf\_set\_tssi\_enable：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf0e6c](0xf0e6c.c) | `halrf_do_thermal` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf0e6e](0xf0e6e.c) | `halrf_set_tssi_value` | 实现 halrf\_set\_tssi\_value：设置、写入或发送数据；调用 halrf\_tssi\_set\_de\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf0e84](0xf0e84.c) | `halrf_set_tssi_power` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf0e86](0xf0e86.c) | `halrf_tssi_set_de_for_tx_verify` | 实现 halrf\_tssi\_set\_de\_for\_tx\_verify：检查条件或比较数据并返回判断结果；调用 halrf\_tssi\_set\_de\_for\_tx\_verify\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf0e98](0xf0e98.c) | `halrf_tssi_turn_target_power` | 实现 halrf\_tssi\_turn\_target\_power：处理相关业务逻辑；调用 halrf\_tssi\_set\_powerbyrate\_pout\_8733b，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf0ec0](0xf0ec0.c) | `halrf_tssi_set_power_offset` | 实现 halrf\_tssi\_set\_power\_offset：设置、写入或发送数据；调用 \_halrf\_tssi\_set\_powerlevel\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf0ed2](0xf0ed2.c) | `halrf_query_tssi_value` | 直接返回常量 0。 | 已注释 | — |
| [0xf0ed6](0xf0ed6.c) | `halrf_tssi_cck` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf0ed8](0xf0ed8.c) | `halrf_thermal_cck` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf0eda](0xf0eda.c) | `halrf_tssi_set_de` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf0edc](0xf0edc.c) | `halrf_tssi_dck` | 实现 halrf\_tssi\_dck：处理相关业务逻辑；调用 halrf\_rfk\_handshake。 | 已确认（静态）、重点复核 | — |
| [0xf0ef0](0xf0ef0.c) | `halrf_init` | 实现 halrf\_init：初始化、分配或创建对象并建立所需关联；调用 printk、halrf\_init\_debug\_setting、halrf\_set\_rfsupportability、halrf\_dack\_trigger、halrf\_x2k\_check，使用字符串 "%s%sRTW: \[RF\] HALRF\_Init "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf0f6a](0xf0f6a.c) | `halrf_calculate_tssi_codeword` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf0f6c](0xf0f6c.c) | `halrf_set_tssi_codeword` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf0f6e](0xf0f6e.c) | `halrf_get_tssi_codeword_for_txindex` | 直接返回常量 0x3c。 | 已注释 | — |
| [0xf0f72](0xf0f72.c) | `halrf_tssi_clean_de` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf0f74](0xf0f74.c) | `halrf_tssi_trigger_de` | 直接返回常量 0。 | 已注释 | — |
| [0xf0f78](0xf0f78.c) | `halrf_tssi_get_de` | 直接返回常量 0。 | 已注释 | — |
| [0xf0f7c](0xf0f7c.c) | `halrf_get_online_tssi_de` | 实现 halrf\_get\_online\_tssi\_de：查询、读取或获取所需数据；调用 halrf\_get\_online\_tssi\_de\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf0f92](0xf0f92.c) | `halrf_tssi_trigger` | 实现 halrf\_tssi\_trigger：处理相关业务逻辑；调用 printk、halrf\_tssi\_dck、halrf\_do\_tssi，使用字符串 "%s%sRTW: \[RF\] \[TSSI\]======&gt;%s MP Mode UI chos…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf1038](0xf1038.c) | `halrf_rf_k_connect_trigger` | 实现 halrf\_rf\_k\_connect\_trigger：初始化、分配或创建对象并建立所需关联；调用 odm\_get\_bb\_reg、halrf\_dis\_cca\_8733b、halrf\_txgapk\_trigger、halrf\_segment\_iqk\_trigger、halrf\_tssi\_trigger，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf10fa](0xf10fa.c) | `halrf_txgapk_write_gain_table` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf10fc](0xf10fc.c) | `halrf_txgapk_reload_tx_gain` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf10fe](0xf10fe.c) | `halrf_txgap_enable_disable` | 实现 halrf\_txgap\_enable\_disable：清理、释放相关资源或注销对象；调用 halrf\_txgapk\_trigger，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf1122](0xf1122.c) | `_halrf_get_power_offset_by_thermal_8733b` | 实现 \_halrf\_get\_power\_offset\_by\_thermal\_8733b：查询、读取或获取所需数据；调用 phydm\_get\_tx\_rate、memcpy、printk、odm\_move\_memory，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[TSSI\] ======&gt;%s "，并访问全局量 DAT\_00125df4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf14a2](0xf14a2.c) | `halrf_powertracking_thermal` | 实现 halrf\_powertracking\_thermal：处理相关业务逻辑；调用 phydm\_get\_tx\_rate、printk、odm\_get\_bb\_reg、SBORROW4、SCARRY4，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[TSSI\] return!! txpowertrac…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf1764](0xf1764.c) | `halrf_watchdog` | 实现 halrf\_watchdog：处理相关业务逻辑；调用 phydm\_rf\_watchdog、halrf\_dpk\_track、halrf\_powertracking\_thermal，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf17ac](0xf17ac.c) | `halrf_xtal_thermal_track` | 实现 halrf\_xtal\_thermal\_track：处理相关业务逻辑；调用 printk、odm\_get\_rf\_reg、odm\_move\_memory、UnsignedSaturate、UnsignedDoesSaturate，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[xtal\] ======&gt;%s "，并访问全局量 LAB\_000f1b70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf1c62](0xf1c62.c) | `_halrf_dump_subpage` | 实现 \_halrf\_dump\_subpage：输出日志或调试信息；调用 snprintf、printk、odm\_set\_bb\_reg、odm\_get\_bb\_reg，使用字符串 " ===============\[ Subpage\_%d start\]==========…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf1dea](0xf1dea.c) | `halrf_dump_rfk_reg` | 实现 halrf\_dump\_rfk\_reg：输出日志或调试信息；调用 memset、snprintf、printk、odm\_get\_bb\_reg、sscanf，使用字符串 "CMD is Unsupported due to IC type!!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf1fdc](0xf1fdc.c) | `halrf_reload_bp` | 实现 halrf\_reload\_bp：处理相关业务逻辑；调用 odm\_write\_4byte，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf2000](0xf2000.c) | `halrf_reload_bprf` | 实现 halrf\_reload\_bprf：处理相关业务逻辑；调用 odm\_set\_rf\_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf2060](0xf2060.c) | `halrf_bp` | 实现 halrf\_bp：处理相关业务逻辑；调用 odm\_read\_4byte，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf2084](0xf2084.c) | `halrf_bprf` | 实现 halrf\_bprf：处理相关业务逻辑；调用 odm\_get\_rf\_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf20e2](0xf20e2.c) | `halrf_swap` | 实现 halrf\_swap：复制、移动或整理数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf20ec](0xf20ec.c) | `halrf_bubble` | 实现 halrf\_bubble：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x200、0x1ff。 | 已确认（静态）、重点复核 | — |
| [0xf211e](0xf211e.c) | `halrf_b_sort` | 实现 halrf\_b\_sort：复制、移动或整理数据；调用 printk、halrf\_bubble，使用字符串 "%s%sRTW: \[RF\] \[DACK\]bubble!!!!!!!!!!!!"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf21a2](0xf21a2.c) | `halrf_minmax_compare` | 实现 halrf\_minmax\_compare：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x200。 | 已确认（静态）、重点复核 | — |
| [0xf2204](0xf2204.c) | `halrf_delta` | 实现 halrf\_delta：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1ff、0x200、0x400，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xf225c](0xf225c.c) | `halrf_compare` | 实现 halrf\_compare：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: \[RF\] \[DACK\]overflow!!!!!!!!!!!!!!!"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf22ba](0xf22ba.c) | `halrf_mode` | 实现 halrf\_mode：处理相关业务逻辑；调用 ODM\_delay\_ms、odm\_get\_bb\_reg、halrf\_compare、halrf\_minmax\_compare、printk，使用字符串 "%s%sRTW: \[RF\] \[DACK\]i\_min=0x%x, i\_max=0x%x"，并访问全局量 LAB\_000f2498，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf257c](0xf257c.c) | `halrf_delay_10us` | 实现 halrf\_delay\_10us：执行同步、等待或加解锁操作；调用 ODM\_delay\_us，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf2598](0xf2598.c) | `halrf_basic_profile` | 实现 halrf\_basic\_profile：处理相关业务逻辑；调用 snprintf、halrf\_match\_iqk\_version，使用字符串 "%-35s: %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf3100](0xf3100.c) | `halrf_debug_trace` | 实现 halrf\_debug\_trace：输出日志或调试信息；调用 memset、sscanf、snprintf，使用字符串 "%d"，并访问全局量 LAB\_000f316c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf3404](0xf3404.c) | `halrf_dack_debug_cmd` | 实现 halrf\_dack\_debug\_cmd：输出日志或调试信息；调用 memset、sscanf、halrf\_dack\_trigger，使用字符串 "%d"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf345a](0xf345a.c) | `halrf_cmd_parser` | 实现 halrf\_cmd\_parser：处理相关业务逻辑；调用 memset、strcmp、snprintf、halrf\_support\_ability\_debug、halrf\_debug\_trace，使用字符串 "RF cmd ==&gt; "，并访问全局量 DAT\_001b5968，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xf367a](0xf367a.c) | `halrf_init_debug_setting` | 将 0x200 写入 param\_1 偏移 0x27c8 处的字段。 | 已注释 | — |
| [0xf3688](0xf3688.c) | `configure_txpower_track` | 实现 configure\_txpower\_track：处理相关业务逻辑；调用 configure\_txpower\_track\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf369c](0xf369c.c) | `odm_clear_txpowertracking_state` | 实现 odm\_clear\_txpowertracking\_state：清理、释放相关资源或注销对象；包含循环遍历，读写参数对象字段，使用常量 0x5778、0x577a、0x5776。 | 已确认（静态）、重点复核 | — |
| [0xf3730](0xf3730.c) | `odm_get_tracking_table` | 实现 odm\_get\_tracking\_table：查询、读取或获取所需数据；调用 memset、configure\_txpower\_track、printk，使用字符串 "%s%sRTW: \[RF\] absolute\_ofdm\_swing\_idx\[PATH\_B\]…"，并访问全局量 LAB\_000f391e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf3df0](0xf3df0.c) | `odm_pwrtrk_method` | 实现 odm\_pwrtrk\_method：处理相关业务逻辑；调用 memset、configure\_txpower\_track、printk、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \*\*\*Enter PwrTrk BBSWING\_MODE\*\*\*…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf3f38](0xf3f38.c) | `odm_txpowertracking_callback_thermal_meter` | 实现 odm\_txpowertracking\_callback\_thermal\_meter：处理相关业务逻辑；调用 memset、configure\_txpower\_track、printk、odm\_get\_rf\_reg、phydm\_get\_thermal\_offset，使用字符串 "%s%sRTW: \[RF\] ===&gt;%s bbsw\_idx\_cck\_base=%d "，并访问全局量 LAB\_000f43a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf4a7a](0xf4a7a.c) | `odm_txpowertracking_new_callback_thermal_meter` | 实现 odm\_txpowertracking\_new\_callback\_thermal\_meter：初始化、分配或创建对象并建立所需关联；调用 configure\_txpower\_track、printk、odm\_get\_rf\_reg、phydm\_get\_multi\_thermal\_offset、multi\_thermal\_trim，使用字符串 "%s%sRTW: \[RF\] ===&gt;odm\_txpowertracking\_callbac…"，并访问全局量 LAB\_000f537c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf54c8](0xf54c8.c) | `odm_reset_iqk_result` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf54ca](0xf54ca.c) | `odm_get_right_chnl_place_for_iqk` | 实现 odm\_get\_right\_chnl\_place\_for\_iqk：查询、读取或获取所需数据；操作全局量 UNK\_001693ec，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf552c](0xf552c.c) | `odm_iq_calibrate` | 实现 odm\_iq\_calibrate：处理相关业务逻辑；调用 halrf\_iqk\_trigger，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf559c](0xf559c.c) | `phydm_rf_init` | 实现 phydm\_rf\_init：初始化、分配或创建对象并建立所需关联；调用 odm\_txpowertracking\_init、odm\_clear\_txpowertracking\_state。 | 已确认（静态）、重点复核 | — |
| [0xf55ac](0xf55ac.c) | `phydm_rf_watchdog` | 将调用转交给 odm\_txpowertracking\_check，不传入参数。 | 已注释 | — |
| [0xf55b4](0xf55b4.c) | `get_swing_index` | 实现 get\_swing\_index：查询、读取或获取所需数据；调用 odm\_get\_bb\_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf5628](0xf5628.c) | `get_cck_swing_index` | 读取 cck\_swing\_index。 | 已注释 | — |
| [0xf568c](0xf568c.c) | `get_txagc_default_index` | 读取 txagc\_default\_index。 | 已注释 | — |
| [0xf56b6](0xf56b6.c) | `odm_txpowertracking_thermal_meter_init` | 实现 odm\_txpowertracking\_thermal\_meter\_init：初始化、分配或创建对象并建立所需关联；调用 get\_swing\_index、get\_cck\_swing\_index、printk、get\_txagc\_default\_index，使用字符串 "%s%sRTW: \[RF\] dm txpowertrack\_control = %d "，并访问全局量 LAB\_000f57a0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf58f4](0xf58f4.c) | `odm_txpowertracking_init` | 将调用转交给 odm\_txpowertracking\_thermal\_meter\_init，不传入参数。 | 已注释 | — |
| [0xf58fc](0xf58fc.c) | `odm_txpowertracking_check_ce` | 实现 odm\_txpowertracking\_check\_ce：检查条件或比较数据并返回判断结果；调用 odm\_set\_rf\_reg、odm\_txpowertracking\_callback\_thermal\_meter，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf5a46](0xf5a46.c) | `odm_txpowertracking_check` | 实现 odm\_txpowertracking\_check：检查条件或比较数据并返回判断结果；调用 odm\_txpowertracking\_check\_ce，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf5a58](0xf5a58.c) | `odm_txpowertracking_direct_ce` | 实现 odm\_txpowertracking\_direct\_ce：处理相关业务逻辑；调用 odm\_set\_rf\_reg、odm\_txpowertracking\_callback\_thermal\_meter，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf5aba](0xf5aba.c) | `odm_txpowertracking_check_mp` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf5abc](0xf5abc.c) | `odm_txpowertracking_check_ap` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf5ac0](0xf5ac0.c) | `odm_check_power_status` | 直接返回常量 1。 | 已注释 | — |
| [0xf5ac4](0xf5ac4.c) | `halrf_update_pwr_track` | 实现 halrf\_update\_pwr\_track：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: \[RF\] Pwr Track Get rate=0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf5b06](0xf5b06.c) | `halrf_set_pwr_track` | 实现 halrf\_set\_pwr\_track：设置、写入或发送数据；调用 configure\_txpower\_track、odm\_clear\_txpowertracking\_state、halrf\_do\_tssi、halrf\_calculate\_tssi\_codeword、halrf\_set\_tssi\_codeword，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf5bbc](0xf5bbc.c) | `phydm_set_kfree_to_rf_8814a` | 实现 phydm\_set\_kfree\_to\_rf\_8814a：设置、写入或发送数据；调用 odm\_set\_rf\_reg、printk、phy\_ConfigKFree8814A，使用字符串 "%s%sRTW: \[RF\] phy\_ConfigKFree8814A(): RF\_0x55…"，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf5f14](0xf5f14.c) | `phydm_get_thermal_trim_offset_8821c` | 实现 phydm\_get\_thermal\_trim\_offset\_8821c：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8821c thermal trim flag…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf5fda](0xf5fda.c) | `phydm_get_power_trim_offset_8821c` | 实现 phydm\_get\_power\_trim\_offset\_8821c：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8821c power trim flag:0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf6116](0xf6116.c) | `phydm_set_kfree_to_rf_8821c` | 实现 phydm\_set\_kfree\_to\_rf\_8821c：设置、写入或发送数据；调用 odm\_set\_rf\_reg、odm\_get\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8821c 0x55\[19:14\]=0x%X …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6232](0xf6232.c) | `phydm_clear_kfree_to_rf_8821c` | 实现 phydm\_clear\_kfree\_to\_rf\_8821c：清理、释放相关资源或注销对象；调用 odm\_set\_rf\_reg、odm\_get\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8821c 0x55\[19:14\]=0x%X …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6352](0xf6352.c) | `phydm_get_thermal_trim_offset_8822b` | 实现 phydm\_get\_thermal\_trim\_offset\_8822b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8822b thermal trim flag…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6418](0xf6418.c) | `phydm_get_power_trim_offset_8822b` | 实现 phydm\_get\_power\_trim\_offset\_8822b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8822b power trim flag:0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf6630](0xf6630.c) | `phydm_set_pa_bias_to_rf_8822b` | 实现 phydm\_set\_pa\_bias\_to\_rf\_8822b：设置、写入或发送数据；调用 odm\_get\_rf\_reg、UnsignedSaturate、UnsignedDoesSaturate、printk、rf，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8822b 2g rf(0x51)=0x%X …"，并访问全局量 LAB\_000f68aa，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf68c2](0xf68c2.c) | `phydm_get_pa_bias_offset_8822b` | 实现 phydm\_get\_pa\_bias\_offset\_8822b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk、phydm\_set\_pa\_bias\_to\_rf\_8822b，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8822b 2g tx pa bias no …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf69c8](0xf69c8.c) | `phydm_set_kfree_to_rf_8822b` | 实现 phydm\_set\_kfree\_to\_rf\_8822b：设置、写入或发送数据；调用 odm\_set\_rf\_reg、odm\_get\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8822b 0x55\[19:14\]=0x%X …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6a7e](0xf6a7e.c) | `phydm_clear_kfree_to_rf_8822b` | 实现 phydm\_clear\_kfree\_to\_rf\_8822b：清理、释放相关资源或注销对象；调用 odm\_set\_rf\_reg、odm\_get\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8822b clear power trim …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6b86](0xf6b86.c) | `phydm_get_thermal_trim_offset_8710b` | 实现 phydm\_get\_thermal\_trim\_offset\_8710b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8710b thermal trim flag…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6c4a](0xf6c4a.c) | `phydm_get_power_trim_offset_8710b` | 实现 phydm\_get\_power\_trim\_offset\_8710b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8710b power trim flag:0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6d0e](0xf6d0e.c) | `phydm_set_kfree_to_rf_8710b` | 实现 phydm\_set\_kfree\_to\_rf\_8710b：设置、写入或发送数据；调用 odm\_set\_rf\_reg、odm\_get\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8710b 0x55\[19:14\]=0x%X …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6d84](0xf6d84.c) | `phydm_clear_kfree_to_rf_8710b` | 实现 phydm\_clear\_kfree\_to\_rf\_8710b：清理、释放相关资源或注销对象；调用 odm\_set\_rf\_reg、odm\_get\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8710b clear power trim …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6dfa](0xf6dfa.c) | `phydm_get_thermal_trim_offset_8192f` | 实现 phydm\_get\_thermal\_trim\_offset\_8192f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8192f thermal trim flag…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf6ec0](0xf6ec0.c) | `phydm_get_power_trim_offset_8192f` | 实现 phydm\_get\_power\_trim\_offset\_8192f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8192F power trim flag:0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf70ba](0xf70ba.c) | `phydm_set_kfree_to_rf_8192f` | 实现 phydm\_set\_kfree\_to\_rf\_8192f：设置、写入或发送数据；调用 odm\_set\_rf\_reg、odm\_get\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8192F 0x55\[19:14\]=0x%X …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf732a](0xf732a.c) | `phydm_get_thermal_trim_offset_8198f` | 实现 phydm\_get\_thermal\_trim\_offset\_8198f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8198f efuse thermal tri…"，并访问全局量 LAB\_000f73ba，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf7432](0xf7432.c) | `phydm_get_power_trim_offset_8198f` | 实现 phydm\_get\_power\_trim\_offset\_8198f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8198f efuse Power Trim …"，并访问全局量 LAB\_000f7596，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf7666](0xf7666.c) | `phydm_get_pa_bias_offset_8198f` | 实现 phydm\_get\_pa\_bias\_offset\_8198f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8198f efuse Tx PA Bias …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf7816](0xf7816.c) | `phydm_get_set_lna_offset_8198f` | 实现 phydm\_get\_set\_lna\_offset\_8198f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk、odm\_set\_rf\_reg、odm\_get\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8198f efuse LNA Trim 0x…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf7a70](0xf7a70.c) | `phydm_set_kfree_to_rf_8198f` | 实现 phydm\_set\_kfree\_to\_rf\_8198f：设置、写入或发送数据；调用 printk、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] %s:Set kfree to rf 0x33…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf7be4](0xf7be4.c) | `phydm_clear_kfree_to_rf_8198f` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf7be6](0xf7be6.c) | `phydm_get_set_thermal_trim_offset_8822c` | 实现 phydm\_get\_set\_thermal\_trim\_offset\_8822c：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、odm\_set\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8822c thermal trim flag…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf7cf0](0xf7cf0.c) | `phydm_set_power_trim_offset_8822c` | 实现 phydm\_set\_power\_trim\_offset\_8822c：设置、写入或发送数据；调用 odm\_set\_rf\_reg，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf7f4c](0xf7f4c.c) | `phydm_get_set_power_trim_offset_8822c` | 实现 phydm\_get\_set\_power\_trim\_offset\_8822c：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、phydm\_set\_power\_trim\_offset\_8822c、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8822c power trim flag:0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf82ea](0xf82ea.c) | `phydm_get_tssi_trim_offset_8822c` | 实现 phydm\_get\_tssi\_trim\_offset\_8822c：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8822c tssi trim no PG "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf853c](0xf853c.c) | `phydm_get_tssi_trim_de_8822c` | 实现 phydm\_get\_tssi\_trim\_de\_8822c：查询、读取或获取所需数据；调用 printk、Channel，使用字符串 "%s%sRTW: \[RF\] \[kfree\] Channel(%d) is not exis…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf860c](0xf860c.c) | `phydm_get_set_pa_bias_offset_8822c` | 实现 phydm\_get\_set\_pa\_bias\_offset\_8822c：查询、读取或获取所需数据；调用 printk、odm\_efuse\_one\_byte\_read、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] ======&gt;%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf883c](0xf883c.c) | `phydm_get_set_thermal_trim_offset_8812f` | 实现 phydm\_get\_set\_thermal\_trim\_offset\_8812f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、odm\_set\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8812f thermal trim flag…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf894a](0xf894a.c) | `phydm_set_power_trim_offset_8812f` | 实现 phydm\_set\_power\_trim\_offset\_8812f：设置、写入或发送数据；调用 odm\_set\_rf\_reg，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf8b1c](0xf8b1c.c) | `phydm_get_set_power_trim_offset_8812f` | 实现 phydm\_get\_set\_power\_trim\_offset\_8812f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、phydm\_set\_power\_trim\_offset\_8812f、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8812f power trim flag:0…"，并访问全局量 LAB\_000f8d8e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xf8e56](0xf8e56.c) | `phydm_get_tssi_trim_offset_8812f` | 实现 phydm\_get\_tssi\_trim\_offset\_8812f：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8812f tssi trim no PG "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf9046](0xf9046.c) | `phydm_get_tssi_trim_de_8812f` | 实现 phydm\_get\_tssi\_trim\_de\_8812f：查询、读取或获取所需数据；调用 printk、Channel，使用字符串 "%s%sRTW: \[RF\] \[kfree\] Channel(%d) is not exis…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf9116](0xf9116.c) | `phydm_get_set_pa_bias_offset_8812f` | 实现 phydm\_get\_set\_pa\_bias\_offset\_8812f：查询、读取或获取所需数据；调用 printk、odm\_efuse\_one\_byte\_read、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] ======&gt;%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf9284](0xf9284.c) | `phydm_get_thermal_trim_offset_8195b` | 实现 phydm\_get\_thermal\_trim\_offset\_8195b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8195b thermal trim flag…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf934a](0xf934a.c) | `phydm_set_power_trim_rf_8195b` | 实现 phydm\_set\_power\_trim\_rf\_8195b：设置、写入或发送数据；调用 printk、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] %s:Set kfree to rf 0x33…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf9524](0xf9524.c) | `phydm_get_set_power_trim_offset_8195b` | 实现 phydm\_get\_set\_power\_trim\_offset\_8195b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、phydm\_set\_power\_trim\_rf\_8195b、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8195b power trim flag:0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf96fe](0xf96fe.c) | `phydm_get_set_pa_bias_offset_8195b` | 实现 phydm\_get\_set\_pa\_bias\_offset\_8195b：查询、读取或获取所需数据；调用 printk、odm\_efuse\_one\_byte\_read、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] ======&gt;%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf98b4](0xf98b4.c) | `phydm_get_thermal_trim_offset_8721d` | 实现 phydm\_get\_thermal\_trim\_offset\_8721d：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8721d thermal trim flag…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf997a](0xf997a.c) | `phydm_set_power_trim_rf_8721d` | 实现 phydm\_set\_power\_trim\_rf\_8721d：设置、写入或发送数据；调用 printk、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] %s:Set kfree to rf 0x33…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xf9bf4](0xf9bf4.c) | `phydm_get_set_power_trim_offset_8721d` | 实现 phydm\_get\_set\_power\_trim\_offset\_8721d：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、phydm\_set\_power\_trim\_rf\_8721d、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8721d power trim flag:0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf9e4c](0xf9e4c.c) | `phydm_get_set_pa_bias_offset_8721d` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xf9e4e](0xf9e4e.c) | `phydm_get_thermal_trim_offset_8197g` | 实现 phydm\_get\_thermal\_trim\_offset\_8197g：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8197g Efuse thermal S%d…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xf9fac](0xf9fac.c) | `phydm_set_power_trim_offset_8197g` | 实现 phydm\_set\_power\_trim\_offset\_8197g：设置、写入或发送数据；调用 odm\_set\_rf\_reg，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfa0ca](0xfa0ca.c) | `phydm_get_set_power_trim_offset_8197g` | 实现 phydm\_get\_set\_power\_trim\_offset\_8197g：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、phydm\_set\_power\_trim\_offset\_8197g、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8197g power trim flag:0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfa1ea](0xfa1ea.c) | `phydm_get_tssi_trim_offset_8197g` | 实现 phydm\_get\_tssi\_trim\_offset\_8197g：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8197g tssi trim no PG "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfa314](0xfa314.c) | `phydm_get_tssi_trim_de_8197g` | 实现 phydm\_get\_tssi\_trim\_de\_8197g：查询、读取或获取所需数据；调用 printk、Channel，使用字符串 "%s%sRTW: \[RF\] \[kfree\] Channel(%d) is not exis…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfa390](0xfa390.c) | `phydm_get_set_pa_bias_offset_8197g` | 实现 phydm\_get\_set\_pa\_bias\_offset\_8197g：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8197g tx pa bias no pg "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfa464](0xfa464.c) | `phydm_get_set_lna_offset_8197g` | 实现 phydm\_get\_set\_lna\_offset\_8197g：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk、odm\_get\_bb\_reg、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8197g lna trim no pg "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfa5ee](0xfa5ee.c) | `phydm_set_lna_trim_offset_8197g` | 实现 phydm\_set\_lna\_trim\_offset\_8197g：设置、写入或发送数据；调用 odm\_set\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8197g diversity lna tri…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfa718](0xfa718.c) | `phydm_get_thermal_trim_offset_8710c` | 实现 phydm\_get\_thermal\_trim\_offset\_8710c：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8710c Efuse thermal:0x%…"，并访问全局量 LAB\_000fa77a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfa824](0xfa824.c) | `phydm_set_power_trim_offset_8710c` | 实现 phydm\_set\_power\_trim\_offset\_8710c：设置、写入或发送数据；调用 odm\_set\_rf\_reg，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfa8c8](0xfa8c8.c) | `phydm_get_set_power_trim_offset_8710c` | 实现 phydm\_get\_set\_power\_trim\_offset\_8710c：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、phydm\_set\_power\_trim\_offset\_8710c、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8710c power trim flag:0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfa9e4](0xfa9e4.c) | `phydm_get_set_pa_bias_offset_8710c` | 实现 phydm\_get\_set\_pa\_bias\_offset\_8710c：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8710c tx pa bias no pg "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfaa94](0xfaa94.c) | `phydm_set_power_trim_offset_8814b` | 实现 phydm\_set\_power\_trim\_offset\_8814b：设置、写入或发送数据；调用 odm\_set\_rf\_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfad10](0xfad10.c) | `phydm_get_set_power_trim_offset_8814b` | 实现 phydm\_get\_set\_power\_trim\_offset\_8814b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk、phydm\_set\_power\_trim\_offset\_8814b，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8814b 2G power trim no …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfb0e0](0xfb0e0.c) | `phydm_get_tssi_trim_offset_8814b` | 实现 phydm\_get\_tssi\_trim\_offset\_8814b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8814b 2g tssi trim no P…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfb580](0xfb580.c) | `phydm_get_tssi_trim_de_8814b` | 实现 phydm\_get\_tssi\_trim\_de\_8814b：查询、读取或获取所需数据；调用 printk、Channel，使用字符串 "%s%sRTW: \[RF\] \[kfree\] Channel(%d) is not exis…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfb650](0xfb650.c) | `phydm_set_pabias_bandedge_2g_rf_8814b` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xfb652](0xfb652.c) | `phydm_set_pabias_bandedge_5g_rf_8814b` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xfb654](0xfb654.c) | `phydm_get_pa_bias_offset_8814b` | 实现 phydm\_get\_pa\_bias\_offset\_8814b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8814b 2g PA Bias K no P…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfb84c](0xfb84c.c) | `phydm_get_thermal_trim_offset_8814b` | 实现 phydm\_get\_thermal\_trim\_offset\_8814b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8814b Efuse thermal S%d…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfb9da](0xfb9da.c) | `phydm_get_thermal_trim_offset_8733b` | 实现 phydm\_get\_thermal\_trim\_offset\_8733b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8733B thermal trim flag…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfbaa0](0xfbaa0.c) | `phydm_get_set_power_trim_offset_8733b` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xfbaa2](0xfbaa2.c) | `phydm_get_tssi_trim_offset_8733b` | 实现 phydm\_get\_tssi\_trim\_offset\_8733b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8733B tssi trim no PG "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfbcb0](0xfbcb0.c) | `phydm_get_tssi_trim_de_8733b` | 实现 phydm\_get\_tssi\_trim\_de\_8733b：查询、读取或获取所需数据；调用 printk、Channel，使用字符串 "%s%sRTW: \[RF\] \[kfree\] Channel(%d) is not exis…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfbd74](0xfbd74.c) | `phydm_get_set_pa_bias_offset_8733b` | 实现 phydm\_get\_set\_pa\_bias\_offset\_8733b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8733b 2g PA Bias K no P…"，并访问全局量 LAB\_000fbe90，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfbf34](0xfbf34.c) | `phydm_get_set_lna_offset_8733b` | 实现 phydm\_get\_set\_lna\_offset\_8733b：查询、读取或获取所需数据；调用 odm\_efuse\_one\_byte\_read、printk、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[kfree\] 8733b 2g LNA Bias K no …"，并访问全局量 LAB\_000fc050，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfc0f4](0xfc0f4.c) | `phydm_get_tssi_trim_de` | 实现 phydm\_get\_tssi\_trim\_de：查询、读取或获取所需数据；调用 phydm\_get\_tssi\_trim\_de\_8733b、phydm\_get\_tssi\_trim\_de\_8814b、phydm\_get\_tssi\_trim\_de\_8197g、phydm\_get\_tssi\_trim\_de\_8812f、phydm\_get\_tssi\_trim\_de\_8822c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfc13a](0xfc13a.c) | `phydm_do_new_kfree` | 实现 phydm\_do\_new\_kfree：初始化、分配或创建对象并建立所需关联；调用 phydm\_get\_set\_thermal\_trim\_offset\_8822c、phydm\_get\_set\_power\_trim\_offset\_8822c、phydm\_get\_set\_pa\_bias\_offset\_8822c、phydm\_get\_tssi\_trim\_offset\_8822c、phydm\_get\_set\_thermal\_trim\_offset\_8812f，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfc252](0xfc252.c) | `phydm_set_kfree_to_rf` | 实现 phydm\_set\_kfree\_to\_rf：设置、写入或发送数据；调用 phydm\_set\_kfree\_to\_rf\_8814a、phydm\_set\_kfree\_to\_rf\_8821c、phydm\_set\_kfree\_to\_rf\_8822b、phydm\_set\_kfree\_to\_rf\_8710b、phydm\_set\_kfree\_to\_rf\_8198f，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfc2d2](0xfc2d2.c) | `phydm_clear_kfree_to_rf` | 实现 phydm\_clear\_kfree\_to\_rf：清理、释放相关资源或注销对象；调用 phydm\_clear\_kfree\_to\_rf\_8822b、phydm\_clear\_kfree\_to\_rf\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfc2fe](0xfc2fe.c) | `phydm_get_thermal_trim_offset` | 实现 phydm\_get\_thermal\_trim\_offset：查询、读取或获取所需数据；调用 phydm\_get\_thermal\_trim\_offset\_8198f、phydm\_get\_thermal\_trim\_offset\_8192f、phydm\_get\_thermal\_trim\_offset\_8710b、phydm\_get\_thermal\_trim\_offset\_8822b、phydm\_get\_thermal\_trim\_offset\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfc33e](0xfc33e.c) | `phydm_get_power_trim_offset` | 实现 phydm\_get\_power\_trim\_offset：查询、读取或获取所需数据；调用 phydm\_get\_power\_trim\_offset\_8198f、phydm\_get\_power\_trim\_offset\_8192f、phydm\_get\_power\_trim\_offset\_8710b、phydm\_get\_power\_trim\_offset\_8822b、phydm\_get\_power\_trim\_offset\_8821c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfc37e](0xfc37e.c) | `phydm_get_pa_bias_offset` | 实现 phydm\_get\_pa\_bias\_offset：查询、读取或获取所需数据；调用 phydm\_get\_pa\_bias\_offset\_8822b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfc390](0xfc390.c) | `phydm_get_thermal_offset` | 实现 phydm\_get\_thermal\_offset：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x6220、0x6293，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfc3aa](0xfc3aa.c) | `phydm_get_multi_thermal_offset` | 实现 phydm\_get\_multi\_thermal\_offset：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x6220、0x6294，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfc3c8](0xfc3c8.c) | `phydm_do_kfree` | 实现 phydm\_do\_kfree：处理相关业务逻辑；调用 printk、phydm\_set\_kfree\_to\_rf、phydm\_set\_kfree\_to\_rf\_8192f、phydm\_clear\_kfree\_to\_rf，使用字符串 "%s%sRTW: \[RF\] \[kfree\] PwrTrim-&gt;gain\[%d\]\[%d\]=0…"，并访问全局量 LAB\_000fc458，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfc70c](0xfc70c.c) | `phydm_config_new_kfree` | 实现 phydm\_config\_new\_kfree：初始化、分配或创建对象并建立所需关联；调用 printk、phydm\_do\_new\_kfree，使用字符串 "%s%sRTW: \[RF\] \[kfree\] %s: reg\_rf\_kfree\_enable…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfc798](0xfc798.c) | `phydm_config_kfree` | 实现 phydm\_config\_kfree：处理相关业务逻辑；调用 printk、phy\_ConfigKFree、phydm\_do\_kfree，使用字符串 "%s%sRTW: \[RF\] ===&gt;\[kfree\] phy\_ConfigKFree() "，并访问全局量 LAB\_000fc7ca，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfc908](0xfc908.c) | `phydm_set_lna_trim_offset` | 实现 phydm\_set\_lna\_trim\_offset：设置、写入或发送数据；调用 phydm\_set\_lna\_trim\_offset\_8197g，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfc91c](0xfc91c.c) | `_sqrt` | 实现 \_sqrt：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfc9aa](0xfc9aa.c) | `halrf_get_psd_data` | 实现 halrf\_get\_psd\_data：查询、读取或获取所需数据；调用 odm\_get\_bb\_reg、odm\_set\_bb\_reg、ODM\_delay\_us，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfca7a](0xfca7a.c) | `halrf_psd` | 实现 halrf\_psd：处理相关业务逻辑；调用 odm\_get\_bb\_reg、odm\_set\_bb\_reg、halrf\_get\_psd\_data、CARRY4、phydm\_division64，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfcba2](0xfcba2.c) | `backup_bb_register` | 实现 backup\_bb\_register：初始化、分配或创建对象并建立所需关联；调用 odm\_get\_bb\_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfcbd0](0xfcbd0.c) | `restore_bb_register` | 实现 restore\_bb\_register：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_bb\_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfcbfe](0xfcbfe.c) | `_halrf_psd_iqk_init` | 实现 \_halrf\_psd\_iqk\_init：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfcd1c](0xfcd1c.c) | `_halrf_iqk_psd_init_8733b` | 实现 \_halrf\_iqk\_psd\_init\_8733b：初始化、分配或创建对象并建立所需关联；调用 odm\_get\_bb\_reg、odm\_set\_bb\_reg，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfcffa](0xfcffa.c) | `_halrf_psd_iqk_init_8814c` | 实现 \_halrf\_psd\_iqk\_init\_8814c：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_bb\_reg。 | 已确认（静态）、重点复核 | — |
| [0xfd07c](0xfd07c.c) | `halrf_get_iqk_psd_data` | 实现 halrf\_get\_iqk\_psd\_data：查询、读取或获取所需数据；调用 odm\_get\_bb\_reg、odm\_set\_bb\_reg、ODM\_delay\_us、CARRY4，操作全局量 DAT\_001a0001、DAT\_001b0001，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfd278](0xfd278.c) | `halrf_iqk_psd` | 实现 halrf\_iqk\_psd：处理相关业务逻辑；调用 odm\_get\_bb\_reg、odm\_set\_bb\_reg、halrf\_get\_iqk\_psd\_data、phydm\_division64、CARRY4，操作全局量 LAB\_000fd2ac、LAB\_000fd32c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfd438](0xfd438.c) | `halrf_psd_init` | 实现 halrf\_psd\_init：初始化、分配或创建对象并建立所需关联；调用 memset、memcpy、odm\_move\_memory、halrf\_psd、backup\_bb\_register，操作全局量 DAT\_001260f0，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfd5cc](0xfd5cc.c) | `halrf_psd_query` | 实现 halrf\_psd\_query：查询、读取或获取所需数据；调用 odm\_move\_memory，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfd5ee](0xfd5ee.c) | `halrf_psd_init_query` | 实现 halrf\_psd\_init\_query：查询、读取或获取所需数据；调用 halrf\_psd、odm\_move\_memory，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfd648](0xfd648.c) | `FUN_000fd648` | 内部函数：作为内部辅助例程执行数据处理；调用 printk、s、t，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s (cond1, cond2, cond3…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfd828](0xfd828.c) | `odm_read_and_config_mp_8733b_agc_tab` | 实现 odm\_read\_and\_config\_mp\_8733b\_agc\_tab：查询、读取或获取所需数据；调用 printk、odm\_config\_bb\_agc\_8733b、FUN\_000fd648，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfd9ac](0xfd9ac.c) | `odm_get_version_mp_8733b_agc_tab` | 直接返回常量 0x26。 | 已注释 | — |
| [0xfd9b0](0xfd9b0.c) | `odm_read_and_config_mp_8733b_phy_reg` | 实现 odm\_read\_and\_config\_mp\_8733b\_phy\_reg：查询、读取或获取所需数据；调用 printk、odm\_config\_bb\_phy\_8733b、FUN\_000fd648，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfdb34](0xfdb34.c) | `odm_get_version_mp_8733b_phy_reg` | 直接返回常量 0x26。 | 已注释 | — |
| [0xfdb38](0xfdb38.c) | `odm_read_and_config_mp_8733b_phy_reg_pg` | 实现 odm\_read\_and\_config\_mp\_8733b\_phy\_reg\_pg：查询、读取或获取所需数据；调用 printk、odm\_config\_bb\_phy\_reg\_pg\_8733b，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfdbb0](0xfdbb0.c) | `phydm_sdm_reset_8733b` | 实现 phydm\_sdm\_reset\_8733b：清理、释放相关资源或注销对象；调用 odm\_set\_rf\_reg。 | 已确认（静态）、重点复核 | — |
| [0xfdbec](0xfdbec.c) | `phydm_bb_reset_8733b` | 实现 phydm\_bb\_reset\_8733b：清理、释放相关资源或注销对象；调用 odm\_set\_mac\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfdc26](0xfdc26.c) | `phydm_chk_pkg_set_valid_8733b` | 实现 phydm\_chk\_pkg\_set\_valid\_8733b：设置、写入或发送数据；调用 odm\_set\_bb\_reg、printk，使用字符串 "\[Warning\]\[%s\] Pkg\_ver{bb, rf}={%d, %d} disabl…"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfdc72](0xfdc72.c) | `phydm_igi_toggle_8733b` | 实现 phydm\_igi\_toggle\_8733b：处理相关业务逻辑；调用 odm\_get\_bb\_reg、odm\_set\_bb\_reg，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfdca6](0xfdca6.c) | `phydm_check_bit_mask_8733b` | 实现 phydm\_check\_bit\_mask\_8733b：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，使用常量 0xfffff，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0xfdce6](0xfdce6.c) | `config_phydm_read_rf_reg_8733b` | 实现 config\_phydm\_read\_rf\_reg\_8733b：查询、读取或获取所需数据；调用 printk、path、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfddf4](0xfddf4.c) | `config_phydm_direct_write_rf_reg_8733b` | 实现 config\_phydm\_direct\_write\_rf\_reg\_8733b：设置、写入或发送数据；调用 printk、odm\_set\_bb\_reg、ODM\_delay\_us，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfdeac](0xfdeac.c) | `config_phydm_write_rf_reg_8733b` | 实现 config\_phydm\_write\_rf\_reg\_8733b：设置、写入或发送数据；调用 printk、config\_phydm\_direct\_write\_rf\_reg\_8733b，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfdf5c](0xfdf5c.c) | `phydm_write_txagc_1byte_8733b` | 实现 phydm\_write\_txagc\_1byte\_8733b：设置、写入或发送数据；调用 printk、odm\_set\_bb\_reg、x，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfe0cc](0xfe0cc.c) | `config_phydm_write_txagc_ref_8733b` | 实现 config\_phydm\_write\_txagc\_ref\_8733b：设置、写入或发送数据；调用 printk、path、odm\_set\_bb\_reg、d，使用字符串 "%s%sRTW: \[PHYDM\] Unsupported path (%d) "，并访问全局量 LAB\_000fe12c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfe2e8](0xfe2e8.c) | `config_phydm_write_txagc_diff_8733b` | 实现 config\_phydm\_write\_txagc\_diff\_8733b：设置、写入或发送数据；调用 printk、odm\_set\_bb\_reg、x，使用字符串 "%s%sRTW: \[PHYDM\] Unsupported rate "，并访问全局量 LAB\_000fe34a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfe498](0xfe498.c) | `config_phydm_set_txagc_to_hw_8733b` | 实现 config\_phydm\_set\_txagc\_to\_hw\_8733b：设置、写入或发送数据；调用 config\_phydm\_write\_txagc\_ref\_8733b、odm\_move\_memory、config\_phydm\_write\_txagc\_diff\_8733b，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfe5c4](0xfe5c4.c) | `config_phydm_write_txagc_8733b` | 实现 config\_phydm\_write\_txagc\_8733b：设置、写入或发送数据；调用 printk，使用字符串 "\[Warning 2\] %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfe66c](0xfe66c.c) | `phydm_set_txagc_by_table_8733b` | 实现 phydm\_set\_txagc\_by\_table\_8733b：设置、写入或发送数据；调用 config\_phydm\_write\_txagc\_ref\_8733b、config\_phydm\_write\_txagc\_diff\_8733b，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfe6e0](0xfe6e0.c) | `phydm_get_txagc_ref_and_diff_8733b` | 实现 phydm\_get\_txagc\_ref\_and\_diff\_8733b：查询、读取或获取所需数据；调用 odm\_move\_memory、printk，使用字符串 "\[warning\] %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0xfe7bc](0xfe7bc.c) | `config_phydm_read_txagc_diff_8733b` | 实现 config\_phydm\_read\_txagc\_diff\_8733b：查询、读取或获取所需数据；调用 printk、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，并访问全局量 LAB\_000fe86a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0xfe91c](0xfe91c.c) | `config_phydm_read_txagc_8733b` | 实现 config\_phydm\_read\_txagc\_8733b：查询、读取或获取所需数据；调用 printk、path、config\_phydm\_read\_txagc\_diff\_8733b、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，并访问全局量 LAB\_000fea8e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xfeac4](0xfeac4.c) | `config_phydm_trx_mode_8733b` | 实现 config\_phydm\_trx\_mode\_8733b：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg、odm\_get\_bb\_reg、phydm\_bb\_reset\_8733b、phydm\_igi\_toggle\_8733b，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfec1c](0xfec1c.c) | `phydm_dis_cck_trx_8733b` | 实现 phydm\_dis\_cck\_trx\_8733b：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg、phydm\_bb\_reset\_8733b，使用字符串 "%s%sRTW: \[PHYDM\] CCK TRX Setting "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfeca4](0xfeca4.c) | `phydm_cck_agc_tab_sel_8733b` | 将调用转交给 odm\_set\_bb\_reg。 | 已注释 | — |
| [0xfecb6](0xfecb6.c) | `phydm_ofdm_agc_tab_sel_8733b` | 实现 phydm\_ofdm\_agc\_tab\_sel\_8733b：处理相关业务逻辑；调用 odm\_set\_bb\_reg，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xfecd4](0xfecd4.c) | `config_phydm_switch_band_8733b` | 实现 config\_phydm\_switch\_band\_8733b：处理相关业务逻辑；调用 printk、config\_phydm\_read\_rf\_reg\_8733b、phydm\_dis\_cck\_trx\_8733b、odm\_set\_mac\_reg、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，并访问全局量 LAB\_000fed06，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xff0bc](0xff0bc.c) | `phydm_cck_tx_shaping_filter_8733b` | 实现 phydm\_cck\_tx\_shaping\_filter\_8733b：处理相关业务逻辑；调用 odm\_set\_bb\_reg，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xff200](0xff200.c) | `phydm_sco_trk_fc_setting_8733b` | 实现 phydm\_sco\_trk\_fc\_setting\_8733b：处理相关业务逻辑；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff382](0xff382.c) | `phydm_tx_dfir_setting_8733b` | 实现 phydm\_tx\_dfir\_setting\_8733b：处理相关业务逻辑；调用 odm\_set\_bb\_reg，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xff3aa](0xff3aa.c) | `phydm_spur_eliminate_8733b` | 实现 phydm\_spur\_eliminate\_8733b：处理相关业务逻辑；调用 odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff654](0xff654.c) | `phydm_spur_cancellation_8733b` | 实现 phydm\_spur\_cancellation\_8733b：处理相关业务逻辑；调用 odm\_set\_bb\_reg、phydm\_spur\_eliminate\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0xff720](0xff720.c) | `config_phydm_switch_channel_8733b` | 实现 config\_phydm\_switch\_channel\_8733b：处理相关业务逻辑；调用 config\_phydm\_read\_rf\_reg\_8733b、printk、odm\_set\_rf\_reg、ODM\_delay\_us、odm\_get\_rf\_reg，使用字符串 "%s%sRTW: \[PHYDM\] Invalid RF\_0x18 "，并访问全局量 LAB\_000ffaf8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0xffb40](0xffb40.c) | `config_phydm_switch_bandwidth_8733b` | 实现 config\_phydm\_switch\_bandwidth\_8733b：处理相关业务逻辑；调用 config\_phydm\_read\_rf\_reg\_8733b、odm\_set\_bb\_reg、phydm\_cck\_agc\_tab\_sel\_8733b、phydm\_ofdm\_agc\_tab\_sel\_8733b、printk，使用字符串 "%s%sRTW: \[PHYDM\] Fail to switch bw (bw:%d, pr…"，并访问全局量 LAB\_000ffb74，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x100062](0x100062.c) | `config_phydm_switch_channel_bw_8733b` | 实现 config\_phydm\_switch\_channel\_bw\_8733b：处理相关业务逻辑；调用 config\_phydm\_switch\_band\_8733b、config\_phydm\_switch\_channel\_8733b、config\_phydm\_switch\_bandwidth\_8733b，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x100094](0x100094.c) | `phydm_i_only_setting_8733b` | 实现 phydm\_i\_only\_setting\_8733b：处理相关业务逻辑；调用 odm\_set\_bb\_reg、odm\_get\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x100408](0x100408.c) | `phydm_cck_gi_bound_8733b` | 实现 phydm\_cck\_gi\_bound\_8733b：处理相关业务逻辑；调用 odm\_get\_bb\_reg，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x100434](0x100434.c) | `config_phydm_parameter_init_8733b` | 实现 config\_phydm\_parameter\_init\_8733b：初始化、分配或创建对象并建立所需关联；调用 printk、phydm\_cck\_gi\_bound\_8733b、odm\_set\_bb\_reg、phydm\_bb\_reset\_8733b，使用字符串 "%s%sRTW: \[PHYDM\] %s ======&gt; "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1005a0](0x1005a0.c) | `phydm_chk_bb_state_idle_8733b` | 实现 phydm\_chk\_bb\_state\_idle\_8733b：处理相关业务逻辑；调用 odm\_set\_bb\_reg、odm\_get\_bb\_reg，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1005d8](0x1005d8.c) | `odm_config_rf_reg_8733b` | 实现 odm\_config\_rf\_reg\_8733b：处理相关业务逻辑；调用 ODM\_sleep\_ms、ODM\_sleep\_us、ODM\_delay\_us、odm\_set\_rf\_reg、phydm\_set\_reg\_by\_fw，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1006b0](0x1006b0.c) | `odm_config_rf_radio_a_8733b` | 实现 odm\_config\_rf\_radio\_a\_8733b：处理相关业务逻辑；调用 odm\_config\_rf\_reg\_8733b、printk，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; config\_rf: \[RadioA\] %08…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1006fe](0x1006fe.c) | `odm_config_rf_radio_b_8733b` | 实现 odm\_config\_rf\_radio\_b\_8733b：处理相关业务逻辑；调用 odm\_config\_rf\_reg\_8733b、printk，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; config\_rf: \[RadioB\] %08…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10074c](0x10074c.c) | `odm_config_mac_8733b` | 实现 odm\_config\_mac\_8733b：处理相关业务逻辑；调用 odm\_write\_1byte、phydm\_set\_reg\_by\_fw、printk，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; config\_mac: \[MAC\_REG\] %…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1007b0](0x1007b0.c) | `odm_update_agc_big_jump_lmt_8733b` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1007b2](0x1007b2.c) | `odm_config_bb_agc_8733b` | 实现 odm\_config\_bb\_agc\_8733b：处理相关业务逻辑；调用 odm\_set\_bb\_reg、phydm\_set\_reg\_by\_fw、printk，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; config\_bb: \[AGC\_TAB\] %0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10081a](0x10081a.c) | `odm_config_bb_phy_reg_pg_8733b` | 实现 odm\_config\_bb\_phy\_reg\_pg\_8733b：处理相关业务逻辑；调用 ODM\_sleep\_ms、phy\_store\_tx\_power\_by\_rate、printk，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; config\_bb: \[PHY\_REG\] %0…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x100886](0x100886.c) | `odm_config_bb_phy_8733b` | 实现 odm\_config\_bb\_phy\_8733b：处理相关业务逻辑；调用 ODM\_sleep\_ms、ODM\_delay\_ms、ODM\_delay\_us、odm\_set\_bb\_reg、phydm\_set\_reg\_by\_fw，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; config\_bb: \[PHY\_REG\] %0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x100978](0x100978.c) | `odm_config_bb_txpwr_lmt_8733b_ex` | 将调用转交给 phy\_set\_tx\_power\_limit\_ex，不传入参数。 | 已注释 | — |
| [0x10099c](0x10099c.c) | `odm_config_bb_txpwr_lmt_8733b` | 将调用转交给 phy\_set\_tx\_power\_limit，不传入参数。 | 已注释 | — |
| [0x1009b8](0x1009b8.c) | `phydm_dynamic_switch_htstf_agc_8733b` | 实现 phydm\_dynamic\_switch\_htstf\_agc\_8733b：处理相关业务逻辑；调用 phydm\_set\_bb\_dbg\_port、phydm\_get\_bb\_dbg\_port\_val、phydm\_release\_bb\_dbg\_port、odm\_set\_bb\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x100a4e](0x100a4e.c) | `phydm_hwsetting_8733b` | 将调用转交给 phydm\_dynamic\_switch\_htstf\_agc\_8733b，不传入参数。 | 已注释 | — |
| [0x100a58](0x100a58.c) | `odm_tx_pwr_track_set_pwr8733b` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x100a5a](0x100a5a.c) | `get_delta_swing_table_8733b` | 实现 get\_delta\_swing\_table\_8733b：查询、读取或获取所需数据；调用 phydm\_get\_tx\_rate，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x100b6e](0x100b6e.c) | `backup_bb_register_8733b` | 实现 backup\_bb\_register\_8733b：初始化、分配或创建对象并建立所需关联；调用 odm\_get\_bb\_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x100b9c](0x100b9c.c) | `restore_bb_register_8733b` | 实现 restore\_bb\_register\_8733b：初始化、分配或创建对象并建立所需关联；调用 odm\_set\_bb\_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x100bca](0x100bca.c) | `halrf_rf_lna_setting_8733b` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x100bcc](0x100bcc.c) | `_phy_aac_calibrate_8733b` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x100bce](0x100bce.c) | `halrf_spur_cancellation_2G_8733b` | 实现 halrf\_spur\_cancellation\_2G\_8733b：处理相关业务逻辑；调用 memcpy、printk、odm\_set\_bb\_reg、odm\_get\_bb\_reg、tone\_idx，使用字符串 "%s%sRTW: \[RF\] \[RF\]spur NBI/CSI start!!!!!!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x100d68](0x100d68.c) | `halrf_spur_compensation_2G_8733b` | 实现 halrf\_spur\_compensation\_2G\_8733b：处理相关业务逻辑；调用 memcpy、printk、odm\_set\_rf\_reg、odm\_get\_rf\_reg、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[RF\]spur compensation 2G! "，并访问全局量 DAT\_0012a078，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x101048](0x101048.c) | `halrf_spur_cancellation_5G_8733b` | 实现 halrf\_spur\_cancellation\_5G\_8733b：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg、odm\_get\_bb\_reg、tone\_idx，使用字符串 "%s%sRTW: \[RF\] \[RF\]spur NBI/CSI start!!!!!!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1011ca](0x1011ca.c) | `halrf_spur_compensation_5G_8733b` | 实现 halrf\_spur\_compensation\_5G\_8733b：处理相关业务逻辑；调用 printk、halrf\_spur\_cancellation\_5G\_8733b，使用字符串 "%s%sRTW: \[RF\] \[RF\]spur compensation 5G! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x101262](0x101262.c) | `halrf_spur_compensation_8733b` | 实现 halrf\_spur\_compensation\_8733b：处理相关业务逻辑；调用 printk、odm\_get\_bb\_reg、odm\_get\_rf\_reg、backup\_bb\_register\_8733b、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[RF\]spur compensation start!!!!…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1015f8](0x1015f8.c) | `_phy_x2_calibrate_8733b` | 实现 \_phy\_x2\_calibrate\_8733b：处理相关业务逻辑；调用 printk、odm\_get\_rf\_reg、odm\_set\_rf\_reg、ODM\_delay\_ms，使用字符串 "%s%sRTW: \[RF\] \[X2K\]X2K start!!!!!!! "，并访问全局量 DAT\_00010508，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x101768](0x101768.c) | `phy_x2_check_8733b` | 实现 phy\_x2\_check\_8733b：检查条件或比较数据并返回判断结果；调用 \_phy\_x2\_calibrate\_8733b、printk、ODM\_delay\_ms、odm\_get\_rf\_reg、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[X2K\]X2K check start!!!!!!! "，并访问全局量 LAB\_00101838，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10186a](0x10186a.c) | `phy_lc_calibrate_8733b` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10186c](0x10186c.c) | `configure_txpower_track_8733b` | 实现 configure\_txpower\_track\_8733b：处理相关业务逻辑；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1018ae](0x1018ae.c) | `phy_set_rf_path_switch_8733b` | 实现 phy\_set\_rf\_path\_switch\_8733b：设置、写入或发送数据；调用 odm\_set\_bb\_reg，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1018ca](0x1018ca.c) | `_phy_query_rf_path_switch_8733b` | 实现 \_phy\_query\_rf\_path\_switch\_8733b：查询、读取或获取所需数据；调用 odm\_get\_bb\_reg。 | 已确认（静态）、重点复核 | — |
| [0x1018e0](0x1018e0.c) | `phy_query_rf_path_switch_8733b` | 将调用转交给 \_phy\_query\_rf\_path\_switch\_8733b，不传入参数。 | 已注释 | — |
| [0x1018e8](0x1018e8.c) | `halrf_rfk_handshake_8733b` | 实现 halrf\_rfk\_handshake\_8733b：处理相关业务逻辑；调用 \_phy\_query\_rf\_path\_switch\_8733b、odm\_fill\_h2c\_cmd、hal\_btcoex\_WLRFKNotify、ODM\_delay\_us、printk，使用字符串 "%s%sRTW: \[RF\] \[RFK\] WiFi / BT RFK handshake f…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x101a8e](0x101a8e.c) | `btc_set_gnt_wl_bt_8733b` | 实现 btc\_set\_gnt\_wl\_bt\_8733b：设置、写入或发送数据；调用 odm\_set\_mac\_reg、odm\_get\_mac\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x101ad4](0x101ad4.c) | `halrf_rx_port_ctl_8733b` | 实现 halrf\_rx\_port\_ctl\_8733b：处理相关业务逻辑；调用 odm\_write\_1byte，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x101afa](0x101afa.c) | `halrf_rfk_power_save_8733b` | 实现 halrf\_rfk\_power\_save\_8733b：设置、写入或发送数据；调用 odm\_set\_bb\_reg，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x101b1e](0x101b1e.c) | `halrf_dis_cca_8733b` | 实现 halrf\_dis\_cca\_8733b：处理相关业务逻辑；调用 odm\_set\_bb\_reg、odm\_set\_mac\_reg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x101b8c](0x101b8c.c) | `do_iqk_8733b` | 实现 do\_iqk\_8733b：处理相关业务逻辑；调用 halrf\_iqk\_trigger，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x101b9c](0x101b9c.c) | `_iqk_information_8733b` | 实现 \_iqk\_information\_8733b：处理相关业务逻辑；调用 odm\_get\_bb\_reg、odm\_get\_rf\_reg、printk，使用字符串 "40MHz"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x101c58](0x101c58.c) | `_iqk_set_gnt_wl_gnt_bt_8733b` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x101c5a](0x101c5a.c) | `_iqk_switch_rf_path_8733b` | 实现 \_iqk\_switch\_rf\_path\_8733b：处理相关业务逻辑；调用 printk、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[IQK\] ======&gt;%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x101cb2](0x101cb2.c) | `_iqk_fill_iqk_xy_8733b` | 实现 \_iqk\_fill\_iqk\_xy\_8733b：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[IQK\] ======&gt;%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x101f00](0x101f00.c) | `_iqk_backup_mac_bb_8733b` | 实现 \_iqk\_backup\_mac\_bb\_8733b：处理相关业务逻辑；调用 odm\_read\_4byte、printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\]BackupMacBB Success!!!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x101f5e](0x101f5e.c) | `_iqk_backup_rf_8733b` | 实现 \_iqk\_backup\_rf\_8733b：处理相关业务逻辑；调用 odm\_get\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\]BackupRF Success!!!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x101fd6](0x101fd6.c) | `_iqk_restore_rf_8733b` | 实现 \_iqk\_restore\_rf\_8733b：处理相关业务逻辑；调用 odm\_set\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\]RestoreRF Success!!!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x102056](0x102056.c) | `_iqk_bb_for_dpk_setting_8733b` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x102058](0x102058.c) | `_iqk_afe_setting_8733b` | 实现 \_iqk\_afe\_setting\_8733b：处理相关业务逻辑；调用 odm\_set\_bb\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\]AFE restore for Normal mod…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1022d6](0x1022d6.c) | `_iqk_preset_8733b` | 实现 \_iqk\_preset\_8733b：处理相关业务逻辑；调用 odm\_set\_rf\_reg、odm\_set\_bb\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\]iqk\_reg\_restore "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x102446](0x102446.c) | `_iqk_restore_mac_bb_8733b` | 实现 \_iqk\_restore\_mac\_bb\_8733b：处理相关业务逻辑；调用 odm\_write\_4byte、printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\]RestoreMacBB Success!!!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1024a2](0x1024a2.c) | `_iqk_backup_iqk_8733b` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1024a4](0x1024a4.c) | `_iqk_reload_iqk_8733b` | 将 0 写入 param\_1 偏移 0x5d96 处的字段。 | 已注释 | — |
| [0x1024b0](0x1024b0.c) | `_iqk_rfe_setting_8733b` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1024b2](0x1024b2.c) | `_iqk_reload_lok_setting_8733b` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1024b4](0x1024b4.c) | `_iqk_lok_for_rxk_setting_8733b` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1024b6](0x1024b6.c) | `_lok_load_default_8733b` | 直接返回常量 1。 | 已注释 | — |
| [0x1024ba](0x1024ba.c) | `_iqk_rxk_rf_setting_8733b` | 实现 \_iqk\_rxk\_rf\_setting\_8733b：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg、odm\_set\_rf\_reg、odm\_get\_rf\_reg、ODM\_delay\_ms，使用字符串 "%s%sRTW: \[RF\] \[IQK\]rxk START : Set RF Setting…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1025f8](0x1025f8.c) | `_iqk_txk_rf_setting_8733b` | 实现 \_iqk\_txk\_rf\_setting\_8733b：处理相关业务逻辑；调用 printk、odm\_set\_rf\_reg、odm\_get\_rf\_reg、odm\_set\_bb\_reg、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[IQK\]txk START : Set RF Setting…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10290c](0x10290c.c) | `_iqk_lok_by_path_8733b` | 实现 \_iqk\_lok\_by\_path\_8733b：处理相关业务逻辑；调用 printk、odm\_set\_rf\_reg、odm\_set\_bb\_reg、odm\_get\_rf\_reg、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[IQK\]S%d LOK! "，并访问全局量 LAB\_00102e2e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10347c](0x10347c.c) | `_iqk_txk_by_path_8733b` | 实现 \_iqk\_txk\_by\_path\_8733b：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg、NCTL、odm\_get\_bb\_reg、ODM\_delay\_ms，使用字符串 "%s%sRTW: \[RF\] \[IQK\]S%d TXIQK! "，并访问全局量 LAB\_00103540，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1038f4](0x1038f4.c) | `_iqk_rxk_by_path_8733b` | 实现 \_iqk\_rxk\_by\_path\_8733b：处理相关业务逻辑；调用 odm\_set\_rf\_reg、odm\_get\_rf\_reg、printk、odm\_set\_bb\_reg、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[IQK\]RX\_PI\_DATA = 0x%x "，并访问全局量 LAB\_00103abc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1041b4](0x1041b4.c) | `_iqk_iqk_by_step_8733b` | 实现 \_iqk\_iqk\_by\_step\_8733b：处理相关业务逻辑；调用 printk、\_iqk\_txk\_rf\_setting\_8733b、\_iqk\_lok\_by\_path\_8733b、\_iqk\_rxk\_rf\_setting\_8733b、\_iqk\_rxk\_by\_path\_8733b，使用字符串 "%s%sRTW: \[RF\] iqk\_info-&gt;iqk\_step = %d "，并访问全局量 LAB\_00104270，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1042c6](0x1042c6.c) | `_iqk_start_iqk_8733b` | 实现 \_iqk\_start\_iqk\_8733b：初始化、分配或创建对象并建立所需关联；调用 odm\_get\_rf\_reg、printk、\_iqk\_preset\_8733b、btc\_set\_gnt\_wl\_bt\_8733b、\_iqk\_iqk\_by\_step\_8733b，使用字符串 "%s%sRTW: \[RF\] \[IQK\]backup pathA rf0\[19:16\] = …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x104412](0x104412.c) | `_iq_calibrate_8733b_init` | 实现 \_iq\_calibrate\_8733b\_init：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\]=====&gt;PHY\_IQCalibrate\_8733…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1044dc](0x1044dc.c) | `_phy_iq_calibrate_8733b` | 实现 \_phy\_iq\_calibrate\_8733b：处理相关业务逻辑；调用 printk、\_iqk\_information\_8733b、\_iqk\_backup\_mac\_bb\_8733b、\_iqk\_backup\_rf\_8733b、\_iqk\_afe\_setting\_8733b，使用字符串 "%s%sRTW: \[RF\] \[IQK\]==========IQK strat!!!!!==…"，并访问全局量 LAB\_001045e2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x104870](0x104870.c) | `_check_fwiqk_done_8733b` | 实现 \_check\_fwiqk\_done\_8733b：检查条件或比较数据并返回判断结果；调用 odm\_read\_1byte、halrf\_delay\_10us、odm\_write\_1byte、printk，使用字符串 "%s%sRTW: \[RF\] \[IQK\]counter = %d "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1048e4](0x1048e4.c) | `phy_iq_calibrate_8733b` | 实现 phy\_iq\_calibrate\_8733b：处理相关业务逻辑；调用 \_iqk\_switch\_rf\_path\_8733b、\_iq\_calibrate\_8733b\_init、\_phy\_iq\_calibrate\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x104918](0x104918.c) | `_backup_bb_registers_8733b` | 实现 \_backup\_bb\_registers\_8733b：处理相关业务逻辑；调用 odm\_get\_bb\_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x104946](0x104946.c) | `_reload_bb_registers_8733b` | 实现 \_reload\_bb\_registers\_8733b：处理相关业务逻辑；调用 odm\_set\_bb\_reg，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x104974](0x104974.c) | `_halrf_driver_rate_to_tssi_rate_8733b` | 实现 \_halrf\_driver\_rate\_to\_tssi\_rate\_8733b：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[RF\] \[RF\]======&gt;%s not exit tx rate "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x104a2a](0x104a2a.c) | `_halrf_tssi_rate_to_driver_rate_8733b` | 实现 \_halrf\_tssi\_rate\_to\_driver\_rate\_8733b：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: \[RF\] \[RF\]======&gt;%s not exit tx rate "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x104ae4](0x104ae4.c) | `_halrf_get_efuse_tssi_offset_8733b` | 实现 \_halrf\_get\_efuse\_tssi\_offset\_8733b：查询、读取或获取所需数据；调用 printk、offset\_index，使用字符串 "%s%sRTW: \[RF\] \[RF\]=====&gt;%s channel=%d offset\_…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x104c4c](0x104c4c.c) | `halrf_tssi_get_efuse_8733b` | 实现 halrf\_tssi\_get\_efuse\_8733b：查询、读取或获取所需数据；调用 printk、odm\_efuse\_logical\_map\_read，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[TSSI\]===&gt;%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x104e60](0x104e60.c) | `_halrf_tssi_get_targetpower_8733b` | 实现 \_halrf\_tssi\_get\_targetpower\_8733b：查询、读取或获取所需数据；调用 phydm\_get\_tx\_rate、printk、odm\_get\_bb\_reg、d，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[TSSI\] ======&gt;%s "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x105088](0x105088.c) | `halrf_get_online_tssi_de_8733b` | 实现 halrf\_get\_online\_tssi\_de\_8733b：查询、读取或获取所需数据；调用 printk、\_halrf\_tssi\_get\_targetpower\_8733b、phydm\_get\_tssi\_trim\_de、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[TSSI\] ======&gt;%s "，并访问全局量 LAB\_00105104，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1052b4](0x1052b4.c) | `halrf_tssi_set_efuse_de_8733b` | 实现 halrf\_tssi\_set\_efuse\_de\_8733b：设置、写入或发送数据；调用 printk、phydm\_get\_tssi\_trim\_de、odm\_set\_bb\_reg、\_halrf\_get\_efuse\_tssi\_offset\_8733b，使用字符串 "%s%sRTW: \[RF\] ==&gt;%s txpowertrack\_control=%d r…"，并访问全局量 LAB\_00105656，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10568c](0x10568c.c) | `halrf_tssi_set_de_8733b` | 实现 halrf\_tssi\_set\_de\_8733b：设置、写入或发送数据；调用 printk、odm\_get\_bb\_reg、phydm\_get\_tssi\_trim\_de、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[TSSI\] ======&gt;%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x105884](0x105884.c) | `halrf_tssi_set_de_for_tx_verify_8733b` | 实现 halrf\_tssi\_set\_de\_for\_tx\_verify\_8733b：检查条件或比较数据并返回判断结果；调用 printk、odm\_get\_bb\_reg、phydm\_get\_tssi\_trim\_de、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[TSSI\] ======&gt;%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x105a6c](0x105a6c.c) | `_halrf_tssi_anapar_8733b` | 实现 \_halrf\_tssi\_anapar\_8733b：处理相关业务逻辑；调用 printk、odm\_get\_rf\_reg、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[TSSI\] ======&gt;%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x105e34](0x105e34.c) | `_halrf_tssi_rf_setting_8733b` | 实现 \_halrf\_tssi\_rf\_setting\_8733b：处理相关业务逻辑；调用 odm\_set\_rf\_reg。 | 已确认（静态）、重点复核 | — |
| [0x105e7a](0x105e7a.c) | `halrf_tssi_dck_8733b` | 实现 halrf\_tssi\_dck\_8733b：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[TSSI\] ======&gt;%s channel=%d…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x105f44](0x105f44.c) | `_halrf_tssi_set_powerlevel_8733b` | 实现 \_halrf\_tssi\_set\_powerlevel\_8733b：设置、写入或发送数据；调用 printk、\_halrf\_tssi\_rate\_to\_driver\_rate\_8733b、phydm\_get\_tx\_power\_mdbm、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[TSSI\] ======&gt;%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1060e0](0x1060e0.c) | `_halrf_tssi_set_txpwr_bb_com_8733b` | 实现 \_halrf\_tssi\_set\_txpwr\_bb\_com\_8733b：设置、写入或发送数据；调用 printk、odm\_set\_bb\_reg、\_halrf\_tssi\_set\_powerlevel\_8733b，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[TSSI\] ======&gt;%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10673a](0x10673a.c) | `_halrf_tssi_set_tmeter_tbl_zero_8733b` | 实现 \_halrf\_tssi\_set\_tmeter\_tbl\_zero\_8733b：设置、写入或发送数据；调用 memset、printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[TSSI\] ======&gt;%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1067f8](0x1067f8.c) | `_halrf_tssi_set_tmeter_tbl_8733b` | 实现 \_halrf\_tssi\_set\_tmeter\_tbl\_8733b：设置、写入或发送数据；调用 phydm\_get\_tx\_rate、memset、printk、odm\_set\_bb\_reg、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[TSSI\] ======&gt;%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x106c7c](0x106c7c.c) | `_tssi_set_hwtx_8733b` | 实现 \_tssi\_set\_hwtx\_8733b：设置、写入或发送数据；调用 phydm\_set\_pmac\_tx、phydm\_set\_tmac\_tx、phydm\_reset\_bb\_hw\_cnt，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x106d22](0x106d22.c) | `_tssi_tx_pause_8733b` | 实现 \_tssi\_tx\_pause\_8733b：处理相关业务逻辑；调用 odm\_write\_1byte、odm\_set\_bb\_reg、odm\_get\_rf\_reg、ODM\_delay\_us、printk，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[TSSI\] Tx pause!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x106df8](0x106df8.c) | `_halrf_tssi_set_rf_gap_8733b` | 实现 \_halrf\_tssi\_set\_rf\_gap\_8733b：设置、写入或发送数据；调用 odm\_set\_bb\_reg。 | 已确认（静态）、重点复核 | — |
| [0x106e1c](0x106e1c.c) | `_halrf_tssi_set_slope_8733b` | 实现 \_halrf\_tssi\_set\_slope\_8733b：设置、写入或发送数据；调用 odm\_set\_bb\_reg。 | 已确认（静态）、重点复核 | — |
| [0x106f0e](0x106f0e.c) | `_halrf_tssi_set_slope_cal_8733b` | 实现 \_halrf\_tssi\_set\_slope\_cal\_8733b：设置、写入或发送数据；调用 odm\_set\_bb\_reg。 | 已确认（静态）、重点复核 | — |
| [0x106f44](0x106f44.c) | `_halrf_tssi_set_tssi_track_8733b` | 实现 \_halrf\_tssi\_set\_tssi\_track\_8733b：设置、写入或发送数据；调用 odm\_set\_bb\_reg。 | 已确认（静态）、重点复核 | — |
| [0x106f70](0x106f70.c) | `_halrf_run_tssi_slope_8733b` | 实现 \_halrf\_run\_tssi\_slope\_8733b：解析输入并执行相应处理流程；调用 odm\_set\_bb\_reg。 | 已确认（静态）、重点复核 | — |
| [0x106f94](0x106f94.c) | `_halrf_rpt_tssi_adc_8733b` | 实现 \_halrf\_rpt\_tssi\_adc\_8733b：处理相关业务逻辑；调用 odm\_set\_bb\_reg、odm\_get\_bb\_reg。 | 已确认（静态）、重点复核 | — |
| [0x106fe2](0x106fe2.c) | `halrf_enable_tssi_8733b` | 实现 halrf\_enable\_tssi\_8733b：初始化、分配或创建对象并建立所需关联；调用 printk、\_halrf\_tssi\_set\_tssi\_track\_8733b、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[TSSI\] ======&gt;%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x107050](0x107050.c) | `halrf_tssi_set_powerbyrate_pout_8733b` | 实现 halrf\_tssi\_set\_powerbyrate\_pout\_8733b：设置、写入或发送数据；调用 phydm\_get\_tx\_rate、printk、odm\_get\_bb\_reg、odm\_set\_bb\_reg、d，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[TSSI\] ======&gt;%s "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1074f0](0x1074f0.c) | `halrf_disable_tssi_8733b` | 实现 halrf\_disable\_tssi\_8733b：清理、释放相关资源或注销对象；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[TSSI\] ======&gt;%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x107548](0x107548.c) | `_halrf_tssi_8733b` | 实现 \_halrf\_tssi\_8733b：处理相关业务逻辑；调用 printk、\_halrf\_tssi\_anapar\_8733b、\_halrf\_tssi\_rf\_setting\_8733b、\_halrf\_tssi\_set\_txpwr\_bb\_com\_8733b、\_halrf\_tssi\_set\_tmeter\_tbl\_8733b，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[TSSI\] ======&gt;%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1075c0](0x1075c0.c) | `_halrf_set_power_base_8733b` | 实现 \_halrf\_set\_power\_base\_8733b：设置、写入或发送数据；调用 printk、\_backup\_bb\_registers\_8733b、odm\_set\_bb\_reg、odm\_get\_rf\_reg、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[TSSI\] ======&gt;%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x107cf2](0x107cf2.c) | `halrf_do_tssi_8733b` | 实现 halrf\_do\_tssi\_8733b：处理相关业务逻辑；调用 printk、odm\_get\_bb\_reg、\_backup\_bb\_registers\_8733b、halrf\_disable\_tssi\_8733b、\_halrf\_tssi\_8733b，使用字符串 "%s%sRTW: \[RF\] \[RF\]\[TSSI\] ======&gt;%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x108054](0x108054.c) | `_backup_mac_bb_registers_8733b` | 实现 \_backup\_mac\_bb\_registers\_8733b：处理相关业务逻辑；调用 odm\_read\_4byte，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x108078](0x108078.c) | `_backup_rf_registers_8733b` | 实现 \_backup\_rf\_registers\_8733b：处理相关业务逻辑；调用 odm\_get\_rf\_reg，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1080be](0x1080be.c) | `_reload_mac_bb_registers_8733b` | 实现 \_reload\_mac\_bb\_registers\_8733b：处理相关业务逻辑；调用 odm\_set\_bb\_reg、odm\_write\_4byte，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x108126](0x108126.c) | `_reload_rf_registers_8733b` | 实现 \_reload\_rf\_registers\_8733b：处理相关业务逻辑；调用 odm\_set\_rf\_reg，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x108174](0x108174.c) | `_dpk_information_8733b` | 实现 \_dpk\_information\_8733b：处理相关业务逻辑；调用 odm\_get\_bb\_reg、odm\_get\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[DPK\] Drv cut vision = 0x14, up…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1082d0](0x1082d0.c) | `_dpk_thermal_read_8733b` | 实现 \_dpk\_thermal\_read\_8733b：查询、读取或获取所需数据；调用 odm\_set\_rf\_reg、ODM\_delay\_us、odm\_get\_rf\_reg，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x108320](0x108320.c) | `_dpk_dump_rf_reg_8733b` | 实现 \_dpk\_dump\_rf\_reg\_8733b：输出日志或调试信息；调用 printk、odm\_get\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[DPK\] \*\*\*\*\*\*\*\*\*\*\*\*\* DUMP RFREG …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1084ea](0x1084ea.c) | `_dpk_dump_hwtx_reg_8733b` | 实现 \_dpk\_dump\_hwtx\_reg\_8733b：输出日志或调试信息；调用 printk、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[DPK\] \*\*\*\*\*\*\*\*\*\*\*\*\* DUMP PHYREG…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x108916](0x108916.c) | `_dpk_set_hwtx_8733b` | 实现 \_dpk\_set\_hwtx\_8733b：设置、写入或发送数据；调用 phydm\_set\_pmac\_tx、phydm\_set\_tmac\_tx、printk、phydm\_reset\_bb\_hw\_cnt，使用字符串 "%s%sRTW: \[RF\] \[DPK\] S%d Stop pmac\_tx and turn…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1089fc](0x1089fc.c) | `_dpk_get_tssi_mode_txagc` | 实现 \_dpk\_get\_tssi\_mode\_txagc：查询、读取或获取所需数据；调用 ODM\_delay\_ms、\_dpk\_set\_hwtx\_8733b、odm\_get\_bb\_reg、printk、odm\_get\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[DPK\] HWTX cnt = %d, poll cnt=%…"，并访问全局量 LAB\_00108aa2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x108f68](0x108f68.c) | `_dpk_tx_pause_8733b` | 实现 \_dpk\_tx\_pause\_8733b：处理相关业务逻辑；调用 odm\_write\_1byte、odm\_set\_bb\_reg、odm\_get\_rf\_reg、ODM\_delay\_us、printk，使用字符串 "%s%sRTW: \[RF\] \[DPK\] Tx pause!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10903e](0x10903e.c) | `_dpk_mac_bb_setting_8733b` | 实现 \_dpk\_mac\_bb\_setting\_8733b：处理相关业务逻辑；调用 btc\_set\_gnt\_wl\_bt\_8733b、\_dpk\_tx\_pause\_8733b、odm\_set\_bb\_reg、\_dpk\_get\_tssi\_mode\_txagc、printk，使用字符串 "%s%sRTW: \[RF\] \[DPK\] MAC/BB setting for DPK mo…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x109244](0x109244.c) | `_dpk_rf_setting_8733b` | 实现 \_dpk\_rf\_setting\_8733b：处理相关业务逻辑；调用 odm\_set\_rf\_reg、odm\_get\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[DPK\] txagc=0x%x, S%d RF\_0x1=0x…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1094b6](0x1094b6.c) | `_dpk_timing_sync_report_8733b` | 实现 \_dpk\_timing\_sync\_report\_8733b：执行同步、等待或加解锁操作；调用 odm\_get\_bb\_reg、ODM\_delay\_us、printk、odm\_write\_1byte，使用字符串 "%s%sRTW: \[RF\] \[DPK\] timing sync over 20ms!! "，并访问全局量 LAB\_00109556，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1095f2](0x1095f2.c) | `_dpk_one_shot_8733b` | 实现 \_dpk\_one\_shot\_8733b：处理相关业务逻辑；调用 btc\_set\_gnt\_wl\_bt\_8733b、odm\_write\_1byte、odm\_write\_2byte、odm\_read\_2byte、printk，使用字符串 "%s%sRTW: \[RF\] \[DPK\] one-shot = %x "，并访问全局量 LAB\_001096c8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x10975c](0x10975c.c) | `_dpk_dbg_report_read_8733b` | 实现 \_dpk\_dbg\_report\_read\_8733b：查询、读取或获取所需数据；调用 odm\_write\_1byte、odm\_get\_bb\_reg。 | 已确认（静态）、重点复核 | — |
| [0x10977a](0x10977a.c) | `_dpk_pas_read_8733b` | 实现 \_dpk\_pas\_read\_8733b：查询、读取或获取所需数据；调用 odm\_set\_bb\_reg、\_dpk\_dbg\_report\_read\_8733b、printk，使用字符串 "%s%sRTW: \[RF\] \[DPK\] S%d PAS read = 0x%x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x109810](0x109810.c) | `_dpk_lms_iq_check_8733b` | 实现 \_dpk\_lms\_iq\_check\_8733b：检查条件或比较数据并返回判断结果；调用 printk，使用字符串 "%s%sRTW: \[RF\] \[DPK\] LUT &lt; -4dB happen, I=0x%x…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x109888](0x109888.c) | `_dpk_rxsram_read_8733b` | 实现 \_dpk\_rxsram\_read\_8733b：查询、读取或获取所需数据；调用 odm\_set\_bb\_reg、odm\_get\_bb\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[DPK\] 0x1bfc\[%3x\] = 0x%x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x109930](0x109930.c) | `_dpk_lut_sram_read_8733b` | 实现 \_dpk\_lut\_sram\_read\_8733b：查询、读取或获取所需数据；调用 odm\_set\_bb\_reg、odm\_write\_1byte、odm\_get\_bb\_reg、\_dpk\_dbg\_report\_read\_8733b、\_dpk\_lms\_iq\_check\_8733b，根据条件分支处理，包含循环遍历，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x109a78](0x109a78.c) | `_dpk_lut_sram_clear_8733b` | 实现 \_dpk\_lut\_sram\_clear\_8733b：清理、释放相关资源或注销对象；调用 odm\_write\_1byte、odm\_set\_bb\_reg，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x109b0a](0x109b0a.c) | `_dpk_manual_lut_write_8733b` | 实现 \_dpk\_manual\_lut\_write\_8733b：设置、写入或发送数据；调用 odm\_write\_1byte、odm\_set\_bb\_reg、odm\_get\_bb\_reg，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x109bfa](0x109bfa.c) | `_dpk_gainloss_result_8733b` | 实现 \_dpk\_gainloss\_result\_8733b：处理相关业务逻辑；调用 odm\_set\_bb\_reg、\_dpk\_dbg\_report\_read\_8733b、printk，使用字符串 "%s%sRTW: \[RF\] \[DPK\]\[GL\_CHECK\] Gain = 0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x109d38](0x109d38.c) | `_dpk_agc_tune_8733b` | 实现 \_dpk\_agc\_tune\_8733b：处理相关业务逻辑；调用 \_dpk\_gainloss\_result\_8733b、odm\_set\_rf\_reg、ODM\_delay\_us、printk、\_dpk\_dbg\_report\_read\_8733b，使用字符串 "%s%sRTW: \[RF\] \[DPK\]\[AGC\] new\_agc=0x%x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x109ecc](0x109ecc.c) | `_dpk_gainloss_auto_agc_8733b` | 实现 \_dpk\_gainloss\_auto\_agc\_8733b：处理相关业务逻辑；调用 odm\_get\_rf\_reg、printk、\_dpk\_one\_shot\_8733b、\_dpk\_dbg\_report\_read\_8733b、odm\_set\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[DPK\]\[AGC\] Start TXAGC=0x%x, PG…"，并访问全局量 LAB\_0010a1ea，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x10a2b8](0x10a2b8.c) | `_dpk_gainloss_8733b` | 实现 \_dpk\_gainloss\_8733b：处理相关业务逻辑；调用 \_dpk\_thermal\_read\_8733b、printk、\_dpk\_rf\_setting\_8733b、odm\_write\_1byte、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[DPK\_track\] S%d initial thermal…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10a41a](0x10a41a.c) | `_dpk_one_path_8733b` | 实现 \_dpk\_one\_path\_8733b：处理相关业务逻辑；调用 odm\_get\_rf\_reg、odm\_get\_bb\_reg、printk、odm\_set\_bb\_reg、\_dpk\_one\_shot\_8733b，使用字符串 "%s%sRTW: \[RF\] \[DPK\]\[DO\_DPK\] RF0x1 = 0x%x, txa…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10a760](0x10a760.c) | `_dpk_on_8733b` | 实现 \_dpk\_on\_8733b：处理相关业务逻辑；调用 \_dpk\_one\_shot\_8733b、odm\_write\_2byte、odm\_write\_1byte、odm\_set\_bb\_reg、\_dpk\_manual\_lut\_write\_8733b，使用字符串 "%s%sRTW: \[RF\] \[DPK\] S%d DPD on!!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10a866](0x10a866.c) | `_dpk_check_fail_8733b` | 实现 \_dpk\_check\_fail\_8733b：检查条件或比较数据并返回判断结果；调用 \_dpk\_lut\_sram\_read\_8733b，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10a890](0x10a890.c) | `_dpk_result_reset_8733b` | 实现 \_dpk\_result\_reset\_8733b：清理、释放相关资源或注销对象；调用 odm\_set\_bb\_reg，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10a914](0x10a914.c) | `_dpk_calibrate_8733b` | 实现 \_dpk\_calibrate\_8733b：处理相关业务逻辑；调用 printk、odm\_get\_rf\_reg、\_dpk\_gainloss\_8733b、\_dpk\_one\_path\_8733b、\_dpk\_check\_fail\_8733b，使用字符串 "%s%sRTW: \[RF\] \[DPK\] =========== S%d DPK Start…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10aa60](0x10aa60.c) | `_dpk_path_select_8733b` | 实现 \_dpk\_path\_select\_8733b：查询、读取或获取所需数据；调用 odm\_set\_bb\_reg、\_dpk\_calibrate\_8733b、\_dpk\_on\_8733b、\_iqk\_fill\_iqk\_xy\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10aae0](0x10aae0.c) | `_dpk_result_summary_8733b` | 实现 \_dpk\_result\_summary\_8733b：处理相关业务逻辑；调用 printk、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[DPK\] S%d txagc = 0x%x, pwsf of…"，并访问全局量 LAB\_0010ab1e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10addc](0x10addc.c) | `dpk_reload_8733b` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10adde](0x10adde.c) | `_dpk_force_bypass_8733b` | 实现 \_dpk\_force\_bypass\_8733b：处理相关业务逻辑；调用 odm\_write\_1byte、odm\_set\_bb\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[DPK\] DPK Force bypass !!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10ae30](0x10ae30.c) | `do_dpk_8733b` | 实现 do\_dpk\_8733b：处理相关业务逻辑；调用 printk、\_dpk\_lut\_sram\_clear\_8733b、\_dpk\_force\_bypass\_8733b、\_dpk\_information\_8733b、\_dpk\_result\_reset\_8733b，使用字符串 "%s%sRTW: \[RF\] \[DPK\] Skip DPK due to DPD PWR o…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10af78](0x10af78.c) | `dpk_enable_disable_8733b` | 实现 dpk\_enable\_disable\_8733b：清理、释放相关资源或注销对象；调用 odm\_write\_1byte、odm\_set\_bb\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[DPK\] S%d DPK disable !!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10b046](0x10b046.c) | `dpk_track_8733b` | 实现 dpk\_track\_8733b：处理相关业务逻辑；调用 printk、\_dpk\_thermal\_read\_8733b、\_\_aeabi\_uidiv、d、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[DPK\_track\] ================\[CH…"，并访问全局量 LAB\_0010b2b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10b37c](0x10b37c.c) | `_txgapk_backup_rf_registers_8733b` | 实现 \_txgapk\_backup\_rf\_registers\_8733b：处理相关业务逻辑；调用 odm\_get\_rf\_reg，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10b3c2](0x10b3c2.c) | `_txgapk_reload_rf_registers_8733b` | 实现 \_txgapk\_reload\_rf\_registers\_8733b：处理相关业务逻辑；调用 odm\_set\_rf\_reg，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10b452](0x10b452.c) | `_txgapk_backup_bb_registers_8733b` | 实现 \_txgapk\_backup\_bb\_registers\_8733b：处理相关业务逻辑；调用 odm\_get\_bb\_reg，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10b47c](0x10b47c.c) | `_txgapk_reload_bb_registers_8733b` | 实现 \_txgapk\_reload\_bb\_registers\_8733b：处理相关业务逻辑；调用 odm\_set\_bb\_reg，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10b4a6](0x10b4a6.c) | `_txgapk_dbg_diff_calculate_8733b` | 实现 \_txgapk\_dbg\_diff\_calculate\_8733b：处理相关业务逻辑；调用 odm\_set\_bb\_reg、odm\_write\_1byte、odm\_get\_bb\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[TXGAPK\]\[REPORT\] READ D\[%d\]=0x%…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10b5a2](0x10b5a2.c) | `_txgapk_dbg_psd_pwr_8733b` | 实现 \_txgapk\_dbg\_psd\_pwr\_8733b：处理相关业务逻辑；调用 odm\_set\_bb\_reg、odm\_write\_1byte、odm\_get\_bb\_reg、printk、\_\_aeabi\_uidiv，使用字符串 "%s%sRTW: \[RF\] \[TXGAPK\]\[PSD\] psd\_pwr0\[38:32\]=0…"，并访问全局量 LAB\_0010b680，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10b786](0x10b786.c) | `_txgapk_psd_one_shot_8733b` | 实现 \_txgapk\_psd\_one\_shot\_8733b：处理相关业务逻辑；调用 btc\_set\_gnt\_wl\_bt\_8733b、odm\_set\_bb\_reg、ODM\_delay\_us。 | 已确认（静态）、重点复核 | — |
| [0x10b7ce](0x10b7ce.c) | `_txgapk_enablek_one_shot_8733b` | 实现 \_txgapk\_enablek\_one\_shot\_8733b：处理相关业务逻辑；调用 btc\_set\_gnt\_wl\_bt\_8733b、odm\_set\_bb\_reg、ODM\_delay\_us。 | 已确认（静态）、重点复核 | — |
| [0x10b848](0x10b848.c) | `_txgapk_afe_setting_8733b` | 实现 \_txgapk\_afe\_setting\_8733b：处理相关业务逻辑；调用 printk、odm\_set\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[TXGAPK\] ======&gt;%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10bb48](0x10bb48.c) | `_txgapk_rf_gain_setting_8733b` | 实现 \_txgapk\_rf\_gain\_setting\_8733b：处理相关业务逻辑；调用 printk、odm\_set\_rf\_reg、odm\_get\_rf\_reg，使用字符串 "%s%sRTW: \[RF\] \[TXGAPK\] ======&gt;%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10be48](0x10be48.c) | `_txgapk_enable_gapk_8733b` | 实现 \_txgapk\_enable\_gapk\_8733b：初始化、分配或创建对象并建立所需关联；调用 printk、odm\_set\_bb\_reg、odm\_get\_rf\_reg、odm\_write\_1byte、\_txgapk\_enablek\_one\_shot\_8733b，使用字符串 "%s%sRTW: \[RF\] \[TXGAPK\] ======&gt;%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10bf74](0x10bf74.c) | `_txgapk_clear_gain_table_8733b` | 实现 \_txgapk\_clear\_gain\_table\_8733b：清理、释放相关资源或注销对象；调用 odm\_set\_rf\_reg、odm\_get\_rf\_reg、printk，使用字符串 "%s%sRTW: \[RF\] \[TXGAPK\]\[Track\] idx=0x%2x, ori …"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10c0c6](0x10c0c6.c) | `_txgapk_write_gain_table_8733b` | 实现 \_txgapk\_write\_gain\_table\_8733b：设置、写入或发送数据；调用 printk、\_txgapk\_enablek\_one\_shot\_8733b、\_txgapk\_dbg\_diff\_calculate\_8733b、odm\_set\_bb\_reg、odm\_get\_bb\_reg，使用字符串 "%s%sRTW: \[RF\] \[TXGAPK\] ======&gt;%s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10c31c](0x10c31c.c) | `_txgapk_track_gap_search_8733b` | 实现 \_txgapk\_track\_gap\_search\_8733b：查询、读取或获取所需数据；调用 printk、odm\_set\_rf\_reg、odm\_get\_rf\_reg、odm\_set\_bb\_reg、\_txgapk\_psd\_one\_shot\_8733b，使用字符串 "%s%sRTW: \[RF\] \[TXGAPK\] ======&gt;/\*\*\*\*\*\* PAD GAP…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10c57c](0x10c57c.c) | `_txgapk_power_gap_search_8733b` | 实现 \_txgapk\_power\_gap\_search\_8733b：查询、读取或获取所需数据；调用 printk、odm\_set\_rf\_reg、ODM\_delay\_ms、odm\_get\_rf\_reg、odm\_write\_1byte，使用字符串 "%s%sRTW: \[RF\] \[TXGAPK\] ======&gt;/\*\*\*\*\*\* PA GAPK…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10c85e](0x10c85e.c) | `_txgapk_track_table_offset_8733b` | 实现 \_txgapk\_track\_table\_offset\_8733b：处理相关业务逻辑；调用 printk、\_txgapk\_track\_gap\_search\_8733b、\_txgapk\_write\_gain\_table\_8733b，使用字符串 "%s%sRTW: \[RF\] \[TXGAPK\] ======&gt;%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10c8e4](0x10c8e4.c) | `_txgapk_power_table_offset_8733b` | 实现 \_txgapk\_power\_table\_offset\_8733b：处理相关业务逻辑；调用 printk、\_txgapk\_power\_gap\_search\_8733b、\_txgapk\_write\_gain\_table\_8733b，使用字符串 "%s%sRTW: \[RF\] \[TXGAPK\] ======&gt;%s "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10c968](0x10c968.c) | `_txgapk_config_offset_table_8733b` | 实现 \_txgapk\_config\_offset\_table\_8733b：处理相关业务逻辑；调用 odm\_get\_rf\_reg、odm\_get\_bb\_reg、printk、\_txgapk\_rf\_gain\_setting\_8733b、\_txgapk\_clear\_gain\_table\_8733b，使用字符串 "%s%sRTW: \[RF\] \[TXGAPK\] Path/ Band/ CH/ BW = S…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10ca2c](0x10ca2c.c) | `halrf_txgapk_8733b` | 实现 halrf\_txgapk\_8733b：处理相关业务逻辑；调用 printk、\_txgapk\_backup\_bb\_registers\_8733b、\_txgapk\_backup\_rf\_registers\_8733b、\_txgapk\_afe\_setting\_8733b、\_txgapk\_config\_offset\_table\_8733b，使用字符串 "%s%sRTW: \[RF\] \[TXGAPK\] \*\*\*\*\*\*\*\*\*\*\*\*\* TXGAPK S…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10cb04](0x10cb04.c) | `odm_read_and_config_mp_8733b_cal_init` | 实现 odm\_read\_and\_config\_mp\_8733b\_cal\_init：初始化、分配或创建对象并建立所需关联；调用 odm\_config\_bb\_phy\_8733b、printk，使用字符串 "%s%sRTW: \[RF\] v1 = 0x%x, v2 = 0x%x "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10cb8c](0x10cb8c.c) | `FUN_0010cb8c` | 内部函数：作为内部辅助例程执行数据处理；调用 printk、s、t，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s (cond1, cond2, cond3…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10cd6c](0x10cd6c.c) | `odm_read_and_config_mp_8733b_radioa` | 实现 odm\_read\_and\_config\_mp\_8733b\_radioa：查询、读取或获取所需数据；调用 printk、odm\_config\_rf\_radio\_a\_8733b、FUN\_0010cb8c，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10ceec](0x10ceec.c) | `odm_get_version_mp_8733b_radioa` | 直接返回常量 0x20。 | 已注释 | — |
| [0x10cef0](0x10cef0.c) | `odm_read_and_config_mp_8733b_radiob` | 实现 odm\_read\_and\_config\_mp\_8733b\_radiob：查询、读取或获取所需数据；调用 printk、odm\_config\_rf\_radio\_b\_8733b、FUN\_0010cb8c，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10d080](0x10d080.c) | `odm_get_version_mp_8733b_radiob` | 直接返回常量 0x20。 | 已注释 | — |
| [0x10d084](0x10d084.c) | `odm_read_and_config_mp_8733b_txpowertrack` | 实现 odm\_read\_and\_config\_mp\_8733b\_txpowertrack：查询、读取或获取所需数据；调用 printk、odm\_move\_memory，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; ODM\_ReadAndConfig\_MP\_mp…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10d1a2](0x10d1a2.c) | `odm_read_and_config_mp_8733b_txpowertracktssi` | 实现 odm\_read\_and\_config\_mp\_8733b\_txpowertracktssi：查询、读取或获取所需数据；调用 printk、odm\_move\_memory，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; ODM\_ReadAndConfig\_MP\_mp…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10d2c0](0x10d2c0.c) | `odm_read_and_config_mp_8733b_txpwr_lmt` | 实现 odm\_read\_and\_config\_mp\_8733b\_txpwr\_lmt：查询、读取或获取所需数据；调用 printk、odm\_config\_bb\_txpwr\_lmt\_8733b\_ex，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; %s "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10d33c](0x10d33c.c) | `odm_read_and_config_mp_8733b_txxtaltrack` | 实现 odm\_read\_and\_config\_mp\_8733b\_txxtaltrack：查询、读取或获取所需数据；调用 printk、odm\_move\_memory，使用字符串 "%s%sRTW: \[PHYDM\] ===&gt; ODM\_ReadAndConfig\_MP\_mp…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10d3a8](0x10d3a8.c) | `ex_hal8733b_wifi_only_hw_config` | 实现 ex\_hal8733b\_wifi\_only\_hw\_config：处理相关业务逻辑；调用 halwifionly\_phy\_set\_bb\_reg。 | 已确认（静态）、重点复核 | — |
| [0x10d3de](0x10d3de.c) | `ex_hal8733b_wifi_only_scannotify` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10d3e0](0x10d3e0.c) | `ex_hal8733b_wifi_only_switchbandnotify` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10d3e2](0x10d3e2.c) | `ex_hal8733b_wifi_only_connectnotify` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10d3e4](0x10d3e4.c) | `hal8733b_wifi_only_switch_antenna` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x10d3e8](0x10d3e8.c) | `FUN_0010d3e8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2f4、0x109、0x10a。 | 已确认（静态）、重点复核 | — |
| [0x10d57e](0x10d57e.c) | `FUN_0010d57e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1b4、0x3f4。 | 已确认（静态）、重点复核 | — |
| [0x10d5c0](0x10d5c0.c) | `FUN_0010d5c0` | 内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，读写参数对象字段，使用常量 0x2f4、0x103、0x102。 | 已确认（静态）、重点复核 | — |
| [0x10d6a6](0x10d6a6.c) | `FUN_0010d6a6` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x104、0x188、0x278，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x10d746](0x10d746.c) | `FUN_0010d746` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x194、0x3bc，反编译提示：通过 param\_1 + 0x3bc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x10d774](0x10d774.c) | `FUN_0010d774` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x37c、0x6cc。 | 已确认（静态）、重点复核 | — |
| [0x10d792](0x10d792.c) | `FUN_0010d792` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x37c、0x2f4。 | 已确认（静态）、重点复核 | — |
| [0x10d7b4](0x10d7b4.c) | `FUN_0010d7b4` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2f4、0x37c、0x765。 | 已确认（静态）、重点复核 | — |
| [0x10d848](0x10d848.c) | `FUN_0010d848` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2f4、0x37c、0x398。 | 已确认（静态）、重点复核 | — |
| [0x10d8d6](0x10d8d6.c) | `FUN_0010d8d6` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk，使用字符串 "enabled"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10da1e](0x10da1e.c) | `FUN_0010da1e` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、s、printk，使用字符串 "\[BTCoex\], %s(): 0x6c0 = %x, 0x6c4 = %x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10dae0](0x10dae0.c) | `FUN_0010dae0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、s、printk，使用字符串 "\[BTCoex\], %s(): H2C = \[%02x %02x %02x %02x %0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10dbd0](0x10dbd0.c) | `FUN_0010dbd0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk、FUN\_0010da1e、FUN\_0010dae0，使用字符串 "\[BTCoex\], \*\*\*\*\* Coex\_Table - %d \*\*\*\*\* "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10dc90](0x10dc90.c) | `FUN_0010dc90` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk、\_\_aeabi\_idiv、\_\_aeabi\_idivmod、s，使用字符串 "\[BTCoex\], tbtt\_interval = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10de58](0x10de58.c) | `FUN_0010de58` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、s、printk，使用字符串 "\[BTCoex\], %s(): BTC\_PS\_LPS\_ON "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10e014](0x10e014.c) | `FUN_0010e014` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、s、LPS、printk、FUN\_0010de58，使用字符串 "\[BTCoex\], %s(): Force LPS (byte1 = 0x%x) "，并访问全局量 LAB\_0010e082，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10e204](0x10e204.c) | `FUN_0010e204` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0010dc90、snprintf、TDMA、printk、FUN\_0010e014，使用字符串 "off"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10e4a6](0x10e4a6.c) | `FUN_0010e4a6` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 snprintf、s、printk、FUN\_0010d5c0，使用字符串 "\[BTCoex\], %s() "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10e528](0x10e528.c) | `FUN_0010e528` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 snprintf、s、printk、FUN\_0010d5c0，使用字符串 "\[BTCoex\], %s(): level = %d "，并访问全局量 LAB\_0010e5a4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10e87c](0x10e87c.c) | `FUN_0010e87c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN\_0010d5c0、snprintf、printk，使用字符串 "\[BTCoex\], %s: para\[0:2\] = 0x%x 0x%x 0x%x "，并访问全局量 LAB\_0010e8d6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10ea24](0x10ea24.c) | `FUN_0010ea24` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、s、printk，使用字符串 "\[BTCoex\], %s(): H2C = \[%02x %02x %02x %02x %0…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10eaf4](0x10eaf4.c) | `FUN_0010eaf4` | 内部函数：作为内部辅助例程执行数据处理；调用 printk，使用字符串 "\[BTCoex\], turn off Leak-AP Rx Protection!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x10ebe2](0x10ebe2.c) | `FUN_0010ebe2` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 snprintf、s、printk，使用字符串 "\[BTCoex\], %s(): para = 0x%04x "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10ec7c](0x10ec7c.c) | `FUN_0010ec7c` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk，使用字符串 "\[BTCoex\], aggregation size = %d!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10ed2c](0x10ed2c.c) | `FUN_0010ed2c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 rtw\_mdelay\_os、snprintf、printk、s、FUN\_0010d7b4，使用字符串 "\[BTCoex\], Ant Setup Delay by IQK , wlk=%d, bt…"，并访问全局量 LAB\_0010ed8a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x10f4b4](0x10f4b4.c) | `FUN_0010f4b4` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、s、printk、FUN\_0010d8d6、FUN\_0010d774，使用字符串 "\[BTCoex\], %s() "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10f6ec](0x10f6ec.c) | `FUN_0010f6ec` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、s、printk、FUN\_0010e87c、FUN\_0010ed2c，使用字符串 "\[BTCoex\], %s() "，并访问全局量 LAB\_0010f7f4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10f8ec](0x10f8ec.c) | `FUN_0010f8ec` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、s、printk、FUN\_0010d774、FUN\_0010ed2c，使用字符串 "\[BTCoex\], %s() "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10f9a8](0x10f9a8.c) | `FUN_0010f9a8` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0010e204、FUN\_0010d5c0、FUN\_0010ed2c、FUN\_0010e528、FUN\_0010e87c，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10fa34](0x10fa34.c) | `FUN_0010fa34` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 printk、snprintf、s、FUN\_0010ebe2，使用字符串 "\[BTCoex\], BTinfo HiByte1\[5\] check, query BLE …"，并访问全局量 LAB\_0010fc2a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x10fdd8](0x10fdd8.c) | `rtw_btc_action_rf4ce_new_tdma` | 实现 rtw\_btc\_action\_rf4ce\_new\_tdma：初始化、分配或创建对象并建立所需关联；调用 snprintf、s、printk、FUN\_0010d746，使用字符串 "\[BTCoex\], %s() "，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10feb8](0x10feb8.c) | `rtw_btc_ext_chip_new_tdma` | 实现 rtw\_btc\_ext\_chip\_new\_tdma：初始化、分配或创建对象并建立所需关联；调用 rtw\_btc\_action\_rf4ce\_new\_tdma，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x10fecc](0x10fecc.c) | `FUN_0010fecc` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 snprintf、s、printk、FUN\_0010e528、FUN\_0010ed2c，使用字符串 "\[BTCoex\], %s() "，并访问全局量 LAB\_00110008，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11001c](0x11001c.c) | `FUN_0011001c` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、s、printk、FUN\_0010ed2c、FUN\_0010e528，使用字符串 "\[BTCoex\], %s() "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x110130](0x110130.c) | `FUN_00110130` | 内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 block、snprintf、s、printk、FUN\_0010d8d6，使用字符串 "\[BTCoex\], %s(): reason = %d "，并访问全局量 LAB\_001103e6，按多分支选择处理路径。 | 已确认（静态）、重点复核 | resolved 存在坏指令警告，无显式停止 先修正 ET\_REL 映射（Ghidra image\_base+0x28 对应 .text 文件偏移 0x58，地址换算为 file=addr-image\_base+0x30）再核对：函数内 2 个 TBB（0x1102e8、0x110332）、1 个 TBH（0x110742）及 1 个绝对地址表（0x1125dc，R\_ARM\_ABS32 槽）均逐项恢复，所有目标在 0x110130–0x1126c6 内且可解码；可达 2,998 条指令无非法解码，最大地址 0x1126c2 紧邻下一函数；0xbf00f024 在模块外，属误报。 |
| [0x1126c6](0x1126c6.c) | `rtw_btc_ex_power_on_setting` | 实现 rtw\_btc\_ex\_power\_on\_setting：处理相关业务逻辑；调用 snprintf、s、printk、FUN\_0010d8d6、FUN\_0010ed2c，使用字符串 "\[BTCoex\], %s() "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x112784](0x112784.c) | `rtw_btc_ex_pre_load_firmware` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x112786](0x112786.c) | `rtw_btc_ex_init_hw_config` | 将调用转交给 FUN\_0010f4b4，不传入参数。 | 已注释 | — |
| [0x11278e](0x11278e.c) | `rtw_btc_ex_init_coex_dm` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x112790](0x112790.c) | `rtw_btc_ex_display_simple_coex_info` | 实现 rtw\_btc\_ex\_display\_simple\_coex\_info：处理相关业务逻辑；调用 snprintf、s、printk、builtin\_strncpy、DBG\_BT\_INFO，使用字符串 "\[BTCoex\], %s() "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x112aec](0x112aec.c) | `rtw_btc_ex_display_coex_info` | 实现 rtw\_btc\_ex\_display\_coex\_info：处理相关业务逻辑；调用 snprintf、s、printk、DBG\_BT\_INFO、strcmp，使用字符串 "\[BTCoex\], %s() "，并访问全局量 LAB\_00112db6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x113e16](0x113e16.c) | `rtw_btc_ex_ips_notify` | 实现 rtw\_btc\_ex\_ips\_notify：处理相关业务逻辑；调用 printk、FUN\_0010ed2c、snprintf、s、FUN\_0010e528，使用字符串 "%s%sRTW: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x113fe8](0x113fe8.c) | `rtw_btc_ex_lps_notify` | 实现 rtw\_btc\_ex\_lps\_notify：处理相关业务逻辑；调用 printk、FUN\_00110130、FUN\_0010e4a6、notify，使用字符串 "%s%sRTW: %s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1142d8](0x1142d8.c) | `rtw_btc_ex_scan_notify` | 实现 rtw\_btc\_ex\_scan\_notify：解析输入并执行相应处理流程；调用 notify、printk、FUN\_0010ed2c、FUN\_00110130、snprintf，使用字符串 "\[BTCoex\], SCAN START notify (5G) "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x114498](0x114498.c) | `rtw_btc_ex_scan_notify_without_bt` | 实现 rtw\_btc\_ex\_scan\_notify\_without\_bt：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段，使用常量 0x2e8、0x2f4。 | 已确认（静态）、重点复核 | — |
| [0x1144c4](0x1144c4.c) | `rtw_btc_ex_switchband_notify` | 实现 rtw\_btc\_ex\_switchband\_notify：处理相关业务逻辑；调用 snprintf、s、printk、FUN\_00110130、rtw\_btc\_ex\_scan\_notify，使用字符串 "\[BTCoex\], %s(): TO\_5G "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x114608](0x114608.c) | `rtw_btc_ex_switchband_notify_without_bt` | 实现 rtw\_btc\_ex\_switchband\_notify\_without\_bt：处理相关业务逻辑；调用 rtw\_btc\_ex\_scan\_notify\_without\_bt，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x114634](0x114634.c) | `rtw_btc_ex_connect_notify` | 实现 rtw\_btc\_ex\_connect\_notify：初始化、分配或创建对象并建立所需关联；调用 snprintf、s、printk、FUN\_0010ed2c、FUN\_00110130，使用字符串 "\[BTCoex\], %s(): 5G start "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x114854](0x114854.c) | `rtw_btc_ex_media_status_notify` | 实现 rtw\_btc\_ex\_media\_status\_notify：处理相关业务逻辑；调用 snprintf、s、printk、FUN\_0010ed2c、FUN\_00110130，使用字符串 "\[BTCoex\], %s(): BSSID = %02x %02X %02X %02x %…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x114af4](0x114af4.c) | `rtw_btc_ex_specific_packet_notify` | 实现 rtw\_btc\_ex\_specific\_packet\_notify：处理相关业务逻辑；调用 snprintf、s、printk、FUN\_00110130，使用字符串 "\[BTCoex\], %s(): ARP cnt = %d "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x114cf0](0x114cf0.c) | `rtw_btc_ex_bt_info_notify` | 实现 rtw\_btc\_ex\_bt\_info\_notify：处理相关业务逻辑；调用 snprintf、s、printk、FUN\_0010d8d6、FUN\_00110130，使用字符串 "\[BTCoex\], %s(): wl\_in\_LPSenter = %d "，并访问全局量 LAB\_001155e4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11577c](0x11577c.c) | `rtw_btc_ex_wl_fwdbginfo_notify` | 实现 rtw\_btc\_ex\_wl\_fwdbginfo\_notify：处理相关业务逻辑；调用 snprintf、d、printk、FUN\_0010eaf4，使用字符串 "\[BTCoex\], WiFi Fw Dbg info = %d %d %d %d %d %…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x115920](0x115920.c) | `rtw_btc_ex_rx_rate_change_notify` | 实现 rtw\_btc\_ex\_rx\_rate\_change\_notify：处理相关业务逻辑；调用 snprintf、s、printk，使用字符串 "\[BTCoex\], %s(): rate id = %d, RTS\_Rate = %d "，并访问全局量 LAB\_00115ada，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x115aec](0x115aec.c) | `rtw_btc_ex_tx_rate_change_notify` | 实现 rtw\_btc\_ex\_tx\_rate\_change\_notify：处理相关业务逻辑；调用 snprintf、s、printk，使用字符串 "\[BTCoex\], %s(): Tx\_Rate = %d, Tx\_Retry\_Ratio …"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x115b68](0x115b68.c) | `rtw_btc_ex_rf_status_notify` | 实现 rtw\_btc\_ex\_rf\_status\_notify：处理相关业务逻辑；调用 snprintf、s、printk、FUN\_0010f9a8，使用字符串 "\[BTCoex\], %s(): RF is turned ON!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x115c38](0x115c38.c) | `rtw_btc_ex_halt_notify` | 实现 rtw\_btc\_ex\_halt\_notify：处理相关业务逻辑；调用 snprintf、s、printk、FUN\_0010f9a8，使用字符串 "\[BTCoex\], %s() "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x115ca0](0x115ca0.c) | `rtw_btc_ex_pnp_notify` | 实现 rtw\_btc\_ex\_pnp\_notify：处理相关业务逻辑；调用 snprintf、s、printk、FUN\_0010ed2c、FUN\_00110130，使用字符串 "\[BTCoex\], %s(): Sleep "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x115de0](0x115de0.c) | `rtw_btc_ex_coex_dm_reset` | 实现 rtw\_btc\_ex\_coex\_dm\_reset：清理、释放相关资源或注销对象；调用 snprintf、s、printk、FUN\_0010f4b4，使用字符串 "\[BTCoex\], %s() "，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x115e48](0x115e48.c) | `rtw_btc_ex_periodical` | 实现 rtw\_btc\_ex\_periodical：处理相关业务逻辑；调用 builtin\_strncpy、printk，使用字符串 "\[BTCoex\], ============== Periodical =========…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x115eb6](0x115eb6.c) | `rtw_btc_ex_timerup_notify` | 实现 rtw\_btc\_ex\_timerup\_notify：处理相关业务逻辑；调用 snprintf、s、printk、FUN\_0010e87c、FUN\_00110130，使用字符串 "\[BTCoex\], %s(): wl\_in\_LPSenter = %d "，并访问全局量 LAB\_001163b4，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11644c](0x11644c.c) | `rtw_btc_ex_wl_status_change_notify` | 实现 rtw\_btc\_ex\_wl\_status\_change\_notify：处理相关业务逻辑；调用 snprintf、s、printk、FUN\_0010e87c、FUN\_00110130，使用字符串 "\[BTCoex\], %s(): WL busy -&gt; idle!! "，并访问全局量 LAB\_00116734，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1167c4](0x1167c4.c) | `rtw_btc_ex_wl_rfk_notify` | 实现 rtw\_btc\_ex\_wl\_rfk\_notify：处理相关业务逻辑；调用 snprintf、s、printk、FUN\_00110130，使用字符串 "\[BTCoex\], %s(), RFK path = %d, type = %d, sta…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x116848](0x116848.c) | `halbtc8733b_cfg_init` | 实现 halbtc8733b\_cfg\_init：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，使用常量 0x37c、0x550、0x378。 | 已确认（静态）、重点复核 | — |
| [0x1169a2](0x1169a2.c) | `halbtc8733b_cfg_ant_switch` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1169a4](0x1169a4.c) | `halbtc8733b_cfg_gnt_fix` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1169a6](0x1169a6.c) | `halbtc8733b_cfg_gnt_debug` | 实现 halbtc8733b\_cfg\_gnt\_debug：输出日志或调试信息；读写参数对象字段，使用常量 0x37c，反编译提示：通过 param\_1 + 0x37c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x1169e2](0x1169e2.c) | `halbtc8733b_cfg_rfe_type` | 实现 halbtc8733b\_cfg\_rfe\_type：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段，使用常量 0x2eb、0x2ed、0x2e8。 | 已确认（静态）、重点复核 | — |
| [0x116a8e](0x116a8e.c) | `halbtc8733b_cfg_coexinfo_hw` | 实现 halbtc8733b\_cfg\_coexinfo\_hw：处理相关业务逻辑；调用 snprintf、DBG\_BT\_INFO，使用字符串 "WL"，并访问全局量 LAB\_00116b12，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x116e20](0x116e20.c) | `halbtc8733b_cfg_wl_tx_power` | 实现 halbtc8733b\_cfg\_wl\_tx\_power：处理相关业务逻辑；读写参数对象字段，使用常量 0x3fc。 | 已确认（静态）、重点复核 | — |
| [0x116e2e](0x116e2e.c) | `halbtc8733b_cfg_wl_rx_gain` | 实现 halbtc8733b\_cfg\_wl\_rx\_gain：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x116f82](0x116f82.c) | `halbtc8733b_cfg_wlan_act_ips` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x116f84](0x116f84.c) | `halbtc8733b_cfg_bt_ctrl_act` | 实现 halbtc8733b\_cfg\_bt\_ctrl\_act：处理相关业务逻辑；读写参数对象字段，使用常量 0x37c、0x765、0x378，反编译提示：通过 param\_1 + 0x37c 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x116fa4](0x116fa4.c) | `halbtc8733b_chip_setup` | 实现 halbtc8733b\_chip\_setup：处理相关业务逻辑；调用 halbtc8733b\_cfg\_init、halbtc8733b\_cfg\_gnt\_debug、halbtc8733b\_cfg\_rfe\_type、halbtc8733b\_cfg\_coexinfo\_hw、halbtc8733b\_cfg\_wl\_tx\_power，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x116fe2](0x116fe2.c) | `platform_wifi_power_on` | 直接返回常量 0。 | 已注释 | — |
| [0x116fe6](0x116fe6.c) | `platform_wifi_power_off` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x116fe8](0x116fe8.c) | `FUN_00116fe8` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x61c88647、0x9e3779b9。 | 已确认（静态）、重点复核 | — |
| [0x117116](0x117116.c) | `FUN_00117116` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00116fe8，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x117156](0x117156.c) | `FUN_00117156` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_00116fe8，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1171e8](0x1171e8.c) | `FUN_001171e8` | 内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x11c、0x11e、0x11f，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11724e](0x11724e.c) | `FUN_0011724e` | 内部函数：作为内部辅助例程执行数据处理；调用 printk，使用字符串 "\[ERR\]fw chksum!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11731e](0x11731e.c) | `FUN_0011731e` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x104、0x1200、0x1204。 | 已确认（静态）、重点复核 | — |
| [0x11739a](0x11739a.c) | `FUN_0011739a` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 printk、dl\_rsvd\_page\_87xx，使用字符串 "\[ERR\]fw bin malloc!! "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11746e](0x11746e.c) | `FUN_0011746e` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0011731e，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1174ea](0x1174ea.c) | `FUN_001174ea` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0011739a，根据条件分支处理，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1175e4](0x1175e4.c) | `FUN_001175e4` | 内部函数：作为内部辅助例程执行数据处理；调用 FUN\_0011724e、printk、FUN\_0011739a、FUN\_0011746e，使用字符串 "\[ERR\]chk fw chksum!! "，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x117702](0x117702.c) | `FUN_00117702` | 内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x104，反编译提示：通过 iVar2 + 200 处的函数指针间接调用。 | 已确认（静态）、重点复核 | — |
| [0x117772](0x117772.c) | `dump_halmac_adapter` | 实现 dump\_halmac\_adapter：输出日志或调试信息；调用 printk，使用字符串 "u32 size %lu \\r "，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x118066](0x118066.c) | `rtw_download_fw` | 实现 rtw\_download\_fw：处理相关业务逻辑；调用 printk、FUN\_00117156、FUN\_00117702、FUN\_001174ea、FUN\_001175e4，使用字符串 "RTW: MAC %02x %02x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1183a4](0x1183a4.c) | `FUN_001183a4` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_write32、\_rtw\_read32，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1183c0](0x1183c0.c) | `FUN_001183c0` | 内部函数：作为内部辅助例程执行数据处理；调用 phy\_set\_rf\_path\_switch\_8733b，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1183ec](0x1183ec.c) | `mp_xmit_packet_thread` | 实现 mp\_xmit\_packet\_thread：处理相关业务逻辑；调用 kernel\_sigaction、printk、rtw\_alloc\_xmitframe、rtw\_alloc\_xmitbuf、rtw\_free\_xmitframe，使用字符串 "%s%sRTW: %s:pkTx Start "，并访问全局量 LAB\_00118462，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x118538](0x118538.c) | `FUN_00118538` | 内部函数：作为内部辅助例程执行数据处理；调用 \_rtw\_read32、\_rtw\_write32、rtw\_mdelay\_os，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x118586](0x118586.c) | `read_macreg` | 读取 macreg。 | 已注释 | — |
| [0x1185ae](0x1185ae.c) | `write_macreg` | 写入 macreg。 | 已注释 | — |
| [0x1185d4](0x1185d4.c) | `read_bbreg` | 读取 bbreg。 | 已注释 | — |
| [0x1185dc](0x1185dc.c) | `write_bbreg` | 写入 bbreg。 | 已注释 | — |
| [0x1185e4](0x1185e4.c) | `_read_rfreg` | 将调用转交给 rtw\_hal\_read\_rfreg，不传入参数。 | 已注释 | — |
| [0x1185ec](0x1185ec.c) | `_write_rfreg` | 将调用转交给 rtw\_hal\_write\_rfreg，不传入参数。 | 已注释 | — |
| [0x1185fc](0x1185fc.c) | `read_rfreg` | 读取 rfreg。 | 已注释 | — |
| [0x11860c](0x11860c.c) | `write_rfreg` | 写入 rfreg。 | 已注释 | — |
| [0x118624](0x118624.c) | `init_mp_priv` | 初始化 mp\_priv。 | 已注释 | — |
| [0x118820](0x118820.c) | `free_mp_priv` | 实现 free\_mp\_priv：清理、释放相关资源或注销对象；调用 \_rtw\_mfree，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11883e](0x11883e.c) | `mpt_InitHWConfig` | 实现 mpt\_InitHWConfig：初始化、分配或创建对象并建立所需关联；调用 rtw\_hal\_write\_bbreg，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x118940](0x118940.c) | `MPT_InitializeAdapter` | 实现 MPT\_InitializeAdapter：初始化、分配或创建对象并建立所需关联；调用 mpt\_InitHWConfig、\_rtw\_write32、\_rtw\_read32、halrf\_lck\_trigger、halrf\_iqk\_trigger，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1189f8](0x1189f8.c) | `MPT_DeInitAdapter` | 将 1 写入 param\_1 偏移 0x35a9 处的字段。 | 已注释 | — |
| [0x118a04](0x118a04.c) | `SetPowerTracking` | 实现 SetPowerTracking：设置、写入或发送数据；调用 hal\_mpt\_SetPowerTracking，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x118a0e](0x118a0e.c) | `GetPowerTracking` | 将调用转交给 hal\_mpt\_GetPowerTracking，不传入参数。 | 已注释 | — |
| [0x118a16](0x118a16.c) | `rtw_mp_trigger_iqk` | 将调用转交给 halrf\_iqk\_trigger。 | 已注释 | — |
| [0x118a2c](0x118a2c.c) | `rtw_mp_trigger_lck` | 将调用转交给 halrf\_lck\_trigger。 | 已注释 | — |
| [0x118a40](0x118a40.c) | `rtw_mp_trigger_dpk` | 将调用转交给 halrf\_dpk\_trigger。 | 已注释 | — |
| [0x118a54](0x118a54.c) | `MPT_PwrCtlDM` | 实现 MPT\_PwrCtlDM：处理相关业务逻辑；调用 printk、halrf\_cmn\_info\_get、halrf\_cmn\_info\_set、halrf\_set\_pwr\_track、\_rtw\_memset，使用字符串 "%s%sRTW: in Thermal tracking off "，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x118bc2](0x118bc2.c) | `mp_join` | 实现 mp\_join：处理相关业务逻辑；调用 \_rtw\_memset、printk、\_rtw\_memcpy、rtw\_disassoc\_cmd、rtw\_indicate\_disconnect，使用字符串 "%s%sRTW: %s ,pmppriv-&gt;network\_macaddr=%x %x %…"，并访问全局量 LAB\_00118c1a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x118e8c](0x118e8c.c) | `mp_start_test` | 实现 mp\_start\_test：初始化、分配或创建对象并建立所需关联；调用 \_rtw\_read8、\_rtw\_write8、mp\_join，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x118f48](0x118f48.c) | `mp_stop_test` | 实现 mp\_stop\_test：清理、释放相关资源或注销对象；调用 rtw\_indicate\_disconnect、rtw\_get\_stainfo、rtw\_free\_stainfo、rtw\_mi\_update\_iface\_status、\_rtw\_memset，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x118fe8](0x118fe8.c) | `SetChannel` | 将调用转交给 hal\_mpt\_SetChannel，不传入参数。 | 已注释 | — |
| [0x118ff0](0x118ff0.c) | `SetBandwidth` | 将调用转交给 hal\_mpt\_SetBandwidth，不传入参数。 | 已注释 | — |
| [0x118ff8](0x118ff8.c) | `SetAntenna` | 将调用转交给 hal\_mpt\_SetAntenna，不传入参数。 | 已注释 | — |
| [0x119000](0x119000.c) | `SetTxPower` | 实现 SetTxPower：设置、写入或发送数据；调用 hal\_mpt\_SetTxPower，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11900a](0x11900a.c) | `SetTxAGCOffset` | 将调用转交给 rtw\_hal\_write\_bbreg。 | 已注释 | — |
| [0x119030](0x119030.c) | `SetDataRate` | 将调用转交给 hal\_mpt\_SetDataRate，不传入参数。 | 已注释 | — |
| [0x119038](0x119038.c) | `MP_PHY_SetRFPathSwitch` | 将调用转交给 FUN\_001183c0，不传入参数。 | 已注释 | — |
| [0x119040](0x119040.c) | `mp_phy_switch_rf_path_set` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x119042](0x119042.c) | `MP_PHY_QueryRFPathSwitch` | 直接返回常量 0。 | 已注释 | — |
| [0x119046](0x119046.c) | `SetThermalMeter` | 将调用转交给 hal\_mpt\_SetThermalMeter，不传入参数。 | 已注释 | — |
| [0x11904e](0x11904e.c) | `GetThermalMeter` | 将调用转交给 hal\_mpt\_GetThermalMeter，不传入参数。 | 已注释 | — |
| [0x119056](0x119056.c) | `PhySetTxPowerLevel` | 实现 PhySetTxPowerLevel：设置、写入或发送数据；调用 rtw\_hal\_set\_tx\_power\_level，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x119074](0x119074.c) | `SetSingleCarrierTx` | 实现 SetSingleCarrierTx：设置、写入或发送数据；调用 PhySetTxPowerLevel、hal\_mpt\_SetSingleCarrierTx。 | 已确认（静态）、重点复核 | — |
| [0x119088](0x119088.c) | `SetSingleToneTx` | 实现 SetSingleToneTx：设置、写入或发送数据；调用 PhySetTxPowerLevel、hal\_mpt\_SetSingleToneTx。 | 已确认（静态）、重点复核 | — |
| [0x11909c](0x11909c.c) | `SetCarrierSuppressionTx` | 实现 SetCarrierSuppressionTx：设置、写入或发送数据；调用 PhySetTxPowerLevel、hal\_mpt\_SetCarrierSuppressionTx。 | 已确认（静态）、重点复核 | — |
| [0x1190b0](0x1190b0.c) | `SetContinuousTx` | 实现 SetContinuousTx：设置、写入或发送数据；调用 PhySetTxPowerLevel、hal\_mpt\_SetContinuousTx。 | 已确认（静态）、重点复核 | — |
| [0x1190c4](0x1190c4.c) | `fill_txdesc_for_mp` | 将调用转交给 \_rtw\_memcpy。 | 已注释 | — |
| [0x1190d8](0x1190d8.c) | `SetPacketTx` | 实现 SetPacketTx：设置、写入或发送数据；调用 \_rtw\_memcpy、rtw\_get\_stainfo、rtw\_get\_bcmc\_stainfo、printk、\_rtw\_mfree，使用字符串 "%s%sRTW: %s:psta = NULL !! "，并访问全局量 LAB\_00119490，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x119602](0x119602.c) | `SetPacketRx` | 实现 SetPacketRx：设置、写入或发送数据；调用 \_rtw\_write16、printk、\_rtw\_write32，使用字符串 "%s%sRTW: %s: pmppriv-&gt;network\_macaddr=%02x:%0…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1196f0](0x1196f0.c) | `ResetPhyRxPktCount` | 实现 ResetPhyRxPktCount：清理、释放相关资源或注销对象；调用 \_rtw\_write32，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x11971a](0x11971a.c) | `GetPhyRxPktReceived` | 实现 GetPhyRxPktReceived：查询、读取或获取所需数据；调用 FUN\_001183a4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11973e](0x11973e.c) | `GetPhyRxPktCRC32Error` | 实现 GetPhyRxPktCRC32Error：输出日志或调试信息；调用 FUN\_001183a4，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x119762](0x119762.c) | `mp_query_psd` | 实现 mp\_query\_psd：查询、读取或获取所需数据；调用 strncmp、hal\_chk\_proto\_cap、\_rtw\_read32、rtw\_hal\_write\_bbreg、printk，使用字符串 "analysis,"，按多分支选择处理路径，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x119e34](0x119e34.c) | `mpt_to_mgnt_rate` | 实现 mpt\_to\_mgnt\_rate：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: &lt;===mpt\_to\_mgnt\_rate(), Invalid Rate…"，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x11a0d8](0x11a0d8.c) | `HwRateToMPTRate` | 实现 HwRateToMPTRate：处理相关业务逻辑；调用 printk、hw\_rate\_to\_m\_rate，使用字符串 "%s%sRTW: hw\_rate\_to\_m\_rate(): Non supported R…"，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x11a2b8](0x11a2b8.c) | `rtw_mpRateParseFunc` | 实现 rtw\_mpRateParseFunc：解析输入并执行相应处理流程；调用 memcpy、strcmp、printk、\_\_aeabi\_uidivmod，使用字符串 "%s%sRTW: %s , index = %d "，并访问全局量 PTR\_DAT\_0012dce0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x11a368](0x11a368.c) | `rtw_mp_mode_check` | 实现 rtw\_mp\_mode\_check：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x2a9d、0x35a6，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11a388](0x11a388.c) | `rtw_is_mp_tssitrk_on` | 实现 rtw\_is\_mp\_tssitrk\_on：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0x3f86，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11a396](0x11a396.c) | `mpt_ProQueryCalTxPower` | 实现 mpt\_ProQueryCalTxPower：查询、读取或获取所需数据；调用 mpt\_to\_mgnt\_rate、mgn\_rate\_to\_rs、rtw\_hal\_get\_tx\_power\_index、dump\_tx\_power\_index\_inline、hal\_mpt\_SetTxPower，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x11a450](0x11a450.c) | `mpt_get_tx_power_finalabs_val` | 实现 mpt\_get\_tx\_power\_finalabs\_val：查询、读取或获取所需数据；调用 mpt\_to\_mgnt\_rate、phy\_get\_tx\_power\_final\_absolute\_value、printk、Power，使用字符串 "%s%sRTW: bw=%d, ch=%d, rateid=%d, TSSI Power(…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x11a4b8](0x11a4b8.c) | `init_module` | 初始化 module。 | 已注释 | — |
| [0x11a5e8](0x11a5e8.c) | `cleanup_module` | 实现 cleanup\_module：清理、释放相关资源或注销对象；调用 printk、sdio\_unregister\_driver、platform\_wifi\_power\_off、rtw\_suspend\_lock\_uninit、rtw\_drv\_proc\_deinit，使用字符串 "%s%sRTW: module exit start "，并访问全局量 DAT\_0017828c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
