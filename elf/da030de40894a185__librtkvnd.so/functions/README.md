<!-- index_readmes.py -->

# librtkvnd.so · ARM:LE:32:v8 · da030de40894 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 525 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 0 · 控制流预警 8 · 已判定 2 · 待运行验证 6

建议从 0x16878 → 0x1699c → 0x16a14 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x15a24–0x28b30](#range-0)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x15a24](0x15a24.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x15a48](0x15a48.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x15a54](0x15a54.c) | `<EXTERNAL>::eventfd_read` | 通过过程链接表转发对 eventfd\_read 的调用。 | 已注释 | — |
| [0x15a60](0x15a60.c) | `get_heartbeat_from_hardware` | 通过过程链接表转发对 get\_heartbeat\_from\_hardware 的调用。 | 已注释 | — |
| [0x15a6c](0x15a6c.c) | `flush_profile_hash` | 通过过程链接表转发对 flush\_profile\_hash 的调用。 | 已注释 | — |
| [0x15a78](0x15a78.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x15a84](0x15a84.c) | `poll_enable` | 通过过程链接表转发对 poll\_enable 的调用。 | 已注释 | — |
| [0x15a90](0x15a90.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x15a9c](0x15a9c.c) | `<EXTERNAL>::timer_create` | 通过过程链接表转发对 timer\_create 的调用。 | 已注释 | — |
| [0x15aa8](0x15aa8.c) | `<EXTERNAL>::raise` | 通过过程链接表转发对 raise 的调用。 | 已注释 | — |
| [0x15ab4](0x15ab4.c) | `<EXTERNAL>::epoll_create` | 通过过程链接表转发对 epoll\_create 的调用。 | 已注释 | — |
| [0x15ac0](0x15ac0.c) | `RTK_btservice_thread_stop` | 通过过程链接表转发对 RTK\_btservice\_thread\_stop 的调用。 | 已注释 | — |
| [0x15acc](0x15acc.c) | `update_conn_profile_state` | 通过过程链接表转发对 update\_conn\_profile\_state 的调用。 | 已注释 | — |
| [0x15ad8](0x15ad8.c) | `rtk_check_del_timer` | 通过过程链接表转发对 rtk\_check\_del\_timer 的调用。 | 已注释 | — |
| [0x15ae4](0x15ae4.c) | `rtk_get_fw_project_id` | 通过过程链接表转发对 rtk\_get\_fw\_project\_id 的调用。 | 已注释 | — |
| [0x15af0](0x15af0.c) | `<EXTERNAL>::cfmakeraw` | 通过过程链接表转发对 cfmakeraw 的调用。 | 已注释 | — |
| [0x15afc](0x15afc.c) | `free_count_timer` | 通过过程链接表转发对 free\_count\_timer 的调用。 | 已注释 | — |
| [0x15b08](0x15b08.c) | `find_connection_by_handle` | 通过过程链接表转发对 find\_connection\_by\_handle 的调用。 | 已注释 | — |
| [0x15b14](0x15b14.c) | `h5_process_ctl_pkts` | 通过过程链接表转发对 h5\_process\_ctl\_pkts 的调用。 | 已注释 | — |
| [0x15b20](0x15b20.c) | `<EXTERNAL>::sem_wait` | 通过过程链接表转发对 sem\_wait 的调用。 | 已注释 | — |
| [0x15b2c](0x15b2c.c) | `skb_put` | 通过过程链接表转发对 skb\_put 的调用。 | 已注释 | — |
| [0x15b38](0x15b38.c) | `free_polling_timer` | 通过过程链接表转发对 free\_polling\_timer 的调用。 | 已注释 | — |
| [0x15b44](0x15b44.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x15b50](0x15b50.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x15b5c](0x15b5c.c) | `rtk_btsnoop_net_close` | 通过过程链接表转发对 rtk\_btsnoop\_net\_close 的调用。 | 已注释 | — |
| [0x15b68](0x15b68.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x15b78](0x15b78.c) | `<EXTERNAL>::sem_post` | 通过过程链接表转发对 sem\_post 的调用。 | 已注释 | — |
| [0x15b84](0x15b84.c) | `poll_cleanup` | 通过过程链接表转发对 poll\_cleanup 的调用。 | 已注释 | — |
| [0x15b90](0x15b90.c) | `ms_delay` | 通过过程链接表转发对 ms\_delay 的调用。 | 已注释 | — |
| [0x15b9c](0x15b9c.c) | `rtk_get_v2_final_fw` | 通过过程链接表转发对 rtk\_get\_v2\_final\_fw 的调用。 | 已注释 | — |
| [0x15ba8](0x15ba8.c) | `<EXTERNAL>::setsockopt` | 通过过程链接表转发对 setsockopt 的调用。 | 已注释 | — |
| [0x15bb4](0x15bb4.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x15bc0](0x15bc0.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x15bcc](0x15bcc.c) | `h5_free_conf_retrans_timer` | 通过过程链接表转发对 h5\_free\_conf\_retrans\_timer 的调用。 | 已注释 | — |
| [0x15bd8](0x15bd8.c) | `<EXTERNAL>::pthread_attr_destroy` | 通过过程链接表转发对 pthread\_attr\_destroy 的调用。 | 已注释 | — |
| [0x15be8](0x15be8.c) | `ListAddToTail` | 通过过程链接表转发对 ListAddToTail 的调用。 | 已注释 | — |
| [0x15bf4](0x15bf4.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x15c00](0x15c00.c) | `rtk_btsnoop_net_open` | 通过过程链接表转发对 rtk\_btsnoop\_net\_open 的调用。 | 已注释 | — |
| [0x15c0c](0x15c0c.c) | `Heartbeat_cleanup` | 通过过程链接表转发对 Heartbeat\_cleanup 的调用。 | 已注释 | — |
| [0x15c18](0x15c18.c) | `<EXTERNAL>::tcflush` | 通过过程链接表转发对 tcflush 的调用。 | 已注释 | — |
| [0x15c24](0x15c24.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x15c34](0x15c34.c) | `ListAdd` | 通过过程链接表转发对 ListAdd 的调用。 | 已注释 | — |
| [0x15c40](0x15c40.c) | `RtbDequeueHead` | 通过过程链接表转发对 RtbDequeueHead 的调用。 | 已注释 | — |
| [0x15c4c](0x15c4c.c) | `h5_stop_sync_retrans_timer` | 通过过程链接表转发对 h5\_stop\_sync\_retrans\_timer 的调用。 | 已注释 | — |
| [0x15c58](0x15c58.c) | `RtbQueueInit` | 通过过程链接表转发对 RtbQueueInit 的调用。 | 已注释 | — |
| [0x15c64](0x15c64.c) | `rtk_get_fw_parsing_rule` | 通过过程链接表转发对 rtk\_get\_fw\_parsing\_rule 的调用。 | 已注释 | — |
| [0x15c70](0x15c70.c) | `rtk_check_epatch_signature` | 通过过程链接表转发对 rtk\_check\_epatch\_signature 的调用。 | 已注释 | — |
| [0x15c7c](0x15c7c.c) | `h5_free_wait_controller_baudrate_ready_timer` | 通过过程链接表转发对 h5\_free\_wait\_controller\_baudrate\_ready\_timer 的调用。 | 已注释 | — |
| [0x15c8c](0x15c8c.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x15c98](0x15c98.c) | `udpsocket_send` | 通过过程链接表转发对 udpsocket\_send 的调用。 | 已注释 | — |
| [0x15ca4](0x15ca4.c) | `init_coex_hash` | 通过过程链接表转发对 init\_coex\_hash 的调用。 | 已注释 | — |
| [0x15cc0](0x15cc0.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x15ccc](0x15ccc.c) | `h5_start_data_retrans_timer` | 通过过程链接表转发对 h5\_start\_data\_retrans\_timer 的调用。 | 已注释 | — |
| [0x15cd8](0x15cd8.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x15ce8](0x15ce8.c) | `ListDeleteNode` | 通过过程链接表转发对 ListDeleteNode 的调用。 | 已注释 | — |
| [0x15cf4](0x15cf4.c) | `<EXTERNAL>::nanosleep` | 通过过程链接表转发对 nanosleep 的调用。 | 已注释 | — |
| [0x15d00](0x15d00.c) | `userial_set_bt_interface_state` | 通过过程链接表转发对 userial\_set\_bt\_interface\_state 的调用。 | 已注释 | — |
| [0x15d0c](0x15d0c.c) | `userial_vendor_usb_ioctl` | 通过过程链接表转发对 userial\_vendor\_usb\_ioctl 的调用。 | 已注释 | — |
| [0x15d28](0x15d28.c) | `hci_close_firmware_log_file` | 通过过程链接表转发对 hci\_close\_firmware\_log\_file 的调用。 | 已注释 | — |
| [0x15d34](0x15d34.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x15d40](0x15d40.c) | `RtbGetQueueLen` | 通过过程链接表转发对 RtbGetQueueLen 的调用。 | 已注释 | — |
| [0x15d4c](0x15d4c.c) | `find_profile_by_handle_dcid_scid` | 通过过程链接表转发对 find\_profile\_by\_handle\_dcid\_scid 的调用。 | 已注释 | — |
| [0x15d58](0x15d58.c) | `rtk_notify_btcoex_to_wifi` | 通过过程链接表转发对 rtk\_notify\_btcoex\_to\_wifi 的调用。 | 已注释 | — |
| [0x15d64](0x15d64.c) | `flush_connection_hash` | 通过过程链接表转发对 flush\_connection\_hash 的调用。 | 已注释 | — |
| [0x15d70](0x15d70.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x15d7c](0x15d7c.c) | `<EXTERNAL>::pthread_attr_getschedpolicy` | 通过过程链接表转发对 pthread\_attr\_getschedpolicy 的调用。 | 已注释 | — |
| [0x15d88](0x15d88.c) | `<EXTERNAL>::time` | 通过过程链接表转发对 time 的调用。 | 已注释 | — |
| [0x15d94](0x15d94.c) | `skb_get_pkt_flag` | 通过过程链接表转发对 skb\_get\_pkt\_flag 的调用。 | 已注释 | — |
| [0x15da0](0x15da0.c) | `ListGetTop` | 通过过程链接表转发对 ListGetTop 的调用。 | 已注释 | — |
| [0x15dac](0x15dac.c) | `handle_l2cap_con_rsp` | 通过过程链接表转发对 handle\_l2cap\_con\_rsp 的调用。 | 已注释 | — |
| [0x15db8](0x15db8.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x15dc4](0x15dc4.c) | `<EXTERNAL>::stpcpy` | 通过过程链接表转发对 stpcpy 的调用。 | 已注释 | — |
| [0x15dd0](0x15dd0.c) | `<EXTERNAL>::pthread_attr_getschedparam` | 通过过程链接表转发对 pthread\_attr\_getschedparam 的调用。 | 已注释 | — |
| [0x15ddc](0x15ddc.c) | `h5_free_hw_init_ready_timer` | 通过过程链接表转发对 h5\_free\_hw\_init\_ready\_timer 的调用。 | 已注释 | — |
| [0x15de8](0x15de8.c) | `h5_free_data_retrans_timer` | 通过过程链接表转发对 h5\_free\_data\_retrans\_timer 的调用。 | 已注释 | — |
| [0x15df4](0x15df4.c) | `h5_alloc_wait_controller_baudrate_ready_timer` | 通过过程链接表转发对 h5\_alloc\_wait\_controller\_baudrate\_ready\_timer 的调用。 | 已注释 | — |
| [0x15e00](0x15e00.c) | `h5_start_hw_init_ready_timer` | 通过过程链接表转发对 h5\_start\_hw\_init\_ready\_timer 的调用。 | 已注释 | — |
| [0x15e0c](0x15e0c.c) | `<EXTERNAL>::recvfrom` | 通过过程链接表转发对 recvfrom 的调用。 | 已注释 | — |
| [0x15e18](0x15e18.c) | `poll_init` | 通过过程链接表转发对 poll\_init 的调用。 | 已注释 | — |
| [0x15e24](0x15e24.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x15e30](0x15e30.c) | `RtbQueueIsEmpty` | 通过过程链接表转发对 RtbQueueIsEmpty 的调用。 | 已注释 | — |
| [0x15e3c](0x15e3c.c) | `RTK_btservice_destroyed` | 通过过程链接表转发对 RTK\_btservice\_destroyed 的调用。 | 已注释 | — |
| [0x15e48](0x15e48.c) | `find_profile_by_handle_scid` | 通过过程链接表转发对 find\_profile\_by\_handle\_scid 的调用。 | 已注释 | — |
| [0x15e54](0x15e54.c) | `<EXTERNAL>::socketpair` | 通过过程链接表转发对 socketpair 的调用。 | 已注释 | — |
| [0x15e60](0x15e60.c) | `skb_get_data_length` | 通过过程链接表转发对 skb\_get\_data\_length 的调用。 | 已注释 | — |
| [0x15e7c](0x15e7c.c) | `RtbRemoveHead` | 通过过程链接表转发对 RtbRemoveHead 的调用。 | 已注释 | — |
| [0x15e80](0x15e80.c) | `RtbRemoveHead` | 通过过程链接表转发对 RtbRemoveHead 的调用。 | 已注释 | — |
| [0x15e8c](0x15e8c.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x15e98](0x15e98.c) | `userial_send_close_signal` | 通过过程链接表转发对 userial\_send\_close\_signal 的调用。 | 已注释 | — |
| [0x15ea4](0x15ea4.c) | `rtk_notify_info_to_wifi` | 通过过程链接表转发对 rtk\_notify\_info\_to\_wifi 的调用。 | 已注释 | — |
| [0x15eb0](0x15eb0.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x15ebc](0x15ebc.c) | `<EXTERNAL>::poll` | 通过过程链接表转发对 poll 的调用。 | 已注释 | — |
| [0x15ecc](0x15ecc.c) | `RtbQueueFree` | 通过过程链接表转发对 RtbQueueFree 的调用。 | 已注释 | — |
| [0x15ed8](0x15ed8.c) | `<EXTERNAL>::accept` | 通过过程链接表转发对 accept 的调用。 | 已注释 | — |
| [0x15ee4](0x15ee4.c) | `alloc_a2dp_packet_count_timer` | 通过过程链接表转发对 alloc\_a2dp\_packet\_count\_timer 的调用。 | 已注释 | — |
| [0x15ef0](0x15ef0.c) | `rtk_check_setup_timer` | 通过过程链接表转发对 rtk\_check\_setup\_timer 的调用。 | 已注释 | — |
| [0x15efc](0x15efc.c) | `<EXTERNAL>::cfsetospeed` | 通过过程链接表转发对 cfsetospeed 的调用。 | 已注释 | — |
| [0x15f08](0x15f08.c) | `<EXTERNAL>::sigaction` | 通过过程链接表转发对 sigaction 的调用。 | 已注释 | — |
| [0x15f14](0x15f14.c) | `h5_start_conf_retrans_timer` | 通过过程链接表转发对 h5\_start\_conf\_retrans\_timer 的调用。 | 已注释 | — |
| [0x15f30](0x15f30.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x15f3c](0x15f3c.c) | `ListInitializeHeader` | 通过过程链接表转发对 ListInitializeHeader 的调用。 | 已注释 | — |
| [0x15f40](0x15f40.c) | `ListInitializeHeader` | 通过过程链接表转发对 ListInitializeHeader 的调用。 | 已注释 | — |
| [0x15f4c](0x15f4c.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x15f58](0x15f58.c) | `<EXTERNAL>::pthread_attr_setschedparam` | 通过过程链接表转发对 pthread\_attr\_setschedparam 的调用。 | 已注释 | — |
| [0x15f64](0x15f64.c) | `<EXTERNAL>::tcsetattr` | 通过过程链接表转发对 tcsetattr 的调用。 | 已注释 | — |
| [0x15f70](0x15f70.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x15f7c](0x15f7c.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x15f88](0x15f88.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x15f94](0x15f94.c) | `RTK_btservice_thread_start` | 通过过程链接表转发对 RTK\_btservice\_thread\_start 的调用。 | 已注释 | — |
| [0x15fa0](0x15fa0.c) | `stop_btwifi_coex_receive_thread` | 通过过程链接表转发对 stop\_btwifi\_coex\_receive\_thread 的调用。 | 已注释 | — |
| [0x15fac](0x15fac.c) | `userial_send_cmd_to_controller` | 通过过程链接表转发对 userial\_send\_cmd\_to\_controller 的调用。 | 已注释 | — |
| [0x15fb8](0x15fb8.c) | `<EXTERNAL>::opendir` | 通过过程链接表转发对 opendir 的调用。 | 已注释 | — |
| [0x15fc8](0x15fc8.c) | `<EXTERNAL>::timer_delete` | 通过过程链接表转发对 timer\_delete 的调用。 | 已注释 | — |
| [0x15fd4](0x15fd4.c) | `add_connection_to_hash` | 通过过程链接表转发对 add\_connection\_to\_hash 的调用。 | 已注释 | — |
| [0x15fe4](0x15fe4.c) | `RtbAllocate` | 通过过程链接表转发对 RtbAllocate 的调用。 | 已注释 | — |
| [0x15ff0](0x15ff0.c) | `userial_socket_open` | 通过过程链接表转发对 userial\_socket\_open 的调用。 | 已注释 | — |
| [0x15ffc](0x15ffc.c) | `userial_vendor_set_baud` | 通过过程链接表转发对 userial\_vendor\_set\_baud 的调用。 | 已注释 | — |
| [0x16008](0x16008.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x16014](0x16014.c) | `alloc_pan_packet_count_timer` | 通过过程链接表转发对 alloc\_pan\_packet\_count\_timer 的调用。 | 已注释 | — |
| [0x16020](0x16020.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x1602c](0x1602c.c) | `RtbAddTail` | 通过过程链接表转发对 RtbAddTail 的调用。 | 已注释 | — |
| [0x16030](0x16030.c) | `RtbAddTail` | 通过过程链接表转发对 RtbAddTail 的调用。 | 已注释 | — |
| [0x1603c](0x1603c.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x16048](0x16048.c) | `<EXTERNAL>::strftime` | 通过过程链接表转发对 strftime 的调用。 | 已注释 | — |
| [0x16054](0x16054.c) | `<EXTERNAL>::pthread_attr_setschedpolicy` | 通过过程链接表转发对 pthread\_attr\_setschedpolicy 的调用。 | 已注释 | — |
| [0x16060](0x16060.c) | `<EXTERNAL>::epoll_ctl` | 通过过程链接表转发对 epoll\_ctl 的调用。 | 已注释 | — |
| [0x1606c](0x1606c.c) | `<EXTERNAL>::localtime` | 通过过程链接表转发对 localtime 的调用。 | 已注释 | — |
| [0x16078](0x16078.c) | `<EXTERNAL>::strsep` | 通过过程链接表转发对 strsep 的调用。 | 已注释 | — |
| [0x16084](0x16084.c) | `delete_coex_from_hash` | 通过过程链接表转发对 delete\_coex\_from\_hash 的调用。 | 已注释 | — |
| [0x16090](0x16090.c) | `delete_connection_from_hash` | 通过过程链接表转发对 delete\_connection\_from\_hash 的调用。 | 已注释 | — |
| [0x160a8](0x160a8.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x160b4](0x160b4.c) | `skb_set_pkt_type` | 通过过程链接表转发对 skb\_set\_pkt\_type 的调用。 | 已注释 | — |
| [0x160c0](0x160c0.c) | `hci_open_firmware_log_file_rtk` | 通过过程链接表转发对 hci\_open\_firmware\_log\_file\_rtk 的调用。 | 已注释 | — |
| [0x160d0](0x160d0.c) | `update_profile_connection` | 通过过程链接表转发对 update\_profile\_connection 的调用。 | 已注释 | — |
| [0x160dc](0x160dc.c) | `<EXTERNAL>::rename` | 通过过程链接表转发对 rename 的调用。 | 已注释 | — |
| [0x160e8](0x160e8.c) | `alloc_polling_timer` | 通过过程链接表转发对 alloc\_polling\_timer 的调用。 | 已注释 | — |
| [0x160f4](0x160f4.c) | `<EXTERNAL>::__ctype_b_loc` | 通过过程链接表转发对 \_\_ctype\_b\_loc 的调用。 | 已注释 | — |
| [0x16100](0x16100.c) | `RtbQueueHead` | 通过过程链接表转发对 RtbQueueHead 的调用。 | 已注释 | — |
| [0x1610c](0x1610c.c) | `<EXTERNAL>::pthread_attr_setinheritsched` | 通过过程链接表转发对 pthread\_attr\_setinheritsched 的调用。 | 已注释 | — |
| [0x16128](0x16128.c) | `skb_alloc_and_init` | 通过过程链接表转发对 skb\_alloc\_and\_init 的调用。 | 已注释 | — |
| [0x16144](0x16144.c) | `rtk_btsnoop_close` | 通过过程链接表转发对 rtk\_btsnoop\_close 的调用。 | 已注释 | — |
| [0x16150](0x16150.c) | `udpsocket_recv` | 通过过程链接表转发对 udpsocket\_recv 的调用。 | 已注释 | — |
| [0x1615c](0x1615c.c) | `free_conn_packet_count_timer` | 通过过程链接表转发对 free\_conn\_packet\_count\_timer 的调用。 | 已注释 | — |
| [0x16168](0x16168.c) | `<EXTERNAL>::strtoul` | 通过过程链接表转发对 strtoul 的调用。 | 已注释 | — |
| [0x16174](0x16174.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x16180](0x16180.c) | `rtk_get_bt_firmware` | 通过过程链接表转发对 rtk\_get\_bt\_firmware 的调用。 | 已注释 | — |
| [0x1618c](0x1618c.c) | `rtk_get_patch_entry` | 通过过程链接表转发对 rtk\_get\_patch\_entry 的调用。 | 已注释 | — |
| [0x16198](0x16198.c) | `skb_alloc` | 通过过程链接表转发对 skb\_alloc 的调用。 | 已注释 | — |
| [0x161a4](0x161a4.c) | `<EXTERNAL>::__libc_current_sigrtmax` | 通过过程链接表转发对 \_\_libc\_current\_sigrtmax 的调用。 | 已注释 | — |
| [0x161b0](0x161b0.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x161bc](0x161bc.c) | `start_polling_timer` | 通过过程链接表转发对 start\_polling\_timer 的调用。 | 已注释 | — |
| [0x161c8](0x161c8.c) | `RTK_btservice_init` | 通过过程链接表转发对 RTK\_btservice\_init 的调用。 | 已注释 | — |
| [0x161d4](0x161d4.c) | `<EXTERNAL>::eventfd_write` | 通过过程链接表转发对 eventfd\_write 的调用。 | 已注释 | — |
| [0x161e0](0x161e0.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x161ec](0x161ec.c) | `getmacaddr` | 通过过程链接表转发对 getmacaddr 的调用。 | 已注释 | — |
| [0x161f8](0x161f8.c) | `<EXTERNAL>::cfsetispeed` | 通过过程链接表转发对 cfsetispeed 的调用。 | 已注释 | — |
| [0x16204](0x16204.c) | `skb_pull` | 通过过程链接表转发对 skb\_pull 的调用。 | 已注释 | — |
| [0x16210](0x16210.c) | `<EXTERNAL>::pthread_attr_init` | 通过过程链接表转发对 pthread\_attr\_init 的调用。 | 已注释 | — |
| [0x1622c](0x1622c.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x1623c](0x1623c.c) | `update_hid_active_state` | 通过过程链接表转发对 update\_hid\_active\_state 的调用。 | 已注释 | — |
| [0x1624c](0x1624c.c) | `rtk_notify_btoperation_to_wifi` | 通过过程链接表转发对 rtk\_notify\_btoperation\_to\_wifi 的调用。 | 已注释 | — |
| [0x16258](0x16258.c) | `h5_stop_hw_init_ready_timer` | 通过过程链接表转发对 h5\_stop\_hw\_init\_ready\_timer 的调用。 | 已注释 | — |
| [0x16264](0x16264.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x16270](0x16270.c) | `Rtk_Service_Vendorcmd_Hook` | 通过过程链接表转发对 Rtk\_Service\_Vendorcmd\_Hook 的调用。 | 已注释 | — |
| [0x1627c](0x1627c.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x16288](0x16288.c) | `flush_coex_hash` | 通过过程链接表转发对 flush\_coex\_hash 的调用。 | 已注释 | — |
| [0x16294](0x16294.c) | `h5_snoop_cleanup` | 通过过程链接表转发对 h5\_snoop\_cleanup 的调用。 | 已注释 | — |
| [0x162a0](0x162a0.c) | `<EXTERNAL>::sem_init` | 通过过程链接表转发对 sem\_init 的调用。 | 已注释 | — |
| [0x162b0](0x162b0.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x162c0](0x162c0.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x162cc](0x162cc.c) | `h5_free_sync_retrans_timer` | 通过过程链接表转发对 h5\_free\_sync\_retrans\_timer 的调用。 | 已注释 | — |
| [0x162d8](0x162d8.c) | `ListAddToHead` | 通过过程链接表转发对 ListAddToHead 的调用。 | 已注释 | — |
| [0x162e4](0x162e4.c) | `rtk_notify_afhmap_to_wifi` | 通过过程链接表转发对 rtk\_notify\_afhmap\_to\_wifi 的调用。 | 已注释 | — |
| [0x162f0](0x162f0.c) | `rtk_get_fw_patch_link_list` | 通过过程链接表转发对 rtk\_get\_fw\_patch\_link\_list 的调用。 | 已注释 | — |
| [0x162fc](0x162fc.c) | `<EXTERNAL>::prctl` | 通过过程链接表转发对 prctl 的调用。 | 已注释 | — |
| [0x16308](0x16308.c) | `h5_alloc_conf_retrans_timer` | 通过过程链接表转发对 h5\_alloc\_conf\_retrans\_timer 的调用。 | 已注释 | — |
| [0x16314](0x16314.c) | `RtbEmptyQueue` | 通过过程链接表转发对 RtbEmptyQueue 的调用。 | 已注释 | — |
| [0x16320](0x16320.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x1632c](0x1632c.c) | `userial_vendor_init` | 通过过程链接表转发对 userial\_vendor\_init 的调用。 | 已注释 | — |
| [0x16338](0x16338.c) | `hw_usb_config_start` | 通过过程链接表转发对 hw\_usb\_config\_start 的调用。 | 已注释 | — |
| [0x16344](0x16344.c) | `h5_alloc_data_retrans_timer` | 通过过程链接表转发对 h5\_alloc\_data\_retrans\_timer 的调用。 | 已注释 | — |
| [0x16350](0x16350.c) | `<EXTERNAL>::asprintf` | 通过过程链接表转发对 asprintf 的调用。 | 已注释 | — |
| [0x1635c](0x1635c.c) | `h5_snoop_open` | 通过过程链接表转发对 h5\_snoop\_open 的调用。 | 已注释 | — |
| [0x16368](0x16368.c) | `h5_enqueue` | 通过过程链接表转发对 h5\_enqueue 的调用。 | 已注释 | — |
| [0x16374](0x16374.c) | `delete_profile_from_hash` | 通过过程链接表转发对 delete\_profile\_from\_hash 的调用。 | 已注释 | — |
| [0x16380](0x16380.c) | `init_profile_hash` | 通过过程链接表转发对 init\_profile\_hash 的调用。 | 已注释 | — |
| [0x1638c](0x1638c.c) | `<EXTERNAL>::pthread_kill` | 通过过程链接表转发对 pthread\_kill 的调用。 | 已注释 | — |
| [0x1639c](0x1639c.c) | `h5_retransfer_signal_event` | 通过过程链接表转发对 h5\_retransfer\_signal\_event 的调用。 | 已注释 | — |
| [0x163a8](0x163a8.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x163b4](0x163b4.c) | `rtk_vendor_cmd_to_fw` | 通过过程链接表转发对 rtk\_vendor\_cmd\_to\_fw 的调用。 | 已注释 | — |
| [0x163c0](0x163c0.c) | `<EXTERNAL>::pthread_exit` | 通过过程链接表转发对 pthread\_exit 的调用。 | 已注释 | — |
| [0x163cc](0x163cc.c) | `stop_polling_timer` | 通过过程链接表转发对 stop\_polling\_timer 的调用。 | 已注释 | — |
| [0x163d8](0x163d8.c) | `rtkbt_heartbeat_cmpl_cback` | 通过过程链接表转发对 rtkbt\_heartbeat\_cmpl\_cback 的调用。 | 已注释 | — |
| [0x163e4](0x163e4.c) | `RTK_btservice_send_close_signal` | 通过过程链接表转发对 RTK\_btservice\_send\_close\_signal 的调用。 | 已注释 | — |
| [0x16400](0x16400.c) | `h5_stop_data_retrans_timer` | 通过过程链接表转发对 h5\_stop\_data\_retrans\_timer 的调用。 | 已注释 | — |
| [0x1641c](0x1641c.c) | `init_connection_hash` | 通过过程链接表转发对 init\_connection\_hash 的调用。 | 已注释 | — |
| [0x16428](0x16428.c) | `ListIsEmpty` | 通过过程链接表转发对 ListIsEmpty 的调用。 | 已注释 | — |
| [0x16434](0x16434.c) | `userial_vendor_set_hw_fctrl` | 通过过程链接表转发对 userial\_vendor\_set\_hw\_fctrl 的调用。 | 已注释 | — |
| [0x16440](0x16440.c) | `skb_get_data` | 通过过程链接表转发对 skb\_get\_data 的调用。 | 已注释 | — |
| [0x1644c](0x1644c.c) | `rtk_btsnoop_open` | 通过过程链接表转发对 rtk\_btsnoop\_open 的调用。 | 已注释 | — |
| [0x16458](0x16458.c) | `<EXTERNAL>::sendto` | 通过过程链接表转发对 sendto 的调用。 | 已注释 | — |
| [0x16464](0x16464.c) | `<EXTERNAL>::timer_settime` | 通过过程链接表转发对 timer\_settime 的调用。 | 已注释 | — |
| [0x16470](0x16470.c) | `<EXTERNAL>::shutdown` | 通过过程链接表转发对 shutdown 的调用。 | 已注释 | — |
| [0x1647c](0x1647c.c) | `<EXTERNAL>::epoll_wait` | 通过过程链接表转发对 epoll\_wait 的调用。 | 已注释 | — |
| [0x16488](0x16488.c) | `<EXTERNAL>::sigemptyset` | 通过过程链接表转发对 sigemptyset 的调用。 | 已注释 | — |
| [0x16494](0x16494.c) | `allocate_connection_by_handle` | 通过过程链接表转发对 allocate\_connection\_by\_handle 的调用。 | 已注释 | — |
| [0x164a0](0x164a0.c) | `rtk_notify_extension_version_to_wifi` | 通过过程链接表转发对 rtk\_notify\_extension\_version\_to\_wifi 的调用。 | 已注释 | — |
| [0x164ac](0x164ac.c) | `userial_recv_rawdata_hook` | 通过过程链接表转发对 userial\_recv\_rawdata\_hook 的调用。 | 已注释 | — |
| [0x164b8](0x164b8.c) | `hw_config_start` | 通过过程链接表转发对 hw\_config\_start 的调用。 | 已注释 | — |
| [0x164c4](0x164c4.c) | `<EXTERNAL>::readdir` | 通过过程链接表转发对 readdir 的调用。 | 已注释 | — |
| [0x164d0](0x164d0.c) | `RtbFree` | 通过过程链接表转发对 RtbFree 的调用。 | 已注释 | — |
| [0x164dc](0x164dc.c) | `skb_get_pkt_type` | 通过过程链接表转发对 skb\_get\_pkt\_type 的调用。 | 已注释 | — |
| [0x164e8](0x164e8.c) | `<EXTERNAL>::listen` | 通过过程链接表转发对 listen 的调用。 | 已注释 | — |
| [0x164f4](0x164f4.c) | `h5_stop_conf_retrans_timer` | 通过过程链接表转发对 h5\_stop\_conf\_retrans\_timer 的调用。 | 已注释 | — |
| [0x16500](0x16500.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x1650c](0x1650c.c) | `userial_vendor_usb_open` | 通过过程链接表转发对 userial\_vendor\_usb\_open 的调用。 | 已注释 | — |
| [0x16518](0x16518.c) | `list_allocate_add` | 通过过程链接表转发对 list\_allocate\_add 的调用。 | 已注释 | — |
| [0x16524](0x16524.c) | `h5_start_wait_controller_baudrate_ready_timer` | 通过过程链接表转发对 h5\_start\_wait\_controller\_baudrate\_ready\_timer 的调用。 | 已注释 | — |
| [0x16530](0x16530.c) | `h5_snoop_capture` | 通过过程链接表转发对 h5\_snoop\_capture 的调用。 | 已注释 | — |
| [0x1653c](0x1653c.c) | `hci_log_firmware_debug_packet_rtk` | 通过过程链接表转发对 hci\_log\_firmware\_debug\_packet\_rtk 的调用。 | 已注释 | — |
| [0x16548](0x16548.c) | `find_profile_by_handle_dcid` | 通过过程链接表转发对 find\_profile\_by\_handle\_dcid 的调用。 | 已注释 | — |
| [0x16554](0x16554.c) | `rtk_notify_btpatch_version_to_wifi` | 通过过程链接表转发对 rtk\_notify\_btpatch\_version\_to\_wifi 的调用。 | 已注释 | — |
| [0x16560](0x16560.c) | `rtk_insert_fw_patch_fragment_to_linklist` | 通过过程链接表转发对 rtk\_insert\_fw\_patch\_fragment\_to\_linklist 的调用。 | 已注释 | — |
| [0x1656c](0x1656c.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x16578](0x16578.c) | `upio_set_bluetooth_power` | 通过过程链接表转发对 upio\_set\_bluetooth\_power 的调用。 | 已注释 | — |
| [0x16584](0x16584.c) | `packets_count` | 通过过程链接表转发对 packets\_count 的调用。 | 已注释 | — |
| [0x16590](0x16590.c) | `h5_alloc_hw_init_ready_timer` | 通过过程链接表转发对 h5\_alloc\_hw\_init\_ready\_timer 的调用。 | 已注释 | — |
| [0x1659c](0x1659c.c) | `create_udpsocket_socket` | 通过过程链接表转发对 create\_udpsocket\_socket 的调用。 | 已注释 | — |
| [0x165a8](0x165a8.c) | `userial_vendor_open` | 通过过程链接表转发对 userial\_vendor\_open 的调用。 | 已注释 | — |
| [0x165b4](0x165b4.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x165c0](0x165c0.c) | `rtk_get_v1_final_fw` | 通过过程链接表转发对 rtk\_get\_v1\_final\_fw 的调用。 | 已注释 | — |
| [0x165cc](0x165cc.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x165d8](0x165d8.c) | `<EXTERNAL>::eventfd` | 通过过程链接表转发对 eventfd 的调用。 | 已注释 | — |
| [0x165e4](0x165e4.c) | `rtk_handle_event_from_wifi` | 通过过程链接表转发对 rtk\_handle\_event\_from\_wifi 的调用。 | 已注释 | — |
| [0x165f4](0x165f4.c) | `skb_free` | 通过过程链接表转发对 skb\_free 的调用。 | 已注释 | — |
| [0x16600](0x16600.c) | `userial_quene_close` | 通过过程链接表转发对 userial\_quene\_close 的调用。 | 已注释 | — |
| [0x1661c](0x1661c.c) | `rtk_parse_manager_get_interface` | 通过过程链接表转发对 rtk\_parse\_manager\_get\_interface 的调用。 | 已注释 | — |
| [0x16628](0x16628.c) | `RtbRemoveNode` | 通过过程链接表转发对 RtbRemoveNode 的调用。 | 已注释 | — |
| [0x16634](0x16634.c) | `skb_trim` | 通过过程链接表转发对 skb\_trim 的调用。 | 已注释 | — |
| [0x16640](0x16640.c) | `btcoex_chr_send` | 通过过程链接表转发对 btcoex\_chr\_send 的调用。 | 已注释 | — |
| [0x1664c](0x1664c.c) | `userial_vendor_close` | 通过过程链接表转发对 userial\_vendor\_close 的调用。 | 已注释 | — |
| [0x16658](0x16658.c) | `poll_timer_flush` | 通过过程链接表转发对 poll\_timer\_flush 的调用。 | 已注释 | — |
| [0x16664](0x16664.c) | `<EXTERNAL>::__libc_current_sigrtmin` | 通过过程链接表转发对 \_\_libc\_current\_sigrtmin 的调用。 | 已注释 | — |
| [0x16670](0x16670.c) | `<EXTERNAL>::umask` | 通过过程链接表转发对 umask 的调用。 | 已注释 | — |
| [0x1668c](0x1668c.c) | `hci_get_h5_int_interface` | 通过过程链接表转发对 hci\_get\_h5\_int\_interface 的调用。 | 已注释 | — |
| [0x16698](0x16698.c) | `<EXTERNAL>::sem_destroy` | 通过过程链接表转发对 sem\_destroy 的调用。 | 已注释 | — |
| [0x166a4](0x166a4.c) | `<EXTERNAL>::pthread_attr_setdetachstate` | 通过过程链接表转发对 pthread\_attr\_setdetachstate 的调用。 | 已注释 | — |
| [0x166b0](0x166b0.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x166bc](0x166bc.c) | `<EXTERNAL>::pthread_cond_signal` | 通过过程链接表转发对 pthread\_cond\_signal 的调用。 | 已注释 | — |
| [0x166c8](0x166c8.c) | `h5_start_sync_retrans_timer` | 通过过程链接表转发对 h5\_start\_sync\_retrans\_timer 的调用。 | 已注释 | — |
| [0x166d4](0x166d4.c) | `RtbQueueTail` | 通过过程链接表转发对 RtbQueueTail 的调用。 | 已注释 | — |
| [0x166e0](0x166e0.c) | `<EXTERNAL>::recv` | 通过过程链接表转发对 recv 的调用。 | 已注释 | — |
| [0x166ec](0x166ec.c) | `h5_alloc_sync_retrans_timer` | 通过过程链接表转发对 h5\_alloc\_sync\_retrans\_timer 的调用。 | 已注释 | — |
| [0x166fc](0x166fc.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x16708](0x16708.c) | `Heartbeat_init` | 通过过程链接表转发对 Heartbeat\_init 的调用。 | 已注释 | — |
| [0x16714](0x16714.c) | `<EXTERNAL>::send` | 通过过程链接表转发对 send 的调用。 | 已注释 | — |
| [0x16720](0x16720.c) | `print_sbc_header` | 通过过程链接表转发对 print\_sbc\_header 的调用。 | 已注释 | — |
| [0x1672c](0x1672c.c) | `<EXTERNAL>::closedir` | 通过过程链接表转发对 closedir 的调用。 | 已注释 | — |
| [0x16738](0x16738.c) | `RtbDequeueTail` | 通过过程链接表转发对 RtbDequeueTail 的调用。 | 已注释 | — |
| [0x16744](0x16744.c) | `userial_to_tcio_baud` | 通过过程链接表转发对 userial\_to\_tcio\_baud 的调用。 | 已注释 | — |
| [0x16754](0x16754.c) | `bw_debug` | 通过过程链接表转发对 bw\_debug 的调用。 | 已注释 | — |
| [0x16760](0x16760.c) | `btcoex_chr_recv` | 通过过程链接表转发对 btcoex\_chr\_recv 的调用。 | 已注释 | — |
| [0x1676c](0x1676c.c) | `rtk_notify_regester_to_wifi` | 通过过程链接表转发对 rtk\_notify\_regester\_to\_wifi 的调用。 | 已注释 | — |
| [0x16778](0x16778.c) | `rtk_btsnoop_capture` | 通过过程链接表转发对 rtk\_btsnoop\_capture 的调用。 | 已注释 | — |
| [0x16784](0x16784.c) | `<EXTERNAL>::tcgetattr` | 通过过程链接表转发对 tcgetattr 的调用。 | 已注释 | — |
| [0x16790](0x16790.c) | `alloc_hogp_packet_count_timer` | 通过过程链接表转发对 alloc\_hogp\_packet\_count\_timer 的调用。 | 已注释 | — |
| [0x167b0](0x167b0.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x167d4](0x167d4.c) | `FUN_000167d4` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16800](0x16800.c) | `FUN_00016800` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16834](0x16834.c) | `_FINI_0` | ELF 退出清理，0x41d10 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x15b50 调用 \_\_cxa\_finalize，再调用 0x167d4 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x16860](0x16860.c) | `FUN_00016860` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16874](0x16874.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x16878](0x16878.c) | `Skt_Read` | 实现 Skt\_Read：查询、读取或获取所需数据；调用 poll、\_\_errno\_location、strerror、bw\_debug、s，使用字符串 "%s(): poll() failed: return %d errno %d (%s)"，并访问全局量 LAB\_0001695a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1699c](0x1699c.c) | `Skt_Read_noblock` | 实现 Skt\_Read\_noblock：查询、读取或获取所需数据；调用 bw\_debug、poll、recv，使用字符串 "UIPC\_Read\_noblock closed"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16a14](0x16a14.c) | `Skt_Send` | 实现 Skt\_Send：设置、写入或发送数据；调用 write、\_\_errno\_location、strerror、bw\_debug，使用字符串 "failed to write (%s)"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x16a70](0x16a70.c) | `Skt_Send_noblock` | 实现 Skt\_Send\_noblock：设置、写入或发送数据；调用 poll、bw\_debug、send、\_\_errno\_location、strerror，使用字符串 "poll : channel detached remotely"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x16bcc](0x16bcc.c) | `bw_debug` | 实现 bw\_debug：输出日志或调试信息；调用 vsnprintf、memcpy、fprintf，使用字符串 "%s%s "，并访问全局量 DAT\_0004053c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x16ca4](0x16ca4.c) | `FUN_00016ca4` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 upio\_set\_bluetooth\_power、usleep、hw\_config\_start、userial\_vendor\_usb\_ioctl、hw\_usb\_config\_start，使用字符串 "get usb info fail"，并访问全局量 DAT\_00028fec，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x18314](0x18314.c) | `getmacaddr` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x1831c](0x1831c.c) | `rtk_get_bt_firmware` | 实现 rtk\_get\_bt\_firmware：查询、读取或获取所需数据；调用 memset、stpcpy、strcpy、bw\_debug、\_\_xstat，使用字符串 "BT fw file: %s"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1845c](0x1845c.c) | `rtk_get_fw_parsing_rule` | 实现 rtk\_get\_fw\_parsing\_rule：查询、读取或获取所需数据；调用 bw\_debug，使用字符串 "rtk\_get\_fw\_parsing\_rule: opcode %d, len %d, d…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x184dc](0x184dc.c) | `rtk_check_epatch_signature` | 实现 rtk\_check\_epatch\_signature：检查条件或比较数据并返回判断结果；调用 bw\_debug、rule、memcmp、malloc、\_\_errno\_location，使用字符串 "using legacy parsing rule(V1)"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x18620](0x18620.c) | `rtk_get_fw_project_id` | 实现 rtk\_get\_fw\_project\_id：查询、读取或获取所需数据；调用 bw\_debug，使用字符串 "bt\_hw\_parse\_project\_id: opcode %d, len %d, da…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x18698](0x18698.c) | `get_heartbeat_from_hardware` | 读取 heartbeat\_from\_hardware。 | 已注释 | — |
| [0x186b0](0x186b0.c) | `rtk_get_patch_entry` | 实现 rtk\_get\_patch\_entry：查询、读取或获取所需数据；调用 malloc、bw\_debug、free，使用字符串 "rtk\_get\_patch\_entry: failed to allocate mem f…"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x187c4](0x187c4.c) | `rtk_get_v1_final_fw` | 实现 rtk\_get\_v1\_final\_fw：查询、读取或获取所需数据；调用 rtk\_get\_patch\_entry、bw\_debug、malloc、\_\_errno\_location、memcpy，使用字符串 "total\_len = 0x%x"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x188d8](0x188d8.c) | `rtk_insert_fw_patch_fragment_to_linklist` | 实现 rtk\_insert\_fw\_patch\_fragment\_to\_linklist：设置、写入或发送数据；调用 malloc、bw\_debug，使用字符串 "rtk\_insert\_fw\_patch\_fragment\_to\_linklist: fai…"，并访问全局量 LAB\_0001892c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18950](0x18950.c) | `rtk_get_fw_patch_link_list` | 实现 rtk\_get\_fw\_patch\_link\_list：查询、读取或获取所需数据；调用 bw\_debug、rtk\_insert\_fw\_patch\_fragment\_to\_linklist、free，使用字符串 "rtk\_get\_fw\_patch\_link\_list: fw\_ver 0x%08x, f…"，并访问全局量 LAB\_00018a08，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x18c4c](0x18c4c.c) | `rtk_get_v2_final_fw` | 实现 rtk\_get\_v2\_final\_fw：查询、读取或获取所需数据；调用 rtk\_get\_fw\_patch\_link\_list、free、bw\_debug、calloc、\_\_errno\_location，使用字符串 "fw\_patch\_len = 0x%x, total\_len = 0x%x"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x18e10](0x18e10.c) | `hw_lpm_ctrl_cback` | 实现 hw\_lpm\_ctrl\_cback：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x00018e36，反编译提示：通过 bt\_vendor\_cbacks + 0xc 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00018e36） 按原厂 ELF（Thumb）反汇编至警告点：0x18e36: 0x8e34 ldr r3, \[r3, #0x18\]；0x8e36 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x18e44](0x18e44.c) | `FUN_00018e44` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 RtbAllocate、memcpy、RtbQueueTail、eventfd\_write、bw\_debug，使用字符串 "%s RtbAllocate fail."，并访问全局量 DAT\_000470e0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x18f2c](0x18f2c.c) | `FUN_00018f2c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、prctl、bw\_debug、epoll\_wait、\_\_errno\_location，使用字符串 "userial\_coex\_thread"，并访问全局量 DAT\_000470d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19088](0x19088.c) | `FUN_00019088` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、prctl、bw\_debug、epoll\_wait、\_\_errno\_location，使用字符串 "userial\_recv\_socket\_thread"，并访问全局量 DAT\_000470d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x191e0](0x191e0.c) | `FUN_000191e0` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 bw\_debug、pthread\_mutex\_lock、write、\_\_errno\_location、strerror，使用字符串 "%s data 0x%x length 0x%x."，并访问全局量 DAT\_000470e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19304](0x19304.c) | `FUN_00019304` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 bw\_debug、pthread\_mutex\_lock、write、\_\_errno\_location、strerror，使用字符串 "%s data 0x%x total\_length 0x%x."，并访问全局量 DAT\_000470e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19400](0x19400.c) | `FUN_00019400` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 close、bw\_debug、s、pthread\_join，使用字符串 "%s (fd:%d) FAILED result:%d"，并访问全局量 DAT\_00046f70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x194c0](0x194c0.c) | `FUN_000194c0` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 eventfd\_read、RtbQueueIsEmpty、RtbDequeueHead、memcpy、bw\_debug，使用字符串 "userial\_coex\_recv\_data\_handler"，并访问全局量 DAT\_00046f8c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x19b14](0x19b14.c) | `userial_to_tcio_baud` | 实现 userial\_to\_tcio\_baud：处理相关业务逻辑；调用 bw\_debug，使用字符串 "userial vendor open: unsupported baud idx %i"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x19c00](0x19c00.c) | `userial_vendor_init` | 实现 userial\_vendor\_init：初始化、分配或创建对象并建立所需关联；调用 memset、snprintf、hci\_get\_h5\_int\_interface、rtk\_parse\_manager\_get\_interface、RtbQueueInit，使用字符串 "%s"，并访问全局量 DAT\_00047904，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19cc8](0x19cc8.c) | `userial_vendor_open` | 实现 userial\_vendor\_open：初始化、分配或创建对象并建立所需关联；调用 userial\_to\_tcio\_baud、bw\_debug、open、\_\_errno\_location、strerror，使用字符串 "userial vendor open: unsupported data bits"，并访问全局量 DAT\_00046f70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x19e68](0x19e68.c) | `userial_send_close_signal` | 实现 userial\_send\_close\_signal：执行同步、等待或加解锁操作；调用 write、\_\_errno\_location，操作全局量 DAT\_00046f7c，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x19e9c](0x19e9c.c) | `userial_quene_close` | 实现 userial\_quene\_close：清理、释放相关资源或注销对象；调用 RtbQueueFree，操作全局量 DAT\_000470e4、DAT\_000470dc。 | 已确认（静态）、重点复核 | — |
| [0x19ec4](0x19ec4.c) | `userial_vendor_close` | 实现 userial\_vendor\_close：清理、释放相关资源或注销对象；调用 Heartbeat\_cleanup、RTK\_btservice\_destroyed、userial\_send\_close\_signal、FUN\_00019400、epoll\_ctl，使用字符串 "%s unable to unregister fd %d from cpoll set:…"，并访问全局量 DAT\_00046f70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a274](0x1a274.c) | `userial_vendor_set_baud` | 实现 userial\_vendor\_set\_baud：设置、写入或发送数据；调用 bw\_debug、userial\_to\_tcio\_baud、cfsetospeed、cfsetispeed、tcsetattr，使用字符串 "userial\_vendor\_set\_baud"，并访问全局量 DAT\_00046f90，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a324](0x1a324.c) | `userial_vendor_ioctl` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1a328](0x1a328.c) | `userial_set_port` | 实现 userial\_set\_port：设置、写入或发送数据；调用 strncpy，操作全局量 DAT\_00046fcc，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1a340](0x1a340.c) | `userial_vendor_set_hw_fctrl` | 实现 userial\_vendor\_set\_hw\_fctrl：设置、写入或发送数据；调用 bw\_debug、tcgetattr、tcsetattr，使用字符串 "vnd\_userial.fd is -1"，并访问全局量 DAT\_00046f70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a3c8](0x1a3c8.c) | `userial_send_cmd_to_controller` | 实现 userial\_send\_cmd\_to\_controller：设置、写入或发送数据；调用 FUN\_00019304、FUN\_00018e44，操作全局量 DAT\_00047908，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1a420](0x1a420.c) | `userial_recv_rawdata_hook` | 实现 userial\_recv\_rawdata\_hook：查询、读取或获取所需数据；调用 write、\_\_errno\_location、strerror、bw\_debug、FUN\_00018e44，使用字符串 "In %s, error writing to the uart serial port:…"，并访问全局量 DAT\_000470d8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a4d8](0x1a4d8.c) | `userial_socket_open` | 实现 userial\_socket\_open：初始化、分配或创建对象并建立所需关联；调用 socketpair、\_\_errno\_location、strerror、bw\_debug、epoll\_create，使用字符串 "%s, errno : %s"，并访问全局量 DAT\_00046f74，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a92c](0x1a92c.c) | `userial_vendor_usb_ioctl` | 实现 userial\_vendor\_usb\_ioctl：处理相关业务逻辑；调用 ioctl、\_\_errno\_location、strerror、bw\_debug，使用字符串 "%s: error: %d : %s"，并访问全局量 DAT\_00046f70，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1a994](0x1a994.c) | `FUN_0001a994` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 bw\_debug、memcpy、rtkbt\_heartbeat\_cmpl\_cback、userial\_vendor\_usb\_ioctl、success，使用字符串 "%s, length is 0, return immediately"，并访问全局量 DAT\_0004790c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1ae98](0x1ae98.c) | `FUN_0001ae98` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、bw\_debug、FUN\_0001a994、FUN\_00018e44，使用字符串 "%s, error read length"，并访问全局量 DAT\_00047908，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1af48](0x1af48.c) | `FUN_0001af48` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 memset、prctl、bw\_debug、poll、\_\_errno\_location，使用字符串 "userial\_recv\_uart\_thread"，并访问全局量 DAT\_00046f80，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1bc50](0x1bc50.c) | `userial_vendor_usb_open` | 实现 userial\_vendor\_usb\_open：初始化、分配或创建对象并建立所需关联；调用 open、\_\_errno\_location、strerror、bw\_debug，使用字符串 "%s: unable to open %s: %s"，并访问全局量 DAT\_00046fcc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1bcd0](0x1bcd0.c) | `userial_set_bt_interface_state` | 实现 userial\_set\_bt\_interface\_state：设置、写入或发送数据；操作全局量 DAT\_00047900，根据条件分支处理，使用常量 0x0001bcde，反编译提示：通过 DAT\_00047900 + 0x20 处的函数指针间接调用。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0001bcde） 按原厂 ELF（Thumb）反汇编至警告点：0x1bcde: 0xbcda ldr r3, \[r3, #0x20\]；0xbcde bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x1bce8](0x1bce8.c) | `bt_wake_up_host_mode_set` | 实现 bt\_wake\_up\_host\_mode\_set：设置、写入或发送数据；调用 bw\_debug、builtin\_strncpy、open、\_\_errno\_location、strerror，使用字符串 "bt\_wake\_up\_host\_mode\_set"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1be00](0x1be00.c) | `upio_init` | 实现 upio\_init：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_0004899c、DAT\_0004899e。 | 已确认（静态）、重点复核 | — |
| [0x1be10](0x1be10.c) | `upio_cleanup` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x1be14](0x1be14.c) | `upio_set_bluetooth_power` | 实现 upio\_set\_bluetooth\_power：设置、写入或发送数据；调用 snprintf、open、\_\_errno\_location、strerror、bw\_debug，使用字符串 "/sys/class/rfkill/rfkill%d/type"，并访问全局量 DAT\_00040554，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1bf98](0x1bf98.c) | `upio_set` | 实现 upio\_set：设置、写入或发送数据；操作全局量 DAT\_0004899c、DAT\_0004899e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1bfc4](0x1bfc4.c) | `ListInitializeHeader` | 实现 ListInitializeHeader：初始化、分配或创建对象并建立所需关联；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bfd0](0x1bfd0.c) | `ListIsEmpty` | 返回表达式 (int \*)\*param\_1 == param\_1 的值。 | 已注释 | — |
| [0x1bfdc](0x1bfdc.c) | `ListAdd` | 实现 ListAdd：设置、写入或发送数据；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1bfe8](0x1bfe8.c) | `ListAddToHead` | 将调用转交给 ListAdd。 | 已注释 | — |
| [0x1bff0](0x1bff0.c) | `ListAddToTail` | 将调用转交给 ListAdd。 | 已注释 | — |
| [0x1bff8](0x1bff8.c) | `ListGetTop` | 实现 ListGetTop：查询、读取或获取所需数据；调用 ListIsEmpty，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c00c](0x1c00c.c) | `ListGetTail` | 实现 ListGetTail：查询、读取或获取所需数据；调用 ListIsEmpty，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c020](0x1c020.c) | `ListDeleteNode` | 实现 ListDeleteNode：清理、释放相关资源或注销对象；读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c034](0x1c034.c) | `RtbQueueIsEmpty` | 返回表达式 \*(int \*)(param\_1 + 8) == 0 的值。 | 已注释 | — |
| [0x1c040](0x1c040.c) | `RtbAllocate` | 实现 RtbAllocate：初始化、分配或创建对象并建立所需关联；调用 malloc、free、ListInitializeHeader，操作全局量 LAB\_0001c094，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c0a0](0x1c0a0.c) | `RtbFree` | 实现 RtbFree：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c0b8](0x1c0b8.c) | `RtbAddHead` | 实现 RtbAddHead：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c0e0](0x1c0e0.c) | `RtbRemoveHead` | 实现 RtbRemoveHead：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c104](0x1c104.c) | `RtbAddTail` | 实现 RtbAddTail：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c128](0x1c128.c) | `RtbRemoveTail` | 实现 RtbRemoveTail：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c14c](0x1c14c.c) | `RtbQueueInit` | 实现 RtbQueueInit：初始化、分配或创建对象并建立所需关联；调用 malloc、pthread\_mutex\_init、ListInitializeHeader、free，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c17c](0x1c17c.c) | `RtbQueueTail` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x1c1a4](0x1c1a4.c) | `RtbQueueHead` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x1c1cc](0x1c1cc.c) | `RtbInsertBefore` | 调用 pthread\_mutex\_lock 获取互斥锁；调用 pthread\_mutex\_unlock 释放互斥锁。 | 已注释 | — |
| [0x1c1f8](0x1c1f8.c) | `RtbNodeIsLast` | 实现 RtbNodeIsLast：检查条件或比较数据并返回判断结果；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c220](0x1c220.c) | `RtbQueueNextNode` | 实现 RtbQueueNextNode：处理相关业务逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c244](0x1c244.c) | `RtbRemoveNode` | 实现 RtbRemoveNode：清理、释放相关资源或注销对象；调用 ListDeleteNode，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c254](0x1c254.c) | `RtbTopQueue` | 实现 RtbTopQueue：处理相关业务逻辑；调用 pthread\_mutex\_lock、RtbQueueIsEmpty、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c284](0x1c284.c) | `RtbDequeueTail` | 实现 RtbDequeueTail：处理相关业务逻辑；调用 pthread\_mutex\_lock、RtbQueueIsEmpty、RtbRemoveNode、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c2bc](0x1c2bc.c) | `RtbDequeueHead` | 实现 RtbDequeueHead：处理相关业务逻辑；调用 pthread\_mutex\_lock、RtbQueueIsEmpty、RtbRemoveNode、pthread\_mutex\_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c2f4](0x1c2f4.c) | `RtbGetQueueLen` | 读取并返回 param\_1 偏移 8 处的字段。 | 已注释 | — |
| [0x1c2f8](0x1c2f8.c) | `RtbEmptyQueue` | 实现 RtbEmptyQueue：检查条件或比较数据并返回判断结果；调用 pthread\_mutex\_lock、RtbQueueIsEmpty、RtbRemoveNode、RtbFree、pthread\_mutex\_unlock，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c330](0x1c330.c) | `RtbQueueFree` | 实现 RtbQueueFree：清理、释放相关资源或注销对象；调用 RtbEmptyQueue、pthread\_mutex\_destroy、free，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c350](0x1c350.c) | `RtbCheckQueueLen` | 返回表达式 \*(uint \*)(param\_1 + 8) &lt; param\_2 的值。 | 已注释 | — |
| [0x1c35c](0x1c35c.c) | `RtbCloneBuffer` | 实现 RtbCloneBuffer：复制、移动或整理数据；调用 RtbAllocate、RtbFree、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c3a0](0x1c3a0.c) | `FUN_0001c3a0` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf、bw\_debug，操作全局量 DAT\_000489a8、DAT\_0002a52c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c44c](0x1c44c.c) | `ms_delay` | 实现 ms\_delay：执行同步、等待或加解锁操作；调用 nanosleep、\_\_errno\_location，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1c498](0x1c498.c) | `skb_get_data` | 读取并返回 param\_1 偏移 0xc 处的字段。 | 已注释 | — |
| [0x1c49c](0x1c49c.c) | `skb_get_data_length` | 读取并返回 param\_1 偏移 0x18 处的字段。 | 已注释 | — |
| [0x1c4a0](0x1c4a0.c) | `skb_alloc` | 将调用转交给 RtbAllocate。 | 已注释 | — |
| [0x1c4a8](0x1c4a8.c) | `skb_free` | 实现 skb\_free：清理、释放相关资源或注销对象；调用 RtbFree，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1c4b8](0x1c4b8.c) | `FUN_0001c4b8` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1c53c](0x1c53c.c) | `skb_put` | 将调用转交给 RtbAddTail，不传入参数。 | 已注释 | — |
| [0x1c540](0x1c540.c) | `FUN_0001c540` | 内部函数：作为内部辅助例程执行数据处理；调用 skb\_put，操作全局量 DAT\_00048df9，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1c5cc](0x1c5cc.c) | `FUN_0001c5cc` | 内部函数：作为内部辅助例程执行数据处理；调用 h5\_snoop\_capture、bw\_debug、skb\_alloc、FUN\_0001c3a0、skb\_put，使用字符串 "Unknown packet type"，并访问全局量 DAT\_00048e0c，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1c8ac](0x1c8ac.c) | `skb_trim` | 实现 skb\_trim：处理相关业务逻辑；调用 skb\_get\_data\_length，根据条件分支处理，读写参数对象字段，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1c8c4](0x1c8c4.c) | `skb_get_pkt_type` | 读取并返回 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x1c998](0x1c998.c) | `skb_get_pkt_flag` | 读取并返回 param\_1 偏移 0x21 处的字段。 | 已注释 | — |
| [0x1c9a0](0x1c9a0.c) | `skb_set_pkt_type` | 将 param\_2 写入 param\_1 偏移 0x28 处的字段。 | 已注释 | — |
| [0x1c9a8](0x1c9a8.c) | `skb_pull` | 将调用转交给 RtbRemoveHead，不传入参数。 | 已注释 | — |
| [0x1c9ac](0x1c9ac.c) | `hci_h5_int_read_data` | 实现 hci\_h5\_int\_read\_data：查询、读取或获取所需数据；调用 FUN\_0001c3a0、bw\_debug、skb\_get\_data、skb\_get\_data\_length、memcpy，使用字符串 "hci\_h5\_int\_read\_data need\_size = %d"，并访问全局量 DAT\_00048e28，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ca50](0x1ca50.c) | `skb_alloc_and_init` | 实现 skb\_alloc\_and\_init：初始化、分配或创建对象并建立所需关联；调用 skb\_alloc、skb\_put、memcpy、skb\_set\_pkt\_type，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ca80](0x1ca80.c) | `h5_enqueue` | 实现 h5\_enqueue：设置、写入或发送数据；调用 skb\_get\_data\_length、bw\_debug、skb\_free、skb\_get\_pkt\_type、RtbQueueTail，使用字符串 "skb len &gt; 0xFFF"，并访问全局量 DAT\_00048e04，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1cb1c](0x1cb1c.c) | `hci_h5_send_acl_data` | 实现 hci\_h5\_send\_acl\_data：设置、写入或发送数据；调用 skb\_alloc\_and\_init、bw\_debug、h5\_enqueue、eventfd\_write，使用字符串 "hci\_h5\_send\_acl\_data, alloc skb buffer fail!"，并访问全局量 DAT\_00048eac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1cb8c](0x1cb8c.c) | `hci_h5_send_sco_data` | 实现 hci\_h5\_send\_sco\_data：设置、写入或发送数据；调用 skb\_alloc\_and\_init、bw\_debug、h5\_enqueue、eventfd\_write，使用字符串 "send sco data skb\_alloc\_and\_init fail!"，并访问全局量 DAT\_00048eac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1cbfc](0x1cbfc.c) | `isRtkInternalCommand` | 判断是否为 RtkInternalCommand。 | 已注释 | — |
| [0x1cc28](0x1cc28.c) | `h5_retransfer_signal_event` | 实现 h5\_retransfer\_signal\_event：执行同步、等待或加解锁操作；调用 eventfd\_write、bw\_debug，使用字符串 "%s unable to write for retrans event fd."，并访问全局量 DAT\_00048eb0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ccb8](0x1ccb8.c) | `OsFreeTimer` | 实现 OsFreeTimer：清理、释放相关资源或注销对象；调用 timer\_delete、\_\_errno\_location、bw\_debug、errno，使用字符串 "timer\_delete fail with errno(%d)"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1ccf0](0x1ccf0.c) | `h5_alloc_data_retrans_timer` | 实现 h5\_alloc\_data\_retrans\_timer：初始化、分配或创建对象并建立所需关联；调用 bw\_debug、syscall、timer\_create，使用字符串 "OsAllocateTimer hci\_h5 sigev.sigev\_notify\_thr…"，并访问全局量 DAT\_0001cc71，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1cd7c](0x1cd7c.c) | `h5_free_data_retrans_timer` | 实现 h5\_free\_data\_retrans\_timer：清理、释放相关资源或注销对象；操作全局量 LAB\_0001611c、DAT\_00048e30。 | 已确认（静态）、重点复核 | — |
| [0x1cd8c](0x1cd8c.c) | `h5_start_data_retrans_timer` | 实现 h5\_start\_data\_retrans\_timer：初始化、分配或创建对象并建立所需关联；调用 timer\_settime、bw\_debug，使用字符串 "time\_settime error!"，并访问全局量 DAT\_00048e30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ce44](0x1ce44.c) | `FUN_0001ce44` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、prctl、epoll\_ctl、\_\_errno\_location、strerror，使用字符串 "data\_transfer\_thread"，并访问全局量 DAT\_00048ec0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d41c](0x1d41c.c) | `h5_stop_data_retrans_timer` | 实现 h5\_stop\_data\_retrans\_timer：清理、释放相关资源或注销对象；调用 timer\_settime、bw\_debug，使用字符串 "time\_settime error!"，并访问全局量 DAT\_00048e30，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d468](0x1d468.c) | `h5_alloc_sync_retrans_timer` | 实现 h5\_alloc\_sync\_retrans\_timer：初始化、分配或创建对象并建立所需关联；调用 bw\_debug、syscall、timer\_create，使用字符串 "OsAllocateTimer hci\_h5 sigev.sigev\_notify\_thr…"，并访问全局量 DAT\_00048e34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d4f4](0x1d4f4.c) | `h5_free_sync_retrans_timer` | 实现 h5\_free\_sync\_retrans\_timer：清理、释放相关资源或注销对象；操作全局量 LAB\_0001611c、DAT\_00048e34。 | 已确认（静态）、重点复核 | — |
| [0x1d504](0x1d504.c) | `h5_start_sync_retrans_timer` | 实现 h5\_start\_sync\_retrans\_timer：初始化、分配或创建对象并建立所需关联；调用 timer\_settime、bw\_debug，使用字符串 "time\_settime error!"，并访问全局量 DAT\_00048e34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d568](0x1d568.c) | `h5_stop_sync_retrans_timer` | 实现 h5\_stop\_sync\_retrans\_timer：清理、释放相关资源或注销对象；调用 timer\_settime、bw\_debug，使用字符串 "time\_settime error!"，并访问全局量 DAT\_00048e34，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d5b4](0x1d5b4.c) | `FUN_0001d5b4` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1d700](0x1d700.c) | `h5_alloc_conf_retrans_timer` | 实现 h5\_alloc\_conf\_retrans\_timer：初始化、分配或创建对象并建立所需关联；调用 bw\_debug、syscall、timer\_create，使用字符串 "OsAllocateTimer hci\_h5 sigev.sigev\_notify\_thr…"，并访问全局量 DAT\_00048e38，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d78c](0x1d78c.c) | `h5_free_conf_retrans_timer` | 实现 h5\_free\_conf\_retrans\_timer：清理、释放相关资源或注销对象；操作全局量 LAB\_0001611c、DAT\_00048e38。 | 已确认（静态）、重点复核 | — |
| [0x1d79c](0x1d79c.c) | `h5_start_conf_retrans_timer` | 实现 h5\_start\_conf\_retrans\_timer：初始化、分配或创建对象并建立所需关联；调用 timer\_settime、bw\_debug，使用字符串 "time\_settime error!"，并访问全局量 DAT\_00048e38，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d800](0x1d800.c) | `h5_stop_conf_retrans_timer` | 实现 h5\_stop\_conf\_retrans\_timer：清理、释放相关资源或注销对象；调用 timer\_settime、bw\_debug，使用字符串 "time\_settime error!"，并访问全局量 DAT\_00048e38，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1d84c](0x1d84c.c) | `h5_process_ctl_pkts` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1de8c](0x1de8c.c) | `FUN_0001de8c` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1dff4](0x1dff4.c) | `h5_alloc_wait_controller_baudrate_ready_timer` | 实现 h5\_alloc\_wait\_controller\_baudrate\_ready\_timer：初始化、分配或创建对象并建立所需关联；调用 bw\_debug、syscall、timer\_create，使用字符串 "OsAllocateTimer hci\_h5 sigev.sigev\_notify\_thr…"，并访问全局量 DAT\_00048e3c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e080](0x1e080.c) | `h5_free_wait_controller_baudrate_ready_timer` | 实现 h5\_free\_wait\_controller\_baudrate\_ready\_timer：清理、释放相关资源或注销对象；操作全局量 LAB\_0001611c、DAT\_00048e3c。 | 已确认（静态）、重点复核 | — |
| [0x1e090](0x1e090.c) | `h5_start_wait_controller_baudrate_ready_timer` | 实现 h5\_start\_wait\_controller\_baudrate\_ready\_timer：初始化、分配或创建对象并建立所需关联；调用 timer\_settime、bw\_debug，使用字符串 "time\_settime error!"，并访问全局量 DAT\_00048e3c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1e0f0](0x1e0f0.c) | `FUN_0001e0f0` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1e558](0x1e558.c) | `hci_h5_receive_msg` | 实现 hci\_h5\_receive\_msg：查询、读取或获取所需数据；调用 skb\_alloc、skb\_get\_data、bw\_debug、h5\_snoop\_capture、skb\_free，使用字符串 "h5 hdr checksum error!!!"，并访问全局量 LAB\_0001e592，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x1eb98](0x1eb98.c) | `h5_stop_wait_controller_baudrate_ready_timer` | 实现 h5\_stop\_wait\_controller\_baudrate\_ready\_timer：清理、释放相关资源或注销对象；调用 timer\_settime、bw\_debug，使用字符串 "time\_settime error!"，并访问全局量 DAT\_00048e3c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ebe4](0x1ebe4.c) | `h5_alloc_hw_init_ready_timer` | 实现 h5\_alloc\_hw\_init\_ready\_timer：初始化、分配或创建对象并建立所需关联；调用 bw\_debug、syscall、timer\_create，使用字符串 "OsAllocateTimer hci\_h5 sigev.sigev\_notify\_thr…"，并访问全局量 DAT\_0001c401，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ec70](0x1ec70.c) | `hci_h5_int_init` | 实现 hci\_h5\_int\_init：初始化、分配或创建对象并建立所需关联；调用 FUN\_0001c3a0、memset、RtbQueueInit、h5\_alloc\_data\_retrans\_timer、h5\_alloc\_sync\_retrans\_timer，使用字符串 "hci\_h5\_int\_init"，并访问全局量 DAT\_00048ebc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1efc8](0x1efc8.c) | `h5_free_hw_init_ready_timer` | 实现 h5\_free\_hw\_init\_ready\_timer：清理、释放相关资源或注销对象；操作全局量 LAB\_0001611c、DAT\_00048e40。 | 已确认（静态）、重点复核 | — |
| [0x1efd8](0x1efd8.c) | `hci_h5_cleanup` | 使用互斥锁并通过条件变量通知等待者。 | 已注释 | — |
| [0x1f0d4](0x1f0d4.c) | `h5_start_hw_init_ready_timer` | 实现 h5\_start\_hw\_init\_ready\_timer：初始化、分配或创建对象并建立所需关联；调用 timer\_settime、bw\_debug，使用字符串 "time\_settime error!"，并访问全局量 DAT\_00048e40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f138](0x1f138.c) | `hci_h5_send_sync_cmd` | 实现 hci\_h5\_send\_sync\_cmd：设置、写入或发送数据；调用 FUN\_0001c3a0、h5\_start\_hw\_init\_ready\_timer、skb\_alloc\_and\_init、bw\_debug、h5\_enqueue，使用字符串 "hci\_h5\_send\_sync\_cmd buf is not null"，并访问全局量 DAT\_00048e20，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f208](0x1f208.c) | `h5_stop_hw_init_ready_timer` | 实现 h5\_stop\_hw\_init\_ready\_timer：清理、释放相关资源或注销对象；调用 timer\_settime、bw\_debug，使用字符串 "time\_settime error!"，并访问全局量 DAT\_00048e40，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f254](0x1f254.c) | `hci_h5_send_cmd` | 实现 hci\_h5\_send\_cmd：设置、写入或发送数据；调用 bw\_debug、skb\_alloc\_and\_init、h5\_enqueue、FUN\_0001c3a0、opcode，使用字符串 "%s Receive wrong type type : %d"，并访问全局量 DAT\_00048eac，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f32c](0x1f32c.c) | `hci_get_h5_int_interface` | 实现 hci\_get\_h5\_int\_interface：查询、读取或获取所需数据；返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f340](0x1f340.c) | `h5_snoop_capture` | 实现 h5\_snoop\_capture：处理相关业务逻辑；调用 gettimeofday、RtbAllocate、bw\_debug、memcpy、RtbQueueTail，使用字符串 "%s RtbAllocate fail."，并访问全局量 DAT\_00048edc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f498](0x1f498.c) | `h5_snoop_open` | 实现 h5\_snoop\_open：初始化、分配或创建对象并建立所需关联；操作全局量 DAT\_00048edc、DAT\_00048ee0，使用常量 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x1f4b8](0x1f4b8.c) | `h5_snoop_cleanup` | 实现 h5\_snoop\_cleanup：清理、释放相关资源或注销对象；调用 epoll\_ctl、\_\_errno\_location、strerror、bw\_debug、close，使用字符串 "%s unable to unregister fd %d from epoll set:…"，并访问全局量 DAT\_00048ee0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f620](0x1f620.c) | `FUN_0001f620` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf，操作全局量 DAT\_00048ef8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f65c](0x1f65c.c) | `rtk_add_le_data_count` | 将调用转交给 FUN\_0001f620。 | 已注释 | — |
| [0x1f668](0x1f668.c) | `FUN_0001f668` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 pthread\_mutex\_lock、ListGetTop、ListDeleteNode、bw\_debug、free，使用字符串 "%s, @cmdtofw last Opcode:%04x"，并访问全局量 DAT\_000492f8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1f764](0x1f764.c) | `print_sbc_header` | 实现 print\_sbc\_header：输出日志或调试信息；调用 FUN\_0001f620，使用字符串 "syncword: %02x"，并访问全局量 UNK\_0002d0e8。 | 已确认（静态）、重点复核 | — |
| [0x1f800](0x1f800.c) | `alloc_polling_timer` | 实现 alloc\_polling\_timer：初始化、分配或创建对象并建立所需关联；调用 \_\_libc\_current\_sigrtmax、timer\_create、bw\_debug、FUN\_0001f620，使用字符串 "timer\_create error!"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f890](0x1f890.c) | `free_polling_timer` | 实现 free\_polling\_timer：清理、释放相关资源或注销对象；调用 timer\_delete、\_\_errno\_location、bw\_debug、errno，使用字符串 "timer\_delete fail with errno(%d)"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x1f8d4](0x1f8d4.c) | `stop_polling_timer` | 停止 polling\_timer。 | 已注释 | — |
| [0x1f92c](0x1f92c.c) | `start_polling_timer` | 启动 polling\_timer。 | 已注释 | — |
| [0x1f9ac](0x1f9ac.c) | `alloc_hogp_packet_count_timer` | 实现 alloc\_hogp\_packet\_count\_timer：初始化、分配或创建对象并建立所需关联；调用 \_\_libc\_current\_sigrtmin、timer\_create、bw\_debug、FUN\_0001f620，使用字符串 "timer\_create error!"，并访问全局量 DAT\_000205e9，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fa54](0x1fa54.c) | `stop_hogp_packet_count_timer` | 停止 hogp\_packet\_count\_timer。 | 已注释 | — |
| [0x1faa4](0x1faa4.c) | `start_hogp_packet_count_timer` | 启动 hogp\_packet\_count\_timer。 | 已注释 | — |
| [0x1fb08](0x1fb08.c) | `alloc_a2dp_packet_count_timer` | 实现 alloc\_a2dp\_packet\_count\_timer：初始化、分配或创建对象并建立所需关联；调用 \_\_libc\_current\_sigrtmin、FUN\_0001f620、timer\_create、bw\_debug，使用字符串 "OsAllocateA2dpTimer signo:%d handle:%d"，并访问全局量 DAT\_000206ad，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fbd8](0x1fbd8.c) | `stop_a2dp_packet_count_timer` | 停止 a2dp\_packet\_count\_timer。 | 已注释 | — |
| [0x1fc28](0x1fc28.c) | `start_a2dp_packet_count_timer` | 启动 a2dp\_packet\_count\_timer。 | 已注释 | — |
| [0x1fc90](0x1fc90.c) | `alloc_pan_packet_count_timer` | 实现 alloc\_pan\_packet\_count\_timer：初始化、分配或创建对象并建立所需关联；调用 \_\_libc\_current\_sigrtmin、FUN\_0001f620、timer\_create、bw\_debug，使用字符串 "OsAllocatePanTimer signo:%d handle:%d"，并访问全局量 DAT\_00020749，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1fd60](0x1fd60.c) | `stop_pan_packet_count_timer` | 停止 pan\_packet\_count\_timer。 | 已注释 | — |
| [0x1fdb0](0x1fdb0.c) | `start_pan_packet_count_timer` | 启动 pan\_packet\_count\_timer。 | 已注释 | — |
| [0x1fe18](0x1fe18.c) | `free_conn_packet_count_timer` | 实现 free\_conn\_packet\_count\_timer：检查条件或比较数据并返回判断结果；调用 FUN\_0001f620、timer\_delete、\_\_errno\_location、bw\_debug、errno，使用字符串 "free\_conn\_packet\_count\_timer a2dp for handle:…"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x1fef4](0x1fef4.c) | `find_connection_by_handle` | 查找 connection\_by\_handle。 | 已注释 | — |
| [0x1ff28](0x1ff28.c) | `allocate_connection_by_handle` | 实现 allocate\_connection\_by\_handle：初始化、分配或创建对象并建立所需关联；调用 malloc，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x1ff3c](0x1ff3c.c) | `init_connection_hash` | 初始化 connection\_hash。 | 已注释 | — |
| [0x1ff40](0x1ff40.c) | `add_connection_to_hash` | 添加 connection\_to\_hash。 | 已注释 | — |
| [0x1ff4c](0x1ff4c.c) | `delete_connection_from_hash` | 删除 connection\_from\_hash。 | 已注释 | — |
| [0x1ff64](0x1ff64.c) | `flush_connection_hash` | 实现 flush\_connection\_hash：复制、移动或整理数据；调用 ListDeleteNode、free，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x1ff88](0x1ff88.c) | `init_profile_hash` | 初始化 profile\_hash。 | 已注释 | — |
| [0x1ff90](0x1ff90.c) | `list_allocate_add` | 实现 list\_allocate\_add：初始化、分配或创建对象并建立所需关联；调用 bw\_debug、PSM、malloc、CONCAT26、CONCAT24，使用字符串 "PSM(0x%x) do not need parse"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x20024](0x20024.c) | `delete_profile_from_hash` | 删除 profile\_from\_hash。 | 已注释 | — |
| [0x2003c](0x2003c.c) | `flush_profile_hash` | 实现 flush\_profile\_hash：复制、移动或整理数据；调用 pthread\_mutex\_lock、delete\_profile\_from\_hash、pthread\_mutex\_unlock，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2007c](0x2007c.c) | `find_profile_by_handle_scid` | 查找 profile\_by\_handle\_scid。 | 已注释 | — |
| [0x200b0](0x200b0.c) | `find_profile_by_handle_dcid` | 查找 profile\_by\_handle\_dcid。 | 已注释 | — |
| [0x200e4](0x200e4.c) | `find_profile_by_handle_dcid_scid` | 查找 profile\_by\_handle\_dcid\_scid。 | 已注释 | — |
| [0x20120](0x20120.c) | `init_coex_hash` | 初始化 coex\_hash。 | 已注释 | — |
| [0x20128](0x20128.c) | `delete_coex_from_hash` | 删除 coex\_from\_hash。 | 已注释 | — |
| [0x20140](0x20140.c) | `flush_coex_hash` | 实现 flush\_coex\_hash：复制、移动或整理数据；调用 pthread\_mutex\_lock、delete\_coex\_from\_hash、pthread\_mutex\_unlock，包含循环遍历，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20180](0x20180.c) | `rtk_vendor_cmd_to_fw` | 实现 rtk\_vendor\_cmd\_to\_fw：处理相关业务逻辑；调用 pthread\_mutex\_lock、memset、bw\_debug、memcpy、FUN\_0001f620，使用字符串 "rtk\_vendor\_cmd\_to\_fw: HC\_BT\_HDR alloc error"，并访问全局量 LAB\_00015a44，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x202d0](0x202d0.c) | `FUN_000202d0` | 内部函数：作为内部辅助例程执行数据处理；调用 \_\_libc\_current\_sigrtmax、FUN\_0001f620、rtk\_vendor\_cmd\_to\_fw、bw\_debug、signo，使用字符串 "polling timeout"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20338](0x20338.c) | `rtk_set_bt_on` | 实现 rtk\_set\_bt\_on：设置、写入或发送数据；调用 FUN\_0001f620、pthread\_mutex\_lock、pthread\_mutex\_unlock、rtk\_vendor\_cmd\_to\_fw，使用字符串 "bt stack is init"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20388](0x20388.c) | `rtk_notify_profileinfo_to_fw` | 实现 rtk\_notify\_profileinfo\_to\_fw：处理相关业务逻辑；调用 malloc、bw\_debug、FUN\_0001f620、rtk\_vendor\_cmd\_to\_fw、free，使用字符串 "rtk\_notify\_profileinfo\_to\_fw: alloc error"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x2055c](0x2055c.c) | `update_conn_profile_state` | 更新 conn\_profile\_state。 | 已注释 | — |
| [0x207f8](0x207f8.c) | `rtk_check_setup_timer` | 实现 rtk\_check\_setup\_timer：检查条件或比较数据并返回判断结果；调用 alloc\_a2dp\_packet\_count\_timer、FUN\_0001f620、timer\_settime、bw\_debug、alloc\_pan\_packet\_count\_timer，使用字符串 "start a2dp packet"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20884](0x20884.c) | `rtk_check_del_timer` | 实现 rtk\_check\_del\_timer：检查条件或比较数据并返回判断结果；调用 FUN\_0001f620、timer\_settime、bw\_debug，使用字符串 "stop a2dp packet"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20908](0x20908.c) | `update_profile_connection` | 更新 profile\_connection。 | 已注释 | — |
| [0x20a84](0x20a84.c) | `rtk_add_le_profile` | 实现 rtk\_add\_le\_profile：设置、写入或发送数据；调用 FUN\_0001f620、find\_connection\_by\_handle、bw\_debug、handle、update\_profile\_connection，使用字符串 "rtk\_add\_le\_profile, connection handle(0x%x) n…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20adc](0x20adc.c) | `FUN_00020adc` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN\_0001f620、pthread\_mutex\_lock、find\_connection\_by\_handle、bw\_debug、update\_profile\_connection，使用字符串 "rtk\_delete\_le\_profile, handle is %x, profile\_…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20af0](0x20af0.c) | `rtk_delete_le_profile` | 实现 rtk\_delete\_le\_profile：清理、释放相关资源或注销对象；调用 FUN\_0001f620、pthread\_mutex\_lock、find\_connection\_by\_handle、bw\_debug、update\_profile\_connection，使用字符串 "rtk\_delete\_le\_profile, handle is %x, profile\_…"，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x20b94](0x20b94.c) | `update_hid_active_state` | 更新 hid\_active\_state。 | 已注释 | — |
| [0x20c44](0x20c44.c) | `handle_l2cap_con_req` | 处理 l2cap\_con\_req。 | 已注释 | — |
| [0x20d38](0x20d38.c) | `handle_l2cap_con_rsp` | 处理 l2cap\_con\_rsp。 | 已注释 | — |
| [0x20dc8](0x20dc8.c) | `handle_l2cap_discon_req` | 处理 l2cap\_discon\_req。 | 已注释 | — |
| [0x20e78](0x20e78.c) | `packets_count` | 实现 packets\_count：检查条件或比较数据并返回判断结果；调用 find\_connection\_by\_handle、find\_profile\_by\_handle\_scid、find\_profile\_by\_handle\_dcid、update\_conn\_profile\_state、update\_profile\_connection，使用字符串 "rtp: v %u, cc %u, pt %u"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x20fb0](0x20fb0.c) | `rtk_parse_l2cap_data` | 实现 rtk\_parse\_l2cap\_data：解析输入并执行相应处理流程；调用 FUN\_0001f620、handle\_l2cap\_con\_rsp、pthread\_mutex\_lock、find\_profile\_by\_handle\_dcid\_scid、find\_connection\_by\_handle，使用字符串 "L2CAP\_CONNECTION\_RESP, handle=%x, dcid=%x, sc…"，并访问全局量 LAB\_00020ce8，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x210d8](0x210d8.c) | `udpsocket_send` | 实现 udpsocket\_send：设置、写入或发送数据；调用 FUN\_0001f620、sendto、bw\_debug，使用字符串 "udpsocket\_send tx\_msg:%s"，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2113c](0x2113c.c) | `udpsocket_recv` | 实现 udpsocket\_recv：查询、读取或获取所需数据；调用 memset、poll、recvfrom、bw\_debug、memcpy，使用字符串 "ERROR in recvfrom"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21204](0x21204.c) | `btcoex_chr_send` | 实现 btcoex\_chr\_send：设置、写入或发送数据；调用 FUN\_0001f620、write、\_\_errno\_location、bw\_debug，使用字符串 "btcoex\_chr\_send tx\_msg:%s"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21268](0x21268.c) | `btcoex_chr_recv` | 实现 btcoex\_chr\_recv：查询、读取或获取所需数据；调用 memset、poll、FUN\_0001f620、read、memcpy，使用字符串 "%s, SIGUSR2 should have caught us before this"，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x21350](0x21350.c) | `rtk_notify_extension_version_to_wifi` | 实现 rtk\_notify\_extension\_version\_to\_wifi：处理相关业务逻辑；调用 FUN\_0001f620、btcoex\_chr\_send、udpsocket\_send、bw\_debug，使用字符串 "extension version is 0x%x"，并访问全局量 LAB\_000213b6，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x213dc](0x213dc.c) | `rtk_notify_btpatch_version_to_wifi` | 实现 rtk\_notify\_btpatch\_version\_to\_wifi：处理相关业务逻辑；调用 FUN\_0001f620、btcoex\_chr\_send、udpsocket\_send、bw\_debug，使用字符串 "btpatch\_version, length is 0x%x, hci\_reversio…"，并访问全局量 LAB\_00021452，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21478](0x21478.c) | `rtk_notify_afhmap_to_wifi` | 实现 rtk\_notify\_afhmap\_to\_wifi：处理相关业务逻辑；调用 FUN\_0001f620、btcoex\_chr\_send、udpsocket\_send、bw\_debug，使用字符串 "afhmap, piconet\_id is 0x%x, map type is 0x%x"，并访问全局量 LAB\_0002152c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21558](0x21558.c) | `rtk_notify_btcoex_to_wifi` | 实现 rtk\_notify\_btcoex\_to\_wifi：处理相关业务逻辑；调用 FUN\_0001f620、btcoex\_chr\_send、udpsocket\_send、bw\_debug，使用字符串 "btcoex, opcode is 0x%x, status is 0x%x"，并访问全局量 LAB\_000215c0，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x215e8](0x215e8.c) | `rtk_notify_btoperation_to_wifi` | 实现 rtk\_notify\_btoperation\_to\_wifi：处理相关业务逻辑；调用 FUN\_0001f620、memcpy、btcoex\_chr\_send、udpsocket\_send、bw\_debug，使用字符串 "btoperation, opration is 0x%x, append\_data\_le…"，并访问全局量 LAB\_000216c2，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x216f8](0x216f8.c) | `FUN_000216f8` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN\_0001f620、rtk\_notify\_btoperation\_to\_wifi、find\_connection\_by\_handle、allocate\_connection\_by\_handle、bw\_debug，使用字符串 "notify wifi page unsuccess end"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x21848](0x21848.c) | `rtk_parse_command` | 实现 rtk\_parse\_command：解析输入并执行相应处理流程；调用 FUN\_0001f620、rtk\_notify\_btoperation\_to\_wifi，使用字符串 "notify wifi inquiry start"，并访问全局量 LAB\_00016248，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x21960](0x21960.c) | `rtk_notify_info_to_wifi` | 实现 rtk\_notify\_info\_to\_wifi：处理相关业务逻辑；调用 FUN\_0001f620、udpsocket\_send、memcpy、btcoex\_chr\_send、bw\_debug，使用字符串 "bt info, length is 0x%x, polling\_enable is 0x…"，并访问全局量 LAB\_000219e8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21aa8](0x21aa8.c) | `rtk_notify_regester_to_wifi` | 实现 rtk\_notify\_regester\_to\_wifi：处理相关业务逻辑；调用 FUN\_0001f620、btcoex\_chr\_send、udpsocket\_send、bw\_debug，使用字符串 "bt register, register type is %x"，并访问全局量 LAB\_00021b3a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x21b68](0x21b68.c) | `rtk_parse_internal_event_intercept` | 实现 rtk\_parse\_internal\_event\_intercept：解析输入并执行相应处理流程；调用 FUN\_0001f620、rtk\_notify\_info\_to\_wifi、rtk\_notify\_btoperation\_to\_wifi、find\_connection\_by\_handle、allocate\_connection\_by\_handle，使用字符串 "notify wifi driver with autoreport data"，并访问全局量 LAB\_00021d7a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x22638](0x22638.c) | `rtk_handle_event_from_wifi` | 实现 rtk\_handle\_event\_from\_wifi：解析输入并执行相应处理流程；调用 FUN\_0001f620、memcmp、rtk\_notify\_extension\_version\_to\_wifi、btcoex\_chr\_send、udpsocket\_send，使用字符串 "receive invite rsp from wifi msg : %s"，并访问全局量 LAB\_000227ec，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x2299c](0x2299c.c) | `FUN_0002299c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、sigemptyset、sigaction、FUN\_0001f620、prctl，使用字符串 "btwifi\_coex\_receive\_thread started"，并访问全局量 LAB\_0001f748\_1，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22a5c](0x22a5c.c) | `create_udpsocket_socket` | 创建 udpsocket\_socket。 | 已注释 | — |
| [0x22c50](0x22c50.c) | `stop_btwifi_coex_receive_thread` | 停止 btwifi\_coex\_receive\_thread。 | 已注释 | — |
| [0x22d7c](0x22d7c.c) | `open_btcoex_chrdev` | 打开 btcoex\_chrdev。 | 已注释 | — |
| [0x22e80](0x22e80.c) | `rtk_parse_init` | 实现 rtk\_parse\_init：解析输入并执行相应处理流程；调用 bw\_debug、FUN\_0001f620、memset、pthread\_mutex\_init、alloc\_polling\_timer，使用字符串 "RTKBT\_RELEASE\_NAME: %s"，并访问全局量 DAT\_0002d064，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x22f24](0x22f24.c) | `free_count_timer` | 实现 free\_count\_timer：检查条件或比较数据并返回判断结果；调用 free\_conn\_packet\_count\_timer，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x22f4c](0x22f4c.c) | `rtk_parse_cleanup` | 实现 rtk\_parse\_cleanup：清理、释放相关资源或注销对象；调用 FUN\_0001f620、free\_count\_timer、free\_polling\_timer、flush\_connection\_hash、flush\_profile\_hash，使用字符串 "rtk\_profile\_cleanup"。 | 已确认（静态）、重点复核 | — |
| [0x22fb0](0x22fb0.c) | `rtk_parse_manager_get_interface` | 实现 rtk\_parse\_manager\_get\_interface：解析输入并执行相应处理流程；操作全局量 PTR\_rtk\_parse\_internal\_event\_intercept\_000405b0，返回处理结果。 | 已确认（静态）、重点复核 | — |
| [0x2315c](0x2315c.c) | `FUN_0002315c` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 prctl、pthread\_exit、sem\_wait、pthread\_mutex\_lock、ListGetTop，使用字符串 "cmdready\_thread"，并访问全局量 DAT\_00049314，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23384](0x23384.c) | `Rtk_Service_Vendorcmd_Hook` | 实现 Rtk\_Service\_Vendorcmd\_Hook：处理相关业务逻辑；调用 pthread\_mutex\_lock、bw\_debug、malloc、ListAddToTail、pthread\_mutex\_unlock，使用字符串 "rtkbt service is null or cmdqueue stop"，并访问全局量 DAT\_00049314，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23454](0x23454.c) | `FUN_00023454` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、prctl、pthread\_exit、epoll\_wait、bw\_debug，使用字符串 "epoll\_thread"，并访问全局量 DAT\_00049314，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x23a54](0x23a54.c) | `rtk_btservice_internal_event_intercept` | 实现 rtk\_btservice\_internal\_event\_intercept：处理相关业务逻辑；调用 bw\_debug、write、memcpy、userial\_recv\_rawdata\_hook，使用字符串 "rtk\_btservice\_internal\_event\_intercept event\_…"，并访问全局量 DAT\_00049314，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23aec](0x23aec.c) | `RTK_btservice_send_close_signal` | 实现 RTK\_btservice\_send\_close\_signal：执行同步、等待或加解锁操作；调用 write、\_\_errno\_location，操作全局量 DAT\_00049314，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x23b24](0x23b24.c) | `RTK_btservice_thread_start` | 实现 RTK\_btservice\_thread\_start：初始化、分配或创建对象并建立所需关联；调用 pthread\_create、\_\_errno\_location、strerror、bw\_debug，使用字符串 "pthread\_create epoll\_thread: %s"，并访问全局量 DAT\_00049314，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23bc0](0x23bc0.c) | `RTK_btservice_thread_stop` | 实现 RTK\_btservice\_thread\_stop：清理、释放相关资源或注销对象；调用 pthread\_mutex\_lock、bw\_debug、timer\_settime、pthread\_mutex\_unlock、RTK\_btservice\_send\_close\_signal，使用字符串 "OsStartTimer fail timer id error"，并访问全局量 DAT\_00049314，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x23cf0](0x23cf0.c) | `RTK_btservice_init` | 实现 RTK\_btservice\_init：初始化、分配或创建对象并建立所需关联；调用 bw\_debug、calloc、timer\_create、sem\_init、pthread\_mutex\_init，使用字符串 "%s init start!"，并访问全局量 DAT\_00049314，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24188](0x24188.c) | `RTK_btservice_destroyed` | 实现 RTK\_btservice\_destroyed：处理相关业务逻辑；调用 RTK\_btservice\_thread\_stop、close、sem\_destroy、pthread\_mutex\_lock、ListDeleteNode，使用字符串 "timer\_delete fail with errno(%d)"，并访问全局量 DAT\_00049314，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24280](0x24280.c) | `FUN_00024280` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 memset、stpcpy、strcpy、bw\_debug、\_\_xstat，使用字符串 "BT config file: %s"，并访问全局量 LAB\_000243a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24584](0x24584.c) | `FUN_00024584` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 bw\_debug、d，使用字符串 "check\_match\_state return %d(cfg-&gt;lmp\_subversi…"，并访问全局量 DAT\_00040650，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24664](0x24664.c) | `FUN_00024664` | 内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、bw\_debug、memset、open、\_\_errno\_location，使用字符串 "malloc buffer for extra\_extry failed"，并访问全局量 DAT\_00049318，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x24efc](0x24efc.c) | `hw_config_cback` | 实现 hw\_config\_cback：处理相关业务逻辑；调用 bw\_debug、s、FUN\_00024584、get\_patch\_entry、FUN\_00024280，使用字符串 "sync timeout"，并访问全局量 LAB\_00025080，按多分支选择处理路径。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00025086） 按原厂 ELF（Thumb）反汇编至警告点：0x25086: 0x1507c ldr r3, \[r3, #4\]；0x15086 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x25b10](0x25b10.c) | `hw_config_start` | 实现 hw\_config\_start：初始化、分配或创建对象并建立所需关联；调用 memset、bw\_debug，使用字符串 "%s call back is null"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00025b8e、0x00025b70） 按原厂 ELF（Thumb）反汇编至警告点：0x25b8e: 0x15b88 ldr r3, \[r4, #0x1c\]；0x15b8e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表；0x25b70: 0x15b6a ldr r3, \[r4, #0x1c\]；0x15b70 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x25be8](0x25be8.c) | `FUN_00025be8` | 内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 rtk\_check\_epatch\_signature、rtk\_get\_fw\_project\_id、rtk\_get\_v1\_final\_fw、rtk\_get\_v2\_final\_fw、bw\_debug，使用字符串 "fw\_patch\_len = 0x%x"，并访问全局量 DAT\_0002e97e，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x25d60](0x25d60.c) | `FUN_00025d60` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 memset、stpcpy、strcpy、\_\_xstat、\_\_errno\_location，使用字符串 "can\\'t access bt config file:%s, errno:%d "，并访问全局量 LAB\_0002608a，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2613c](0x2613c.c) | `FUN_0002613c` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 calloc、bw\_debug、memset、open、\_\_errno\_location，使用字符串 "malloc buffer for extra\_extry failed"，并访问全局量 DAT\_00049324，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x269d4](0x269d4.c) | `hw_usb_config_cback` | 实现 hw\_usb\_config\_cback：处理相关业务逻辑；调用 bw\_debug、userial\_vendor\_usb\_ioctl、free、FUN\_00025d60、rtk\_get\_bt\_firmware，使用字符串 "vendor lib fwcfg aborted!!!"，并访问全局量 LAB\_00026a5a，按多分支选择处理路径。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00026eaa） 按原厂 ELF（Thumb）反汇编至警告点：0x26eaa: 0x16ea0 ldr r3, \[r3, #0x18\]；0x16eaa bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x270f4](0x270f4.c) | `hw_usb_config_start` | 实现 hw\_usb\_config\_start：初始化、分配或创建对象并建立所需关联；调用 memset、puts、bw\_debug，使用字符串 "%s call back is null"，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0002715e） 按原厂 ELF（Thumb）反汇编至警告点：0x2715e: 0x17158 ldr r3, \[r7, #0x1c\]；0x1715e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x271b8](0x271b8.c) | `FUN_000271b8` | 内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 pthread\_mutex\_lock、pthread\_mutex\_unlock、bw\_debug、userial\_send\_cmd\_to\_controller、poll\_timer\_flush，使用字符串 "heartbeat\_timed\_out: heartbeatCmdCount = %d, …"，并访问全局量 DAT\_00049334，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x272ec](0x272ec.c) | `FUN_000272ec` | 内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 fopen、\_\_errno\_location、strerror、bw\_debug、fgets，使用字符串 "rt"，并访问全局量 DAT\_00041cf8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x275ac](0x275ac.c) | `rtkbt_heartbeat_cmpl_cback` | 实现 rtkbt\_heartbeat\_cmpl\_cback：处理相关业务逻辑；调用 bw\_debug、pthread\_mutex\_lock、pthread\_mutex\_unlock、usleep、snprintf，使用字符串 "rtkbt\_heartbeat\_cmpl\_cback: Current SeqNum = …"，并访问全局量 DAT\_00049334，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27714](0x27714.c) | `Heartbeat_cleanup` | 实现 Heartbeat\_cleanup：清理、释放相关资源或注销对象；调用 pthread\_mutex\_lock、poll\_enable、poll\_cleanup、pthread\_mutex\_unlock，操作全局量 DAT\_00049334、DAT\_00049350，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27768](0x27768.c) | `Heartbeat_init` | 实现 Heartbeat\_init：初始化、分配或创建对象并建立所需关联；调用 bw\_debug、Heartbeat\_cleanup、FUN\_000272ec、pthread\_mutex\_init、get\_heartbeat\_from\_hardware，使用字符串 "Heartbeat\_init already start"，并访问全局量 DAT\_00049334，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27880](0x27880.c) | `poll_init` | 实现 poll\_init：初始化、分配或创建对象并建立所需关联；调用 bw\_debug，使用字符串 "poll\_init: state %d, timeout %d ms,timeout=%d"，并访问全局量 DAT\_0004935c。 | 已确认（静态）、重点复核 | — |
| [0x278cc](0x278cc.c) | `poll_cleanup` | 实现 poll\_cleanup：清理、释放相关资源或注销对象；调用 bw\_debug、timer\_delete，使用字符串 "poll\_cleanup: timer\_created %d"，并访问全局量 DAT\_0004935c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27908](0x27908.c) | `poll_enable` | 实现 poll\_enable：初始化、分配或创建对象并建立所需关联；调用 bw\_debug、timer\_settime，使用字符串 "poll\_enable: turn\_on %d, state %d"，并访问全局量 DAT\_0004935c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x279c8](0x279c8.c) | `poll_timer_flush` | 实现 poll\_timer\_flush：复制、移动或整理数据；调用 timer\_create、bw\_debug、timer\_settime，使用字符串 "\[Flush\] Failed to timer create"，并访问全局量 DAT\_0004935c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27bfc](0x27bfc.c) | `FUN_00027bfc` | 内部函数：作为内部辅助例程执行数据处理；调用 prctl、socket、\_\_errno\_location、strerror、bw\_debug，使用字符串 "rtk\_btsnoop\_net"，并访问全局量 DAT\_00041d08，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27cec](0x27cec.c) | `rtk_btsnoop_open` | 实现 rtk\_btsnoop\_open：初始化、分配或创建对象并建立所需关联；调用 pthread\_mutex\_init、bw\_debug、snprintf、rename、\_\_errno\_location，使用字符串 "%s btsnoop log file is already open."，并访问全局量 DAT\_00049370，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27edc](0x27edc.c) | `rtk_btsnoop_close` | 实现 rtk\_btsnoop\_close：清理、释放相关资源或注销对象；调用 pthread\_mutex\_destroy、close，操作全局量 DAT\_00049370、DAT\_00041d04，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x27f0c](0x27f0c.c) | `rtk_btsnoop_capture` | 实现 rtk\_btsnoop\_capture：处理相关业务逻辑；调用 pthread\_mutex\_lock、gettimeofday、write、pthread\_mutex\_unlock，操作全局量 DAT\_00041d04、LAB\_00027aa8，按多分支选择处理路径，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x27fc8](0x27fc8.c) | `rtk_btsnoop_net_open` | 实现 rtk\_btsnoop\_net\_open：初始化、分配或创建对象并建立所需关联；调用 pthread\_create、\_\_errno\_location、strerror、bw\_debug，使用字符串 "initialized"，并访问全局量 DAT\_00049388，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28040](0x28040.c) | `rtk_btsnoop_net_close` | 实现 rtk\_btsnoop\_net\_close：清理、释放相关资源或注销对象；调用 shutdown、pthread\_join、bw\_debug，使用字符串 "userial\_socket\_open thread\_socket\_id pthread\_…"，并访问全局量 DAT\_0004938c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x2809c](0x2809c.c) | `rtk_btsnoop_net_write` | 实现 rtk\_btsnoop\_net\_write：设置、写入或发送数据；调用 memset、time、localtime、bw\_debug、gettimeofday，使用字符串 "%s localtime return NULL"，并访问全局量 DAT\_00041d08，按多分支选择处理路径。 | 已确认（静态）、重点复核 | — |
| [0x282d0](0x282d0.c) | `hci_open_firmware_log_file_rtk` | 实现 hci\_open\_firmware\_log\_file\_rtk：初始化、分配或创建对象并建立所需关联；调用 bw\_debug、time、localtime、strftime、snprintf，使用字符串 "%s this is first segment!!"，并访问全局量 DAT\_000493a8，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28404](0x28404.c) | `hci_log_firmware_debug_packet_rtk` | 实现 hci\_log\_firmware\_debug\_packet\_rtk：输出日志或调试信息；调用 time、localtime、gettimeofday、write，根据条件分支处理，读写参数对象字段。 | 已确认（静态）、重点复核 | — |
| [0x2849c](0x2849c.c) | `hci_close_firmware_log_file` | 实现 hci\_close\_firmware\_log\_file：清理、释放相关资源或注销对象；调用 close，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x284b8](0x284b8.c) | `FUN_000284b8` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_000284f0，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x000284e8） 按原厂 ELF（Thumb）由 0x284de 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x284f0+k\*0x10（k=0..31，首 0x284f0、末 0x286e0）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x28730](0x28730.c) | `FUN_00028730` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、LZCOUNT，操作全局量 UNK\_00028778，根据条件分支处理，返回处理结果。 | 已确认（静态）、重点复核 | resolved 跳转目标未完全恢复（0x00028770） 按原厂 ELF（Thumb）由 0x28766 的 ADR 和索引移位公式恢复 32 个静态分派目标：0x28778+k\*0x10（k=0..31，首 0x28778、末 0x28968）；均在本函数范围内且每个 16 字节块可独立解码为 cmp/nop/adc/it/subhs 的移位除法步进体。 |
| [0x289e0](0x289e0.c) | `FUN_000289e0` | 内部函数：作为内部辅助例程执行数据处理；调用 raise、FUN\_00028a1c，根据条件分支处理。 | 已确认（静态）、重点复核 | — |
| [0x28a1c](0x28a1c.c) | `FUN_00028a1c` | 内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、CARRY4，操作全局量 LAB\_00028ac8，根据条件分支处理，包含循环遍历。 | 已确认（静态）、重点复核 | — |
| [0x28b30](0x28b30.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
