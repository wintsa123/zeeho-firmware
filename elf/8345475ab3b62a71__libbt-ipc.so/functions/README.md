<!-- index_readmes.py -->

# libbt-ipc.so · ARM:LE:32:v8 · 8345475ab3b6 函数索引

[上级组件](../README.md) · [机器索引](../decompile-index.json)

正文 3,030 · 未确认 0 · 截断正文 0 · 无正文 0 · 内嵌载荷候选 274 · 控制流预警 24 · 已判定 4 · 待运行验证 20

建议从 0x30e38 → 0x30eac → 0x30ed8 读起。地址与名称来自索引，功能来自正文首行，已注释仍可能是推断。

用 `rg -n "待确认|截断|只读候选|unresolved|partial|conditional" README.md` 筛选疑点，按地址查找原文。

[0x2d5d0–0x309c8](#range-0) · [0x309d4–0x5a9c8](#range-1000) · [0x5a9d8–0xb01b0](#range-2000) · [0xb01bc–0xb0318](#range-3000)

<a id="range-0"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x2d5d0](0x2d5d0.c) | `_DT_INIT` | 将调用转交给 entry。 | 已注释 | — |
| [0x2d5f0](0x2d5f0.c) | `AT_INDICATE_THREAD_DEAD` | 通过过程链接表转发对 AT\_INDICATE\_THREAD\_DEAD 的调用。 | 已注释 | — |
| [0x2d60c](0x2d60c.c) | `OI_SBC_ReadSamples` | 通过过程链接表转发对 OI\_SBC\_ReadSamples 的调用。 | 已注释 | — |
| [0x2d61c](0x2d61c.c) | `btAPI_SPP_Disconnect` | 通过过程链接表转发对 btAPI\_SPP\_Disconnect 的调用。 | 已注释 | — |
| [0x2d628](0x2d628.c) | `coverart_pull_image` | 通过过程链接表转发对 coverart\_pull\_image 的调用。 | 已注释 | — |
| [0x2d634](0x2d634.c) | `WebRtcAec_CreateResampler` | 通过过程链接表转发对 WebRtcAec\_CreateResampler 的调用。 | 已注释 | — |
| [0x2d640](0x2d640.c) | `<EXTERNAL>::open` | 通过过程链接表转发对 open 的调用。 | 已注释 | — |
| [0x2d650](0x2d650.c) | `HAL_Delay_Ms` | 通过过程链接表转发对 HAL\_Delay\_Ms 的调用。 | 已注释 | — |
| [0x2d65c](0x2d65c.c) | `WebRtcAec_ResampleLinear` | 通过过程链接表转发对 WebRtcAec\_ResampleLinear 的调用。 | 已注释 | — |
| [0x2d668](0x2d668.c) | `l2cap_get_outgoing_buffer` | 通过过程链接表转发对 l2cap\_get\_outgoing\_buffer 的调用。 | 已注释 | — |
| [0x2d674](0x2d674.c) | `AT_INDICATE_INQUIRY_RESULT` | 通过过程链接表转发对 AT\_INDICATE\_INQUIRY\_RESULT 的调用。 | 已注释 | — |
| [0x2d680](0x2d680.c) | `WebRtcAgc_CalculateGainTable` | 通过过程链接表转发对 WebRtcAgc\_CalculateGainTable 的调用。 | 已注释 | — |
| [0x2d68c](0x2d68c.c) | `rfcomm_register_service` | 通过过程链接表转发对 rfcomm\_register\_service 的调用。 | 已注释 | — |
| [0x2d698](0x2d698.c) | `WebRtcAgc_SaturationCtrl` | 通过过程链接表转发对 WebRtcAgc\_SaturationCtrl 的调用。 | 已注释 | — |
| [0x2d6a4](0x2d6a4.c) | `WebRtcAgc_AddFarendToDigital` | 通过过程链接表转发对 WebRtcAgc\_AddFarendToDigital 的调用。 | 已注释 | — |
| [0x2d6b0](0x2d6b0.c) | `lib_sdp_client_query_uuid16` | 通过过程链接表转发对 lib\_sdp\_client\_query\_uuid16 的调用。 | 已注释 | — |
| [0x2d6bc](0x2d6bc.c) | `cmdPatternValid` | 通过过程链接表转发对 cmdPatternValid 的调用。 | 已注释 | — |
| [0x2d6c8](0x2d6c8.c) | `uuid_add_bluetooth_prefix` | 通过过程链接表转发对 uuid\_add\_bluetooth\_prefix 的调用。 | 已注释 | — |
| [0x2d6d4](0x2d6d4.c) | `hci_set_voice_setting` | 通过过程链接表转发对 hci\_set\_voice\_setting 的调用。 | 已注释 | — |
| [0x2d6e0](0x2d6e0.c) | `lib_pbap_pull_phonebook_size` | 通过过程链接表转发对 lib\_pbap\_pull\_phonebook\_size 的调用。 | 已注释 | — |
| [0x2d6ec](0x2d6ec.c) | `avrcp_ct_set_state` | 通过过程链接表转发对 avrcp\_ct\_set\_state 的调用。 | 已注释 | — |
| [0x2d6f8](0x2d6f8.c) | `hfp_sink_get_clcc` | 通过过程链接表转发对 hfp\_sink\_get\_clcc 的调用。 | 已注释 | — |
| [0x2d708](0x2d708.c) | `app_delete_paired_device_of_index` | 通过过程链接表转发对 app\_delete\_paired\_device\_of\_index 的调用。 | 已注释 | — |
| [0x2d714](0x2d714.c) | `lib_avdtp_unregister_service` | 通过过程链接表转发对 lib\_avdtp\_unregister\_service 的调用。 | 已注释 | — |
| [0x2d720](0x2d720.c) | `hci_send_cmd` | 通过过程链接表转发对 hci\_send\_cmd 的调用。 | 已注释 | — |
| [0x2d72c](0x2d72c.c) | `des_iterator_init` | 通过过程链接表转发对 des\_iterator\_init 的调用。 | 已注释 | — |
| [0x2d738](0x2d738.c) | `lib_avctp_controller_forward` | 通过过程链接表转发对 lib\_avctp\_controller\_forward 的调用。 | 已注释 | — |
| [0x2d744](0x2d744.c) | `<EXTERNAL>::qsort` | 通过过程链接表转发对 qsort 的调用。 | 已注释 | — |
| [0x2d750](0x2d750.c) | `lib_gap_ssp_pair_reply` | 通过过程链接表转发对 lib\_gap\_ssp\_pair\_reply 的调用。 | 已注释 | — |
| [0x2d75c](0x2d75c.c) | `AT_INDICATE_ACL_STATUS` | 通过过程链接表转发对 AT\_INDICATE\_ACL\_STATUS 的调用。 | 已注释 | — |
| [0x2d768](0x2d768.c) | `pbapc_set_state` | 通过过程链接表转发对 pbapc\_set\_state 的调用。 | 已注释 | — |
| [0x2d774](0x2d774.c) | `goep_client_header_add_srm_enable` | 通过过程链接表转发对 goep\_client\_header\_add\_srm\_enable 的调用。 | 已注释 | — |
| [0x2d784](0x2d784.c) | `btAPI_PBAPC_Disconnect` | 通过过程链接表转发对 btAPI\_PBAPC\_Disconnect 的调用。 | 已注释 | — |
| [0x2d7a0](0x2d7a0.c) | `<EXTERNAL>::strerror` | 通过过程链接表转发对 strerror 的调用。 | 已注释 | — |
| [0x2d7ac](0x2d7ac.c) | `hci_get_btchipset_rtl_instance` | 通过过程链接表转发对 hci\_get\_btchipset\_rtl\_instance 的调用。 | 已注释 | — |
| [0x2d7b8](0x2d7b8.c) | `btAPI_A2DP_SNK_Connect` | 通过过程链接表转发对 btAPI\_A2DP\_SNK\_Connect 的调用。 | 已注释 | — |
| [0x2d7c4](0x2d7c4.c) | `app_is_pwr_busy` | 通过过程链接表转发对 app\_is\_pwr\_busy 的调用。 | 已注释 | — |
| [0x2d7d4](0x2d7d4.c) | `hexdump` | 通过过程链接表转发对 hexdump 的调用。 | 已注释 | — |
| [0x2d7e0](0x2d7e0.c) | `WebRtc_available_write` | 通过过程链接表转发对 WebRtc\_available\_write 的调用。 | 已注释 | — |
| [0x2d7ec](0x2d7ec.c) | `adjustToFitBitpool` | 通过过程链接表转发对 adjustToFitBitpool 的调用。 | 已注释 | — |
| [0x2d7f8](0x2d7f8.c) | `<EXTERNAL>::fileno` | 通过过程链接表转发对 fileno 的调用。 | 已注释 | — |
| [0x2d804](0x2d804.c) | `aap_evt_callback` | 通过过程链接表转发对 aap\_evt\_callback 的调用。 | 已注释 | — |
| [0x2d810](0x2d810.c) | `a2dp_decoder_frames_reset` | 通过过程链接表转发对 a2dp\_decoder\_frames\_reset 的调用。 | 已注释 | — |
| [0x2d81c](0x2d81c.c) | `colon_str_to_bd_addr` | 通过过程链接表转发对 colon\_str\_to\_bd\_addr 的调用。 | 已注释 | — |
| [0x2d828](0x2d828.c) | `hci_number_free_acl_slots_for_handle` | 通过过程链接表转发对 hci\_number\_free\_acl\_slots\_for\_handle 的调用。 | 已注释 | — |
| [0x2d838](0x2d838.c) | `l2cap_send_prepared` | 通过过程链接表转发对 l2cap\_send\_prepared 的调用。 | 已注释 | — |
| [0x2d844](0x2d844.c) | `obex_message_builder_request_create_disconnect` | 通过过程链接表转发对 obex\_message\_builder\_request\_create\_disconnect 的调用。 | 已注释 | — |
| [0x2d850](0x2d850.c) | `AT_INDICATE_HFP_RFC_CONNECTED` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_RFC\_CONNECTED 的调用。 | 已注释 | — |
| [0x2d85c](0x2d85c.c) | `browsing_connect_remote` | 通过过程链接表转发对 browsing\_connect\_remote 的调用。 | 已注释 | — |
| [0x2d878](0x2d878.c) | `<EXTERNAL>::mkdir` | 通过过程链接表转发对 mkdir 的调用。 | 已注释 | — |
| [0x2d884](0x2d884.c) | `btAPI_AVRCP_CT_BROWSING_PlayItem` | 通过过程链接表转发对 btAPI\_AVRCP\_CT\_BROWSING\_PlayItem 的调用。 | 已注释 | — |
| [0x2d890](0x2d890.c) | `linked_list_empty` | 通过过程链接表转发对 linked\_list\_empty 的调用。 | 已注释 | — |
| [0x2d89c](0x2d89c.c) | `le_peripheral_get_state` | 通过过程链接表转发对 le\_peripheral\_get\_state 的调用。 | 已注释 | — |
| [0x2d8a8](0x2d8a8.c) | `yxml_init` | 通过过程链接表转发对 yxml\_init 的调用。 | 已注释 | — |
| [0x2d8b4](0x2d8b4.c) | `parse_vcard` | 通过过程链接表转发对 parse\_vcard 的调用。 | 已注释 | — |
| [0x2d8c0](0x2d8c0.c) | `<EXTERNAL>::powf` | 通过过程链接表转发对 powf 的调用。 | 已注释 | — |
| [0x2d8cc](0x2d8cc.c) | `AT_INDICATE_GATT_INCOMING_DATA` | 通过过程链接表转发对 AT\_INDICATE\_GATT\_INCOMING\_DATA 的调用。 | 已注释 | — |
| [0x2d8d8](0x2d8d8.c) | `<EXTERNAL>::audio_track_impl_start` | 通过过程链接表转发对 audio\_track\_impl\_start 的调用。 | 已注释 | — |
| [0x2d8e4](0x2d8e4.c) | `hfp_sink_get_connecting_device` | 通过过程链接表转发对 hfp\_sink\_get\_connecting\_device 的调用。 | 已注释 | — |
| [0x2d8f0](0x2d8f0.c) | `rfcomm_get_max_frame_size` | 通过过程链接表转发对 rfcomm\_get\_max\_frame\_size 的调用。 | 已注释 | — |
| [0x2d8fc](0x2d8fc.c) | `a2dp_sink_init` | 通过过程链接表转发对 a2dp\_sink\_init 的调用。 | 已注释 | — |
| [0x2d908](0x2d908.c) | `hfp_sink_audio_resume` | 通过过程链接表转发对 hfp\_sink\_audio\_resume 的调用。 | 已注释 | — |
| [0x2d914](0x2d914.c) | `lib_cvsd_plc_process_data` | 通过过程链接表转发对 lib\_cvsd\_plc\_process\_data 的调用。 | 已注释 | — |
| [0x2d920](0x2d920.c) | `rtl_override_vendor_setting` | 通过过程链接表转发对 rtl\_override\_vendor\_setting 的调用。 | 已注释 | — |
| [0x2d92c](0x2d92c.c) | `WebRtc_InitBinaryDelayEstimator` | 通过过程链接表转发对 WebRtc\_InitBinaryDelayEstimator 的调用。 | 已注释 | — |
| [0x2d938](0x2d938.c) | `lib_gap_request_connection_parameter_update` | 通过过程链接表转发对 lib\_gap\_request\_connection\_parameter\_update 的调用。 | 已注释 | — |
| [0x2d944](0x2d944.c) | `aec_rdft_forward_128` | 通过过程链接表转发对 aec\_rdft\_forward\_128 的调用。 | 已注释 | — |
| [0x2d950](0x2d950.c) | `WebRtcNs_Process` | 通过过程链接表转发对 WebRtcNs\_Process 的调用。 | 已注释 | — |
| [0x2d95c](0x2d95c.c) | `hfp_sink_audio_transfer` | 通过过程链接表转发对 hfp\_sink\_audio\_transfer 的调用。 | 已注释 | — |
| [0x2d968](0x2d968.c) | `<EXTERNAL>::connect` | 通过过程链接表转发对 connect 的调用。 | 已注释 | — |
| [0x2d974](0x2d974.c) | `lib_gap_discoverable_control` | 通过过程链接表转发对 lib\_gap\_discoverable\_control 的调用。 | 已注释 | — |
| [0x2d980](0x2d980.c) | `AT_INDICATE_HFP_CLCC` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_CLCC 的调用。 | 已注释 | — |
| [0x2d98c](0x2d98c.c) | `app_poweron_reconnet_start` | 通过过程链接表转发对 app\_poweron\_reconnet\_start 的调用。 | 已注释 | — |
| [0x2d998](0x2d998.c) | `<EXTERNAL>::srand` | 通过过程链接表转发对 srand 的调用。 | 已注释 | — |
| [0x2d9a4](0x2d9a4.c) | `des_iterator_has_more` | 通过过程链接表转发对 des\_iterator\_has\_more 的调用。 | 已注释 | — |
| [0x2d9b0](0x2d9b0.c) | `hfp_sink_remote_signal_strength` | 通过过程链接表转发对 hfp\_sink\_remote\_signal\_strength 的调用。 | 已注释 | — |
| [0x2d9bc](0x2d9bc.c) | `WebRtcNs_set_feature_extraction_parameters` | 通过过程链接表转发对 WebRtcNs\_set\_feature\_extraction\_parameters 的调用。 | 已注释 | — |
| [0x2d9c8](0x2d9c8.c) | `get_global_config` | 通过过程链接表转发对 get\_global\_config 的调用。 | 已注释 | — |
| [0x2d9d4](0x2d9d4.c) | `lib_gap_get_disconnect_reason` | 通过过程链接表转发对 lib\_gap\_get\_disconnect\_reason 的调用。 | 已注释 | — |
| [0x2d9e0](0x2d9e0.c) | `cmdQueryDeletePairedList` | 通过过程链接表转发对 cmdQueryDeletePairedList 的调用。 | 已注释 | — |
| [0x2d9ec](0x2d9ec.c) | `hfp_init_link_settings` | 通过过程链接表转发对 hfp\_init\_link\_settings 的调用。 | 已注释 | — |
| [0x2d9f8](0x2d9f8.c) | `pbapc_get_phonebook_size` | 通过过程链接表转发对 pbapc\_get\_phonebook\_size 的调用。 | 已注释 | — |
| [0x2da04](0x2da04.c) | `get_fifo_instance` | 通过过程链接表转发对 get\_fifo\_instance 的调用。 | 已注释 | — |
| [0x2da10](0x2da10.c) | `WebRtcAec_Init` | 通过过程链接表转发对 WebRtcAec\_Init 的调用。 | 已注释 | — |
| [0x2da1c](0x2da1c.c) | `goep_client_request_create_set_path` | 通过过程链接表转发对 goep\_client\_request\_create\_set\_path 的调用。 | 已注释 | — |
| [0x2da2c](0x2da2c.c) | `iap_set_state` | 通过过程链接表转发对 iap\_set\_state 的调用。 | 已注释 | — |
| [0x2da38](0x2da38.c) | `<EXTERNAL>::localtime` | 通过过程链接表转发对 localtime 的调用。 | 已注释 | — |
| [0x2da44](0x2da44.c) | `WebRtcSpl_DivW32W16ResW16` | 通过过程链接表转发对 WebRtcSpl\_DivW32W16ResW16 的调用。 | 已注释 | — |
| [0x2da50](0x2da50.c) | `reverse_128` | 通过过程链接表转发对 reverse\_128 的调用。 | 已注释 | — |
| [0x2da5c](0x2da5c.c) | `log_file_write` | 通过过程链接表转发对 log\_file\_write 的调用。 | 已注释 | — |
| [0x2da78](0x2da78.c) | `lib_hfp_hf_send_sco_data` | 通过过程链接表转发对 lib\_hfp\_hf\_send\_sco\_data 的调用。 | 已注释 | — |
| [0x2da84](0x2da84.c) | `<EXTERNAL>::opendir` | 通过过程链接表转发对 opendir 的调用。 | 已注释 | — |
| [0x2da90](0x2da90.c) | `Blueware_Sdp_Init` | 通过过程链接表转发对 Blueware\_Sdp\_Init 的调用。 | 已注释 | — |
| [0x2da9c](0x2da9c.c) | `<EXTERNAL>::memcmp` | 通过过程链接表转发对 memcmp 的调用。 | 已注释 | — |
| [0x2daa8](0x2daa8.c) | `create_directory` | 通过过程链接表转发对 create\_directory 的调用。 | 已注释 | — |
| [0x2dab4](0x2dab4.c) | `lib_gatt_client_write_without_response` | 通过过程链接表转发对 lib\_gatt\_client\_write\_without\_response 的调用。 | 已注释 | — |
| [0x2dac0](0x2dac0.c) | `WebRtc_MeanEstimatorFix` | 通过过程链接表转发对 WebRtc\_MeanEstimatorFix 的调用。 | 已注释 | — |
| [0x2dacc](0x2dacc.c) | `cJSON_Parse` | 通过过程链接表转发对 cJSON\_Parse 的调用。 | 已注释 | — |
| [0x2dadc](0x2dadc.c) | `lib_gatt_client_send_request` | 通过过程链接表转发对 lib\_gatt\_client\_send\_request 的调用。 | 已注释 | — |
| [0x2daec](0x2daec.c) | `avrcp_ct_perform_operation` | 通过过程链接表转发对 avrcp\_ct\_perform\_operation 的调用。 | 已注释 | — |
| [0x2dafc](0x2dafc.c) | `hid_kbd_set_state` | 通过过程链接表转发对 hid\_kbd\_set\_state 的调用。 | 已注释 | — |
| [0x2db08](0x2db08.c) | `is_digital_string` | 通过过程链接表转发对 is\_digital\_string 的调用。 | 已注释 | — |
| [0x2db14](0x2db14.c) | `<EXTERNAL>::pthread_attr_setdetachstate` | 通过过程链接表转发对 pthread\_attr\_setdetachstate 的调用。 | 已注释 | — |
| [0x2db20](0x2db20.c) | `read_folder` | 通过过程链接表转发对 read\_folder 的调用。 | 已注释 | — |
| [0x2db2c](0x2db2c.c) | `le_advertise_reset_cache` | 通过过程链接表转发对 le\_advertise\_reset\_cache 的调用。 | 已注释 | — |
| [0x2db38](0x2db38.c) | `hfp_sink_get_clcc_str` | 通过过程链接表转发对 hfp\_sink\_get\_clcc\_str 的调用。 | 已注释 | — |
| [0x2db48](0x2db48.c) | `gap_security_level_for_link_key_type` | 通过过程链接表转发对 gap\_security\_level\_for\_link\_key\_type 的调用。 | 已注释 | — |
| [0x2db54](0x2db54.c) | `lib_bip_client_init` | 通过过程链接表转发对 lib\_bip\_client\_init 的调用。 | 已注释 | — |
| [0x2db64](0x2db64.c) | `coverart_connect_remote` | 通过过程链接表转发对 coverart\_connect\_remote 的调用。 | 已注释 | — |
| [0x2db70](0x2db70.c) | `WebRtc_FreeDelayEstimatorFarend` | 通过过程链接表转发对 WebRtc\_FreeDelayEstimatorFarend 的调用。 | 已注释 | — |
| [0x2db7c](0x2db7c.c) | `WebRtc_FreeDelayEstimator` | 通过过程链接表转发对 WebRtc\_FreeDelayEstimator 的调用。 | 已注释 | — |
| [0x2db88](0x2db88.c) | `SynthWindow40_int32_int32_symmetry_with_sum` | 通过过程链接表转发对 SynthWindow40\_int32\_int32\_symmetry\_with\_sum 的调用。 | 已注释 | — |
| [0x2db94](0x2db94.c) | `<EXTERNAL>::__xstat` | 通过过程链接表转发对 \_\_xstat 的调用。 | 已注释 | — |
| [0x2dba0](0x2dba0.c) | `coverart_evt_callback` | 通过过程链接表转发对 coverart\_evt\_callback 的调用。 | 已注释 | — |
| [0x2dbac](0x2dbac.c) | `WebRtcSpl_ResetResample48khzTo8khz` | 通过过程链接表转发对 WebRtcSpl\_ResetResample48khzTo8khz 的调用。 | 已注释 | — |
| [0x2dbb8](0x2dbb8.c) | `wav_writer_write_le_int16` | 通过过程链接表转发对 wav\_writer\_write\_le\_int16 的调用。 | 已注释 | — |
| [0x2dbbc](0x2dbbc.c) | `wav_writer_write_le_int16` | 通过过程链接表转发对 wav\_writer\_write\_le\_int16 的调用。 | 已注释 | — |
| [0x2dbc8](0x2dbc8.c) | `lib_avctp_controller_connect` | 通过过程链接表转发对 lib\_avctp\_controller\_connect 的调用。 | 已注释 | — |
| [0x2dbd4](0x2dbd4.c) | `lib_gap_disconnect_except_address` | 通过过程链接表转发对 lib\_gap\_disconnect\_except\_address 的调用。 | 已注释 | — |
| [0x2dbe0](0x2dbe0.c) | `get_hfp_connection_context_for_rfcomm_cid` | 通过过程链接表转发对 get\_hfp\_connection\_context\_for\_rfcomm\_cid 的调用。 | 已注释 | — |
| [0x2dbec](0x2dbec.c) | `WebRtcSpl_Resample8khzTo48khz` | 通过过程链接表转发对 WebRtcSpl\_Resample8khzTo48khz 的调用。 | 已注释 | — |
| [0x2dbf8](0x2dbf8.c) | `WebRtc_InitBinaryDelayEstimatorFarend` | 通过过程链接表转发对 WebRtc\_InitBinaryDelayEstimatorFarend 的调用。 | 已注释 | — |
| [0x2dc04](0x2dc04.c) | `hfp_establish_service_level_connection` | 通过过程链接表转发对 hfp\_establish\_service\_level\_connection 的调用。 | 已注释 | — |
| [0x2dc10](0x2dc10.c) | `internal_CalculateBitrate` | 通过过程链接表转发对 internal\_CalculateBitrate 的调用。 | 已注释 | — |
| [0x2dc14](0x2dc14.c) | `internal_CalculateBitrate` | 通过过程链接表转发对 internal\_CalculateBitrate 的调用。 | 已注释 | — |
| [0x2dc20](0x2dc20.c) | `lib_avctp_controller_register_service` | 通过过程链接表转发对 lib\_avctp\_controller\_register\_service 的调用。 | 已注释 | — |
| [0x2dc30](0x2dc30.c) | `WebRtc_ReadBuffer` | 通过过程链接表转发对 WebRtc\_ReadBuffer 的调用。 | 已注释 | — |
| [0x2dc3c](0x2dc3c.c) | `browsing_evt_callback` | 通过过程链接表转发对 browsing\_evt\_callback 的调用。 | 已注释 | — |
| [0x2dc48](0x2dc48.c) | `WebRtc_InitDelayEstimator` | 通过过程链接表转发对 WebRtc\_InitDelayEstimator 的调用。 | 已注释 | — |
| [0x2dc54](0x2dc54.c) | `lib_gap_le_set_own_address` | 通过过程链接表转发对 lib\_gap\_le\_set\_own\_address 的调用。 | 已注释 | — |
| [0x2dc60](0x2dc60.c) | `hal_get_nvm_instance` | 通过过程链接表转发对 hal\_get\_nvm\_instance 的调用。 | 已注释 | — |
| [0x2dc6c](0x2dc6c.c) | `lib_hfp_hf_register_service` | 通过过程链接表转发对 lib\_hfp\_hf\_register\_service 的调用。 | 已注释 | — |
| [0x2dc78](0x2dc78.c) | `AT_INDICATE_PBAPC_CHAN_NR` | 通过过程链接表转发对 AT\_INDICATE\_PBAPC\_CHAN\_NR 的调用。 | 已注释 | — |
| [0x2dc94](0x2dc94.c) | `lib_resampler_init` | 通过过程链接表转发对 lib\_resampler\_init 的调用。 | 已注释 | — |
| [0x2dca0](0x2dca0.c) | `WebRtcVad_CalcVad16khz` | 通过过程链接表转发对 WebRtcVad\_CalcVad16khz 的调用。 | 已注释 | — |
| [0x2dcac](0x2dcac.c) | `<EXTERNAL>::clock_gettime` | 通过过程链接表转发对 clock\_gettime 的调用。 | 已注释 | — |
| [0x2dcb8](0x2dcb8.c) | `little_endian_store_16` | 通过过程链接表转发对 little\_endian\_store\_16 的调用。 | 已注释 | — |
| [0x2dcc4](0x2dcc4.c) | `obex_message_builder_request_create_get` | 通过过程链接表转发对 obex\_message\_builder\_request\_create\_get 的调用。 | 已注释 | — |
| [0x2dce0](0x2dce0.c) | `lib_avrcp_controller_set_shuffle_mode` | 通过过程链接表转发对 lib\_avrcp\_controller\_set\_shuffle\_mode 的调用。 | 已注释 | — |
| [0x2dcf0](0x2dcf0.c) | `Blueware_EnableProc` | 通过过程链接表转发对 Blueware\_EnableProc 的调用。 | 已注释 | — |
| [0x2dcfc](0x2dcfc.c) | `lib_gap_retrieve_remote_ver_info` | 通过过程链接表转发对 lib\_gap\_retrieve\_remote\_ver\_info 的调用。 | 已注释 | — |
| [0x2dd18](0x2dd18.c) | `pbapc_is_phonebook_downloading` | 通过过程链接表转发对 pbapc\_is\_phonebook\_downloading 的调用。 | 已注释 | — |
| [0x2dd24](0x2dd24.c) | `avrcp_ct_get_coverart_psm` | 通过过程链接表转发对 avrcp\_ct\_get\_coverart\_psm 的调用。 | 已注释 | — |
| [0x2dd34](0x2dd34.c) | `hci_can_send_prepared_sco_packet_now` | 通过过程链接表转发对 hci\_can\_send\_prepared\_sco\_packet\_now 的调用。 | 已注释 | — |
| [0x2dd40](0x2dd40.c) | `app_count_paired_device` | 通过过程链接表转发对 app\_count\_paired\_device 的调用。 | 已注释 | — |
| [0x2dd4c](0x2dd4c.c) | `WebRtcAgc_Init` | 通过过程链接表转发对 WebRtcAgc\_Init 的调用。 | 已注释 | — |
| [0x2dd58](0x2dd58.c) | `<EXTERNAL>::audio_track_impl_stop` | 通过过程链接表转发对 audio\_track\_impl\_stop 的调用。 | 已注释 | — |
| [0x2dd64](0x2dd64.c) | `cmdGetSubParameter` | 通过过程链接表转发对 cmdGetSubParameter 的调用。 | 已注释 | — |
| [0x2dda0](0x2dda0.c) | `AT_INDICATE_HFP_AUDIO` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_AUDIO 的调用。 | 已注释 | — |
| [0x2ddac](0x2ddac.c) | `hci_get_bt_chipset_infomation` | 通过过程链接表转发对 hci\_get\_bt\_chipset\_infomation 的调用。 | 已注释 | — |
| [0x2ddb8](0x2ddb8.c) | `<EXTERNAL>::sqrtf` | 通过过程链接表转发对 sqrtf 的调用。 | 已注释 | — |
| [0x2ddc4](0x2ddc4.c) | `btAPI_AVRCP_CT_Get_TRACK_Status` | 通过过程链接表转发对 btAPI\_AVRCP\_CT\_Get\_TRACK\_Status 的调用。 | 已注释 | — |
| [0x2ddd0](0x2ddd0.c) | `<EXTERNAL>::audio_track_pcm_enable` | 通过过程链接表转发对 audio\_track\_pcm\_enable 的调用。 | 已注释 | — |
| [0x2dddc](0x2dddc.c) | `obex_message_builder_header_add_target` | 通过过程链接表转发对 obex\_message\_builder\_header\_add\_target 的调用。 | 已注释 | — |
| [0x2dde8](0x2dde8.c) | `WebRtcAgc_ZeroCtrl` | 通过过程链接表转发对 WebRtcAgc\_ZeroCtrl 的调用。 | 已注释 | — |
| [0x2ddf8](0x2ddf8.c) | `rfcomm_can_send_packet_now` | 通过过程链接表转发对 rfcomm\_can\_send\_packet\_now 的调用。 | 已注释 | — |
| [0x2de04](0x2de04.c) | `<EXTERNAL>::audio_track_impl_destory` | 通过过程链接表转发对 audio\_track\_impl\_destory 的调用。 | 已注释 | — |
| [0x2de10](0x2de10.c) | `get_bt_chipset_uart_instance` | 通过过程链接表转发对 get\_bt\_chipset\_uart\_instance 的调用。 | 已注释 | — |
| [0x2de1c](0x2de1c.c) | `AT_INDICATE_HFP_RING` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_RING 的调用。 | 已注释 | — |
| [0x2de28](0x2de28.c) | `app_start_watchdog` | 通过过程链接表转发对 app\_start\_watchdog 的调用。 | 已注释 | — |
| [0x2de34](0x2de34.c) | `app_is_profile_enabled` | 通过过程链接表转发对 app\_is\_profile\_enabled 的调用。 | 已注释 | — |
| [0x2de40](0x2de40.c) | `<EXTERNAL>::rewind` | 通过过程链接表转发对 rewind 的调用。 | 已注释 | — |
| [0x2de4c](0x2de4c.c) | `hci_connections_get_iterator` | 通过过程链接表转发对 hci\_connections\_get\_iterator 的调用。 | 已注释 | — |
| [0x2de58](0x2de58.c) | `app_stop_watchdog` | 通过过程链接表转发对 app\_stop\_watchdog 的调用。 | 已注释 | — |
| [0x2de64](0x2de64.c) | `app_disable_mutual_exclusion_profiles` | 通过过程链接表转发对 app\_disable\_mutual\_exclusion\_profiles 的调用。 | 已注释 | — |
| [0x2de70](0x2de70.c) | `sdp_parser_init` | 通过过程链接表转发对 sdp\_parser\_init 的调用。 | 已注释 | — |
| [0x2de7c](0x2de7c.c) | `vcard_parser_init` | 通过过程链接表转发对 vcard\_parser\_init 的调用。 | 已注释 | — |
| [0x2de88](0x2de88.c) | `goep_client_header_add_variable` | 通过过程链接表转发对 goep\_client\_header\_add\_variable 的调用。 | 已注释 | — |
| [0x2de94](0x2de94.c) | `hci_get_sco_voice_setting` | 通过过程链接表转发对 hci\_get\_sco\_voice\_setting 的调用。 | 已注释 | — |
| [0x2dea0](0x2dea0.c) | `cvsd_plc_amplitude_match` | 通过过程链接表转发对 cvsd\_plc\_amplitude\_match 的调用。 | 已注释 | — |
| [0x2deac](0x2deac.c) | `AT_INDICATE_LE_SERVICE` | 通过过程链接表转发对 AT\_INDICATE\_LE\_SERVICE 的调用。 | 已注释 | — |
| [0x2deb8](0x2deb8.c) | `WebRtcSpl_DotProductWithScale` | 通过过程链接表转发对 WebRtcSpl\_DotProductWithScale 的调用。 | 已注释 | — |
| [0x2dec4](0x2dec4.c) | `AT_INDICATE_HFP_VOICE_RECOGNITION_STATE` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_VOICE\_RECOGNITION\_STATE 的调用。 | 已注释 | — |
| [0x2ded0](0x2ded0.c) | `lib_bip_client_connect` | 通过过程链接表转发对 lib\_bip\_client\_connect 的调用。 | 已注释 | — |
| [0x2dee0](0x2dee0.c) | `le_peripheral_send_packet` | 通过过程链接表转发对 le\_peripheral\_send\_packet 的调用。 | 已注释 | — |
| [0x2deec](0x2deec.c) | `pbapc_pull_next_packet` | 通过过程链接表转发对 pbapc\_pull\_next\_packet 的调用。 | 已注释 | — |
| [0x2def8](0x2def8.c) | `<EXTERNAL>::vsnprintf` | 通过过程链接表转发对 vsnprintf 的调用。 | 已注释 | — |
| [0x2df04](0x2df04.c) | `lib_gatt_client_can_send_now` | 通过过程链接表转发对 lib\_gatt\_client\_can\_send\_now 的调用。 | 已注释 | — |
| [0x2df10](0x2df10.c) | `obex_message_builder_header_add_application_parameters` | 通过过程链接表转发对 obex\_message\_builder\_header\_add\_application\_parameters 的调用。 | 已注释 | — |
| [0x2df1c](0x2df1c.c) | `hci_non_flushable_packet_boundary_flag_supported` | 通过过程链接表转发对 hci\_non\_flushable\_packet\_boundary\_flag\_supported 的调用。 | 已注释 | — |
| [0x2df28](0x2df28.c) | `rfcomm_unregister_service` | 通过过程链接表转发对 rfcomm\_unregister\_service 的调用。 | 已注释 | — |
| [0x2df34](0x2df34.c) | `WebRtcNs_FeatureParameterExtraction` | 通过过程链接表转发对 WebRtcNs\_FeatureParameterExtraction 的调用。 | 已注释 | — |
| [0x2df40](0x2df40.c) | `lib_gap_le_advertising_control` | 通过过程链接表转发对 lib\_gap\_le\_advertising\_control 的调用。 | 已注释 | — |
| [0x2df4c](0x2df4c.c) | `rfcomm_accept_connection` | 通过过程链接表转发对 rfcomm\_accept\_connection 的调用。 | 已注释 | — |
| [0x2df58](0x2df58.c) | `csr_pskey_write` | 通过过程链接表转发对 csr\_pskey\_write 的调用。 | 已注释 | — |
| [0x2df64](0x2df64.c) | `OI_SBC_ExpandFrameFields` | 通过过程链接表转发对 OI\_SBC\_ExpandFrameFields 的调用。 | 已注释 | — |
| [0x2df80](0x2df80.c) | `hci_can_send_sco_packet_now` | 通过过程链接表转发对 hci\_can\_send\_sco\_packet\_now 的调用。 | 已注释 | — |
| [0x2df8c](0x2df8c.c) | `hci_remote_esco_supported` | 通过过程链接表转发对 hci\_remote\_esco\_supported 的调用。 | 已注释 | — |
| [0x2df98](0x2df98.c) | `WebRtcAgc_InitVad` | 通过过程链接表转发对 WebRtcAgc\_InitVad 的调用。 | 已注释 | — |
| [0x2dfa4](0x2dfa4.c) | `WebRtcSpl_ComplexBitReverse` | 通过过程链接表转发对 WebRtcSpl\_ComplexBitReverse 的调用。 | 已注释 | — |
| [0x2dfb0](0x2dfb0.c) | `MessageInQueue` | 通过过程链接表转发对 MessageInQueue 的调用。 | 已注释 | — |
| [0x2dfbc](0x2dfbc.c) | `csr8x11_dsp_manager_run` | 通过过程链接表转发对 csr8x11\_dsp\_manager\_run 的调用。 | 已注释 | — |
| [0x2dfc8](0x2dfc8.c) | `<EXTERNAL>::rename` | 通过过程链接表转发对 rename 的调用。 | 已注释 | — |
| [0x2dfd4](0x2dfd4.c) | `<EXTERNAL>::strncpy` | 通过过程链接表转发对 strncpy 的调用。 | 已注释 | — |
| [0x2dfe4](0x2dfe4.c) | `<EXTERNAL>::fclose` | 通过过程链接表转发对 fclose 的调用。 | 已注释 | — |
| [0x2dff0](0x2dff0.c) | `<EXTERNAL>::fgets` | 通过过程链接表转发对 fgets 的调用。 | 已注释 | — |
| [0x2dffc](0x2dffc.c) | `pbapc_get_state` | 通过过程链接表转发对 pbapc\_get\_state 的调用。 | 已注释 | — |
| [0x2e008](0x2e008.c) | `AT_INDICATE_DEVICE_NAME` | 通过过程链接表转发对 AT\_INDICATE\_DEVICE\_NAME 的调用。 | 已注释 | — |
| [0x2e014](0x2e014.c) | `sdp_handle_service_search_attribute_request` | 通过过程链接表转发对 sdp\_handle\_service\_search\_attribute\_request 的调用。 | 已注释 | — |
| [0x2e020](0x2e020.c) | `<EXTERNAL>::strchr` | 通过过程链接表转发对 strchr 的调用。 | 已注释 | — |
| [0x2e02c](0x2e02c.c) | `sdp_service_search_pattern_for_uuid16` | 通过过程链接表转发对 sdp\_service\_search\_pattern\_for\_uuid16 的调用。 | 已注释 | — |
| [0x2e038](0x2e038.c) | `AT_INDICATE_HFP_RFC_CONNECTING` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_RFC\_CONNECTING 的调用。 | 已注释 | — |
| [0x2e048](0x2e048.c) | `hfp_sink_audio_start` | 通过过程链接表转发对 hfp\_sink\_audio\_start 的调用。 | 已注释 | — |
| [0x2e054](0x2e054.c) | `WebRtcAgc_SpeakerInactiveCtrl` | 通过过程链接表转发对 WebRtcAgc\_SpeakerInactiveCtrl 的调用。 | 已注释 | — |
| [0x2e060](0x2e060.c) | `WebRtcSpl_Resample32khzTo24khz` | 通过过程链接表转发对 WebRtcSpl\_Resample32khzTo24khz 的调用。 | 已注释 | — |
| [0x2e06c](0x2e06c.c) | `lib_avctp_controller_query_remote_sdp` | 通过过程链接表转发对 lib\_avctp\_controller\_query\_remote\_sdp 的调用。 | 已注释 | — |
| [0x2e07c](0x2e07c.c) | `obex_message_builder_header_add_word` | 通过过程链接表转发对 obex\_message\_builder\_header\_add\_word 的调用。 | 已注释 | — |
| [0x2e088](0x2e088.c) | `hfp_setup_synchronous_connection` | 通过过程链接表转发对 hfp\_setup\_synchronous\_connection 的调用。 | 已注释 | — |
| [0x2e094](0x2e094.c) | `<EXTERNAL>::dirname` | 通过过程链接表转发对 dirname 的调用。 | 已注释 | — |
| [0x2e0a0](0x2e0a0.c) | `le_server_uuid_for_handle` | 通过过程链接表转发对 le\_server\_uuid\_for\_handle 的调用。 | 已注释 | — |
| [0x2e0ac](0x2e0ac.c) | `AT_INDICATE_HFP_CALLSETUP_STATUS` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_CALLSETUP\_STATUS 的调用。 | 已注释 | — |
| [0x2e0b8](0x2e0b8.c) | `nibble_for_char` | 通过过程链接表转发对 nibble\_for\_char 的调用。 | 已注释 | — |
| [0x2e0c4](0x2e0c4.c) | `<EXTERNAL>::audio_track_impl_create` | 通过过程链接表转发对 audio\_track\_impl\_create 的调用。 | 已注释 | — |
| [0x2e0d0](0x2e0d0.c) | `WebRtcSpl_RandU` | 通过过程链接表转发对 WebRtcSpl\_RandU 的调用。 | 已注释 | — |
| [0x2e0ec](0x2e0ec.c) | `de_get_normalized_uuid` | 通过过程链接表转发对 de\_get\_normalized\_uuid 的调用。 | 已注释 | — |
| [0x2e0fc](0x2e0fc.c) | `lib_serial_port_send_data` | 通过过程链接表转发对 lib\_serial\_port\_send\_data 的调用。 | 已注释 | — |
| [0x2e108](0x2e108.c) | `WebRtcAec_BufferFarend` | 通过过程链接表转发对 WebRtcAec\_BufferFarend 的调用。 | 已注释 | — |
| [0x2e114](0x2e114.c) | `obex_message_builder_header_add_name` | 通过过程链接表转发对 obex\_message\_builder\_header\_add\_name 的调用。 | 已注释 | — |
| [0x2e120](0x2e120.c) | `<EXTERNAL>::listen` | 通过过程链接表转发对 listen 的调用。 | 已注释 | — |
| [0x2e12c](0x2e12c.c) | `<EXTERNAL>::toupper` | 通过过程链接表转发对 toupper 的调用。 | 已注释 | — |
| [0x2e138](0x2e138.c) | `<EXTERNAL>::calloc` | 通过过程链接表转发对 calloc 的调用。 | 已注释 | — |
| [0x2e144](0x2e144.c) | `btAPI_Peripheral_Disconnect` | 通过过程链接表转发对 btAPI\_Peripheral\_Disconnect 的调用。 | 已注释 | — |
| [0x2e150](0x2e150.c) | `lib_gap_get_connecting_nr` | 通过过程链接表转发对 lib\_gap\_get\_connecting\_nr 的调用。 | 已注释 | — |
| [0x2e16c](0x2e16c.c) | `btAPI_HID_SendCommand` | 通过过程链接表转发对 btAPI\_HID\_SendCommand 的调用。 | 已注释 | — |
| [0x2e188](0x2e188.c) | `<EXTERNAL>::tanhf` | 通过过程链接表转发对 tanhf 的调用。 | 已注释 | — |
| [0x2e194](0x2e194.c) | `l2cap_send` | 通过过程链接表转发对 l2cap\_send 的调用。 | 已注释 | — |
| [0x2e1a0](0x2e1a0.c) | `hci_register_acl_packet_handler` | 通过过程链接表转发对 hci\_register\_acl\_packet\_handler 的调用。 | 已注释 | — |
| [0x2e1ac](0x2e1ac.c) | `AT_INDICATE_AVRC_TRACK_INFO` | 通过过程链接表转发对 AT\_INDICATE\_AVRC\_TRACK\_INFO 的调用。 | 已注释 | — |
| [0x2e1b8](0x2e1b8.c) | `<EXTERNAL>::pthread_cond_wait` | 通过过程链接表转发对 pthread\_cond\_wait 的调用。 | 已注释 | — |
| [0x2e1c4](0x2e1c4.c) | `AT_INDICATE_HFP_CALLHELD_STATUS` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_CALLHELD\_STATUS 的调用。 | 已注释 | — |
| [0x2e1d0](0x2e1d0.c) | `hfp_parse` | 通过过程链接表转发对 hfp\_parse 的调用。 | 已注释 | — |
| [0x2e1dc](0x2e1dc.c) | `hfp_sink_init` | 通过过程链接表转发对 hfp\_sink\_init 的调用。 | 已注释 | — |
| [0x2e1e8](0x2e1e8.c) | `btAPI_HFP_SNK_Connect` | 通过过程链接表转发对 btAPI\_HFP\_SNK\_Connect 的调用。 | 已注释 | — |
| [0x2e1f4](0x2e1f4.c) | `le_peripheral_set_primary_service` | 通过过程链接表转发对 le\_peripheral\_set\_primary\_service 的调用。 | 已注释 | — |
| [0x2e200](0x2e200.c) | `sdp_handle_service_attribute_request` | 通过过程链接表转发对 sdp\_handle\_service\_attribute\_request 的调用。 | 已注释 | — |
| [0x2e20c](0x2e20c.c) | `blueware_create_event` | 通过过程链接表转发对 blueware\_create\_event 的调用。 | 已注释 | — |
| [0x2e218](0x2e218.c) | `le_peripheral_set_charac_service` | 通过过程链接表转发对 le\_peripheral\_set\_charac\_service 的调用。 | 已注释 | — |
| [0x2e224](0x2e224.c) | `lib_hid_device_connect` | 通过过程链接表转发对 lib\_hid\_device\_connect 的调用。 | 已注释 | — |
| [0x2e230](0x2e230.c) | `WebRtc_AddBinaryFarSpectrum` | 通过过程链接表转发对 WebRtc\_AddBinaryFarSpectrum 的调用。 | 已注释 | — |
| [0x2e23c](0x2e23c.c) | `<EXTERNAL>::audio_track_hfp_audio_create` | 通过过程链接表转发对 audio\_track\_hfp\_audio\_create 的调用。 | 已注释 | — |
| [0x2e248](0x2e248.c) | `<EXTERNAL>::fopen` | 通过过程链接表转发对 fopen 的调用。 | 已注释 | — |
| [0x2e254](0x2e254.c) | `hci_reserve_packet_buffer` | 通过过程链接表转发对 hci\_reserve\_packet\_buffer 的调用。 | 已注释 | — |
| [0x2e258](0x2e258.c) | `hci_reserve_packet_buffer` | 通过过程链接表转发对 hci\_reserve\_packet\_buffer 的调用。 | 已注释 | — |
| [0x2e264](0x2e264.c) | `obex_iterator_has_more` | 通过过程链接表转发对 obex\_iterator\_has\_more 的调用。 | 已注释 | — |
| [0x2e270](0x2e270.c) | `Blueware_Revision` | 通过过程链接表转发对 Blueware\_Revision 的调用。 | 已注释 | — |
| [0x2e27c](0x2e27c.c) | `phonebook_db_init` | 通过过程链接表转发对 phonebook\_db\_init 的调用。 | 已注释 | — |
| [0x2e288](0x2e288.c) | `OI_SBC_ComputeBitAllocation` | 通过过程链接表转发对 OI\_SBC\_ComputeBitAllocation 的调用。 | 已注释 | — |
| [0x2e294](0x2e294.c) | `sdp_traversal_match_pattern` | 通过过程链接表转发对 sdp\_traversal\_match\_pattern 的调用。 | 已注释 | — |
| [0x2e2a0](0x2e2a0.c) | `hci_connection_for_bd_addr_and_type` | 通过过程链接表转发对 hci\_connection\_for\_bd\_addr\_and\_type 的调用。 | 已注释 | — |
| [0x2e2ac](0x2e2ac.c) | `WebRtcAec_GetDelayMetricsCore` | 通过过程链接表转发对 WebRtcAec\_GetDelayMetricsCore 的调用。 | 已注释 | — |
| [0x2e2b8](0x2e2b8.c) | `lib_bip_pull_cover_art` | 通过过程链接表转发对 lib\_bip\_pull\_cover\_art 的调用。 | 已注释 | — |
| [0x2e2c4](0x2e2c4.c) | `hfp_sink_local_conn_timeout` | 通过过程链接表转发对 hfp\_sink\_local\_conn\_timeout 的调用。 | 已注释 | — |
| [0x2e2d0](0x2e2d0.c) | `goep_client_set_connection_id` | 通过过程链接表转发对 goep\_client\_set\_connection\_id 的调用。 | 已注释 | — |
| [0x2e2dc](0x2e2dc.c) | `lib_serial_port_connect` | 通过过程链接表转发对 lib\_serial\_port\_connect 的调用。 | 已注释 | — |
| [0x2e2ec](0x2e2ec.c) | `<EXTERNAL>::memset` | 通过过程链接表转发对 memset 的调用。 | 已注释 | — |
| [0x2e2f8](0x2e2f8.c) | `goep_client_header_add_target` | 通过过程链接表转发对 goep\_client\_header\_add\_target 的调用。 | 已注释 | — |
| [0x2e304](0x2e304.c) | `init_global_config` | 通过过程链接表转发对 init\_global\_config 的调用。 | 已注释 | — |
| [0x2e314](0x2e314.c) | `lib_avbp_ct_browse_now_playing_list` | 通过过程链接表转发对 lib\_avbp\_ct\_browse\_now\_playing\_list 的调用。 | 已注释 | — |
| [0x2e320](0x2e320.c) | `<EXTERNAL>::logf` | 通过过程链接表转发对 logf 的调用。 | 已注释 | — |
| [0x2e32c](0x2e32c.c) | `obex_message_builder_request_create_set_path` | 通过过程链接表转发对 obex\_message\_builder\_request\_create\_set\_path 的调用。 | 已注释 | — |
| [0x2e338](0x2e338.c) | `lib_avctp_controller_stop` | 通过过程链接表转发对 lib\_avctp\_controller\_stop 的调用。 | 已注释 | — |
| [0x2e344](0x2e344.c) | `WebRtc_InitDelayEstimatorFarend` | 通过过程链接表转发对 WebRtc\_InitDelayEstimatorFarend 的调用。 | 已注释 | — |
| [0x2e354](0x2e354.c) | `a2dp_sink_audio_disconnect` | 通过过程链接表转发对 a2dp\_sink\_audio\_disconnect 的调用。 | 已注释 | — |
| [0x2e360](0x2e360.c) | `att_dispatch_register_server` | 通过过程链接表转发对 att\_dispatch\_register\_server 的调用。 | 已注释 | — |
| [0x2e36c](0x2e36c.c) | `avrcp_ct_refresh_playback_status` | 通过过程链接表转发对 avrcp\_ct\_refresh\_playback\_status 的调用。 | 已注释 | — |
| [0x2e378](0x2e378.c) | `lib_gap_pin_code_response` | 通过过程链接表转发对 lib\_gap\_pin\_code\_response 的调用。 | 已注释 | — |
| [0x2e384](0x2e384.c) | `hex2str` | 通过过程链接表转发对 hex2str 的调用。 | 已注释 | — |
| [0x2e390](0x2e390.c) | `AT_INDICATE_PHONEBOOK` | 通过过程链接表转发对 AT\_INDICATE\_PHONEBOOK 的调用。 | 已注释 | — |
| [0x2e39c](0x2e39c.c) | `sdp_handle_service_search_request` | 通过过程链接表转发对 sdp\_handle\_service\_search\_request 的调用。 | 已注释 | — |
| [0x2e3a8](0x2e3a8.c) | `hfp_sink_get_state` | 通过过程链接表转发对 hfp\_sink\_get\_state 的调用。 | 已注释 | — |
| [0x2e3b8](0x2e3b8.c) | `WebRtcVad_set_mode_core` | 通过过程链接表转发对 WebRtcVad\_set\_mode\_core 的调用。 | 已注释 | — |
| [0x2e3c4](0x2e3c4.c) | `WebRtcSpl_IncreaseSeed` | 通过过程链接表转发对 WebRtcSpl\_IncreaseSeed 的调用。 | 已注释 | — |
| [0x2e3d0](0x2e3d0.c) | `spp_socket_reconnect` | 通过过程链接表转发对 spp\_socket\_reconnect 的调用。 | 已注释 | — |
| [0x2e3dc](0x2e3dc.c) | `<EXTERNAL>::fsync` | 通过过程链接表转发对 fsync 的调用。 | 已注释 | — |
| [0x2e3e8](0x2e3e8.c) | `spp_init` | 通过过程链接表转发对 spp\_init 的调用。 | 已注释 | — |
| [0x2e404](0x2e404.c) | `WebRtcAec_MoveFarReadPtr` | 通过过程链接表转发对 WebRtcAec\_MoveFarReadPtr 的调用。 | 已注释 | — |
| [0x2e410](0x2e410.c) | `l2cap_accept_connection` | 通过过程链接表转发对 l2cap\_accept\_connection 的调用。 | 已注释 | — |
| [0x2e430](0x2e430.c) | `le_central_set_state` | 通过过程链接表转发对 le\_central\_set\_state 的调用。 | 已注释 | — |
| [0x2e43c](0x2e43c.c) | `hci_local_ssp_activated` | 通过过程链接表转发对 hci\_local\_ssp\_activated 的调用。 | 已注释 | — |
| [0x2e44c](0x2e44c.c) | `btAPI_AVRCP_CT_Disconnect` | 通过过程链接表转发对 btAPI\_AVRCP\_CT\_Disconnect 的调用。 | 已注释 | — |
| [0x2e458](0x2e458.c) | `uart_xfer_recv` | 通过过程链接表转发对 uart\_xfer\_recv 的调用。 | 已注释 | — |
| [0x2e464](0x2e464.c) | `<EXTERNAL>::dlsym` | 通过过程链接表转发对 dlsym 的调用。 | 已注释 | — |
| [0x2e474](0x2e474.c) | `hci_can_send_prepared_acl_packet_now` | 通过过程链接表转发对 hci\_can\_send\_prepared\_acl\_packet\_now 的调用。 | 已注释 | — |
| [0x2e480](0x2e480.c) | `hfp_sink_terminate_ringtone` | 通过过程链接表转发对 hfp\_sink\_terminate\_ringtone 的调用。 | 已注释 | — |
| [0x2e48c](0x2e48c.c) | `app_get_paired_device` | 通过过程链接表转发对 app\_get\_paired\_device 的调用。 | 已注释 | — |
| [0x2e498](0x2e498.c) | `Blueware_GetTimestamp` | 通过过程链接表转发对 Blueware\_GetTimestamp 的调用。 | 已注释 | — |
| [0x2e4a8](0x2e4a8.c) | `l2cap_request_can_send_now_event` | 通过过程链接表转发对 l2cap\_request\_can\_send\_now\_event 的调用。 | 已注释 | — |
| [0x2e4b4](0x2e4b4.c) | `AT_INDICATE_HFP_BTRH` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_BTRH 的调用。 | 已注释 | — |
| [0x2e4c0](0x2e4c0.c) | `lib_gap_switch_role` | 通过过程链接表转发对 lib\_gap\_switch\_role 的调用。 | 已注释 | — |
| [0x2e4cc](0x2e4cc.c) | `obex_message_builder_body_add_static` | 通过过程链接表转发对 obex\_message\_builder\_body\_add\_static 的调用。 | 已注释 | — |
| [0x2e4d8](0x2e4d8.c) | `OI_SBC_CalculateChecksum` | 通过过程链接表转发对 OI\_SBC\_CalculateChecksum 的调用。 | 已注释 | — |
| [0x2e4e4](0x2e4e4.c) | `aap_socket_reconnect` | 通过过程链接表转发对 aap\_socket\_reconnect 的调用。 | 已注释 | — |
| [0x2e4f0](0x2e4f0.c) | `<EXTERNAL>::audio_recorder_impl_clear` | 通过过程链接表转发对 audio\_recorder\_impl\_clear 的调用。 | 已注释 | — |
| [0x2e4fc](0x2e4fc.c) | `btAPI_AVRCP_CT_BROWSING_GetFolder` | 通过过程链接表转发对 btAPI\_AVRCP\_CT\_BROWSING\_GetFolder 的调用。 | 已注释 | — |
| [0x2e508](0x2e508.c) | `bt_chipset_detect` | 通过过程链接表转发对 bt\_chipset\_detect 的调用。 | 已注释 | — |
| [0x2e514](0x2e514.c) | `WebRtc_InitBuffer` | 通过过程链接表转发对 WebRtc\_InitBuffer 的调用。 | 已注释 | — |
| [0x2e520](0x2e520.c) | `<EXTERNAL>::floor` | 通过过程链接表转发对 floor 的调用。 | 已注释 | — |
| [0x2e52c](0x2e52c.c) | `obex_message_builder_request_create_put` | 通过过程链接表转发对 obex\_message\_builder\_request\_create\_put 的调用。 | 已注释 | — |
| [0x2e538](0x2e538.c) | `nvm_update_bd_addr` | 通过过程链接表转发对 nvm\_update\_bd\_addr 的调用。 | 已注释 | — |
| [0x2e548](0x2e548.c) | `cJSON_DetachItemFromArray` | 通过过程链接表转发对 cJSON\_DetachItemFromArray 的调用。 | 已注释 | — |
| [0x2e554](0x2e554.c) | `<EXTERNAL>::chmod` | 通过过程链接表转发对 chmod 的调用。 | 已注释 | — |
| [0x2e560](0x2e560.c) | `gatt_client_discover_primary_services` | 通过过程链接表转发对 gatt\_client\_discover\_primary\_services 的调用。 | 已注释 | — |
| [0x2e56c](0x2e56c.c) | `l2cap_max_mtu` | 通过过程链接表转发对 l2cap\_max\_mtu 的调用。 | 已注释 | — |
| [0x2e578](0x2e578.c) | `<EXTERNAL>::__assert_fail` | 通过过程链接表转发对 \_\_assert\_fail 的调用。 | 已注释 | — |
| [0x2e584](0x2e584.c) | `lib_pbap_client_abort` | 通过过程链接表转发对 lib\_pbap\_client\_abort 的调用。 | 已注释 | — |
| [0x2e590](0x2e590.c) | `WebRtcSpl_Energy` | 通过过程链接表转发对 WebRtcSpl\_Energy 的调用。 | 已注释 | — |
| [0x2e59c](0x2e59c.c) | `WebRtcAgc_ProcessVad` | 通过过程链接表转发对 WebRtcAgc\_ProcessVad 的调用。 | 已注释 | — |
| [0x2e5a8](0x2e5a8.c) | `hci_get_btchipset_qca_instance` | 通过过程链接表转发对 hci\_get\_btchipset\_qca\_instance 的调用。 | 已注释 | — |
| [0x2e5b4](0x2e5b4.c) | `cJSON_CreateArray` | 通过过程链接表转发对 cJSON\_CreateArray 的调用。 | 已注释 | — |
| [0x2e5c4](0x2e5c4.c) | `MessageSendLater` | 通过过程链接表转发对 MessageSendLater 的调用。 | 已注释 | — |
| [0x2e5d4](0x2e5d4.c) | `linked_list_add_tail` | 通过过程链接表转发对 linked\_list\_add\_tail 的调用。 | 已注释 | — |
| [0x2e5e0](0x2e5e0.c) | `lib_pbap_get_phonebook_data` | 通过过程链接表转发对 lib\_pbap\_get\_phonebook\_data 的调用。 | 已注释 | — |
| [0x2e5ec](0x2e5ec.c) | `WebRtcSpl_Resample48khzTo8khz` | 通过过程链接表转发对 WebRtcSpl\_Resample48khzTo8khz 的调用。 | 已注释 | — |
| [0x2e608](0x2e608.c) | `l2cap_accept_ertm_connection` | 通过过程链接表转发对 l2cap\_accept\_ertm\_connection 的调用。 | 已注释 | — |
| [0x2e624](0x2e624.c) | `hfp_sort_indicator_index` | 通过过程链接表转发对 hfp\_sort\_indicator\_index 的调用。 | 已注释 | — |
| [0x2e630](0x2e630.c) | `rfcomm_decline_connection` | 通过过程链接表转发对 rfcomm\_decline\_connection 的调用。 | 已注释 | — |
| [0x2e63c](0x2e63c.c) | `gatt_client_discover_characteristics_for_handle_range_by_uuid128` | 通过过程链接表转发对 gatt\_client\_discover\_characteristics\_for\_handle\_range\_by\_uuid128 的调用。 | 已注释 | — |
| [0x2e648](0x2e648.c) | `WebRtcAec_FreeResampler` | 通过过程链接表转发对 WebRtcAec\_FreeResampler 的调用。 | 已注释 | — |
| [0x2e668](0x2e668.c) | `hfp_sink_set_state` | 通过过程链接表转发对 hfp\_sink\_set\_state 的调用。 | 已注释 | — |
| [0x2e674](0x2e674.c) | `WebRtcAec_set_config` | 通过过程链接表转发对 WebRtcAec\_set\_config 的调用。 | 已注释 | — |
| [0x2e680](0x2e680.c) | `checksum_calc` | 通过过程链接表转发对 checksum\_calc 的调用。 | 已注释 | — |
| [0x2e68c](0x2e68c.c) | `goep_get_next_cid` | 通过过程链接表转发对 goep\_get\_next\_cid 的调用。 | 已注释 | — |
| [0x2e698](0x2e698.c) | `a2dp_sink_audio_resume` | 通过过程链接表转发对 a2dp\_sink\_audio\_resume 的调用。 | 已注释 | — |
| [0x2e6a8](0x2e6a8.c) | `btAPI_HFP_SNK_Audio_Transfer` | 通过过程链接表转发对 btAPI\_HFP\_SNK\_Audio\_Transfer 的调用。 | 已注释 | — |
| [0x2e6b4](0x2e6b4.c) | `btstack_hid_id_valid` | 通过过程链接表转发对 btstack\_hid\_id\_valid 的调用。 | 已注释 | — |
| [0x2e6c0](0x2e6c0.c) | `lib_avctp_controller_get_play_status` | 通过过程链接表转发对 lib\_avctp\_controller\_get\_play\_status 的调用。 | 已注释 | — |
| [0x2e6cc](0x2e6cc.c) | `WebRtcSpl_MemSetW32` | 通过过程链接表转发对 WebRtcSpl\_MemSetW32 的调用。 | 已注释 | — |
| [0x2e6d8](0x2e6d8.c) | `WebRtcSpl_DownBy2ShortToInt` | 通过过程链接表转发对 WebRtcSpl\_DownBy2ShortToInt 的调用。 | 已注释 | — |
| [0x2e6e4](0x2e6e4.c) | `hci_emit_event` | 通过过程链接表转发对 hci\_emit\_event 的调用。 | 已注释 | — |
| [0x2e6f0](0x2e6f0.c) | `browsing_init` | 通过过程链接表转发对 browsing\_init 的调用。 | 已注释 | — |
| [0x2e700](0x2e700.c) | `btAPI_AVRCP_CT_Play` | 通过过程链接表转发对 btAPI\_AVRCP\_CT\_Play 的调用。 | 已注释 | — |
| [0x2e70c](0x2e70c.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x2e710](0x2e710.c) | `<EXTERNAL>::usleep` | 通过过程链接表转发对 usleep 的调用。 | 已注释 | — |
| [0x2e71c](0x2e71c.c) | `hfp_sink_send_sco` | 通过过程链接表转发对 hfp\_sink\_send\_sco 的调用。 | 已注释 | — |
| [0x2e728](0x2e728.c) | `obex_message_builder_header_add_challenge_response` | 通过过程链接表转发对 obex\_message\_builder\_header\_add\_challenge\_response 的调用。 | 已注释 | — |
| [0x2e734](0x2e734.c) | `btMalloc` | 通过过程链接表转发对 btMalloc 的调用。 | 已注释 | — |
| [0x2e740](0x2e740.c) | `a2dp_decoder_frames_get` | 通过过程链接表转发对 a2dp\_decoder\_frames\_get 的调用。 | 已注释 | — |
| [0x2e74c](0x2e74c.c) | `WebRtcAec_Create` | 通过过程链接表转发对 WebRtcAec\_Create 的调用。 | 已注释 | — |
| [0x2e758](0x2e758.c) | `hci_is_packet_buffer_reserved` | 通过过程链接表转发对 hci\_is\_packet\_buffer\_reserved 的调用。 | 已注释 | — |
| [0x2e764](0x2e764.c) | `<EXTERNAL>::__bt_stack_log_print` | 通过过程链接表转发对 \_\_bt\_stack\_log\_print 的调用。 | 已注释 | — |
| [0x2e770](0x2e770.c) | `le_central_get_remote_addr` | 通过过程链接表转发对 le\_central\_get\_remote\_addr 的调用。 | 已注释 | — |
| [0x2e77c](0x2e77c.c) | `le_central_get_state` | 通过过程链接表转发对 le\_central\_get\_state 的调用。 | 已注释 | — |
| [0x2e788](0x2e788.c) | `<EXTERNAL>::cfmakeraw` | 通过过程链接表转发对 cfmakeraw 的调用。 | 已注释 | — |
| [0x2e794](0x2e794.c) | `rfcomm_create_channel_with_initial_credits` | 通过过程链接表转发对 rfcomm\_create\_channel\_with\_initial\_credits 的调用。 | 已注释 | — |
| [0x2e7a0](0x2e7a0.c) | `config_read_element` | 通过过程链接表转发对 config\_read\_element 的调用。 | 已注释 | — |
| [0x2e7ac](0x2e7ac.c) | `WebRtcAec_GetSkew` | 通过过程链接表转发对 WebRtcAec\_GetSkew 的调用。 | 已注释 | — |
| [0x2e7b8](0x2e7b8.c) | `Blueware_HCI_Power_Control` | 通过过程链接表转发对 Blueware\_HCI\_Power\_Control 的调用。 | 已注释 | — |
| [0x2e7c4](0x2e7c4.c) | `OI_SBC_CalculateChecksum_mSBC` | 通过过程链接表转发对 OI\_SBC\_CalculateChecksum\_mSBC 的调用。 | 已注释 | — |
| [0x2e7d0](0x2e7d0.c) | `lib_avctp_controller_backward` | 通过过程链接表转发对 lib\_avctp\_controller\_backward 的调用。 | 已注释 | — |
| [0x2e7dc](0x2e7dc.c) | `rfcomm_reserve_packet_buffer` | 通过过程链接表转发对 rfcomm\_reserve\_packet\_buffer 的调用。 | 已注释 | — |
| [0x2e7e8](0x2e7e8.c) | `de_get_data_size` | 通过过程链接表转发对 de\_get\_data\_size 的调用。 | 已注释 | — |
| [0x2e7f4](0x2e7f4.c) | `app_handle_inquiry_scan_complete` | 通过过程链接表转发对 app\_handle\_inquiry\_scan\_complete 的调用。 | 已注释 | — |
| [0x2e810](0x2e810.c) | `<EXTERNAL>::floorf` | 通过过程链接表转发对 floorf 的调用。 | 已注释 | — |
| [0x2e81c](0x2e81c.c) | `hid_kbd_get_connected_device` | 通过过程链接表转发对 hid\_kbd\_get\_connected\_device 的调用。 | 已注释 | — |
| [0x2e828](0x2e828.c) | `get_bt_tdl_instance` | 通过过程链接表转发对 get\_bt\_tdl\_instance 的调用。 | 已注释 | — |
| [0x2e834](0x2e834.c) | `phonebook_db_delete` | 通过过程链接表转发对 phonebook\_db\_delete 的调用。 | 已注释 | — |
| [0x2e840](0x2e840.c) | `lib_resample_pcm_8_to_48` | 通过过程链接表转发对 lib\_resample\_pcm\_8\_to\_48 的调用。 | 已注释 | — |
| [0x2e84c](0x2e84c.c) | `allocExcessBits` | 通过过程链接表转发对 allocExcessBits 的调用。 | 已注释 | — |
| [0x2e858](0x2e858.c) | `aap_get_state` | 通过过程链接表转发对 aap\_get\_state 的调用。 | 已注释 | — |
| [0x2e864](0x2e864.c) | `WebRtcSpl_DivW32W16` | 通过过程链接表转发对 WebRtcSpl\_DivW32W16 的调用。 | 已注释 | — |
| [0x2e874](0x2e874.c) | `<EXTERNAL>::free` | 通过过程链接表转发对 free 的调用。 | 已注释 | — |
| [0x2e880](0x2e880.c) | `send_at_cmd` | 通过过程链接表转发对 send\_at\_cmd 的调用。 | 已注释 | — |
| [0x2e88c](0x2e88c.c) | `hfp_sink_check_audio_route` | 通过过程链接表转发对 hfp\_sink\_check\_audio\_route 的调用。 | 已注释 | — |
| [0x2e898](0x2e898.c) | `<EXTERNAL>::read` | 通过过程链接表转发对 read 的调用。 | 已注释 | — |
| [0x2e8a4](0x2e8a4.c) | `goep_client_header_add_name` | 通过过程链接表转发对 goep\_client\_header\_add\_name 的调用。 | 已注释 | — |
| [0x2e8b0](0x2e8b0.c) | `goep_client_request_create_get` | 通过过程链接表转发对 goep\_client\_request\_create\_get 的调用。 | 已注释 | — |
| [0x2e8bc](0x2e8bc.c) | `<EXTERNAL>::write` | 通过过程链接表转发对 write 的调用。 | 已注释 | — |
| [0x2e8c8](0x2e8c8.c) | `WebRtcAec_InitResampler` | 通过过程链接表转发对 WebRtcAec\_InitResampler 的调用。 | 已注释 | — |
| [0x2e8d4](0x2e8d4.c) | `rfcomm_create_channel` | 通过过程链接表转发对 rfcomm\_create\_channel 的调用。 | 已注释 | — |
| [0x2e8e0](0x2e8e0.c) | `app_is_powered_on` | 通过过程链接表转发对 app\_is\_powered\_on 的调用。 | 已注释 | — |
| [0x2e8ec](0x2e8ec.c) | `<EXTERNAL>::audio_track_ringtone_create` | 通过过程链接表转发对 audio\_track\_ringtone\_create 的调用。 | 已注释 | — |
| [0x2e8f8](0x2e8f8.c) | `pbapc_init` | 通过过程链接表转发对 pbapc\_init 的调用。 | 已注释 | — |
| [0x2e914](0x2e914.c) | `hfp_sink_audio_stop` | 通过过程链接表转发对 hfp\_sink\_audio\_stop 的调用。 | 已注释 | — |
| [0x2e920](0x2e920.c) | `parseUartCommandLine` | 通过过程链接表转发对 parseUartCommandLine 的调用。 | 已注释 | — |
| [0x2e92c](0x2e92c.c) | `AT_INDICATE_HFP_DEV_MANU` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_DEV\_MANU 的调用。 | 已注释 | — |
| [0x2e938](0x2e938.c) | `de_get_uuid32` | 通过过程链接表转发对 de\_get\_uuid32 的调用。 | 已注释 | — |
| [0x2e944](0x2e944.c) | `app_get_state` | 通过过程链接表转发对 app\_get\_state 的调用。 | 已注释 | — |
| [0x2e950](0x2e950.c) | `hfp_release_service_level_connection` | 通过过程链接表转发对 hfp\_release\_service\_level\_connection 的调用。 | 已注释 | — |
| [0x2e95c](0x2e95c.c) | `<EXTERNAL>::access` | 通过过程链接表转发对 access 的调用。 | 已注释 | — |
| [0x2e968](0x2e968.c) | `app_stop_linker` | 通过过程链接表转发对 app\_stop\_linker 的调用。 | 已注释 | — |
| [0x2e974](0x2e974.c) | `lib_avdtp_set_max_bitpool` | 通过过程链接表转发对 lib\_avdtp\_set\_max\_bitpool 的调用。 | 已注释 | — |
| [0x2e980](0x2e980.c) | `hci_get_primary_connection` | 通过过程链接表转发对 hci\_get\_primary\_connection 的调用。 | 已注释 | — |
| [0x2e99c](0x2e99c.c) | `libMessageInQueue` | 通过过程链接表转发对 libMessageInQueue 的调用。 | 已注释 | — |
| [0x2e9a8](0x2e9a8.c) | `gap_mitm_protection_required_for_security_level` | 通过过程链接表转发对 gap\_mitm\_protection\_required\_for\_security\_level 的调用。 | 已注释 | — |
| [0x2e9b4](0x2e9b4.c) | `hci_get_remote_clock_offset` | 通过过程链接表转发对 hci\_get\_remote\_clock\_offset 的调用。 | 已注释 | — |
| [0x2e9c0](0x2e9c0.c) | `<EXTERNAL>::gettimeofday` | 通过过程链接表转发对 gettimeofday 的调用。 | 已注释 | — |
| [0x2e9cc](0x2e9cc.c) | `lib_gap_le_connect_cancel` | 通过过程链接表转发对 lib\_gap\_le\_connect\_cancel 的调用。 | 已注释 | — |
| [0x2e9d8](0x2e9d8.c) | `rfcomm_disconnect` | 通过过程链接表转发对 rfcomm\_disconnect 的调用。 | 已注释 | — |
| [0x2e9dc](0x2e9dc.c) | `rfcomm_disconnect` | 通过过程链接表转发对 rfcomm\_disconnect 的调用。 | 已注释 | — |
| [0x2e9e8](0x2e9e8.c) | `a2dp_sink_evt_callback` | 通过过程链接表转发对 a2dp\_sink\_evt\_callback 的调用。 | 已注释 | — |
| [0x2e9f4](0x2e9f4.c) | `WebRtc_CreateBinaryDelayEstimatorFarend` | 通过过程链接表转发对 WebRtc\_CreateBinaryDelayEstimatorFarend 的调用。 | 已注释 | — |
| [0x2ea00](0x2ea00.c) | `btAPI_PBAPC_Get_Number` | 通过过程链接表转发对 btAPI\_PBAPC\_Get\_Number 的调用。 | 已注释 | — |
| [0x2ea0c](0x2ea0c.c) | `<EXTERNAL>::fseek` | 通过过程链接表转发对 fseek 的调用。 | 已注释 | — |
| [0x2ea18](0x2ea18.c) | `AT_INDICATE_AVRC_REMOTE_FEATURE` | 通过过程链接表转发对 AT\_INDICATE\_AVRC\_REMOTE\_FEATURE 的调用。 | 已注释 | — |
| [0x2ea24](0x2ea24.c) | `OI_CODEC_SBC_Alloc` | 通过过程链接表转发对 OI\_CODEC\_SBC\_Alloc 的调用。 | 已注释 | — |
| [0x2ea30](0x2ea30.c) | `cmdHFPQueryStatus` | 通过过程链接表转发对 cmdHFPQueryStatus 的调用。 | 已注释 | — |
| [0x2ea3c](0x2ea3c.c) | `hfp_sink_user_conn_timeout` | 通过过程链接表转发对 hfp\_sink\_user\_conn\_timeout 的调用。 | 已注释 | — |
| [0x2ea48](0x2ea48.c) | `lib_serial_port_send_request` | 通过过程链接表转发对 lib\_serial\_port\_send\_request 的调用。 | 已注释 | — |
| [0x2ea54](0x2ea54.c) | `sdp_get_filtered_size` | 通过过程链接表转发对 sdp\_get\_filtered\_size 的调用。 | 已注释 | — |
| [0x2ea60](0x2ea60.c) | `<EXTERNAL>::accept` | 通过过程链接表转发对 accept 的调用。 | 已注释 | — |
| [0x2ea6c](0x2ea6c.c) | `transport_dump_raw` | 通过过程链接表转发对 transport\_dump\_raw 的调用。 | 已注释 | — |
| [0x2ea78](0x2ea78.c) | `AT_INDICATE_HFP_SLC_CONNECTED` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_SLC\_CONNECTED 的调用。 | 已注释 | — |
| [0x2ea84](0x2ea84.c) | `WebRtcNs_set_policy` | 通过过程链接表转发对 WebRtcNs\_set\_policy 的调用。 | 已注释 | — |
| [0x2ea94](0x2ea94.c) | `rfcomm_request_can_send_now_event` | 通过过程链接表转发对 rfcomm\_request\_can\_send\_now\_event 的调用。 | 已注释 | — |
| [0x2eaa0](0x2eaa0.c) | `cmdGetParameterLen` | 通过过程链接表转发对 cmdGetParameterLen 的调用。 | 已注释 | — |
| [0x2eaac](0x2eaac.c) | `hci_can_send_acl_packet_now` | 通过过程链接表转发对 hci\_can\_send\_acl\_packet\_now 的调用。 | 已注释 | — |
| [0x2eab0](0x2eab0.c) | `hci_can_send_acl_packet_now` | 通过过程链接表转发对 hci\_can\_send\_acl\_packet\_now 的调用。 | 已注释 | — |
| [0x2eabc](0x2eabc.c) | `Blueware_RemoveProc` | 通过过程链接表转发对 Blueware\_RemoveProc 的调用。 | 已注释 | — |
| [0x2eac8](0x2eac8.c) | `AT_INDICATE_BOND_RESULT` | 通过过程链接表转发对 AT\_INDICATE\_BOND\_RESULT 的调用。 | 已注释 | — |
| [0x2ead4](0x2ead4.c) | `<EXTERNAL>::dlerror` | 通过过程链接表转发对 dlerror 的调用。 | 已注释 | — |
| [0x2eae0](0x2eae0.c) | `run_loop_get_time_stamp` | 通过过程链接表转发对 run\_loop\_get\_time\_stamp 的调用。 | 已注释 | — |
| [0x2eae4](0x2eae4.c) | `run_loop_get_time_stamp` | 通过过程链接表转发对 run\_loop\_get\_time\_stamp 的调用。 | 已注释 | — |
| [0x2eaf0](0x2eaf0.c) | `lib_gap_get_remote_cod` | 通过过程链接表转发对 lib\_gap\_get\_remote\_cod 的调用。 | 已注释 | — |
| [0x2eafc](0x2eafc.c) | `hfp_send_at_command` | 通过过程链接表转发对 hfp\_send\_at\_command 的调用。 | 已注释 | — |
| [0x2eb08](0x2eb08.c) | `obex_message_builder_header_add_type` | 通过过程链接表转发对 obex\_message\_builder\_header\_add\_type 的调用。 | 已注释 | — |
| [0x2eb14](0x2eb14.c) | `goep_client_header_add_type` | 通过过程链接表转发对 goep\_client\_header\_add\_type 的调用。 | 已注释 | — |
| [0x2eb20](0x2eb20.c) | `avrcp_packet_handler` | 通过过程链接表转发对 avrcp\_packet\_handler 的调用。 | 已注释 | — |
| [0x2eb2c](0x2eb2c.c) | `<EXTERNAL>::tcgetattr` | 通过过程链接表转发对 tcgetattr 的调用。 | 已注释 | — |
| [0x2eb38](0x2eb38.c) | `de_state_size` | 通过过程链接表转发对 de\_state\_size 的调用。 | 已注释 | — |
| [0x2eb44](0x2eb44.c) | `gap_security_level_for_handle` | 通过过程链接表转发对 gap\_security\_level\_for\_handle 的调用。 | 已注释 | — |
| [0x2eb50](0x2eb50.c) | `<EXTERNAL>::symlink` | 通过过程链接表转发对 symlink 的调用。 | 已注释 | — |
| [0x2eb5c](0x2eb5c.c) | `<EXTERNAL>::expf` | 通过过程链接表转发对 expf 的调用。 | 已注释 | — |
| [0x2eb68](0x2eb68.c) | `WebRtcSpl_UpBy2IntToInt` | 通过过程链接表转发对 WebRtcSpl\_UpBy2IntToInt 的调用。 | 已注释 | — |
| [0x2eb74](0x2eb74.c) | `app_send_data_packet` | 通过过程链接表转发对 app\_send\_data\_packet 的调用。 | 已注释 | — |
| [0x2eb84](0x2eb84.c) | `<EXTERNAL>::pthread_mutex_unlock` | 通过过程链接表转发对 pthread\_mutex\_unlock 的调用。 | 已注释 | — |
| [0x2eb90](0x2eb90.c) | `cvsd_plc_pattern_match` | 通过过程链接表转发对 cvsd\_plc\_pattern\_match 的调用。 | 已注释 | — |
| [0x2eb9c](0x2eb9c.c) | `WebRtcNs_NoiseEstimation` | 通过过程链接表转发对 WebRtcNs\_NoiseEstimation 的调用。 | 已注释 | — |
| [0x2eba8](0x2eba8.c) | `hid_kbd_get_state` | 通过过程链接表转发对 hid\_kbd\_get\_state 的调用。 | 已注释 | — |
| [0x2ebb4](0x2ebb4.c) | `obex_message_builder_request_create_connect` | 通过过程链接表转发对 obex\_message\_builder\_request\_create\_connect 的调用。 | 已注释 | — |
| [0x2ebc0](0x2ebc0.c) | `<EXTERNAL>::audio_track_impl_clear` | 通过过程链接表转发对 audio\_track\_impl\_clear 的调用。 | 已注释 | — |
| [0x2ebcc](0x2ebcc.c) | `<EXTERNAL>::tcflush` | 通过过程链接表转发对 tcflush 的调用。 | 已注释 | — |
| [0x2ebd8](0x2ebd8.c) | `lib_serial_port_can_send` | 通过过程链接表转发对 lib\_serial\_port\_can\_send 的调用。 | 已注释 | — |
| [0x2ebe4](0x2ebe4.c) | `aec_rdft_inverse_128` | 通过过程链接表转发对 aec\_rdft\_inverse\_128 的调用。 | 已注释 | — |
| [0x2ebf0](0x2ebf0.c) | `OI_BITSTREAM_ReadUINT4Aligned` | 通过过程链接表转发对 OI\_BITSTREAM\_ReadUINT4Aligned 的调用。 | 已注释 | — |
| [0x2ebfc](0x2ebfc.c) | `<EXTERNAL>::audio_recorder_impl_destory` | 通过过程链接表转发对 audio\_recorder\_impl\_destory 的调用。 | 已注释 | — |
| [0x2ec08](0x2ec08.c) | `lib_hid_device_register_service` | 通过过程链接表转发对 lib\_hid\_device\_register\_service 的调用。 | 已注释 | — |
| [0x2ec14](0x2ec14.c) | `<EXTERNAL>::socket` | 通过过程链接表转发对 socket 的调用。 | 已注释 | — |
| [0x2ec24](0x2ec24.c) | `btAPI_HFP_SNK_Call_Answer` | 通过过程链接表转发对 btAPI\_HFP\_SNK\_Call\_Answer 的调用。 | 已注释 | — |
| [0x2ec30](0x2ec30.c) | `avrcp_ct_service_regiser` | 通过过程链接表转发对 avrcp\_ct\_service\_regiser 的调用。 | 已注释 | — |
| [0x2ec40](0x2ec40.c) | `libMessageCancel` | 通过过程链接表转发对 libMessageCancel 的调用。 | 已注释 | — |
| [0x2ec4c](0x2ec4c.c) | `lib_hci_get_transport_status` | 通过过程链接表转发对 lib\_hci\_get\_transport\_status 的调用。 | 已注释 | — |
| [0x2ec58](0x2ec58.c) | `hci_send_cmd_packet` | 通过过程链接表转发对 hci\_send\_cmd\_packet 的调用。 | 已注释 | — |
| [0x2ec64](0x2ec64.c) | `WebRtcSpl_LPBy2ShortToInt` | 通过过程链接表转发对 WebRtcSpl\_LPBy2ShortToInt 的调用。 | 已注释 | — |
| [0x2ec70](0x2ec70.c) | `is_printable_string` | 通过过程链接表转发对 is\_printable\_string 的调用。 | 已注释 | — |
| [0x2ec7c](0x2ec7c.c) | `<EXTERNAL>::fflush` | 通过过程链接表转发对 fflush 的调用。 | 已注释 | — |
| [0x2ec88](0x2ec88.c) | `btAPI_HID_Connect` | 通过过程链接表转发对 btAPI\_HID\_Connect 的调用。 | 已注释 | — |
| [0x2ec94](0x2ec94.c) | `OI_SBC_Dequant` | 通过过程链接表转发对 OI\_SBC\_Dequant 的调用。 | 已注释 | — |
| [0x2eca0](0x2eca0.c) | `l2cap_create_signaling_classic` | 通过过程链接表转发对 l2cap\_create\_signaling\_classic 的调用。 | 已注释 | — |
| [0x2ecac](0x2ecac.c) | `gatt_client_deserialize_service` | 通过过程链接表转发对 gatt\_client\_deserialize\_service 的调用。 | 已注释 | — |
| [0x2ecbc](0x2ecbc.c) | `AT_INDICATE` | 通过过程链接表转发对 AT\_INDICATE 的调用。 | 已注释 | — |
| [0x2ecc8](0x2ecc8.c) | `goep_client_can_send` | 通过过程链接表转发对 goep\_client\_can\_send 的调用。 | 已注释 | — |
| [0x2ecd4](0x2ecd4.c) | `lib_avrcp_controller_query_shuffle_and_repeat_modes` | 通过过程链接表转发对 lib\_avrcp\_controller\_query\_shuffle\_and\_repeat\_modes 的调用。 | 已注释 | — |
| [0x2ece0](0x2ece0.c) | `Blueware_AddProc` | 通过过程链接表转发对 Blueware\_AddProc 的调用。 | 已注释 | — |
| [0x2ecec](0x2ecec.c) | `lib_gap_le_scan_control` | 通过过程链接表转发对 lib\_gap\_le\_scan\_control 的调用。 | 已注释 | — |
| [0x2ecf8](0x2ecf8.c) | `btAPI_AVRCP_CT_BROWSING_SetFolder` | 通过过程链接表转发对 btAPI\_AVRCP\_CT\_BROWSING\_SetFolder 的调用。 | 已注释 | — |
| [0x2ed04](0x2ed04.c) | `computeBitneed` | 通过过程链接表转发对 computeBitneed 的调用。 | 已注释 | — |
| [0x2ed10](0x2ed10.c) | `hci_send_acl_packet` | 通过过程链接表转发对 hci\_send\_acl\_packet 的调用。 | 已注释 | — |
| [0x2ed20](0x2ed20.c) | `linked_list_add` | 通过过程链接表转发对 linked\_list\_add 的调用。 | 已注释 | — |
| [0x2ed2c](0x2ed2c.c) | `le_central_init` | 通过过程链接表转发对 le\_central\_init 的调用。 | 已注释 | — |
| [0x2ed38](0x2ed38.c) | `coext_init` | 通过过程链接表转发对 coext\_init 的调用。 | 已注释 | — |
| [0x2ed44](0x2ed44.c) | `WebRtcAec_system_delay` | 通过过程链接表转发对 WebRtcAec\_system\_delay 的调用。 | 已注释 | — |
| [0x2ed50](0x2ed50.c) | `lib_webrtc_finish` | 通过过程链接表转发对 lib\_webrtc\_finish 的调用。 | 已注释 | — |
| [0x2ed5c](0x2ed5c.c) | `sdp_filter_attributes_in_attributeIDList` | 通过过程链接表转发对 sdp\_filter\_attributes\_in\_attributeIDList 的调用。 | 已注释 | — |
| [0x2ed68](0x2ed68.c) | `sdp_parser_handle_chunk` | 通过过程链接表转发对 sdp\_parser\_handle\_chunk 的调用。 | 已注释 | — |
| [0x2ed74](0x2ed74.c) | `waitThreadLock` | 通过过程链接表转发对 waitThreadLock 的调用。 | 已注释 | — |
| [0x2ed80](0x2ed80.c) | `a2dp_sink_get_connecting_device` | 通过过程链接表转发对 a2dp\_sink\_get\_connecting\_device 的调用。 | 已注释 | — |
| [0x2ed8c](0x2ed8c.c) | `WebRtcSpl_SqrtLocal` | 通过过程链接表转发对 WebRtcSpl\_SqrtLocal 的调用。 | 已注释 | — |
| [0x2ed98](0x2ed98.c) | `<EXTERNAL>::ioctl` | 通过过程链接表转发对 ioctl 的调用。 | 已注释 | — |
| [0x2eda4](0x2eda4.c) | `WebRtc_available_read` | 通过过程链接表转发对 WebRtc\_available\_read 的调用。 | 已注释 | — |
| [0x2edb0](0x2edb0.c) | `WebRtcAec_Free` | 通过过程链接表转发对 WebRtcAec\_Free 的调用。 | 已注释 | — |
| [0x2edbc](0x2edbc.c) | `phonebook_db_item_get` | 通过过程链接表转发对 phonebook\_db\_item\_get 的调用。 | 已注释 | — |
| [0x2edd8](0x2edd8.c) | `lib_avctp_controller_get_now_playing_info` | 通过过程链接表转发对 lib\_avctp\_controller\_get\_now\_playing\_info 的调用。 | 已注释 | — |
| [0x2ede8](0x2ede8.c) | `linked_list_iterator_init` | 通过过程链接表转发对 linked\_list\_iterator\_init 的调用。 | 已注释 | — |
| [0x2edf8](0x2edf8.c) | `lib_gatt_server_send_request` | 通过过程链接表转发对 lib\_gatt\_server\_send\_request 的调用。 | 已注释 | — |
| [0x2ee04](0x2ee04.c) | `OI_CODEC_SBC_CalculateFramelen` | 通过过程链接表转发对 OI\_CODEC\_SBC\_CalculateFramelen 的调用。 | 已注释 | — |
| [0x2ee10](0x2ee10.c) | `lib_avctp_controller_volume_down` | 通过过程链接表转发对 lib\_avctp\_controller\_volume\_down 的调用。 | 已注释 | — |
| [0x2ee1c](0x2ee1c.c) | `hid_kbd_clr_busy` | 通过过程链接表转发对 hid\_kbd\_clr\_busy 的调用。 | 已注释 | — |
| [0x2ee48](0x2ee48.c) | `lib_avbp_ct_change_path` | 通过过程链接表转发对 lib\_avbp\_ct\_change\_path 的调用。 | 已注释 | — |
| [0x2ee54](0x2ee54.c) | `l2cap_decline_connection` | 通过过程链接表转发对 l2cap\_decline\_connection 的调用。 | 已注释 | — |
| [0x2ee60](0x2ee60.c) | `<EXTERNAL>::truncate` | 通过过程链接表转发对 truncate 的调用。 | 已注释 | — |
| [0x2ee6c](0x2ee6c.c) | `goep_client_disconnect` | 通过过程链接表转发对 goep\_client\_disconnect 的调用。 | 已注释 | — |
| [0x2ee78](0x2ee78.c) | `<EXTERNAL>::pthread_mutex_lock` | 通过过程链接表转发对 pthread\_mutex\_lock 的调用。 | 已注释 | — |
| [0x2ee84](0x2ee84.c) | `hfp_sink_get_clcc_info` | 通过过程链接表转发对 hfp\_sink\_get\_clcc\_info 的调用。 | 已注释 | — |
| [0x2eea0](0x2eea0.c) | `lib_gap_get_connection_state` | 通过过程链接表转发对 lib\_gap\_get\_connection\_state 的调用。 | 已注释 | — |
| [0x2eeac](0x2eeac.c) | `hci_can_send_acl_classic_packet_now` | 通过过程链接表转发对 hci\_can\_send\_acl\_classic\_packet\_now 的调用。 | 已注释 | — |
| [0x2eeb8](0x2eeb8.c) | `<EXTERNAL>::strlen` | 通过过程链接表转发对 strlen 的调用。 | 已注释 | — |
| [0x2eec4](0x2eec4.c) | `sdp_record_contains_UUID128` | 通过过程链接表转发对 sdp\_record\_contains\_UUID128 的调用。 | 已注释 | — |
| [0x2eed0](0x2eed0.c) | `<EXTERNAL>::audio_track_impl_write` | 通过过程链接表转发对 audio\_track\_impl\_write 的调用。 | 已注释 | — |
| [0x2eedc](0x2eedc.c) | `WebRtcAec_GetEchoStats` | 通过过程链接表转发对 WebRtcAec\_GetEchoStats 的调用。 | 已注释 | — |
| [0x2eee8](0x2eee8.c) | `aud_sco_pop_pcm_data` | 通过过程链接表转发对 aud\_sco\_pop\_pcm\_data 的调用。 | 已注释 | — |
| [0x2eef4](0x2eef4.c) | `OI_SBC_ReadSamplesJoint` | 通过过程链接表转发对 OI\_SBC\_ReadSamplesJoint 的调用。 | 已注释 | — |
| [0x2ef00](0x2ef00.c) | `lib_gap_le_scan_set_parameters` | 通过过程链接表转发对 lib\_gap\_le\_scan\_set\_parameters 的调用。 | 已注释 | — |
| [0x2ef0c](0x2ef0c.c) | `le_peripheral_set_descrip_service` | 通过过程链接表转发对 le\_peripheral\_set\_descrip\_service 的调用。 | 已注释 | — |
| [0x2ef18](0x2ef18.c) | `str2dec` | 通过过程链接表转发对 str2dec 的调用。 | 已注释 | — |
| [0x2ef24](0x2ef24.c) | `browsing_disconnect_remote` | 通过过程链接表转发对 browsing\_disconnect\_remote 的调用。 | 已注释 | — |
| [0x2ef30](0x2ef30.c) | `get_host_control_instance` | 通过过程链接表转发对 get\_host\_control\_instance 的调用。 | 已注释 | — |
| [0x2ef4c](0x2ef4c.c) | `jpeg_sanity_check` | 通过过程链接表转发对 jpeg\_sanity\_check 的调用。 | 已注释 | — |
| [0x2ef58](0x2ef58.c) | `WebRtc_AddFarSpectrumFloat` | 通过过程链接表转发对 WebRtc\_AddFarSpectrumFloat 的调用。 | 已注释 | — |
| [0x2ef68](0x2ef68.c) | `<EXTERNAL>::unlink` | 通过过程链接表转发对 unlink 的调用。 | 已注释 | — |
| [0x2ef74](0x2ef74.c) | `pbapc_pull_first_packet` | 通过过程链接表转发对 pbapc\_pull\_first\_packet 的调用。 | 已注释 | — |
| [0x2ef80](0x2ef80.c) | `vcard_parser_deinit` | 通过过程链接表转发对 vcard\_parser\_deinit 的调用。 | 已注释 | — |
| [0x2ef8c](0x2ef8c.c) | `default_mul_16s_32s_hi` | 通过过程链接表转发对 default\_mul\_16s\_32s\_hi 的调用。 | 已注释 | — |
| [0x2ef98](0x2ef98.c) | `AT_INDICATE_CALLLOG` | 通过过程链接表转发对 AT\_INDICATE\_CALLLOG 的调用。 | 已注释 | — |
| [0x2efa4](0x2efa4.c) | `<EXTERNAL>::pthread_create` | 通过过程链接表转发对 pthread\_create 的调用。 | 已注释 | — |
| [0x2efb0](0x2efb0.c) | `<EXTERNAL>::cosf` | 通过过程链接表转发对 cosf 的调用。 | 已注释 | — |
| [0x2efc0](0x2efc0.c) | `big_endian_store_16` | 通过过程链接表转发对 big\_endian\_store\_16 的调用。 | 已注释 | — |
| [0x2efec](0x2efec.c) | `hid_kbd_init` | 通过过程链接表转发对 hid\_kbd\_init 的调用。 | 已注释 | — |
| [0x2eff8](0x2eff8.c) | `rfcomm_release_packet_buffer` | 通过过程链接表转发对 rfcomm\_release\_packet\_buffer 的调用。 | 已注释 | — |
| [0x2f014](0x2f014.c) | `phonebook_db_save_call` | 通过过程链接表转发对 phonebook\_db\_save\_call 的调用。 | 已注释 | — |
| [0x2f024](0x2f024.c) | `de_get_element_type` | 通过过程链接表转发对 de\_get\_element\_type 的调用。 | 已注释 | — |
| [0x2f034](0x2f034.c) | `<EXTERNAL>::memcpy` | 通过过程链接表转发对 memcpy 的调用。 | 已注释 | — |
| [0x2f044](0x2f044.c) | `l2cap_register_service` | 通过过程链接表转发对 l2cap\_register\_service 的调用。 | 已注释 | — |
| [0x2f050](0x2f050.c) | `le_central_connect_terminate` | 通过过程链接表转发对 le\_central\_connect\_terminate 的调用。 | 已注释 | — |
| [0x2f05c](0x2f05c.c) | `de_add_number` | 通过过程链接表转发对 de\_add\_number 的调用。 | 已注释 | — |
| [0x2f068](0x2f068.c) | `Blueware_Rfcomm_Init` | 通过过程链接表转发对 Blueware\_Rfcomm\_Init 的调用。 | 已注释 | — |
| [0x2f074](0x2f074.c) | `de_element_get_uint16` | 通过过程链接表转发对 de\_element\_get\_uint16 的调用。 | 已注释 | — |
| [0x2f080](0x2f080.c) | `lib_webrtc_buffer_farend` | 通过过程链接表转发对 lib\_webrtc\_buffer\_farend 的调用。 | 已注释 | — |
| [0x2f08c](0x2f08c.c) | `hfp_sink_abort_connecting` | 通过过程链接表转发对 hfp\_sink\_abort\_connecting 的调用。 | 已注释 | — |
| [0x2f098](0x2f098.c) | `get_patch_entry` | 通过过程链接表转发对 get\_patch\_entry 的调用。 | 已注释 | — |
| [0x2f0a4](0x2f0a4.c) | `hci_disconnect_security_block` | 通过过程链接表转发对 hci\_disconnect\_security\_block 的调用。 | 已注释 | — |
| [0x2f0b0](0x2f0b0.c) | `hci_usable_acl_packet_types` | 通过过程链接表转发对 hci\_usable\_acl\_packet\_types 的调用。 | 已注释 | — |
| [0x2f0bc](0x2f0bc.c) | `<EXTERNAL>::pthread_cond_signal` | 通过过程链接表转发对 pthread\_cond\_signal 的调用。 | 已注释 | — |
| [0x2f0c8](0x2f0c8.c) | `hci_add_event_handler` | 通过过程链接表转发对 hci\_add\_event\_handler 的调用。 | 已注释 | — |
| [0x2f0d4](0x2f0d4.c) | `WebRtcAgc_AddMic` | 通过过程链接表转发对 WebRtcAgc\_AddMic 的调用。 | 已注释 | — |
| [0x2f0e4](0x2f0e4.c) | `lib_hfp_hf_general_operations` | 通过过程链接表转发对 lib\_hfp\_hf\_general\_operations 的调用。 | 已注释 | — |
| [0x2f0f0](0x2f0f0.c) | `hci_can_send_command_packet_now` | 通过过程链接表转发对 hci\_can\_send\_command\_packet\_now 的调用。 | 已注释 | — |
| [0x2f0fc](0x2f0fc.c) | `linked_list_iterator_has_next` | 通过过程链接表转发对 linked\_list\_iterator\_has\_next 的调用。 | 已注释 | — |
| [0x2f118](0x2f118.c) | `app_delete_paired_device_of_addr` | 通过过程链接表转发对 app\_delete\_paired\_device\_of\_addr 的调用。 | 已注释 | — |
| [0x2f124](0x2f124.c) | `lib_avctp_controller_init` | 通过过程链接表转发对 lib\_avctp\_controller\_init 的调用。 | 已注释 | — |
| [0x2f130](0x2f130.c) | `lib_pbap_client_disconnect` | 通过过程链接表转发对 lib\_pbap\_client\_disconnect 的调用。 | 已注释 | — |
| [0x2f13c](0x2f13c.c) | `lib_avrcp_controller_set_addressed_player` | 通过过程链接表转发对 lib\_avrcp\_controller\_set\_addressed\_player 的调用。 | 已注释 | — |
| [0x2f148](0x2f148.c) | `<EXTERNAL>::audio_recorder_impl_read` | 通过过程链接表转发对 audio\_recorder\_impl\_read 的调用。 | 已注释 | — |
| [0x2f154](0x2f154.c) | `goep_client_create_connection` | 通过过程链接表转发对 goep\_client\_create\_connection 的调用。 | 已注释 | — |
| [0x2f164](0x2f164.c) | `MessageCancel` | 通过过程链接表转发对 MessageCancel 的调用。 | 已注释 | — |
| [0x2f170](0x2f170.c) | `uuid_has_bluetooth_prefix` | 通过过程链接表转发对 uuid\_has\_bluetooth\_prefix 的调用。 | 已注释 | — |
| [0x2f17c](0x2f17c.c) | `hfp_sink_set_call_name` | 通过过程链接表转发对 hfp\_sink\_set\_call\_name 的调用。 | 已注释 | — |
| [0x2f188](0x2f188.c) | `WebRtcAgc_ExpCurve` | 通过过程链接表转发对 WebRtcAgc\_ExpCurve 的调用。 | 已注释 | — |
| [0x2f198](0x2f198.c) | `l2cap_unregister_service` | 通过过程链接表转发对 l2cap\_unregister\_service 的调用。 | 已注释 | — |
| [0x2f1a4](0x2f1a4.c) | `WebRtcVad_CalcVad32khz` | 通过过程链接表转发对 WebRtcVad\_CalcVad32khz 的调用。 | 已注释 | — |
| [0x2f1b0](0x2f1b0.c) | `hci_send_bccmd_packet` | 通过过程链接表转发对 hci\_send\_bccmd\_packet 的调用。 | 已注释 | — |
| [0x2f1cc](0x2f1cc.c) | `aec_rdft_init` | 通过过程链接表转发对 aec\_rdft\_init 的调用。 | 已注释 | — |
| [0x2f1d8](0x2f1d8.c) | `<EXTERNAL>::feof` | 通过过程链接表转发对 feof 的调用。 | 已注释 | — |
| [0x2f1f4](0x2f1f4.c) | `WebRtcVad_CalcVad8khz` | 通过过程链接表转发对 WebRtcVad\_CalcVad8khz 的调用。 | 已注释 | — |
| [0x2f200](0x2f200.c) | `gatt_client_discover_characteristics_for_handle_range_by_uuid16` | 通过过程链接表转发对 gatt\_client\_discover\_characteristics\_for\_handle\_range\_by\_uuid16 的调用。 | 已注释 | — |
| [0x2f20c](0x2f20c.c) | `WebRtcVad_GaussianProbability` | 通过过程链接表转发对 WebRtcVad\_GaussianProbability 的调用。 | 已注释 | — |
| [0x2f218](0x2f218.c) | `<EXTERNAL>::ftell` | 通过过程链接表转发对 ftell 的调用。 | 已注释 | — |
| [0x2f224](0x2f224.c) | `AT_INDICATE_LE_DATA` | 通过过程链接表转发对 AT\_INDICATE\_LE\_DATA 的调用。 | 已注释 | — |
| [0x2f230](0x2f230.c) | `lib_hfp_hf_get_sco_packet_buf` | 通过过程链接表转发对 lib\_hfp\_hf\_get\_sco\_packet\_buf 的调用。 | 已注释 | — |
| [0x2f23c](0x2f23c.c) | `csr8x11_dsp_manager_packet_handler` | 通过过程链接表转发对 csr8x11\_dsp\_manager\_packet\_handler 的调用。 | 已注释 | — |
| [0x2f24c](0x2f24c.c) | `spp_set_state` | 通过过程链接表转发对 spp\_set\_state 的调用。 | 已注释 | — |
| [0x2f258](0x2f258.c) | `crc16_ccitt_false` | 通过过程链接表转发对 crc16\_ccitt\_false 的调用。 | 已注释 | — |
| [0x2f264](0x2f264.c) | `lib_avbp_ct_get_media_players` | 通过过程链接表转发对 lib\_avbp\_ct\_get\_media\_players 的调用。 | 已注释 | — |
| [0x2f270](0x2f270.c) | `is_hex_string` | 通过过程链接表转发对 is\_hex\_string 的调用。 | 已注释 | — |
| [0x2f27c](0x2f27c.c) | `lib_avbp_ct_browse_file_system` | 通过过程链接表转发对 lib\_avbp\_ct\_browse\_file\_system 的调用。 | 已注释 | — |
| [0x2f288](0x2f288.c) | `hci_le_connecting_connection` | 通过过程链接表转发对 hci\_le\_connecting\_connection 的调用。 | 已注释 | — |
| [0x2f294](0x2f294.c) | `btAPI_SPP_Connect` | 通过过程链接表转发对 btAPI\_SPP\_Connect 的调用。 | 已注释 | — |
| [0x2f2a0](0x2f2a0.c) | `<EXTERNAL>::fgetc` | 通过过程链接表转发对 fgetc 的调用。 | 已注释 | — |
| [0x2f2ac](0x2f2ac.c) | `lib_resampler_finish` | 通过过程链接表转发对 lib\_resampler\_finish 的调用。 | 已注释 | — |
| [0x2f2b8](0x2f2b8.c) | `hci_authentication_active_for_handle` | 通过过程链接表转发对 hci\_authentication\_active\_for\_handle 的调用。 | 已注释 | — |
| [0x2f2c4](0x2f2c4.c) | `default_mul_32s_32s_hi` | 通过过程链接表转发对 default\_mul\_32s\_32s\_hi 的调用。 | 已注释 | — |
| [0x2f2e0](0x2f2e0.c) | `WebRtcSpl_AllPassQMF` | 通过过程链接表转发对 WebRtcSpl\_AllPassQMF 的调用。 | 已注释 | — |
| [0x2f2ec](0x2f2ec.c) | `WebRtcAec_ProcessFrame` | 通过过程链接表转发对 WebRtcAec\_ProcessFrame 的调用。 | 已注释 | — |
| [0x2f2fc](0x2f2fc.c) | `cmdLocalNameSetting` | 通过过程链接表转发对 cmdLocalNameSetting 的调用。 | 已注释 | — |
| [0x2f308](0x2f308.c) | `<EXTERNAL>::strtol` | 通过过程链接表转发对 strtol 的调用。 | 已注释 | — |
| [0x2f314](0x2f314.c) | `hfp_sink_get_subs_num` | 通过过程链接表转发对 hfp\_sink\_get\_subs\_num 的调用。 | 已注释 | — |
| [0x2f320](0x2f320.c) | `<EXTERNAL>::strcpy` | 通过过程链接表转发对 strcpy 的调用。 | 已注释 | — |
| [0x2f32c](0x2f32c.c) | `OI_SBC_ReadScalefactors` | 通过过程链接表转发对 OI\_SBC\_ReadScalefactors 的调用。 | 已注释 | — |
| [0x2f338](0x2f338.c) | `HAL_Console_SendString` | 通过过程链接表转发对 HAL\_Console\_SendString 的调用。 | 已注释 | — |
| [0x2f344](0x2f344.c) | `iap_socket_reconnect` | 通过过程链接表转发对 iap\_socket\_reconnect 的调用。 | 已注释 | — |
| [0x2f350](0x2f350.c) | `WebRtcAec_echo_state` | 通过过程链接表转发对 WebRtcAec\_echo\_state 的调用。 | 已注释 | — |
| [0x2f360](0x2f360.c) | `spp_send_data_packet` | 通过过程链接表转发对 spp\_send\_data\_packet 的调用。 | 已注释 | — |
| [0x2f36c](0x2f36c.c) | `obex_iterator_get_data_len` | 通过过程链接表转发对 obex\_iterator\_get\_data\_len 的调用。 | 已注释 | — |
| [0x2f378](0x2f378.c) | `obex_iterator_next` | 通过过程链接表转发对 obex\_iterator\_next 的调用。 | 已注释 | — |
| [0x2f384](0x2f384.c) | `lib_sbc_decoder_init` | 通过过程链接表转发对 lib\_sbc\_decoder\_init 的调用。 | 已注释 | — |
| [0x2f390](0x2f390.c) | `WebRtcNs_ProcessCore` | 通过过程链接表转发对 WebRtcNs\_ProcessCore 的调用。 | 已注释 | — |
| [0x2f394](0x2f394.c) | `WebRtcNs_ProcessCore` | 通过过程链接表转发对 WebRtcNs\_ProcessCore 的调用。 | 已注释 | — |
| [0x2f3a0](0x2f3a0.c) | `<EXTERNAL>::pthread_cond_destroy` | 通过过程链接表转发对 pthread\_cond\_destroy 的调用。 | 已注释 | — |
| [0x2f3ac](0x2f3ac.c) | `hci_is_le_connection` | 通过过程链接表转发对 hci\_is\_le\_connection 的调用。 | 已注释 | — |
| [0x2f3bc](0x2f3bc.c) | `UPRINT` | 通过过程链接表转发对 UPRINT 的调用。 | 已注释 | — |
| [0x2f3c8](0x2f3c8.c) | `WebRtcNs_ComputeSpectralFlatness` | 通过过程链接表转发对 WebRtcNs\_ComputeSpectralFlatness 的调用。 | 已注释 | — |
| [0x2f3d4](0x2f3d4.c) | `hci_get_btchipset_csr_instance` | 通过过程链接表转发对 hci\_get\_btchipset\_csr\_instance 的调用。 | 已注释 | — |
| [0x2f3e0](0x2f3e0.c) | `avrcp_ct_get_cid` | 通过过程链接表转发对 avrcp\_ct\_get\_cid 的调用。 | 已注释 | — |
| [0x2f3f0](0x2f3f0.c) | `lib_avctp_controller_enable_notification` | 通过过程链接表转发对 lib\_avctp\_controller\_enable\_notification 的调用。 | 已注释 | — |
| [0x2f3fc](0x2f3fc.c) | `<EXTERNAL>::pthread_mutex_destroy` | 通过过程链接表转发对 pthread\_mutex\_destroy 的调用。 | 已注释 | — |
| [0x2f408](0x2f408.c) | `<EXTERNAL>::__aeabi_uidiv` | 通过过程链接表转发对 \_\_aeabi\_uidiv 的调用。 | 已注释 | — |
| [0x2f414](0x2f414.c) | `WebRtcNs_ComputeSpectralDifference` | 通过过程链接表转发对 WebRtcNs\_ComputeSpectralDifference 的调用。 | 已注释 | — |
| [0x2f420](0x2f420.c) | `<EXTERNAL>::printf` | 通过过程链接表转发对 printf 的调用。 | 已注释 | — |
| [0x2f42c](0x2f42c.c) | `AT_INDICATE_DEVICE_PAIRING` | 通过过程链接表转发对 AT\_INDICATE\_DEVICE\_PAIRING 的调用。 | 已注释 | — |
| [0x2f43c](0x2f43c.c) | `btAPI_HID_Disconnect` | 通过过程链接表转发对 btAPI\_HID\_Disconnect 的调用。 | 已注释 | — |
| [0x2f458](0x2f458.c) | `OI_SBC_ReadHeader` | 通过过程链接表转发对 OI\_SBC\_ReadHeader 的调用。 | 已注释 | — |
| [0x2f464](0x2f464.c) | `aap_init` | 通过过程链接表转发对 aap\_init 的调用。 | 已注释 | — |
| [0x2f474](0x2f474.c) | `l2cap_can_send_packet_now` | 通过过程链接表转发对 l2cap\_can\_send\_packet\_now 的调用。 | 已注释 | — |
| [0x2f480](0x2f480.c) | `de_get_header_size` | 通过过程链接表转发对 de\_get\_header\_size 的调用。 | 已注释 | — |
| [0x2f48c](0x2f48c.c) | `lib_avrcp_controller_play_item_for_scope` | 通过过程链接表转发对 lib\_avrcp\_controller\_play\_item\_for\_scope 的调用。 | 已注释 | — |
| [0x2f498](0x2f498.c) | `de_get_len_safe` | 通过过程链接表转发对 de\_get\_len\_safe 的调用。 | 已注释 | — |
| [0x2f4a4](0x2f4a4.c) | `hci_release_packet_buffer` | 通过过程链接表转发对 hci\_release\_packet\_buffer 的调用。 | 已注释 | — |
| [0x2f4a8](0x2f4a8.c) | `hci_release_packet_buffer` | 通过过程链接表转发对 hci\_release\_packet\_buffer 的调用。 | 已注释 | — |
| [0x2f4b4](0x2f4b4.c) | `HAL_System_Reset` | 通过过程链接表转发对 HAL\_System\_Reset 的调用。 | 已注释 | — |
| [0x2f4c0](0x2f4c0.c) | `lib_gap_inquiry_set_cod_exclude_parameter` | 通过过程链接表转发对 lib\_gap\_inquiry\_set\_cod\_exclude\_parameter 的调用。 | 已注释 | — |
| [0x2f4cc](0x2f4cc.c) | `store_bit` | 通过过程链接表转发对 store\_bit 的调用。 | 已注释 | — |
| [0x2f4d8](0x2f4d8.c) | `WebRtcSpl_ComplexFFT` | 通过过程链接表转发对 WebRtcSpl\_ComplexFFT 的调用。 | 已注释 | — |
| [0x2f4e4](0x2f4e4.c) | `AT_INDICATE_HFP_MIC_MUTE` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_MIC\_MUTE 的调用。 | 已注释 | — |
| [0x2f4f0](0x2f4f0.c) | `lib_gatt_server_can_send_now` | 通过过程链接表转发对 lib\_gatt\_server\_can\_send\_now 的调用。 | 已注释 | — |
| [0x2f4fc](0x2f4fc.c) | `reverse_bd_addr` | 通过过程链接表转发对 reverse\_bd\_addr 的调用。 | 已注释 | — |
| [0x2f508](0x2f508.c) | `hci_get_remote_repetition_mode` | 通过过程链接表转发对 hci\_get\_remote\_repetition\_mode 的调用。 | 已注释 | — |
| [0x2f514](0x2f514.c) | `pbapc_evt_callback` | 通过过程链接表转发对 pbapc\_evt\_callback 的调用。 | 已注释 | — |
| [0x2f524](0x2f524.c) | `btAPI_HFP_SNK_Voice_Recognition` | 通过过程链接表转发对 btAPI\_HFP\_SNK\_Voice\_Recognition 的调用。 | 已注释 | — |
| [0x2f530](0x2f530.c) | `sdp_attribute_list_constains_id` | 通过过程链接表转发对 sdp\_attribute\_list\_constains\_id 的调用。 | 已注释 | — |
| [0x2f53c](0x2f53c.c) | `bd_addr_to_str` | 通过过程链接表转发对 bd\_addr\_to\_str 的调用。 | 已注释 | — |
| [0x2f548](0x2f548.c) | `WebRtcSpl_Init` | 通过过程链接表转发对 WebRtcSpl\_Init 的调用。 | 已注释 | — |
| [0x2f554](0x2f554.c) | `lib_webrtc_process` | 通过过程链接表转发对 lib\_webrtc\_process 的调用。 | 已注释 | — |
| [0x2f560](0x2f560.c) | `lib_avctp_controller_unregister_service` | 通过过程链接表转发对 lib\_avctp\_controller\_unregister\_service 的调用。 | 已注释 | — |
| [0x2f56c](0x2f56c.c) | `<EXTERNAL>::sincosf` | 通过过程链接表转发对 sincosf 的调用。 | 已注释 | — |
| [0x2f578](0x2f578.c) | `obex_message_builder_header_add_variable` | 通过过程链接表转发对 obex\_message\_builder\_header\_add\_variable 的调用。 | 已注释 | — |
| [0x2f588](0x2f588.c) | `iap_send_data_packet` | 通过过程链接表转发对 iap\_send\_data\_packet 的调用。 | 已注释 | — |
| [0x2f594](0x2f594.c) | `OI_CODEC_SBC_DecodeFrame` | 通过过程链接表转发对 OI\_CODEC\_SBC\_DecodeFrame 的调用。 | 已注释 | — |
| [0x2f5a0](0x2f5a0.c) | `<EXTERNAL>::asprintf` | 通过过程链接表转发对 asprintf 的调用。 | 已注释 | — |
| [0x2f5ac](0x2f5ac.c) | `hci_can_send_acl_le_packet_now` | 通过过程链接表转发对 hci\_can\_send\_acl\_le\_packet\_now 的调用。 | 已注释 | — |
| [0x2f5c8](0x2f5c8.c) | `AT_INDICATE_AVRC_TRACK_STATE` | 通过过程链接表转发对 AT\_INDICATE\_AVRC\_TRACK\_STATE 的调用。 | 已注释 | — |
| [0x2f5d4](0x2f5d4.c) | `createThreadLock` | 通过过程链接表转发对 createThreadLock 的调用。 | 已注释 | — |
| [0x2f5e0](0x2f5e0.c) | `rfcomm_register_service_with_initial_credits` | 通过过程链接表转发对 rfcomm\_register\_service\_with\_initial\_credits 的调用。 | 已注释 | — |
| [0x2f5f0](0x2f5f0.c) | `le_peripheral_set_scan_resp_data` | 通过过程链接表转发对 le\_peripheral\_set\_scan\_resp\_data 的调用。 | 已注释 | — |
| [0x2f5fc](0x2f5fc.c) | `app_check_paired_device_of_addr` | 通过过程链接表转发对 app\_check\_paired\_device\_of\_addr 的调用。 | 已注释 | — |
| [0x2f60c](0x2f60c.c) | `big_endian_read_32` | 通过过程链接表转发对 big\_endian\_read\_32 的调用。 | 已注释 | — |
| [0x2f618](0x2f618.c) | `app_get_paired_device_cod` | 通过过程链接表转发对 app\_get\_paired\_device\_cod 的调用。 | 已注释 | — |
| [0x2f624](0x2f624.c) | `WebRtcAgc_Process` | 通过过程链接表转发对 WebRtcAgc\_Process 的调用。 | 已注释 | — |
| [0x2f640](0x2f640.c) | `lib_avctp_controller_volume_up` | 通过过程链接表转发对 lib\_avctp\_controller\_volume\_up 的调用。 | 已注释 | — |
| [0x2f64c](0x2f64c.c) | `le_peripheral_set_uuid` | 通过过程链接表转发对 le\_peripheral\_set\_uuid 的调用。 | 已注释 | — |
| [0x2f658](0x2f658.c) | `lib_le_server_init` | 通过过程链接表转发对 lib\_le\_server\_init 的调用。 | 已注释 | — |
| [0x2f664](0x2f664.c) | `dct2_8` | 通过过程链接表转发对 dct2\_8 的调用。 | 已注释 | — |
| [0x2f670](0x2f670.c) | `lib_pbap_lookup_by_number_continue` | 通过过程链接表转发对 lib\_pbap\_lookup\_by\_number\_continue 的调用。 | 已注释 | — |
| [0x2f67c](0x2f67c.c) | `notifyThreadLock` | 通过过程链接表转发对 notifyThreadLock 的调用。 | 已注释 | — |
| [0x2f688](0x2f688.c) | `MessageCancel2` | 通过过程链接表转发对 MessageCancel2 的调用。 | 已注释 | — |
| [0x2f694](0x2f694.c) | `<EXTERNAL>::pthread_mutex_init` | 通过过程链接表转发对 pthread\_mutex\_init 的调用。 | 已注释 | — |
| [0x2f6a0](0x2f6a0.c) | `<EXTERNAL>::ptsname_r` | 通过过程链接表转发对 ptsname\_r 的调用。 | 已注释 | — |
| [0x2f6ac](0x2f6ac.c) | `le_central_indicate_encryption` | 通过过程链接表转发对 le\_central\_indicate\_encryption 的调用。 | 已注释 | — |
| [0x2f6b8](0x2f6b8.c) | `<EXTERNAL>::bind` | 通过过程链接表转发对 bind 的调用。 | 已注释 | — |
| [0x2f6c4](0x2f6c4.c) | `btAPI_AAP_Connect` | 通过过程链接表转发对 btAPI\_AAP\_Connect 的调用。 | 已注释 | — |
| [0x2f6d0](0x2f6d0.c) | `gatt_client_write_long_characteristic_descriptor_using_descriptor_handle_with_offset` | 通过过程链接表转发对 gatt\_client\_write\_long\_characteristic\_descriptor\_using\_descriptor\_handle\_with\_offset 的调用。 | 已注释 | — |
| [0x2f6dc](0x2f6dc.c) | `OI_CODEC_SBC_DecoderReset` | 通过过程链接表转发对 OI\_CODEC\_SBC\_DecoderReset 的调用。 | 已注释 | — |
| [0x2f6e8](0x2f6e8.c) | `WebRtcAgc_Create` | 通过过程链接表转发对 WebRtcAgc\_Create 的调用。 | 已注释 | — |
| [0x2f6f4](0x2f6f4.c) | `lib_cvsd_plc_init` | 通过过程链接表转发对 lib\_cvsd\_plc\_init 的调用。 | 已注释 | — |
| [0x2f700](0x2f700.c) | `WebRtc_CreateDelayEstimator` | 通过过程链接表转发对 WebRtc\_CreateDelayEstimator 的调用。 | 已注释 | — |
| [0x2f71c](0x2f71c.c) | `big_endian_store_32_to_16` | 通过过程链接表转发对 big\_endian\_store\_32\_to\_16 的调用。 | 已注释 | — |
| [0x2f728](0x2f728.c) | `a2dp_sink_audio_stop` | 通过过程链接表转发对 a2dp\_sink\_audio\_stop 的调用。 | 已注释 | — |
| [0x2f738](0x2f738.c) | `app_start_connector` | 通过过程链接表转发对 app\_start\_connector 的调用。 | 已注释 | — |
| [0x2f744](0x2f744.c) | `AT_INDICATE_HFP_CALL_STATUS` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_CALL\_STATUS 的调用。 | 已注释 | — |
| [0x2f750](0x2f750.c) | `AT_INDICATE_HFP_AT_ACK` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_AT\_ACK 的调用。 | 已注释 | — |
| [0x2f75c](0x2f75c.c) | `pbapc_prepare_phonebook` | 通过过程链接表转发对 pbapc\_prepare\_phonebook 的调用。 | 已注释 | — |
| [0x2f778](0x2f778.c) | `btAPI_HFP_SNK_Call_Dial` | 通过过程链接表转发对 btAPI\_HFP\_SNK\_Call\_Dial 的调用。 | 已注释 | — |
| [0x2f784](0x2f784.c) | `WebRtcAgc_ProcessAnalog` | 通过过程链接表转发对 WebRtcAgc\_ProcessAnalog 的调用。 | 已注释 | — |
| [0x2f790](0x2f790.c) | `<EXTERNAL>::strstr` | 通过过程链接表转发对 strstr 的调用。 | 已注释 | — |
| [0x2f79c](0x2f79c.c) | `run_loop_init` | 通过过程链接表转发对 run\_loop\_init 的调用。 | 已注释 | — |
| [0x2f7a8](0x2f7a8.c) | `lib_hid_device_disconnect` | 通过过程链接表转发对 lib\_hid\_device\_disconnect 的调用。 | 已注释 | — |
| [0x2f7b4](0x2f7b4.c) | `linked_list_iterator_remove` | 通过过程链接表转发对 linked\_list\_iterator\_remove 的调用。 | 已注释 | — |
| [0x2f7c0](0x2f7c0.c) | `<EXTERNAL>::select` | 通过过程链接表转发对 select 的调用。 | 已注释 | — |
| [0x2f7cc](0x2f7cc.c) | `l2cap_reserve_packet_buffer` | 通过过程链接表转发对 l2cap\_reserve\_packet\_buffer 的调用。 | 已注释 | — |
| [0x2f7d0](0x2f7d0.c) | `l2cap_reserve_packet_buffer` | 通过过程链接表转发对 l2cap\_reserve\_packet\_buffer 的调用。 | 已注释 | — |
| [0x2f7dc](0x2f7dc.c) | `cosineModulateSynth4` | 通过过程链接表转发对 cosineModulateSynth4 的调用。 | 已注释 | — |
| [0x2f7ec](0x2f7ec.c) | `cJSON_Delete` | 通过过程链接表转发对 cJSON\_Delete 的调用。 | 已注释 | — |
| [0x2f7f8](0x2f7f8.c) | `app_get_profile_indicate_id` | 通过过程链接表转发对 app\_get\_profile\_indicate\_id 的调用。 | 已注释 | — |
| [0x2f818](0x2f818.c) | `<EXTERNAL>::close` | 通过过程链接表转发对 close 的调用。 | 已注释 | — |
| [0x2f824](0x2f824.c) | `WebRtcNs_InitCore` | 通过过程链接表转发对 WebRtcNs\_InitCore 的调用。 | 已注释 | — |
| [0x2f828](0x2f828.c) | `WebRtcNs_InitCore` | 通过过程链接表转发对 WebRtcNs\_InitCore 的调用。 | 已注释 | — |
| [0x2f834](0x2f834.c) | `le_central_conn_update_response` | 通过过程链接表转发对 le\_central\_conn\_update\_response 的调用。 | 已注释 | — |
| [0x2f840](0x2f840.c) | `hfp_sink_link_lost` | 通过过程链接表转发对 hfp\_sink\_link\_lost 的调用。 | 已注释 | — |
| [0x2f84c](0x2f84c.c) | `char_for_nibble` | 通过过程链接表转发对 char\_for\_nibble 的调用。 | 已注释 | — |
| [0x2f858](0x2f858.c) | `lib_sdp_client_clean_queue` | 通过过程链接表转发对 lib\_sdp\_client\_clean\_queue 的调用。 | 已注释 | — |
| [0x2f868](0x2f868.c) | `OI_BITSTREAM_ReadInit` | 通过过程链接表转发对 OI\_BITSTREAM\_ReadInit 的调用。 | 已注释 | — |
| [0x2f884](0x2f884.c) | `le_peripheral_get_mtu` | 通过过程链接表转发对 le\_peripheral\_get\_mtu 的调用。 | 已注释 | — |
| [0x2f890](0x2f890.c) | `destroyThreadLock` | 通过过程链接表转发对 destroyThreadLock 的调用。 | 已注释 | — |
| [0x2f89c](0x2f89c.c) | `Blueware_Main_Thread` | 通过过程链接表转发对 Blueware\_Main\_Thread 的调用。 | 已注释 | — |
| [0x2f8a8](0x2f8a8.c) | `de_element_get_uint32` | 通过过程链接表转发对 de\_element\_get\_uint32 的调用。 | 已注释 | — |
| [0x2f8b4](0x2f8b4.c) | `OI_SBC_SynthFrame` | 通过过程链接表转发对 OI\_SBC\_SynthFrame 的调用。 | 已注释 | — |
| [0x2f8c0](0x2f8c0.c) | `<EXTERNAL>::fwrite` | 通过过程链接表转发对 fwrite 的调用。 | 已注释 | — |
| [0x2f8cc](0x2f8cc.c) | `WebRtcAgc_ProcessDigital` | 通过过程链接表转发对 WebRtcAgc\_ProcessDigital 的调用。 | 已注释 | — |
| [0x2f8dc](0x2f8dc.c) | `l2cap_send_prepared_connectionless` | 通过过程链接表转发对 l2cap\_send\_prepared\_connectionless 的调用。 | 已注释 | — |
| [0x2f8ec](0x2f8ec.c) | `rfcomm_send` | 通过过程链接表转发对 rfcomm\_send 的调用。 | 已注释 | — |
| [0x2f8f8](0x2f8f8.c) | `AT_INDICATE_TEST_RESULT` | 通过过程链接表转发对 AT\_INDICATE\_TEST\_RESULT 的调用。 | 已注释 | — |
| [0x2f914](0x2f914.c) | `OI_SBC_CalculateFrameAndHeaderlen` | 通过过程链接表转发对 OI\_SBC\_CalculateFrameAndHeaderlen 的调用。 | 已注释 | — |
| [0x2f920](0x2f920.c) | `<EXTERNAL>::closedir` | 通过过程链接表转发对 closedir 的调用。 | 已注释 | — |
| [0x2f92c](0x2f92c.c) | `lib_serial_port_register_service` | 通过过程链接表转发对 lib\_serial\_port\_register\_service 的调用。 | 已注释 | — |
| [0x2f938](0x2f938.c) | `bt_create_socket` | 通过过程链接表转发对 bt\_create\_socket 的调用。 | 已注释 | — |
| [0x2f944](0x2f944.c) | `start_main` | 通过过程链接表转发对 start\_main 的调用。 | 已注释 | — |
| [0x2f950](0x2f950.c) | `phonebook_db_close` | 通过过程链接表转发对 phonebook\_db\_close 的调用。 | 已注释 | — |
| [0x2f95c](0x2f95c.c) | `lib_hid_device_report_can_send` | 通过过程链接表转发对 lib\_hid\_device\_report\_can\_send 的调用。 | 已注释 | — |
| [0x2f968](0x2f968.c) | `WebRtcAec_SetConfigCore` | 通过过程链接表转发对 WebRtcAec\_SetConfigCore 的调用。 | 已注释 | — |
| [0x2f974](0x2f974.c) | `get_bt_nvm_database` | 通过过程链接表转发对 get\_bt\_nvm\_database 的调用。 | 已注释 | — |
| [0x2f980](0x2f980.c) | `WebRtc_FreeBinaryDelayEstimator` | 通过过程链接表转发对 WebRtc\_FreeBinaryDelayEstimator 的调用。 | 已注释 | — |
| [0x2f98c](0x2f98c.c) | `btAPI_AVRCP_CT_BROWSING_NowPlayingList` | 通过过程链接表转发对 btAPI\_AVRCP\_CT\_BROWSING\_NowPlayingList 的调用。 | 已注释 | — |
| [0x2f998](0x2f998.c) | `WebRtc_CreateBinaryDelayEstimator` | 通过过程链接表转发对 WebRtc\_CreateBinaryDelayEstimator 的调用。 | 已注释 | — |
| [0x2f9a4](0x2f9a4.c) | `AT_INDICATE_AVRC_PLAYBACK_STAT` | 通过过程链接表转发对 AT\_INDICATE\_AVRC\_PLAYBACK\_STAT 的调用。 | 已注释 | — |
| [0x2f9b0](0x2f9b0.c) | `obex_message_builder_header_add_srm_enable` | 通过过程链接表转发对 obex\_message\_builder\_header\_add\_srm\_enable 的调用。 | 已注释 | — |
| [0x2f9bc](0x2f9bc.c) | `le_central_send_packet` | 通过过程链接表转发对 le\_central\_send\_packet 的调用。 | 已注释 | — |
| [0x2f9cc](0x2f9cc.c) | `coverart_set_state` | 通过过程链接表转发对 coverart\_set\_state 的调用。 | 已注释 | — |
| [0x2f9d8](0x2f9d8.c) | `hfp_sink_get_connected_device` | 通过过程链接表转发对 hfp\_sink\_get\_connected\_device 的调用。 | 已注释 | — |
| [0x2f9e4](0x2f9e4.c) | `WebRtcNs_set_policy_core` | 通过过程链接表转发对 WebRtcNs\_set\_policy\_core 的调用。 | 已注释 | — |
| [0x2f9e8](0x2f9e8.c) | `WebRtcNs_set_policy_core` | 通过过程链接表转发对 WebRtcNs\_set\_policy\_core 的调用。 | 已注释 | — |
| [0x2f9f4](0x2f9f4.c) | `gatt_client_write_long_value_of_characteristic_with_offset` | 通过过程链接表转发对 gatt\_client\_write\_long\_value\_of\_characteristic\_with\_offset 的调用。 | 已注释 | — |
| [0x2fa04](0x2fa04.c) | `Blueware_Active_Thread` | 通过过程链接表转发对 Blueware\_Active\_Thread 的调用。 | 已注释 | — |
| [0x2fa10](0x2fa10.c) | `<EXTERNAL>::remove` | 通过过程链接表转发对 remove 的调用。 | 已注释 | — |
| [0x2fa1c](0x2fa1c.c) | `WebRtcAec_FreeAec` | 通过过程链接表转发对 WebRtcAec\_FreeAec 的调用。 | 已注释 | — |
| [0x2fa28](0x2fa28.c) | `allocAdjustedBits` | 通过过程链接表转发对 allocAdjustedBits 的调用。 | 已注释 | — |
| [0x2fa34](0x2fa34.c) | `hfp_release_audio_connection` | 通过过程链接表转发对 hfp\_release\_audio\_connection 的调用。 | 已注释 | — |
| [0x2fa40](0x2fa40.c) | `coverart_disconnect_remote` | 通过过程链接表转发对 coverart\_disconnect\_remote 的调用。 | 已注释 | — |
| [0x2fa4c](0x2fa4c.c) | `<EXTERNAL>::unlockpt` | 通过过程链接表转发对 unlockpt 的调用。 | 已注释 | — |
| [0x2fa58](0x2fa58.c) | `WebRtcSpl_Resample48khzTo32khz` | 通过过程链接表转发对 WebRtcSpl\_Resample48khzTo32khz 的调用。 | 已注释 | — |
| [0x2fa64](0x2fa64.c) | `de_get_len` | 通过过程链接表转发对 de\_get\_len 的调用。 | 已注释 | — |
| [0x2fa70](0x2fa70.c) | `AT_INDICATE_DEVICE_PAIRED` | 通过过程链接表转发对 AT\_INDICATE\_DEVICE\_PAIRED 的调用。 | 已注释 | — |
| [0x2fa7c](0x2fa7c.c) | `le_peripheral_socket_reconnect` | 通过过程链接表转发对 le\_peripheral\_socket\_reconnect 的调用。 | 已注释 | — |
| [0x2fa88](0x2fa88.c) | `lib_gap_le_connect` | 通过过程链接表转发对 lib\_gap\_le\_connect 的调用。 | 已注释 | — |
| [0x2fa94](0x2fa94.c) | `WebRtcSpl_ComplexIFFT` | 通过过程链接表转发对 WebRtcSpl\_ComplexIFFT 的调用。 | 已注释 | — |
| [0x2faa4](0x2faa4.c) | `app_reset_state` | 通过过程链接表转发对 app\_reset\_state 的调用。 | 已注释 | — |
| [0x2fab0](0x2fab0.c) | `hfp_sink_release_sco` | 通过过程链接表转发对 hfp\_sink\_release\_sco 的调用。 | 已注释 | — |
| [0x2fabc](0x2fabc.c) | `AT_INDICATE_HFP_SIG` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_SIG 的调用。 | 已注释 | — |
| [0x2fac8](0x2fac8.c) | `<EXTERNAL>::fprintf` | 通过过程链接表转发对 fprintf 的调用。 | 已注释 | — |
| [0x2fad4](0x2fad4.c) | `l2cap_create_channel` | 通过过程链接表转发对 l2cap\_create\_channel 的调用。 | 已注释 | — |
| [0x2fae0](0x2fae0.c) | `btAPI_PBAPC_Download` | 通过过程链接表转发对 btAPI\_PBAPC\_Download 的调用。 | 已注释 | — |
| [0x2faec](0x2faec.c) | `<EXTERNAL>::log10f` | 通过过程链接表转发对 log10f 的调用。 | 已注释 | — |
| [0x2fb18](0x2fb18.c) | `iap_init` | 通过过程链接表转发对 iap\_init 的调用。 | 已注释 | — |
| [0x2fb24](0x2fb24.c) | `big_endian_store_24` | 通过过程链接表转发对 big\_endian\_store\_24 的调用。 | 已注释 | — |
| [0x2fb30](0x2fb30.c) | `lib_avctp_controller_disconnect` | 通过过程链接表转发对 lib\_avctp\_controller\_disconnect 的调用。 | 已注释 | — |
| [0x2fb40](0x2fb40.c) | `l2cap_disconnect` | 通过过程链接表转发对 l2cap\_disconnect 的调用。 | 已注释 | — |
| [0x2fb4c](0x2fb4c.c) | `a2dp_sink_audio_connect` | 通过过程链接表转发对 a2dp\_sink\_audio\_connect 的调用。 | 已注释 | — |
| [0x2fb5c](0x2fb5c.c) | `btAPI_AVRCP_CT_Pause` | 通过过程链接表转发对 btAPI\_AVRCP\_CT\_Pause 的调用。 | 已注释 | — |
| [0x2fb68](0x2fb68.c) | `<EXTERNAL>::strdup` | 通过过程链接表转发对 strdup 的调用。 | 已注释 | — |
| [0x2fb74](0x2fb74.c) | `AT_INDICATE_LE_SCAN_RESULT` | 通过过程链接表转发对 AT\_INDICATE\_LE\_SCAN\_RESULT 的调用。 | 已注释 | — |
| [0x2fb80](0x2fb80.c) | `avrcp_ct_evt_callback` | 通过过程链接表转发对 avrcp\_ct\_evt\_callback 的调用。 | 已注释 | — |
| [0x2fb8c](0x2fb8c.c) | `hal_get_bpio_instance` | 通过过程链接表转发对 hal\_get\_bpio\_instance 的调用。 | 已注释 | — |
| [0x2fb98](0x2fb98.c) | `<EXTERNAL>::malloc` | 通过过程链接表转发对 malloc 的调用。 | 已注释 | — |
| [0x2fba4](0x2fba4.c) | `str2hex` | 通过过程链接表转发对 str2hex 的调用。 | 已注释 | — |
| [0x2fbb0](0x2fbb0.c) | `OI_SBC_ReadHeader_mSBC` | 通过过程链接表转发对 OI\_SBC\_ReadHeader\_mSBC 的调用。 | 已注释 | — |
| [0x2fbbc](0x2fbbc.c) | `avrcp_get_next_cid` | 通过过程链接表转发对 avrcp\_get\_next\_cid 的调用。 | 已注释 | — |
| [0x2fbc8](0x2fbc8.c) | `avrcp_ct_init` | 通过过程链接表转发对 avrcp\_ct\_init 的调用。 | 已注释 | — |
| [0x2fbd4](0x2fbd4.c) | `cJSON_DetachItemFromObject` | 通过过程链接表转发对 cJSON\_DetachItemFromObject 的调用。 | 已注释 | — |
| [0x2fbe0](0x2fbe0.c) | `bd_addr_reverse_to_str` | 通过过程链接表转发对 bd\_addr\_reverse\_to\_str 的调用。 | 已注释 | — |
| [0x2fbec](0x2fbec.c) | `bw_tick_get` | 通过过程链接表转发对 bw\_tick\_get 的调用。 | 已注释 | — |
| [0x2fc08](0x2fc08.c) | `<EXTERNAL>::audio_recorder_impl_stop` | 通过过程链接表转发对 audio\_recorder\_impl\_stop 的调用。 | 已注释 | — |
| [0x2fc14](0x2fc14.c) | `little_endian_read_24` | 通过过程链接表转发对 little\_endian\_read\_24 的调用。 | 已注释 | — |
| [0x2fc24](0x2fc24.c) | `sdp_client_query` | 通过过程链接表转发对 sdp\_client\_query 的调用。 | 已注释 | — |
| [0x2fc30](0x2fc30.c) | `<EXTERNAL>::cfsetospeed` | 通过过程链接表转发对 cfsetospeed 的调用。 | 已注释 | — |
| [0x2fc3c](0x2fc3c.c) | `WebRtcAgc_UpdateAgcThresholds` | 通过过程链接表转发对 WebRtcAgc\_UpdateAgcThresholds 的调用。 | 已注释 | — |
| [0x2fc48](0x2fc48.c) | `<EXTERNAL>::grantpt` | 通过过程链接表转发对 grantpt 的调用。 | 已注释 | — |
| [0x2fc54](0x2fc54.c) | `rfcomm_get_outgoing_buffer` | 通过过程链接表转发对 rfcomm\_get\_outgoing\_buffer 的调用。 | 已注释 | — |
| [0x2fc60](0x2fc60.c) | `WebRtc_rdft` | 通过过程链接表转发对 WebRtc\_rdft 的调用。 | 已注释 | — |
| [0x2fc6c](0x2fc6c.c) | `hci_send_blocked_acl_fragment` | 通过过程链接表转发对 hci\_send\_blocked\_acl\_fragment 的调用。 | 已注释 | — |
| [0x2fc78](0x2fc78.c) | `lib_gap_get_remote_device_name` | 通过过程链接表转发对 lib\_gap\_get\_remote\_device\_name 的调用。 | 已注释 | — |
| [0x2fc84](0x2fc84.c) | `remove_path` | 通过过程链接表转发对 remove\_path 的调用。 | 已注释 | — |
| [0x2fca0](0x2fca0.c) | `WebRtcAgc_Free` | 通过过程链接表转发对 WebRtcAgc\_Free 的调用。 | 已注释 | — |
| [0x2fcbc](0x2fcbc.c) | `lib_avctp_controller_play` | 通过过程链接表转发对 lib\_avctp\_controller\_play 的调用。 | 已注释 | — |
| [0x2fcc8](0x2fcc8.c) | `iap_get_mtu` | 通过过程链接表转发对 iap\_get\_mtu 的调用。 | 已注释 | — |
| [0x2fcd4](0x2fcd4.c) | `lib_avbp_ct_set_browsed_player` | 通过过程链接表转发对 lib\_avbp\_ct\_set\_browsed\_player 的调用。 | 已注释 | — |
| [0x2fce0](0x2fce0.c) | `WebRtcVad_Downsampling` | 通过过程链接表转发对 WebRtcVad\_Downsampling 的调用。 | 已注释 | — |
| [0x2fcec](0x2fcec.c) | `<EXTERNAL>::pthread_attr_init` | 通过过程链接表转发对 pthread\_attr\_init 的调用。 | 已注释 | — |
| [0x2fcf8](0x2fcf8.c) | `<EXTERNAL>::poll` | 通过过程链接表转发对 poll 的调用。 | 已注释 | — |
| [0x2fd04](0x2fd04.c) | `app_get_pwr_schedule` | 通过过程链接表转发对 app\_get\_pwr\_schedule 的调用。 | 已注释 | — |
| [0x2fd14](0x2fd14.c) | `app_disconnect_all_profiles` | 通过过程链接表转发对 app\_disconnect\_all\_profiles 的调用。 | 已注释 | — |
| [0x2fd30](0x2fd30.c) | `btAPI_AVRCP_CT_Connect` | 通过过程链接表转发对 btAPI\_AVRCP\_CT\_Connect 的调用。 | 已注释 | — |
| [0x2fd3c](0x2fd3c.c) | `console_init` | 通过过程链接表转发对 console\_init 的调用。 | 已注释 | — |
| [0x2fd48](0x2fd48.c) | `WebRtc_FreeBuffer` | 通过过程链接表转发对 WebRtc\_FreeBuffer 的调用。 | 已注释 | — |
| [0x2fd54](0x2fd54.c) | `hci_extended_sco_link_supported` | 通过过程链接表转发对 hci\_extended\_sco\_link\_supported 的调用。 | 已注释 | — |
| [0x2fd60](0x2fd60.c) | `find_param_num_from_payload` | 通过过程链接表转发对 find\_param\_num\_from\_payload 的调用。 | 已注释 | — |
| [0x2fd70](0x2fd70.c) | `AT_INDICATE_AVRC_COVERART_HANDLE` | 通过过程链接表转发对 AT\_INDICATE\_AVRC\_COVERART\_HANDLE 的调用。 | 已注释 | — |
| [0x2fd7c](0x2fd7c.c) | `hfp_sink_mic_is_muted` | 通过过程链接表转发对 hfp\_sink\_mic\_is\_muted 的调用。 | 已注释 | — |
| [0x2fd88](0x2fd88.c) | `lib_serial_port_disconnect` | 通过过程链接表转发对 lib\_serial\_port\_disconnect 的调用。 | 已注释 | — |
| [0x2fd94](0x2fd94.c) | `get_audio_control_instance` | 通过过程链接表转发对 get\_audio\_control\_instance 的调用。 | 已注释 | — |
| [0x2fda4](0x2fda4.c) | `btAPI_PBAPC_Abort` | 通过过程链接表转发对 btAPI\_PBAPC\_Abort 的调用。 | 已注释 | — |
| [0x2fdb0](0x2fdb0.c) | `mem_is_value` | 通过过程链接表转发对 mem\_is\_value 的调用。 | 已注释 | — |
| [0x2fdbc](0x2fdbc.c) | `lib_gap_disconnect_by_address` | 通过过程链接表转发对 lib\_gap\_disconnect\_by\_address 的调用。 | 已注释 | — |
| [0x2fdc8](0x2fdc8.c) | `csr8x11_dsp_manager_stop` | 通过过程链接表转发对 csr8x11\_dsp\_manager\_stop 的调用。 | 已注释 | — |
| [0x2fdd4](0x2fdd4.c) | `phonebook_db_open` | 通过过程链接表转发对 phonebook\_db\_open 的调用。 | 已注释 | — |
| [0x2fde0](0x2fde0.c) | `hci_is_sco_pcm_mono` | 通过过程链接表转发对 hci\_is\_sco\_pcm\_mono 的调用。 | 已注释 | — |
| [0x2fdec](0x2fdec.c) | `little_endian_store_32` | 通过过程链接表转发对 little\_endian\_store\_32 的调用。 | 已注释 | — |
| [0x2fdf8](0x2fdf8.c) | `le_server_notify` | 通过过程链接表转发对 le\_server\_notify 的调用。 | 已注释 | — |
| [0x2fe04](0x2fe04.c) | `des_iterator_next` | 通过过程链接表转发对 des\_iterator\_next 的调用。 | 已注释 | — |
| [0x2fe14](0x2fe14.c) | `hci_get_state` | 通过过程链接表转发对 hci\_get\_state 的调用。 | 已注释 | — |
| [0x2fe20](0x2fe20.c) | `cJSON_InitHooks` | 通过过程链接表转发对 cJSON\_InitHooks 的调用。 | 已注释 | — |
| [0x2fe2c](0x2fe2c.c) | `app_stop_connector` | 通过过程链接表转发对 app\_stop\_connector 的调用。 | 已注释 | — |
| [0x2fe38](0x2fe38.c) | `lib_hid_device_send_interrupt_message` | 通过过程链接表转发对 lib\_hid\_device\_send\_interrupt\_message 的调用。 | 已注释 | — |
| [0x2fe44](0x2fe44.c) | `hci_connection_for_handle` | 通过过程链接表转发对 hci\_connection\_for\_handle 的调用。 | 已注释 | — |
| [0x2fe60](0x2fe60.c) | `HAL_HUART_Init` | 通过过程链接表转发对 HAL\_HUART\_Init 的调用。 | 已注释 | — |
| [0x2fe6c](0x2fe6c.c) | `goep_client_request_create_connect` | 通过过程链接表转发对 goep\_client\_request\_create\_connect 的调用。 | 已注释 | — |
| [0x2fe78](0x2fe78.c) | `WebRtcSpl_UpBy2ShortToInt` | 通过过程链接表转发对 WebRtcSpl\_UpBy2ShortToInt 的调用。 | 已注释 | — |
| [0x2fe84](0x2fe84.c) | `shift_buffer` | 通过过程链接表转发对 shift\_buffer 的调用。 | 已注释 | — |
| [0x2fe90](0x2fe90.c) | `<EXTERNAL>::rmdir` | 通过过程链接表转发对 rmdir 的调用。 | 已注释 | — |
| [0x2feac](0x2feac.c) | `l2cap_create_signaling_le` | 通过过程链接表转发对 l2cap\_create\_signaling\_le 的调用。 | 已注释 | — |
| [0x2feb8](0x2feb8.c) | `HAL_BTCHIP_Enable` | 通过过程链接表转发对 HAL\_BTCHIP\_Enable 的调用。 | 已注释 | — |
| [0x2fec4](0x2fec4.c) | `lib_gap_retrieve_remote_rssi` | 通过过程链接表转发对 lib\_gap\_retrieve\_remote\_rssi 的调用。 | 已注释 | — |
| [0x2fed4](0x2fed4.c) | `app_set_state` | 通过过程链接表转发对 app\_set\_state 的调用。 | 已注释 | — |
| [0x2fee0](0x2fee0.c) | `lib_avdtp_register_service` | 通过过程链接表转发对 lib\_avdtp\_register\_service 的调用。 | 已注释 | — |
| [0x2fefc](0x2fefc.c) | `gatt_client_read_value_of_characteristic_using_value_handle` | 通过过程链接表转发对 gatt\_client\_read\_value\_of\_characteristic\_using\_value\_handle 的调用。 | 已注释 | — |
| [0x2ff0c](0x2ff0c.c) | `WebRtcSpl_DownBy2IntToShort` | 通过过程链接表转发对 WebRtcSpl\_DownBy2IntToShort 的调用。 | 已注释 | — |
| [0x2ff18](0x2ff18.c) | `app_refresh_paired_list` | 通过过程链接表转发对 app\_refresh\_paired\_list 的调用。 | 已注释 | — |
| [0x2ff24](0x2ff24.c) | `WebRtc_CreateDelayEstimatorFarend` | 通过过程链接表转发对 WebRtc\_CreateDelayEstimatorFarend 的调用。 | 已注释 | — |
| [0x2ff30](0x2ff30.c) | `<EXTERNAL>::sleep` | 通过过程链接表转发对 sleep 的调用。 | 已注释 | — |
| [0x2ff3c](0x2ff3c.c) | `lib_sbc_decoder_finish` | 通过过程链接表转发对 lib\_sbc\_decoder\_finish 的调用。 | 已注释 | — |
| [0x2ff48](0x2ff48.c) | `aap_get_mtu` | 通过过程链接表转发对 aap\_get\_mtu 的调用。 | 已注释 | — |
| [0x2ff54](0x2ff54.c) | `WebRtcVad_FindMinimum` | 通过过程链接表转发对 WebRtcVad\_FindMinimum 的调用。 | 已注释 | — |
| [0x2ff60](0x2ff60.c) | `WebRtc_WriteBuffer` | 通过过程链接表转发对 WebRtc\_WriteBuffer 的调用。 | 已注释 | — |
| [0x2ff6c](0x2ff6c.c) | `de_get_size_type` | 通过过程链接表转发对 de\_get\_size\_type 的调用。 | 已注释 | — |
| [0x2ff78](0x2ff78.c) | `<EXTERNAL>::strcat` | 通过过程链接表转发对 strcat 的调用。 | 已注释 | — |
| [0x2ff88](0x2ff88.c) | `linked_list_remove` | 通过过程链接表转发对 linked\_list\_remove 的调用。 | 已注释 | — |
| [0x2ff94](0x2ff94.c) | `app_get_supported_profiles` | 通过过程链接表转发对 app\_get\_supported\_profiles 的调用。 | 已注释 | — |
| [0x2ffa0](0x2ffa0.c) | `WebRtcVad_CalcVad48khz` | 通过过程链接表转发对 WebRtcVad\_CalcVad48khz 的调用。 | 已注释 | — |
| [0x2ffb0](0x2ffb0.c) | `<EXTERNAL>::memmove` | 通过过程链接表转发对 memmove 的调用。 | 已注释 | — |
| [0x2ffbc](0x2ffbc.c) | `WebRtcSpl_RandUArray` | 通过过程链接表转发对 WebRtcSpl\_RandUArray 的调用。 | 已注释 | — |
| [0x2ffc8](0x2ffc8.c) | `lib_gap_disconnect_by_handle` | 通过过程链接表转发对 lib\_gap\_disconnect\_by\_handle 的调用。 | 已注释 | — |
| [0x2ffd4](0x2ffd4.c) | `app_start_linker` | 通过过程链接表转发对 app\_start\_linker 的调用。 | 已注释 | — |
| [0x2ffe0](0x2ffe0.c) | `hfp_sink_update_call_state` | 通过过程链接表转发对 hfp\_sink\_update\_call\_state 的调用。 | 已注释 | — |
| [0x2ffec](0x2ffec.c) | `WebRtcAgc_InitDigital` | 通过过程链接表转发对 WebRtcAgc\_InitDigital 的调用。 | 已注释 | — |
| [0x2fff8](0x2fff8.c) | `cJSON_CreateString` | 通过过程链接表转发对 cJSON\_CreateString 的调用。 | 已注释 | — |
| [0x30004](0x30004.c) | `avrcp_request_can_send_now` | 通过过程链接表转发对 avrcp\_request\_can\_send\_now 的调用。 | 已注释 | — |
| [0x30010](0x30010.c) | `a2dp_sink_audio_start` | 通过过程链接表转发对 a2dp\_sink\_audio\_start 的调用。 | 已注释 | — |
| [0x30020](0x30020.c) | `AT_INDICATE_STAT` | 通过过程链接表转发对 AT\_INDICATE\_STAT 的调用。 | 已注释 | — |
| [0x3002c](0x3002c.c) | `hfp_private_handle_event` | 通过过程链接表转发对 hfp\_private\_handle\_event 的调用。 | 已注释 | — |
| [0x30038](0x30038.c) | `lib_hid_device_request_can_send_now_event` | 通过过程链接表转发对 lib\_hid\_device\_request\_can\_send\_now\_event 的调用。 | 已注释 | — |
| [0x30044](0x30044.c) | `crc8_calc` | 通过过程链接表转发对 crc8\_calc 的调用。 | 已注释 | — |
| [0x30050](0x30050.c) | `<EXTERNAL>::audio_recorder_impl_start` | 通过过程链接表转发对 audio\_recorder\_impl\_start 的调用。 | 已注释 | — |
| [0x3006c](0x3006c.c) | `WebRtcAgc_set_config` | 通过过程链接表转发对 WebRtcAgc\_set\_config 的调用。 | 已注释 | — |
| [0x30078](0x30078.c) | `aud_sco_push_pcm_data` | 通过过程链接表转发对 aud\_sco\_push\_pcm\_data 的调用。 | 已注释 | — |
| [0x30094](0x30094.c) | `lib_avctp_controller_can_perform_operation` | 通过过程链接表转发对 lib\_avctp\_controller\_can\_perform\_operation 的调用。 | 已注释 | — |
| [0x300a0](0x300a0.c) | `get_hfp_connection_context_for_sco_handle` | 通过过程链接表转发对 get\_hfp\_connection\_context\_for\_sco\_handle 的调用。 | 已注释 | — |
| [0x300ac](0x300ac.c) | `lib_gap_get_connection_nr` | 通过过程链接表转发对 lib\_gap\_get\_connection\_nr 的调用。 | 已注释 | — |
| [0x300b8](0x300b8.c) | `le_advertise_report_handle` | 通过过程链接表转发对 le\_advertise\_report\_handle 的调用。 | 已注释 | — |
| [0x300c4](0x300c4.c) | `goep_client_request_create_abort` | 通过过程链接表转发对 goep\_client\_request\_create\_abort 的调用。 | 已注释 | — |
| [0x300d0](0x300d0.c) | `lib_avbp_ct_init` | 通过过程链接表转发对 lib\_avbp\_ct\_init 的调用。 | 已注释 | — |
| [0x300e0](0x300e0.c) | `de_store_descriptor_with_len` | 通过过程链接表转发对 de\_store\_descriptor\_with\_len 的调用。 | 已注释 | — |
| [0x300ec](0x300ec.c) | `<EXTERNAL>::audio_track_pcm_cfg` | 通过过程链接表转发对 audio\_track\_pcm\_cfg 的调用。 | 已注释 | — |
| [0x300f8](0x300f8.c) | `lib_avctp_controller_pause` | 通过过程链接表转发对 lib\_avctp\_controller\_pause 的调用。 | 已注释 | — |
| [0x30104](0x30104.c) | `hfp_sink_key_lost` | 通过过程链接表转发对 hfp\_sink\_key\_lost 的调用。 | 已注释 | — |
| [0x30110](0x30110.c) | `avrcp_cmd_opcode` | 通过过程链接表转发对 avrcp\_cmd\_opcode 的调用。 | 已注释 | — |
| [0x30120](0x30120.c) | `sdp_create_rfcomm_service` | 通过过程链接表转发对 sdp\_create\_rfcomm\_service 的调用。 | 已注释 | — |
| [0x3012c](0x3012c.c) | `HAL_Console_SendBytes` | 通过过程链接表转发对 HAL\_Console\_SendBytes 的调用。 | 已注释 | — |
| [0x30138](0x30138.c) | `lib_gap_retrieve_local_addr` | 通过过程链接表转发对 lib\_gap\_retrieve\_local\_addr 的调用。 | 已注释 | — |
| [0x30144](0x30144.c) | `<EXTERNAL>::puts` | 通过过程链接表转发对 puts 的调用。 | 已注释 | — |
| [0x30150](0x30150.c) | `<EXTERNAL>::strftime` | 通过过程链接表转发对 strftime 的调用。 | 已注释 | — |
| [0x3015c](0x3015c.c) | `csr_btchipset_test_mode` | 通过过程链接表转发对 csr\_btchipset\_test\_mode 的调用。 | 已注释 | — |
| [0x30168](0x30168.c) | `lib_le_central_init` | 通过过程链接表转发对 lib\_le\_central\_init 的调用。 | 已注释 | — |
| [0x30174](0x30174.c) | `<EXTERNAL>::tcsetattr` | 通过过程链接表转发对 tcsetattr 的调用。 | 已注释 | — |
| [0x30180](0x30180.c) | `le_peripheral_set_adv_data` | 通过过程链接表转发对 le\_peripheral\_set\_adv\_data 的调用。 | 已注释 | — |
| [0x3018c](0x3018c.c) | `l2cap_get_remote_mtu_for_local_cid` | 通过过程链接表转发对 l2cap\_get\_remote\_mtu\_for\_local\_cid 的调用。 | 已注释 | — |
| [0x30198](0x30198.c) | `WebRtcAec_BufferFarendPartition` | 通过过程链接表转发对 WebRtcAec\_BufferFarendPartition 的调用。 | 已注释 | — |
| [0x301a4](0x301a4.c) | `a2dp_sink_get_state` | 通过过程链接表转发对 a2dp\_sink\_get\_state 的调用。 | 已注释 | — |
| [0x301b0](0x301b0.c) | `get_bit` | 通过过程链接表转发对 get\_bit 的调用。 | 已注释 | — |
| [0x301bc](0x301bc.c) | `hfp_sink_update_jni_call_status` | 通过过程链接表转发对 hfp\_sink\_update\_jni\_call\_status 的调用。 | 已注释 | — |
| [0x301c8](0x301c8.c) | `l2cap_debug_incoming_signal` | 通过过程链接表转发对 l2cap\_debug\_incoming\_signal 的调用。 | 已注释 | — |
| [0x301e4](0x301e4.c) | `coext_deinit` | 通过过程链接表转发对 coext\_deinit 的调用。 | 已注释 | — |
| [0x30204](0x30204.c) | `libMessageSendLater` | 通过过程链接表转发对 libMessageSendLater 的调用。 | 已注释 | — |
| [0x30210](0x30210.c) | `obex_iterator_get_hi` | 通过过程链接表转发对 obex\_iterator\_get\_hi 的调用。 | 已注释 | — |
| [0x3021c](0x3021c.c) | `stop_main` | 通过过程链接表转发对 stop\_main 的调用。 | 已注释 | — |
| [0x30228](0x30228.c) | `iap_get_state` | 通过过程链接表转发对 iap\_get\_state 的调用。 | 已注释 | — |
| [0x30234](0x30234.c) | `btAPI_PBAPC_SDP_Search` | 通过过程链接表转发对 btAPI\_PBAPC\_SDP\_Search 的调用。 | 已注释 | — |
| [0x30240](0x30240.c) | `l2cap_max_le_mtu` | 通过过程链接表转发对 l2cap\_max\_le\_mtu 的调用。 | 已注释 | — |
| [0x3024c](0x3024c.c) | `hfp_sink_remote_battery_level` | 通过过程链接表转发对 hfp\_sink\_remote\_battery\_level 的调用。 | 已注释 | — |
| [0x30268](0x30268.c) | `phonebook_db_save_contact` | 通过过程链接表转发对 phonebook\_db\_save\_contact 的调用。 | 已注释 | — |
| [0x30274](0x30274.c) | `sdp_get_attribute_value_for_attribute_id` | 通过过程链接表转发对 sdp\_get\_attribute\_value\_for\_attribute\_id 的调用。 | 已注释 | — |
| [0x30280](0x30280.c) | `des_iterator_get_element` | 通过过程链接表转发对 des\_iterator\_get\_element 的调用。 | 已注释 | — |
| [0x3028c](0x3028c.c) | `Blueware_Core_Init` | 通过过程链接表转发对 Blueware\_Core\_Init 的调用。 | 已注释 | — |
| [0x30298](0x30298.c) | `app_get_paired_device_supported_profile` | 通过过程链接表转发对 app\_get\_paired\_device\_supported\_profile 的调用。 | 已注释 | — |
| [0x302a4](0x302a4.c) | `utf8_sanity_check` | 通过过程链接表转发对 utf8\_sanity\_check 的调用。 | 已注释 | — |
| [0x302b0](0x302b0.c) | `avrcp_controller_connection_for_bd_addr` | 通过过程链接表转发对 avrcp\_controller\_connection\_for\_bd\_addr 的调用。 | 已注释 | — |
| [0x302bc](0x302bc.c) | `WebRtcAec_CreateAec` | 通过过程链接表转发对 WebRtcAec\_CreateAec 的调用。 | 已注释 | — |
| [0x302c8](0x302c8.c) | `yxml_parse` | 通过过程链接表转发对 yxml\_parse 的调用。 | 已注释 | — |
| [0x302d4](0x302d4.c) | `WebRtcNs_Create` | 通过过程链接表转发对 WebRtcNs\_Create 的调用。 | 已注释 | — |
| [0x302e0](0x302e0.c) | `lib_avdtp_connect` | 通过过程链接表转发对 lib\_avdtp\_connect 的调用。 | 已注释 | — |
| [0x302ec](0x302ec.c) | `hci_cmd_create_from_template` | 通过过程链接表转发对 hci\_cmd\_create\_from\_template 的调用。 | 已注释 | — |
| [0x302f8](0x302f8.c) | `spp_get_state` | 通过过程链接表转发对 spp\_get\_state 的调用。 | 已注释 | — |
| [0x30304](0x30304.c) | `rfcomm_send_prepared` | 通过过程链接表转发对 rfcomm\_send\_prepared 的调用。 | 已注释 | — |
| [0x30310](0x30310.c) | `a2dp_decoder_frames_count` | 通过过程链接表转发对 a2dp\_decoder\_frames\_count 的调用。 | 已注释 | — |
| [0x3031c](0x3031c.c) | `print_sbc_header` | 通过过程链接表转发对 print\_sbc\_header 的调用。 | 已注释 | — |
| [0x30338](0x30338.c) | `cJSON_CreateNumber` | 通过过程链接表转发对 cJSON\_CreateNumber 的调用。 | 已注释 | — |
| [0x30344](0x30344.c) | `WebRtcSpl_Resample44khzTo32khz` | 通过过程链接表转发对 WebRtcSpl\_Resample44khzTo32khz 的调用。 | 已注释 | — |
| [0x30350](0x30350.c) | `lib_sbc_decode_frame` | 通过过程链接表转发对 lib\_sbc\_decode\_frame 的调用。 | 已注释 | — |
| [0x3035c](0x3035c.c) | `lib_avdtp_disconnect` | 通过过程链接表转发对 lib\_avdtp\_disconnect 的调用。 | 已注释 | — |
| [0x30368](0x30368.c) | `HAL_Init` | 通过过程链接表转发对 HAL\_Init 的调用。 | 已注释 | — |
| [0x30374](0x30374.c) | `find_parameter_from_payload` | 通过过程链接表转发对 find\_parameter\_from\_payload 的调用。 | 已注释 | — |
| [0x30380](0x30380.c) | `config_add_element` | 通过过程链接表转发对 config\_add\_element 的调用。 | 已注释 | — |
| [0x3038c](0x3038c.c) | `lib_gap_inquiry_set_parameter` | 通过过程链接表转发对 lib\_gap\_inquiry\_set\_parameter 的调用。 | 已注释 | — |
| [0x30398](0x30398.c) | `avrcp_ct_get_state` | 通过过程链接表转发对 avrcp\_ct\_get\_state 的调用。 | 已注释 | — |
| [0x303a4](0x303a4.c) | `avrcp_ct_get_playback_state` | 通过过程链接表转发对 avrcp\_ct\_get\_playback\_state 的调用。 | 已注释 | — |
| [0x303b0](0x303b0.c) | `WebRtcSpl_ResetResample8khzTo48khz` | 通过过程链接表转发对 WebRtcSpl\_ResetResample8khzTo48khz 的调用。 | 已注释 | — |
| [0x303bc](0x303bc.c) | `<EXTERNAL>::__aeabi_idiv` | 通过过程链接表转发对 \_\_aeabi\_idiv 的调用。 | 已注释 | — |
| [0x303c8](0x303c8.c) | `AT_INDICATE_HFP_BATT` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_BATT 的调用。 | 已注释 | — |
| [0x303d4](0x303d4.c) | `hfp_get_indicator_pos` | 通过过程链接表转发对 hfp\_get\_indicator\_pos 的调用。 | 已注释 | — |
| [0x303e4](0x303e4.c) | `btFree` | 通过过程链接表转发对 btFree 的调用。 | 已注释 | — |
| [0x303f4](0x303f4.c) | `lib_sco_send_request` | 通过过程链接表转发对 lib\_sco\_send\_request 的调用。 | 已注释 | — |
| [0x30400](0x30400.c) | `WebRtcVad_CalculateFeatures` | 通过过程链接表转发对 WebRtcVad\_CalculateFeatures 的调用。 | 已注释 | — |
| [0x3040c](0x3040c.c) | `AT_INDICATE_HFP_IBR` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_IBR 的调用。 | 已注释 | — |
| [0x30418](0x30418.c) | `WebRtc_MoveReadPtr` | 通过过程链接表转发对 WebRtc\_MoveReadPtr 的调用。 | 已注释 | — |
| [0x30424](0x30424.c) | `<EXTERNAL>::pthread_attr_destroy` | 通过过程链接表转发对 pthread\_attr\_destroy 的调用。 | 已注释 | — |
| [0x30430](0x30430.c) | `sdp_decreate_service` | 通过过程链接表转发对 sdp\_decreate\_service 的调用。 | 已注释 | — |
| [0x3043c](0x3043c.c) | `sdp_record_matches_service_search_pattern` | 通过过程链接表转发对 sdp\_record\_matches\_service\_search\_pattern 的调用。 | 已注释 | — |
| [0x30448](0x30448.c) | `<EXTERNAL>::__aeabi_idivmod` | 通过过程链接表转发对 \_\_aeabi\_idivmod 的调用。 | 已注释 | — |
| [0x30454](0x30454.c) | `hci_remote_ssp_supported` | 通过过程链接表转发对 hci\_remote\_ssp\_supported 的调用。 | 已注释 | — |
| [0x30460](0x30460.c) | `<EXTERNAL>::rand` | 通过过程链接表转发对 rand 的调用。 | 已注释 | — |
| [0x3046c](0x3046c.c) | `a2dp_sink_set_state` | 通过过程链接表转发对 a2dp\_sink\_set\_state 的调用。 | 已注释 | — |
| [0x30478](0x30478.c) | `linked_list_iterator_next` | 通过过程链接表转发对 linked\_list\_iterator\_next 的调用。 | 已注释 | — |
| [0x30484](0x30484.c) | `hci_get_btchipset_vnd_fd` | 通过过程链接表转发对 hci\_get\_btchipset\_vnd\_fd 的调用。 | 已注释 | — |
| [0x30490](0x30490.c) | `WebRtcAec_delay_correction_enabled` | 通过过程链接表转发对 WebRtcAec\_delay\_correction\_enabled 的调用。 | 已注释 | — |
| [0x3049c](0x3049c.c) | `gap_request_security_level` | 通过过程链接表转发对 gap\_request\_security\_level 的调用。 | 已注释 | — |
| [0x304a8](0x304a8.c) | `cJSON_GetObjectItem` | 通过过程链接表转发对 cJSON\_GetObjectItem 的调用。 | 已注释 | — |
| [0x304b4](0x304b4.c) | `WebRtcNs_Free` | 通过过程链接表转发对 WebRtcNs\_Free 的调用。 | 已注释 | — |
| [0x304c0](0x304c0.c) | `gatt_client_deserialize_characteristic` | 通过过程链接表转发对 gatt\_client\_deserialize\_characteristic 的调用。 | 已注释 | — |
| [0x304cc](0x304cc.c) | `WebRtcSpl_DownsampleBy2` | 通过过程链接表转发对 WebRtcSpl\_DownsampleBy2 的调用。 | 已注释 | — |
| [0x304d8](0x304d8.c) | `l2cap_release_packet_buffer` | 通过过程链接表转发对 l2cap\_release\_packet\_buffer 的调用。 | 已注释 | — |
| [0x304dc](0x304dc.c) | `l2cap_release_packet_buffer` | 通过过程链接表转发对 l2cap\_release\_packet\_buffer 的调用。 | 已注释 | — |
| [0x304e8](0x304e8.c) | `lib_pbap_client_sdp_search` | 通过过程链接表转发对 lib\_pbap\_client\_sdp\_search 的调用。 | 已注释 | — |
| [0x304f8](0x304f8.c) | `big_endian_store_32` | 通过过程链接表转发对 big\_endian\_store\_32 的调用。 | 已注释 | — |
| [0x30504](0x30504.c) | `hci_set_sco_voice_setting` | 通过过程链接表转发对 hci\_set\_sco\_voice\_setting 的调用。 | 已注释 | — |
| [0x30510](0x30510.c) | `AT_INDICATE_HFP_VOLUME` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_VOLUME 的调用。 | 已注释 | — |
| [0x3051c](0x3051c.c) | `WebRtcNs_Init` | 通过过程链接表转发对 WebRtcNs\_Init 的调用。 | 已注释 | — |
| [0x30528](0x30528.c) | `mem_is_zero` | 通过过程链接表转发对 mem\_is\_zero 的调用。 | 已注释 | — |
| [0x30544](0x30544.c) | `obex_iterator_init_with_response_packet` | 通过过程链接表转发对 obex\_iterator\_init\_with\_response\_packet 的调用。 | 已注释 | — |
| [0x30550](0x30550.c) | `Blueware_DisableProc` | 通过过程链接表转发对 Blueware\_DisableProc 的调用。 | 已注释 | — |
| [0x3055c](0x3055c.c) | `lib_gap_inquiry_name_stop` | 通过过程链接表转发对 lib\_gap\_inquiry\_name\_stop 的调用。 | 已注释 | — |
| [0x30568](0x30568.c) | `get_hfp_connection_context_for_bd_addr` | 通过过程链接表转发对 get\_hfp\_connection\_context\_for\_bd\_addr 的调用。 | 已注释 | — |
| [0x30574](0x30574.c) | `sdp_parser_handle_attribute` | 通过过程链接表转发对 sdp\_parser\_handle\_attribute 的调用。 | 已注释 | — |
| [0x30580](0x30580.c) | `avrcp_browsing_controller_configure_incoming_connection` | 通过过程链接表转发对 avrcp\_browsing\_controller\_configure\_incoming\_connection 的调用。 | 已注释 | — |
| [0x3059c](0x3059c.c) | `hci_get_voice_setting` | 通过过程链接表转发对 hci\_get\_voice\_setting 的调用。 | 已注释 | — |
| [0x305ac](0x305ac.c) | `btAPI_AVRCP_CT_Get_Track_Info` | 通过过程链接表转发对 btAPI\_AVRCP\_CT\_Get\_Track\_Info 的调用。 | 已注释 | — |
| [0x305b8](0x305b8.c) | `reverse_24` | 通过过程链接表转发对 reverse\_24 的调用。 | 已注释 | — |
| [0x305c4](0x305c4.c) | `bt_serial_open` | 通过过程链接表转发对 bt\_serial\_open 的调用。 | 已注释 | — |
| [0x305d0](0x305d0.c) | `goep_client_header_add_application_parameters` | 通过过程链接表转发对 goep\_client\_header\_add\_application\_parameters 的调用。 | 已注释 | — |
| [0x305fc](0x305fc.c) | `lib_pbap_pull_phonebook_first` | 通过过程链接表转发对 lib\_pbap\_pull\_phonebook\_first 的调用。 | 已注释 | — |
| [0x30608](0x30608.c) | `oneChannelBitAllocation` | 通过过程链接表转发对 oneChannelBitAllocation 的调用。 | 已注释 | — |
| [0x30614](0x30614.c) | `hfp_get_connections` | 通过过程链接表转发对 hfp\_get\_connections 的调用。 | 已注释 | — |
| [0x30620](0x30620.c) | `lib_gatt_client_is_ready` | 通过过程链接表转发对 lib\_gatt\_client\_is\_ready 的调用。 | 已注释 | — |
| [0x3062c](0x3062c.c) | `obex_iterator_get_data_32` | 通过过程链接表转发对 obex\_iterator\_get\_data\_32 的调用。 | 已注释 | — |
| [0x30648](0x30648.c) | `app_decrypt_ciphertext` | 通过过程链接表转发对 app\_decrypt\_ciphertext 的调用。 | 已注释 | — |
| [0x30654](0x30654.c) | `hfp_sink_evt_callback` | 通过过程链接表转发对 hfp\_sink\_evt\_callback 的调用。 | 已注释 | — |
| [0x30660](0x30660.c) | `hci_get_h4_transport_instance` | 通过过程链接表转发对 hci\_get\_h4\_transport\_instance 的调用。 | 已注释 | — |
| [0x30670](0x30670.c) | `AT_INDICATE_LE_CHARACTERISTIC` | 通过过程链接表转发对 AT\_INDICATE\_LE\_CHARACTERISTIC 的调用。 | 已注释 | — |
| [0x3067c](0x3067c.c) | `<EXTERNAL>::snprintf` | 通过过程链接表转发对 snprintf 的调用。 | 已注释 | — |
| [0x30688](0x30688.c) | `lib_hid_device_send_control_message` | 通过过程链接表转发对 lib\_hid\_device\_send\_control\_message 的调用。 | 已注释 | — |
| [0x30694](0x30694.c) | `WebRtc_CreateBuffer` | 通过过程链接表转发对 WebRtc\_CreateBuffer 的调用。 | 已注释 | — |
| [0x306a0](0x306a0.c) | `WebRtcAec_Process` | 通过过程链接表转发对 WebRtcAec\_Process 的调用。 | 已注释 | — |
| [0x306ac](0x306ac.c) | `btstack_hid_parse_descriptor_item` | 通过过程链接表转发对 btstack\_hid\_parse\_descriptor\_item 的调用。 | 已注释 | — |
| [0x306b8](0x306b8.c) | `sdp_parser_handle_done` | 通过过程链接表转发对 sdp\_parser\_handle\_done 的调用。 | 已注释 | — |
| [0x306c8](0x306c8.c) | `aap_set_state` | 通过过程链接表转发对 aap\_set\_state 的调用。 | 已注释 | — |
| [0x306d4](0x306d4.c) | `<EXTERNAL>::fread` | 通过过程链接表转发对 fread 的调用。 | 已注释 | — |
| [0x306e0](0x306e0.c) | `lib_webrtc_init` | 通过过程链接表转发对 lib\_webrtc\_init 的调用。 | 已注释 | — |
| [0x306ec](0x306ec.c) | `lib_avbp_ct_connect` | 通过过程链接表转发对 lib\_avbp\_ct\_connect 的调用。 | 已注释 | — |
| [0x306f8](0x306f8.c) | `hid_kbd_evt_callback` | 通过过程链接表转发对 hid\_kbd\_evt\_callback 的调用。 | 已注释 | — |
| [0x30704](0x30704.c) | `a2dp_decoder_frames_put` | 通过过程链接表转发对 a2dp\_decoder\_frames\_put 的调用。 | 已注释 | — |
| [0x30710](0x30710.c) | `btAPI_IAP_Connect` | 通过过程链接表转发对 btAPI\_IAP\_Connect 的调用。 | 已注释 | — |
| [0x3071c](0x3071c.c) | `<EXTERNAL>::fcntl` | 通过过程链接表转发对 fcntl 的调用。 | 已注释 | — |
| [0x30728](0x30728.c) | `app_get_transport_mode` | 通过过程链接表转发对 app\_get\_transport\_mode 的调用。 | 已注释 | — |
| [0x30734](0x30734.c) | `gap_get_connection_type` | 通过过程链接表转发对 gap\_get\_connection\_type 的调用。 | 已注释 | — |
| [0x30740](0x30740.c) | `<EXTERNAL>::pthread_cond_init` | 通过过程链接表转发对 pthread\_cond\_init 的调用。 | 已注释 | — |
| [0x3075c](0x3075c.c) | `<EXTERNAL>::strncmp` | 通过过程链接表转发对 strncmp 的调用。 | 已注释 | — |
| [0x30768](0x30768.c) | `host_control_uart_open_prepare` | 通过过程链接表转发对 host\_control\_uart\_open\_prepare 的调用。 | 已注释 | — |
| [0x30774](0x30774.c) | `lib_pbap_client_init` | 通过过程链接表转发对 lib\_pbap\_client\_init 的调用。 | 已注释 | — |
| [0x30780](0x30780.c) | `gatt_client_discover_characteristics_for_service` | 通过过程链接表转发对 gatt\_client\_discover\_characteristics\_for\_service 的调用。 | 已注释 | — |
| [0x3078c](0x3078c.c) | `browsing_fresh_list` | 通过过程链接表转发对 browsing\_fresh\_list 的调用。 | 已注释 | — |
| [0x3079c](0x3079c.c) | `little_endian_read_16` | 通过过程链接表转发对 little\_endian\_read\_16 的调用。 | 已注释 | — |
| [0x307a8](0x307a8.c) | `lib_gap_inquiry_set_exclude_parameter` | 通过过程链接表转发对 lib\_gap\_inquiry\_set\_exclude\_parameter 的调用。 | 已注释 | — |
| [0x307b4](0x307b4.c) | `csr8x11_dsp_manager_start` | 通过过程链接表转发对 csr8x11\_dsp\_manager\_start 的调用。 | 已注释 | — |
| [0x307c0](0x307c0.c) | `hci_get_btchipset_vnd_instance` | 通过过程链接表转发对 hci\_get\_btchipset\_vnd\_instance 的调用。 | 已注释 | — |
| [0x307d0](0x307d0.c) | `le_peripheral_set_state` | 通过过程链接表转发对 le\_peripheral\_set\_state 的调用。 | 已注释 | — |
| [0x307dc](0x307dc.c) | `a2dp_sink_service_regiser` | 通过过程链接表转发对 a2dp\_sink\_service\_regiser 的调用。 | 已注释 | — |
| [0x307e8](0x307e8.c) | `lib_avdtp_init` | 通过过程链接表转发对 lib\_avdtp\_init 的调用。 | 已注释 | — |
| [0x307f4](0x307f4.c) | `WebRtcSpl_Sqrt` | 通过过程链接表转发对 WebRtcSpl\_Sqrt 的调用。 | 已注释 | — |
| [0x30800](0x30800.c) | `cvsd_plc_crop_sample` | 通过过程链接表转发对 cvsd\_plc\_crop\_sample 的调用。 | 已注释 | — |
| [0x3080c](0x3080c.c) | `uuid128_to_str` | 通过过程链接表转发对 uuid128\_to\_str 的调用。 | 已注释 | — |
| [0x30818](0x30818.c) | `WebRtcSpl_GetScalingSquare` | 通过过程链接表转发对 WebRtcSpl\_GetScalingSquare 的调用。 | 已注释 | — |
| [0x30824](0x30824.c) | `hci_get_outgoing_packet_buffer` | 通过过程链接表转发对 hci\_get\_outgoing\_packet\_buffer 的调用。 | 已注释 | — |
| [0x30828](0x30828.c) | `hci_get_outgoing_packet_buffer` | 通过过程链接表转发对 hci\_get\_outgoing\_packet\_buffer 的调用。 | 已注释 | — |
| [0x30834](0x30834.c) | `lib_gap_inquiry_control` | 通过过程链接表转发对 lib\_gap\_inquiry\_control 的调用。 | 已注释 | — |
| [0x30844](0x30844.c) | `obex_message_builder_header_add_byte` | 通过过程链接表转发对 obex\_message\_builder\_header\_add\_byte 的调用。 | 已注释 | — |
| [0x30850](0x30850.c) | `WebRtcVad_InitCore` | 通过过程链接表转发对 WebRtcVad\_InitCore 的调用。 | 已注释 | — |
| [0x30854](0x30854.c) | `WebRtcVad_InitCore` | 通过过程链接表转发对 WebRtcVad\_InitCore 的调用。 | 已注释 | — |
| [0x30860](0x30860.c) | `process_data` | 通过过程链接表转发对 process\_data 的调用。 | 已注释 | — |
| [0x30870](0x30870.c) | `WebRtcSpl_UpBy2IntToShort` | 通过过程链接表转发对 WebRtcSpl\_UpBy2IntToShort 的调用。 | 已注释 | — |
| [0x3087c](0x3087c.c) | `des_iterator_get_type` | 通过过程链接表转发对 des\_iterator\_get\_type 的调用。 | 已注释 | — |
| [0x30888](0x30888.c) | `avrcp_ct_set_busy` | 通过过程链接表转发对 avrcp\_ct\_set\_busy 的调用。 | 已注释 | — |
| [0x30894](0x30894.c) | `obex_message_builder_request_create_abort` | 通过过程链接表转发对 obex\_message\_builder\_request\_create\_abort 的调用。 | 已注释 | — |
| [0x308a0](0x308a0.c) | `L2CAP_EVENT_DEBUG` | 通过过程链接表转发对 L2CAP\_EVENT\_DEBUG 的调用。 | 已注释 | — |
| [0x308ac](0x308ac.c) | `<EXTERNAL>::audio_recorder_impl_create_uplink` | 通过过程链接表转发对 audio\_recorder\_impl\_create\_uplink 的调用。 | 已注释 | — |
| [0x308b8](0x308b8.c) | `WebRtcNs_SpeechNoiseProb` | 通过过程链接表转发对 WebRtcNs\_SpeechNoiseProb 的调用。 | 已注释 | — |
| [0x308c4](0x308c4.c) | `AT_INDICATE_HFP_CLIP` | 通过过程链接表转发对 AT\_INDICATE\_HFP\_CLIP 的调用。 | 已注释 | — |
| [0x308d0](0x308d0.c) | `goep_client_get_request_opcode` | 通过过程链接表转发对 goep\_client\_get\_request\_opcode 的调用。 | 已注释 | — |
| [0x308dc](0x308dc.c) | `goep_client_execute` | 通过过程链接表转发对 goep\_client\_execute 的调用。 | 已注释 | — |
| [0x308e8](0x308e8.c) | `le_peripheral_init` | 通过过程链接表转发对 le\_peripheral\_init 的调用。 | 已注释 | — |
| [0x308f4](0x308f4.c) | `internal_CalculateFramelen` | 通过过程链接表转发对 internal\_CalculateFramelen 的调用。 | 已注释 | — |
| [0x308f8](0x308f8.c) | `internal_CalculateFramelen` | 通过过程链接表转发对 internal\_CalculateFramelen 的调用。 | 已注释 | — |
| [0x30904](0x30904.c) | `avrcp_ct_notification_trackchanged` | 通过过程链接表转发对 avrcp\_ct\_notification\_trackchanged 的调用。 | 已注释 | — |
| [0x30910](0x30910.c) | `RFCOMM_EVENT_DEBUG` | 通过过程链接表转发对 RFCOMM\_EVENT\_DEBUG 的调用。 | 已注释 | — |
| [0x3091c](0x3091c.c) | `app_get_database` | 通过过程链接表转发对 app\_get\_database 的调用。 | 已注释 | — |
| [0x30920](0x30920.c) | `app_get_database` | 通过过程链接表转发对 app\_get\_database 的调用。 | 已注释 | — |
| [0x3093c](0x3093c.c) | `<EXTERNAL>::readdir` | 通过过程链接表转发对 readdir 的调用。 | 已注释 | — |
| [0x30948](0x30948.c) | `btAPI_Central_Connect` | 通过过程链接表转发对 btAPI\_Central\_Connect 的调用。 | 已注释 | — |
| [0x30954](0x30954.c) | `a2dp_sink_get_samplerate` | 通过过程链接表转发对 a2dp\_sink\_get\_samplerate 的调用。 | 已注释 | — |
| [0x30960](0x30960.c) | `pbapc_is_callhistory_downloading` | 通过过程链接表转发对 pbapc\_is\_callhistory\_downloading 的调用。 | 已注释 | — |
| [0x3097c](0x3097c.c) | `<EXTERNAL>::dlopen` | 通过过程链接表转发对 dlopen 的调用。 | 已注释 | — |
| [0x30988](0x30988.c) | `a2dp_sink_get_connected_device` | 通过过程链接表转发对 a2dp\_sink\_get\_connected\_device 的调用。 | 已注释 | — |
| [0x30994](0x30994.c) | `SynthWindow80_generated` | 通过过程链接表转发对 SynthWindow80\_generated 的调用。 | 已注释 | — |
| [0x309a0](0x309a0.c) | `lib_avctp_controller_get_supported_events` | 通过过程链接表转发对 lib\_avctp\_controller\_get\_supported\_events 的调用。 | 已注释 | — |
| [0x309ac](0x309ac.c) | `<EXTERNAL>::pow` | 通过过程链接表转发对 pow 的调用。 | 已注释 | — |
| [0x309bc](0x309bc.c) | `bw_debug` | 通过过程链接表转发对 bw\_debug 的调用。 | 已注释 | — |
| [0x309c8](0x309c8.c) | `AT_INDICATE_INIT_COMPLETE` | 通过过程链接表转发对 AT\_INDICATE\_INIT\_COMPLETE 的调用。 | 已注释 | — |

<a id="range-1000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x309d4](0x309d4.c) | `btstack_hid_get_report_size_for_id` | 通过过程链接表转发对 btstack\_hid\_get\_report\_size\_for\_id 的调用。 | 已注释 | — |
| [0x309e0](0x309e0.c) | `<EXTERNAL>::tolower` | 通过过程链接表转发对 tolower 的调用。 | 已注释 | — |
| [0x309ec](0x309ec.c) | `AT_INDICATE_A2DP_CODEC_INFO` | 通过过程链接表转发对 AT\_INDICATE\_A2DP\_CODEC\_INFO 的调用。 | 已注释 | — |
| [0x309f8](0x309f8.c) | `<EXTERNAL>::fchmod` | 通过过程链接表转发对 fchmod 的调用。 | 已注释 | — |
| [0x30a04](0x30a04.c) | `lib_hid_device_unregister_service` | 通过过程链接表转发对 lib\_hid\_device\_unregister\_service 的调用。 | 已注释 | — |
| [0x30a10](0x30a10.c) | `phonebook_db_save_entries` | 通过过程链接表转发对 phonebook\_db\_save\_entries 的调用。 | 已注释 | — |
| [0x30a1c](0x30a1c.c) | `hfp_parameter_type` | 通过过程链接表转发对 hfp\_parameter\_type 的调用。 | 已注释 | — |
| [0x30a28](0x30a28.c) | `WebRtcSpl_MemSetW16` | 通过过程链接表转发对 WebRtcSpl\_MemSetW16 的调用。 | 已注释 | — |
| [0x30a34](0x30a34.c) | `lib_pbap_lookup_by_number` | 通过过程链接表转发对 lib\_pbap\_lookup\_by\_number 的调用。 | 已注释 | — |
| [0x30a40](0x30a40.c) | `a2dp_codec_handle_cap` | 通过过程链接表转发对 a2dp\_codec\_handle\_cap 的调用。 | 已注释 | — |
| [0x30a4c](0x30a4c.c) | `parse_config_file` | 通过过程链接表转发对 parse\_config\_file 的调用。 | 已注释 | — |
| [0x30a5c](0x30a5c.c) | `big_endian_read_16` | 通过过程链接表转发对 big\_endian\_read\_16 的调用。 | 已注释 | — |
| [0x30a88](0x30a88.c) | `<EXTERNAL>::strcmp` | 通过过程链接表转发对 strcmp 的调用。 | 已注释 | — |
| [0x30a94](0x30a94.c) | `spp_get_mtu` | 通过过程链接表转发对 spp\_get\_mtu 的调用。 | 已注释 | — |
| [0x30aa0](0x30aa0.c) | `WebRtc_FreeBinaryDelayEstimatorFarend` | 通过过程链接表转发对 WebRtc\_FreeBinaryDelayEstimatorFarend 的调用。 | 已注释 | — |
| [0x30aac](0x30aac.c) | `WebRtcSpl_32khzTo22khzIntToInt` | 通过过程链接表转发对 WebRtcSpl\_32khzTo22khzIntToInt 的调用。 | 已注释 | — |
| [0x30ab8](0x30ab8.c) | `hci_get_h5_transport_instance` | 通过过程链接表转发对 hci\_get\_h5\_transport\_instance 的调用。 | 已注释 | — |
| [0x30ac4](0x30ac4.c) | `WebRtcAec_InitAec` | 通过过程链接表转发对 WebRtcAec\_InitAec 的调用。 | 已注释 | — |
| [0x30ad0](0x30ad0.c) | `<EXTERNAL>::cfsetispeed` | 通过过程链接表转发对 cfsetispeed 的调用。 | 已注释 | — |
| [0x30adc](0x30adc.c) | `lib_pbap_client_connect` | 通过过程链接表转发对 lib\_pbap\_client\_connect 的调用。 | 已注释 | — |
| [0x30aec](0x30aec.c) | `goep_client_request_can_send_now` | 通过过程链接表转发对 goep\_client\_request\_can\_send\_now 的调用。 | 已注释 | — |
| [0x30af8](0x30af8.c) | `lib_gatt_client_write_using_handle` | 通过过程链接表转发对 lib\_gatt\_client\_write\_using\_handle 的调用。 | 已注释 | — |
| [0x30b04](0x30b04.c) | `config_read_tag` | 通过过程链接表转发对 config\_read\_tag 的调用。 | 已注释 | — |
| [0x30b10](0x30b10.c) | `<EXTERNAL>::__errno_location` | 通过过程链接表转发对 \_\_errno\_location 的调用。 | 已注释 | — |
| [0x30b1c](0x30b1c.c) | `btAPI_HID_SendReport` | 通过过程链接表转发对 btAPI\_HID\_SendReport 的调用。 | 已注释 | — |
| [0x30b28](0x30b28.c) | `little_endian_read_32` | 通过过程链接表转发对 little\_endian\_read\_32 的调用。 | 已注释 | — |
| [0x30b34](0x30b34.c) | `lib_gap_refresh_local_device_name` | 通过过程链接表转发对 lib\_gap\_refresh\_local\_device\_name 的调用。 | 已注释 | — |
| [0x30b40](0x30b40.c) | `<EXTERNAL>::pthread_self` | 通过过程链接表转发对 pthread\_self 的调用。 | 已注释 | — |
| [0x30b4c](0x30b4c.c) | `obex_iterator_get_data` | 通过过程链接表转发对 obex\_iterator\_get\_data 的调用。 | 已注释 | — |
| [0x30b58](0x30b58.c) | `app_set_transport_mode` | 通过过程链接表转发对 app\_set\_transport\_mode 的调用。 | 已注释 | — |
| [0x30b64](0x30b64.c) | `WebRtc_DelayEstimatorProcessFloat` | 通过过程链接表转发对 WebRtc\_DelayEstimatorProcessFloat 的调用。 | 已注释 | — |
| [0x30b70](0x30b70.c) | `pbapc_save_photo` | 通过过程链接表转发对 pbapc\_save\_photo 的调用。 | 已注释 | — |
| [0x30b7c](0x30b7c.c) | `hfp_sink_get_aud_state` | 通过过程链接表转发对 hfp\_sink\_get\_aud\_state 的调用。 | 已注释 | — |
| [0x30b88](0x30b88.c) | `AT_INDICATE_CONN_NR` | 通过过程链接表转发对 AT\_INDICATE\_CONN\_NR 的调用。 | 已注释 | — |
| [0x30b94](0x30b94.c) | `l2cap_can_send_prepared_packet_now` | 通过过程链接表转发对 l2cap\_can\_send\_prepared\_packet\_now 的调用。 | 已注释 | — |
| [0x30ba0](0x30ba0.c) | `spp_evt_callback` | 通过过程链接表转发对 spp\_evt\_callback 的调用。 | 已注释 | — |
| [0x30bac](0x30bac.c) | `btstack_hid_report_id_declared` | 通过过程链接表转发对 btstack\_hid\_report\_id\_declared 的调用。 | 已注释 | — |
| [0x30bb8](0x30bb8.c) | `app_update_profile_state` | 通过过程链接表转发对 app\_update\_profile\_state 的调用。 | 已注释 | — |
| [0x30bc4](0x30bc4.c) | `l2cap_create_ertm_channel` | 通过过程链接表转发对 l2cap\_create\_ertm\_channel 的调用。 | 已注释 | — |
| [0x30bd0](0x30bd0.c) | `WebRtcVad_ValidRateAndFrameLength` | 通过过程链接表转发对 WebRtcVad\_ValidRateAndFrameLength 的调用。 | 已注释 | — |
| [0x30bdc](0x30bdc.c) | `hci_max_acl_data_packet_length` | 通过过程链接表转发对 hci\_max\_acl\_data\_packet\_length 的调用。 | 已注释 | — |
| [0x30be8](0x30be8.c) | `iap_evt_callback` | 通过过程链接表转发对 iap\_evt\_callback 的调用。 | 已注释 | — |
| [0x30bf4](0x30bf4.c) | `lib_avrcp_controller_set_repeat_mode` | 通过过程链接表转发对 lib\_avrcp\_controller\_set\_repeat\_mode 的调用。 | 已注释 | — |
| [0x30c00](0x30c00.c) | `<EXTERNAL>::__cxa_finalize` | 通过过程链接表转发对 \_\_cxa\_finalize 的调用。 | 已注释 | — |
| [0x30c1c](0x30c1c.c) | `hci_drop_link_key_for_bd_addr` | 通过过程链接表转发对 hci\_drop\_link\_key\_for\_bd\_addr 的调用。 | 已注释 | — |
| [0x30c28](0x30c28.c) | `<EXTERNAL>::sprintf` | 通过过程链接表转发对 sprintf 的调用。 | 已注释 | — |
| [0x30c34](0x30c34.c) | `command_line_init` | 通过过程链接表转发对 command\_line\_init 的调用。 | 已注释 | — |
| [0x30c40](0x30c40.c) | `avrcp_ct_get_connected_device` | 通过过程链接表转发对 avrcp\_ct\_get\_connected\_device 的调用。 | 已注释 | — |
| [0x30c4c](0x30c4c.c) | `<EXTERNAL>::pthread_join` | 通过过程链接表转发对 pthread\_join 的调用。 | 已注释 | — |
| [0x30c58](0x30c58.c) | `hci_ssp_supported_on_both_sides` | 通过过程链接表转发对 hci\_ssp\_supported\_on\_both\_sides 的调用。 | 已注释 | — |
| [0x30c64](0x30c64.c) | `<EXTERNAL>::dlclose` | 通过过程链接表转发对 dlclose 的调用。 | 已注释 | — |
| [0x30c74](0x30c74.c) | `btAPI_A2DP_SNK_Disconnect` | 通过过程链接表转发对 btAPI\_A2DP\_SNK\_Disconnect 的调用。 | 已注释 | — |
| [0x30c84](0x30c84.c) | `browsing_set_state` | 通过过程链接表转发对 browsing\_set\_state 的调用。 | 已注释 | — |
| [0x30c90](0x30c90.c) | `app_handle_inquiry_scan_result` | 通过过程链接表转发对 app\_handle\_inquiry\_scan\_result 的调用。 | 已注释 | — |
| [0x30ca0](0x30ca0.c) | `lib_gap_connectable_control` | 通过过程链接表转发对 lib\_gap\_connectable\_control 的调用。 | 已注释 | — |
| [0x30ccc](0x30ccc.c) | `hci_init` | 通过过程链接表转发对 hci\_init 的调用。 | 已注释 | — |
| [0x30cd8](0x30cd8.c) | `de_state_init` | 通过过程链接表转发对 de\_state\_init 的调用。 | 已注释 | — |
| [0x30ce4](0x30ce4.c) | `WebRtcSpl_LPBy2IntToInt` | 通过过程链接表转发对 WebRtcSpl\_LPBy2IntToInt 的调用。 | 已注释 | — |
| [0x30cf0](0x30cf0.c) | `MMU_Init` | 通过过程链接表转发对 MMU\_Init 的调用。 | 已注释 | — |
| [0x30cfc](0x30cfc.c) | `bt_disc_socket` | 通过过程链接表转发对 bt\_disc\_socket 的调用。 | 已注释 | — |
| [0x30d08](0x30d08.c) | `<EXTERNAL>::fputs` | 通过过程链接表转发对 fputs 的调用。 | 已注释 | — |
| [0x30d14](0x30d14.c) | `MMU_Info` | 通过过程链接表转发对 MMU\_Info 的调用。 | 已注释 | — |
| [0x30d34](0x30d34.c) | `lib_hci_request_send_vendor_cmd` | 通过过程链接表转发对 lib\_hci\_request\_send\_vendor\_cmd 的调用。 | 已注释 | — |
| [0x30d40](0x30d40.c) | `WebRtcAec_SetSystemDelay` | 通过过程链接表转发对 WebRtcAec\_SetSystemDelay 的调用。 | 已注释 | — |
| [0x30d50](0x30d50.c) | `gatt_client_read_characteristic_descriptor_using_descriptor_handle` | 通过过程链接表转发对 gatt\_client\_read\_characteristic\_descriptor\_using\_descriptor\_handle 的调用。 | 已注释 | — |
| [0x30d60](0x30d60.c) | `entry` | 将调用转交给 \_\_gmon\_start\_\_，不传入参数。 | 已注释 | — |
| [0x30d84](0x30d84.c) | `FUN_00030d84` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x30db0](0x30db0.c) | `FUN_00030db0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x30de4](0x30de4.c) | `_FINI_0` | ELF 退出清理，0xd80c0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x30c00 调用 \_\_cxa\_finalize，再调用 0x30d84 并将该字节置 1。 | 已确认（静态）、重点复核 | — |
| [0x30e24](0x30e24.c) | `_INIT_0` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x30e28](0x30e28.c) | `HAL_Delay_Ms` | 将调用转交给 usleep。 | 已注释 | — |
| [0x30e34](0x30e34.c) | `HAL_Delay_Us` | 调用 usleep 并返回其结果。 | 已注释 | — |
| [0x30e38](0x30e38.c) | `HAL_System_Reset` | 记录系统复位原因到全局变量 bt\_thread\_dead 并输出调试日志的 HAL 复位接口。 | 已确认（静态）、重点复核 | — |
| [0x30e68](0x30e68.c) | `HAL_Console_SendBytes` | 通过表中偏移 0x20 处的函数指针转发调用。 | 已注释 | conditional 跳转目标未完全恢复（0x00030e74） 按原厂 ELF（Thumb）反汇编至警告点：0x30e74: 0x20e72 ldr r3, \[r3, #0x20\]；0x20e74 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x30e80](0x30e80.c) | `HAL_Console_SendString` | 调用 strlen 计算字符串长度。 | 已注释 | — |
| [0x30eac](0x30eac.c) | `HAL_HUART_Init` | 获取 host control 实例并调用其虚表初始化/启动回调完成 HUART 初始化。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00030ecc） 按原厂 ELF（Thumb）反汇编至警告点：0x30ecc: 0x20eca ldr r3, \[r3, #8\]；0x20ecc bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x30ed8](0x30ed8.c) | `HAL_BTCHIP_Enable` | 按开关参数控制蓝牙芯片使能：关闭时调用底层回调并延时，开启时轮询芯片检测直到就绪。 | 已确认（静态）、重点复核 | — |
| [0x30f10](0x30f10.c) | `HAL_Init` | 初始化 HAL 全局实例，注册 NVM、BPIO、音频控制对象并调用各自初始化入口。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00030f58） 按原厂 ELF（Thumb）反汇编至警告点：0x30f58: 0x20f56 ldr r3, \[r3, #8\]；0x20f58 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x31030](0x31030.c) | `FUN_00031030` | 将常用波特率数值映射为 termios 速率常量并设置串口输入/输出波特率。 | 已确认（静态）、重点复核 | — |
| [0x31264](0x31264.c) | `FUN_00031264` | 向 host control FIFO 写入数据，余量不足时记录溢出并清空队列，随后使能发送处理流程。 | 已确认（静态）、重点复核 | — |
| [0x31428](0x31428.c) | `FUN_00031428` | 设置蓝牙芯片串口波特率并用 clock\_gettime 统计耗时。 | 已确认（静态）、重点复核 | — |
| [0x31494](0x31494.c) | `FUN_00031494` | 打开配置的蓝牙芯片串口，配置 raw 模式、波特率和流控后注册到 Blueware 轮询。 | 已确认（静态）、重点复核 | — |
| [0x31680](0x31680.c) | `uart_xfer_recv` | 向串口写入请求帧后 poll 等待响应并读取，支持超时重试与 POLLERR/POLLHUP 检查。 | 已确认（静态）、重点复核 | — |
| [0x317bc](0x317bc.c) | `host_control_uart_open_prepare` | 创建 PTY 主设备并把 /dev/bw\_serial 符号链接指向其从端，作为 host control 串口通道。 | 已确认（静态）、重点复核 | — |
| [0x31a10](0x31a10.c) | `bt_chipset_detect` | 通过翻转 BPIO、打开配置串口并发送 8 字节探测帧来检测蓝牙芯片是否存在并返回检测值。 | 已确认（静态）、重点复核 | — |
| [0x31bdc](0x31bdc.c) | `get_host_control_instance` | 读取 host\_control\_instance。 | 已注释 | — |
| [0x31be8](0x31be8.c) | `get_bt_chipset_uart_instance` | 读取 bt\_chipset\_uart\_instance。 | 已注释 | — |
| [0x31bf4](0x31bf4.c) | `FUN_00031bf4` | 将配置的 BPIO 引脚拉低以复位连接的外设。 | 已确认（静态）、重点复核 | — |
| [0x31c24](0x31c24.c) | `FUN_00031c24` | 将配置的 BPIO 引脚拉高以使能/置位外设。 | 已确认（静态）、重点复核 | — |
| [0x31c54](0x31c54.c) | `FUN_00031c54` | 按全局配置初始化 BPIO/GPIO 引脚：支持 gpio sysfs 导出、rfkill state 文件、sp\_gpio 和 GPIO ioctl 四种模式并保存引脚号与文件描述符。 | 已确认（静态）、重点复核 | — |
| [0x321ac](0x321ac.c) | `hal_get_bpio_instance` | 根据全局配置第 7 项是否为空返回 BPIO 实例虚表指针或 NULL。 | 已确认（静态）、重点复核 | — |
| [0x321c4](0x321c4.c) | `FUN_000321c4` | 从 NVM 文件读取 0x290 字节数据库块并用 CRC16-CCITT-FALSE 校验其完整性。 | 已确认（静态）、重点复核 | — |
| [0x322b4](0x322b4.c) | `FUN_000322b4` | 将内存中的 NVM 数据库块（0x290 字节）写回对应文件并刷盘。 | 已确认（静态）、重点复核 | — |
| [0x32350](0x32350.c) | `FUN_00032350` | 把 NVM 数据库重置为出厂默认内容（版本号、日期、FSC-CARKIT 配置项、支持的 profiles 等）并回写两个数据库页。 | 已确认（静态）、重点复核 | — |
| [0x32508](0x32508.c) | `FUN_00032508` | 重新计算 NVM 数据库 CRC16 并写入第二页数据库文件、fsync 后再写第一页，实现双页冗余落盘。 | 已确认（静态）、重点复核 | — |
| [0x325b0](0x325b0.c) | `FUN_000325b0` | 初始化 NVM 配置数据库：生成 bw\_conf0/1.db 路径、校验并修复双页、按软件版本决定是否恢复默认、解析外部配置，并加载或生成蓝牙 MAC 地址。 | 已确认（静态）、重点复核 | — |
| [0x32abc](0x32abc.c) | `nvm_update_bd_addr` | 更新 NVM 中的蓝牙 MAC 地址并触发数据库保存，跳过全零及与预置值或当前值相同的地址。 | 已确认（静态）、重点复核 | — |
| [0x32b20](0x32b20.c) | `hal_get_nvm_instance` | 返回 NVM 管理模块的实例虚表指针。 | 已确认（静态）、重点复核 | — |
| [0x32b58](0x32b58.c) | `FUN_00032b58` | 音频播放线程：在播放缓冲有数据时取 4KB PCM 块写入 audio track 并处理写失败日志。 | 已确认（静态）、重点复核 | — |
| [0x32c48](0x32c48.c) | `FUN_00032c48` | 音频 UART PCM 线程：在 FIFO 8/9 与 12 槽环形缓冲之间按 320 字节块收发 PCM，静音时把麦克风数据清零。 | 已确认（静态）、重点复核 | — |
| [0x32ea4](0x32ea4.c) | `FUN_00032ea4` | 打印音频播放/录音缓存计数及 FIFO 8/9 可读量，并返回音频模块状态码（未打开 -3、损坏 -10、正常 0）。 | 已确认（静态）、重点复核 | — |
| [0x32f6c](0x32f6c.c) | `FUN_00032f6c` | 铃声播放线程：从配置打开的铃声文件按 4KB 读取 PCM 写入 ringtone audio track，读到文件尾后回卷到 0x2c 循环播放。 | 已确认（静态）、重点复核 | — |
| [0x33150](0x33150.c) | `FUN_00033150` | 打开指定音频通道：通道 1 为普通播放、通道 2 读取配置的铃声文件头并选择采样率、通道 3 为 44.1/48kHz 的 PCM FIFO 录音；同一时刻只允许一个通道。 | 已确认（静态）、重点复核 | — |
| [0x33300](0x33300.c) | `FUN_00033300` | SBC 解码播放主线程：初始化 SBC 解码器、audio track 与播放子线程，持续从 FIFO 7 读取 SBC 帧解码到双缓冲，并在退出时回收资源。 | 已确认（静态）、重点复核 | — |
| [0x33630](0x33630.c) | `FUN_00033630` | 按当前音频通道模式启动或停止播放：通道 2（铃声）、3（A2DP SBC 解码）、1（SCO）分别创建对应播放线程或配置/使能 PCM 通路。 | 已确认（静态）、重点复核 | — |
| [0x33a14](0x33a14.c) | `FUN_00033a14` | SCO 语音收发主线程：初始化 WebRTC/重采样/CVSD 与 HFP 音频轨、上行录音器，循环把 12 槽环形缓冲中的 320 字节 PCM 块送入音频轨和录音器，并启停 UART PCM 线程。 | 已确认（静态）、重点复核 | — |
| [0x34290](0x34290.c) | `aud_sco_push_pcm_data` | SCO 上行 PCM 推入 FIFO 8：8kHz 时对输入帧做 CVSD PLC 解码后写入，16kHz 的 0x3f 帧写入 0 字节占位。 | 已确认（静态）、重点复核 | — |
| [0x3437c](0x3437c.c) | `aud_sco_pop_pcm_data` | 从音频 FIFO 9 弹出 SCO PCM 数据并输出到调用方缓冲，16kHz 时固定取 0xf0 字节，数据不足时计数并返回失败。 | 已确认（静态）、重点复核 | — |
| [0x34430](0x34430.c) | `get_audio_control_instance` | 读取 audio\_control\_instance。 | 已注释 | — |
| [0x34478](0x34478.c) | `BTSrv_regBTServiceCallback` | 初始化全局配置并注册蓝牙服务回调函数指针。 | 已确认（静态）、重点复核 | — |
| [0x344b8](0x344b8.c) | `BTSrv_regBTConnectionCallback` | 注册蓝牙连接状态回调函数指针。 | 已确认（静态）、重点复核 | — |
| [0x344f0](0x344f0.c) | `BTSrv_unregBTServiceCallback` | 注销蓝牙服务回调（置空 mBTSrv\_ServiceCBK）。 | 已确认（静态）、重点复核 | — |
| [0x34524](0x34524.c) | `BTSrv_unregBTConnectionCallback` | 注销蓝牙连接回调（置空 mBTSrv\_ConnectionCBK）。 | 已确认（静态）、重点复核 | — |
| [0x34558](0x34558.c) | `BTSrv_initBTService` | 初始化蓝牙服务：打印配置、启动主流程，并最多重试 10 次经 host control 例程打开 BT 串口直到成功。 | 已确认（静态）、重点复核 | — |
| [0x3465c](0x3465c.c) | `BTSrv_deinitBTService` | 停止蓝牙服务：关闭主流程并清除初始化标志。 | 已确认（静态）、重点复核 | — |
| [0x34698](0x34698.c) | `BTSrv_enable` | 启用蓝牙服务：按需登记服务/连接回调并发送 AT+BTEN 命令，返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x346f4](0x346f4.c) | `BTSrv_enable_ex` | 蓝牙服务扩展启用接口的占位实现，仅打印接口日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x34718](0x34718.c) | `BTSrv_disable` | 关闭蓝牙服务：发送 AT+BTEN 关机命令并返回结果符号位。 | 已确认（静态）、重点复核 | — |
| [0x34750](0x34750.c) | `BTSrv_isEnabled` | 综合电源调度、上电状态、忙状态和消息队列判断蓝牙服务是否处于使能状态并输出布尔结果。 | 已确认（静态）、重点复核 | — |
| [0x347d8](0x347d8.c) | `BTSrv_startAutoConnection` | 启动蓝牙自动回连：发送 AT+HFPCFG 开启命令并返回结果符号位。 | 已确认（静态）、重点复核 | — |
| [0x34810](0x34810.c) | `BTSrv_startAutoConnectionAddr` | 按地址启动自动回连的接口占位实现，仅打印日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x34834](0x34834.c) | `BTSrv_stopAutoConnection` | 停止蓝牙自动回连：发送 AT+HFPCFG 关闭命令并返回结果符号位。 | 已确认（静态）、重点复核 | — |
| [0x3486c](0x3486c.c) | `BTSrv_setDropAutoConnectionSwitch` | 设置回连切换开关的接口占位实现，仅打印日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x34890](0x34890.c) | `BTSrv_setScanMode` | 设置蓝牙扫描模式的接口占位实现，仅记录入参日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x348b4](0x348b4.c) | `BTSrv_getScanMode` | 读取服务初始化标志和状态位，向调用方输出当前扫描模式（0/1/2）。 | 已确认（静态）、重点复核 | — |
| [0x34914](0x34914.c) | `BTSrv_isDiscovering` | 根据状态字低位计算是否正在发现设备并输出布尔值。 | 已确认（静态）、重点复核 | — |
| [0x34950](0x34950.c) | `BTSrv_cancelDiscovery` | 取消蓝牙设备发现：发送 AT+SCAN 停止扫描命令并返回结果符号位。 | 已确认（静态）、重点复核 | — |
| [0x34988](0x34988.c) | `BTSrv_startDiscovery` | 启动蓝牙设备发现：发送带扫描参数（%s=1,20,,,,000400）的 AT+SCAN 命令。 | 已确认（静态）、重点复核 | — |
| [0x349c0](0x349c0.c) | `BTSrv_getState` | 结合服务初始化标志与状态位计算蓝牙服务状态码（0/1/2/3）并输出。 | 已确认（静态）、重点复核 | — |
| [0x34a24](0x34a24.c) | `BTSrv_getRemoteDevicesNum` | 返回 inquiry 扫描发现的远程设备数量。 | 已确认（静态）、重点复核 | — |
| [0x34a60](0x34a60.c) | `BTSrv_getRemoteDevice` | 按 MAC 地址在已配对设备或 inquiry 发现列表（16 项、跨度 0x30）中查找远程设备并填充输出结构。 | 已确认（静态）、重点复核 | — |
| [0x34c5c](0x34c5c.c) | `BTSrv_getRemoteDeviceByIndex` | 按 1 起始序号从 inquiry 发现设备表（16 项、每项 0x30 字节）拷贝远程设备信息，越界返回 3。 | 已确认（静态）、重点复核 | — |
| [0x34cd0](0x34cd0.c) | `BTSrv_createBond` | 对指定蓝牙地址发起 HFP 配对/连接，发送 AT+HFPCONN 命令并返回失败标志位。 | 已确认（静态）、重点复核 | — |
| [0x34d18](0x34d18.c) | `BTSrv_getBondedDevicesNum` | 查询已配对设备数量并输出。 | 已确认（静态）、重点复核 | — |
| [0x34d44](0x34d44.c) | `BTSrv_getBondedDeviceByIndex` | 按序号读取已配对设备信息：校验数量、取地址/名称、COD，并综合 GAP 与 HFP/A2DP/IAP/SPP/AAP 状态填充连接状态字段。 | 已确认（静态）、重点复核 | — |
| [0x34e54](0x34e54.c) | `BTSrv_setBondedDeviceSortByIndex` | 按序号排序已配对设备的接口占位实现，仅打印日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x34e78](0x34e78.c) | `BTSrv_setBondedDevice` | 设置已配对设备信息的接口占位实现，仅打印日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x34e9c](0x34e9c.c) | `BTSrv_getDeviceState` | 查询指定地址设备的状态：未配对为 0，已配对未建立 GAP 连接为 1，存在活动 profile 时为 2，并输出各 profile 状态日志。 | 已确认（静态）、重点复核 | — |
| [0x34f68](0x34f68.c) | `BTSrv_getLocalBtName` | 读取本地蓝牙名称（NVM 数据库偏移 0x24 的字符串）并复制到调用方缓冲，按缓冲长度截断并补 NUL。 | 已确认（静态）、重点复核 | — |
| [0x34fbc](0x34fbc.c) | `BTSrv_setLocalBtName` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x35010](0x35010.c) | `BTSrv_getLocalBtAddr` | 读取本地蓝牙地址（数据库偏移 0x18）并以反序字节写入输出缓冲。 | 已确认（静态）、重点复核 | — |
| [0x3504c](0x3504c.c) | `BTSrv_setLocalBtAddr` | 设置本地蓝牙地址的接口占位实现，仅打印日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35070](0x35070.c) | `BTSrv_setLocalPin` | 调用 strcpy 复制字符串。 | 已注释 | — |
| [0x350a4](0x350a4.c) | `BTSrv_getLocalPin` | 读取本地配对 PIN 码（数据库偏移 0x62 的字符串）到调用方缓冲。 | 已确认（静态）、重点复核 | — |
| [0x350f8](0x350f8.c) | `BTSrv_getDiscoverableTimeout` | 返回可发现超时时间固定值 120 秒。 | 已确认（静态）、重点复核 | — |
| [0x35120](0x35120.c) | `BTSrv_setDiscoverableTimeout` | 设置可发现超时的接口占位实现，仅记录参数日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35144](0x35144.c) | `BTSrv_isScoAudioOn` | 查询 SCO 音频是否已开启并输出布尔值。 | 已确认（静态）、重点复核 | — |
| [0x35178](0x35178.c) | `BTSrv_isA2dpInOn` | 查询 A2DP 接收（sink）状态是否为 5，输出布尔值。 | 已确认（静态）、重点复核 | — |
| [0x351b0](0x351b0.c) | `BTSrv_isA2dpOutOn` | 查询 A2DP 发送（source）是否开启，当前固定输出 0。 | 已确认（静态）、重点复核 | — |
| [0x351d8](0x351d8.c) | `BTSrv_removeBond` | 通过 AT+PLIST 命令删除指定蓝牙地址的配对记录并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x35220](0x35220.c) | `BTSrv_setPinReply` | 向指定设备回复 PIN 码，发送 AT+PIN 命令并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x35268](0x35268.c) | `BTSrv_setPairingConfirmation` | 发送配对确认结果：把地址与 param\_2==1 的布尔值经 AT+CFM 发给蓝牙芯片。 | 已确认（静态）、重点复核 | — |
| [0x352b8](0x352b8.c) | `BTSrv_setPairMode` | 设置配对模式的接口占位实现，仅打印日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x352dc](0x352dc.c) | `BTSrv_connect` | 按 profile 类型向指定地址发起连接：0/6 发 AT+HFPCONN、2 发 AT+A2DPCONN、3 发 AT+IAPCONN，类型 1 直接成功，未知类型返回 1。 | 已确认（静态）、重点复核 | — |
| [0x3538c](0x3538c.c) | `BTSrv_disconnect` | 断开指定设备的 profile 连接：按当前状态与类型发送 AT+HFPDISC/AT+A2DPDISC/AT+IAPDISC，HFP 与 A2DP 同时需要断开时改发 AT+DSCA。 | 已确认（静态）、重点复核 | — |
| [0x35510](0x35510.c) | `BTSrv_getConnectionState` | 查询指定设备在指定 profile 下的连接状态，输出 2 表示已连接、1 表示连接中/活动、0 表示未连接。 | 已确认（静态）、重点复核 | — |
| [0x35614](0x35614.c) | `BTSrv_setDenyConnection` | 设置拒绝指定地址连接的接口占位实现，仅打印日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35644](0x35644.c) | `BTSrv_clearDenyConnection` | 清除拒绝连接设置的接口占位实现，仅打印日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x3566c](0x3566c.c) | `BTSrv_userReset` | 用户复位：发送 AT+REBOOT 命令重启蓝牙芯片并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x356a0](0x356a0.c) | `BTSrv_factoryReset` | 恢复出厂设置：发送 AT+RESTORE 命令并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x356d4](0x356d4.c) | `BTSrv_setDutMode` | 设置 DUT 测试模式的接口占位实现，仅打印日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x356f8](0x356f8.c) | `BTSrv_setLocalUuid` | 设置本地 UUID 的接口：记录日志并对 UUID 数据做 hexdump，未写入状态。 | 已确认（静态）、重点复核 | — |
| [0x35730](0x35730.c) | `BTSrv_getDeviceUuid` | 按蓝牙地址查询设备 UUID：已配对设备按 COD 位填充固定 16/32 字节 UUID，否则在 inquiry 发现表中定位并复制对应 UUID，未找到返回 1。 | 已确认（静态）、重点复核 | — |
| [0x35964](0x35964.c) | `BTSrv_getVersion` | 生成蓝牙版本字符串（"&lt;config2&gt;,V6.2.8"）并复制到调用方缓冲。 | 已确认（静态）、重点复核 | — |
| [0x359d4](0x359d4.c) | `BTSrv_regSdpRfcommUuid` | 注册 SDP RFCOMM UUID：把 UUID 转十六进制字符串后发送 AT+REGUUID=&lt;uuid&gt;,1 并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x35a30](0x35a30.c) | `BTSrv_unregSdpRfcommUuid` | 注销 SDP RFCOMM UUID：转十六进制字符串后发送 AT+REGUUID=&lt;uuid&gt;,0 并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x35a8c](0x35a8c.c) | `BTSrv_GattregGattUuid` | GATT 注册 UUID 的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35ab0](0x35ab0.c) | `BTSrv_GattunregGattUuid` | GATT 注销 UUID 的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35ad4](0x35ad4.c) | `BTSrv_GattaddPrimaryService` | GATT 添加 Primary Service 的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35af8](0x35af8.c) | `BTSrv_GattaddCharacService` | GATT 添加 Characteristic Service 的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35b1c](0x35b1c.c) | `BTSrv_GattaddDescripService` | GATT 添加 Descriptor Service 的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35b40](0x35b40.c) | `BTSrv_GattaddAllService` | GATT 添加全部服务的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35b64](0x35b64.c) | `BTSrv_GattWriteData` | GATT 写数据的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35b88](0x35b88.c) | `BTSrv_GattDisconnect` | GATT 断开连接的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35bac](0x35bac.c) | `BTSrv_GattSetEventMask` | 设置 GATT 事件掩码的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35bd0](0x35bd0.c) | `BTModeMgr_setHop` | 蓝牙模式管理跳频设置的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35bf4](0x35bf4.c) | `BTModeMgr_setEdrMode` | 蓝牙模式管理 EDR 模式设置的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35c18](0x35c18.c) | `BTModeMgr_setTransMode` | 蓝牙模式管理传输模式设置的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35c3c](0x35c3c.c) | `BTModeMgr_sendPackagedCmd` | 蓝牙模式管理下发打包命令的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35c60](0x35c60.c) | `BTModeMgr_txInit` | 蓝牙模式管理发送初始化的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35c84](0x35c84.c) | `BTModeMgr_rxInit` | 蓝牙模式管理接收初始化的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35ca8](0x35ca8.c) | `BTModeMgr_setDataPattern` | 蓝牙模式管理测试数据模式设置的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35ccc](0x35ccc.c) | `BTModeMgr_setTxPackageType` | 蓝牙模式管理发送包类型设置的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35cf0](0x35cf0.c) | `BTModeMgr_reset` | 蓝牙模式管理复位的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35d14](0x35d14.c) | `BTModeMgr_vcoInit` | 蓝牙模式管理 VCO 初始化的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35d38](0x35d38.c) | `BTModeMgr_vcoSwitchHop` | 蓝牙模式管理 VCO 跳频切换的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35d5c](0x35d5c.c) | `BTModeMgr_setTxPowerLeavel` | 蓝牙模式管理发射功率等级设置的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35d80](0x35d80.c) | `BTModeMgr_pcInit` | 蓝牙模式管理 PC 初始化的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35da4](0x35da4.c) | `BTModeMgr_outTest` | 蓝牙模式管理输出测试的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35dc8](0x35dc8.c) | `BTModeMgr_setPowerLevel` | 蓝牙模式管理功率等级设置的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35dec](0x35dec.c) | `BTModeMgr_micLoopback` | 蓝牙模式管理麦克风环回的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35e10](0x35e10.c) | `BTSrv_getLocalOobData` | 获取本地 OOB 配对数据的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35e34](0x35e34.c) | `BTSrv_GetPhoneCurrentTime` | 获取手机当前时间的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35e58](0x35e58.c) | `BTSrv_GetPhoneRssiValue` | 获取手机 RSSI 值的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x35e7c](0x35e7c.c) | `FUN_00035e7c` | 串口读循环：用 select 等待 DAT\_000d7630 描述符可读后 read 0x800 字节并丢弃，持续排空串口接收数据。 | 已确认（静态）、重点复核 | — |
| [0x35f24](0x35f24.c) | `bt_serial_write` | 向串口描述符 DAT\_000d7630 写入 C 字符串；串口未打开返回 -2，写入长度不符时记录错误。 | 已确认（静态）、重点复核 | — |
| [0x35f74](0x35f74.c) | `send_at_cmd` | 发送 at\_cmd。 | 已注释 | — |
| [0x36020](0x36020.c) | `bt_serial_close` | 关闭已打开的蓝牙串口描述符并复位为 -1。 | 已确认（静态）、重点复核 | — |
| [0x36040](0x36040.c) | `bt_serial_open` | 打开蓝牙串口设备并配置 raw 模式与波特率，随后启动串口读线程持续排空接收数据。 | 已确认（静态）、重点复核 | — |
| [0x36230](0x36230.c) | `BTHidMgr_regDesc` | HID Manager 注册 HID 描述符的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x36254](0x36254.c) | `BTHidMgr_unregDesc` | HID Manager 注销 HID 描述符的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x36278](0x36278.c) | `BTHidMgr_regHidDataCallback` | HID Manager 注册 HID 数据回调的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x3629c](0x3629c.c) | `BTHidMgr_unregHidDataCallback` | HID Manager 注销 HID 数据回调的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x362c0](0x362c0.c) | `BTHidMgr_sendHidData` | HID Manager 发送 HID 数据的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x36400](0x36400.c) | `BTPhoneMgr_BTPhone_regPhoneCallback` | 注册电话管理回调：参数非空时保存到全局 mBTPhoneCBK，否则仅记录 null。 | 已确认（静态）、重点复核 | — |
| [0x36468](0x36468.c) | `BTPhoneMgr_BTPhone_regPhoneDataCallback` | 注册电话数据回调：参数非空时保存到全局 mBTPhoneDataCBK，否则仅记录 null。 | 已确认（静态）、重点复核 | — |
| [0x364d0](0x364d0.c) | `BTPhoneMgr_BTPhone_unregPhoneCallback` | 注销电话管理回调：参数非空时把 mBTPhoneCBK 清零，否则仅记录 null。 | 已确认（静态）、重点复核 | — |
| [0x36538](0x36538.c) | `BTPhoneMgr_BTPhone_unregPhoneDataCallback` | 注销电话数据回调：参数非空时把 mBTPhoneDataCBK 清零，否则仅记录 null。 | 已确认（静态）、重点复核 | — |
| [0x365a0](0x365a0.c) | `BTPhoneMgr_dumpPhone` | 电话管理状态打印的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x365c4](0x365c4.c) | `BTPhoneMgr_isCallProgressing` | 查询当前 HFP 通话是否处于进行中，并将布尔结果写入输出参数。 | 已确认（静态）、重点复核 | — |
| [0x365fc](0x365fc.c) | `BTPhoneMgr_isPhonebookDownloading` | 查询电话本是否正在下载，并将布尔结果写入输出参数。 | 已确认（静态）、重点复核 | — |
| [0x3662c](0x3662c.c) | `BTPhoneMgr_isHistoryDownloading` | 查询通话记录是否正在下载，并将布尔结果写入输出参数。 | 已确认（静态）、重点复核 | — |
| [0x3665c](0x3665c.c) | `BTPhoneMgr_getIncomingCallPhone` | 获取来电号码：仅当 HFP 状态为 5 时读取当前连接设备信息并填充输出，否则返回 1。 | 已确认（静态）、重点复核 | — |
| [0x366a8](0x366a8.c) | `BTPhoneMgr_getOutgoingCallPhone` | 获取去电号码：仅当 HFP 状态为 4 时读取当前连接设备信息并填充输出，否则返回 1。 | 已确认（静态）、重点复核 | — |
| [0x366f4](0x366f4.c) | `BTPhoneMgr_getProgressCallPhone` | 获取通话中号码：仅当 HFP 状态为 6 时读取当前连接设备信息并填充输出，否则返回 1。 | 已确认（静态）、重点复核 | — |
| [0x36740](0x36740.c) | `BTPhoneMgr_getIncomingCallNum` | 获取来电的 CLCC 号码字符串：状态为 5 且号码非空时按缓冲长度截断复制并补 NUL。 | 已确认（静态）、重点复核 | — |
| [0x36798](0x36798.c) | `BTPhoneMgr_getOutgoingCallNum` | 获取去电的 CLCC 号码字符串：状态为 4 且号码非空时按缓冲长度截断复制并补 NUL。 | 已确认（静态）、重点复核 | — |
| [0x367f0](0x367f0.c) | `BTPhoneMgr_BTPhone_getScoSamplingRate` | 获取 SCO 采样率：向输出参数写入固定值 0x4001。 | 已确认（静态）、重点复核 | — |
| [0x3681c](0x3681c.c) | `BTPhoneMgr_BTPhone_getVRStatus` | 获取语音识别状态：向输出参数写入固定值 0x2002。 | 已确认（静态）、重点复核 | — |
| [0x36848](0x36848.c) | `BTPhoneMgr_BTPhone_dial` | 通过 AT 命令 AT+HFPDIAL=&lt;号码&gt; 发起蓝牙 HFP 拨号并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x36884](0x36884.c) | `BTPhoneMgr_BTPhone_PressDtmf` | 通过 AT 命令 AT+HFPDTMF=&lt;字符&gt; 发送 DTMF 按键并返回命令结果标志。 | 已确认（静态）、重点复核 | — |
| [0x368c4](0x368c4.c) | `BTPhoneMgr_BTPhone_acceptCall` | 通过 AT+HFPSW 应答来电（HFP 接听）并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x368f8](0x368f8.c) | `BTPhoneMgr_BTPhone_rejectCall` | 通过 AT+HFPCHUP 拒接来电并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x3692c](0x3692c.c) | `BTPhoneMgr_BTPhone_hangupCall` | 通过 AT+HFPCHUP 挂断当前通话并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x36960](0x36960.c) | `BTPhoneMgr_BTPhone_holdCall` | 通过 AT+HFPMCAL=2 保持当前通话并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x36998](0x36998.c) | `BTPhoneMgr_BTPhone_activateVoiceRecognition` | 通过 AT+HFPVR=1 激活语音识别并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x369d0](0x369d0.c) | `BTPhoneMgr_BTPhone_deactivateVoiceRecognition` | 通过 AT+HFPVR=0 关闭语音识别并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x36a08](0x36a08.c) | `BTPhoneMgr_BTPhone_toggleHandsfree` | 通过 AT+HFPADTS 翻转免提音频开关并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x36a40](0x36a40.c) | `BTPhoneMgr_allowHfpAudio` | 通过 AT+HFPMUTE=0 允许 HFP 音频（取消静音）并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x36a78](0x36a78.c) | `BTPhoneMgr_disallowHfpAudio` | 通过 AT+HFPMUTE=1 禁止 HFP 音频（静音）并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x36ab0](0x36ab0.c) | `BTPhoneMgr_BTPhone_getProgressingCall` | 遍历 HFP 的 CLCC 呼叫列表，查找状态为 active/hold/incoming/outgoing 的呼叫并将类型、方向、角色、号码、索引填充到输出结构。 | 已确认（静态）、重点复核 | — |
| [0x36abc](0x36abc.c) | `BTPhoneMgr_BTPhone_getHoldCall` | 获取保持状态呼叫：遍历 HFP CLCC 列表查找状态为 hold 的呼叫并填充类型、方向、角色、号码和索引。 | 已确认（静态）、重点复核 | — |
| [0x36ac8](0x36ac8.c) | `BTPhoneMgr_BTPhone_getIncomingCall` | 获取来电呼叫：遍历 HFP CLCC 列表查找状态为 incoming 的呼叫并填充呼叫信息输出结构。 | 已确认（静态）、重点复核 | — |
| [0x36ad4](0x36ad4.c) | `BTPhoneMgr_BTPhone_getOutgoingCall` | 获取去电呼叫：遍历 HFP CLCC 列表查找状态为 outgoing 的呼叫并填充呼叫信息输出结构。 | 已确认（静态）、重点复核 | — |
| [0x36ae0](0x36ae0.c) | `BTPhoneMgr_muteMic` | 发送 AT+MICMUTE=&lt;0/1&gt; 控制麦克风静音并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x36b20](0x36b20.c) | `BTPhoneMgr_isMicMute` | 查询麦克风是否处于静音状态，并将布尔结果写入输出参数。 | 已确认（静态）、重点复核 | — |
| [0x36b50](0x36b50.c) | `BTPhoneMgr_setRingtonePath` | 设置铃声路径的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x36b74](0x36b74.c) | `BTPhoneMgr_clearRingtone` | 清除铃声的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x36b98](0x36b98.c) | `BTPhoneMgr_setPlayRingtoneMode` | 设置铃声播放模式的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x36bbc](0x36bbc.c) | `BTPhoneMgr_setSpkVol` | 设置扬声器音量：音量为 0 时通过 AT+HIDCMD=00EA，否则发 AT+HIDCMD=00E9，并返回命令结果非零标志。 | 已确认（静态）、重点复核 | — |
| [0x36c18](0x36c18.c) | `BTPhoneMgr_getPhoneLocalNumber` | 获取本机号码接口的占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x36c3c](0x36c3c.c) | `BTPhoneMgr_SendATCmd_ClCC` | 发送 HFP CLCC 查询 AT 命令的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x36c60](0x36c60.c) | `BTPhoneMgr_SendATCmd_ATA` | 发送 HFP ATA 接听 AT 命令的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x36c84](0x36c84.c) | `BTPhoneMgr_SendATCmd_CHUP` | 发送 HFP CHUP 挂断 AT 命令的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x36ca8](0x36ca8.c) | `BTPhoneMgr_SendATCmd_CHLD` | 发送 HFP CHLD 呼叫转移 AT 命令的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x36ccc](0x36ccc.c) | `BTPhoneMgr_SendATCmd_ATD` | 发送 ATD 拨号 AT 命令的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x36cf0](0x36cf0.c) | `BTPhoneMgr_SendATCmd_BLDN` | 发送 BLDN 重拨 AT 命令的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x36d14](0x36d14.c) | `BTPhoneMgr_SendATCmd_VTS` | 发送 VTS DTMF AT 命令的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x36d38](0x36d38.c) | `BTPhoneMgr_SendATCmd_BVRA` | 发送 BVRA 语音识别 AT 命令的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x36d5c](0x36d5c.c) | `BTPhoneMgr_BTPhone_AG_connectHF` | AG 连接 HF 的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x36d80](0x36d80.c) | `BTPhoneMgr_BTPhone_AG_disconnectHF` | AG 断开 HF 的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x36da4](0x36da4.c) | `BTPhoneMgr_BTPhone_AG_setupScoConnection` | AG 建立 SCO 连接的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x36dc8](0x36dc8.c) | `BTPhoneMgr_BTPhone_AG_releaseScoConnection` | AG 释放 SCO 连接的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x36dec](0x36dec.c) | `BTPhoneMgr_BTPhonebook_regPhonebookCallback` | 注册电话本回调：参数非空时保存到全局 mBTPhonebookCBK，否则仅记录 null。 | 已确认（静态）、重点复核 | — |
| [0x36e54](0x36e54.c) | `BTPhoneMgr_BTPhonebook_unregPhonebookCallback` | 注销电话本回调：参数非空时把 mBTPhonebookCBK 清零，否则仅记录 null。 | 已确认（静态）、重点复核 | — |
| [0x36ebc](0x36ebc.c) | `BTPhoneMgr_BTPhonebook_loadHistoryLogData` | 按类型与记录区间分配通话记录缓冲（每记录 0x144 字节）并发送 AT+PBDOWN=&lt;类型+1&gt;,&lt;条数&gt; 请求下载历史记录。 | 已确认（静态）、重点复核 | — |
| [0x36f7c](0x36f7c.c) | `BTPhoneMgr_BTPhonebook_reloadPhonebookDataDirectly` | 直接重新下载电话本并固定条数上限 500：发送 AT+PBDOWN=&lt;0/1&gt;,500 并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x36fbc](0x36fbc.c) | `BTPhoneMgr_BTPhonebook_cancelReloadPhonebook` | 取消正在进行的电话本下载：发送 AT+PBDISC 并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x36ff0](0x36ff0.c) | `BTPhoneMgr_BTPhonebook_PullVcardList` | 拉取 vCard 列表的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x37014](0x37014.c) | `BTPhoneMgr_pbap_test_init` | PBAP 测试初始化的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x37038](0x37038.c) | `BTPhoneMgr_pbap_test_deinit` | PBAP 测试去初始化的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x3705c](0x3705c.c) | `BTPhoneMgr_pbap_test_connect` | PBAP 测试连接的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x37080](0x37080.c) | `BTPhoneMgr_pbap_test_disconnect` | PBAP 测试断开的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x370a4](0x370a4.c) | `BTPhoneMgr_pbap_test_getPhoneBook` | PBAP 测试获取电话本的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x370c8](0x370c8.c) | `BTPhoneMgr_pbap_test_setFeature` | PBAP 测试设置特性的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x370ec](0x370ec.c) | `BTRfcommMgr_regRfcommCallback` | 注册 RFCOMM 回调：参数非空时保存到全局 mBTRfcommCbk。 | 已确认（静态）、重点复核 | — |
| [0x37124](0x37124.c) | `BTRfcommMgr_unregRfcommCallback` | 注销 RFCOMM 回调：参数非空时把 mBTRfcommCbk 清零。 | 已确认（静态）、重点复核 | — |
| [0x37160](0x37160.c) | `BTRfcommMgr_regService` | 注册 RFCOMM 服务：打印日志并十六进制转储服务结构体（长度取结构偏移 0x10 的 ushort 字段）。 | 已确认（静态）、重点复核 | — |
| [0x37194](0x37194.c) | `BTRfcommMgr_unregService` | 注销 RFCOMM 服务：打印日志并十六进制转储服务结构体（长度取结构偏移 0x10 的 ushort 字段）。 | 已确认（静态）、重点复核 | — |
| [0x371c8](0x371c8.c) | `BTRfcommMgr_sendData` | 按 IAP/AAP 状态位选择 FIFO 通道（0xe/0x10）写入待发数据并发送 AT+IAPSEND 或 AT+AAPSEND，容量不足或状态无效时返回 1。 | 已确认（静态）、重点复核 | — |
| [0x372b0](0x372b0.c) | `BTRfcommMgr_connect` | 校验 16 字节 UUID 后建立 RFCOMM/IAP 连接：匹配 IAP UUID 时发送 AT+IAPCONN=&lt;地址&gt;，与已连接 UUID 相同直接返回 0。 | 已确认（静态）、重点复核 | — |
| [0x37334](0x37334.c) | `BTRfcommMgr_disconnect` | 依据 HFP/A2DP 连接状态与 IAP/AAP 标志位发送对应 RFCOMM 断开命令（AT+DSCA/IAPDISC/AAPDISC）。 | 已确认（静态）、重点复核 | — |
| [0x373e4](0x373e4.c) | `BTRfcommMgr_connectService` | 连接 RFCOMM 服务的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x37408](0x37408.c) | `BTRfcommMgr_disconnectService` | 断开 RFCOMM 服务的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x3742c](0x3742c.c) | `BTAudioMgr_regAudioCallback` | 注册蓝牙音频回调：把回调指针保存到全局 mBTAudioCbk 并记录地址日志。 | 已确认（静态）、重点复核 | — |
| [0x37480](0x37480.c) | `BTAudioMgr_unregAudioCallback` | 注销蓝牙音频回调：打印日志并把 mBTAudioCbk 置空。 | 已确认（静态）、重点复核 | — |
| [0x374b4](0x374b4.c) | `BTAudioMgr_enableA2DPFeature` | 启用 A2DP 特性的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x374d8](0x374d8.c) | `BTAudioMgr_allowAudioIn` | 允许音频输入：置音频占用标志 DAT\_000fc5dc=1 并发送 AT+A2DPMUTE=0。 | 已确认（静态）、重点复核 | — |
| [0x3751c](0x3751c.c) | `BTAudioMgr_disallowAudioIn` | 禁止音频输入：清音频占用标志 DAT\_000fc5dc=0 并发送 AT+A2DPMUTE=1。 | 已确认（静态）、重点复核 | — |
| [0x37560](0x37560.c) | `BTAudioMgr_getAudioStatus` | 查询音频播放状态：把地址转字符串写日志并读取 AVRCP 播放状态写入输出参数。 | 已确认（静态）、重点复核 | — |
| [0x37594](0x37594.c) | `BTAudioMgr_isDeviceAudioOccupied` | 查询设备音频是否被占用：输出全局标志 DAT\_000fc5dc 的值。 | 已确认（静态）、重点复核 | — |
| [0x375c8](0x375c8.c) | `BTAudioMgr_getA2dpSampleRate` | 获取 A2DP 采样率编码：44100Hz 返回 2、48000Hz 返回 3、其他返回 0xff。 | 已确认（静态）、重点复核 | — |
| [0x37614](0x37614.c) | `BTAudioMgr_isAvrcp14BrowsingChanelSupported` | 查询是否支持 AVRCP 1.4 浏览通道：固定输出 0（不支持）。 | 已确认（静态）、重点复核 | — |
| [0x3763c](0x3763c.c) | `BTAudioMgr_getAvrcpVersion` | 获取 AVRCP 版本号：向输出参数写入 0x104（1.4）。 | 已确认（静态）、重点复核 | — |
| [0x37668](0x37668.c) | `BTAudioMgr_listPlayerSettingValidValues` | 列出播放器设置有效值的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x3768c](0x3768c.c) | `BTAudioMgr_SetAVRCPCoverPath` | 设置 AVRCP 封面路径的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x376b0](0x376b0.c) | `BTAudioMgr_enableAudioCodecAAC` | 启用 AAC 音频编解码的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x376d4](0x376d4.c) | `BTAudioMgr_SendCmd_sendAvrcpPassThroughCommand` | 发送 AVRCP 透传命令：仅处理按下状态（param\_3==0）的播放/停止/暂停/快进/快退键，优先走 HID 键盘命令，否则发送对应 AT+ 播放控制命令。 | 已确认（静态）、重点复核 | — |
| [0x3785c](0x3785c.c) | `BTAudioMgr_SendCmd_getAvrcpPlayStatus` | 查询 AVRCP 播放状态并打印日志，固定返回 0。 | 已确认（静态）、重点复核 | — |
| [0x37884](0x37884.c) | `BTAudioMgr_SendCmd_getAvrcpPlayerAppSettingValue` | 查询 AVRCP 播放器应用设置值的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x378a8](0x378a8.c) | `BTAudioMgr_SendCmd_setAvrcpPlayerAppSettingValue` | 设置 AVRCP 播放器应用设置值的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x378cc](0x378cc.c) | `BTAudioMgr_SendCmd_getAvrcpMusicInfo` | 获取 AVRCP 音乐信息：发送 AT+TRACKINFO 并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x37900](0x37900.c) | `BTAudioMgr_SendCmd_doNextGroup` | 切换到下一分组的接口占位实现，仅打印 \[IF\] 日志并返回 1。 | 已确认（静态）、重点复核 | — |
| [0x37924](0x37924.c) | `BTAudioMgr_SendCmd_doPreviousGroup` | 切换到上一分组的接口占位实现，仅打印 \[IF\] 日志并返回 1。 | 已确认（静态）、重点复核 | — |
| [0x37948](0x37948.c) | `BTAudioMgr_SendCmd_getPlayerInfo` | 获取播放器信息的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x3796c](0x3796c.c) | `BTAudioMgr_SendCmd_setCurrentPlayer` | 设置当前播放器的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x37990](0x37990.c) | `BTAudioMgr_SendCmd_doFolderUp` | 返回上级文件夹的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x379b4](0x379b4.c) | `BTAudioMgr_SendCmd_doFolderDown` | 进入下级文件夹的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x379d8](0x379d8.c) | `BTAudioMgr_SendCmd_getFolderInfo` | 获取文件夹信息的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x379fc](0x379fc.c) | `BTAudioMgr_SendCmd_doPlayMedia` | 播放媒体的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x37a20](0x37a20.c) | `BTAudioMgr_SendCmd_doAddMediaToNowPlayingList` | 将媒体加入当前播放列表的接口占位实现，仅打印 \[IF\] 日志并返回 1。 | 已确认（静态）、重点复核 | — |
| [0x37a44](0x37a44.c) | `BTAudioMgr_SendCmd_doSearchSong` | 搜索歌曲的接口占位实现，仅打印 \[IF\] 日志并返回 1。 | 已确认（静态）、重点复核 | — |
| [0x37a68](0x37a68.c) | `BTAudioMgr_SendCmd_getNowPlayingInfo` | 获取当前播放信息的接口占位实现，仅打印 \[IF\] 日志并返回 1。 | 已确认（静态）、重点复核 | — |
| [0x37a8c](0x37a8c.c) | `BTAudioMgr_SendCmd_setAbsoluteVolume` | 设置绝对音量的接口占位实现：打印音量值日志后返回 1。 | 已确认（静态）、重点复核 | — |
| [0x37ab0](0x37ab0.c) | `BTAudioMgr_SendRsp_notifyAbsoluteVolumeChanged` | 发送绝对音量变化通知：按音量值正负选择 AT+VOLUP/VOLDOWN，HID 键盘模式时发送 AT+HIDCMD=00E9/00EA，固定返回 1。 | 已确认（静态）、重点复核 | — |
| [0x37b44](0x37b44.c) | `BtExtra_SetAudioOutputSource` | 设置蓝牙音频输出源的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x37b68](0x37b68.c) | `BTAudioMgr_AvdtpOutput` | AVDTP 输出接口的占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x37b8c](0x37b8c.c) | `BTAudioMgr_ServiceSearch` | 服务搜索接口的占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x37bb0](0x37bb0.c) | `BTSppMgr_regSppCallback` | 注册 SPP 回调：参数非空时保存到全局 mBTSppCbk。 | 已确认（静态）、重点复核 | — |
| [0x37be8](0x37be8.c) | `BTSppMgr_unregSppCallback` | 注销 SPP 回调：参数非空时把 mBTSppCbk 清零。 | 已确认（静态）、重点复核 | — |
| [0x37c24](0x37c24.c) | `BTSppMgr_sendData` | SPP 数据发送占位实现：仅打印 \[IF\] 数据长度日志并返回 0，未实际发送数据。 | 已确认（静态）、重点复核 | — |
| [0x37c48](0x37c48.c) | `BleMgr_regScanCallback` | 注册 BLE 扫描回调：参数非空时保存到全局 mBleScanCbk。 | 已确认（静态）、重点复核 | — |
| [0x37c80](0x37c80.c) | `BleMgr_unregScanCallback` | 注销 BLE 扫描回调：参数非空时清空全局回调（伪代码中写入 mBTSppCbk）。 | 已确认（静态）、重点复核 | — |
| [0x37cbc](0x37cbc.c) | `BleStartScan` | 启动 BLE 扫描：参数为 0 时取默认值 100/50，发送 AT+SCAN=2,&lt;interval&gt;,&lt;window&gt; 并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x37d10](0x37d10.c) | `BleStopScan` | 停止 BLE 扫描：按 AT+SCAN 指令模板发送停止扫描命令并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x37d48](0x37d48.c) | `BleGattMgr_regGattCallback` | 注册 BLE GATT 回调：参数非空时保存到全局 mBTGattCbk。 | 已确认（静态）、重点复核 | — |
| [0x37d80](0x37d80.c) | `BleGattMgr_regGattUuid` | 注册 BLE GATT UUID：把 UUID 字节打印并按 hex2str 转字符串后发送 AT+GATTUUID=&lt;uuidstr&gt;。 | 已确认（静态）、重点复核 | — |
| [0x37e00](0x37e00.c) | `BleGattMgr_unregGattUuid` | 注销 GATT UUID 的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x37e24](0x37e24.c) | `BleGattMgr_StartDiscovery` | 启动 BLE GATT 发现：蓝牙未上电（app\_get\_state(1)==0）时记录待启动标志并返回，否则发送 AT+SCAN=2,100,50,&lt;param&gt;。 | 已确认（静态）、重点复核 | — |
| [0x37ebc](0x37ebc.c) | `BleGattMgr_CancelDiscovery` | 取消 BLE GATT 发现：蓝牙未上电时置待停止标志并返回，否则发送 AT+SCAN 停止扫描命令。 | 已确认（静态）、重点复核 | — |
| [0x37f34](0x37f34.c) | `BleGattMgr_Connect` | 建立 BLE GATT 连接：将目标蓝牙地址转字符串并发送 AT+LECONN=&lt;地址&gt;,0。 | 已确认（静态）、重点复核 | — |
| [0x37f88](0x37f88.c) | `BleGattMgr_Disconnect` | 断开 BLE GATT 连接：记录地址与服务参数后发送 AT+LEDISC 并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x37fd0](0x37fd0.c) | `BleGattMgr_getConnectionState` | 获取 BLE GATT 连接状态：把 le\_central 状态映射为 0/1/2 写入输出参数并记录地址日志。 | 已确认（静态）、重点复核 | — |
| [0x38024](0x38024.c) | `BleGattMgr_WriteData` | 向 BLE GATT 写数据：依据 APP 状态位走 FIFO(0x12)+AT+GATTSEND，或拼装 AT+LESEND=&lt;长度+2&gt;&lt;句柄&gt;&lt;hex数据&gt; 发送。 | 已确认（静态）、重点复核 | — |
| [0x38174](0x38174.c) | `BleGattMgr_addPrimaryService` | 添加 BLE GATT Primary Service：记录 gattId 与 UUID 长度，十六进制打印 UUID 字节后返回 0（无实际注册动作）。 | 已确认（静态）、重点复核 | — |
| [0x381cc](0x381cc.c) | `BleGattMgr_addCharacService` | 添加 BLE GATT Characteristic Service：记录 gattId/UUID 长度/属性，十六进制打印 UUID 与值字节后返回 0（仅日志占位）。 | 已确认（静态）、重点复核 | — |
| [0x38254](0x38254.c) | `BleGattMgr_addDescripService` | 添加 BLE GATT Descriptor Service：记录 gattId/UUID 长度/属性，十六进制打印 UUID 与值字节后返回 0（仅日志占位）。 | 已确认（静态）、重点复核 | — |
| [0x382dc](0x382dc.c) | `BleGattMgr_addAllService` | 添加全部 BLE 服务的接口占位实现：记录 gattId 日志后返回 0。 | 已确认（静态）、重点复核 | — |
| [0x38300](0x38300.c) | `BleGattMgr_SetEventMask` | 设置 BLE GATT 事件掩码的占位实现：记录 gattId 与掩码日志后返回 0。 | 已确认（静态）、重点复核 | — |
| [0x3832c](0x3832c.c) | `BleGattMgr_SetAdvertiseData` | 设置 BLE 广播数据的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x38350](0x38350.c) | `BleGattMgr_SetAdvertiseParam` | 设置 BLE 广播参数的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x38374](0x38374.c) | `BleGattMgr_SetAdvertiseStart` | 启动 BLE 广播的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x38398](0x38398.c) | `BleGattMgr_SetAdvertiseStop` | 停止 BLE 广播的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x383bc](0x383bc.c) | `BleGattMgr_server_send_response` | BLE GATT 服务端发送响应的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x383e0](0x383e0.c) | `BleInit` | 将调用转交给 bw\_debug。 | 已注释 | — |
| [0x383fc](0x383fc.c) | `BleDeinit` | BLE 去初始化接口的占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x38420](0x38420.c) | `BleSetParam` | 设置 BLE 参数的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x38444](0x38444.c) | `BleGetAdvPower` | 获取 BLE 广播功率的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x38468](0x38468.c) | `process_data` | 解析 BLE 广播 TLV 数据：按记录长度与类型字段遍历，类型 9 复制设备名到 DAT\_000fc5f8，类型 0xff 复制厂商数据到 DAT\_000fc618。 | 已确认（静态）、重点复核 | — |
| [0x3850c](0x3850c.c) | `BleStartAdv` | 启动 BLE 广播：先清空广播名称/厂商数据全局区并用 process\_data 解析传入数据，名称非空时发送 AT+LENAME=&lt;名称&gt;，随后将原始数据 hex 化发送 AT+ADVSTR=&lt;hex&gt;。 | 已确认（静态）、重点复核 | — |
| [0x385c8](0x385c8.c) | `BleStartAdvEx` | 扩展启动 BLE 广播的接口占位实现，仅打印 \[IF\] 日志并返回 0。 | 已确认（静态）、重点复核 | — |
| [0x385ec](0x385ec.c) | `BleStopAdv` | 停止 BLE 广播：发送 AT+ADVEN 指令并返回失败标志。 | 已确认（静态）、重点复核 | — |
| [0x38748](0x38748.c) | `app_set_state` | 按位掩码启用 APP 状态：置位时执行上电/可发现/可连接/查询/LE 广播/LE 扫描等控制、启动看门狗并发送延迟消息及状态指示。 | 已确认（静态）、重点复核 | — |
| [0x388a8](0x388a8.c) | `app_reset_state` | 按位掩码清除 APP 状态：逐位执行停止看门狗、断开/通知消息、HAL\_BTCHIP\_Enable 及关闭可发现/可连接/查询/LE 广播/LE 扫描控制并上报状态变化。 | 已确认（静态）、重点复核 | — |
| [0x389c0](0x389c0.c) | `app_update_profile_state` | 更新配置文件状态并按当前 APP 位与消息队列情况联动启停状态（调用 app\_set\_state(0x8002/4) 或 app\_reset\_state(0x8002/4)），同时用 AT\_INDICATE\_STAT 上报。 | 已确认（静态）、重点复核 | — |
| [0x38a7c](0x38a7c.c) | `app_get_state` | 返回表达式 param\_1 &amp; theAPP.\_4\_2\_ 的值。 | 已注释 | — |
| [0x38a94](0x38a94.c) | `get_bt_nvm_database` | 将调用转交给 app\_get\_database，不传入参数。 | 已注释 | — |
| [0x38a98](0x38a98.c) | `FUN_00038a98` | Blueware HCI 事件分发主回调：按事件类型分派 HFP/A2DP/AVRCP/SPP/IAP/AAP/HID/PBAP 回调，并处理 HCI 状态变化、地址更新、ACL 连接、配对/加密、查询结果、PIN 码和测试结果等子事件。 | 已确认（静态）、重点复核 | — |
| [0x392b0](0x392b0.c) | `start_main` | 启动 main。 | 已注释 | — |
| [0x39328](0x39328.c) | `stop_main` | 停止 main。 | 已注释 | — |
| [0x39354](0x39354.c) | `cmdPatternValid` | 校验 AT 命令参数段格式：计数为 0 返回 1、为 1 返回 0，否则要求参数串以 '=' 开头并消费该字符后返回 1。 | 已确认（静态）、重点复核 | — |
| [0x3938c](0x3938c.c) | `cmdGetParameterLen` | 计算参数长度：从给定字符串起顺序扫描至多为 param\_2 个字符，遇到逗号或到达上限即返回已扫描长度。 | 已确认（静态）、重点复核 | — |
| [0x393b4](0x393b4.c) | `cmdGetSubParameter` | 在逗号分隔的参数串中定位指定序号的子参数，输出其起始指针及到下一个逗号/串尾的长度。 | 已确认（静态）、重点复核 | — |
| [0x3944c](0x3944c.c) | `parseAirCommandLine` | 解析 AirCommandLine。 | 已注释 | — |
| [0x3950c](0x3950c.c) | `parseUartCommandLine` | 解析 UartCommandLine。 | 已注释 | — |
| [0x3963c](0x3963c.c) | `CommandLine_Process` | AT 命令行接收处理：从 FIFO 通道 1 读取字节流，按 "AT\\r\\n" 状态机切分完整命令行，调用 parseUartCommandLine 解析并释放/消费缓冲区。 | 已确认（静态）、重点复核 | — |
| [0x397e4](0x397e4.c) | `command_line_init` | 初始化命令行解析状态并校验 AT 命令表中每条命令字符串长度与其声明长度一致，不一致时打印 \[assert\] 并停止。 | 已确认（静态）、重点复核 | — |
| [0x3997c](0x3997c.c) | `console_init` | 按配置决定是否创建控制台串口：读取全局配置 0x14 为 "1" 时打开 /dev/bw\_serial 并以 detached 线程 LAB\_0003984c\_1 启动控制台读写。 | 已确认（静态）、重点复核 | — |
| [0x39a10](0x39a10.c) | `bt_disc_socket` | 关闭蓝牙通信套接字：描述符非负时打印日志并 close。 | 已确认（静态）、重点复核 | — |
| [0x39a3c](0x39a3c.c) | `bt_accpet_socket` | 接受蓝牙套接字连接：在监听描述符上 accept 新连接并记录错误日志，返回新 fd 或 -1。 | 已确认（静态）、重点复核 | — |
| [0x39aa0](0x39aa0.c) | `bt_create_socket` | 创建或连接本地 UNIX 域流式套接字：mode=1 创建服务端（fchmod 0666、O\_NONBLOCK、unlink/bind/listen 5），mode=0 创建非阻塞客户端并 connect。 | 已确认（静态）、重点复核 | — |
| [0x39d34](0x39d34.c) | `cmdA2dpQueryStatus` | A2DP 状态查询命令：若 A2DP profile 位（theAPP+0xb8 的 0x20）启用则取 a2dp\_sink\_get\_state()，否则为 0，并通过 UPRINT 输出 "命令名=值"。 | 已确认（静态）、重点复核 | — |
| [0x39e4c](0x39e4c.c) | `cmdMACAddressSetting` | 查询本机 MAC 地址命令：读取 app\_get\_database()+0x18 的 BD 地址转字符串并按 "命令名=值" 输出。 | 已确认（静态）、重点复核 | — |
| [0x39ec4](0x39ec4.c) | `cmdLocalNameSetting` | 查询或设置本机蓝牙名称命令：按标志位选择经典名（database+0x24）或 LE 名（database+0x43），校验长度（25/30 字节）后写入数据库并刷新 GAP 名称或 LE 广播/扫描响应数据、发送通知消息。 | 已确认（静态）、重点复核 | — |
| [0x3a078](0x3a078.c) | `cmdHidQueryStatus` | HID 状态查询命令：读取 hid\_kbd\_get\_state() 并通过 UPRINT 输出 "命令名=值"。 | 已确认（静态）、重点复核 | — |
| [0x3a108](0x3a108.c) | `FUN_0003a108` | 解析两个十进制参数（起始索引与数量/结束索引），范围校验后调用 btAPI\_AVRCP\_CT\_BROWSING\_NowPlayingList 请求当前播放列表。 | 已确认（静态）、重点复核 | — |
| [0x3a570](0x3a570.c) | `FUN_0003a570` | 把命令中的十六进制字符串解析为字节并设置 LE peripheral 的 UUID 列表，解析失败返回 0x52。 | 已确认（静态）、重点复核 | — |
| [0x3a8ec](0x3a8ec.c) | `cmdHFPConfigSetting` | 读取或设置 HFP 配置：输出或修改 theAPP+0xbc 低 5 位，修改后发送延迟通知消息 0xd。 | 已确认（静态）、重点复核 | — |
| [0x3a954](0x3a954.c) | `FUN_0003a954` | 读取或设置 APP 配置结构偏移 0xbc 处的 6 位字段（值 0-63），修改后发送延迟通知消息 0xd。 | 已确认（静态）、重点复核 | — |
| [0x3aab0](0x3aab0.c) | `cmdLocalPinSetting` | 查询或设置本地 PIN 码：读取时输出 database+0x62 的字符串，设置时校验可打印字符串、清空后最多复制 4 字节并发送延迟通知。 | 已确认（静态）、重点复核 | — |
| [0x3ab1c](0x3ab1c.c) | `FUN_0003ab1c` | 解析 SDP UUID 命令（34 字符）：把 32 位十六进制 UUID 转字节并与 Android Auto/iAP2/SPP 已知 128 位 UUID 比较，按首个参数 1/0 调用 RFCOMM 回调注册或注销该 UUID。 | 已确认（静态）、重点复核 | — |
| [0x3b0c4](0x3b0c4.c) | `FUN_0003b0c4` | 解析 PBAP 电话本下载命令参数（类型、条数、两个选项），按全局最大下载条数修正条数后调用 btAPI\_PBAPC\_Download 发起下载，非法参数返回 0x52。 | 已确认（静态）、重点复核 | — |
| [0x3b1d4](0x3b1d4.c) | `FUN_0003b1d4` | 解析十六进制媒体项 UID 并调用 btAPI\_AVRCP\_CT\_BROWSING\_PlayItem 播放指定项。 | 已确认（静态）、重点复核 | — |
| [0x3b27c](0x3b27c.c) | `FUN_0003b27c` | 解析十六进制蓝牙地址并调用 app\_start\_connector(addr,1,500) 发起连接。 | 已确认（静态）、重点复核 | — |
| [0x3b578](0x3b578.c) | `FUN_0003b578` | 向 HFP 发送 DTMF 按键字符：校验输入为数字或 #、\*、A-D，按 DAT\_00126e68 条件选择返回 0x53 或调用 lib\_hfp\_hf\_general\_operations(10,...) 发送。 | 已确认（静态）、重点复核 | — |
| [0x3b5e0](0x3b5e0.c) | `FUN_0003b5e0` | HFP 拨号命令：号码为空时发起空拨号，否则截断至最多 32 字节写入局部结构并在 HFP 功能位开启时调用 btAPI\_HFP\_SNK\_Call\_Dial，未开启返回 0x56。 | 已确认（静态）、重点复核 | — |
| [0x3b6d8](0x3b6d8.c) | `FUN_0003b6d8` | 解析十六进制 HID 命令并调用 btAPI\_HID\_SendCommand(data,2) 发送。 | 已确认（静态）、重点复核 | — |
| [0x3b6fc](0x3b6fc.c) | `FUN_0003b6fc` | HID 发送报告命令：校验 HID 使能位与数字报告 ID（1..0xfec），解析后续数据指针后调用 btAPI\_HID\_SendReport。 | 已确认（静态）、重点复核 | — |
| [0x3b770](0x3b770.c) | `FUN_0003b770` | 查询 LE central 连接状态：连接状态为 3 时附加输出远端蓝牙地址字符串，否则仅输出状态值，返回 0x50。 | 已确认（静态）、重点复核 | — |
| [0x3b7ec](0x3b7ec.c) | `FUN_0003b7ec` | 解析并发送 LE central 数据包：前 4 个十六进制字符为数据长度，随后 4 位为句柄，余下为十六进制数据，长度校验通过后调用 le\_central\_send\_packet。 | 已确认（静态）、重点复核 | — |
| [0x3b8e0](0x3b8e0.c) | `FUN_0003b8e0` | 解析 6 字节蓝牙地址与连接选项参数（单字符 0/1）后调用 btAPI\_Central\_Connect 发起 LE 连接。 | 已确认（静态）、重点复核 | — |
| [0x3b92c](0x3b92c.c) | `FUN_0003b92c` | 解析并发送 LE peripheral 数据包：首 4 个十六进制字符表示长度，校验总长度后将剩余数据解码并调用 le\_peripheral\_send\_packet；无参数时发送空包。 | 已确认（静态）、重点复核 | — |
| [0x3ba88](0x3ba88.c) | `FUN_0003ba88` | iAP 发送数据命令：校验 iAP 使能位，解析十进制长度（1..0xfec）与数据指针后调用 iap\_send\_data\_packet；无参数时发送空包。 | 已确认（静态）、重点复核 | — |
| [0x3bb44](0x3bb44.c) | `FUN_0003bb44` | AAP 发送数据命令：校验 AAP 使能位，解析十进制长度（1..0xfec）与数据指针后调用 app\_send\_data\_packet。 | 已确认（静态）、重点复核 | — |
| [0x3c12c](0x3c12c.c) | `FUN_0003c12c` | 解析蓝牙地址与角色参数（0/1）后调用 lib\_gap\_switch\_role 请求切换 GAP 角色。 | 已确认（静态）、重点复核 | — |
| [0x3c178](0x3c178.c) | `FUN_0003c178` | 蓝牙开关控制命令：查询时输出上电状态；参数为 0/1 时设置 theAPP\[0x32\] 并调用 app\_reset\_state(0x8000) 或 app\_set\_state 开关蓝牙，未上电查询返回 0x53。 | 已确认（静态）、重点复核 | — |
| [0x3c2a0](0x3c2a0.c) | `FUN_0003c2a0` | 解析目标蓝牙地址与 16 位 UUID（4 个十六进制字符）并调用 lib\_sdp\_client\_query\_uuid16 发起 SDP UUID 查询。 | 已确认（静态）、重点复核 | — |
| [0x3c5bc](0x3c5bc.c) | `AT_INDICATE` | AT 响应输出与事件分发：按编号查表输出 AT 文本到控制台，并按编号触发蓝牙服务状态回调（开/关 0x102/0x103）及电话本大小、历史记录下载、电话本重载完成等电话本回调事件。 | 已确认（静态）、重点复核 | — |
| [0x3c97c](0x3c97c.c) | `cmdQuerySWVer` | 查询软件版本命令：把全局配置中的版本字符串按 "&lt;版本&gt;,V6.2.8" 格式经 AT\_INDICATE(3) 输出。 | 已确认（静态）、重点复核 | — |
| [0x3c9a8](0x3c9a8.c) | `cmdHFPQueryStatus` | HFP 状态查询命令：profile 未启用时输出 +HFPSTAT=0，否则查询 HFP sink 状态并输出，通话中通过 CLCC 号码生成 AT 指示。 | 已确认（静态）、重点复核 | — |
| [0x3cb8c](0x3cb8c.c) | `AT_INDICATE_INIT_COMPLETE` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3cb90](0x3cb90.c) | `AT_INDICATE_THREAD_DEAD` | 蓝牙线程异常终止时通过 mBTSrv\_ServiceCBK 通知服务层 BT\_ERROR(0x105) 与 RESET\_FINISHED(0x112) 两个事件。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0003cbe4） 按原厂 ELF（Thumb）反汇编至警告点：0x3cbe4: 0x2cbd8 ldr r3, \[r4\]；0x2cbe4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x3cc50](0x3cc50.c) | `AT_INDICATE_STAT` | 蓝牙状态指示总入口：按指示编号把底层状态变化转换为配对的 AT 输出，并分发给服务层、GATT、RFCOMM、电话、音频等回调。 | 已确认（静态）、重点复核 | — |
| [0x3da28](0x3da28.c) | `FUN_0003da28` | AT\_INDICATE\_STAT 的 LE GATT 断连分支：构造 0xf 类事件结构并经 mBTGattCbk 上报 GATT 断连后再调用 AT\_INDICATE 输出。 | 已确认（静态）、重点复核 | — |
| [0x3e324](0x3e324.c) | `AT_INDICATE_CONN_NR` | 连接号指示定时器控制：param\_1 为 0 时取消 9 号消息，否则延迟 1000ms 重新投递 9 号消息。 | 已确认（静态）、重点复核 | — |
| [0x3e338](0x3e338.c) | `AT_INDICATE_ACL_STATUS` | ACL 连接状态指示：反转蓝牙地址后通过 mBTSrv\_ServiceCBK 上报 ACL 连接(0x114)或断连(0x115)事件。 | 已确认（静态）、重点复核 | — |
| [0x3e404](0x3e404.c) | `AT_INDICATE_TEST_RESULT` | 将调用转交给 AT\_INDICATE。 | 已注释 | — |
| [0x3e414](0x3e414.c) | `AT_INDICATE_DEVICE_PAIRING` | 设备配对请求指示：读取远端设备名，输出配对 AT 文本，并通过 mBTSrv\_ServiceCBK 上报配对请求，另起 0x20/0x1f 消息的超时重试定时。 | 已确认（静态）、重点复核 | — |
| [0x3e574](0x3e574.c) | `AT_INDICATE_INQUIRY_RESULT` | 经典蓝牙扫描结果指示：格式化 +SCAN 输出含编号、RSSI、地址、名称、COD 的条目，写入 inquiry\_found\_devices 环形缓存并回调服务层 EVENT\_SRV\_DEVICE\_FOUND。 | 已确认（静态）、重点复核 | — |
| [0x3e76c](0x3e76c.c) | `FUN_0003e76c` | inquiry 结果处理的末尾共享片段：把设备记录写入缓存、填充 CarPlay UUID、上报 EVENT\_SRV\_DEVICE\_FOUND 并递增环形计数。 | 已确认（静态）、重点复核 | — |
| [0x3e834](0x3e834.c) | `AT_INDICATE_LE_SERVICE` | LE 服务发现指示：把参数整理为 GATT 服务事件结构，经 mBTGattCbk 以事件类型 4 上报 EVENT\_GATT\_SERVICE\_IND。 | 已确认（静态）、重点复核 | — |
| [0x3e91c](0x3e91c.c) | `AT_INDICATE_LE_CHARACTERISTIC` | LE 特征值发现指示：把服务/特征参数整理为嵌套 GATT 数据库元素结构，经 mBTGattCbk 事件类型 4 上报 EVENT\_GATT\_SERVICE\_IND。 | 已确认（静态）、重点复核 | — |
| [0x3eb18](0x3eb18.c) | `AT_INDICATE_LE_DATA` | LE 数据接收指示：把句柄与载荷格式化为十六进制 +LEDATA 文本输出，并经 mBTGattCbk 事件类型 5 上报 EVENT\_GATT\_DATA\_IND。 | 已确认（静态）、重点复核 | — |
| [0x3ec74](0x3ec74.c) | `AT_INDICATE_LE_SCAN_RESULT` | LE 扫描结果指示：格式化 +SCAN=1 文本输出设备地址、名称与广播数据，分别经 mBleScanCbk(EVENT\_BLE\_SCAN\_DATA) 与 mBTGattCbk(事件 8) 上报。 | 已确认（静态）、重点复核 | — |
| [0x3eee0](0x3eee0.c) | `AT_INDICATE_DEVICE_NAME` | 设备名称指示：HFP sink 处于连接状态时，按连接设备地址向控制台输出 +FPFDEV=&lt;地址&gt;\\x00&lt;名称&gt; 格式文本或单独输出设备地址。 | 已确认（静态）、重点复核 | — |
| [0x3efbc](0x3efbc.c) | `AT_INDICATE_HFP_AUDIO` | HFP 音频状态指示：配置位允许时先向 mBTPhoneCBK 上报 SCO 采样率(0x4000)与音频状态(0x8000)事件，再输出 0x25 号 AT 指示。 | 已确认（静态）、重点复核 | — |
| [0x3f0f4](0x3f0f4.c) | `AT_INDICATE_HFP_MIC_MUTE` | 将调用转交给 AT\_INDICATE。 | 已注释 | — |
| [0x3f104](0x3f104.c) | `AT_INDICATE_HFP_CALL_ID` | HFP 通话 ID 指示桩函数：不做任何输出，仅把前两个字节参数打包为 16 位返回值返回。 | 已确认（静态）、重点复核 | — |
| [0x3f108](0x3f108.c) | `AT_INDICATE_HFP_AT_ACK` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3f10c](0x3f10c.c) | `AT_INDICATE_HFP_VOICE_RECOGNITION_STATE` | HFP 语音识别状态指示：通过 mBTPhoneCBK 以 0x2000 事件上报 VR 状态（param\_2 非 0 为 0x2001，否则 0x2002）。 | 已确认（静态）、重点复核 | — |
| [0x3f1a4](0x3f1a4.c) | `AT_INDICATE_PHONEBOOK` | 电话本条目指示：格式化 +PBDATA=&lt;序号&gt;\|名称\|号码\[\|标志\] 输出到控制台，并把号码、名称、记录类型写入回调结构通知 mBTPhonebookCBK。 | 已确认（静态）、重点复核 | — |
| [0x3f39c](0x3f39c.c) | `AT_INDICATE_CALLLOG` | 通话记录指示：格式化 +PBDATA 文本输出，并把记录写入 BTPhoneHistoryRecord 数组及更新 calllog\_index 与类型字段。 | 已确认（静态）、重点复核 | — |
| [0x3f5d0](0x3f5d0.c) | `AT_INDICATE_A2DP_CODEC_INFO` | 将调用转交给 AT\_INDICATE。 | 已注释 | — |
| [0x3f5e0](0x3f5e0.c) | `AT_INDICATE_AVRC_PLAYBACK_STAT` | AVRCP 播放状态指示：输出 0x35 号 AT 文本并记录播放状态，按 profile 开关与当前 a2dp/播放状态过滤后通过 mBTAudioCbk 上报 EVENT\_AUDIO\_PLAY\_STATUS\_IND。 | 已确认（静态）、重点复核 | — |
| [0x3f79c](0x3f79c.c) | `AT_INDICATE_AVRC_TRACK_STATE` | AVRCP 播放进度指示：输出 0x36 号 AT 文本（当前/总时长的秒值），并在播放状态变化时通过 mBTAudioCbk 上报播放状态(事件 1)或进度(事件 4)。 | 已确认（静态）、重点复核 | — |
| [0x3f9c8](0x3f9c8.c) | `AT_INDICATE_AVRC_TRACK_INFO` | AVRCP 曲目信息指示：格式化 +TRACKINFO=标题\|艺术家\|专辑 输出，并通过 mBTAudioCbk 上报 EVENT\_AUDIO\_MUSIC\_INFO\_IND。 | 已确认（静态）、重点复核 | — |
| [0x3fb64](0x3fb64.c) | `AT_INDICATE_AVRC_COVERART_HANDLE` | AVRCP 封面图句柄指示：将十进制句柄输出为 0x3a 号 AT，拼出 "&lt;路径&gt;&lt;句柄&gt;.jpg" 文件路径并通过 mBTAudioCbk 上报 EVENT\_AUDIO\_AVRCP\_COVER\_IND。 | 已确认（静态）、重点复核 | — |
| [0x3fc7c](0x3fc7c.c) | `AT_INDICATE_BOND_RESULT` | 绑定结果指示：按结果码通过 mBTSrv\_ServiceCBK 上报未绑定(0x109)或已绑定(0x108)事件。 | 已确认（静态）、重点复核 | — |
| [0x3fd3c](0x3fd3c.c) | `AT_INDICATE_DEVICE_PAIRED` | 设备配对完成指示：输出 0x17 号配对 AT 文本（含地址与设备名），上报绑定结果并按需启动 0x20/0x1f 延时消息。 | 已确认（静态）、重点复核 | — |
| [0x3fde4](0x3fde4.c) | `cmdQueryDeletePairedList` | 查询/删除已配对设备列表命令：带参数时按序号、全 F 地址或指定地址删除配对设备并上报绑定结果，无参数时输出 +PLIST 列表与结束标记 +PLIST=E。 | 已确认（静态）、重点复核 | — |
| [0x3ffe0](0x3ffe0.c) | `AT_INDICATE_HFP_RFC_CONNECTING` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3ffe4](0x3ffe4.c) | `AT_INDICATE_HFP_RFC_CONNECTED` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3ffe8](0x3ffe8.c) | `AT_INDICATE_HFP_SLC_CONNECTED` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3ffec](0x3ffec.c) | `AT_INDICATE_HFP_CALLSETUP_STATUS` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3fff0](0x3fff0.c) | `AT_INDICATE_HFP_CALL_STATUS` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3fff4](0x3fff4.c) | `AT_INDICATE_HFP_CALLHELD_STATUS` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3fff8](0x3fff8.c) | `AT_INDICATE_HFP_CLCC` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x3fffc](0x3fffc.c) | `AT_INDICATE_HFP_CLIP` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40000](0x40000.c) | `AT_INDICATE_HFP_CCWA` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40004](0x40004.c) | `AT_INDICATE_HFP_BTRH` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40008](0x40008.c) | `AT_INDICATE_HFP_RING` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4000c](0x4000c.c) | `AT_INDICATE_HFP_IBR` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40010](0x40010.c) | `AT_INDICATE_HFP_SIG` | HFP 信号强度指示：经 mBTPhoneCBK 以 0x6000 事件上报信号强度值。 | 已确认（静态）、重点复核 | — |
| [0x4009c](0x4009c.c) | `AT_INDICATE_HFP_BATT` | HFP 电量指示：经 mBTPhoneCBK 以 0x7000 事件上报手机剩余电量。 | 已确认（静态）、重点复核 | — |
| [0x40128](0x40128.c) | `AT_INDICATE_HFP_VOLUME` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4012c](0x4012c.c) | `AT_INDICATE_HFP_DEV_MANU` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40130](0x40130.c) | `AT_INDICATE_AVRC_REMOTE_FEATURE` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40134](0x40134.c) | `AT_INDICATE_PBAPC_CHAN_NR` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x40138](0x40138.c) | `AT_INDICATE_PBAPC_SOCK_CONNECT` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4013c](0x4013c.c) | `AT_INDICATE_GATT_REG_UUID` | GATT UUID 注册指示：构造地址与 UUID/句柄结构，经 mBTGattCbk 事件 0 上报 EVENT\_GATT\_REGISTER\_UUID。 | 已确认（静态）、重点复核 | — |
| [0x401dc](0x401dc.c) | `AT_INDICATE_GATT_INCOMING_DATA` | GATT 数据到达指示：整理地址、句柄、长度、数据指针并经 mBTGattCbk 事件 5 上报 EVENT\_GATT\_DATA\_IND。 | 已确认（静态）、重点复核 | — |
| [0x40288](0x40288.c) | `AT_INDICATE_IAP_INCOMING_DATA` | iAP 数据到达指示：按 RFCOMM 数据事件格式填充地址、数据指针和长度，经 mBTRfcommCbk 事件 4 上报 EVENT\_RFCOMM\_DATA\_IND。 | 已确认（静态）、重点复核 | — |
| [0x4031c](0x4031c.c) | `AT_INDICATE_AAP_INCOMING_DATA` | AAP 数据到达指示：与 iAP 相同的处理，经 mBTRfcommCbk 事件 4 上报 EVENT\_RFCOMM\_DATA\_IND。 | 已确认（静态）、重点复核 | — |
| [0x403b0](0x403b0.c) | `bw_tick_get` | 取当前单调时间戳：用 clock\_gettime(CLOCK\_MONOTONIC) 返回自启动起的毫秒数。 | 已确认（静态）、重点复核 | — |
| [0x403e0](0x403e0.c) | `bw_debug` | 蓝牙协议栈调试日志输出函数：读取全局日志配置，加锁格式化带时间戳与前缀的消息，按配置位输出到栈日志、stdout 和日志文件。 | 已确认（静态）、重点复核 | — |
| [0x40570](0x40570.c) | `UPRINT` | 用户/AT 控制台打印函数：按 printf 格式格式化文本，既发送到 HAL 控制台又记录到调试日志。 | 已确认（静态）、重点复核 | — |
| [0x405c4](0x405c4.c) | `app_decrypt_ciphertext` | 直接返回常量 1。 | 已注释 | — |
| [0x405c8](0x405c8.c) | `app_handle_air_auth_request` | 直接返回常量 0。 | 已注释 | — |
| [0x405cc](0x405cc.c) | `app_get_profile_indicate_id` | profile 位掩码到位指示编号的映射：把单一 profile 位（1..0x8000）转换为对应的 AT 指示编号。 | 已确认（静态）、重点复核 | — |
| [0x40670](0x40670.c) | `app_is_profile_enabled` | 返回表达式 param\_1 &amp; \*(ushort \*)(theAPP.\_0\_4\_ + 0xb8) 的值。 | 已注释 | — |
| [0x4068c](0x4068c.c) | `app_is_powered_on` | 查询蓝牙是否已上电：返回全局应用状态 theAPP 首字节的 bit0。 | 已确认（静态）、重点复核 | — |
| [0x406a4](0x406a4.c) | `app_is_pwr_busy` | 查询上电流程是否忙：返回 theAPP\[0x30\] 标志。 | 已确认（静态）、重点复核 | — |
| [0x406bc](0x406bc.c) | `app_get_pwr_schedule` | 查询上电调度标志：返回 theAPP\[0x31\]。 | 已确认（静态）、重点复核 | — |
| [0x406d4](0x406d4.c) | `app_get_database` | 取应用程序数据库上下文结构指针（全局 theAPP 的前 4 字节）。 | 已确认（静态）、重点复核 | — |
| [0x406e8](0x406e8.c) | `app_get_supported_profiles` | 直接返回常量 0x6af。 | 已注释 | — |
| [0x406f0](0x406f0.c) | `app_disable_mutual_exclusion_profiles` | 清除 profile 集合中的互斥 profile 位：根据高位置位条件屏蔽 0x400/0x10/0x100 等位。 | 已确认（静态）、重点复核 | — |
| [0x40718](0x40718.c) | `app_set_transport_mode` | 设置蓝牙传输模式：当新值与当前 theAPP.\_16\_4\_ 不同时，按模式 1-4 的类别调用 HAL 传输模式切换回调并更新全局模式字段。 | 已确认（静态）、重点复核 | — |
| [0x40770](0x40770.c) | `app_get_transport_mode` | 读取当前蓝牙传输模式：直接返回 theAPP.\_16\_4\_。 | 已确认（静态）、重点复核 | — |
| [0x40784](0x40784.c) | `app_count_paired_device` | 统计已配对设备数量：读取数据库中的 3 个配对槽位映射字节，返回 0-3 个有效配对。 | 已确认（静态）、重点复核 | — |
| [0x407ac](0x407ac.c) | `app_get_paired_device` | 获取指定序号的已配对设备信息：param\_1 为 0-3 的槽位号，按 supported\_profile 掩码过滤，输出地址与设备名。 | 已确认（静态）、重点复核 | — |
| [0x40894](0x40894.c) | `app_get_paired_device_cod` | 获取指定配对设备的 COD（设备类型）：查槽位映射后返回记录 +0xb8 的 32 位 COD。 | 已确认（静态）、重点复核 | — |
| [0x408c4](0x408c4.c) | `app_get_paired_device_supported_profile` | 获取指定配对设备支持的 profile 掩码：查槽位映射后返回记录 +0xb4 的 16 位掩码。 | 已确认（静态）、重点复核 | — |
| [0x408f4](0x408f4.c) | `app_check_paired_device_of_addr` | 按蓝牙地址查找已配对设备：顺序匹配 3 个配对槽位，返回 1-3 的序号并可选输出 profile 掩码。 | 已确认（静态）、重点复核 | — |
| [0x40974](0x40974.c) | `app_next_paired_device_after_addr` | 按地址查找下一个可用配对设备：以给定地址为起点在 3 个槽位中轮转，找到支持指定 profile 的下一个配对项并更新地址。 | 已确认（静态）、重点复核 | — |
| [0x409f0](0x409f0.c) | `app_refresh_paired_list` | 刷新配对列表：把参数转发给 BT TDL 单例实例的第 0x14 号方法（刷新配对列表回调）。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00040a06） 按原厂 ELF（Thumb）反汇编至警告点：0x40a06: 0x30a00 ldr r3, \[r3, #0x14\]；0x30a06 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x40a08](0x40a08.c) | `app_start_connector` | 启动连接器：若已有其他地址的连接器忙则拒绝，否则记录目标地址与要连接 profile 掩码并延迟发送 0x18 号消息。 | 已确认（静态）、重点复核 | — |
| [0x40ac8](0x40ac8.c) | `app_poweron_reconnet_start` | 开机自动重连：蓝牙 profile(8) 启用时优先用配对设备发起连接，否则尝试 profile 0x20，未发起时若仍有挂起连接则延迟 3 秒重试。 | 已确认（静态）、重点复核 | — |
| [0x40b5c](0x40b5c.c) | `app_stop_connector` | 停止连接器：清除指定 profile 掩码并取消相关 0x20/0x1f/0x18 消息，若仍有其他 profile 待连接则重新发起连接器。 | 已确认（静态）、重点复核 | — |
| [0x40c1c](0x40c1c.c) | `app_start_linker` | 启动链路连接流程：检查上电状态与 3 号消息队列，按目标 profile 选取配对设备地址，冲突地址不同则先起连接器，否则延迟发送 0x19 号消息。 | 已确认（静态）、重点复核 | — |
| [0x40d48](0x40d48.c) | `app_stop_linker` | 停止链路连接流程：取消 0x19 号消息并清除当前连接的 profile 与地址状态。 | 已确认（静态）、重点复核 | — |
| [0x40d7c](0x40d7c.c) | `app_disconnect_all_profiles` | 断开所有 profile 连接：停止连接器/链路，遍历已连接链表会话，对活动连接发起断开并在开启 removebond 时记录时间戳。 | 已确认（静态）、重点复核 | — |
| [0x40da0](0x40da0.c) | `app_delete_paired_device_of_index` | 按序号删除配对设备：调用 BT TDL 删除对应槽位，必要时触发断开全部连接，并在 HFP 条件满足时延迟发送 0x14 号消息。 | 已确认（静态）、重点复核 | — |
| [0x40e20](0x40e20.c) | `app_delete_paired_device_of_addr` | 按蓝牙地址删除配对设备：在 3 个配对槽位中匹配地址，找到后按其序号调用 app\_delete\_paired\_device\_of\_index。 | 已确认（静态）、重点复核 | — |
| [0x40e94](0x40e94.c) | `app_send_data_packet` | 发送应用数据包：检查 3 号 FIFO 是否有数据/可写，然后写入待发送数据块。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00040eb8） 按原厂 ELF（Thumb）反汇编至警告点：0x40eb8: 0x30eb4 ldr r3, \[r0, #0x18\]；0x30eb8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x40ebc](0x40ebc.c) | `app_handle_air_cmd_request` | 处理空中 AT 引擎命令请求：识别 "$OpenFscAtEngine$" 并回送 "$OK,Opened$"。 | 已确认（静态）、重点复核 | — |
| [0x40ef4](0x40ef4.c) | `le_advertise_report_handle` | 处理 LE 广播报告：解析传统/扩展广播包的地址、事件类型、RSSI 与厂商数据，按地址过滤缓存匹配，再调用 AT\_INDICATE\_LE\_SCAN\_RESULT 上报扫描结果。 | 已确认（静态）、重点复核 | — |
| [0x412b4](0x412b4.c) | `app_handle_inquiry_scan_result` | 处理 inquiry 扫描结果：应用处于可发现/正在扫描状态时，若未在连接流程则上报经典扫描结果，否则记录 RSSI 最强的候选设备地址。 | 已确认（静态）、重点复核 | — |
| [0x41314](0x41314.c) | `app_handle_inquiry_scan_complete` | 处理 inquiry 扫描完成：输出 0x1a 号 AT，复位状态 8，按配置延迟 0x14 消息，并在存在待连接 profile 时用最强设备地址发起连接或回退到配对设备/链路启动。 | 已确认（静态）、重点复核 | — |
| [0x413f8](0x413f8.c) | `app_start_watchdog` | 启动蓝牙看门狗：清零心跳计数并立即投递 6 号看门狗消息。 | 已确认（静态）、重点复核 | — |
| [0x41434](0x41434.c) | `app_stop_watchdog` | 停止蓝牙看门狗：取消 6 号看门狗消息并清零相关计数。 | 已确认（静态）、重点复核 | — |
| [0x4146c](0x4146c.c) | `app_user_message_cb` | 蓝牙应用层用户消息分发回调：按消息号执行开关机、重启、看门狗、重连、连接器/链路控制以及 HFP/A2DP/AVRCP/PBAP/HID 等协议操作和状态查询。 | 已确认（静态）、重点复核 | — |
| [0x41ba8](0x41ba8.c) | `MMU_Info` | 查询蓝牙 MMU 内存池信息：初始化标志有效且参数非 0 时返回已分配字数换算的字节数，并遍历块链（循环体被反编译优化为空）。 | 已确认（静态）、重点复核 | — |
| [0x41bec](0x41bec.c) | `btMalloc` | 从蓝牙自定义 MMU 内存池分配内存：按请求大小在空闲块链中查找合适块，必要时拆分块并更新使用统计，返回清零后的块数据区指针，失败时打印警告并返回 NULL。 | 已确认（静态）、重点复核 | — |
| [0x41d40](0x41d40.c) | `btFree` | 自定义堆内存释放函数：校验块头范围和空闲标记后回收内存块，并在相邻块空闲时合并长度。 | 已确认（静态）、重点复核 | — |
| [0x41ddc](0x41ddc.c) | `MMU_Init` | 初始化自定义堆管理器全局状态，建立堆起止边界和空闲哨兵标记。 | 已确认（静态）、重点复核 | — |
| [0x41e10](0x41e10.c) | `FUN_00041e10` | 把输入的前四个十六进制字符解析为16位整数，遇到非0-9/A-F/a-f字符返回0。 | 已确认（静态）、重点复核 | — |
| [0x41ed0](0x41ed0.c) | `FUN_00041ed0` | 解析 JSON 字符串字面量：统计并分配结果缓冲，处理反斜杠转义及 \\uXXXX 代理对，返回结束引号后的位置。 | 已确认（静态）、重点复核 | — |
| [0x420f8](0x420f8.c) | `FUN_000420f8` | 把 C 字符串转义为 JSON 字符串内容：处理引号、反斜杠、控制字符和 \\u 编码，按长度分配输出缓冲。 | 已确认（静态）、重点复核 | — |
| [0x4222c](0x4222c.c) | `FUN_0004222c` | 将 cJSON 节点按类型序列化为文本，支持布尔、数字、字符串、数组和对象的递归格式化输出。 | 已确认（静态）、重点复核 | — |
| [0x42a70](0x42a70.c) | `cJSON_GetErrorPtr` | 返回全局数据 DAT\_00125f28。 | 已注释 | — |
| [0x42a7c](0x42a7c.c) | `cJSON_InitHooks` | 配置 cJSON 的内存分配钩子：为 NULL 时恢复 malloc/free，否则分别采用传入函数并回退默认值。 | 已确认（静态）、重点复核 | — |
| [0x42ad0](0x42ad0.c) | `cJSON_Delete` | 递归删除 cJSON 节点及其子节点、键名和值字符串，再释放节点本身。 | 已确认（静态）、重点复核 | — |
| [0x42b38](0x42b38.c) | `parse_number` | 解析 number。 | 已注释 | — |
| [0x42c7c](0x42c7c.c) | `FUN_00042c7c` | 解析 JSON 值：识别 null/true/false、字符串、数字（含指数与小数）、数组和对象，并递归构建 cJSON 节点。 | 已确认（静态）、重点复核 | — |
| [0x42fd4](0x42fd4.c) | `cJSON_ParseWithOpts` | 分配 cJSON 根节点并解析输入文本，可选要求末尾无多余字符，失败时释放节点并返回空。 | 已确认（静态）、重点复核 | — |
| [0x43078](0x43078.c) | `cJSON_Parse` | cJSON 解析入口：以允许尾部多余字符模式调用 cJSON\_ParseWithOpts。 | 已确认（静态）、重点复核 | — |
| [0x43080](0x43080.c) | `cJSON_Print` | 以缩进格式打印 cJSON 节点：按类型输出文本，数组/对象递归生成子项并用逗号换行拼接。 | 已确认（静态）、重点复核 | — |
| [0x43400](0x43400.c) | `cJSON_PrintUnformatted` | 以无缩进紧凑格式打印 cJSON 节点，逻辑同 cJSON\_Print 但去除换行与缩进。 | 已确认（静态）、重点复核 | — |
| [0x43768](0x43768.c) | `cJSON_GetArraySize` | 统计 cJSON 数组的链表长度，返回元素个数。 | 已确认（静态）、重点复核 | — |
| [0x4377c](0x4377c.c) | `cJSON_GetArrayItem` | 按索引查找 cJSON 数组元素，越界时返回空指针。 | 已确认（静态）、重点复核 | — |
| [0x43794](0x43794.c) | `cJSON_GetObjectItem` | 在 cJSON 对象中按名称查找子项，比较键名时使用 tolower 不区分大小写。 | 已确认（静态）、重点复核 | — |
| [0x437e4](0x437e4.c) | `cJSON_AddItemToArray` | 把已有 cJSON 节点追加到目标数组的子节点链表末尾。 | 已确认（静态）、重点复核 | — |
| [0x437fc](0x437fc.c) | `cJSON_AddItemToObject` | 把子节点以指定键名加入 cJSON 对象：先释放旧键并复制新键字符串，再挂到子链表末尾。 | 已确认（静态）、重点复核 | — |
| [0x4384c](0x4384c.c) | `cJSON_AddItemReferenceToArray` | 把参数节点的副本作为引用节点加入 cJSON 数组，复制结构而不复制其内容。 | 已确认（静态）、重点复核 | — |
| [0x438cc](0x438cc.c) | `cJSON_AddItemReferenceToObject` | 把参数节点的副本作为引用节点加入指定键名的 cJSON 对象，并为节点复制键字符串。 | 已确认（静态）、重点复核 | — |
| [0x43958](0x43958.c) | `cJSON_DetachItemFromArray` | 从 cJSON 数组中按索引摘除元素，更新前后相邻节点指针并返回被摘除节点。 | 已确认（静态）、重点复核 | — |
| [0x4399c](0x4399c.c) | `cJSON_DeleteItemFromArray` | 删除 cJSON 数组中指定索引的元素：先摘除再调用 cJSON\_Delete 释放。 | 已确认（静态）、重点复核 | — |
| [0x439ac](0x439ac.c) | `cJSON_DetachItemFromObject` | 从 cJSON 对象中按不区分大小写的键名摘除子项并返回该节点。 | 已确认（静态）、重点复核 | — |
| [0x43a0c](0x43a0c.c) | `cJSON_DeleteItemFromObject` | 删除 cJSON 对象中指定键名的子项：摘除后释放该节点。 | 已确认（静态）、重点复核 | — |
| [0x43a1c](0x43a1c.c) | `cJSON_ReplaceItemInArray` | 替换 cJSON 数组中指定索引的元素：更新链表指针、摘除旧节点并释放。 | 已确认（静态）、重点复核 | — |
| [0x43a6c](0x43a6c.c) | `cJSON_ReplaceItemInObject` | 替换 cJSON 对象中指定键名的子项：复制新键名、替换链表中节点并删除旧节点。 | 已确认（静态）、重点复核 | — |
| [0x43b10](0x43b10.c) | `cJSON_CreateNull` | 创建 cJSON null 类型节点并初始化链表指针。 | 已确认（静态）、重点复核 | — |
| [0x43b3c](0x43b3c.c) | `cJSON_CreateTrue` | 创建 cJSON true 类型节点并初始化链表指针。 | 已确认（静态）、重点复核 | — |
| [0x43b68](0x43b68.c) | `cJSON_CreateFalse` | 创建 cJSON false 类型节点并初始化链表指针。 | 已确认（静态）、重点复核 | — |
| [0x43b94](0x43b94.c) | `cJSON_CreateBool` | 创建 cJSON 布尔类型节点，按参数非零与否设置 true/false 类型。 | 已确认（静态）、重点复核 | — |
| [0x43bc4](0x43bc4.c) | `cJSON_CreateNumber` | 创建 cJSON 数字节点：分配节点、设类型为3并把 double 参数写入值字段。 | 已确认（静态）、重点复核 | — |
| [0x43c08](0x43c08.c) | `cJSON_CreateString` | 创建 cJSON 字符串节点：分配节点并复制输入字符串到键字段。 | 已确认（静态）、重点复核 | — |
| [0x43c54](0x43c54.c) | `cJSON_CreateArray` | 创建 cJSON 数组类型节点并初始化子链表。 | 已确认（静态）、重点复核 | — |
| [0x43c80](0x43c80.c) | `cJSON_CreateObject` | 创建 cJSON 对象类型节点并初始化子链表。 | 已确认（静态）、重点复核 | — |
| [0x43cac](0x43cac.c) | `cJSON_CreateIntArray` | 创建 cJSON 整数数组：创建数组节点并把输入整型数组逐项转换为 number 节点挂链。 | 已确认（静态）、重点复核 | — |
| [0x43d00](0x43d00.c) | `cJSON_CreateFloatArray` | 创建 cJSON 浮点数组：把 float 数组逐项转换为 number 节点并链接到新数组。 | 已确认（静态）、重点复核 | — |
| [0x43d5c](0x43d5c.c) | `cJSON_CreateDoubleArray` | 创建 cJSON 双精度数组：把 double 数组逐项转换为 number 节点并链接。 | 已确认（静态）、重点复核 | — |
| [0x43db0](0x43db0.c) | `cJSON_CreateStringArray` | 创建 cJSON 字符串数组：把字符串指针数组逐项复制为字符串节点并链接。 | 已确认（静态）、重点复核 | — |
| [0x43e08](0x43e08.c) | `cJSON_Duplicate` | 复制 cJSON 节点树：递归复制类型、值、键名及子节点链表，失败时释放已复制部分。 | 已确认（静态）、重点复核 | — |
| [0x43f10](0x43f10.c) | `cJSON_Minify` | 压缩 JSON 文本：去除空白、单行/多行注释，并保留字符串字面量内容。 | 已确认（静态）、重点复核 | — |
| [0x440c4](0x440c4.c) | `FUN_000440c4` | 在 TDL 三槽位链路密钥表中写入或覆盖指定设备的密钥，维护最近使用顺序并记录调试日志。 | 已确认（静态）、重点复核 | — |
| [0x443b8](0x443b8.c) | `FUN_000443b8` | 按蓝牙地址从 TDL 三槽位表中查询链路密钥，找到且非全零时复制16字节密钥并返回1。 | 已确认（静态）、重点复核 | — |
| [0x445dc](0x445dc.c) | `get_bt_tdl_instance` | 读取 bt\_tdl\_instance。 | 已注释 | — |
| [0x445e8](0x445e8.c) | `FUN_000445e8` | 从应用数据库定位 TDL 存储区并清理无效或全零的绑定记录，压缩索引数组。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000446c4） 按原厂 ELF（Thumb）反汇编至警告点：0x446c4: 0x346ba ldr r3, \[r0, #4\]；0x346c4 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x446d8](0x446d8.c) | `parse_config_file` | 解析 config\_file。 | 已注释 | — |
| [0x4538c](0x4538c.c) | `FUN_0004538c` | 加载蓝牙默认配置与外部 btDefSetting.json：解析键值对并校验型号、串口、HFP/A2DP/AVRCP/SPP 等开关后写入全局配置。 | 已确认（静态）、重点复核 | — |
| [0x45c9c](0x45c9c.c) | `get_global_config` | 读取 global\_config。 | 已注释 | — |
| [0x45cb8](0x45cb8.c) | `init_global_config` | 初始化 global\_config。 | 已注释 | — |
| [0x45e80](0x45e80.c) | `a2dp_sink_audio_suspend` | 挂起 A2DP 音频：调用 a2dp\_sink\_audio\_stop 停止音频，并在状态为5时输出调试日志。 | 已确认（静态）、重点复核 | — |
| [0x45ea8](0x45ea8.c) | `a2dp_sink_audio_resume` | 恢复 A2DP 音频：校验挂起标志与编解码状态/远端地址后，将解码状态置10并恢复输出。 | 已确认（静态）、重点复核 | — |
| [0x45edc](0x45edc.c) | `btAPI_A2DP_SNK_Disconnect` | A2DP Sink 断开接口：状态≥3时调用 lib\_avdtp\_disconnect，返回0x50，否则返回0x53。 | 已确认（静态）、重点复核 | — |
| [0x45efc](0x45efc.c) | `a2dp_sink_get_samplerate` | 返回全局数据 DAT\_0012650a。 | 已注释 | — |
| [0x45f08](0x45f08.c) | `a2dp_sink_link_lost` | 判断 A2DP 链路是否因远端断链丢失（状态字段等于8）。 | 已确认（静态）、重点复核 | — |
| [0x45f20](0x45f20.c) | `a2dp_sink_get_state` | 返回表达式 (undefined1)DAT\_00126500 的值。 | 已注释 | — |
| [0x45f2c](0x45f2c.c) | `a2dp_sink_get_connecting_device` | 查询 A2DP 是否正在连接并返回标志。 | 已确认（静态）、重点复核 | — |
| [0x45f58](0x45f58.c) | `a2dp_sink_get_connected_device` | 查询 A2DP 是否已连接（状态&gt;2）。 | 已确认（静态）、重点复核 | — |
| [0x45f84](0x45f84.c) | `a2dp_sink_service_regiser` | 注册/注销 A2DP AVDTP 服务：参数非零时注册服务并保存句柄，为零时注销。 | 已确认（静态）、重点复核 | — |
| [0x45fe4](0x45fe4.c) | `a2dp_sink_set_state` | 推进 A2DP Sink 状态机：登记/注销服务和事件通知、更新 profile 状态，并在各状态启动连接器或 AVRCP/HFP 联动。 | 已确认（静态）、重点复核 | — |
| [0x46424](0x46424.c) | `a2dp_sink_evt_callback` | 处理 A2DP 事件回调：按 OPEN/OPENING/START/SUSPEND/CLOSED/CAP\_INFO 事件更新状态并记录日志。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00046498） 按原厂 ELF（Thumb）反汇编至警告点：0x46498: 0x36482 ldr r5, \[r3, #0x10\]；0x36490 mov ip, r5；0x36498 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x46574](0x46574.c) | `btAPI_A2DP_SNK_Connect` | A2DP Sink 连接接口：IDLE 时取已连接 HFP 地址或配对设备地址，调用 lib\_avdtp\_connect 并进入连接中状态。 | 已确认（静态）、重点复核 | — |
| [0x465ec](0x465ec.c) | `a2dp_sink_init` | 初始化 A2DP Sink 实例：按 profile 使能状态清零状态区并投递初始消息。 | 已确认（静态）、重点复核 | — |
| [0x46614](0x46614.c) | `a2dp_sink_audio_start` | 启动 A2DP 音频播放：检查状态并发起音频/解码流程，失败或繁忙时记录日志并投递重试消息。 | 已确认（静态）、重点复核 | — |
| [0x466bc](0x466bc.c) | `a2dp_decoder_frames_put` | A2DP 解码帧计数累加：把已接收帧计数加1（用于缓冲/丢帧统计）。 | 已确认（静态）、重点复核 | — |
| [0x466cc](0x466cc.c) | `a2dp_decoder_frames_get` | A2DP 解码帧计数读取：当已用计数大于读取计数时递增读取指针。 | 已确认（静态）、重点复核 | — |
| [0x466e4](0x466e4.c) | `a2dp_decoder_frames_reset` | 重置 A2DP 解码帧计数并清空/重开 FIFO 通道7。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00046716） 按原厂 ELF（Thumb）反汇编至警告点：0x46716: 0x36712 ldr r3, \[r0, #0xc\]；0x36716 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x4671c](0x4671c.c) | `a2dp_sink_audio_disconnect` | 断开 A2DP 音频链路：关闭 FIFO 通道、回调 HAL 停止音频并重置解码帧计数。 | 已确认（静态）、重点复核 | — |
| [0x46774](0x46774.c) | `a2dp_sink_audio_stop` | 停止 A2DP 音频：取消定时消息0x32、断开音频并调用 HAL 停止接口，输出调试日志。 | 已确认（静态）、重点复核 | — |
| [0x467b0](0x467b0.c) | `a2dp_decoder_frames_count` | 返回表达式 (int)DAT\_0012656c - DAT\_0012656c.\_4\_4\_ 的值。 | 已注释 | — |
| [0x467c0](0x467c0.c) | `a2dp_sink_audio_connect` | 连接 A2DP 音频：取消重连定时器、统计 FIFO 余量并启动 HAL 音频后置连接标志。 | 已确认（静态）、重点复核 | — |
| [0x46838](0x46838.c) | `a2dp_codec_handle_audio_data` | 处理 A2DP 音频数据包：按 RTP 序号/时间戳判断乱序与溢出，抽取 SBC 帧送入 FIFO 并统计欠载/过载。 | 已确认（静态）、重点复核 | — |
| [0x46d88](0x46d88.c) | `a2dp_codec_handle_cap` | 解析 A2DP 对端能力信息：判断 SBC/AAC 编码参数并上报 AT\_INDICATE\_A2DP\_CODEC\_INFO。 | 已确认（静态）、重点复核 | — |
| [0x47098](0x47098.c) | `btAPI_A2DP_Mute_Speaker` | A2DP 扬声器静音接口：在已连接状态下切换静音标志并投递消息/上报事件。 | 已确认（静态）、重点复核 | — |
| [0x4710c](0x4710c.c) | `a2dp_codec_init` | 初始化 A2DP 编解码全局状态，清零计数器并从应用配置填充参数。 | 已确认（静态）、重点复核 | — |
| [0x47158](0x47158.c) | `FUN_00047158` | 处理 AVRCP 跟踪状态刷新定时消息：按事件号分别取消或投递0x39/0x3a消息并检查 A2DP 状态。 | 已确认（静态）、重点复核 | — |
| [0x47470](0x47470.c) | `avrcp_ct_perform_operation` | 执行 AVRCP 控制器操作：按操作码分派播放/暂停/停止/切歌/音量/查询播放状态/设置随机与重复模式等 AVCTP 控制器调用。 | 已确认（静态）、重点复核 | — |
| [0x47958](0x47958.c) | `avrcp_ct_refresh_playback_status` | 刷新 AVRCP 播放状态：根据过滤条件上报 AT\_INDICATE\_AVRC\_PLAYBACK\_STAT，安排重试/刷新消息并在未连接时启动连接器。 | 已确认（静态）、重点复核 | — |
| [0x47a44](0x47a44.c) | `avrcp_ct_set_busy` | 设置 AVRCP 控制器忙标志并投递500ms超时消息0x38，已有忙标志时返回0。 | 已确认（静态）、重点复核 | — |
| [0x47a74](0x47a74.c) | `btAPI_AVRCP_CT_Get_Track_Info` | 将调用转交给 avrcp\_ct\_perform\_operation。 | 已注释 | — |
| [0x47a7c](0x47a7c.c) | `btAPI_AVRCP_CT_Get_TRACK_Status` | 获取 AVRCP 曲目状态接口：检查 profile/连接状态并按配置排队周期刷新，调用 avrcp\_ct\_perform\_operation(0x20)。 | 已确认（静态）、重点复核 | — |
| [0x47ae8](0x47ae8.c) | `btAPI_AVRCP_CT_Play` | AVRCP 播放接口：检查 HFP/AVRCP 状态并设置忙标志后调用 avrcp\_ct\_perform\_operation(1)，未连接时触发 A2DP 连接器。 | 已确认（静态）、重点复核 | — |
| [0x47b50](0x47b50.c) | `btAPI_AVRCP_CT_Pause` | AVRCP 暂停接口：取消0x36消息、设置忙标志并调用 avrcp\_ct\_perform\_operation(2)，状态不匹配返回0x53。 | 已确认（静态）、重点复核 | — |
| [0x47b84](0x47b84.c) | `btAPI_AVRCP_CT_Play_Pause` | AVRCP 播放/暂停切换接口：按当前播放标志决定调用 Play 或 Pause，并在成功切换后翻转状态。 | 已确认（静态）、重点复核 | — |
| [0x47c00](0x47c00.c) | `btAPI_AVRCP_CT_Stop` | AVRCP 停止接口：取消0x36消息并在已连接时调用 avrcp\_ct\_perform\_operation(4)。 | 已确认（静态）、重点复核 | — |
| [0x47c24](0x47c24.c) | `btAPI_AVRCP_CT_Backward` | AVRCP 上一曲接口：设置忙标志并在已连接时调用 avrcp\_ct\_perform\_operation(0x10)。 | 已确认（静态）、重点复核 | — |
| [0x47c50](0x47c50.c) | `btAPI_AVRCP_CT_Forward` | AVRCP 下一曲接口：设置忙标志并在已连接时调用 avrcp\_ct\_perform\_operation(8)。 | 已确认（静态）、重点复核 | — |
| [0x47c7c](0x47c7c.c) | `btAPI_AVRCP_CT_Volume_Up` | AVRCP 音量加接口：设置忙标志并在已连接时调用 avrcp\_ct\_perform\_operation(0x1000)。 | 已确认（静态）、重点复核 | — |
| [0x47cac](0x47cac.c) | `btAPI_AVRCP_CT_Volume_Down` | AVRCP 音量减接口：设置忙标志并在已连接时调用 avrcp\_ct\_perform\_operation(0x2000)。 | 已确认（静态）、重点复核 | — |
| [0x47cdc](0x47cdc.c) | `btAPI_AVRCP_CT_Player_Config` | 配置 AVRCP 播放器参数：校验连接与参数范围，选择随机/重复模式操作码并调用 avrcp\_ct\_perform\_operation。 | 已确认（静态）、重点复核 | — |
| [0x47d3c](0x47d3c.c) | `btAPI_AVRCP_CT_Disconnect` | AVRCP 控制器断开接口：已连接时调用 avrcp\_ct\_perform\_operation(0x800)。 | 已确认（静态）、重点复核 | — |
| [0x47d58](0x47d58.c) | `avrcp_ct_get_cid` | 返回全局数据 DAT\_001265a4。 | 已注释 | — |
| [0x47d64](0x47d64.c) | `avrcp_ct_get_state` | 返回表达式 (undefined1)DAT\_00126598 的值。 | 已注释 | — |
| [0x47d70](0x47d70.c) | `avrcp_ct_get_playback_state` | 返回表达式 (undefined1)DAT\_001265a8 的值。 | 已注释 | — |
| [0x47d7c](0x47d7c.c) | `avrcp_ct_get_coverart_psm` | 返回全局数据 DAT\_001265ae。 | 已注释 | — |
| [0x47d88](0x47d88.c) | `avrcp_ct_get_connected_device` | 查询 AVRCP 控制器是否已连接（状态==3）。 | 已确认（静态）、重点复核 | — |
| [0x47dac](0x47dac.c) | `avrcp_ct_notification_trackchanged` | 启用 AVRCP 曲目切换通知：记录日志并调用 lib\_avctp\_controller\_enable\_notification(cid,2)。 | 已确认（静态）、重点复核 | — |
| [0x47dd0](0x47dd0.c) | `avrcp_ct_service_regiser` | 注册/注销 AVRCP 控制器 AVCTP 服务：按参数登记服务并保存句柄。 | 已确认（静态）、重点复核 | — |
| [0x47e18](0x47e18.c) | `avrcp_ct_set_state` | AVRCP 控制器状态机切换：初始化和注册服务、更新 profile 状态、启停连接器，并在断开时清理 browsing/coverart 子模块。 | 已确认（静态）、重点复核 | — |
| [0x48038](0x48038.c) | `avrcp_ct_evt_callback` | 处理 AVRCP 事件回调：按连接/断开/SDP 特性/播放状态/曲目变化等事件更新状态并同步 browsing/coverart 子模块。 | 已确认（静态）、重点复核 | — |
| [0x485d0](0x485d0.c) | `btAPI_AVRCP_CT_Connect` | AVRCP 控制器连接接口：空闲状态时选择已连接 A2DP 地址或入参地址，调用 lib\_avctp\_controller\_connect 并进入连接中状态。 | 已确认（静态）、重点复核 | — |
| [0x48620](0x48620.c) | `avrcp_ct_init` | 初始化 AVRCP 控制器：按 profile 开关清零状态、读取封面路径/浏览配置，注册 browsing 与 coverart 子模块。 | 已确认（静态）、重点复核 | — |
| [0x4864c](0x4864c.c) | `FUN_0004864c` | 格式化 AVRCP 浏览列表项事件：把 Folder/Media/Player 项及名称通过 AT\_INDICATE(0x39) 以 F/M/P/R 行上报。 | 已确认（静态）、重点复核 | — |
| [0x487f0](0x487f0.c) | `btAPI_AVRCP_CT_BROWSING_PlayItem` | AVRCP 浏览播放曲目接口：已连接浏览服务时调用 lib\_avrcp\_controller\_play\_item\_for\_scope 播放指定项。 | 已确认（静态）、重点复核 | — |
| [0x48834](0x48834.c) | `browsing_fresh_list` | 将调用转交给 lib\_avbp\_ct\_browse\_now\_playing\_list。 | 已注释 | — |
| [0x48848](0x48848.c) | `browsing_disconnect_remote` | 断开 AVRCP 浏览远端 L2CAP 通道：浏览已连接时调用 l2cap\_disconnect。 | 已确认（静态）、重点复核 | — |
| [0x48860](0x48860.c) | `browsing_set_state` | 切换 AVRCP 浏览状态：更新状态字段、取消/投递超时消息并调用 lib\_avbp\_ct\_init。 | 已确认（静态）、重点复核 | — |
| [0x488f0](0x488f0.c) | `browsing_evt_callback` | 处理 AVRCP 浏览事件回调：按连接/断开/操作完成事件更新状态并通知 AT\_INDICATE。 | 已确认（静态）、重点复核 | — |
| [0x48aa0](0x48aa0.c) | `btAPI_AVRCP_CT_BROWSING_GetPlayer` | 获取 AVRCP 浏览播放器列表接口：已连接时调用 lib\_avbp\_ct\_get\_media\_players 并切换浏览状态。 | 已确认（静态）、重点复核 | — |
| [0x48aec](0x48aec.c) | `btAPI_AVRCP_CT_BROWSING_SetPlayer` | 设置 AVRCP 浏览播放器接口：调用 lib\_avbp\_ct\_set\_browsed\_player 并切换浏览状态。 | 已确认（静态）、重点复核 | — |
| [0x48b34](0x48b34.c) | `btAPI_AVRCP_CT_BROWSING_GetFolder` | 获取 AVRCP 浏览目录接口：调用 lib\_avbp\_ct\_browse\_file\_system 浏览指定文件夹内容。 | 已确认（静态）、重点复核 | — |
| [0x48b80](0x48b80.c) | `btAPI_AVRCP_CT_BROWSING_SetFolder` | 设置 AVRCP 浏览当前文件夹接口：校验 UID 后调用 lib\_avbp\_ct\_change\_path 切换目录。 | 已确认（静态）、重点复核 | — |
| [0x48be4](0x48be4.c) | `btAPI_AVRCP_CT_BROWSING_NowPlayingList` | 获取 AVRCP 当前播放列表接口：调用 lib\_avbp\_ct\_browse\_now\_playing\_list 读取列表。 | 已确认（静态）、重点复核 | — |
| [0x48c30](0x48c30.c) | `browsing_connect_remote` | 连接 AVRCP 浏览远端通道：获取已连接 AVRCP 设备地址并调用 lib\_avbp\_ct\_connect。 | 已确认（静态）、重点复核 | — |
| [0x48c8c](0x48c8c.c) | `browsing_init` | 初始化 AVRCP 浏览模块：按 profile 配置位保存初始状态/地址缓冲区并清零句柄。 | 已确认（静态）、重点复核 | — |
| [0x48cbc](0x48cbc.c) | `FUN_00048cbc` | 把接收到的封面图片数据追加写入配置路径下的文件并赋予权限。 | 已确认（静态）、重点复核 | — |
| [0x48da8](0x48da8.c) | `coverart_disconnect_remote` | 断开 AVRCP 封面传输远端连接：已连接时调用 goep\_client\_disconnect。 | 已确认（静态）、重点复核 | — |
| [0x48dbc](0x48dbc.c) | `btAPI_AVRCP_CT_COVERART_SetPath` | 设置 AVRCP 封面保存路径：复制传入路径并按需补 '/'，记录日志。 | 已确认（静态）、重点复核 | — |
| [0x48e10](0x48e10.c) | `coverart_set_state` | 切换 AVRCP 封面传输状态：初始化 BIP 客户端、创建/删除目录并在状态变化时上报 AT\_INDICATE\_STAT。 | 已确认（静态）、重点复核 | — |
| [0x48ea8](0x48ea8.c) | `coverart_evt_callback` | 处理 AVRCP 封面事件：通道打开/关闭/下载完成事件，完成时校验 JPEG 并保存或删除无效图片。 | 已确认（静态）、重点复核 | — |
| [0x49034](0x49034.c) | `coverart_connect_remote` | 连接 AVRCP 封面远端通道：读取封面 PSM 与已连接设备地址，调用 lib\_bip\_client\_connect。 | 已确认（静态）、重点复核 | — |
| [0x4909c](0x4909c.c) | `coverart_pull_image` | 拉取 AVRCP 封面图片：检查文件存在与句柄，连接远端后调用 lib\_bip\_pull\_cover\_art 并记录状态。 | 已确认（静态）、重点复核 | — |
| [0x49190](0x49190.c) | `coverart_init` | 初始化 AVRCP 封面模块：按 profile 位清零状态并从全局配置确定封面目录（默认追加 cover/）。 | 已确认（静态）、重点复核 | — |
| [0x49228](0x49228.c) | `FUN_00049228` | 处理 SCO 下行音频包：根据包长与配置从 FIFO 取数据送入 PCM 并请求发送，包长变化时调整。 | 已确认（静态）、重点复核 | — |
| [0x492ac](0x492ac.c) | `hfp_sink_send_sco` | 从 FIFO 槽9发送 HFP SCO 音频数据：读取 PCM、写入 HFP HF 的 SCO 包缓冲并调用 lib\_hfp\_hf\_send\_sco\_data。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00049326） 按原厂 ELF（Thumb）反汇编至警告点：0x49326: 0x39322 ldr r3, \[r0, #0x10\]；0x39326 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x49340](0x49340.c) | `hfp_sink_audio_stop` | 停止 HFP 音频：取消0x21/0x23定时消息并调用 HAL 音频停止接口。 | 已确认（静态）、重点复核 | — |
| [0x49380](0x49380.c) | `hfp_sink_terminate_ringtone` | 终止 HFP 铃声播放：调用 HAL 音频停止接口(参数2)并记录日志。 | 已确认（静态）、重点复核 | — |
| [0x493b0](0x493b0.c) | `hfp_sink_audio_start` | 启动 HFP 音频：检查状态并打开 HAL 音频通道，失败时停止并投递重试消息。 | 已确认（静态）、重点复核 | — |
| [0x49478](0x49478.c) | `hfp_sink_audio_resume` | 恢复 HFP 音频：校验 SCO 句柄与静音标志，调用 HAL 恢复接口，返回-10时重启音频否则安排0x23消息。 | 已确认（静态）、重点复核 | — |
| [0x494dc](0x494dc.c) | `hfp_sink_set_call_name` | 保存并上报 HFP 来电联系人姓名：限制长度后复制名称，并通过 AT\_INDICATE/AT\_INDICATE\_PHONEBOOK 上报。 | 已确认（静态）、重点复核 | — |
| [0x49554](0x49554.c) | `hfp_sink_check_audio_route` | 检查 HFP 音频路由状态：已连接且无 SCO 句柄时上报 AT\_INDICATE\_HFP\_AUDIO。 | 已确认（静态）、重点复核 | — |
| [0x49570](0x49570.c) | `hfp_sink_update_jni_call_status` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x49574](0x49574.c) | `hfp_sink_release_sco` | 释放 HFP SCO 通道：存在句柄时调用 lib\_hfp\_hf\_general\_operations(2) 释放连接。 | 已确认（静态）、重点复核 | — |
| [0x495a4](0x495a4.c) | `btAPI_HFP_SNK_Disconnect` | HFP Sink 断开接口：状态≥3时调用 lib\_hfp\_hf\_general\_operations(4) 断开连接。 | 已确认（静态）、重点复核 | — |
| [0x495c8](0x495c8.c) | `btAPI_HFP_SNK_Call_Dial` | HFP 拨号接口：记录拨号状态并投递超时消息，按号码是否为空调用通话建立或重拨操作。 | 已确认（静态）、重点复核 | — |
| [0x49620](0x49620.c) | `btAPI_HFP_SNK_Call_Send_DTMF` | HFP 发送 DTMF 接口：已连接通话时把字符通过 lib\_hfp\_hf\_general\_operations(10) 发送。 | 已确认（静态）、重点复核 | — |
| [0x49660](0x49660.c) | `btAPI_HFP_SNK_Call_Answer` | HFP 接听来电接口：通话状态为5时调用 lib\_hfp\_hf\_general\_operations(5) 接听，否则返回0x53。 | 已确认（静态）、重点复核 | — |
| [0x496a0](0x496a0.c) | `btAPI_HFP_SNK_Multi_Call_Control` | HFP 三方通话控制接口：按操作码0..3调用 general\_operations(0xe) 发送对应 AT 指令，并校验状态与能力位。 | 已确认（静态）、重点复核 | — |
| [0x4979c](0x4979c.c) | `hfp_sink_audio_transfer` | 处理 HFP 音频转移：根据转移方向标志与 SCO 句柄状态调用 general\_operations(1/2) 切换音频通路。 | 已确认（静态）、重点复核 | — |
| [0x497ec](0x497ec.c) | `btAPI_HFP_SNK_Audio_Transfer` | HFP 音频转移接口：保存方向标志到 DAT\_001270e6 并投递500ms消息0x24 异步执行。 | 已确认（静态）、重点复核 | — |
| [0x4980c](0x4980c.c) | `btAPI_HFP_SNK_Voice_Recognition` | HFP 语音识别接口：根据能力标志与当前状态，调用 general\_operations(0x10/0x11) 启停语音识别。 | 已确认（静态）、重点复核 | — |
| [0x49864](0x49864.c) | `btAPI_HFP_SNK_Call_Terminate` | HFP 挂断通话接口：按通话状态分派挂断/拒接/释放/三方通话操作，必要时启动语音识别或延迟音频停止。 | 已确认（静态）、重点复核 | — |
| [0x49938](0x49938.c) | `btAPI_HFP_SNK_Toggle_MicMute` | HFP 麦克风静音切换接口：已连接通话时保存静音状态并上报 AT\_INDICATE\_HFP\_MIC\_MUTE。 | 已确认（静态）、重点复核 | — |
| [0x49974](0x49974.c) | `btAPI_HFP_SNK_Mute_Speaker` | HFP 扬声器静音接口：切换静音标志，并投递0x21/0x22消息按配置延迟恢复/上报。 | 已确认（静态）、重点复核 | — |
| [0x49a18](0x49a18.c) | `btAPI_HFP_SNK_Set_Remote_Gain` | HFP 设置远端增益接口：已连接时通过 general\_operations(0xc/0xb) 下发音量/增益值。 | 已确认（静态）、重点复核 | — |
| [0x49a68](0x49a68.c) | `hfp_sink_mic_is_muted` | 返回全局数据 DAT\_001270df。 | 已注释 | — |
| [0x49a78](0x49a78.c) | `hfp_sink_get_remote_feature` | 返回全局数据 DAT\_00126ea0。 | 已注释 | — |
| [0x49a84](0x49a84.c) | `hfp_sink_band_ringtone_supported` | 返回全局数据 DAT\_001270da。 | 已注释 | — |
| [0x49a94](0x49a94.c) | `hfp_sink_remote_battery_level` | 返回全局数据 DAT\_001270e7。 | 已注释 | — |
| [0x49aa4](0x49aa4.c) | `hfp_sink_remote_signal_strength` | 返回全局数据 DAT\_001270e8。 | 已注释 | — |
| [0x49ab4](0x49ab4.c) | `hfp_sink_get_clcc_str` | 获取 HFP CLCC 通话状态字符串缓冲区指针（未连接时返回空）。 | 已确认（静态）、重点复核 | — |
| [0x49ac8](0x49ac8.c) | `btAPI_HFP_SNK_Get_Info` | HFP 获取设备信息接口：上报通话列表字符串、远端电量/信号、设备名等 AT 事件。 | 已确认（静态）、重点复核 | — |
| [0x49b74](0x49b74.c) | `hfp_sink_get_clcc_info` | 按索引获取 HFP CLCC 通话信息条目（共 DAT\_00126ff5 条，每条0x25字节）。 | 已确认（静态）、重点复核 | — |
| [0x49bb8](0x49bb8.c) | `hfp_sink_get_subs_num` | 获取 HFP 用户号码信息：已有数据时返回，否则在需要时调用 general\_operations(0xf) 查询。 | 已确认（静态）、重点复核 | — |
| [0x49be0](0x49be0.c) | `hfp_sink_link_lost` | 判断 HFP 链路是否已丢失（状态字段等于8）。 | 已确认（静态）、重点复核 | — |
| [0x49bf8](0x49bf8.c) | `hfp_sink_key_lost` | 判断 HFP 是否因链路密钥问题丢失（状态字段等于6）。 | 已确认（静态）、重点复核 | — |
| [0x49c10](0x49c10.c) | `hfp_sink_get_aud_state` | 查询 HFP 当前是否有活动音频（SCO 句柄非0）。 | 已确认（静态）、重点复核 | — |
| [0x49c24](0x49c24.c) | `hfp_sink_get_state` | 返回表达式 (undefined1)DAT\_00126e68 的值。 | 已注释 | — |
| [0x49c30](0x49c30.c) | `hfp_sink_get_connected_device` | 查询 HFP 是否已连接（状态&gt;2）。 | 已确认（静态）、重点复核 | — |
| [0x49c58](0x49c58.c) | `hfp_sink_get_connecting_device` | 查询 HFP 是否正在连接（状态==2）。 | 已确认（静态）、重点复核 | — |
| [0x49c84](0x49c84.c) | `hfp_sink_abort_connecting` | 记录待中止连接的 HFP 设备地址（仅在连接中状态时保存）。 | 已确认（静态）、重点复核 | — |
| [0x49cac](0x49cac.c) | `hfp_sink_set_state` | 推进 HFP Sink 状态机：注册/注销服务、更新 profile 状态、启动连接器，并处理链路丢失重连、音频停止与 PBAP 联动。 | 已确认（静态）、重点复核 | — |
| [0x4a41c](0x4a41c.c) | `hfp_sink_update_call_state` | 同步 HFP 通话状态：比较 CLCC 记录并上报通话/呼叫设置状态变化，更新本地通话列表。 | 已确认（静态）、重点复核 | — |
| [0x4a5b8](0x4a5b8.c) | `hfp_sink_get_clcc` | 请求 HFP CLCC 通话列表：发送 AT+CLCC 并安排超时/周期查询，必要时切换通话状态。 | 已确认（静态）、重点复核 | — |
| [0x4a694](0x4a694.c) | `btAPI_HFP_SNK_Connect` | HFP Sink 连接接口：必要时重置状态，按已连接设备或配对设备地址调用 general\_operations(3) 发起连接。 | 已确认（静态）、重点复核 | — |
| [0x4a738](0x4a738.c) | `hfp_sink_local_conn_timeout` | 检查本地 HFP 连接超时：遍历连接列表，超时则断开并更新状态/记录日志。 | 已确认（静态）、重点复核 | — |
| [0x4a78c](0x4a78c.c) | `hfp_sink_user_conn_timeout` | 处理 HFP 用户侧连接超时：连接中状态超时则中止连接、停止连接器并断开所有 profile。 | 已确认（静态）、重点复核 | — |
| [0x4a800](0x4a800.c) | `hfp_sink_evt_callback` | 处理 HFP 事件回调：按来电/通话状态/音频连接/CLCC/电量/信号/厂商信息等事件更新状态并上报 AT 事件。 | 已确认（静态）、重点复核 | — |
| [0x4b804](0x4b804.c) | `hfp_sink_init` | 初始化 HFP Sink：按 profile 开关清空状态、注册 RFCOMM 服务与 HCI 事件处理器。 | 已确认（静态）、重点复核 | — |
| [0x4b858](0x4b858.c) | `FUN_0004b858` | GATT 外设读回调：按16位 UUID 返回设备名称、固件版本、序列号、厂商名或客户端配置值。 | 已确认（静态）、重点复核 | — |
| [0x4ba00](0x4ba00.c) | `FUN_0004ba00` | GATT 外设写回调：把收到的数据写入 FIFO 槽0x11并上报 AT\_INDICATE\_GATT\_INCOMING\_DATA，处理 UUID 数据与客户端配置写。 | 已确认（静态）、重点复核 | — |
| [0x4bb44](0x4bb44.c) | `le_peripheral_set_adv_data` | 构造并设置 BLE 外设广播数据：从应用数据库读取名称与地址，写入广播字段并打印十六进制。 | 已确认（静态）、重点复核 | — |
| [0x4bbec](0x4bbec.c) | `le_peripheral_set_scan_resp_data` | 构造 BLE 扫描响应数据：从数据库名称生成设备名字段并设置扫描响应载荷。 | 已确认（静态）、重点复核 | — |
| [0x4bd9c](0x4bd9c.c) | `le_peripheral_get_mtu` | 返回 BLE 外设当前 MTU 减3（扣除 ATT 头开销）。 | 已确认（静态）、重点复核 | — |
| [0x4bec4](0x4bec4.c) | `le_peripheral_send_packet` | 通过 BLE 外设发送数据包：检查 GATT 可发送状态、按 MTU 分片从 FIFO 取数并调用 le\_server\_notify。 | 已确认（静态）、重点复核 | — |
| [0x4c018](0x4c018.c) | `le_peripheral_send_uuid_packet` | 按指定 UUID 通过 BLE 外设发送数据：查询 UUID 对应句柄、分片发送并处理未知 UUID。 | 已确认（静态）、重点复核 | — |
| [0x4c15c](0x4c15c.c) | `le_peripheral_get_state` | 返回 BLE 外设当前连接状态字节。 | 已确认（静态）、重点复核 | — |
| [0x4c170](0x4c170.c) | `le_peripheral_socket_reconnect` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4c174](0x4c174.c) | `le_peripheral_set_state` | 切换 BLE 外设状态：更新 profile 状态与传输模式并启用/停用 FIFO 事件。 | 已确认（静态）、重点复核 | — |
| [0x4c320](0x4c320.c) | `btAPI_Peripheral_Disconnect` | 断开 BLE 外设连接：状态≥3时调用 lib\_gap\_disconnect\_by\_handle，返回0x50。 | 已确认（静态）、重点复核 | — |
| [0x4c348](0x4c348.c) | `le_peripheral_set_uuid` | 向 GATT 回调注册 UUID 服务结构，未设置回调时仅记录日志。 | 已确认（静态）、重点复核 | — |
| [0x4c390](0x4c390.c) | `le_peripheral_set_primary_service` | 将调用转交给 bw\_debug。 | 已注释 | — |
| [0x4c3a8](0x4c3a8.c) | `le_peripheral_set_charac_service` | 将调用转交给 bw\_debug。 | 已注释 | — |
| [0x4c3c0](0x4c3c0.c) | `le_peripheral_set_descrip_service` | 将调用转交给 bw\_debug。 | 已注释 | — |
| [0x4c3d8](0x4c3d8.c) | `le_peripheral_init` | 初始化 BLE 外设：使能 profile 后清零状态、设置默认 MTU/句柄并注册 GATT 数据库，加载广播与扫描响应数据。 | 已确认（静态）、重点复核 | — |
| [0x4c458](0x4c458.c) | `FUN_0004c458` | 保存 BLE 扫描发现的设备记录到0x400槽位表，解析广播标签中的名称并记录地址/随机类型/名称。 | 已确认（静态）、重点复核 | — |
| [0x4c594](0x4c594.c) | `FUN_0004c594` | 创建并登记 bw\_gatt 本地 socket，重置 FIFO 槽0x18/0x19并加入主循环事件处理。 | 已确认（静态）、重点复核 | — |
| [0x4c634](0x4c634.c) | `FUN_0004c634` | 向 bw\_gatt socket 发送 BLE 数据：检查 FIFO 槽0x18容量，超容丢弃并写入数据后启用写事件。 | 已确认（静态）、重点复核 | — |
| [0x4c924](0x4c924.c) | `le_advertise_reset_cache` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x4c94c](0x4c94c.c) | `le_central_send_packet` | BLE Central 发送数据包：检查 GATT 客户端就绪与可发送状态，按 MTU 分片并从 FIFO 写入远端句柄。 | 已确认（静态）、重点复核 | — |
| [0x4cacc](0x4cacc.c) | `btAPI_Central_Send_Data` | BLE Central 发送接口：校验连接状态与写句柄，限制长度后调用 lib\_gatt\_client\_write\_without\_response。 | 已确认（静态）、重点复核 | — |
| [0x4cb00](0x4cb00.c) | `btAPI_Central_Disconnect` | 断开 BLE Central 连接：状态≥3时调用 lib\_gap\_disconnect\_by\_handle。 | 已确认（静态）、重点复核 | — |
| [0x4cb38](0x4cb38.c) | `le_central_conn_update_response` | 将调用转交给 bw\_debug。 | 已注释 | — |
| [0x4cb64](0x4cb64.c) | `le_central_found_device` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4cb68](0x4cb68.c) | `le_central_connect_hids` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4cb6c](0x4cb6c.c) | `le_central_indicate_encryption` | 处理 BLE Central 加密完成指示：句柄匹配时记录日志并投递0x4d延时消息。 | 已确认（静态）、重点复核 | — |
| [0x4cba0](0x4cba0.c) | `le_central_get_dev_type` | 返回 BLE Central 当前设备类型（已连接时按 DAT\_001281b8 标志返回1或2）。 | 已确认（静态）、重点复核 | — |
| [0x4cbc0](0x4cbc0.c) | `le_central_get_remote_addr` | 返回 BLE Central 远端设备地址缓冲区指针的访问器（反编译为地址常量表达式）。 | 已确认（静态）、重点复核 | — |
| [0x4cbc8](0x4cbc8.c) | `FUN_0004cbc8` | BLE Central 状态读取相关的跳板函数，反编译为对 le\_central\_set\_state 地址区的引用。 | 已确认（静态）、重点复核 | — |
| [0x4cbcc](0x4cbcc.c) | `le_central_get_state` | BLE Central 状态读取相关的跳板函数，反编译为对 le\_central\_set\_state 地址区的引用。 | 已确认（静态）、重点复核 | — |
| [0x4cbd4](0x4cbd4.c) | `FUN_0004cbd4` | BLE Central 状态机切换（与 le\_central\_set\_state 同实现副本）：更新 profile 状态、启停 socket/扫描并管理超时消息。 | 已确认（静态）、重点复核 | — |
| [0x4cbd8](0x4cbd8.c) | `le_central_set_state` | BLE Central 状态机切换：更新 profile 状态、关闭/重建 socket、启停扫描并安排连接超时消息。 | 已确认（静态）、重点复核 | — |
| [0x4cd60](0x4cd60.c) | `btAPI_Central_Connect` | BLE Central 连接接口：根据地址类型调用 lib\_gap\_le\_connect 并发起连接，校验地址类型。 | 已确认（静态）、重点复核 | — |
| [0x4ce34](0x4ce34.c) | `le_advertise_event_report` | 解析 BLE 广播/扫描报告：提取地址、随机类型、RSSI、名称和厂商字段并上报，支持按配置触发连接。 | 已确认（静态）、重点复核 | — |
| [0x4d21c](0x4d21c.c) | `le_central_socket_reconnect` | BLE Central socket 重连/扫描恢复：检查电源与 profile 状态，连接 socket、恢复扫描或发起连接。 | 已确认（静态）、重点复核 | — |
| [0x4d40c](0x4d40c.c) | `le_central_connect_terminate` | 取消正在进行的 BLE 连接：状态为2时调用 lib\_gap\_le\_connect\_cancel 并回到空闲状态。 | 已确认（静态）、重点复核 | — |
| [0x4d43c](0x4d43c.c) | `FUN_0004d43c` | BLE Central 使能通知：按 client\_cfg\_mask 依次写入 CCC 句柄，全部成功后进入发现服务状态。 | 已确认（静态）、重点复核 | — |
| [0x4d5a4](0x4d5a4.c) | `FUN_0004d5a4` | 处理 GATT 客户端事件：解析服务/特征/描述符查询结果与通知数据，按状态推进服务发现、写 CCC、收发数据或断开。 | 已确认（静态）、重点复核 | — |
| [0x4da28](0x4da28.c) | `le_central_init` | 初始化 BLE Central 状态区：使能 profile 后清空上下文并设置默认状态与 socket 句柄。 | 已确认（静态）、重点复核 | — |
| [0x4da64](0x4da64.c) | `FUN_0004da64` | 打开/重开 SPP 本地 socket /dev/bw\_spp，关闭旧句柄并重置 FIFO 槽0xb/0xc后登记事件处理。 | 已确认（静态）、重点复核 | — |
| [0x4dae4](0x4dae4.c) | `FUN_0004dae4` | SPP 数据接收处理：把数据写入 FIFO 槽0xb（必要时创建 socket），并监控溢出后启用写事件。 | 已确认（静态）、重点复核 | — |
| [0x4db94](0x4db94.c) | `spp_send_bytes` | 将调用转交给 lib\_serial\_port\_send\_data。 | 已注释 | — |
| [0x4dba8](0x4dba8.c) | `spp_can_send` | 查询 SPP 当前是否可发送数据（已连接且串口允许发送）。 | 已确认（静态）、重点复核 | — |
| [0x4dbcc](0x4dbcc.c) | `spp_socket_reconnect` | 在 SPP 已连接而 socket 无效时重新打开 /dev/bw\_spp。 | 已确认（静态）、重点复核 | — |
| [0x4dbe4](0x4dbe4.c) | `spp_get_mtu` | 返回全局数据 DAT\_00135262。 | 已注释 | — |
| [0x4dcd0](0x4dcd0.c) | `spp_send_data_packet` | 从 FIFO 槽0xc取 SPP 发送数据，按 MTU 分片调用 lib\_serial\_port\_send\_data 并在必要时请求发送。 | 已确认（静态）、重点复核 | — |
| [0x4de14](0x4de14.c) | `btAPI_SPP_Connect` | SPP 连接接口：确定目标地址（默认使用 HFP 已连接设备），调用 lib\_serial\_port\_connect 并记录返回值。 | 已确认（静态）、重点复核 | — |
| [0x4de8c](0x4de8c.c) | `btAPI_SPP_Disconnect` | SPP 断开接口：已连接时调用 lib\_serial\_port\_disconnect 并返回0x50。 | 已确认（静态）、重点复核 | — |
| [0x4deac](0x4deac.c) | `spp_get_connected_device` | 查询 SPP 是否已连接（状态==3）。 | 已确认（静态）、重点复核 | — |
| [0x4ded0](0x4ded0.c) | `spp_get_state` | 返回表达式 (undefined1)DAT\_00135258 的值。 | 已注释 | — |
| [0x4dedc](0x4dedc.c) | `spp_set_state` | SPP 状态机切换：登记/注销串口服务、清理 socket 与 profile 状态，并在连接后刷新配对列表。 | 已确认（静态）、重点复核 | — |
| [0x4e024](0x4e024.c) | `spp_evt_callback` | 处理 SPP 串口事件：连接/断开/连接中事件更新状态、读取 MTU 并触发数据发送。 | 已确认（静态）、重点复核 | — |
| [0x4e10c](0x4e10c.c) | `spp_init` | 初始化 SPP 串口实例：检查 profile 使能并清零上下文、注册服务槽位。 | 已确认（静态）、重点复核 | — |
| [0x4e174](0x4e174.c) | `iap_socket_reconnect` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4e178](0x4e178.c) | `iap_send_bytes` | 将调用转交给 lib\_serial\_port\_send\_data。 | 已注释 | — |
| [0x4e18c](0x4e18c.c) | `iap_can_send` | 查询 IAP 当前是否可发送数据（已连接且串口允许发送）。 | 已确认（静态）、重点复核 | — |
| [0x4e1b0](0x4e1b0.c) | `iap_get_mtu` | 返回全局数据 DAT\_001372c2。 | 已注释 | — |
| [0x4e2b8](0x4e2b8.c) | `iap_send_data_packet` | 从 FIFO 槽0xc取 IAP 发送数据，按 MTU 分片调用 lib\_serial\_port\_send\_data 并请求发送。 | 已确认（静态）、重点复核 | — |
| [0x4e2cc](0x4e2cc.c) | `btAPI_IAP_Connect` | IAP 连接接口：确定目标地址（默认使用 HFP 已连接设备），调用 lib\_serial\_port\_connect 并记录返回值。 | 已确认（静态）、重点复核 | — |
| [0x4e344](0x4e344.c) | `btAPI_IAP_Disconnect` | IAP 断开接口：已连接时调用 lib\_serial\_port\_disconnect 并返回0x50。 | 已确认（静态）、重点复核 | — |
| [0x4e364](0x4e364.c) | `iap_get_connected_dev` | 查询 IAP 是否已连接（状态&gt;2）。 | 已确认（静态）、重点复核 | — |
| [0x4e388](0x4e388.c) | `iap_get_state` | 返回表达式 (undefined1)DAT\_001372b8 的值。 | 已注释 | — |
| [0x4e394](0x4e394.c) | `iap_set_state` | IAP 状态机切换：登记串口服务、更新 profile 状态并启停连接器，处理配对列表刷新。 | 已确认（静态）、重点复核 | — |
| [0x4e4d0](0x4e4d0.c) | `iap_evt_callback` | 处理 IAP 串口事件：连接/断开/连接中事件更新状态、读取 MTU 并触发数据发送。 | 已确认（静态）、重点复核 | — |
| [0x4e5bc](0x4e5bc.c) | `iap_init` | 初始化 IAP 串口实例：检查 profile 使能并清零上下文、注册服务槽位。 | 已确认（静态）、重点复核 | — |
| [0x4e628](0x4e628.c) | `aap_socket_reconnect` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x4e62c](0x4e62c.c) | `aap_send_bytes` | 将调用转交给 lib\_serial\_port\_send\_data。 | 已注释 | — |
| [0x4e640](0x4e640.c) | `aap_can_send` | 查询 AAP 当前是否可发送数据（已连接且串口允许发送）。 | 已确认（静态）、重点复核 | — |
| [0x4e664](0x4e664.c) | `aap_get_mtu` | 返回全局数据 DAT\_00138332。 | 已注释 | — |
| [0x4e76c](0x4e76c.c) | `aap_send_data_packet` | 从 FIFO 槽0xc取 AAP 发送数据，按 MTU 分片调用 lib\_serial\_port\_send\_data 并请求发送。 | 已确认（静态）、重点复核 | — |
| [0x4e780](0x4e780.c) | `btAPI_AAP_Connect` | AAP 连接接口：确定目标地址（默认使用 HFP 已连接设备），调用 lib\_serial\_port\_connect 并记录返回值。 | 已确认（静态）、重点复核 | — |
| [0x4e7f8](0x4e7f8.c) | `btAPI_AAP_Disconnect` | AAP 断开接口：已连接时调用 lib\_serial\_port\_disconnect 并返回0x50。 | 已确认（静态）、重点复核 | — |
| [0x4e818](0x4e818.c) | `aap_get_state` | 返回表达式 (undefined1)DAT\_00138328 的值。 | 已注释 | — |
| [0x4e824](0x4e824.c) | `aap_set_state` | AAP 状态机切换：登记串口服务、更新 profile 状态并停止连接器/链路，刷新配对列表。 | 已确认（静态）、重点复核 | — |
| [0x4e938](0x4e938.c) | `aap_evt_callback` | 处理 AAP 串口事件：连接/断开/连接中事件更新状态并直接执行串口数据发送流程。 | 已确认（静态）、重点复核 | — |
| [0x4ea24](0x4ea24.c) | `aap_init` | 初始化 AAP 串口实例：检查 profile 使能并清零上下文、注册服务槽位。 | 已确认（静态）、重点复核 | — |
| [0x4ea68](0x4ea68.c) | `FUN_0004ea68` | 用 yxml 解析联系人 XML，在 card/name 元素中提取姓名并通过 hfp\_sink\_set\_call\_name 上报。 | 已确认（静态）、重点复核 | — |
| [0x4eb54](0x4eb54.c) | `FUN_0004eb54` | 按分号拆分 vCard 字段：返回第 param\_1 个分号分隔段的起始指针和长度。 | 已确认（静态）、重点复核 | — |
| [0x4ebd0](0x4ebd0.c) | `FUN_0004ebd0` | 处理 PBAP 下载的 vCard 条目：拆分 N/FN 字段、拼接姓名并按名称保存联系人，必要时保存照片。 | 已确认（静态）、重点复核 | — |
| [0x4eff4](0x4eff4.c) | `pbapc_pull_first_packet` | PBAP 客户端拉取电话本首包：已连接时调用 lib\_pbap\_pull\_phonebook\_first 并记录参数。 | 已确认（静态）、重点复核 | — |
| [0x4f034](0x4f034.c) | `pbapc_pull_next_packet` | PBAP 拉取下一包：FIFO 余量不足时延时重试，否则请求 GOEP 发送窗口。 | 已确认（静态）、重点复核 | — |
| [0x4f070](0x4f070.c) | `pbapc_get_phonebook_size` | 请求电话本大小：重置计数并调用 lib\_pbap\_pull\_phonebook\_size，成功后延时0x46消息。 | 已确认（静态）、重点复核 | — |
| [0x4f0c4](0x4f0c4.c) | `pbapc_prepare_phonebook` | 将 1 写入 DAT\_00139408。 | 已注释 | — |
| [0x4f0d4](0x4f0d4.c) | `pbapc_save_photo` | 把 PBAP 收到的联系人照片数据追加写入配置目录下的 cover 文件。 | 已确认（静态）、重点复核 | — |
| [0x4f160](0x4f160.c) | `btAPI_PBAPC_Get_Number` | 按号码查询联系人姓名接口：校验 PBAP 与 HFP 状态后调用 lib\_pbap\_lookup\_by\_number。 | 已确认（静态）、重点复核 | — |
| [0x4f1a4](0x4f1a4.c) | `btAPI_PBAPC_SDP_Search` | 发起 PBAP 客户端 SDP 搜索：根据已连接设备地址调用 lib\_pbap\_client\_sdp\_search 并记录结果。 | 已确认（静态）、重点复核 | — |
| [0x4f21c](0x4f21c.c) | `btAPI_PBAPC_Abort` | 中止 PBAP 下载：取消相关定时器/上报状态并调用 lib\_pbap\_client\_abort。 | 已确认（静态）、重点复核 | — |
| [0x4f28c](0x4f28c.c) | `btAPI_PBAPC_Pause` | 暂停/恢复 PBAP 下载：取消定时器、保存暂停标志并在恢复时重发0x42消息。 | 已确认（静态）、重点复核 | — |
| [0x4f2d0](0x4f2d0.c) | `btAPI_PBAPC_Disconnect` | 断开 PBAP 连接：取消定时器并调用 lib\_pbap\_client\_disconnect，异常状态记录日志。 | 已确认（静态）、重点复核 | — |
| [0x4f344](0x4f344.c) | `btAPI_PBAPC_Add_Name_Seperator` | 设置电话本姓名分隔符（保存到全局 DAT\_00139401）。 | 已确认（静态）、重点复核 | — |
| [0x4f358](0x4f358.c) | `pbapc_is_phonebook_downloading` | 返回表达式 DAT\_001393d8 == 4 &amp;&amp; DAT\_001393f4 == 1 的值。 | 已注释 | — |
| [0x4f378](0x4f378.c) | `pbapc_is_callhistory_downloading` | 判断当前是否正在下载电话本/通话记录（状态4且类型在2..6之间）。 | 已确认（静态）、重点复核 | — |
| [0x4f398](0x4f398.c) | `pbapc_get_state` | 返回表达式 (undefined1)DAT\_001393d8 的值。 | 已注释 | — |
| [0x4f3a4](0x4f3a4.c) | `pbapc_set_state` | PBAP 状态机切换：更新 profile 状态、启动/关闭下载流程、创建目录并安排超时消息。 | 已确认（静态）、重点复核 | — |
| [0x4f53c](0x4f53c.c) | `pbapc_evt_callback` | 处理 PBAP 事件：GEOP/通道打开关闭、SDP、电话本大小、下载开始/完成，并写入电话本文件及上报 AT 事件。 | 已确认（静态）、重点复核 | — |
| [0x4f8ec](0x4f8ec.c) | `btAPI_PBAPC_Download` | PBAP 下载接口：校验连接并创建电话本解码线程，按需先做 SDP 搜索。 | 已确认（静态）、重点复核 | — |
| [0x4fa90](0x4fa90.c) | `FUN_0004fa90` | 电话本解码线程：从 FIFO 读取 vCard 流，逐条解析并写入本地电话本数据库、上报联系人事件。 | 已确认（静态）、重点复核 | — |
| [0x4ff30](0x4ff30.c) | `pbapc_init` | 初始化 PBAP 客户端：使能 profile 后清空状态、初始化 lib\_pbap\_client 和电话本数据库并恢复配置路径。 | 已确认（静态）、重点复核 | — |
| [0x50014](0x50014.c) | `FUN_00050014` | 解析 vCard 参数中的 ENCODING 字段，识别8BIT 与 QUOTED-PRINTABLE 并返回编码类型。 | 已确认（静态）、重点复核 | — |
| [0x500a0](0x500a0.c) | `FUN_000500a0` | 解码 QUOTED-PRINTABLE/Base64 编码的 vCard 数据并累计写入照片文件，处理非法字符。 | 已确认（静态）、重点复核 | — |
| [0x501e4](0x501e4.c) | `FUN_000501e4` | 规整 vCard 字段值：将转义分号替换为空格，去除前导空格与尾部连续分号。 | 已确认（静态）、重点复核 | — |
| [0x50288](0x50288.c) | `parse_vcard` | 解析 vcard。 | 已注释 | — |
| [0x5121c](0x5121c.c) | `vcard_parser_deinit` | 反初始化 vCard 解析器状态区（清零0x278字节），未初始化时直接跳过。 | 已确认（静态）、重点复核 | — |
| [0x51234](0x51234.c) | `vcard_parser_init` | 初始化 vCard 解析器：先反初始化旧状态，再清零上下文并记录回调参数。 | 已确认（静态）、重点复核 | — |
| [0x51494](0x51494.c) | `yxml_init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x514c8](0x514c8.c) | `yxml_parse` | 增量解析 XML 输入字节：维护标签/属性/文本状态机，返回事件码并解析 CDATA、DOCTYPE、XML 声明等结构。 | 已确认（静态）、重点复核 | — |
| [0x52584](0x52584.c) | `yxml_eof` | 检查 XML 解析器是否到达文档结束状态，正常结束返回0否则返回-5。 | 已确认（静态）、重点复核 | — |
| [0x52594](0x52594.c) | `hid_kbd_data_process` | 处理 HID 键盘输入报告：将字符/消费键码转换为 HID 报告并通过中断通道发送，受发送忙状态与重试消息控制。 | 已确认（静态）、重点复核 | — |
| [0x52778](0x52778.c) | `hid_kbd_clr_busy` | 清除 HID 键盘发送忙状态并触发排队的报文发送，同时处理消费键/字符映射。 | 已确认（静态）、重点复核 | — |
| [0x5279c](0x5279c.c) | `btAPI_HID_SendReport` | HID 发送报告接口：校验连接与长度，将数据写入 FIFO 槽0x17并触发 can-send-now 事件。 | 已确认（静态）、重点复核 | — |
| [0x52800](0x52800.c) | `btAPI_HID_SendCommand` | HID 发送命令接口：仅接受2字节命令，填充0xa1头/命令字段并请求中断发送。 | 已确认（静态）、重点复核 | — |
| [0x52838](0x52838.c) | `btAPI_HID_Disconnect` | HID 断开接口：停止连接器，已连接时调用 lib\_hid\_device\_disconnect。 | 已确认（静态）、重点复核 | — |
| [0x52874](0x52874.c) | `hid_kbd_get_state` | 返回表达式 (undefined1)DAT\_00159704 的值。 | 已注释 | — |
| [0x52880](0x52880.c) | `hid_kbd_get_connected_device` | 查询 HID 键盘设备是否已连接（状态==3）。 | 已确认（静态）、重点复核 | — |
| [0x528ac](0x528ac.c) | `hid_kbd_set_state` | HID 键盘状态机切换：注册/注销 HID 服务、更新 profile 状态并同步连接地址。 | 已确认（静态）、重点复核 | — |
| [0x52a48](0x52a48.c) | `hid_kbd_evt_callback` | 处理 HID 设备事件：连接/断开/更多空间事件触发状态切换、字符队列发送与报告拼接。 | 已确认（静态）、重点复核 | — |
| [0x52adc](0x52adc.c) | `btAPI_HID_Connect` | HID 连接接口：空闲时调用 lib\_hid\_device\_connect 并按地址进入连接中状态。 | 已确认（静态）、重点复核 | — |
| [0x52b38](0x52b38.c) | `hid_kbd_init` | 初始化 HID 键盘模块：使能 profile 后清零实例状态并登记为 HID 设备角色。 | 已确认（静态）、重点复核 | — |
| [0x52b70](0x52b70.c) | `FUN_00052b70` | 构造电话本数据库文件路径：以配置目录加设备地址建目录，并拼出 phonebook.db 文件路径。 | 已确认（静态）、重点复核 | — |
| [0x52bf0](0x52bf0.c) | `phonebook_db_item_get` | 从电话本数据库文件读取一条联系人记录：读取名称/号码长度及内容并校验校验和。 | 已确认（静态）、重点复核 | — |
| [0x52cd4](0x52cd4.c) | `phonebook_db_save_contact` | 把单个联系人写入电话本数据库文件：构造路径、计算校验和并追加写入。 | 已确认（静态）、重点复核 | — |
| [0x52dcc](0x52dcc.c) | `phonebook_db_save_call` | 直接返回常量 0。 | 已注释 | — |
| [0x52dd0](0x52dd0.c) | `phonebook_db_delete` | 删除指定设备的电话本数据库文件（关闭当前文件并 unlink）。 | 已确认（静态）、重点复核 | — |
| [0x52e34](0x52e34.c) | `phonebook_db_save_entries` | 重建电话本数据库并写入总条目数：删除旧库后以 wb+ 打开并写2字节条目计数。 | 已确认（静态）、重点复核 | — |
| [0x52ea8](0x52ea8.c) | `phonebook_db_close` | 关闭电话本数据库：按需把条目计数写回文件尾并 fsync/fflush 后关闭。 | 已确认（静态）、重点复核 | — |
| [0x52f38](0x52f38.c) | `phonebook_db_open` | 打开电话本数据库：读取头部条目数/索引并返回数据库信息。 | 已确认（静态）、重点复核 | — |
| [0x53004](0x53004.c) | `phonebook_db_init` | 初始化电话本数据库目录：扫描/创建 PB- 前缀目录，清理无效旧文件并恢复有效路径。 | 已确认（静态）、重点复核 | — |
| [0x531ac](0x531ac.c) | `RFCOMM_EVENT_DEBUG` | 记录 RFCOMM 通道事件调试日志：按事件码格式化通道打开/关闭/连接请求的地址、CID、handle、dlci 等字段。 | 已确认（静态）、重点复核 | — |
| [0x53284](0x53284.c) | `L2CAP_EVENT_DEBUG` | 记录 L2CAP 通道事件调试日志：按事件码格式化连接/打开/关闭/未处理事件的地址与通道参数。 | 已确认（静态）、重点复核 | — |
| [0x53398](0x53398.c) | `Blueware_Core_Init` | 初始化蓝牙协议栈核心：运行循环、HCI 初始化及事件/ACL 包处理注册、GAP 可连接控制。 | 已确认（静态）、重点复核 | — |
| [0x533d8](0x533d8.c) | `Blueware_Revision` | 直接返回常量 0x72。 | 已注释 | — |
| [0x53490](0x53490.c) | `FUN_00053490` | FIFO 环形缓冲区读取函数（不推进读指针）：按索引从环中复制最多 param\_3 字节到输出缓冲，返回实际长度。 | 已确认（静态）、重点复核 | — |
| [0x534e8](0x534e8.c) | `FUN_000534e8` | FIFO 环形缓冲区读取并推进读指针：从指定通道复制数据到缓冲并更新读偏移。 | 已确认（静态）、重点复核 | — |
| [0x53560](0x53560.c) | `FUN_00053560` | FIFO 环形缓冲区写入函数：将输入缓冲数据写入指定通道并推进写指针。 | 已确认（静态）、重点复核 | — |
| [0x53768](0x53768.c) | `get_fifo_instance` | 读取 fifo\_instance。 | 已注释 | — |
| [0x53774](0x53774.c) | `MessageCancel` | 取消运行循环中指定消息码的所有队列消息并释放。 | 已确认（静态）、重点复核 | — |
| [0x537fc](0x537fc.c) | `MessageCancel2` | 按消息码和附加数据指针精确匹配取消队列消息（memcmp 比较参数）。 | 已确认（静态）、重点复核 | — |
| [0x538a4](0x538a4.c) | `MessageInQueue` | 查询指定消息码是否已在运行循环消息队列中。 | 已确认（静态）、重点复核 | — |
| [0x538f0](0x538f0.c) | `libMessageCancel` | 取消指定回调/消息及参数匹配的定时消息。 | 已确认（静态）、重点复核 | — |
| [0x539f8](0x539f8.c) | `libMessageInQueue` | 查询指定回调与参数组合是否已存在于消息队列。 | 已确认（静态）、重点复核 | — |
| [0x53a5c](0x53a5c.c) | `Blueware_EnableProc` | 启用 Blueware 处理项的事件源：置位其事件掩码。 | 已确认（静态）、重点复核 | — |
| [0x53a8c](0x53a8c.c) | `Blueware_DisableProc` | 禁用 Blueware 处理项的事件源：清除对应事件掩码位。 | 已确认（静态）、重点复核 | — |
| [0x53acc](0x53acc.c) | `Blueware_AddProc` | 向 Blueware 主循环注册处理项：已存在同句柄时不重复添加，否则分配0x10节点插入链表。 | 已确认（静态）、重点复核 | — |
| [0x53b14](0x53b14.c) | `Blueware_RemoveProc` | 从 Blueware 主循环移除指定处理项并释放其节点。 | 已确认（静态）、重点复核 | — |
| [0x53b54](0x53b54.c) | `Blueware_Active_Thread` | 将 1 写入 DAT\_00159ab8。 | 已注释 | — |
| [0x53b64](0x53b64.c) | `run_loop_get_time_stamp` | 返回自运行循环初始化以来的毫秒时间戳。 | 已确认（静态）、重点复核 | — |
| [0x53ba0](0x53ba0.c) | `libMessageSendLater` | 投递带回调与参数的延时消息到运行循环，并记录到期时间戳。 | 已确认（静态）、重点复核 | — |
| [0x53c00](0x53c00.c) | `MessageSendLater` | 投递指定消息码/参数的延时消息，若已有相同消息则先取消。 | 已确认（静态）、重点复核 | — |
| [0x53c6c](0x53c6c.c) | `Blueware_Main_Thread` | Blueware 主事件循环线程：select 等待 socket/定时器，处理到期的队列消息与事件处理器并回收失效项。 | 已确认（静态）、重点复核 | — |
| [0x53eec](0x53eec.c) | `Blueware_GetTimestamp` | 将调用转交给 run\_loop\_get\_time\_stamp，不传入参数。 | 已注释 | — |
| [0x53ef0](0x53ef0.c) | `run_loop_init` | 初始化 Blueware 运行循环：清零处理项链表、保存消息队列头和回调参数并记录起始时间。 | 已确认（静态）、重点复核 | — |
| [0x53f24](0x53f24.c) | `linked_list_empty` | 返回表达式 \*param\_1 == 0 的值。 | 已注释 | — |
| [0x53f30](0x53f30.c) | `linked_list_get_last_item` | 返回单向链表尾节点，空链表返回 NULL。 | 已确认（静态）、重点复核 | — |
| [0x53f44](0x53f44.c) | `linked_list_add` | 把节点加入单向链表头部（若节点已在链表中则跳过）。 | 已确认（静态）、重点复核 | — |
| [0x53f60](0x53f60.c) | `linked_list_add_tail` | 把节点追加到单向链表尾部，若已在链表中则跳过。 | 已确认（静态）、重点复核 | — |
| [0x53f74](0x53f74.c) | `linked_list_remove` | 从单向链表中移除指定节点并返回0（未找到返回-1）。 | 已确认（静态）、重点复核 | — |
| [0x53f94](0x53f94.c) | `linked_list_count` | 统计单向链表节点数量。 | 已确认（静态）、重点复核 | — |
| [0x53fa8](0x53fa8.c) | `linked_list_iterator_init` | 初始化链表迭代器：保存链表头、当前节点及其前驱。 | 已确认（静态）、重点复核 | — |
| [0x53fb4](0x53fb4.c) | `linked_list_iterator_has_next` | 判断链表迭代器是否还有下一个节点。 | 已确认（静态）、重点复核 | — |
| [0x53fd8](0x53fd8.c) | `linked_list_iterator_next` | 推进链表迭代器并返回当前节点。 | 已确认（静态）、重点复核 | — |
| [0x53ff8](0x53ff8.c) | `linked_list_iterator_remove` | 从链表中移除迭代器当前指向的节点。 | 已确认（静态）、重点复核 | — |
| [0x54008](0x54008.c) | `crc8_check` | 校验数据块的 CRC8（查表 0x9ec08），比较传入校验字节与计算结果。 | 已确认（静态）、重点复核 | — |
| [0x54044](0x54044.c) | `crc8_calc` | 计算数据块的 CRC8 校验值（查表法，初值0xff，结果取反）。 | 已确认（静态）、重点复核 | — |
| [0x54074](0x54074.c) | `crc16_calc_ext` | 遍历缓冲区并执行 CRC16 扩展累加（反编译仅保留循环骨架，具体更新逻辑未还原）。 | 已确认（静态）、重点复核 | — |
| [0x540a8](0x540a8.c) | `crc16_calc` | 调用底层 CRC16 计算实现（LAB\_0002f5bc，初值0）处理输入缓冲。 | 已确认（静态）、重点复核 | — |
| [0x540b4](0x540b4.c) | `crc16_ccitt_false` | 按 CRC-16/CCITT-FALSE 多项式 0x1021 计算缓冲的16位校验值（初值0xffff）。 | 已确认（静态）、重点复核 | — |
| [0x54178](0x54178.c) | `checksum_calc` | 计算缓冲字节和的补码校验和（返回负累加和）。 | 已确认（静态）、重点复核 | — |
| [0x5419c](0x5419c.c) | `little_endian_read_16` | 从缓冲区指定偏移读取小端16位无符号整数。 | 已确认（静态）、重点复核 | — |
| [0x541a8](0x541a8.c) | `little_endian_read_24` | 从缓冲区指定偏移读取小端24位无符号整数。 | 已确认（静态）、重点复核 | — |
| [0x541bc](0x541bc.c) | `little_endian_read_32` | 从缓冲区指定偏移读取小端32位无符号整数。 | 已确认（静态）、重点复核 | — |
| [0x541dc](0x541dc.c) | `little_endian_store_16` | 向缓冲区指定偏移写入小端16位整数。 | 已确认（静态）、重点复核 | — |
| [0x541f0](0x541f0.c) | `little_endian_store_32` | 向缓冲区指定偏移写入小端32位整数。 | 已确认（静态）、重点复核 | — |
| [0x54210](0x54210.c) | `FUN_00054210` | 写 WAV 文件头：向文件写入 RIFF/WAVE/fmt/data 块及采样率、声道、位宽等小端字段。 | 已确认（静态）、重点复核 | — |
| [0x54344](0x54344.c) | `big_endian_read_16` | 从缓冲区指定偏移读取大端16位无符号整数。 | 已确认（静态）、重点复核 | — |
| [0x54350](0x54350.c) | `big_endian_read_24` | 从缓冲区指定偏移读取大端24位无符号整数。 | 已确认（静态）、重点复核 | — |
| [0x54364](0x54364.c) | `big_endian_read_32` | 从缓冲区指定偏移读取大端32位无符号整数。 | 已确认（静态）、重点复核 | — |
| [0x54384](0x54384.c) | `big_endian_store_16` | 向缓冲区指定偏移写入大端16位整数。 | 已确认（静态）、重点复核 | — |
| [0x54398](0x54398.c) | `big_endian_store_24` | 向缓冲区指定偏移写入大端24位整数。 | 已确认（静态）、重点复核 | — |
| [0x543b0](0x543b0.c) | `big_endian_store_32` | 向缓冲区指定偏移写入大端32位整数。 | 已确认（静态）、重点复核 | — |
| [0x543d0](0x543d0.c) | `big_endian_store_32_to_16` | 将32位整数按大端拆成两个16位值写入缓冲区（用于地址/半字参数）。 | 已确认（静态）、重点复核 | — |
| [0x543e8](0x543e8.c) | `reverse_bytes` | 反转字节数组：将 src 的 n 字节按逆序写入 dst，支持原地/大块向量化路径。 | 已确认（静态）、重点复核 | — |
| [0x54530](0x54530.c) | `reverse_24` | 反转3字节缓冲区内容（调用通用字节反转实现）。 | 已确认（静态）、重点复核 | — |
| [0x54538](0x54538.c) | `reverse_32` | 反转4字节缓冲区内容。 | 已确认（静态）、重点复核 | — |
| [0x54540](0x54540.c) | `reverse_48` | 反转6字节缓冲区内容。 | 已确认（静态）、重点复核 | — |
| [0x54548](0x54548.c) | `reverse_56` | 反转7字节缓冲区内容。 | 已确认（静态）、重点复核 | — |
| [0x54550](0x54550.c) | `reverse_64` | 反转8字节缓冲区内容。 | 已确认（静态）、重点复核 | — |
| [0x54558](0x54558.c) | `reverse_128` | 反转16字节缓冲区内容。 | 已确认（静态）、重点复核 | — |
| [0x54560](0x54560.c) | `reverse_256` | 反转32字节缓冲区内容。 | 已确认（静态）、重点复核 | — |
| [0x54568](0x54568.c) | `reverse_bd_addr` | 反转6字节蓝牙地址（大端/小端表示互转）。 | 已确认（静态）、重点复核 | — |
| [0x54570](0x54570.c) | `get_bit` | 读取 bit。 | 已注释 | — |
| [0x54578](0x54578.c) | `store_bit` | 按位设置/清除：根据参数设置或清除指定位。 | 已确认（静态）、重点复核 | — |
| [0x5458c](0x5458c.c) | `bt_join` | 用逗号拼接整数为字符串（最多 param\_4 字节）并返回写入长度。 | 已确认（静态）、重点复核 | — |
| [0x54604](0x54604.c) | `bt_join_bitmap` | 从位图按位取值并用逗号拼接为字符串，返回长度。 | 已确认（静态）、重点复核 | — |
| [0x54694](0x54694.c) | `char_for_nibble` | 把0-15半字节转换为十六进制 ASCII 字符，非法时返回 '?'。 | 已确认（静态）、重点复核 | — |
| [0x546b0](0x546b0.c) | `nibble_for_char` | 把十六进制 ASCII 字符转换为半字节数值，非法返回0xff。 | 已确认（静态）、重点复核 | — |
| [0x546dc](0x546dc.c) | `uuid_add_bluetooth_prefix` | 为32位 UUID 补全蓝牙基础 UUID 前缀，生成128位 UUID 的字节表示。 | 已确认（静态）、重点复核 | — |
| [0x54704](0x54704.c) | `uuid_has_bluetooth_prefix` | 调用 memcmp 逐字节比较两段内存。 | 已注释 | — |
| [0x54724](0x54724.c) | `count_set_bits_uint32` | 直接返回常量 6。 | 已注释 | — |
| [0x54728](0x54728.c) | `utf8_sanity_check` | 校验 UTF-8 字符串合法性：用状态表逐字节检查序列，非法时返回已检查长度。 | 已确认（静态）、重点复核 | — |
| [0x5476c](0x5476c.c) | `mem_is_zero` | 判断一段内存是否全为0，是返回1否则返回0。 | 已确认（静态）、重点复核 | — |
| [0x5478c](0x5478c.c) | `mem_is_value` | 判断一段内存是否全部等于指定字节值，是返回1否则0。 | 已确认（静态）、重点复核 | — |
| [0x547ac](0x547ac.c) | `hexdump` | 把二进制数据格式化为十六进制字符串并通过 bw\_debug 输出（含长度）。 | 已确认（静态）、重点复核 | — |
| [0x548a4](0x548a4.c) | `strdump` | 把字符串/缓冲通过 bw\_debug 打印（最多截断到0x7ff字节）。 | 已确认（静态）、重点复核 | — |
| [0x548f0](0x548f0.c) | `bd_addr_to_str` | 把6字节蓝牙地址格式化为12位十六进制字符串（无分隔符）。 | 已确认（静态）、重点复核 | — |
| [0x54930](0x54930.c) | `bd_addr_to_colon_str` | 把6字节蓝牙地址格式化为以冒号分隔的17字符字符串。 | 已确认（静态）、重点复核 | — |
| [0x54994](0x54994.c) | `bd_addr_reverse_to_str` | 把6字节蓝牙地址按逆序格式化为12位十六进制字符串。 | 已确认（静态）、重点复核 | — |
| [0x549d4](0x549d4.c) | `uuid128_to_str` | 把16字节 UUID 格式化为带连字符的标准 UUID 字符串（8-4-4-4-12）。 | 已确认（静态）、重点复核 | — |
| [0x54a64](0x54a64.c) | `str2hex` | 把十六进制字符串解析为字节数组，要求偶数长度，返回解析出的字节数。 | 已确认（静态）、重点复核 | — |
| [0x54ab4](0x54ab4.c) | `colon_str_to_bd_addr` | 把带冒号的蓝牙地址字符串解析为6字节地址，成功返回1失败0。 | 已确认（静态）、重点复核 | — |
| [0x54ad8](0x54ad8.c) | `str2dec` | 把十进制字符串解析为整数，支持前导负号，按长度处理。 | 已确认（静态）、重点复核 | — |
| [0x54b2c](0x54b2c.c) | `hex2str` | 把字节数组转换为十六进制字符串并补 NUL，返回字符数。 | 已确认（静态）、重点复核 | — |
| [0x54b70](0x54b70.c) | `is_printable_string` | 判断是否为 printable\_string。 | 已注释 | — |
| [0x54bb4](0x54bb4.c) | `is_letter_string` | 判断是否为 letter\_string。 | 已注释 | — |
| [0x54bdc](0x54bdc.c) | `is_digital_string` | 判断是否为 digital\_string。 | 已注释 | — |
| [0x54c00](0x54c00.c) | `is_hex_string` | 判断是否为 hex\_string。 | 已注释 | — |
| [0x54c2c](0x54c2c.c) | `str_remove_char` | 从字符串/缓冲中删除指定字符并返回删除后的长度（反编译显示临时缓冲未填充，疑似实现残缺）。 | 已确认（静态）、重点复核 | — |
| [0x54c8c](0x54c8c.c) | `find_param_num_from_payload` | 查找 param\_num\_from\_payload。 | 已注释 | — |
| [0x54df4](0x54df4.c) | `find_parameter_from_payload` | 查找 parameter\_from\_payload。 | 已注释 | — |
| [0x54eb4](0x54eb4.c) | `log_info_hexdump` | 将调用转交给 UPRINT。 | 已注释 | — |
| [0x54ec0](0x54ec0.c) | `log_info_key` | 以固定格式打印日志键名及16字节密钥十六进制内容。 | 已确认（静态）、重点复核 | — |
| [0x54f00](0x54f00.c) | `config_read_tag` | 在 TLV 配置缓冲中查找指定标签：返回1并输出值长度/偏移，未找到0。 | 已确认（静态）、重点复核 | — |
| [0x54f54](0x54f54.c) | `read_folder` | 读取 folder。 | 已注释 | — |
| [0x55038](0x55038.c) | `remove_path` | 移除 path。 | 已注释 | — |
| [0x55148](0x55148.c) | `jpeg_sanity_check` | 检查 JPEG 文件有效性：打开文件读取头部并检查 SOI/尺寸标记等，合法返回1。 | 已确认（静态）、重点复核 | — |
| [0x551e8](0x551e8.c) | `wav_writer_open` | 以写方式打开 WAV 文件并写入初始文件头，保存采样参数与全局 FILE 句柄。 | 已确认（静态）、重点复核 | — |
| [0x5522c](0x5522c.c) | `wav_writer_close` | 关闭 WAV 写入器：回卷文件以更新头部长度字段，然后 fclose。 | 已确认（静态）、重点复核 | — |
| [0x55254](0x55254.c) | `wav_writer_write_int8` | 向 WAV 写入8位采样：把每个字节转换为16位小端（零扩展）逐样本写出并累计计数。 | 已确认（静态）、重点复核 | — |
| [0x552c4](0x552c4.c) | `wav_writer_write_le_int16` | 向 WAV 写入16位小端 PCM 采样数据并累计样本计数。 | 已确认（静态）、重点复核 | — |
| [0x552f4](0x552f4.c) | `wav_writer_write_int16` | 将调用转交给 wav\_writer\_write\_le\_int16，不传入参数。 | 已注释 | — |
| [0x552f8](0x552f8.c) | `wav_reader_open` | 打开 WAV 文件并解析 RIFF 头，读取采样率/声道/位宽/数据块并保存读取状态。 | 已确认（静态）、重点复核 | — |
| [0x55378](0x55378.c) | `wav_reader_close` | 关闭 WAV 读取文件描述符。 | 已确认（静态）、重点复核 | — |
| [0x5538c](0x5538c.c) | `wav_reader_read_int8` | 从 WAV 读取并转换8位采样到调用方缓冲，按位深/声道处理。 | 已确认（静态）、重点复核 | — |
| [0x5545c](0x5545c.c) | `wav_reader_read_int16` | 从 WAV 读取16位采样并做小端转换写入输出缓冲。 | 已确认（静态）、重点复核 | — |
| [0x554e8](0x554e8.c) | `log_file_write` | 把日志数据追加写入按日期命名的日志文件：构造路径、打开/创建文件并写入带时间戳内容。 | 已确认（静态）、重点复核 | — |
| [0x55684](0x55684.c) | `config_read_element` | 从配置文件中读取指定节/键的值到输出缓冲。 | 已确认（静态）、重点复核 | — |
| [0x557a4](0x557a4.c) | `config_add_element` | 向配置文件新增/修改键值项：重写临时文件并替换原文件。 | 已确认（静态）、重点复核 | — |
| [0x55944](0x55944.c) | `config_delete_element` | 从配置文件中删除指定键/节项并回写文件。 | 已确认（静态）、重点复核 | — |
| [0x55a74](0x55a74.c) | `createThreadLock` | 创建 ThreadLock。 | 已注释 | — |
| [0x55ac0](0x55ac0.c) | `waitThreadLock` | 在互斥锁保护下等待条件变量通知。 | 已注释 | — |
| [0x55af8](0x55af8.c) | `notifyThreadLock` | 通知 ThreadLock。 | 已注释 | — |
| [0x55b1c](0x55b1c.c) | `destroyThreadLock` | 销毁 ThreadLock。 | 已注释 | — |
| [0x55b40](0x55b40.c) | `create_directory` | 创建 directory。 | 已注释 | — |
| [0x55ba0](0x55ba0.c) | `hci_cmd_create_from_template` | 按模板字符串把参数编码为 HCI 命令包（带操作码），支持1/2/4字节、地址、UUID、字符串等字段类型。 | 已确认（静态）、重点复核 | — |
| [0x55d6c](0x55d6c.c) | `hci_add_event_handler` | 将调用转交给 linked\_list\_add\_tail。 | 已注释 | — |
| [0x55d7c](0x55d7c.c) | `hci_emit_event` | 向所有已注册的 HCI 事件处理器分发事件。 | 已确认（静态）、重点复核 | — |
| [0x55dc0](0x55dc0.c) | `blueware_create_event` | 按事件结构模板打包事件字节流：写入事件码与各类型字段，计算长度并返回1。 | 已确认（静态）、重点复核 | — |
| [0x55f20](0x55f20.c) | `FUN_00055f20` | 广播 HCI 连接数量变化事件：统计连接链表节点数，创建并派发 BLUEWARE\_HCI\_CONN\_NR\_CHANGED\_IND。 | 已确认（静态）、重点复核 | — |
| [0x55f90](0x55f90.c) | `FUN_00055f90` | 在 HCI 连接记录表中按蓝牙地址查找/分配槽位并更新连接状态字段。 | 已确认（静态）、重点复核 | — |
| [0x56238](0x56238.c) | `FUN_00056238` | 关闭 HCI 电源：回调传输层关闭钩子、清空 HCI 连接与状态区并取消运行循环消息。 | 已确认（静态）、重点复核 | — |
| [0x56298](0x56298.c) | `FUN_00056298` | 释放 HCI 连接记录：如连接句柄为0xff则发出 ACL 连接变化事件，取消关联消息并移除链表节点。 | 已确认（静态）、重点复核 | — |
| [0x5632c](0x5632c.c) | `FUN_0005632c` | 检查连接超时并发出 L2CAP 连接超时事件：当前时间超过记录+10000ms时组装事件并派发。 | 已确认（静态）、重点复核 | — |
| [0x56378](0x56378.c) | `hci_connections_get_iterator` | 将调用转交给 linked\_list\_iterator\_init。 | 已注释 | — |
| [0x56388](0x56388.c) | `hci_connection_for_handle` | 按连接句柄在 HCI 连接链表中查找连接记录。 | 已确认（静态）、重点复核 | — |
| [0x563c4](0x563c4.c) | `hci_connection_get_handle` | 返回 HCI 连接链表中首个连接的句柄。 | 已确认（静态）、重点复核 | — |
| [0x563f4](0x563f4.c) | `hci_connection_for_bd_addr_and_type` | 按蓝牙地址与连接类型在 HCI 连接链表中查找连接记录。 | 已确认（静态）、重点复核 | — |
| [0x56440](0x56440.c) | `hci_le_connecting_connection` | 查找处于连接中状态的 LE 连接记录。 | 已确认（静态）、重点复核 | — |
| [0x56478](0x56478.c) | `hci_get_primary_connection` | 返回 HCI 连接链表的首节点（主连接）。 | 已确认（静态）、重点复核 | — |
| [0x564a4](0x564a4.c) | `hci_authentication_active_for_handle` | 检查指定连接句柄是否正在进行认证（认证标志位0x6000）。 | 已确认（静态）、重点复核 | — |
| [0x564bc](0x564bc.c) | `hci_drop_link_key_for_bd_addr` | 请求删除指定蓝牙地址的链路密钥（调用 HCI 存储回调 +0x10）。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x000564c8） 按原厂 ELF（Thumb）反汇编至警告点：0x564c8: 0x464c6 ldr r3, \[r3, #0x10\]；0x464c8 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x564d0](0x564d0.c) | `FUN_000564d0` | 处理 HCI 连接失败：移除并释放连接记录，按标志上报 BOND\_RESULT，连接原因5时删除链路密钥。 | 已确认（静态）、重点复核 | — |
| [0x56588](0x56588.c) | `hci_is_le_connection` | 返回表达式 \*(uint \*)(param\_1 + 0xc) &lt; 2 的值。 | 已注释 | — |
| [0x56594](0x56594.c) | `hci_number_outgoing_packets` | 返回指定连接当前未完成出包数（句柄不存在返回0）。 | 已确认（静态）、重点复核 | — |
| [0x565a0](0x565a0.c) | `hci_number_free_acl_slots_for_handle` | 计算指定连接可用的 ACL 空闲槽位数：根据全局配额减去各连接的待发包数。 | 已确认（静态）、重点复核 | — |
| [0x5660c](0x5660c.c) | `hci_can_send_prepared_acl_packet_now` | 判断当前是否可发送已准备的 ACL 包：检查传输层就绪并计算该连接可用 ACL 槽位。 | 已确认（静态）、重点复核 | — |
| [0x56638](0x56638.c) | `hci_can_send_prepared_sco_packet_now` | 判断当前是否可发送已准备的 SCO 包：检查传输层就绪、全局 SCO 使能与剩余槽位。 | 已确认（静态）、重点复核 | — |
| [0x56684](0x56684.c) | `hci_is_packet_buffer_reserved` | 返回表达式 \*(undefined1 \*)(DAT\_00159b68 + 0x329) 的值。 | 已注释 | — |
| [0x56694](0x56694.c) | `hci_can_send_command_packet_now` | 判断当前是否可发送 HCI 命令：检查包缓冲保留、传输层就绪并在队列空闲时安排延迟唤醒消息。 | 已确认（静态）、重点复核 | — |
| [0x5671c](0x5671c.c) | `hci_can_send_acl_classic_packet_now` | 判断经典蓝牙 ACL 包当前是否可发送：检查包缓冲/传输层，并按连接类型统计空闲槽位。 | 已确认（静态）、重点复核 | — |
| [0x56794](0x56794.c) | `hci_can_send_acl_le_packet_now` | 判断 LE ACL 包当前是否可发送：同经典路径，检查缓冲与传输层并统计各连接待发包数。 | 已确认（静态）、重点复核 | — |
| [0x5680c](0x5680c.c) | `hci_can_send_acl_packet_now` | ACL 包发送条件判断：包缓冲未被保留时进一步检查已准备 ACL 包是否可发送。 | 已确认（静态）、重点复核 | — |
| [0x56824](0x56824.c) | `hci_can_send_sco_packet_now` | SCO 包发送条件判断：包缓冲未被保留时进一步检查已准备 SCO 包是否可发送。 | 已确认（静态）、重点复核 | — |
| [0x56838](0x56838.c) | `FUN_00056838` | 在有 SCO 连接且允许发送时广播 HCI SCO MORE\_SPACE 事件。 | 已确认（静态）、重点复核 | — |
| [0x568b8](0x568b8.c) | `lib_sco_send_request` | 请求发送 SCO 数据：条件满足时创建并派发 HCI SCO MORE\_SPACE 事件（与 FUN\_00056838 逻辑相同）。 | 已确认（静态）、重点复核 | — |
| [0x56940](0x56940.c) | `hci_reserve_packet_buffer` | 占用 HCI 包缓冲标志，阻止其他发送路径占用。 | 已确认（静态）、重点复核 | — |
| [0x56954](0x56954.c) | `hci_release_packet_buffer` | 释放 HCI 包缓冲占用标志。 | 已确认（静态）、重点复核 | — |
| [0x56a98](0x56a98.c) | `lib_hci_get_transport_status` | 汇总 HCI 传输层状态位图：组合传输层就绪、包缓冲保留、命令可发、主连接 ACL/SCO 可发等状态位。 | 已确认（静态）、重点复核 | — |
| [0x56b0c](0x56b0c.c) | `hci_max_acl_le_data_packet_length` | 返回当前控制器可用的 ACL 单包最大负载长度，优先取 LE ACL 长度，未配置 LE 长度时回退到 BR/EDR ACL 长度。 | 已确认（静态）、重点复核 | — |
| [0x56b24](0x56b24.c) | `hci_send_acl_packet` | 发送已预留的 ACL 数据包：按句柄校验发送窗口与连接记录，依据 BR/EDR 或 LE 单包上限逐片写入 ACL 头并经传输层发送，全部发完时上报 ACL 完成事件。 | 已确认（静态）、重点复核 | — |
| [0x56b7c](0x56b7c.c) | `hci_send_sco_packet` | 在 NVM 启用且包缓冲已预留时发送 SCO 数据包，校验 SCO 发送窗口并定位连接后经传输层类型 3 发出，条件不满足释放缓冲并返回 0x59。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00056bce） 按原厂 ELF（Thumb）反汇编至警告点：0x56bce: 0x46bcc ldr r3, \[r3, #0x18\]；0x46bce bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x56be4](0x56be4.c) | `hci_usable_acl_packet_types` | 返回表达式 \*(undefined2 \*)(DAT\_00159b68 + 0x336) 的值。 | 已注释 | — |
| [0x56bf4](0x56bf4.c) | `hci_get_outgoing_packet_buffer` | 返回表达式 DAT\_00159b68 + 0x81 的值。 | 已注释 | — |
| [0x56c04](0x56c04.c) | `hci_extended_sco_link_supported` | 返回表达式 (uint)(int)\*(char \*)(DAT\_00159b68 + 0xf) &gt;&gt; 0x1f 的值。 | 已注释 | — |
| [0x56c18](0x56c18.c) | `hci_max_acl_data_packet_length` | 返回表达式 \*(undefined2 \*)(DAT\_00159b68 + 0x330) 的值。 | 已注释 | — |
| [0x56c28](0x56c28.c) | `hci_non_flushable_packet_boundary_flag_supported` | 依据芯片类型配置判断非可冲刷包边界标志是否受支持，不支持时返回 0，否则返回 HCI 特性字节的 bit6。 | 已确认（静态）、重点复核 | — |
| [0x56c80](0x56c80.c) | `hci_register_acl_packet_handler` | 注册 ACL 数据包接收处理回调，把传入函数指针保存到 HCI 栈上下文的 +0x338 槽位。 | 已确认（静态）、重点复核 | — |
| [0x56c90](0x56c90.c) | `hci_register_sco_packet_handler` | 注册 SCO 数据包接收处理回调，把传入函数指针保存到 HCI 栈上下文的 +0x6b0 槽位。 | 已确认（静态）、重点复核 | — |
| [0x56ca0](0x56ca0.c) | `lib_gap_inquiry_set_parameter` | 配置经典蓝牙查询参数，保存查询时长与两组过滤块，并在过滤串非空时按首字节长度复制到 HCI 栈上下文。 | 已确认（静态）、重点复核 | — |
| [0x56cec](0x56cec.c) | `lib_gap_inquiry_set_exclude_parameter` | 配置查询排除过滤参数，清零两个过滤缓冲区后按首字节长度复制传入的排除串。 | 已确认（静态）、重点复核 | — |
| [0x56d1c](0x56d1c.c) | `lib_gap_inquiry_set_cod_exclude_parameter` | 保存查询时按设备类排除的过滤值，供查询过滤逻辑使用。 | 已确认（静态）、重点复核 | — |
| [0x56d2c](0x56d2c.c) | `lib_gap_le_set_advertising_data` | 保存 LE 广播数据指针到 HCI 栈上下文，供 LE 广播参数/数据配置流程使用。 | 已确认（静态）、重点复核 | — |
| [0x56d3c](0x56d3c.c) | `lib_gap_le_set_scan_response_data` | 保存 LE 扫描响应数据指针到 HCI 栈上下文，供扫描响应数据配置流程使用。 | 已确认（静态）、重点复核 | — |
| [0x56d4c](0x56d4c.c) | `lib_gap_le_get_own_advertisements_address` | 读取 LE 广播使用的本地地址与地址类型，地址类型取自状态字节 bit2 起的 2 位，随机地址时取 +0x36 私有地址。 | 已确认（静态）、重点复核 | — |
| [0x56d88](0x56d88.c) | `lib_gap_le_get_own_connection_address` | 读取 LE 连接建立时使用的本地地址与地址类型，按随机地址标志在 +0x36 与 +0x30 之间选择。 | 已确认（静态）、重点复核 | — |
| [0x56dc4](0x56dc4.c) | `lib_gap_le_set_own_address` | 设置 LE 私有地址：与当前值比较不同时写入 +0x36，并根据其是否等于公共地址 +0x30 更新随机地址标志位。 | 已确认（静态）、重点复核 | — |
| [0x56e14](0x56e14.c) | `lib_gap_le_get_own_address` | 读取 AFH/连接建立所用的本地 LE 地址：返回 +0x36 的 6 字节地址，并在输出非空时给出地址类型。 | 已确认（静态）、重点复核 | — |
| [0x56e4c](0x56e4c.c) | `lib_gap_local_bd_addr` | 读取模块当前公共蓝牙地址（BD\_ADDR），复制 HCI 栈上下文 +0x30 的 6 字节。 | 已确认（静态）、重点复核 | — |
| [0x56e64](0x56e64.c) | `hci_send_blocked_acl_fragment` | 恢复发送被流控中断的 ACL 分片：在控制器处于运行态且存在未发完分片时，按上次偏移继续分片发送并在完成后上报 ACL 完成。 | 已确认（静态）、重点复核 | — |
| [0x56eb0](0x56eb0.c) | `hci_send_cmd_packet` | 发送 HCI 命令包并维护相关连接状态：为建立连接/认证/加密/SSP 等特定 opcode 预建或更新连接记录，然后经传输层类型 1 发出并维护待发命令计数。 | 已确认（静态）、重点复核 | — |
| [0x57280](0x57280.c) | `hci_disconnect_security_block` | 标记指定连接进入安全阻断状态，在连接记录的标志字段 +0x5c 置位 bit3。 | 已确认（静态）、重点复核 | — |
| [0x57298](0x57298.c) | `hci_local_ssp_activated` | 判断本地 SSP 是否激活：控制器支持 SSP 特性且栈内使能位为 1 时返回真，否则返回 0。 | 已确认（静态）、重点复核 | — |
| [0x572b4](0x572b4.c) | `hci_send_cmd` | 发送由命令模板生成的 HCI 命令：确认命令通道可发送后预留包缓冲、填充命令并交给 hci\_send\_cmd\_packet，失败时打印调试信息并释放缓冲。 | 已确认（静态）、重点复核 | — |
| [0x57324](0x57324.c) | `FUN_00057324` | 轮询并集中处理挂起的 HCI 控制请求，按 hci\_stack+0xd3 标志位依次发送取消远端名称/取消建连、厂商自定义命令、进入 DUT、读本地地址、写扫描使能、写扩展查询响应、写本地名、查询/取消查询、查询远端名与 PIN 回复等命令。 | 已确认（静态）、重点复核 | — |
| [0x5790c](0x5790c.c) | `hci_send_bccmd_packet` | 在 NVM 启用 BCCMD 时预留包缓冲，调用厂商回调构造 BCCMD 请求并通过传输层类型 1 发送。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00057960） 按原厂 ELF（Thumb）反汇编至警告点：0x57960: 0x47956 ldr r3, \[r4, #0x18\]；0x47960 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x57970](0x57970.c) | `hci_remote_esco_supported` | 读取指定连接的对端 eSCO 支持标志（连接结构 +0x60），无连接时返回 0。 | 已确认（静态）、重点复核 | — |
| [0x57980](0x57980.c) | `hci_remote_ssp_supported` | 读取指定连接的对端 SSP 支持标志，取自连接标志 +0x5c 的 bit2。 | 已确认（静态）、重点复核 | — |
| [0x57994](0x57994.c) | `hci_ssp_supported_on_both_sides` | 判断本端与对端是否同时支持 SSP。 | 已确认（静态）、重点复核 | — |
| [0x579b0](0x579b0.c) | `gap_security_level_for_link_key_type` | 把 Link Key 类型映射为 GAP 安全等级：类型 5 映射为 3、类型 8 映射为 4、类型 0 映射为 3、其它类型映射为 2。 | 已确认（静态）、重点复核 | — |
| [0x579cc](0x579cc.c) | `gap_mitm_protection_required_for_security_level` | 返回表达式 2 &lt; param\_1 的值。 | 已注释 | — |
| [0x579d8](0x579d8.c) | `gap_security_level_for_handle` | 按连接句柄查询当前 GAP 安全等级：无连接或未保存认证 link key 时返回 0，否则按连接中的 link key 类型映射。 | 已确认（静态）、重点复核 | — |
| [0x579f8](0x579f8.c) | `gap_get_connection_type` | 查询指定连接的链路类型：LE 连接返回 2、ACL 返回 1、SCO 返回 0、连接建立中返回 3，无连接返回 0。 | 已确认（静态）、重点复核 | — |
| [0x57a24](0x57a24.c) | `gap_le_get_connection_parameter_range` | 读取 LE 连接参数允许范围（连接间隔/延迟/超时上下限），从 HCI 栈上下文 +0x60 起复制 12 字节。 | 已确认（静态）、重点复核 | — |
| [0x57a44](0x57a44.c) | `hci_get_bt_chipset_infomation` | 返回表达式 DAT\_00159b68 + 0xc 的值。 | 已注释 | — |
| [0x57a54](0x57a54.c) | `hci_set_voice_setting` | 设置 HCI 默认语音设置值，非零参数写入 HCI 栈上下文 +0x6a4 的 16 位字段。 | 已确认（静态）、重点复核 | — |
| [0x57a68](0x57a68.c) | `hci_get_voice_setting` | 返回表达式 \*(undefined2 \*)(DAT\_00159b68 + 0x6a4) 的值。 | 已注释 | — |
| [0x57a78](0x57a78.c) | `hci_is_sco_pcm_mono` | 返回表达式 \*(undefined1 \*)(DAT\_00159b68 + 0x6a8) 的值。 | 已注释 | — |
| [0x57a88](0x57a88.c) | `hci_get_sco_voice_setting` | 返回表达式 \*(undefined2 \*)(DAT\_00159b68 + 0x6a4) 的值。 | 已注释 | — |
| [0x57a98](0x57a98.c) | `hci_set_sco_voice_setting` | 设置 SCO 语音设置值，非零参数写入 HCI 栈上下文 +0x6a4 的语音参数槽位。 | 已确认（静态）、重点复核 | — |
| [0x57aac](0x57aac.c) | `lib_gap_get_remote_rssi` | 获取远端设备的 RSSI：优先返回连接记录中已缓存的 RSSI，否则在 16 个查询结果缓存条目中按地址匹配并返回 RSSI 字节。 | 已确认（静态）、重点复核 | — |
| [0x57c14](0x57c14.c) | `lib_gap_get_remote_cod` | 获取远端设备的 Class of Device：优先返回连接记录 +0x44 缓存值，否则在 16 项查询缓存中按地址匹配并返回其设备类字段。 | 已确认（静态）、重点复核 | — |
| [0x57d78](0x57d78.c) | `hci_get_remote_repetition_mode` | 获取远端设备重复模式，按查询缓存条目的 +0xc 字段返回，未匹配时返回 1。 | 已确认（静态）、重点复核 | — |
| [0x57ec4](0x57ec4.c) | `hci_get_remote_clock_offset` | 获取远端设备时钟偏移，按查询缓存条目的 +0x6 字段返回，未匹配时返回 0。 | 已确认（静态）、重点复核 | — |
| [0x58010](0x58010.c) | `FUN_00058010` | HCI 栈主状态机：按状态位推进控制器初始化命令序列、ACL/SCO/LE 连接建立与参数更新、扫描/广播/发现/名称查询、安全配对应答与断开清理，并生成 Blueware 状态与协议事件。 | 已确认（静态）、重点复核 | — |
| [0x59170](0x59170.c) | `lib_gap_discoverable_control` | 设置或清除可发现模式：更新 hci\_stack+0x350 的 bit0 并在变化时置位待处理标志 0x10 后运行 HCI 状态机。 | 已确认（静态）、重点复核 | — |
| [0x592e8](0x592e8.c) | `lib_gap_connectable_control` | 设置或清除可连接模式：更新 hci\_stack+0x350 的 bit1 并在变化时置位待处理标志后运行 HCI 状态机。 | 已确认（静态）、重点复核 | — |
| [0x59320](0x59320.c) | `lib_gap_pin_code_response` | 提交 PIN 码应答：保存 PIN 码长度和对端地址到 HCI 栈上下文，置位待发送标志 0x80000 后运行状态机。 | 已确认（静态）、重点复核 | — |
| [0x59350](0x59350.c) | `lib_gap_ssp_pair_reply` | 处理 SSP 配对应答：定位对端连接并校验配对状态，按接受/拒绝与是否带 passkey 设置连接标志（0x800/0x400/0x200）或保存 passkey，再触发状态机。 | 已确认（静态）、重点复核 | — |
| [0x593d0](0x593d0.c) | `lib_gap_inquiry_name_stop` | 停止为查询结果获取远端名称：清除 +0x34c 的 bit8，若已记录待查地址则置位 bit9 由状态机发送取消/停止请求。 | 已确认（静态）、重点复核 | — |
| [0x59420](0x59420.c) | `lib_gap_inquiry_control` | 启动或停止设备查询：更新查询使能标志与计数，停止名称查询、置位 0x40 待处理标志，启动时清空 16 项查询缓存并驱动状态机。 | 已确认（静态）、重点复核 | — |
| [0x59478](0x59478.c) | `lib_gap_le_advertising_control` | 启动或停止 LE 广播：更新广播使能标志并通过 HCI 栈标志位 0xe800/0x1000 通知状态机配置或关闭广播，同时打印 start/stop advertising 调试信息。 | 已确认（静态）、重点复核 | — |
| [0x594f4](0x594f4.c) | `lib_gap_le_scan_control` | 启动或停止 LE 扫描：更新扫描使能标志并通过 0x20000/0x40000 待处理位驱动状态机执行扫描参数配置与开关。 | 已确认（静态）、重点复核 | — |
| [0x59548](0x59548.c) | `lib_gap_le_scan_set_parameters` | 设置 LE 扫描参数：保存扫描类型/间隔/窗口到 HCI 栈上下文，若尚未有待处理请求则置位 0x10000 并运行状态机。 | 已确认（静态）、重点复核 | — |
| [0x59580](0x59580.c) | `lib_gap_update_connection_parameters` | 请求更新指定连接的 LE 连接参数：按句柄定位连接，保存四个参数并将该连接的动作模式设为 3，随后触发状态机；无连接返回 2。 | 已确认（静态）、重点复核 | — |
| [0x595c8](0x595c8.c) | `lib_gap_request_connection_parameter_update` | 由本地发起指定连接的 LE 连接参数更新：按句柄保存四个参数并将连接动作模式设为 1，随后触发状态机；无连接返回 2。 | 已确认（静态）、重点复核 | — |
| [0x59610](0x59610.c) | `lib_gap_read_piconet_clock` | 读取指定 BD\_ADDR 连接的 piconet 时钟：记录角色/参数位并置位连接待处理位 0x20，由状态机发送读时钟命令。 | 已确认（静态）、重点复核 | — |
| [0x59640](0x59640.c) | `lib_gap_discovery_role` | 执行指定连接的角色发现：设置连接待处理位 0x01 后由状态机发送角色查询命令。 | 已确认（静态）、重点复核 | — |
| [0x59660](0x59660.c) | `lib_gap_dedicated_bonding` | 发起专用绑定流程：若地址已有连接返回 0x55，否则分配并初始化 HCI 连接记录加入链表、删除旧 link key，按参数设置绑定状态并触发状态机。 | 已确认（静态）、重点复核 | — |
| [0x596e8](0x596e8.c) | `lib_gap_switch_role` | 请求切换指定连接的主从角色：更新连接角色期望位并置位待处理标志 0x02，由状态机发出角色切换命令。 | 已确认（静态）、重点复核 | — |
| [0x59720](0x59720.c) | `lib_hci_flow_control` | 应用指定连接的 ACL 流控参数：若连接存在且 20 字节流规范发生变化则复制到连接记录，并在需要时置位待处理标志 0x200 驱动状态机。 | 已确认（静态）、重点复核 | — |
| [0x59768](0x59768.c) | `lib_gap_get_remote_device_name` | 获取远端设备名：找到连接后若已缓存名称则返回名称指针并通知名称回调，未缓存则置位连接请求位 0x40 并返回 0 以异步查询。 | 已确认（静态）、重点复核 | — |
| [0x597bc](0x597bc.c) | `lib_gap_refresh_local_device_name` | 刷新本地设备名并触发名称写入流程：在未挂起时置位 hci\_stack+0x34c 的 bit5 并运行状态机。 | 已确认（静态）、重点复核 | — |
| [0x597dc](0x597dc.c) | `gap_request_security_level` | 请求指定连接的安全等级：已满足时上报当前安全等级事件，不足时记录目标等级并置位连接安全请求标志 0x20，无连接则上报等级 0。 | 已确认（静态）、重点复核 | — |
| [0x59860](0x59860.c) | `lib_gap_le_connect_cancel` | 取消正在进行的 LE 连接：扫描连接链表定位 LE 且状态小于 2 的记录，建立中则改为状态 2 由状态机取消，否则上报 LE 连接完成失败事件并删除该记录。 | 已确认（静态）、重点复核 | — |
| [0x598fc](0x598fc.c) | `lib_gap_le_connect` | 发起 LE 连接：在无其它 LE 连接进行中的前提下按地址查找或分配连接记录（0x344 字节）并加入链表，初始化状态为 0 后运行状态机。 | 已确认（静态）、重点复核 | — |
| [0x59a90](0x59a90.c) | `FUN_00059a90` | 处理查询完成事件：若仍在查询且打开了名称查询，则在缓存中查找待查名称的目标并切换到名称查询阶段，否则结束查询并上报 BLUEWARE\_INQURIY\_SCAN\_COMPLETE\_IND。 | 已确认（静态）、重点复核 | — |
| [0x59bd0](0x59bd0.c) | `FUN_00059bd0` | 处理 HCI 命令完成/厂商事件：保存命令状态、取消等待定时器，识别读缓冲区大小（0x1005/0x2002）、查询完成（0x0402）、建连取消（0x0408）、DUT 测试结果（0x1803）等命令并更新栈状态或上报事件。 | 已确认（静态）、重点复核 | — |
| [0x5a484](0x5a484.c) | `FUN_0005a484` | 处理经典查询结果/LE 广播报告：解析地址、RSSI 与 EIR 数据，按排除类和名称过滤条件筛选后维护 16 项查询缓存并生成查询结果或 LE 广播事件。 | 已确认（静态）、重点复核 | — |
| [0x5a9c8](0x5a9c8.c) | `hci_get_state` | 返回表达式 \*(undefined4 \*)(DAT\_00159b68 + 0x70) 的值。 | 已注释 | — |

<a id="range-2000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0x5a9d8](0x5a9d8.c) | `hci_init` | 初始化 HCI 栈：清零全局栈结构 0x750 字节，根据 NVM 中的芯片类型/接口类型选择 CSR、QCA、RTL 或通用芯片实例及 H5/H4 传输实例，并保存配置和初始化参数。 | 已确认（静态）、重点复核 | — |
| [0x5accc](0x5accc.c) | `lib_vendor_hci_initialized` | 厂商 HCI 初始化完成回调：调用芯片/传输层初始化钩子，标记 HCI 已初始化并置运行状态，发出 HCI 状态变更事件后运行状态机。 | 已确认（静态）、重点复核 | — |
| [0x5ad80](0x5ad80.c) | `Blueware_HCI_Power_Control` | Blueware HCI 电源控制：关闭时置状态 3 并调用关闭清理，开启时初始化芯片与传输层并置状态 1，发出 HCI 状态变更事件后驱动状态机。 | 已确认（静态）、重点复核 | — |
| [0x5aeb8](0x5aeb8.c) | `lib_gap_get_addr_by_handle` | 按连接句柄查询对端地址：在连接链表中找到对应记录后把 6 字节 BD\_ADDR 和地址类型写入输出参数。 | 已确认（静态）、重点复核 | — |
| [0x5aed4](0x5aed4.c) | `lib_gap_disconnect_by_handle` | 按句柄断开连接：找到连接后若处于连接中则直接关闭，否则置状态 8 交给状态机断开；找不到连接则上报断开完成事件（原因 0）。 | 已确认（静态）、重点复核 | — |
| [0x5af34](0x5af34.c) | `lib_gap_disconnect_by_address` | 按蓝牙地址和类型断开连接：定位连接记录后连接中直接关闭或置状态 8 驱动状态机断开。 | 已确认（静态）、重点复核 | — |
| [0x5af64](0x5af64.c) | `FUN_0005af64` | HCI 事件总处理器：解析事件码并对连接完成/请求、断开、认证、远端名称、加密变化、命令完成/状态、角色切换、LE 元事件、SSP 数值确认/通行码请求及简单配对完成等分支更新连接状态、回发命令并上报 Blueware 事件。 | 已确认（静态）、重点复核 | — |
| [0x5d8c8](0x5d8c8.c) | `lib_gap_disconnect_except_address` | 断开除指定地址外的全部非 LE/非连接中链路：遍历连接链表跳过匹配地址和特定状态，将可断开记录置状态 8 或直接关闭，然后驱动状态机。 | 已确认（静态）、重点复核 | — |
| [0x5d934](0x5d934.c) | `lib_gap_disconnect_all` | 断开全部连接：遍历连接链表跳过 LE/已断开记录，按状态关闭或置 8，并在有正在建立的连接时置位取消标志 0x400，最后驱动状态机；日志打印时间戳。 | 已确认（静态）、重点复核 | — |
| [0x5da24](0x5da24.c) | `lib_gap_disconnect_connecting_link` | 断开正在建立的连接：给定地址时匹配该地址或全局待连地址并取消对应连接，地址为空时取消所有处于建立阶段（状态≤6）的记录；返回是否有动作并驱动状态机。 | 已确认（静态）、重点复核 | — |
| [0x5db80](0x5db80.c) | `lib_gap_get_connecting_nr` | 统计当前处于建连阶段（状态 1\~5）的连接记录数量。 | 已确认（静态）、重点复核 | — |
| [0x5dbc0](0x5dbc0.c) | `lib_gap_get_connection_nr` | 统计 HCI 连接链表中的连接记录总数。 | 已确认（静态）、重点复核 | — |
| [0x5dc04](0x5dc04.c) | `lib_gap_get_connection_state` | 判断指定蓝牙地址是否存在已连接的 BR/EDR 连接：链表中存在地址匹配、类型 0xff 且状态 7 的记录返回 1，否则返回 0。 | 已确认（静态）、重点复核 | — |
| [0x5dc54](0x5dc54.c) | `lib_br_le_mode_select` | 将 param\_1 写入 DAT\_00159b6c。 | 已注释 | — |
| [0x5dc60](0x5dc60.c) | `lib_gap_get_disconnect_reason` | 按蓝牙地址查询最近一次的断开原因：在 15 条断开原因表（+0x6cc 起每条 8 字节）中匹配地址返回原因字节，未找到返回 0。 | 已确认（静态）、重点复核 | — |
| [0x5dc9c](0x5dc9c.c) | `lib_hci_request_send_vendor_cmd` | 请求发送厂商自定义 HCI 命令，置位 HCI 栈待处理标志 0x02 后运行状态机。 | 已确认（静态）、重点复核 | — |
| [0x5dcb8](0x5dcb8.c) | `lib_gap_get_local_addr` | 读取本地公共蓝牙地址，复制 HCI 栈上下文 +0x30 的 6 字节到输出。 | 已确认（静态）、重点复核 | — |
| [0x5dcd0](0x5dcd0.c) | `lib_gap_retrieve_local_addr` | 请求读取本地蓝牙地址，置位 HCI 栈待处理标志 0x04 后运行状态机。 | 已确认（静态）、重点复核 | — |
| [0x5dcec](0x5dcec.c) | `lib_gap_retrieve_remote_ver_info` | 请求读取指定对端设备的版本信息，置位连接标志 0x100 后由状态机发送读远端版本命令。 | 已确认（静态）、重点复核 | — |
| [0x5dd0c](0x5dd0c.c) | `lib_gap_retrieve_remote_rssi` | 请求读取远端 RSSI：地址非空时定位连接并置位 0x80 待处理位；地址为空时对链表中所有已连接 BR/EDR 记录置位该标志并运行状态机。 | 已确认（静态）、重点复核 | — |
| [0x5dda4](0x5dda4.c) | `lib_bt_enter_dut_mode` | 请求进入蓝牙 DUT 测试模式，置位 HCI 栈待处理标志 0x01 后运行状态机。 | 已确认（静态）、重点复核 | — |
| [0x5ddc0](0x5ddc0.c) | `FUN_0005ddc0` | 初始化 ERTM 发送侧参数：把配置中的窗口大小、MPS、最大重传次数和监视超时等写入信道扩展字段并计算单帧传输次数上限。 | 已确认（静态）、重点复核 | — |
| [0x5de54](0x5de54.c) | `FUN_0005de54` | 构造并上报 L2CAP 打开信道的 Blueware 指示事件，携带状态与通道参数。 | 已确认（静态）、重点复核 | — |
| [0x5dee0](0x5dee0.c) | `FUN_0005dee0` | 构造并上报 L2CAP 通道关闭指示事件，把断开原因传给注册回调。 | 已确认（静态）、重点复核 | — |
| [0x5df48](0x5df48.c) | `FUN_0005df48` | 在可发送并预留 ACL 缓冲后，经经典 L2CAP 信令构造器生成信令帧并通过 hci\_send\_acl\_packet 发出。 | 已确认（静态）、重点复核 | — |
| [0x5df8c](0x5df8c.c) | `FUN_0005df8c` | 在可发送并预留 ACL 缓冲后，经 LE 信令构造器生成 L2CAP 信令帧并通过 hci\_send\_acl\_packet 发出。 | 已确认（静态）、重点复核 | — |
| [0x5dfd0](0x5dfd0.c) | `FUN_0005dfd0` | 按参数分派 L2CAP 数据分段：完整包校验长度后回调、首片缓存并累计、续片拼接并在收齐后上报。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0005e048） 按原厂 ELF（Thumb）反汇编至警告点：0x5e048: 0x4e03a ldr r5, \[r0, #0xc\]；0x4e042 mov ip, r5；0x4e048 bx ip；目标寄存器 ip 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x5e08c](0x5e08c.c) | `FUN_0005e08c` | 构造并上报 L2CAP 连接请求指示事件，携带对端地址、PSM 与 MTU 等信息。 | 已确认（静态）、重点复核 | — |
| [0x5e0f8](0x5e0f8.c) | `FUN_0005e0f8` | 生成 L2CAP 配置响应内容：非 ERTM 时写 MTU 配置项，双方均为 ERTM 时写模式、窗口和最大帧数配置项。 | 已确认（静态）、重点复核 | — |
| [0x5e19c](0x5e19c.c) | `FUN_0005e19c` | L2CAP ERTM 重传定时器回调：查找目标信道、上报关闭指示、从链表移除并取消关联定时器和释放信道。 | 已确认（静态）、重点复核 | — |
| [0x5e238](0x5e238.c) | `FUN_0005e238` | 按远端地址关闭处于配置阶段的 L2CAP 信道：先把状态 2/3 的信道置为 0x18，再统一上报关闭并释放资源。 | 已确认（静态）、重点复核 | — |
| [0x5e324](0x5e324.c) | `FUN_0005e324` | 分配并初始化 L2CAP 信道记录：保存回调、地址、PSM、本地/远端 MTU 和参数，并在低 CID 范围查找未占用本地 CID。 | 已确认（静态）、重点复核 | — |
| [0x5e3ec](0x5e3ec.c) | `FUN_0005e3ec` | ERTM 发送空间评估与通知：当信道发送窗口满足条件时清除等待标记并向上层发送 MORE\_SPACE 指示，同时取消对应监视定时器。 | 已确认（静态）、重点复核 | — |
| [0x5e50c](0x5e50c.c) | `l2cap_can_send_packet_now` | 判断指定 CID 的 L2CAP 通道当前是否可发送数据：按信道模式、MTU 和发送窗口/信用计算是否允许发送。 | 已确认（静态）、重点复核 | — |
| [0x5e5a4](0x5e5a4.c) | `l2cap_can_send_prepared_packet_now` | 判断已预留缓冲的 L2CAP 通道能否立即发送：检查预备 ACL 缓冲可用性及 ERTM 发送窗口。 | 已确认（静态）、重点复核 | — |
| [0x5e5f8](0x5e5f8.c) | `l2cap_can_send_fixed_channel_packet_now` | 将调用转交给 hci\_can\_send\_acl\_packet\_now，不传入参数。 | 已注释 | — |
| [0x5e5fc](0x5e5fc.c) | `l2cap_get_remote_mtu_for_local_cid` | 按本地 CID 查询对应 L2CAP 通道的远端 MTU。 | 已确认（静态）、重点复核 | — |
| [0x5e644](0x5e644.c) | `l2cap_get_outgoing_buffer` | 返回当前 HCI 出站包缓冲指针，供 L2CAP 发送路径直接填充。 | 已确认（静态）、重点复核 | — |
| [0x5e650](0x5e650.c) | `l2cap_reserve_packet_buffer` | 将调用转交给 hci\_reserve\_packet\_buffer，不传入参数。 | 已注释 | — |
| [0x5e654](0x5e654.c) | `l2cap_release_packet_buffer` | 将调用转交给 hci\_release\_packet\_buffer，不传入参数。 | 已注释 | — |
| [0x5e658](0x5e658.c) | `l2cap_send_prepared` | 发送已填好负载的 L2CAP 包：必要时补 ERTM 监视定时器并发送 ACL 帧，失败时释放预留缓冲。 | 已确认（静态）、重点复核 | — |
| [0x5e7d8](0x5e7d8.c) | `FUN_0005e7d8` | 发送指定 ERTM 发送队列项：预留 ACL 缓冲、写含 SAR/ReqSeq 的增强控制头、启动重传定时器后调用 l2cap\_send\_prepared。 | 已确认（静态）、重点复核 | — |
| [0x5e860](0x5e860.c) | `FUN_0005e860` | 轮询所有 L2CAP 信道并推进可发送工作：为 ERTM 队列调度发送、检查 ACL 可用性、移动链表项并通知上层。 | 已确认（静态）、重点复核 | — |
| [0x5e9c0](0x5e9c0.c) | `l2cap_request_can_send_now_event` | 处理 L2CAP 发送请求：对指定 CID 设可发送标记，必要时立即刷新发送队列或上报 MORE\_SPACE 事件。 | 已确认（静态）、重点复核 | — |
| [0x5ea8c](0x5ea8c.c) | `l2cap_request_can_send_fix_channel_now_event` | 针对固定信道 CID 请求发送机会：设置可发送标记并调用 L2CAP 调度器尝试发送。 | 已确认（静态）、重点复核 | — |
| [0x5ead4](0x5ead4.c) | `FUN_0005ead4` | L2CAP 主状态机：针对各连接/信道推进建连、配置协商、ERTM 重传、信用更新、断开及安全请求等发送步骤。 | 已确认（静态）、重点复核 | — |
| [0x5f554](0x5f554.c) | `l2cap_create_ertm_channel` | 创建 ERTM 模式 L2CAP 信道：分配并初始化信道、加入链表、按连接状态决定安全配对请求或 ACL 建连状态。 | 已确认（静态）、重点复核 | — |
| [0x5f658](0x5f658.c) | `FUN_0005f658` | ERTM 重传定时器回调：在目标信道置重传标志、重置发送记录并重新安排重传定时器。 | 已确认（静态）、重点复核 | — |
| [0x5f6e8](0x5f6e8.c) | `FUN_0005f6e8` | ERTM 监视定时器回调：检查当前帧重传次数是否达到上限，未超限时重设发送状态与定时器，超限时标记信道异常并触发状态机。 | 已确认（静态）、重点复核 | — |
| [0x5f788](0x5f788.c) | `l2cap_accept_ertm_connection` | 接受 ERTM 连接并应用协商参数：校验 MTU/窗口/帧数等合法性，初始化发送窗口并根据连接状态推进配置流程。 | 已确认（静态）、重点复核 | — |
| [0x5f850](0x5f850.c) | `l2cap_ertm_set_busy` | 将指定 CID 的 ERTM 信道标记为忙，并触发 L2CAP 调度器检查发送状态。 | 已确认（静态）、重点复核 | — |
| [0x5f8b4](0x5f8b4.c) | `l2cap_ertm_set_ready` | 将指定 CID 的 ERTM 信道由忙恢复为就绪：清忙标记、置重传/发送标志并驱动状态机。 | 已确认（静态）、重点复核 | — |
| [0x5f914](0x5f914.c) | `FUN_0005f914` | 处理 L2CAP 信令与连接请求/响应类消息：分发连接、配置、断开和 LE 信用信令，查/建信道、发送命令并上报事件。 | 已确认（静态）、重点复核 | — |
| [0x5fcfc](0x5fcfc.c) | `l2cap_send_prepared_connectionless` | 发送连接无关 L2CAP 数据：在预留并可用 ACL 缓冲下写入 CID、长度和信道字段后经 hci\_send\_acl\_packet 发出，失败释放缓冲。 | 已确认（静态）、重点复核 | — |
| [0x5fd60](0x5fd60.c) | `l2cap_send` | 发送 L2CAP 数据：查找 CID、执行 ERTM 信用/窗口及 MTU 检查，分片或整包写入出站缓冲并调用 l2cap\_send\_prepared。 | 已确认（静态）、重点复核 | — |
| [0x5ffd4](0x5ffd4.c) | `l2cap_send_with_header` | 按 MTU 检查后发送带额外头部的 L2CAP 数据：把主负载与头部分别复制到出站缓冲并调用 l2cap\_send\_prepared。 | 已确认（静态）、重点复核 | — |
| [0x6007c](0x6007c.c) | `l2cap_send_connectionless` | 发送连接无关 L2CAP 包：检查 ACL 可发送性、预留缓冲、复制负载并调用 l2cap\_send\_prepared\_connectionless。 | 已确认（静态）、重点复核 | — |
| [0x600b0](0x600b0.c) | `l2cap_max_mtu` | 直接返回常量 0x2a0。 | 已注释 | — |
| [0x600b8](0x600b8.c) | `FUN_000600b8` | 处理 L2CAP 连接/断开相关的清理与状态推进：移除信道、取消消息、发送断开事件或链路密钥删除并触发调度。 | 已确认（静态）、重点复核 | — |
| [0x60616](0x60616.c) | `FUN_00060616` | L2CAP 信令入口解析器：读取信令码/标识/长度并分发连接、配置、断开、信用和 LE 连接参数更新等请求，完成信道查找或分配及应答。 | 已确认（静态）、重点复核 | — |
| [0x60f28](0x60f28.c) | `l2cap_max_le_mtu` | 直接返回常量 0x100。 | 已注释 | — |
| [0x60f30](0x60f30.c) | `l2cap_can_create_channel` | 检查向指定地址和 PSM 创建 L2CAP 信道是否已有进行中的请求，若忙碌记录日志并返回 0x55，否则返回 0。 | 已确认（静态）、重点复核 | — |
| [0x60fa8](0x60fa8.c) | `l2cap_create_channel` | 创建经典 L2CAP 信道：分配记录、加入链表，按连接/安全状态设置阶段并请求配对或建立 ACL 连接。 | 已确认（静态）、重点复核 | — |
| [0x610a0](0x610a0.c) | `l2cap_disconnect` | 请求断开指定 CID 的 L2CAP 信道：写入断开原因、置状态 0x12 并触发状态机发送断开流程。 | 已确认（静态）、重点复核 | — |
| [0x610f4](0x610f4.c) | `l2cap_accept_connection` | 接受指定 CID 的 L2CAP 连接请求：清连接标志、置状态 0x11 并驱动状态机发送配置。 | 已确认（静态）、重点复核 | — |
| [0x61140](0x61140.c) | `l2cap_decline_connection` | 拒绝指定 CID 的 L2CAP 连接：规范化原因码码，写入原因字段、置状态 0x10 并触发信令发送。 | 已确认（静态）、重点复核 | — |
| [0x61198](0x61198.c) | `l2cap_register_fixed_channel` | 为固定 CID 注册 L2CAP 信道回调，将函数指针写入对应信道记录 +0xc。 | 已确认（静态）、重点复核 | — |
| [0x611dc](0x611dc.c) | `l2cap_register_service` | 注册 L2CAP 服务：检查 PSM 是否重复，分配 0x14 字节记录保存 PSM、MTU、回调与上下文并加入服务链表。 | 已确认（静态）、重点复核 | — |
| [0x61250](0x61250.c) | `l2cap_unregister_service` | 注销指定 PSM 的 L2CAP 服务并释放其服务记录。 | 已确认（静态）、重点复核 | — |
| [0x612ac](0x612ac.c) | `l2cap_init` | 初始化 L2CAP 协议层：清零全局状态，预置固定信道/服务链表项，注册 HCI 事件与 ACL 数据回调并关闭可连接模式控制。 | 已确认（静态）、重点复核 | — |
| [0x6132c](0x6132c.c) | `FUN_0006132c` | 按 PDU 类型模板构造 L2CAP/ERTM 帧头（长度、CID、控制字段、SAR/ReqSeq），并设置非可冲刷包边界标志位。 | 已确认（静态）、重点复核 | — |
| [0x61424](0x61424.c) | `l2cap_debug_incoming_signal` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x61428](0x61428.c) | `l2cap_create_signaling_classic` | 将调用转交给 FUN\_0006132c。 | 已注释 | — |
| [0x61440](0x61440.c) | `l2cap_create_signaling_le` | 将调用转交给 FUN\_0006132c。 | 已注释 | — |
| [0x61458](0x61458.c) | `de_get_size_type` | 返回表达式 \*param\_1 &amp; 7 的值。 | 已注释 | — |
| [0x61460](0x61460.c) | `de_get_element_type` | 返回表达式 \*param\_1 &gt;&gt; 3 的值。 | 已注释 | — |
| [0x61468](0x61468.c) | `de_get_header_size` | 根据数据元素首字节中的类型与长度编码返回 SDP 数据元素头部长度（1\~5 字节）。 | 已确认（静态）、重点复核 | — |
| [0x61484](0x61484.c) | `de_get_data_size` | 计算 SDP 数据元素的数据区长度：按头类型和长度编码解析 1/2/4 字节长度字段。 | 已确认（静态）、重点复核 | — |
| [0x614cc](0x614cc.c) | `de_get_len` | 返回一个 SDP 数据元素的完整长度（头部加数据区）。 | 已确认（静态）、重点复核 | — |
| [0x614e0](0x614e0.c) | `de_get_len_safe` | 在给定剩余缓冲长度限制下安全计算 SDP 数据元素总长度，越界时返回安全上限值。 | 已确认（静态）、重点复核 | — |
| [0x6150c](0x6150c.c) | `de_element_get_uint8` | 从 SDP 数据元素中读取无符号 8 位整数值并写回输出参数。 | 已确认（静态）、重点复核 | — |
| [0x6152c](0x6152c.c) | `de_element_get_uint16` | 从 SDP 数据元素中按大端序读取 16 位无符号整数。 | 已确认（静态）、重点复核 | — |
| [0x61558](0x61558.c) | `de_element_get_uint32` | 从 SDP 数据元素中按大端序读取 32 位无符号整数。 | 已确认（静态）、重点复核 | — |
| [0x61584](0x61584.c) | `de_get_normalized_uuid` | 解析 SDP UUID 数据元素为规范化 16 字节 UUID（识别短 UUID 并补蓝牙基 UUID 前缀）。 | 已确认（静态）、重点复核 | — |
| [0x615e4](0x615e4.c) | `de_get_uuid32` | 读取 SDP 数据元素中的 32 位/短 UUID，并在带蓝牙前缀时提取为 16 位 UUID。 | 已确认（静态）、重点复核 | — |
| [0x61610](0x61610.c) | `de_store_descriptor_with_len` | 写入指定类型与长度的 SDP 元素头：按长度选择 1/2/4 字节大端编码。 | 已确认（静态）、重点复核 | — |
| [0x61640](0x61640.c) | `de_create_sequence` | 将调用转交给 de\_store\_descriptor\_with\_len。 | 已注释 | — |
| [0x6164c](0x6164c.c) | `de_push_sequence` | 在缓冲区头部为 SDP 序列插入容器描述符：计算已有长度并把后续元素缩短头部后下移，返回新数据起点。 | 已确认（静态）、重点复核 | — |
| [0x61668](0x61668.c) | `de_pop_sequence` | 闭合 SDP 序列：计算序列内容长度并回填序列头长度字段。 | 已确认（静态）、重点复核 | — |
| [0x6168c](0x6168c.c) | `de_add_number` | 向 SDP 数据元素缓冲区追加指定类型和数值的数值型元素（按值大小选择紧凑编码）。 | 已确认（静态）、重点复核 | — |
| [0x616f4](0x616f4.c) | `de_add_data` | 向 SDP 数据元素缓冲区追加指定类型的原始字节数据元素，并更新父序列长度。 | 已确认（静态）、重点复核 | — |
| [0x61748](0x61748.c) | `de_add_uuid128` | 向 SDP 缓冲区追加 128 位 UUID 元素并更新外围序列长度。 | 已确认（静态）、重点复核 | — |
| [0x61780](0x61780.c) | `des_iterator_init` | 初始化 SDP 数据元素序列迭代器：校验容器类型后记录当前位置与结束地址。 | 已确认（静态）、重点复核 | — |
| [0x617b0](0x617b0.c) | `des_iterator_get_type` | 将调用转交给 de\_get\_element\_type。 | 已注释 | — |
| [0x617bc](0x617bc.c) | `des_iterator_get_size` | 返回 SDP 序列迭代器当前元素的元素数据长度。 | 已确认（静态）、重点复核 | — |
| [0x617dc](0x617dc.c) | `des_iterator_has_more` | 返回表达式 \*(ushort \*)(param\_1 + 4) &lt; \*(ushort \*)(param\_1 + 6) 的值。 | 已注释 | — |
| [0x617ec](0x617ec.c) | `des_iterator_get_element` | 返回 SDP 序列迭代器当前元素指针（无更多元素时返回 0）。 | 已确认（静态）、重点复核 | — |
| [0x61800](0x61800.c) | `des_iterator_next` | 将 SDP 序列迭代器推进到下一个数据元素。 | 已确认（静态）、重点复核 | — |
| [0x61818](0x61818.c) | `sdp_attribute_list_constains_id` | 判断 SDP 属性 ID 列表中是否包含指定属性 ID，支持单个 16 位范围和连续范围列表。 | 已确认（静态）、重点复核 | — |
| [0x6189c](0x6189c.c) | `sdp_append_attributes_in_attributeIDList` | 按属性 ID 列表从 SDP 记录中筛选属性，计算过滤后长度并追加到响应缓冲区。 | 已确认（静态）、重点复核 | — |
| [0x61980](0x61980.c) | `sdp_filter_attributes_in_attributeIDList` | 将 SDP 记录中符合 AttributeIDList 的属性筛选复制到输出缓冲区，返回输出长度。 | 已确认（静态）、重点复核 | — |
| [0x61adc](0x61adc.c) | `sdp_get_filtered_size` | 计算按属性 ID 列表过滤 SDP 记录后的响应长度，用于预先分配缓冲。 | 已确认（静态）、重点复核 | — |
| [0x61b8c](0x61b8c.c) | `sdp_get_attribute_value_for_attribute_id` | 在 SDP 记录中按属性 ID 查找并返回对应数据元素指针。 | 已确认（静态）、重点复核 | — |
| [0x61c14](0x61c14.c) | `sdp_set_attribute_value_for_attribute_id` | 在 SDP 记录中按属性 ID 设置/替换属性值，并更新所属序列的头部长度。 | 已确认（静态）、重点复核 | — |
| [0x61ce4](0x61ce4.c) | `sdp_record_contains_UUID128` | 判断 SDP 记录中是否包含指定 128 位 UUID：遍历属性值中的 UUID 元素并与目标 UUID 比较。 | 已确认（静态）、重点复核 | — |
| [0x61d80](0x61d80.c) | `sdp_traversal_match_pattern` | 在 SDP UUID 数据元素或序列中匹配目标 UUID，供服务搜索模式匹配使用。 | 已确认（静态）、重点复核 | — |
| [0x61db4](0x61db4.c) | `sdp_record_matches_service_search_pattern` | 判断一条 SDP 记录是否匹配服务搜索模式中的任一 UUID。 | 已确认（静态）、重点复核 | — |
| [0x61e24](0x61e24.c) | `sdp_service_search_pattern_for_uuid16` | 生成 16 位 UUID 的服务搜索模式模板（序列包裹 UUID 元素）。 | 已确认（静态）、重点复核 | — |
| [0x61e3c](0x61e3c.c) | `sdp_service_search_pattern_for_uuid128` | 生成 128 位 UUID 的服务搜索模式模板。 | 已确认（静态）、重点复核 | — |
| [0x61e68](0x61e68.c) | `sdp_attribute_search_pattern_for_uuid16` | 生成 16 位 UUID 的属性搜索模式模板。 | 已确认（静态）、重点复核 | — |
| [0x61e84](0x61e84.c) | `FUN_00061e84` | 注册 SDP 服务记录：从属性 0 取 ServiceRecordHandle，校验其类型/大小/范围及唯一性后分配记录项加入服务链表。 | 已确认（静态）、重点复核 | — |
| [0x61efc](0x61efc.c) | `sdp_handle_service_search_request` | 处理 SDP ServiceSearchRequest：筛选匹配服务搜索模式的记录，生成含句柄数量、句柄列表和续读计数的事务响应。 | 已确认（静态）、重点复核 | — |
| [0x620e0](0x620e0.c) | `sdp_handle_service_attribute_request` | 处理 SDP ServiceAttributeRequest：按记录句柄和属性 ID 列表过滤属性并写回 SDP 响应缓冲区。 | 已确认（静态）、重点复核 | — |
| [0x6224c](0x6224c.c) | `sdp_handle_service_search_attribute_request` | 处理 SDP ServiceSearchAttributeRequest：结合服务搜索模式与属性 ID 列表生成匹配记录及其筛选属性响应。 | 已确认（静态）、重点复核 | — |
| [0x62678](0x62678.c) | `sdp_decreate_service` | 注销并释放指定的 SDP 服务记录。 | 已确认（静态）、重点复核 | — |
| [0x626b0](0x626b0.c) | `sdp_create_service` | 创建自定义 SDP 服务记录：分配唯一记录句柄、填充服务记录描述头、复制原始属性数据并注册到服务链表。 | 已确认（静态）、重点复核 | — |
| [0x6273c](0x6273c.c) | `sdp_create_rfcomm_service` | 创建 RFCOMM 服务记录：校验通道与服务器号，生成带唯一句柄、RFCOMM 通道属性及通道号字符串的记录并注册。 | 已确认（静态）、重点复核 | — |
| [0x62800](0x62800.c) | `Blueware_Sdp_DeInit` | 将调用转交给 l2cap\_unregister\_service。 | 已注释 | — |
| [0x62808](0x62808.c) | `Blueware_Sdp_Init` | 初始化 SDP 服务器：清零 SDP 全局状态、设置初始记录句柄范围，并按 NVM 配置以 PSM 1(0x200 MTU) 注册 L2CAP 服务。 | 已确认（静态）、重点复核 | — |
| [0x62850](0x62850.c) | `FUN_00062850` | 结束并清理 SDP 客户端会话：释放查询队列中所有节点，清空会话结构和待处理计数并输出调试日志。 | 已确认（静态）、重点复核 | — |
| [0x628fc](0x628fc.c) | `de_state_init` | 初始化 SDP 数据元素解析状态机：置状态 1 并清零长度/剩余缓冲字段。 | 已确认（静态）、重点复核 | — |
| [0x62914](0x62914.c) | `de_state_size` | 按当前数据元素格式计算 SDP 解析器所需缓冲长度，并对超过剩余缓冲的情况给出截断/等待标志。 | 已确认（静态）、重点复核 | — |
| [0x62968](0x62968.c) | `sdp_parser_handle_attribute` | 解析一条完整 SDP 属性并上报结果事件：读取属性 ID/值，遍历列表中的 UUID/数值子元素，构造搜索完成或属性指示。 | 已确认（静态）、重点复核 | — |
| [0x62dd4](0x62dd4.c) | `sdp_parser_handle_done` | 结束当前 SDP 查询并向上层发送 SDP\_SEARCH\_COMPLETE 指示，逐个通知会话队列中的等待查询节点。 | 已确认（静态）、重点复核 | — |
| [0x62e9c](0x62e9c.c) | `sdp_parser_handle_chunk` | 向 SDP 流式解析器喂入新数据块：推进元素状态、定位完整属性并调用属性处理，剩余不完整数据保留。 | 已确认（静态）、重点复核 | — |
| [0x63010](0x63010.c) | `sdp_parser_init` | 初始化 SDP 客户端解析会话：清零会话、设初始状态、记录待发送查询/地址并打印状态调试信息。 | 已确认（静态）、重点复核 | — |
| [0x63098](0x63098.c) | `sdp_client_packet_handler` | SDP 客户端 L2CAP 事件处理：管理连接建立、发送查询 PDU、接收并流式解析响应、完成/断开及重试调度。 | 已确认（静态）、重点复核 | resolved 间接跳转按调用表示 按原厂 ELF（Thumb）核对两个 CMP+BHI 限定的 TBB：0x63156 的表在 0x6315a，5 项 \[98 a4 8b a0 9c\] → 0x6328a、0x632a2、0x63270、0x6329a、0x63292；0x63266 的表在 0x6326a，5 项 \[9b 67 a4 a1 9e\] → 0x633a0、0x63338、0x633b2、0x633ac、0x633a6。10 个目标均在函数范围内且可独立解码，警告 0x63146/0x6325e 来自 Jumptable sanity check，不是未解析分派。 |
| [0x637e4](0x637e4.c) | `lib_sdp_client_clean_queue` | 清理指定对端地址的 SDP 客户端查询队列：取消并释放该地址所有排队查询，输出队列/会话状态。 | 已确认（静态）、重点复核 | — |
| [0x638cc](0x638cc.c) | `sdp_client_query` | 发起 SDP 客户端查询：初始化会话/解析器、分配并加入查询队列，创建 L2CAP PSM 1 信道发送服务搜索请求。 | 已确认（静态）、重点复核 | — |
| [0x63cb4](0x63cb4.c) | `lib_sdp_client_query_uuid16` | 按 16 位服务 UUID 发起 SDP 查询的便捷包装。 | 已确认（静态）、重点复核 | — |
| [0x63cd8](0x63cd8.c) | `FUN_00063cd8` | 解析 SDP 属性回调：识别属性 0x0d 下 UUID 0x001b/0x0311 并分别上报封面艺术通道 PSM 或 AVCP 功能指示事件。 | 已确认（静态）、重点复核 | — |
| [0x63d7c](0x63d7c.c) | `avrcp_cmd_opcode` | 从 AVCTP 包中提取 AV/C 命令操作码：负载不足 5 字节时返回 0xff，否则返回第 5 字节。 | 已确认（静态）、重点复核 | — |
| [0x63d88](0x63d88.c) | `avrcp_request_can_send_now` | 请求指定 AVCTP 信道的 L2CAP 立即发送机会。 | 已确认（静态）、重点复核 | — |
| [0x63d94](0x63d94.c) | `avrcp_get_next_cid` | 分配并返回下一个 AVRCP 事务标识/CID 计数器值。 | 已确认（静态）、重点复核 | — |
| [0x63db0](0x63db0.c) | `avrcp_packet_handler` | AVCTP 连接事件回调：处理 L2CAP 事件/连接请求，解析连接确认与配置，生成连接指示并查询远端 SDP。 | 已确认（静态）、重点复核 | — |
| [0x6401c](0x6401c.c) | `avrcp_query_remote_sdp` | 按服务类型发起远端 SDP 查询：仅接受 UUID 0x110c(AVRCP)，调用 SDP 客户端查询并传入解析回调。 | 已确认（静态）、重点复核 | — |
| [0x64044](0x64044.c) | `avrcp_connect` | 建立经典 AVRCP L2CAP 信道：初始化控制块、分配本地 CID，向 PSM 0x17 创建 L2CAP 连接并保存连接参数。 | 已确认（静态）、重点复核 | — |
| [0x640a8](0x640a8.c) | `FUN_000640a8` | AVCTP/AVRCP 数据包处理器：解析 AV/C 命令与响应操作码，维护事务状态并生成操作完成/状态/通知事件或回复。 | 已确认（静态）、重点复核 | — |
| [0x64850](0x64850.c) | `FUN_00064850` | 构造并发送 AVRCP/AVCTP 通用事件（含操作码与参数字节）给 Blueware 事件回调。 | 已确认（静态）、重点复核 | — |
| [0x64c38](0x64c38.c) | `avrcp_controller_connection_for_bd_addr` | 查询当前 AVRCP 控制器是否已与指定蓝牙地址建立连接（状态&gt;3）。 | 已确认（静态）、重点复核 | — |
| [0x64c5c](0x64c5c.c) | `lib_avrcp_controller_set_addressed_player` | 向已连接的播放器发送 SetAddressedPlayer 命令并更新事务计数与待发送状态。 | 已确认（静态）、重点复核 | — |
| [0x64ce4](0x64ce4.c) | `lib_avrcp_controller_play_item_for_scope` | 向当前 AVRCP 播放器发送 PlayItem（按 scope 与 UID）命令并请求 L2CAP 发送。 | 已确认（静态）、重点复核 | — |
| [0x64d98](0x64d98.c) | `lib_avrcp_controller_query_shuffle_and_repeat_modes` | 查询 AVRCP 播放器的 Shuffle 与 Repeat 模式状态，构造查询命令并请求发送。 | 已确认（静态）、重点复核 | — |
| [0x64e24](0x64e24.c) | `lib_avrcp_controller_set_shuffle_mode` | 设置 AVRCP 播放器的随机播放模式：校验参数范围 1\~3，构造带模式值的命令并请求发送。 | 已确认（静态）、重点复核 | — |
| [0x64ebc](0x64ebc.c) | `lib_avrcp_controller_set_repeat_mode` | 设置 AVRCP 播放器的重复播放模式：校验参数范围 1\~4，构造带模式值的命令并请求发送。 | 已确认（静态）、重点复核 | — |
| [0x64f54](0x64f54.c) | `lib_avctp_controller_enable_notification` | 启用 AVRCP 事件通知：检查该事件尚未挂起/已启用后置位通知位并请求发送注册命令。 | 已确认（静态）、重点复核 | — |
| [0x64f9c](0x64f9c.c) | `lib_avctp_controller_disable_notification` | 禁用 AVRCP 事件通知：在待取消通知位图中置位对应事件位。 | 已确认（静态）、重点复核 | — |
| [0x64fb8](0x64fb8.c) | `lib_avctp_controller_get_supported_events` | 查询 AVRCP 目标支持的播放器事件集合，构造 GetSupportedEvents 命令并请求发送。 | 已确认（静态）、重点复核 | — |
| [0x65034](0x65034.c) | `lib_avctp_controller_get_play_status` | 查询 AVRCP 播放器当前播放状态，构造 GetPlayStatus 命令并请求发送。 | 已确认（静态）、重点复核 | — |
| [0x650ac](0x650ac.c) | `lib_avctp_controller_get_now_playing_info` | 查询当前播放媒体信息，构造 GetNowPlayingInfo 命令及请求的媒体属性列表并发送。 | 已确认（静态）、重点复核 | — |
| [0x65174](0x65174.c) | `lib_avctp_controller_play` | 发送 AVRCP Play 控制命令（操作码 0x44），设置事务状态与命令帧。 | 已确认（静态）、重点复核 | — |
| [0x651cc](0x651cc.c) | `lib_avctp_controller_stop` | 发送 AVRCP Stop 控制命令。 | 已确认（静态）、重点复核 | — |
| [0x65224](0x65224.c) | `lib_avctp_controller_pause` | 发送 AVRCP Pause 控制命令。 | 已确认（静态）、重点复核 | — |
| [0x6527c](0x6527c.c) | `lib_avctp_controller_forward` | 发送 AVRCP Forward 快进控制命令。 | 已确认（静态）、重点复核 | — |
| [0x652d4](0x652d4.c) | `lib_avctp_controller_backward` | 发送 AVRCP Backward 快退控制命令。 | 已确认（静态）、重点复核 | — |
| [0x6532c](0x6532c.c) | `lib_avctp_controller_volume_up` | 发送 AVRCP VolumeUp 音量增大命令。 | 已确认（静态）、重点复核 | — |
| [0x65384](0x65384.c) | `lib_avctp_controller_volume_down` | 发送 AVRCP VolumeDown 音量减小命令。 | 已确认（静态）、重点复核 | — |
| [0x653dc](0x653dc.c) | `lib_avctp_controller_mute` | 发送 AVRCP Mute 静音命令。 | 已确认（静态）、重点复核 | — |
| [0x65434](0x65434.c) | `lib_avctp_controller_skip` | 发送 AVRCP Skip 跳曲命令。 | 已确认（静态）、重点复核 | — |
| [0x6548c](0x6548c.c) | `lib_avctp_controller_disconnect` | 断开 AVRCP/AVCTP 控制信道：仅当连接状态建立后调用 l2cap\_disconnect。 | 已确认（静态）、重点复核 | — |
| [0x654ac](0x654ac.c) | `lib_avctp_controller_connect` | 建立 AVRCP/AVCTP 控制信道：初始化控制块、分配 CID、向 PSM 0x17 发起 L2CAP 连接并返回结果。 | 已确认（静态）、重点复核 | — |
| [0x654c4](0x654c4.c) | `lib_avctp_controller_can_perform_operation` | 检查 AVRCP 控制器是否可执行操作：已连接返回 0，连接中/未连接返回相应状态。 | 已确认（静态）、重点复核 | — |
| [0x654e0](0x654e0.c) | `lib_avctp_controller_query_remote_sdp` | 按 UUID 0x110c 查询远端 AVRCP SDP 记录。 | 已确认（静态）、重点复核 | — |
| [0x654e8](0x654e8.c) | `lib_avctp_controller_register_service` | 注册 AVRCP 服务：注册 PSM 0x17 L2CAP 服务并创建、注册携带自定义属性的 SDP 服务记录。 | 已确认（静态）、重点复核 | — |
| [0x65514](0x65514.c) | `lib_avctp_controller_unregister_service` | 注销 AVRCP/AVCTP 服务：删除 SDP 服务记录并注销 PSM 0x17 与 0x1b 的 L2CAP 服务。 | 已确认（静态）、重点复核 | — |
| [0x65530](0x65530.c) | `lib_avctp_controller_init` | 初始化 AVCTP 控制器：置启用标志、保存事件回调并注册 AVCTP 数据包处理函数。 | 已确认（静态）、重点复核 | — |
| [0x6554c](0x6554c.c) | `FUN_0006554c` | AVBP/AVCTP 浏览信道分片重组状态机：按 3 字节头累积长度和负载，收齐后回调上层并推进轮转索引。 | 已确认（静态）、重点复核 | — |
| [0x6563c](0x6563c.c) | `avrcp_browsing_controller_configure_incoming_connection` | 配置 AVBP 浏览信道为 ERTM 模式并接受传入的 ERTM 连接参数。 | 已确认（静态）、重点复核 | — |
| [0x65660](0x65660.c) | `FUN_00065660` | AVBP 浏览信道事件/数据处理器：处理 L2CAP 连接、配置和数据到达，解析浏览命令/响应并构造应答、事件或断开流程。 | 已确认（静态）、重点复核 | — |
| [0x65d60](0x65d60.c) | `lib_avbp_ct_get_media_players` | 请求 AVRCP 浏览控制器获取媒体播放器列表，保存回调/上下文并触发待发送。 | 已确认（静态）、重点复核 | — |
| [0x65d90](0x65d90.c) | `lib_avbp_ct_set_browsed_player` | 设置 AVBP 浏览的浏览播放器 ID。 | 已确认（静态）、重点复核 | — |
| [0x65db8](0x65db8.c) | `lib_avbp_ct_browse_file_system` | 请求 AVBP 浏览文件系统目录内容。 | 已确认（静态）、重点复核 | — |
| [0x65de8](0x65de8.c) | `lib_avbp_ct_browse_now_playing_list` | 请求 AVBP 浏览“正在播放”列表内容。 | 已确认（静态）、重点复核 | — |
| [0x65e18](0x65e18.c) | `lib_avbp_ct_browse_now_playing_nr` | 请求 AVBP 浏览“正在播放”项目数量。 | 已确认（静态）、重点复核 | — |
| [0x65e44](0x65e44.c) | `lib_avbp_ct_change_path` | 请求 AVBP 更改浏览路径：保存目标 UID 与方向标志并触发发送。 | 已确认（静态）、重点复核 | — |
| [0x65e90](0x65e90.c) | `lib_avbp_ct_connect` | 建立 AVBP 浏览信道：完成地址检查后分配 CID，以 ERTM 模式连接 PSM 0x1b 并置连接状态。 | 已确认（静态）、重点复核 | — |
| [0x65eec](0x65eec.c) | `lib_avbp_ct_disconnect` | 断开 AVBP 浏览信道。 | 已确认（静态）、重点复核 | — |
| [0x65f10](0x65f10.c) | `lib_avbp_ct_init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x65f60](0x65f60.c) | `FUN_00065f60` | 管理 A2DP 打开/关闭指示：连接打开时启动超时定时器并上报 OPENING 指示，关闭时取消定时器、清理上下文并上报 CLOSED 指示。 | 已确认（静态）、重点复核 | — |
| [0x6609c](0x6609c.c) | `FUN_0006609c` | A2DP 打开超时回调：若仍处于打开流程则断开 L2CAP 连接（错误码 0x13）并上报关闭状态。 | 已确认（静态）、重点复核 | — |
| [0x660c4](0x660c4.c) | `FUN_000660c4` | 更新 A2DP 流状态并上报相应 Blueware 事件：处理打开完成、挂起、关闭等状态迁移。 | 已确认（静态）、重点复核 | — |
| [0x661fc](0x661fc.c) | `FUN_000661fc` | 关闭当前 A2DP/AVDTP 流与信道：断开活动 L2CAP 信道、清状态并上报 A2DP\_CLOSED 指示。 | 已确认（静态）、重点复核 | — |
| [0x662b8](0x662b8.c) | `FUN_000662b8` | 构造并发送 AVDTP/A2DP 命令或响应包：分配事务标签、写信令头与可选参数，经 l2cap\_send 发送并请求发送机会。 | 已确认（静态）、重点复核 | — |
| [0x66388](0x66388.c) | `FUN_00066388` | A2DP/AVDTP 信令响应解析器：校验事务标签和命令类型，分发能力/配置/打开/启动/挂起/关闭响应及厂商命令确认并发送事件。 | 已确认（静态）、重点复核 | — |
| [0x66818](0x66818.c) | `FUN_00066818` | A2DP/AVDTP 关闭清理：根据错误状态断开 L2CAP 连接或清空状态，并上报 A2DP\_CLOSED 指示。 | 已确认（静态）、重点复核 | — |
| [0x668dc](0x668dc.c) | `FUN_000668dc` | A2DP/AVDTP 总事件处理器：处理 L2CAP 连接/配置与信令数据，推进 SEP/流状态机，分发命令与响应并上报 Blueware A2DP/AVDTP 事件。 | 已确认（静态）、重点复核 | — |
| [0x679e4](0x679e4.c) | `lib_avdtp_start` | 向指定 AVDTP 流端点发起 Start 命令，校验端点/连接后调用命令发送器。 | 已确认（静态）、重点复核 | — |
| [0x67a30](0x67a30.c) | `lib_avdtp_suspend` | 向指定 AVDTP 流端点发起 Suspend 命令。 | 已确认（静态）、重点复核 | — |
| [0x67a7c](0x67a7c.c) | `lib_avdtp_connect` | 建立 A2DP/AVDTP 信令信道：分配控制块、注册打开超时，向对端 PSM 创建 L2CAP 连接并上报打开中事件。 | 已确认（静态）、重点复核 | — |
| [0x67b4c](0x67b4c.c) | `lib_avdtp_disconnect` | 断开指定 A2DP/AVDTP 连接：按流端点匹配后调用 l2cap\_disconnect 释放信令信道。 | 已确认（静态）、重点复核 | — |
| [0x67b78](0x67b78.c) | `lib_avdtp_register_service` | 注册 A2DP/AVDTP 服务：注册 PSM 0x1b 的 L2CAP 服务并生成/注册带自定义属性的 SDP 服务记录。 | 已确认（静态）、重点复核 | — |
| [0x67ba4](0x67ba4.c) | `lib_avdtp_unregister_service` | 注销 A2DP/AVDTP 服务：删除 SDP 服务记录并注销 PSM 0x1b 的 L2CAP 服务。 | 已确认（静态）、重点复核 | — |
| [0x67bbc](0x67bbc.c) | `lib_avdtp_set_max_bitpool` | 设置 AVDTP 最大 bitpool：仅在 SBC 编解码配置状态（1）下保存新值。 | 已确认（静态）、重点复核 | — |
| [0x67bd4](0x67bd4.c) | `lib_avdtp_init` | 初始化 A2DP/AVDTP 实例：清零全局控制块，记录接收回调与角色，设置默认/自定义流参数。 | 已确认（静态）、重点复核 | — |
| [0x67c3c](0x67c3c.c) | `FUN_00067c3c` | HFP 连接流程的收尾状态推进辅助：事件 0x11/0x1f 到达时按会话状态槽递减/推进，最终置完成位并清除全局会话指针（具体所属协议仅能由调用上下文推定）。 | 已确认（静态）、重点复核 | — |
| [0x67cb4](0x67cb4.c) | `hfp_get_connections` | 返回表达式 &amp;DAT\_00162e1c 的值。 | 已注释 | — |
| [0x67cc0](0x67cc0.c) | `FUN_00067cc0` | 处理 CSR DSP 管理器状态事件：按 HFP 连接句柄查找上下文，状态 0 上报 DSP ON（含状态参数），状态 1 清除 SCO 句柄并上报 DSP OFF。 | 已确认（静态）、重点复核 | — |
| [0x67db4](0x67db4.c) | `get_hfp_connection_context_for_bd_addr` | 读取 hfp\_connection\_context\_for\_bd\_addr。 | 已注释 | — |
| [0x67df4](0x67df4.c) | `get_hfp_connection_context_for_rfcomm_cid` | 读取 hfp\_connection\_context\_for\_rfcomm\_cid。 | 已注释 | — |
| [0x67e28](0x67e28.c) | `FUN_00067e28` | 处理 HFP 的 RFCOMM 连接信息事件：根据状态查找连接上下文，在指定服务器通道上创建 RFCOMM 信道，失败时清理上下文并上报连接中指示。 | 已确认（静态）、重点复核 | — |
| [0x67f30](0x67f30.c) | `get_hfp_connection_context_for_acl_handle` | 读取 hfp\_connection\_context\_for\_acl\_handle。 | 已注释 | — |
| [0x67f64](0x67f64.c) | `get_hfp_connection_context_for_sco_handle` | 读取 hfp\_connection\_context\_for\_sco\_handle。 | 已注释 | — |
| [0x67f98](0x67f98.c) | `hfp_send_at_command` | 在 RFCOMM 可发送时发送 HFP AT 命令：记录带转义换行的命令日志并调用 rfcomm\_send 发送原始命令。 | 已确认（静态）、重点复核 | — |
| [0x6805c](0x6805c.c) | `hfp_parameter_type` | 判定 HFP AT 参数类型：空返回 100(未提供)，双引号包裹返回 0x73(字符串)，全数字返回 100(数值)，其他非法返回 0x2a。 | 已确认（静态）、重点复核 | — |
| [0x680a8](0x680a8.c) | `hfp_get_indicator_pos` | 在 HFP 响应串中查找子串位置（返回 1 起始位置，找不到返回 0）。 | 已确认（静态）、重点复核 | — |
| [0x680f4](0x680f4.c) | `hfp_sort_indicator_index` | 对 HFP 的 AG 指示器索引/优先级数组做重排：按非零元素大小计算并列排序并填回索引表。 | 已确认（静态）、重点复核 | — |
| [0x681dc](0x681dc.c) | `hfp_private_handle_event` | HFP 私有事件处理器：处理 SCO 音频连接/断开、RFCOMM 连接请求/响应及服务级连接建立事件，管理 HFP 连接上下文、SCO 语音设置和事件上报。 | 已确认（静态）、重点复核 | — |
| [0x685f0](0x685f0.c) | `hfp_parse` | 按字节拼接 HFP AT 响应行：遇到 CR/LF 标记一行完成，缓冲超 0xfe 时复位，特殊处理 "ATD" 后自动补等号。 | 已确认（静态）、重点复核 | — |
| [0x68668](0x68668.c) | `hfp_release_audio_connection` | 请求释放 HFP 音频连接：在连接状态未达到 0x18 时置延迟释放标志 +600。 | 已确认（静态）、重点复核 | — |
| [0x68678](0x68678.c) | `hfp_release_service_level_connection` | 请求释放 HFP 服务级连接：先请求释放音频，再按当前状态把状态置为 0/0x1a/0x18 以进入断开流程。 | 已确认（静态）、重点复核 | — |
| [0x686a0](0x686a0.c) | `hfp_establish_service_level_connection` | 建立 HFP 服务级连接：按地址查找或创建 0x260 字节连接上下文、加入连接链表，并调用 SDP 查询 RFCOMM 服务记录。 | 已确认（静态）、重点复核 | — |
| [0x6879c](0x6879c.c) | `hfp_setup_synchronous_connection` | 发起 HFP SCO 同步连接：保存当前上下文并发送 Setup Synchronous Connection HCI 命令，按链路类型选择语音设置和参数表。 | 已确认（静态）、重点复核 | — |
| [0x68800](0x68800.c) | `hfp_init_link_settings` | 设置 HFP 链路音频参数状态：取消链路定时器，按 eSCO 支持情况与连接标志选择序号 1/4/5/7 的链路配置。 | 已确认（静态）、重点复核 | — |
| [0x6885c](0x6885c.c) | `FUN_0006885c` | HFP AT 命令超时回调：在目标连接上下文清除待应答位、清状态，并上报状态 2 的 AT\_CMD\_ACK 指示（携带超时命令文本）。 | 已确认（静态）、重点复核 | — |
| [0x68958](0x68958.c) | `FUN_00068958` | HFP 服务级连接建立完成：取消定时器、初始化链路设置、置 SLC/功能位并上报 HFP\_SLC\_CONNECTED 指示。 | 已确认（静态）、重点复核 | — |
| [0x68a78](0x68a78.c) | `FUN_00068a78` | HFP HF 服务级连接状态机：在 RFCOMM 可发送时按状态发送 AT+BRSF/BAC/CIND/CMER/BIND 及后续能力查询、通话控制命令，并推进 SLC 或断开流程。 | 已确认（静态）、重点复核 | — |
| [0x692d0](0x692d0.c) | `FUN_000692d0` | HFP HF 的 AT 响应/指示解析器：按 RFCOMM CID 定位连接上下文，逐行解析 BRSF/指示器/服务状态等键值并更新连接能力位与回调事件。 | 已确认（静态）、重点复核 | — |
| [0x6a558](0x6a558.c) | `hfp_hf_packet_handler` | HFP HF 的 RFCOMM 事件处理入口：数据事件交给 AT 解析器，连接建立事件驱动 SLC 状态机，其他 RFCOMM 事件交给 HFP 私有事件处理并轮询所有连接。 | 已确认（静态）、重点复核 | — |
| [0x6a5c4](0x6a5c4.c) | `lib_hfp_hf_general_operations` | HFP HF 通用操作分发器：按操作码建立/释放服务级连接、控制音频连接、发送 AT 指令或关闭流程，并调度对应连接状态机。 | 已确认（静态）、重点复核 | — |
| [0x6a894](0x6a894.c) | `lib_hfp_hf_get_sco_packet_buf` | 将调用转交给 hci\_get\_outgoing\_packet\_buffer，不传入参数。 | 已注释 | — |
| [0x6a898](0x6a898.c) | `lib_hfp_hf_send_sco_data` | 发送 HFP SCO 音频数据：在 SCO 缓冲预留且允许发送时校验 NVM 选项与连接句柄，经传输层类型 3 发出数据。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x00056bce） 警告地址 0x56bce 不在本函数范围 \[0x6a898, 0x6a8ac) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x6a8ac](0x6a8ac.c) | `lib_hfp_hf_register_service` | 将调用转交给 sdp\_create\_rfcomm\_service。 | 已注释 | — |
| [0x6a8c0](0x6a8c0.c) | `lib_hfp_hf_unregister_service` | 注销 HFP HF 服务：删除 SDP 记录并注销 RFCOMM 服务，清零注册标志。 | 已确认（静态）、重点复核 | — |
| [0x6a8f0](0x6a8f0.c) | `lib_hfp_hf_init` | 初始化 HFP HF：保存配置与能力参数，注册 HCI 事件处理器、RFCOMM 服务通道及 SCO 数据处理回调。 | 已确认（静态）、重点复核 | — |
| [0x6a9c4](0x6a9c4.c) | `FUN_0006a9c4` | 分配并初始化一个 RFCOMM DLC 记录：设置上下行帧类型/流控/优先级/信用与通道参数，并加入 DLC 链表。 | 已确认（静态）、重点复核 | — |
| [0x6aac0](0x6aac0.c) | `FUN_0006aac0` | 发送 RFCOMM 通道打开结果指示，并在通道可发送且还有信用时补发 MORE\_SPACE 指示。 | 已确认（静态）、重点复核 | — |
| [0x6aba8](0x6aba8.c) | `FUN_0006aba8` | 发送 RFCOMM 信用控制帧：更新发送信用计数并构造带 FCS 的短 UIH 帧经 l2cap\_send\_prepared 发送。 | 已确认（静态）、重点复核 | — |
| [0x6ac0c](0x6ac0c.c) | `FUN_0006ac0c` | 按远端地址创建或查找 RFCOMM 会话/信道：初始化 0x44 字节会话结构、加入会话链表、调用 DLC 创建并在需要时发起 L2CAP PSM 3 连接。 | 已确认（静态）、重点复核 | — |
| [0x6ad7c](0x6ad7c.c) | `FUN_0006ad7c` | 轮询所有 RFCOMM 信道，在 L2CAP 可发送且存在待发数据/信用时向回调发送 MORE\_SPACE 指示。 | 已确认（静态）、重点复核 | — |
| [0x6ae3c](0x6ae3c.c) | `FUN_0006ae3c` | 释放 RFCOMM 信道/会话：取消定时器、遍历链表解除关联并上报通道关闭，最后释放会话结构。 | 已确认（静态）、重点复核 | — |
| [0x6af32](0x6af32.c) | `FUN_0006af32` | 关闭指定 RFCOMM 信道：先释放信道结构，再对其 L2CAP 信道调用 l2cap\_disconnect(0x13)。 | 已确认（静态）、重点复核 | — |
| [0x6af4c](0x6af4c.c) | `FUN_0006af4c` | RFCOMM 数据发送与流控状态机：根据信道类型/信用/分段条件生成头帧与负载、申请 L2CAP 发送机会并推进分段/关闭流程。 | 已确认（静态）、重点复核 | — |
| [0x6badc](0x6badc.c) | `FUN_0006badc` | 通过 RFCOMM DLC 发送用户数据：按通道号找到会话/信道，尝试装载并发送数据，更新发送信用后触发 L2CAP 发送。 | 已确认（静态）、重点复核 | — |
| [0x6bc1c](0x6bc1c.c) | `FUN_0006bc1c` | RFCOMM 发送轮询：为指定会话检查各 DLC 的可发送条件，处理信用流控并请求 L2CAP 发送机会或发送延迟。 | 已确认（静态）、重点复核 | — |
| [0x6bd40](0x6bd40.c) | `FUN_0006bd40` | RFCOMM 多路复用控制/数据包处理器：接收 L2CAP PSM 3 事件与数据，解析地址/控制域/Length/信用并处理 SABM/UA/DM/DISC/UA 及 UIH 帧，管理 DLC 状态、连接打开、分段重组与上层回调。 | 已确认（静态）、重点复核 | — |
| [0x6c984](0x6c984.c) | `rfcomm_set_required_security_level` | 将 param\_1 写入 DAT\_00162e60。 | 已注释 | — |
| [0x6c990](0x6c990.c) | `rfcomm_can_send_packet_now` | 查询指定 L2CAP CID 的 RFCOMM 信道当前是否可发送：要求通道打开、流控未暂停且 L2CAP 可立即发送。 | 已确认（静态）、重点复核 | — |
| [0x6c9c0](0x6c9c0.c) | `rfcomm_request_can_send_now_event` | 为指定 RFCOMM 信道底层 L2CAP 链路申请立即发送机会。 | 已确认（静态）、重点复核 | — |
| [0x6c9ec](0x6c9ec.c) | `rfcomm_get_max_frame_size` | 返回指定 RFCOMM 信道的最大帧负载长度。 | 已确认（静态）、重点复核 | — |
| [0x6ca0c](0x6ca0c.c) | `rfcomm_reserve_packet_buffer` | 将调用转交给 l2cap\_reserve\_packet\_buffer，不传入参数。 | 已注释 | — |
| [0x6ca10](0x6ca10.c) | `rfcomm_release_packet_buffer` | 将调用转交给 l2cap\_release\_packet\_buffer，不传入参数。 | 已注释 | — |
| [0x6ca14](0x6ca14.c) | `rfcomm_get_outgoing_buffer` | 获取当前 RFCOMM 底层 L2CAP 出向缓冲区指针。 | 已确认（静态）、重点复核 | — |
| [0x6ca20](0x6ca20.c) | `rfcomm_send_prepared` | 发送预置的 RFCOMM UIH 数据帧：按 CID 查信道、校验信用与长度、写地址/控制/长度与 FCS 后调用 l2cap\_send\_prepared 并扣减信用。 | 已确认（静态）、重点复核 | — |
| [0x6cad0](0x6cad0.c) | `rfcomm_send` | 在 RFCOMM 信道上发送数据：检查可发送性、预留 L2CAP 缓冲、复制负载并封装 UIH 头经 rfcomm\_send\_prepared 发送。 | 已确认（静态）、重点复核 | — |
| [0x6cb54](0x6cb54.c) | `rfcomm_send_local_line_status` | 发送 RFCOMM 本地线路状态控制帧（类型 0x1 的 UIH 短帧），携带 line status 字节与 FCS。 | 已确认（静态）、重点复核 | — |
| [0x6cbe0](0x6cbe0.c) | `rfcomm_send_modem_status` | 发送 RFCOMM 调制解调器状态控制帧（类型 0x3 的短帧），携带 modem status 字节与 FCS。 | 已确认（静态）、重点复核 | — |
| [0x6cc6c](0x6cc6c.c) | `rfcomm_send_port_configuration` | 发送 RFCOMM 端口配置命令帧（PN）：设置波特率相关参数、数据位/校验/流控/停止位等字段并带 FCS 发送。 | 已确认（静态）、重点复核 | — |
| [0x6cd2c](0x6cd2c.c) | `rfcomm_query_port_configuration` | 发送 RFCOMM 端口配置查询帧（PN 请求），请求对端当前端口参数。 | 已确认（静态）、重点复核 | — |
| [0x6cdb8](0x6cdb8.c) | `rfcomm_create_channel_with_initial_credits` | 将调用转交给 FUN\_0006ac0c，不传入参数。 | 已注释 | — |
| [0x6cdcc](0x6cdcc.c) | `rfcomm_create_channel` | 将调用转交给 FUN\_0006ac0c，不传入参数。 | 已注释 | — |
| [0x6cde0](0x6cde0.c) | `rfcomm_disconnect` | 请求断开指定 RFCOMM 信道：标记信道进入断开流程并触发底层 L2CAP 发送机会。 | 已确认（静态）、重点复核 | — |
| [0x6ce08](0x6ce08.c) | `rfcomm_register_service_with_initial_credits` | 注册带初始信用的 RFCOMM 服务：分配服务节点、加入服务链表并注册 PSM 3 的 L2CAP 服务及初始信用。 | 已确认（静态）、重点复核 | — |
| [0x6ce90](0x6ce90.c) | `rfcomm_register_service` | 注册 RFCOMM 服务（默认初始信用），供上层按服务器通道号接收连接。 | 已确认（静态）、重点复核 | — |
| [0x6cf14](0x6cf14.c) | `rfcomm_unregister_service` | 注销指定 RFCOMM 服务节点并清理对应 L2CAP 注册。 | 已确认（静态）、重点复核 | — |
| [0x6cf5c](0x6cf5c.c) | `rfcomm_accept_connection` | 接受指定信道的 RFCOMM 连接请求：设置接受状态并触发发送机会以发送 UA 应答。 | 已确认（静态）、重点复核 | — |
| [0x6cfb4](0x6cfb4.c) | `rfcomm_decline_connection` | 拒绝指定信道的 RFCOMM 连接请求：设置拒绝标志并触发发送机会以发送 DMN。 | 已确认（静态）、重点复核 | — |
| [0x6cfe4](0x6cfe4.c) | `rfcomm_grant_credits` | 为指定 RFCOMM 信道增加对端信用（credit），并触发发送机会以便回送信用帧。 | 已确认（静态）、重点复核 | — |
| [0x6d014](0x6d014.c) | `Blueware_Rfcomm_Init` | 初始化 RFCOMM 模块：清空会话/信道/服务链表与全局会话计数、安装 L2CAP 与 CRC 相关全局状态。 | 已确认（静态）、重点复核 | — |
| [0x6d034](0x6d034.c) | `FUN_0006d034` | 串口服务 SDP 查询结果处理器：按目标蓝牙地址和 UUID（SPP/iAP2/AAP 三类）找到对应配置，创建 RFCOMM 信道或带初始信用信道并上报 SDP 结果/连接中事件。 | 已确认（静态）、重点复核 | — |
| [0x6d2bc](0x6d2bc.c) | `FUN_0006d2bc` | SERIAL\_AAP 服务事件处理器：处理 RFCOMM 连接请求、数据发送/信用与断开事件，接受或拒绝连接、更新 AAP 会话状态并上报 SERIAL\_CONNECTING/CONNECTED/DISCONNECTED/MORE\_SPACE 事件。 | 已确认（静态）、重点复核 | — |
| [0x6d6f8](0x6d6f8.c) | `FUN_0006d6f8` | SERIAL\_iAP2 服务事件处理器：处理 RFCOMM 连接/数据/断开事件，接受或拒绝连接、管理 iAP2 会话并上报 SERIAL\_\* 指示事件。 | 已确认（静态）、重点复核 | — |
| [0x6db28](0x6db28.c) | `FUN_0006db28` | SERIAL\_SPP 服务事件处理器：处理 RFCOMM 连接请求/数据/信用与断开，接受或拒绝连接并上报 SERIAL\_CONNECTING/CONNECTED/DISCONNECTED/MORE\_SPACE 事件。 | 已确认（静态）、重点复核 | — |
| [0x6df3c](0x6df3c.c) | `lib_serial_port_can_send` | 查询串口实例当前是否可发送 RFCOMM 数据（空实例返回，非空转调底层按信道发送能力检查）。 | 已确认（静态）、重点复核 | — |
| [0x6df44](0x6df44.c) | `lib_serial_port_send_data` | 通过串口实例发送数据：空实例返回 0x77，否则转调 rfcomm\_send 发送。 | 已确认（静态）、重点复核 | — |
| [0x6df50](0x6df50.c) | `lib_serial_port_send_request` | 为串口实例请求 RFCOMM 立即发送机会。 | 已确认（静态）、重点复核 | — |
| [0x6df58](0x6df58.c) | `lib_serial_port_connect` | 发起串口服务连接：在实例槽中找到空闲项，保存对方地址/通道并调用 SDP 查询端口服务记录。 | 已确认（静态）、重点复核 | — |
| [0x6dfcc](0x6dfcc.c) | `lib_serial_port_disconnect` | 将调用转交给 rfcomm\_disconnect，不传入参数。 | 已注释 | — |
| [0x6dfd0](0x6dfd0.c) | `lib_serial_port_send_credits` | 为已连接的串口增加 RFCOMM 信用并请求底层发送以回送信用帧。 | 已确认（静态）、重点复核 | — |
| [0x6dff0](0x6dff0.c) | `lib_serial_port_register_service` | 在串口实例上注册服务：分配槽位、创建 RFCOMM SDP 记录并按信用模式调用 rfcomm\_register\_service(\_with\_initial\_credits)，记录服务句柄。 | 已确认（静态）、重点复核 | — |
| [0x6e0c8](0x6e0c8.c) | `lib_serial_port_unregister_service` | 注销串口实例的所有已注册服务：删除各槽的 SDP 记录并调用 rfcomm\_unregister\_service，清空实例状态。 | 已确认（静态）、重点复核 | — |
| [0x6e16c](0x6e16c.c) | `lib_serial_port_init` | 按实例号和槽数初始化串口模块：清空状态/地址/信道/注册信息，保存实例配置并重置每个槽为未连接。 | 已确认（静态）、重点复核 | — |
| [0x6e22c](0x6e22c.c) | `FUN_0006e22c` | OBEX GOEP 客户端事件处理器（BIP 图片传输）：处理 GOEP 事件，解析响应包 opcode/头字段，按状态保存 ImageHandle/ImageDescriptor，发送 CONNECT/GET/PUT/ABORT 请求并上报 Blueware 事件。 | 已确认（静态）、重点复核 | — |
| [0x6e65c](0x6e65c.c) | `lib_bip_pull_cover_art` | BIP 客户端拉取封面艺术：在客户端状态==5 时保存 ImageHandle/ImageDescriptor，进入请求状态并把图像句柄字符串写入 OBEX 头缓冲，随后请求 GOEP 发送。 | 已确认（静态）、重点复核 | — |
| [0x6e6dc](0x6e6dc.c) | `lib_bip_client_disconnect` | BIP 客户端断开：在已连接状态调用 GOEP 客户端断开流程并重置本地状态。 | 已确认（静态）、重点复核 | — |
| [0x6e6fc](0x6e6fc.c) | `lib_bip_client_connect` | BIP 客户端建立连接：保存远端地址与服务参数，按 PSM/通道创建 GOEP 客户端连接并记录连接 ID 与状态。 | 已确认（静态）、重点复核 | — |
| [0x6e754](0x6e754.c) | `lib_bip_client_abort` | BIP 客户端中止当前传输：请求 GOEP 发送 ABORT/断开流程并清状态。 | 已确认（静态）、重点复核 | — |
| [0x6e768](0x6e768.c) | `lib_bip_client_init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x6e784](0x6e784.c) | `FUN_0006e784` | GOEP 客户端事件处理器：按 CID 查找连接上下文，处理底层连接建立/配置/断开与数据事件，完成连接参数保存、状态迁移并上报 GEOP\_CHAN\_CLOSED\_IND 或调用上层回调。 | 已确认（静态）、重点复核 | — |
| [0x6e9e0](0x6e9e0.c) | `goep_client_disconnect` | 断开指定 GOEP 客户端连接：按 CID 查连接，视传输类型调用 RFCOMM 或 L2CAP 断开。 | 已确认（静态）、重点复核 | — |
| [0x6ea34](0x6ea34.c) | `goep_client_set_connection_id` | 设置 GOEP 客户端连接的 OBEX Connection ID。 | 已确认（静态）、重点复核 | — |
| [0x6ea68](0x6ea68.c) | `goep_client_get_request_opcode` | 读取 GOEP 客户端连接当前请求操作码（如 GET/PUT/CONNECT）。 | 已确认（静态）、重点复核 | — |
| [0x6eaa0](0x6eaa0.c) | `goep_client_can_send` | 查询 GOEP 客户端连接是否可发送：按 CID 查连接并检查其 RFCOMM/L2CAP 底层能否立即发送。 | 已确认（静态）、重点复核 | — |
| [0x6eaec](0x6eaec.c) | `goep_client_request_can_send_now` | 为 GOEP 客户端连接请求底层立即发送机会。 | 已确认（静态）、重点复核 | — |
| [0x6eb30](0x6eb30.c) | `goep_client_request_create_get` | 构造 GOEP/OBEX GET 请求：按 CID 找到连接并预留 RFCOMM 出向缓冲，调用 obex\_message\_builder\_request\_create\_get 写入请求头。 | 已确认（静态）、重点复核 | — |
| [0x6ebc0](0x6ebc0.c) | `goep_client_request_create_put` | 构造 GOEP/OBEX PUT 请求。 | 已确认（静态）、重点复核 | — |
| [0x6ec50](0x6ec50.c) | `goep_client_request_create_set_path` | 构造 GOEP/OBEX SETPATH 请求并写入目标路径。 | 已确认（静态）、重点复核 | — |
| [0x6ece8](0x6ece8.c) | `goep_client_request_create_abort` | 构造 GOEP/OBEX ABORT 请求。 | 已确认（静态）、重点复核 | — |
| [0x6ed78](0x6ed78.c) | `goep_client_request_create_disconnect` | 构造 GOEP/OBEX DISCONNECT 请求。 | 已确认（静态）、重点复核 | — |
| [0x6ee08](0x6ee08.c) | `goep_client_header_add_byte` | 向 GOEP/OBEX 当前请求添加 1 字节头字段（如 0x00/0x01）。 | 已确认（静态）、重点复核 | — |
| [0x6ee70](0x6ee70.c) | `goep_client_header_add_word` | 向 GOEP/OBEX 当前请求添加 4 字节整型头字段。 | 已确认（静态）、重点复核 | — |
| [0x6eed8](0x6eed8.c) | `goep_client_header_add_variable` | 向 GOEP/OBEX 当前请求添加可变长度头字段（Name/Type/Target 等通用形式）。 | 已确认（静态）、重点复核 | — |
| [0x6ef44](0x6ef44.c) | `goep_client_header_add_srm_enable` | 为 GOEP/OBEX 请求启用 SRM（Single Response Mode）头字段。 | 已确认（静态）、重点复核 | — |
| [0x6ef9c](0x6ef9c.c) | `goep_client_header_add_target` | 向 GOEP/OBEX 请求添加 TARGET 头（指定目标 UUID/服务）。 | 已确认（静态）、重点复核 | — |
| [0x6f004](0x6f004.c) | `goep_client_header_add_application_parameters` | 向 GOEP/OBEX 请求添加 APPLICATION\_PARAMETERS 头字段。 | 已确认（静态）、重点复核 | — |
| [0x6f06c](0x6f06c.c) | `goep_client_header_add_challenge_response` | 向 GOEP/OBEX 请求添加 CHALLENGE\_RESPONSE（认证摘要）头字段。 | 已确认（静态）、重点复核 | — |
| [0x6f0d4](0x6f0d4.c) | `goep_client_body_add_static` | 向 GOEP/OBEX 请求体追加静态数据。 | 已确认（静态）、重点复核 | — |
| [0x6f13c](0x6f13c.c) | `goep_client_header_add_name` | 向 GOEP/OBEX 请求添加 NAME 头字段（param\_2 为名称字符串）。 | 已确认（静态）、重点复核 | — |
| [0x6f198](0x6f198.c) | `goep_client_header_add_type` | 向 GOEP/OBEX 请求添加 TYPE 头字段（MIME/对象类型）。 | 已确认（静态）、重点复核 | — |
| [0x6f1f4](0x6f1f4.c) | `goep_client_execute` | 发送已构造的 GOEP/OBEX 请求：从出向缓冲读大端长度，按连接类型经 rfcomm\_send\_prepared 或 l2cap\_send 发出并返回发送结果。 | 已确认（静态）、重点复核 | — |
| [0x6f260](0x6f260.c) | `goep_client_packet_send` | 发送 GOEP/OBEX 原始数据包：为连接预留 RFCOMM 缓冲（或使用 L2CAP），写入 OBEX 头长度与载荷后经对应底层发送。 | 已确认（静态）、重点复核 | — |
| [0x6f308](0x6f308.c) | `goep_client_request_create_connect` | 构造 GOEP/OBEX CONNECT 请求并设置目标与最大包长参数。 | 已确认（静态）、重点复核 | — |
| [0x6f3ac](0x6f3ac.c) | `goep_get_next_cid` | 分配下一个 GOEP 连接 ID（循环计数器）。 | 已确认（静态）、重点复核 | — |
| [0x6f3c4](0x6f3c4.c) | `FUN_0006f3c4` | GOEP 客户端连接创建内部公共函数：分配 0x2d0 字节连接上下文，注册事件回调，按参数建立 L2CAP ERTM（PSM）或 RFCOMM 信道并加入连接链表。 | 已确认（静态）、重点复核 | — |
| [0x6f3c8](0x6f3c8.c) | `goep_client_create_connection` | 建立 GOEP 客户端连接：校验 PSM/RFCOMM 参数，分配连接上下文并按 Transport 类型创建 L2CAP ERTM 或 RFCOMM 信道，保存回调/连接 ID 并加入链表。 | 已确认（静态）、重点复核 | — |
| [0x6f49c](0x6f49c.c) | `obex_iterator_has_more` | 返回表达式 \*(ushort \*)(param\_1 + 4) &lt; \*(ushort \*)(param\_1 + 6) 的值。 | 已注释 | — |
| [0x6f4ac](0x6f4ac.c) | `obex_iterator_next` | 推进 OBEX 头字段迭代器到下一个头：按首字节高 2 位判断 Byte/Word（2 字节长度）或 Variable（2 字节大端长度）并累加偏移。 | 已确认（静态）、重点复核 | — |
| [0x6f4d8](0x6f4d8.c) | `obex_iterator_get_hi` | 返回表达式 \*(undefined1 \*)(\*param\_1 + (uint)\*(ushort \*)(param\_1 + 1)) 的值。 | 已注释 | — |
| [0x6f4e0](0x6f4e0.c) | `obex_iterator_get_data_8` | 返回表达式 \*(undefined1 \*)(\*param\_1 + (uint)\*(ushort \*)(param\_1 + 1) + 1) 的值。 | 已注释 | — |
| [0x6f4ec](0x6f4ec.c) | `obex_iterator_get_data_32` | 将调用转交给 big\_endian\_read\_32。 | 已注释 | — |
| [0x6f4f8](0x6f4f8.c) | `obex_iterator_get_data_len` | 返回当前 OBEX 头字段的数据长度（Byte=1、Word=4、Variable=Length-3）。 | 已确认（静态）、重点复核 | — |
| [0x6f520](0x6f520.c) | `obex_iterator_get_data` | 返回当前 OBEX 头字段数据负载指针（Var 跳 3 字节、单字节头跳 1 字节）。 | 已确认（静态）、重点复核 | — |
| [0x6f534](0x6f534.c) | `obex_dump_packet` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x6f538](0x6f538.c) | `obex_iterator_init_with_request_packet` | 用 OBEX 请求包初始化头迭代器：按 opcode 判断固定头长度（CONNECT 0x80 为 7、SETPATH 0x85 为 5、默认 3）并定位到首个头。 | 已确认（静态）、重点复核 | — |
| [0x6f568](0x6f568.c) | `obex_iterator_init_with_response_packet` | 用 OBEX 响应包初始化头迭代器：CONNECT 响应 0x80 跳过 7 字节，其余跳过 3 字节固定头。 | 已确认（静态）、重点复核 | — |
| [0x6f584](0x6f584.c) | `obex_message_builder_header_add_byte` | 向 OBEX 消息追加 1 字节头字段（type + value）并更新消息长度。 | 已确认（静态）、重点复核 | — |
| [0x6f5c0](0x6f5c0.c) | `obex_message_builder_header_add_word` | 向 OBEX 消息追加 4 字节整型头字段（type + 大端 32 位值）并更新消息长度。 | 已确认（静态）、重点复核 | — |
| [0x6f60c](0x6f60c.c) | `obex_message_builder_header_add_variable` | 向 OBEX 消息追加可变长度头字段（type + 大端长度 + 数据），容量不足返回 7。 | 已确认（静态）、重点复核 | — |
| [0x6f698](0x6f698.c) | `obex_message_builder_request_create_connect` | 初始化 OBEX CONNECT 请求消息：写 opcode 0x80、版本/标志/最大包长固定头，返回构造结果。 | 已确认（静态）、重点复核 | — |
| [0x6f6fc](0x6f6fc.c) | `obex_message_builder_request_create_get` | 初始化 OBEX GET 请求（opcode 0x83），并按 Connection ID 追加 0xCB Word 头；param\_3=-1 返回 0x30。 | 已确认（静态）、重点复核 | — |
| [0x6f730](0x6f730.c) | `obex_message_builder_request_create_put` | 初始化 OBEX PUT 请求（opcode 0x82）并追加 0xCB Connection ID 头。 | 已确认（静态）、重点复核 | — |
| [0x6f764](0x6f764.c) | `obex_message_builder_request_create_set_path` | 初始化 OBEX SETPATH 请求（opcode 0x85），写 flags 字节并按需追加 Connection ID 头。 | 已确认（静态）、重点复核 | — |
| [0x6f7d0](0x6f7d0.c) | `obex_message_builder_request_create_abort` | 初始化 OBEX ABORT 请求（opcode 0xff）并追加 Connection ID 头。 | 已确认（静态）、重点复核 | — |
| [0x6f804](0x6f804.c) | `obex_message_builder_request_create_disconnect` | 初始化 OBEX DISCONNECT 请求（opcode 0x81）并追加 Connection ID 头。 | 已确认（静态）、重点复核 | — |
| [0x6f838](0x6f838.c) | `obex_message_builder_header_add_srm_enable` | 将调用转交给 obex\_message\_builder\_header\_add\_byte。 | 已注释 | — |
| [0x6f840](0x6f840.c) | `obex_message_builder_header_add_target` | 将调用转交给 obex\_message\_builder\_header\_add\_variable。 | 已注释 | — |
| [0x6f854](0x6f854.c) | `obex_message_builder_header_add_application_parameters` | 将调用转交给 obex\_message\_builder\_header\_add\_variable。 | 已注释 | — |
| [0x6f868](0x6f868.c) | `obex_message_builder_header_add_challenge_response` | 将调用转交给 obex\_message\_builder\_header\_add\_variable。 | 已注释 | — |
| [0x6f87c](0x6f87c.c) | `obex_message_builder_body_add_static` | 将调用转交给 obex\_message\_builder\_header\_add\_variable。 | 已注释 | — |
| [0x6f894](0x6f894.c) | `obex_message_builder_header_add_name` | 向 OBEX 消息追加 NAME 头：将名称转为 UTF-16BE（含 2 字节终止符）并按可变头格式写入。 | 已确认（静态）、重点复核 | — |
| [0x6f908](0x6f908.c) | `obex_message_builder_header_add_type` | 向 OBEX 消息追加 TYPE 头（0x42，ASCII MIME 类型含终止符）。 | 已确认（静态）、重点复核 | — |
| [0x6f9a4](0x6f9a4.c) | `FUN_0006f9a4` | PBAP 客户端 SDP 查询结果处理器：解析事件 0xd 的状态与 SDP 属性，保存对端 PBAP 版本/仓库信息并上报 BLUEWARE\_PBAPC\_PEER\_SDP\_IND。 | 已确认（静态）、重点复核 | — |
| [0x6fa68](0x6fa68.c) | `lib_pbap_pull_phonebook_size` | PBAP 请求拉取电话簿大小：在已连接空闲状态保存目标电话簿对象与回调，置状态 7 并触发 GOEP 发送流程。 | 已确认（静态）、重点复核 | — |
| [0x6fa90](0x6fa90.c) | `lib_pbap_pull_phonebook_first` | PBAP 请求拉取电话簿首条/首页：在空闲状态保存对象/回调/列表参数，清空本地电话簿缓存并触发发送。 | 已确认（静态）、重点复核 | — |
| [0x6facc](0x6facc.c) | `lib_pbap_pull_phonebook_continue` | PBAP 继续拉取电话簿：清空缓存计数，把状态置为 10 并触发 GOEP 发送下一段请求。 | 已确认（静态）、重点复核 | — |
| [0x6fae4](0x6fae4.c) | `lib_pbap_lookup_by_number` | PBAP 按号码查询联系人：在空闲状态保存号码/回调/过滤参数，清空缓存、置状态 0x10 并触发发送；非空闲时打印状态并拒绝。 | 已确认（静态）、重点复核 | — |
| [0x6fb30](0x6fb30.c) | `lib_pbap_lookup_by_number_continue` | PBAP 继续按号码查询：置状态 0x11 并触发 GOEP 发送。 | 已确认（静态）、重点复核 | — |
| [0x6fb44](0x6fb44.c) | `lib_pbap_get_phonebook_data` | PBAP 获取已接收电话簿数据的长度/指针信息：若接收缓存标志非零则把长度写出。 | 已确认（静态）、重点复核 | — |
| [0x6fb58](0x6fb58.c) | `lib_pbap_client_socket_send` | PBAP 客户端套接字发送：把缓冲区与长度交给已注册的 PBAP/GOEP 发送函数指针。 | 已确认（静态）、重点复核 | — |
| [0x6fb6c](0x6fb6c.c) | `lib_pbap_client_socket_can_send` | PBAP 客户端查询当前是否可发送：不可发送时主动请求 GOEP 发送机会并返回 0，可发送返回非零。 | 已确认（静态）、重点复核 | — |
| [0x6fb90](0x6fb90.c) | `lib_pbap_client_disconnect` | PBAP 客户端断开：处于已连接状态（&gt;=3）时调用 goep\_client\_disconnect。 | 已确认（静态）、重点复核 | — |
| [0x6fbb0](0x6fbb0.c) | `FUN_0006fbb0` | PBAP 客户端 471 行事件/协议处理器：处理 GOEP 连接与 OBEX 响应，解析电话簿数据、查询结果与分页，构造 CONNECT/GET/SETPATH/ABORT 请求并回调事件。 | 已确认（静态）、重点复核 | — |
| [0x706ac](0x706ac.c) | `lib_pbap_client_sdp_search` | PBAP 客户端发起 SDP 服务查询：空闲时查询目标地址的 PBAP 服务记录，记录对方地址并进入 SDP 状态。 | 已确认（静态）、重点复核 | — |
| [0x706fc](0x706fc.c) | `lib_pbap_client_connect` | PBAP 客户端建立连接：按 PSM（L2CAP ERTM）或 RFCOMM 通道参数调用 GOEP 建连，保存应用参数并置状态 2。 | 已确认（静态）、重点复核 | — |
| [0x70774](0x70774.c) | `lib_pbap_client_abort` | PBAP 客户端中止当前传输：置状态 0x13 并触发 GOEP 发送/关闭流程。 | 已确认（静态）、重点复核 | — |
| [0x70788](0x70788.c) | `lib_pbap_client_register_service` | PBAP 客户端服务注册薄封装：把参数转交给已注册的 PBAP OBEX 服务注册函数指针。 | 已确认（静态）、重点复核 | — |
| [0x7079c](0x7079c.c) | `lib_pbap_client_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x708d4](0x708d4.c) | `att_dispatch_register_client` | 注册 ATT/GATT 客户端事件处理回调并触发协议栈注册。 | 已确认（静态）、重点复核 | — |
| [0x708f0](0x708f0.c) | `att_dispatch_register_server` | 注册 ATT/GATT 服务器端事件处理回调并触发协议栈注册。 | 已确认（静态）、重点复核 | — |
| [0x7090c](0x7090c.c) | `lib_gatt_client_can_send_now` | GATT 客户端发送机会通知薄封装：将参数转交底层通知函数。 | 已确认（静态）、重点复核 | — |
| [0x70914](0x70914.c) | `lib_gatt_server_can_send_now` | GATT 服务器端发送机会通知薄封装：将参数转交底层通知函数。 | 已确认（静态）、重点复核 | — |
| [0x7091c](0x7091c.c) | `lib_gatt_client_send_request` | 触发 GATT 客户端发送待处理请求：置请求标志，若未在处理则遍历 L2CAP 信道找到固定 CID 4（ATT），标记该信道并调用发送处理。 | 已确认（静态）、重点复核 | — |
| [0x70938](0x70938.c) | `lib_gatt_server_send_request` | GATT 服务端发送调度入口：置位服务端待发标志，遍历连接链表查找状态为 4 的 LE 连接，将其请求标志置 1 并触发底层发送处理。 | 已确认（静态）、重点复核 | — |
| [0x70954](0x70954.c) | `FUN_00070954` | GATT 连接事件解析器：处理 LE 断开、连接建立和连接参数更新报文，维护本地连接状态并经 blueware 回调上报对应 GATT 事件。 | 已确认（静态）、重点复核 | — |
| [0x71b14](0x71b14.c) | `le_server_uuid_for_handle` | 按连接句柄查询 LE 服务端注册表，返回匹配服务项的 16 位 UUID；未找到或服务项带 0x200 标志时返回 0。 | 已确认（静态）、重点复核 | — |
| [0x71b64](0x71b64.c) | `le_server_notify` | LE 服务端发送 ATT Notification(0x1b)：检查可发送状态后分配 L2CAP 出包缓冲，写入属性句柄和值并按连接 MTU 截断负载。 | 已确认（静态）、重点复核 | — |
| [0x71bcc](0x71bcc.c) | `lib_le_server_init` | 初始化 LE GATT 服务端：注册 HCI 事件处理器和 ATT 服务端分发回调，保存服务表、MTU 与上层回调参数。 | 已确认（静态）、重点复核 | — |
| [0x71c08](0x71c08.c) | `FUN_00071c08` | 构造并发送 GATT Prepare Write(0x16) 请求：写入目标句柄、偏移和分片值，按 L2CAP LE MTU 限制数据长度。 | 已确认（静态）、重点复核 | — |
| [0x71cac](0x71cac.c) | `FUN_00071cac` | 结束当前 GATT 客户端操作：清空活动状态、取消 0x71d81 超时定时器，并通过 0x3a0 报文通知上层完成。 | 已确认（静态）、重点复核 | — |
| [0x71d08](0x71d08.c) | `FUN_00071d08` | 封装 0xa5 开头的 GATT 客户端内部发现事件（含类型、句柄范围和负载长度）并调用注册回调分发。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00071d74） 按原厂 ELF（Thumb）反汇编至警告点：0x71d74: 0x61d6a mov ip, r7；0x61d74 bx ip；目标寄存器 ip 经寄存器传递自 r7，属运行时间接尾跳。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x71d80](0x71d80.c) | `FUN_00071d80` | 取消挂起的 GATT 服务发现并发送 0x3a0 完成/失败事件，状态字节置 0x7f。 | 已确认（静态）、重点复核 | — |
| [0x71de4](0x71de4.c) | `FUN_00071de4` | 上报 GATT 特征发现结果事件(0x1aa2)：携带连接句柄、声明/值句柄、属性字节和 128 位 UUID，并清除待上报句柄。 | 已确认（静态）、重点复核 | — |
| [0x71e7c](0x71e7c.c) | `FUN_00071e7c` | 解析 GATT 特征列表响应：逐项读取声明句柄、属性、值句柄和 UUID，按当前过滤 UUID 匹配并保存，匹配项调用 FUN\_00071de4 上报。 | 已确认（静态）、重点复核 | — |
| [0x71f58](0x71f58.c) | `FUN_00071f58` | 推进或结束 GATT 特征发现：仍有待处理条目时继续设置起始句柄和状态 5，否则上报 0x3a0 完成事件并清理定时器。 | 已确认（静态）、重点复核 | — |
| [0x72064](0x72064.c) | `FUN_00072064` | 处理 GATT 长读/长写响应分片：计算最大 blob 长度、校验分片长度、更新累计偏移，异常或完成时发送 0x3a0 事件。 | 已确认（静态）、重点复核 | — |
| [0x72108](0x72108.c) | `FUN_00072108` | GATT 客户端请求状态机：按状态号(1..0x32)构造并发送 ATT 发现、读、写和 MTU 交换请求，管理发送队列与超时。 | 已确认（静态）、重点复核 | — |
| [0x72898](0x72898.c) | `FUN_00072898` | 处理 GATT 客户端连接/MTU/操作应答事件：更新连接 MTU、状态和结果，上报 Blueware GATT 事件并继续驱动请求状态机。 | 已确认（静态）、重点复核 | — |
| [0x72bb4](0x72bb4.c) | `FUN_00072bb4` | GATT 客户端应答分发器：解析 ATT 错误、MTU 交换、服务/特征/描述符发现、读写与通知报文，更新发现状态并通过 Blueware 事件上报。 | 已确认（静态）、重点复核 | — |
| [0x73f0c](0x73f0c.c) | `gatt_client_gatt_client_ready` | 检查指定 LE 连接上的 GATT 客户端是否可用：连接已跟踪且无进行中操作时返回 true，否则尝试绑定该连接并初始化为默认 MTU 0x17。 | 已确认（静态）、重点复核 | — |
| [0x73f48](0x73f48.c) | `gatt_client_get_mtu` | 读取指定连接上 GATT 客户端当前 MTU：连接已跟踪时通过输出参数返回 MTU，否则尝试绑定连接并返回错误码 0x6c 或 0x57。 | 已确认（静态）、重点复核 | — |
| [0x73f90](0x73f90.c) | `gatt_client_listen_for_characteristic_value_updates` | 注册特征值更新监听器：记录回调函数、特征句柄和可选 CCCD 句柄，并挂入全局监听链表。 | 已确认（静态）、重点复核 | — |
| [0x73fac](0x73fac.c) | `gatt_client_stop_listening_for_characteristic_value_updates` | 将调用转交给 linked\_list\_remove。 | 已注释 | — |
| [0x73fc0](0x73fc0.c) | `gatt_client_discover_primary_services` | 发起主服务发现：校验/绑定目标连接，设置 30 秒超时定时器，保存回调与句柄范围并置状态 1 驱动 GATT 请求状态机。 | 已确认（静态）、重点复核 | — |
| [0x7402c](0x7402c.c) | `gatt_client_discover_primary_services_by_uuid16` | 按 16 位服务 UUID 发起主服务发现：绑定连接并设置 30 秒超时，将短 UUID 扩展为蓝牙基 UUID 并置状态 3 驱动请求。 | 已确认（静态）、重点复核 | — |
| [0x740bc](0x740bc.c) | `gatt_client_discover_primary_services_by_uuid128` | 按 128 位服务 UUID 发起主服务发现：绑定连接、设置 30 秒超时，复制 16 字节 UUID 并置状态 3 驱动请求。 | 已确认（静态）、重点复核 | — |
| [0x74158](0x74158.c) | `gatt_client_discover_characteristics_for_service` | 按服务句柄范围发起特征发现：绑定连接并设置 30 秒超时，保存起始/结束句柄及回调，置状态 5 并驱动请求。 | 已确认（静态）、重点复核 | — |
| [0x741e0](0x741e0.c) | `gatt_client_find_included_services_for_service` | 查找指定服务的包含服务：绑定连接并设置超时，保存服务起止句柄，置状态 0xb 后驱动 ATT 读/发现请求。 | 已确认（静态）、重点复核 | — |
| [0x74260](0x74260.c) | `gatt_client_discover_characteristics_for_handle_range_by_uuid16` | 在指定句柄范围内按 16 位 UUID 发现特征：记录范围、UUID 前缀和过滤标志，置状态 7 并驱动请求。 | 已确认（静态）、重点复核 | — |
| [0x742fc](0x742fc.c) | `gatt_client_discover_characteristics_for_handle_range_by_uuid128` | 在指定句柄范围内按 128 位 UUID 发现特征：记录范围并复制 UUID，置状态 7 并驱动请求。 | 已确认（静态）、重点复核 | — |
| [0x743ac](0x743ac.c) | `gatt_client_discover_characteristics_for_service_by_uuid16` | 按 16 位 UUID 发现服务的特征：取服务结构中的起始/结束句柄，转调 gatt\_client\_discover\_characteristics\_for\_handle\_range\_by\_uuid16。 | 已确认（静态）、重点复核 | — |
| [0x743c0](0x743c0.c) | `gatt_client_discover_characteristics_for_service_by_uuid128` | 按 128 位 UUID 发现服务的特征：取服务起止句柄后转调 handle\_range 版本。 | 已确认（静态）、重点复核 | — |
| [0x743d4](0x743d4.c) | `gatt_client_discover_characteristic_descriptors` | 发现指定特征的特征描述符：若特征的结束句柄大于声明句柄，则从声明句柄+1 到结束句柄发起发现并置状态 9；范围为空时立即上报完成。 | 已确认（静态）、重点复核 | — |
| [0x744a4](0x744a4.c) | `gatt_client_read_value_of_characteristics_by_uuid16` | 按 16 位 UUID 和句柄范围读取多个特征值：保存范围/类型并置状态 0x13，驱动 ATT 读多特征值流程。 | 已确认（静态）、重点复核 | — |
| [0x74554](0x74554.c) | `gatt_client_read_value_of_characteristics_by_uuid128` | 按 128 位 UUID 和句柄范围读取多个特征值：保存范围并复制 UUID，置状态 0x13 驱动请求。 | 已确认（静态）、重点复核 | — |
| [0x7461c](0x7461c.c) | `gatt_client_read_long_value_of_characteristic_using_value_handle_with_offset` | 按值句柄和偏移读取长特征值：绑定连接并设置超时，保存句柄与偏移，置状态 0x11 并驱动 Read Blob 请求。 | 已确认（静态）、重点复核 | — |
| [0x7469c](0x7469c.c) | `gatt_client_read_long_value_of_characteristic_using_value_handle` | 按值句柄读取长特征值的接口包装：伪代码仅保留对共享实现 LAB\_0002f634 的间接尾调用，参数未恢复，具体偏移/回调约定需结合调用方确认。 | 已确认（静态）、重点复核 | — |
| [0x746a4](0x746a4.c) | `gatt_client_read_long_value_of_characteristic` | 长特征值读取包装：取特征结构偏移 +2 的值句柄，转调共享长读实现 LAB\_0002e420。 | 已确认（静态）、重点复核 | — |
| [0x746ac](0x746ac.c) | `gatt_client_read_multiple_characteristic_values` | 读取多个特征值（原始句柄列表）：绑定连接并设置 30 秒超时，保存列表指针与长度，置状态 0x15 驱动 ATT Read Multiple 请求。 | 已确认（静态）、重点复核 | — |
| [0x7472c](0x7472c.c) | `gatt_client_write_value_of_characteristic_without_response` | 发送 ATT Write Without Response(0x52)：校验目标连接与 MTU/长度限制，在 L2CAP 可发送时直接构造句柄+值报文并经 CID 4 发送。 | 已确认（静态）、重点复核 | — |
| [0x747d4](0x747d4.c) | `gatt_client_read_value_of_characteristic_using_value_handle` | 按值句柄发起特征值读取：绑定连接、设置 30 秒超时，保存句柄，置状态 0xf 并驱动 ATT Read Request。 | 已确认（静态）、重点复核 | — |
| [0x74848](0x74848.c) | `lib_gatt_client_read_value_of_characteristic` | 将调用转交给 gatt\_client\_read\_value\_of\_characteristic\_using\_value\_handle，不传入参数。 | 已注释 | — |
| [0x74850](0x74850.c) | `lib_gatt_client_exchange_mtu` | 主动发起 ATT MTU 交换：绑定目标 LE 连接、记录请求 MTU，置状态 0 驱动请求状态机，返回 0x50 表示已提交。 | 已确认（静态）、重点复核 | — |
| [0x74890](0x74890.c) | `lib_gatt_client_is_ready` | 检查指定 LE 连接上的 GATT 客户端是否就绪：已跟踪且无活动请求返回 true，否则在空闲时绑定连接并设置默认 MTU 0x17。 | 已确认（静态）、重点复核 | — |
| [0x748cc](0x748cc.c) | `lib_gatt_client_write_without_response` | 向指定句柄发送无响应 GATT 写：在连接已绑定且发送窗口可用时，按 MTU 限制构造 0x52 ATT 报文提交；忙或超长则返回错误码。 | 已确认（静态）、重点复核 | — |
| [0x74994](0x74994.c) | `gatt_client_write_value_of_characteristic` | 发起带响应特征值写：保存值句柄、数据长度和数据指针，设置 30 秒超时，置状态 0x17 并驱动 ATT Write Request。 | 已确认（静态）、重点复核 | — |
| [0x74a18](0x74a18.c) | `gatt_client_write_long_value_of_characteristic_with_offset` | 发起带偏移的长特征值写：保存值句柄、偏移、长度和数据指针，设置超时，置状态 0x19 并驱动 Prepare Write 流程。 | 已确认（静态）、重点复核 | — |
| [0x74aa4](0x74aa4.c) | `gatt_client_write_long_value_of_characteristic` | 将调用转交给 gatt\_client\_write\_long\_value\_of\_characteristic\_with\_offset，不传入参数。 | 已注释 | — |
| [0x74ab8](0x74ab8.c) | `gatt_client_reliable_write_long_value_of_characteristic` | 发起可靠长特征值写：从偏移 0 保存值句柄、长度和数据，置状态 0x1b 并驱动 Prepare/Execute Write 流程。 | 已确认（静态）、重点复核 | — |
| [0x74b40](0x74b40.c) | `gatt_client_write_client_characteristic_configuration` | 写特征客户端配置描述符(CCC)：校验特征属性是否支持通知/指示，保存描述符起止句柄并写入 16 位配置值，置状态 0x23 驱动写请求。 | 已确认（静态）、重点复核 | — |
| [0x74bf8](0x74bf8.c) | `gatt_client_read_characteristic_descriptor_using_descriptor_handle` | 按描述符句柄读取特征描述符：绑定连接并设置 30 秒超时，保存描述符句柄，置状态 0x27 并驱动 ATT Read Request。 | 已确认（静态）、重点复核 | — |
| [0x74c68](0x74c68.c) | `lib_gatt_client_read_value_of_characteristic_for_descriptor` | 按描述符读取特征值的接口包装：直接转调 gatt\_client\_read\_characteristic\_descriptor\_using\_descriptor\_handle。 | 已确认（静态）、重点复核 | — |
| [0x74c70](0x74c70.c) | `gatt_client_read_characteristic_descriptor` | 读取特征描述符的包装：从描述符结构偏移 +2 取值句柄，转调按句柄读取接口。 | 已确认（静态）、重点复核 | — |
| [0x74c78](0x74c78.c) | `gatt_client_read_long_characteristic_descriptor_using_descriptor_handle_with_offset` | 按描述符句柄和偏移长读特征描述符：保存句柄与偏移，置状态 0x29 并驱动 Read Blob 请求。 | 已确认（静态）、重点复核 | — |
| [0x74cf8](0x74cf8.c) | `gatt_client_read_long_characteristic_descriptor_using_descriptor_handle` | 按描述符句柄读取长特征描述符的接口包装：伪代码仅显示对共享实现 LAB\_000305f0 的间接尾调用，参数未恢复，具体偏移约定需结合调用方确认。 | 已确认（静态）、重点复核 | — |
| [0x74d00](0x74d00.c) | `gatt_client_read_long_characteristic_descriptor` | 长读特征描述符包装：取描述符结构偏移 +2 的句柄，转调共享实现 LAB\_0002fc94。 | 已确认（静态）、重点复核 | — |
| [0x74d08](0x74d08.c) | `lib_gatt_client_write_using_handle` | 按句柄发起长写：保存目标句柄、长度和数据，置状态 0x2b 并驱动 Prepare Write/Execute Write 流程。 | 已确认（静态）、重点复核 | — |
| [0x74d94](0x74d94.c) | `gatt_client_write_characteristic_descriptor` | 调用 lib\_gatt\_client\_write\_using\_handle 并返回其结果。 | 已注释 | — |
| [0x74da8](0x74da8.c) | `gatt_client_write_long_characteristic_descriptor_using_descriptor_handle_with_offset` | 按句柄和偏移长写特征描述符：保存描述符句柄、偏移、长度和数据，置状态 0x2d 并驱动 Prepare Write 流程。 | 已确认（静态）、重点复核 | — |
| [0x74e34](0x74e34.c) | `gatt_client_write_long_characteristic_descriptor_using_descriptor_handle` | 按描述符句柄长写特征描述符的包装：转调带偏移版本（默认偏移 0）。 | 已确认（静态）、重点复核 | — |
| [0x74e48](0x74e48.c) | `gatt_client_write_long_characteristic_descriptor` | 长写特征描述符包装：取描述符结构偏移 +2 的句柄，转调共享实现 LAB\_00030750。 | 已确认（静态）、重点复核 | — |
| [0x74e50](0x74e50.c) | `gatt_client_prepare_write` | 提交 ATT Prepare Write 请求参数：保存句柄、偏移、长度和数据指针，设置超时，置状态 0x31 并驱动写队列。 | 已确认（静态）、重点复核 | — |
| [0x74edc](0x74edc.c) | `gatt_client_execute_write` | 发起 ATT Execute Write(0x18) 请求：设置回调并置状态 0x1d，由 GATT 状态机提交或取消挂起的长写队列。 | 已确认（静态）、重点复核 | — |
| [0x74f3c](0x74f3c.c) | `gatt_client_cancel_write` | 发起 ATT Execute Write 取消流程：设置回调并置状态 0x1f，由 GATT 状态机取消待执行的长写队列。 | 已确认（静态）、重点复核 | — |
| [0x74f9c](0x74f9c.c) | `gatt_client_deserialize_service` | 反序列化 GATT 服务发现结果：解析起止句柄和 UUID，将 128 位 UUID 反序并在带蓝牙基 UUID 前缀时抽取为 16 位短 UUID。 | 已确认（静态）、重点复核 | — |
| [0x74fd8](0x74fd8.c) | `gatt_client_deserialize_characteristic` | 反序列化 GATT 特征发现结果：解析声明句柄、值句柄、属性字节和 128 位 UUID，并提取短 UUID。 | 已确认（静态）、重点复核 | — |
| [0x7502c](0x7502c.c) | `gatt_client_deserialize_characteristic_descriptor` | 反序列化 GATT 描述符发现结果：解析描述符句柄和 UUID，并在带蓝牙基 UUID 时抽取短 UUID。 | 已确认（静态）、重点复核 | — |
| [0x75064](0x75064.c) | `gatt_client_send_mtu_negotiation` | 在 GATT 客户端空闲且状态为 3 时复位状态，重新触发 FUN\_00072108 的 MTU 协商/请求流程。 | 已确认（静态）、重点复核 | — |
| [0x750a4](0x750a4.c) | `gatt_client_request_can_write_without_response_event` | 登记无响应写的可发送回调，并在 L2CAP 发送窗口可用时请求通知；已有挂起请求时返回 0x6c。 | 已确认（静态）、重点复核 | — |
| [0x750f0](0x750f0.c) | `lib_le_central_init` | 初始化 LE 中央侧 GATT 客户端：清零全局状态、设置默认 MTU/处理回调并注册 HCI 事件与连接发送钩子。 | 已确认（静态）、重点复核 | — |
| [0x75130](0x75130.c) | `transport_dump_raw` | 将原始 HCI 数据包写入 btsnoop 抓包文件：按全局配置解析日志开关/路径，生成文件头并按时间戳写入记录。 | 已确认（静态）、重点复核 | — |
| [0x75580](0x75580.c) | `FUN_00075580` | 向 H4 接收 FIFO 写入单字节，FIFO 满时记录 "h4 rx fifo overflow" 并复位接收队列。 | 已确认（静态）、重点复核 | — |
| [0x755c8](0x755c8.c) | `FUN_000755c8` | H4 接收状态机：从接收 FIFO 取数据解析包类型/头部/长度，完成包后回调给上层并转储原始数据，处理波特率切换失败重启。 | 已确认（静态）、重点复核 | — |
| [0x7580c](0x7580c.c) | `hci_get_h4_transport_instance` | 返回 H4 传输层操作接口/虚表指针。 | 已确认（静态）、重点复核 | — |
| [0x75a00](0x75a00.c) | `FUN_00075a00` | H5 链路发送完成/回调处理：清除事件标志，激活上层线程，并在仍有挂起缓冲时发送 2 字节 0x60 通知。 | 已确认（静态）、重点复核 | — |
| [0x75a3c](0x75a3c.c) | `FUN_00075a3c` | 向 H5 接收 FIFO 写入单字节，空间不足时记录 "h5 rx fifo overflow" 并清空 FIFO。 | 已确认（静态）、重点复核 | — |
| [0x75a84](0x75a84.c) | `FUN_00075a84` | 复位 H5 链路状态：取消两个链路定时器，清理序列号、ACK/重传位图与状态字段，并调用传输层重置回调。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00075ae8） 按原厂 ELF（Thumb）反汇编至警告点：0x75ae8: 0x65ae2 ldr r2, \[r2, #0x2c\]；0x65ae8 bx r2；目标寄存器 r2 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x75afc](0x75afc.c) | `FUN_00075afc` | H5 链路控制帧发送/状态机：根据 SYNC/CONF/CONF\_RESP 帧与链路状态构造并发送控制报文，处理重传/确认。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x00076014） 按原厂 ELF（Thumb）反汇编至警告点：0x76014: 0x6600c ldr r3, \[r5, #0x20\]；0x66014 bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x76538](0x76538.c) | `FUN_00076538` | H5 发送入口：检查链路就绪并按包类型（1/2/3）映射 H5 帧类型，保存发送缓冲与长度、调用状态机发送，链路忙时返回 0x5b/0x5c。 | 已确认（静态）、重点复核 | — |
| [0x76694](0x76694.c) | `FUN_00076694` | H5 接收/解帧状态机：从 FIFO 收取字节，执行 SLIP 反转义、长度/校验和/CRC 校验，处理 SYNC/CONF/LINK\_ACTIVE 及 ACK/序号，分发有效载荷。 | 已确认（静态）、重点复核 | — |
| [0x77258](0x77258.c) | `hci_get_h5_transport_instance` | 返回 H5 传输层操作接口/虚表指针。 | 已确认（静态）、重点复核 | — |
| [0x77264](0x77264.c) | `FUN_00077264` | 直接返回常量 0xffffffff。 | 已注释 | — |
| [0x77274](0x77274.c) | `FUN_00077274` | 校验 HID 报告 ID/长度是否匹配：根据描述符是否声明 Report ID、给定报告类型和缓冲，检查 ID 有效性和报告长度。 | 已确认（静态）、重点复核 | — |
| [0x77314](0x77314.c) | `lib_hid_device_report_can_send` | 检查 HID 报告通道当前是否可发送数据：未连接时不动作，否则查询 L2CAP 发送窗口。 | 已确认（静态）、重点复核 | — |
| [0x77328](0x77328.c) | `lib_hid_device_request_can_send_now_event` | 请求 HID 报告通道在 L2CAP 可发送时产生回调：设置待发送标志并注册 can-send-now 事件。 | 已确认（静态）、重点复核 | — |
| [0x77340](0x77340.c) | `lib_hid_device_send_interrupt_message` | 通过 HID 中断通道发送报告：已连接时调用 l2cap\_send 发送报文并再次请求可发送事件，未连接返回 0x53。 | 已确认（静态）、重点复核 | — |
| [0x77364](0x77364.c) | `lib_hid_device_send_control_message` | 通过 HID 控制通道发送报文：在控制通道句柄有效时调用 l2cap\_send，并按待发送标志请求 can-send-now 事件。 | 已确认（静态）、重点复核 | — |
| [0x7738c](0x7738c.c) | `lib_hid_device_connect` | 建立 HID 设备连接：保存远端地址/参数，创建 PSM 0x11 的 L2CAP 控制通道并置连接状态为 1。 | 已确认（静态）、重点复核 | — |
| [0x773e0](0x773e0.c) | `lib_hid_device_disconnect` | 断开 HID 设备：将状态置为断开并清除发送标志，分别关闭中断和控制 L2CAP 通道。 | 已确认（静态）、重点复核 | — |
| [0x77424](0x77424.c) | `FUN_00077424` | HID L2CAP 通道事件处理器：处理通道打开/关闭/连接请求及输入报告，校验报告 ID/长度并上报 Blueware HID 连接/输入事件。 | 已确认（静态）、重点复核 | — |
| [0x77c24](0x77c24.c) | `lib_hid_device_register_service` | 注册 HID 设备的 L2CAP 与 SDP 服务：注册 PSM 0x11/0x13，构造含服务名的 SDP 记录并提交。 | 已确认（静态）、重点复核 | — |
| [0x77c68](0x77c68.c) | `lib_hid_device_unregister_service` | 注销 HID 服务：若传入了 SDP 服务句柄则删除 SDP 记录，并注销 L2CAP PSM 0x13 与 0x11。 | 已确认（静态）、重点复核 | — |
| [0x77c84](0x77c84.c) | `lib_hid_device_init` | 初始化 HID 设备模块：清零状态/标志并保存配置回调、MTU 和通道信息，置为未连接状态。 | 已确认（静态）、重点复核 | — |
| [0x77cc0](0x77cc0.c) | `btstack_hid_parse_descriptor_item` | 解析单条 HID 报告描述符项：解码大小/类型/标签字段和短项或长项数据，对无符号值做符号扩展并写回解析结果。 | 已确认（静态）、重点复核 | — |
| [0x77d98](0x77d98.c) | `FUN_00077d98` | 预扫描 HID 报告描述符：逐项解析并累计 Report Size/Count 等字段，更新解析器上下文中的报告 ID/位宽/字段状态。 | 已确认（静态）、重点复核 | — |
| [0x77f98](0x77f98.c) | `btstack_hid_parser_init` | 初始化 HID 解析器上下文：清零状态，保存描述符指针/长度、报告类型和 ID 等参数，并调用 FUN\_00077d98 预扫描。 | 已确认（静态）、重点复核 | — |
| [0x77fcc](0x77fcc.c) | `btstack_hid_parser_has_more` | 返回表达式 \*(int \*)(param\_1 + 0x14) == 1 的值。 | 已注释 | — |
| [0x77fdc](0x77fdc.c) | `btstack_hid_parser_get_field` | 从 HID 解析器当前位置读取一个报告字段：推进描述符项、累计位偏移并返回字段位宽、报告 ID 和值，支持长字段/多字节数据。 | 已确认（静态）、重点复核 | — |
| [0x78338](0x78338.c) | `btstack_hid_get_report_size_for_id` | 计算指定 Report ID 和报告类型对应的 HID 报告长度：扫描描述符中的 Report Size/Count 与 Report ID 项并汇总位数。 | 已确认（静态）、重点复核 | — |
| [0x78404](0x78404.c) | `btstack_hid_id_valid` | 检查给定 Report ID 是否有效：在描述符中查找匹配的 Report ID 全局项；找到返回 1，未声明任何 ID 时返回 0/2 区分。 | 已确认（静态）、重点复核 | — |
| [0x78468](0x78468.c) | `btstack_hid_report_id_declared` | 判断 HID 报告描述符是否声明了 Report ID 项。 | 已确认（静态）、重点复核 | — |
| [0x784b0](0x784b0.c) | `FUN_000784b0` | 构造/填充一段 HID 报告描述符：按参数生成包含 0xfc 厂商前缀、长度、逻辑范围及 16 位数据表的描述符字节。 | 已确认（静态）、重点复核 | — |
| [0x785fc](0x785fc.c) | `csr_btchipset_test_mode` | CSR 芯片测试模式控制：在 HCI 命令可发送时按模式号发送对应 BCCMD 测试/复位命令，0x40 启动、0x41 停止 DSP 管理器。 | 已确认（静态）、重点复核 | — |
| [0x786d4](0x786d4.c) | `FUN_000786d4` | 处理 CSR BCCMD/PSKey 响应：解析返回码和长度，记录警告，更新 PSKey 结果并在完成时上报 BLUEWARE\_CSR\_PSKEY\_OPERATION\_RESULT\_IND\_STRUCT。 | 已确认（静态）、重点复核 | — |
| [0x7897c](0x7897c.c) | `csr_pskey_read` | 发起 CSR PSKey 读取：分配并填充 key id/长度/零值缓冲，调用 BCCMD 0x7003 读命令并记录待处理 key id。 | 已确认（静态）、重点复核 | — |
| [0x789ec](0x789ec.c) | `csr_pskey_write` | 发起 CSR PSKey 写入：分配并填充 key id/长度/数据，调用 BCCMD 0x7003 写命令并记录待处理 key id。 | 已确认（静态）、重点复核 | — |
| [0x78e50](0x78e50.c) | `hci_get_btchipset_csr_instance` | 返回 CSR 芯片专用操作接口/虚表指针。 | 已确认（静态）、重点复核 | — |
| [0x78e5c](0x78e5c.c) | `csr8x11_dsp_manager_run` | CSR8x11 DSP 管理器状态机：检查 HCI 可发送状态，按阶段发送 BCCMD 命令以装载/启动/停止 DSP 补丁并推进状态。 | 已确认（静态）、重点复核 | — |
| [0x79764](0x79764.c) | `csr8x11_dsp_manager_packet_handler` | 处理 CSR DSP 管理器的 BCCMD 响应：校验包长/类型/序号，更新管理器状态，必要时回调上层并继续调用 csr8x11\_dsp\_manager\_run。 | 已确认（静态）、重点复核 | — |
| [0x79c4c](0x79c4c.c) | `csr8x11_dsp_manager_stop` | 停止 CSR8x11 DSP 管理器：取消 0x79d05 定时器，若状态为 0x17 则转 0x18 并运行状态机，否则设置停止标志。 | 已确认（静态）、重点复核 | — |
| [0x79c80](0x79c80.c) | `csr8x11_dsp_manager_start` | 启动 CSR8x11 DSP 管理器：保存 DSP 参数/补丁信息、读取配置标签并解析 hex 配置，必要时延迟 100ms 后运行状态机。 | 已确认（静态）、重点复核 | — |
| [0x79d04](0x79d04.c) | `FUN_00079d04` | DSP 管理器定时重试处理：若尚未启动则用暂存的参数调用 csr8x11\_dsp\_manager\_start 并清空暂存，否则每 100ms 继续重试。 | 已确认（静态）、重点复核 | — |
| [0x79ee8](0x79ee8.c) | `FUN_00079ee8` | 解析并装载 CSR DSP 补丁/配置：校验补丁头并记录版本/长度/TLV 信息，读取全局配置，遍历各段并保存补丁与配置数据。 | 已确认（静态）、重点复核 | — |
| [0x7a380](0x7a380.c) | `hci_get_btchipset_qca_instance` | 返回 QCA 芯片专用操作接口/虚表指针。 | 已确认（静态）、重点复核 | — |
| [0x7a38c](0x7a38c.c) | `FUN_0007a38c` | 校验 RTL 配置 TLV：核对总长度字段与参数长度，逐项打印 TAG/OFFSET/SIZE 并检查结束偏移一致性。 | 已确认（静态）、重点复核 | — |
| [0x7a40c](0x7a40c.c) | `FUN_0007a40c` | 按全局配置设置 RTL 配置缓冲区的芯片类型与功能位：将配置数值映射为 0..5 写入结构，并按另一配置设置 bit2。 | 已确认（静态）、重点复核 | — |
| [0x7a73c](0x7a73c.c) | `get_patch_entry` | 读取 patch\_entry。 | 已注释 | — |
| [0x7a790](0x7a790.c) | `FUN_0007a790` | 解析并校验 RTL 蓝牙补丁/配置文件：检查签名、项目 ID、长度与 coexistence 扩展，提取 FW 版本/补丁条目并记录日志。 | 已确认（静态）、重点复核 | — |
| [0x7ac80](0x7ac80.c) | `rtl_override_vendor_setting` | 生成/覆盖 RTL 厂商配置文件：读取当前配置和全局参数，拼接 UART、H5、日志与芯片选项并写入文件，同时校验配置。 | 已确认（静态）、重点复核 | — |
| [0x7b0dc](0x7b0dc.c) | `hci_get_btchipset_rtl_instance` | 返回 RTL 芯片专用操作接口/虚表指针。 | 已确认（静态）、重点复核 | — |
| [0x7b0e8](0x7b0e8.c) | `FUN_0007b0e8` | 发送 RTL 共存模块排空的一条事件：从链表头取节点并构造 0xfc19 厂商事件（带长度和数据），通过注册回调下发后释放节点/缓冲。 | 已确认（静态）、重点复核 | — |
| [0x7b22c](0x7b22c.c) | `FUN_0007b22c` | 递减 RTL 共存指定类型事务的引用计数：计数归零时清除位标志/取消定时器，并触发队列发送。 | 已确认（静态）、重点复核 | — |
| [0x7b304](0x7b304.c) | `FUN_0007b304` | 登记 RTL 共存指定类型事务：递增引用计数并置位掩码，类型 2/3 启动 1000ms 定时器，并触发队列发送。 | 已确认（静态）、重点复核 | — |
| [0x7b488](0x7b488.c) | `print_sbc_header` | 原样返回传入的 param\_1。 | 已注释 | — |
| [0x7b48c](0x7b48c.c) | `rtl_coex_hci_process_evt` | 处理 RTL 共存相关的 HCI 事件：读取事件码和连接句柄，匹配跟踪的流记录并更新 ACK/状态位，必要时释放节点并刷新队列。 | 已确认（静态）、重点复核 | — |
| [0x7b960](0x7b960.c) | `l2_process_frame` | 处理 RTL 共存 L2CAP 帧：识别 SBC 帧头和方向，创建/查找流节点、登记事务并排队等待发送/完成。 | 已确认（静态）、重点复核 | — |
| [0x7beac](0x7beac.c) | `rtl_coex_hci_process_acl` | 处理 RTL 共存接收方向 HCI ACL 包：解析 ACL 头和 L2CAP 负载，匹配流节点并登记/完成对应事务，随后释放临时缓冲。 | 已确认（静态）、重点复核 | — |
| [0x7bedc](0x7bedc.c) | `rtl_coex_hci_process_txacl` | 处理 RTL 共存发送方向 HCI ACL 包：解析 ACL 负载并更新对应流节点的事务状态，完成后释放临时缓冲。 | 已确认（静态）、重点复核 | — |
| [0x7bf0c](0x7bf0c.c) | `coext_init` | 初始化 RTL 共存扩展：建立空队列头、保存参数并启动两个 1000ms 周期定时器。 | 已确认（静态）、重点复核 | — |
| [0x7bf50](0x7bf50.c) | `FUN_0007bf50` | RTL 共存周期定时器超时处理：释放队列中节点、重置队列头并取消定时器，清空共存启用状态。 | 已确认（静态）、重点复核 | — |
| [0x7bf64](0x7bf64.c) | `coext_deinit` | 反初始化 RTL 共存扩展：释放队列中全部节点、取消两个定时器并清除启用标志。 | 已确认（静态）、重点复核 | — |
| [0x7c3f8](0x7c3f8.c) | `FUN_0007c3f8` | 加载并初始化蓝牙厂商私有库：根据模块类型选择芯片/配置，读取固件配置和串口信息，dlopen 厂商库、解析 bt\_chipset\_vnd\_init 并创建初始化线程。 | 已确认（静态）、重点复核 | — |
| [0x7cad2](0x7cad2.c) | `FUN_0007cad2` | 处理厂商库响应：校验响应操作码与状态机状态为 2 后，将长度和负载复制到全局缓冲并回调上层处理函数。 | 已确认（静态）、重点复核 | conditional 跳转目标未完全恢复（0x0007cb1e） 按原厂 ELF（Thumb）反汇编至警告点：0x7cb1e: 0x6cb0c ldr r3, \[r6, #0x18\]；0x6cb1e bx r3；目标寄存器 r3 由内存装载，属运行时间接函数指针尾跳（虚表/回调/函数指针），不是缺失跳转表。目标取决于运行期对象/数据，已定性为运行时间接跳转，保留静态疑点计数口径。 |
| [0x7cb50](0x7cb50.c) | `FUN_0007cb50` | 取回待发送的厂商库请求：状态为 1 且操作码非零时，把全局缓冲区的负载复制给调用方并将状态置为 2。 | 已确认（静态）、重点复核 | — |
| [0x7cca0](0x7cca0.c) | `hci_get_btchipset_vnd_fd` | 返回全局数据 DAT\_000d8094。 | 已注释 | — |
| [0x7ccac](0x7ccac.c) | `hci_get_btchipset_vnd_instance` | 返回表达式 &amp;DAT\_000d58e0 的值。 | 已注释 | — |
| [0x7ccb8](0x7ccb8.c) | `OI_CODEC_SBC_Alloc` | 分配并校验 SBC 编解码器工作缓冲区：验证声道/子带配置，按 8 子带与位池计算 PCM/合成缓冲偏移并写入上下文。 | 已确认（静态）、重点复核 | — |
| [0x7cd30](0x7cd30.c) | `OI_SBC_MaxBitpool` | 计算 SBC 帧允许的最大 bitpool：根据声道数返回 blocks\*16（单声道）或 blocks\*32（双声道），非法时返回 0。 | 已确认（静态）、重点复核 | — |
| [0x7cd4c](0x7cd4c.c) | `internal_CalculateFramelen` | 计算 SBC 帧总长度：根据声道模式、blocks、subbands、bitpool 计算净荷位数并加 4 字节头后向上取整。 | 已确认（静态）、重点复核 | — |
| [0x7cd8c](0x7cd8c.c) | `internal_CalculateBitrate` | 计算 SBC 流比特率：由帧长、采样率与声道/块参数调用 \_\_aeabi\_uidiv 得到结果，伪代码未显示返回值写回。 | 已确认（静态）、重点复核 | — |
| [0x7cdac](0x7cdac.c) | `OI_SBC_CalculateFrameAndHeaderlen` | 计算 SBC 帧的头部/辅助长度并调用 internal\_CalculateFramelen 获知完整帧长。 | 已确认（静态）、重点复核 | — |
| [0x7cdd0](0x7cdd0.c) | `computeBitneed` | 计算 SBC 各子带的 bitneed：按 scale factor、频率/声道表生成位需求数组，累计总 bitneed 并更新最大 bitneed。 | 已确认（静态）、重点复核 | — |
| [0x7ced0](0x7ced0.c) | `adjustToFitBitpool` | 调整 SBC bitneed 以适配 bitpool：按优先级削减/重分配各子带位数，使总分配不超过 bitpool 并返回剩余位数。 | 已确认（静态）、重点复核 | — |
| [0x7d0d0](0x7d0d0.c) | `allocAdjustedBits` | 在 SBC 子带位分配中截断单子带位数到 16：若需求小于 16 则按剩余 bitpool 增加 1，否则记为 0，返回剩余位数。 | 已确认（静态）、重点复核 | — |
| [0x7d108](0x7d108.c) | `allocExcessBits` | 分配 SBC 剩余 bitpool 位：若当前子带位数小于 16，则加 1 并减少 1 位剩余预算。 | 已确认（静态）、重点复核 | — |
| [0x7d11c](0x7d11c.c) | `oneChannelBitAllocation` | 执行单声道 SBC 子带位分配：先按 bitpool 调整位需求，再逐子带调用 allocAdjustedBits，最后把剩余位用 allocExcessBits 分配。 | 已确认（静态）、重点复核 | — |
| [0x7d224](0x7d224.c) | `monoBitAllocation` | 执行 SBC 单声道位分配：计算 bitneed 后调用 oneChannelBitAllocation 分配各子带位数。 | 已确认（静态）、重点复核 | — |
| [0x7d344](0x7d344.c) | `OI_SBC_ComputeBitAllocation` | SBC 位分配总入口：按声道模式（单声道/双声道/联合立体声）计算 bitneed 并进行逐声道分配与剩位分配。 | 已确认（静态）、重点复核 | — |
| [0x7d354](0x7d354.c) | `OI_CODEC_SBC_CalculateBitrate` | 将调用转交给 internal\_CalculateBitrate，不传入参数。 | 已注释 | — |
| [0x7d358](0x7d358.c) | `OI_CODEC_SBC_CalculateBitpool` | 由帧长反推 SBC bitpool：从给定帧长度减去头部和 scale factor 字节数，按子带/块数除以声道相关因子。 | 已确认（静态）、重点复核 | — |
| [0x7d390](0x7d390.c) | `OI_CODEC_SBC_CalculatePcmBytes` | 根据声道数、子带数、blocks 计算一帧 SBC 解码后 PCM 字节数（16 位样本×2）。 | 已确认（静态）、重点复核 | — |
| [0x7d3a8](0x7d3a8.c) | `OI_CODEC_SBC_CalculateFramelen` | 将调用转交给 internal\_CalculateFramelen，不传入参数。 | 已注释 | — |
| [0x7d3ac](0x7d3ac.c) | `OI_BITSTREAM_ReadInit` | 初始化 SBC 位流读取器：跳过 3 字节头同步字，缓存前 3 字节到位缓冲，并设置当前位偏移为 8。 | 已确认（静态）、重点复核 | — |
| [0x7d3cc](0x7d3cc.c) | `OI_BITSTREAM_ReadUINT` | 从 SBC 位流读取指定数量的位：支持跨字节补充，按当前位偏移移位并返回大端位域值。 | 已确认（静态）、重点复核 | — |
| [0x7d404](0x7d404.c) | `OI_BITSTREAM_ReadUINT4Aligned` | 从 SBC 位流读取 4 位对齐字段：位偏移为 8 时走快速路径，否则补读 1 字节并提取 4 位。 | 已确认（静态）、重点复核 | — |
| [0x7d438](0x7d438.c) | `OI_BITSTREAM_ReadUINT8Aligned` | 从 SBC 位流读取 8 位对齐字段：从当前字节指针取一字节并更新位缓冲，返回上一字节保留下来的 8 位。 | 已确认（静态）、重点复核 | — |
| [0x7d450](0x7d450.c) | `internal_DecoderReset` | 重置 SBC 解码器上下文：清零 0x58 结构、按声道/子带分配缓冲、展开帧参数并初始化位流状态。 | 已确认（静态）、重点复核 | — |
| [0x7d4b0](0x7d4b0.c) | `OI_SBC_ReadHeader_mSBC` | 解析 mSBC 固定帧头：设置 16kHz 单声道、8 子带/15 blocks 等字段，并写入帧序号和 bitpool。 | 已确认（静态）、重点复核 | — |
| [0x7d4e8](0x7d4e8.c) | `OI_SBC_ReadHeader` | 解析标准 SBC 4 字节帧头：解码采样率、块数、声道模式、分配方式和子带数，缓存头部并写入帧长度/bitpool。 | 已确认（静态）、重点复核 | — |
| [0x7d568](0x7d568.c) | `OI_SBC_ReadScalefactors` | 读取 SBC 帧的 scale factor：按声道模式、联合立体声和 blocks×subbands 从位流读取 4/2/1 位缩放因子并存入上下文。 | 已确认（静态）、重点复核 | — |
| [0x7d79c](0x7d79c.c) | `OI_SBC_ReadSamples` | 读取并反量化 SBC 帧的频域样本：按 blocks、声道、子带和 bit allocation 从位流提取码字并调用 OI\_SBC\_Dequant。 | 已确认（静态）、重点复核 | — |
| [0x7da70](0x7da70.c) | `OI_CODEC_SBC_DecoderReset` | SBC 解码器重置接口包装：伪代码只保留对共享实现 LAB\_0002e990 的间接尾调用，参数列表未恢复，需要结合调用方确认签名。 | 已确认（静态）、重点复核 | — |
| [0x7da80](0x7da80.c) | `OI_CODEC_mSBC_DecoderReset` | 重置 mSBC 解码器：调用 SBC 解码器重置后将上下文 +0x16 置 1 以标记 mSBC 模式。 | 已确认（静态）、重点复核 | — |
| [0x7da9c](0x7da9c.c) | `OI_CODEC_SBC_SkipFrame` | 跳过输入缓冲中的一个 SBC/mSBC 帧：搜索同步字节、解析头部与帧长、校验校验和并推进指针/剩余长度。 | 已确认（静态）、重点复核 | — |
| [0x7db4c](0x7db4c.c) | `OI_CODEC_SBC_FrameCount` | 统计缓冲中完整 SBC 帧数：按同步字节和帧头计算每帧长度并逐帧前进。 | 已确认（静态）、重点复核 | — |
| [0x7dbdc](0x7dbdc.c) | `OI_SBC_ReadSamplesJoint` | 联合立体声 SBC 样本读取：按 bits/scale factors 对 mid/side 通道码字做反量化并恢复左右声道频域样本。 | 已确认（静态）、重点复核 | misidentified 跳转目标未完全恢复（0x000be4de） 警告地址 0xbe4de 不在本函数范围 \[0x7dbdc, 0x7dbf0) 内，位于相邻/被调函数；该 WARNING 是 Ghidra 的跨函数回显，本入口无可对应的指令。 |
| [0x7dbf0](0x7dbf0.c) | `internal_DecodeRaw` | 内部 SBC 原始帧解码：从位流读取 scale factor、计算位分配、读取（联合）立体声样本并执行合成，输出 PCM 并更新输入指针/长度。 | 已确认（静态）、重点复核 | — |
| [0x7dd38](0x7dd38.c) | `OI_CODEC_SBC_DecodeFrame` | SBC 解码一帧：定位同步字节、解析标准/mSBC 头、校验 CRC、读取 scale factor/位分配/样本并合成为 PCM，处理多帧与错误码。 | 已确认（静态）、重点复核 | — |
| [0x7df00](0x7df00.c) | `lib_sbc_decode_frame` | SBC 解码帧接口：解码器已初始化时把输入/输出缓冲交给 OI\_CODEC\_SBC\_DecodeFrame 并返回其状态。 | 已确认（静态）、重点复核 | — |
| [0x7df34](0x7df34.c) | `lib_sbc_decoder_finish` | 释放 SBC 解码器资源：释放解码上下文和工作缓冲，清零初始化状态与指针。 | 已确认（静态）、重点复核 | — |
| [0x7df74](0x7df74.c) | `lib_sbc_decoder_init` | 初始化 SBC 解码器：释放旧实例，分配 0x760 工作缓冲和 0x58 上下文，按双声道/8 子带参数重置并标记已初始化。 | 已确认（静态）、重点复核 | — |
| [0x7dff0](0x7dff0.c) | `OI_SBC_Dequant` | 反量化单个 SBC 码字：按分配位数从 dequant 表取值，结合 scale factor 移位并四舍五入得到频域样本。 | 已确认（静态）、重点复核 | — |
| [0x7e02c](0x7e02c.c) | `OI_SBC_CalculateChecksum_mSBC` | 计算 mSBC 帧的 CRC：按查找表 DAT\_000be0a0 对头部扩展字段及帧内指定字节做逐字节 CRC 更新。 | 已确认（静态）、重点复核 | — |
| [0x7e0f4](0x7e0f4.c) | `OI_SBC_CalculateChecksum` | 计算标准 SBC 帧 CRC：从帧偏移 1 开始对帧头/scale factor 区域逐字节查表计算 CRC-8，跳过部分特殊位置。 | 已确认（静态）、重点复核 | — |
| [0x7e190](0x7e190.c) | `OI_SBC_ExpandFrameFields` | 展开 SBC 帧头字段：通过查找表把压缩的采样率/块数/声道/子带编码展开为实际数值。 | 已确认（静态）、重点复核 | — |
| [0x7e1c4](0x7e1c4.c) | `shift_buffer` | 按 16 位样本平移 PCM 历史缓冲：将 param\_2 起始的 param\_3 个样本复制到 param\_1 并向前移动，按 8 字节块倒序复制。 | 已确认（静态）、重点复核 | — |
| [0x7e1e0](0x7e1e0.c) | `SynthWindow80_generated` | 计算 80 点 SBC 合成窗的一个输出样本：对 9 个历史频域系数做加权求和、舍入并饱和到 int16。 | 已确认（静态）、重点复核 | — |
| [0x7e83c](0x7e83c.c) | `default_mul_32s_32s_hi` | 实现 32×32 有符号乘法的高 32 位结果：拆分高低 16 位进行部分积计算。 | 已确认（静态）、重点复核 | — |
| [0x7e868](0x7e868.c) | `dct2_8` | 执行 8 点子带 DCT：对 8 个输入频域样本做蝶形变换，使用高 32 位乘法常量并舍入为 int16 输出。 | 已确认（静态）、重点复核 | — |
| [0x7e998](0x7e998.c) | `OI_SBC_SynthFrame_80` | 8 子带 SBC 合成：按块遍历，移位历史缓冲、执行 8 点 DCT 和 80 点合成窗，输出 PCM 样本。 | 已确认（静态）、重点复核 | — |
| [0x7ea74](0x7ea74.c) | `default_mul_16s_32s_hi` | 实现 16×32 有符号乘法的高 32 位结果：按高低 16 位分解部分积并返回。 | 已确认（静态）、重点复核 | — |
| [0x7ea88](0x7ea88.c) | `OI_SBC_SynthFrame` | SBC 合成分发入口：根据子带数（4/8）和声道模式选择对应合成函数跳转。 | 已确认（静态）、重点复核 | resolved 间接跳转按调用表示 按原厂 ELF 核对：分支先按 \*(ctx+9)（SBC 头表 0xbe08c=\[4,8\]）区分 4/8 子带，再用 \*(ctx+0xc)（头表 0xbe090=\[1,2,2,2\] 写入的通道数，OI\_CODEC\_SBC\_Alloc/DecodeFrame 校验为 1 或 2）索引静态表。0xd5ee8 的索引1/2均指向 OI\_SBC\_SynthFrame\_4SB(0x7ed44)，0xd5ef4 的索引1/2均指向 OI\_SBC\_SynthFrame\_80(0x7e998)；有效索引域内目标全部确定，不是缺失跳转表。 |
| [0x7eab8](0x7eab8.c) | `SynthWindow40_int32_int32_symmetry_with_sum` | 计算 40 点 SBC 合成窗的两个对称输出样本：对参数 2 指向的历史系数做加权求和、舍入和饱和。 | 已确认（静态）、重点复核 | — |
| [0x7ecac](0x7ecac.c) | `cosineModulateSynth4` | 执行 4 子带余弦调制：对 4 个输入样本做蝶形和常数乘法，生成 8 点输出。 | 已确认（静态）、重点复核 | — |
| [0x7ed44](0x7ed44.c) | `OI_SBC_SynthFrame_4SB` | 4 子带 SBC 合成：按块移位历史缓冲、执行余弦调制与 40 点合成窗，输出 PCM 样本。 | 已确认（静态）、重点复核 | — |
| [0x7ee20](0x7ee20.c) | `WebRtcAec_Free` | 释放 WebRTC AEC 实例：校验指针后依次释放远端环形缓冲、AEC 核心、重采样器和主结构。 | 已确认（静态）、重点复核 | — |
| [0x7ee48](0x7ee48.c) | `WebRtcAec_Create` | 创建 WebRTC AEC 实例：分配 0x68 字节主结构并初始化 AEC 核心、重采样器及 0x1c0×4 远端环形缓冲。 | 已确认（静态）、重点复核 | — |
| [0x7eea8](0x7eea8.c) | `WebRtcAec_BufferFarend` | 缓存远端参考音频：校验输入后按采样率线性重采样并写入环形缓冲，再按 0x40 点分块送入远端谱处理。 | 已确认（静态）、重点复核 | — |
| [0x7f080](0x7f080.c) | `WebRtcAec_Process` | 执行 AEC 一帧处理：处理延迟校正与重采样，调度远端/近端帧处理并把残余回声结果写回输出。 | 已确认（静态）、重点复核 | — |
| [0x7f760](0x7f760.c) | `WebRtcAec_set_config` | 设置 AEC 运行参数：校验实例状态及模式/延迟校正/非线性处理参数范围后写入配置核心。 | 已确认（静态）、重点复核 | — |
| [0x7f7c4](0x7f7c4.c) | `WebRtcAec_Init` | 初始化 AEC 实例：校验采样率与频率并初始化 AEC 核心、重采样器、环形缓冲及配置。 | 已确认（静态）、重点复核 | — |
| [0x7f8fc](0x7f8fc.c) | `WebRtcAec_get_echo_status` | 读取 AEC 残留回声状态：实例就绪时查询核心回声状态并写入输出指针。 | 已确认（静态）、重点复核 | — |
| [0x7f934](0x7f934.c) | `WebRtcAec_GetMetrics` | 获取 AEC 统计指标：从核心回声统计结果换算并填充 ERL/ERLE/非线性处理等指标结构。 | 已确认（静态）、重点复核 | — |
| [0x7fb20](0x7fb20.c) | `WebRtcAec_GetDelayMetrics` | 获取 AEC 延迟指标：校验输出指针和实例状态后调用核心计算延迟中位数与标准差。 | 已确认（静态）、重点复核 | — |
| [0x7fb5c](0x7fb5c.c) | `WebRtcAec_get_error_code` | 读取并返回 param\_1 偏移 0x5c 处的字段。 | 已注释 | — |
| [0x7fb60](0x7fb60.c) | `WebRtcAec_aec_core` | 返回 AEC 实例内部 AEC 核心指针供上层直接访问。 | 已确认（静态）、重点复核 | — |
| [0x7fb68](0x7fb68.c) | `WebRtcAec_CreateResampler` | 调用 malloc 分配堆内存。 | 已注释 | — |
| [0x7fb80](0x7fb80.c) | `WebRtcAec_InitResampler` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x7fbb8](0x7fbb8.c) | `WebRtcAec_FreeResampler` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x7fbc4](0x7fbc4.c) | `WebRtcAec_ResampleLinear` | 对 AEC 远端信号做线性插值重采样：按相位对输入样本加权生成输出，并维护历史样本与相位累加值。 | 已确认（静态）、重点复核 | — |
| [0x7fd88](0x7fd88.c) | `WebRtcAec_GetSkew` | 估计 AEC 时钟偏移：根据延迟估计历史统计计算 skew 并更新快速/慢速缓冲状态。 | 已确认（静态）、重点复核 | — |
| [0x7ff78](0x7ff78.c) | `FUN_0007ff78` | 实现 128 点 RDFT 的位反转置换：按固定索引表交换输入浮点样本的位置。 | 已确认（静态）、重点复核 | — |
| [0x80f68](0x80f68.c) | `aec_rdft_forward_128` | 对 128 点浮点实数序列执行正向 RDFT：先位反转，再执行一阶和分组蝶形及正弦后处理。 | 已确认（静态）、重点复核 | — |
| [0x81048](0x81048.c) | `aec_rdft_inverse_128` | 对 128 点浮点实数谱执行逆向 RDFT：执行反向旋转因子处理、位反转和分组蝶形合成。 | 已确认（静态）、重点复核 | — |
| [0x81138](0x81138.c) | `aec_rdft_init` | 初始化 128 点实数 DFT 的旋转因子与数学常量表。 | 已确认（静态）、重点复核 | — |
| [0x817a0](0x817a0.c) | `FUN_000817a0` | 累计 AEC 谱能量统计：按帧计算平均谱功率并每 5 帧跟踪峰值、每 50 帧更新平滑最小值与过载指标。 | 已确认（静态）、重点复核 | — |
| [0x8186c](0x8186c.c) | `FUN_0008186c` | 根据谱幅度计算 AEC 非线性过载抑制增益：逐频点平滑幅度并查表求幂、更新前后谱增益。 | 已确认（静态）、重点复核 | — |
| [0x818f8](0x818f8.c) | `FUN_000818f8` | 执行 AEC 自适应滤波器更新：在频域与误差谱相乘、逆变换截尾缩放后再正变换，将结果累加到滤波器系数。 | 已确认（静态）、重点复核 | — |
| [0x81b60](0x81b60.c) | `FUN_00081b60` | 执行 AEC 单帧核心处理：从环形缓冲取近端/远端谱，完成延迟估计、回声谱分析、非线性抑制与输出回写。 | 已确认（静态）、重点复核 | — |
| [0x83ee4](0x83ee4.c) | `WebRtcAec_FreeAec` | 释放 AEC 核心及其所有内部环形缓冲和延迟估计器。 | 已确认（静态）、重点复核 | — |
| [0x83f3c](0x83f3c.c) | `WebRtcAec_CreateAec` | 创建 AEC 核心：分配 0xd904 字节结构并建立 6 个环形缓冲及双向延迟估计器。 | 已确认（静态）、重点复核 | — |
| [0x83fd8](0x83fd8.c) | `WebRtcAec_InitAec` | 初始化 AEC 核心参数与状态：设置采样相关门限、初始化全部缓冲/延迟估计器、清零滤波器状态并挂接算法函数指针。 | 已确认（静态）、重点复核 | — |
| [0x84608](0x84608.c) | `WebRtcAec_MoveFarReadPtr` | 移动远端参考缓冲读指针：同步移动已加窗/未加窗缓冲并更新系统延迟计数。 | 已确认（静态）、重点复核 | — |
| [0x84638](0x84638.c) | `WebRtcAec_BufferFarendPartition` | 将远端参考帧分区并变换到频域：按 0x208 长度分块、执行窗函数与 128 点实数变换，写入远端谱环形缓冲。 | 已确认（静态）、重点复核 | — |
| [0x84a78](0x84a78.c) | `WebRtcAec_ProcessFrame` | 处理 AEC 帧队列：把近端/远端样本写入环形缓冲，按延迟调整读指针并循环消费 0x40 点块，再读出处理后的近端及 32k 参考输出。 | 已确认（静态）、重点复核 | — |
| [0x84b64](0x84b64.c) | `WebRtcAec_GetDelayMetricsCore` | 计算 AEC 延迟指标：从延迟直方图求中位数和标准差并清零统计直方图。 | 已确认（静态）、重点复核 | — |
| [0x84cd0](0x84cd0.c) | `WebRtcAec_echo_state` | 读取并返回 param\_1 偏移 0xd682 处的字段。 | 已注释 | — |
| [0x84cd8](0x84cd8.c) | `WebRtcAec_GetEchoStats` | 读取 AEC 回声统计快照：把核心中的 ERL、ERLE、NLP 统计结构逐字段复制到三个输出对象。 | 已确认（静态）、重点复核 | — |
| [0x84d94](0x84d94.c) | `WebRtcAec_SetConfigCore` | 设置 AEC 核心配置：保存 NLP 模式和延迟校正开关，启用延迟校正时初始化回声估计器状态及直方图。 | 已确认（静态）、重点复核 | — |
| [0x84ef4](0x84ef4.c) | `WebRtcAec_enable_delay_correction` | 启用或禁用 AEC 延迟校正并设置对应滤波器通道数。 | 已确认（静态）、重点复核 | — |
| [0x84f0c](0x84f0c.c) | `WebRtcAec_delay_correction_enabled` | 读取并返回 param\_1 偏移 0xd8fc 处的字段。 | 已注释 | — |
| [0x84f14](0x84f14.c) | `WebRtcAec_system_delay` | 读取并返回 param\_1 偏移 0xd694 处的字段。 | 已注释 | — |
| [0x84f1c](0x84f1c.c) | `WebRtcAec_SetSystemDelay` | 设置 AEC 系统延迟值并断言非负。 | 已确认（静态）、重点复核 | — |
| [0x84f50](0x84f50.c) | `WebRtcAgc_CalculateGainTable` | 生成数字 AGC 增益表：根据最小/最大增益、模式和门限计算 0x20 个定点增益步进值。 | 已确认（静态）、重点复核 | — |
| [0x852e0](0x852e0.c) | `WebRtcAgc_InitVad` | 初始化 AGC 语音活动检测状态：清零检测计数并设置初始门限/平滑状态和占位字符串指针。 | 已确认（静态）、重点复核 | — |
| [0x85320](0x85320.c) | `WebRtcAgc_InitDigital` | 初始化数字 AGC 状态：设置模式、初始增益、VAD 参数并初始化两路 VAD 上下文。 | 已确认（静态）、重点复核 | — |
| [0x85354](0x85354.c) | `WebRtcAgc_ProcessVad` | 执行 AGC 语音活动检测：计算短时能量、抽取子带能量并平滑更新语音概率/门限状态。 | 已确认（静态）、重点复核 | — |
| [0x85590](0x85590.c) | `WebRtcAgc_AddFarendToDigital` | 把远端的短时 AGC VAD 处理结果加入数字 AGC 状态。 | 已确认（静态）、重点复核 | — |
| [0x8559c](0x8559c.c) | `WebRtcAgc_ProcessDigital` | 执行数字 AGC 处理：在 8/16/32 kHz 下处理近端和远端帧，更新 VAD/增益状态并输出压缩后的语音。 | 已确认（静态）、重点复核 | — |
| [0x863d0](0x863d0.c) | `WebRtcAgc_AddMic` | 向模拟 AGC 加入麦克风采样：按采样率降采样/计算能量并把输入帧送入 VAD 与幅度统计。 | 已确认（静态）、重点复核 | — |
| [0x86730](0x86730.c) | `WebRtcAgc_AddFarend` | 把远端语音分帧送入 AGC 的数字 VAD：按采样率选择 0x50 或 0xa0 样本块循环处理。 | 已确认（静态）、重点复核 | — |
| [0x867a8](0x867a8.c) | `WebRtcAgc_VirtualMic` | 模拟麦克风增益接口：把输入幅度换算到 AGC 满量程、调用 WebRtcAgc\_AddMic 并返回处理后的虚拟输入。 | 已确认（静态）、重点复核 | — |
| [0x86a9c](0x86a9c.c) | `WebRtcAgc_UpdateAgcThresholds` | 更新模拟 AGC 的门限配置：由模式/最大增益推导门限和扩张参数。 | 已确认（静态）、重点复核 | — |
| [0x86b28](0x86b28.c) | `WebRtcAgc_SaturationCtrl` | AGC 饱和控制：统计超过阈值的段数并衰减饱和计数器，超限时置饱和标志。 | 已确认（静态）、重点复核 | — |
| [0x86c14](0x86c14.c) | `WebRtcAgc_ZeroCtrl` | AGC 静音/近零信号控制：根据输入能量累计计数并执行迟滞衰减、增益封顶和状态复位。 | 已确认（静态）、重点复核 | — |
| [0x86cc8](0x86cc8.c) | `WebRtcAgc_SpeakerInactiveCtrl` | AGC 远端不活跃控制：根据远端活动计数平滑更新 +0x118 的增益/等待值。 | 已确认（静态）、重点复核 | — |
| [0x86d10](0x86d10.c) | `WebRtcAgc_ExpCurve` | 把 AGC 线性指数值映射为 0–7 的曲线区间索引。 | 已确认（静态）、重点复核 | — |
| [0x86d68](0x86d68.c) | `WebRtcAgc_ProcessAnalog` | 执行模拟 AGC 处理：根据输入电平与门限更新模拟增益、饱和/静音控制状态并输出压缩增益。 | 已确认（静态）、重点复核 | — |
| [0x87238](0x87238.c) | `WebRtcAgc_Process` | 执行 AGC 顶层处理：校验采样率/帧长与缓冲，复制输出缓冲并在模拟或数字模式下处理压缩信号。 | 已确认（静态）、重点复核 | — |
| [0x8741c](0x8741c.c) | `WebRtcAgc_set_config` | 设置模拟 AGC 配置：校验状态与模式、范围，更新门限并重算数字增益表。 | 已确认（静态）、重点复核 | — |
| [0x874a8](0x874a8.c) | `WebRtcAgc_get_config` | 读取模拟 AGC 当前配置：校验句柄与输出指针后返回目标/最大增益和模式。 | 已确认（静态）、重点复核 | — |
| [0x874e8](0x874e8.c) | `WebRtcAgc_Create` | 创建模拟 AGC 对象：分配 0x298 字节实例并清零状态字。 | 已确认（静态）、重点复核 | — |
| [0x87510](0x87510.c) | `WebRtcAgc_Free` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x8751c](0x8751c.c) | `WebRtcAgc_Init` | 初始化模拟 AGC 实例：校验模式、初始化数字/VAD 结构和增益状态并调用 set\_config 完成默认配置。 | 已确认（静态）、重点复核 | — |
| [0x876c8](0x876c8.c) | `WebRtcNs_Create` | 创建 WebRTC 噪声抑制实例：分配 0x6390 字节上下文并清零初始化标记。 | 已确认（静态）、重点复核 | — |
| [0x876e8](0x876e8.c) | `WebRtcNs_Free` | 调用 free 释放堆内存。 | 已注释 | — |
| [0x876f4](0x876f4.c) | `WebRtcNs_Init` | 将调用转交给 WebRtcNs\_InitCore，不传入参数。 | 已注释 | — |
| [0x876f8](0x876f8.c) | `WebRtcNs_set_policy` | 将调用转交给 WebRtcNs\_set\_policy\_core，不传入参数。 | 已注释 | — |
| [0x876fc](0x876fc.c) | `WebRtcNs_Process` | 将调用转交给 WebRtcNs\_ProcessCore，不传入参数。 | 已注释 | — |
| [0x87700](0x87700.c) | `WebRtcNs_prior_speech_probability` | 读取噪声抑制器的先验语音概率，未初始化或空实例时返回 -1.0。 | 已确认（静态）、重点复核 | — |
| [0x87718](0x87718.c) | `WebRtcNs_set_feature_extraction_parameters` | 按频谱分辨率设置噪声抑制特征提取阈值和最小统计参数。 | 已确认（静态）、重点复核 | — |
| [0x877f0](0x877f0.c) | `WebRtcNs_set_policy_core` | 设置噪声抑制策略等级并写入对应平滑/增益常量。 | 已确认（静态）、重点复核 | — |
| [0x87870](0x87870.c) | `WebRtcNs_InitCore` | 初始化噪声抑制核心：按 8/16 kHz 配置频点数与窗表，初始化 DFT、特征参数、策略及状态。 | 已确认（静态）、重点复核 | — |
| [0x87ba4](0x87ba4.c) | `WebRtcNs_NoiseEstimation` | 估计噪声功率谱：对每频点计算对数比并按语音存在概率平滑更新噪声估计，输出到 param\_3。 | 已确认（静态）、重点复核 | — |
| [0x87e08](0x87e08.c) | `WebRtcNs_FeatureParameterExtraction` | 提取噪声抑制的特征参数：计算谱起伏、对数能量等统计量并清零保留的特征队列。 | 已确认（静态）、重点复核 | — |
| [0x882ac](0x882ac.c) | `WebRtcNs_ComputeSpectralFlatness` | 计算噪声抑制频谱平坦度：求谱几何均值与算术均值之比并平滑更新平坦度特征。 | 已确认（静态）、重点复核 | — |
| [0x8834c](0x8834c.c) | `WebRtcNs_ComputeSpectralDifference` | 计算噪声抑制谱差异：求谱均值、方差与协方差并平滑更新谱差异指标。 | 已确认（静态）、重点复核 | — |
| [0x88434](0x88434.c) | `WebRtcNs_SpeechNoiseProb` | 计算各频点的语音/噪声后验概率：基于似然比取对数并做逻辑斯蒂和 tanh 压缩。 | 已确认（静态）、重点复核 | — |
| [0x88678](0x88678.c) | `WebRtcNs_ProcessCore` | 执行噪声抑制核心处理：对近端/参考帧做加窗、实数 DFT、噪声估计、语音概率计算、谱增益抑制与逆 DFT 输出。 | 已确认（静态）、重点复核 | — |
| [0x89818](0x89818.c) | `FUN_00089818` | 对 FFT 工作数组做索引置换（位反转/旋转表重排），为重排后的蝶形运算准备数据。 | 已确认（静态）、重点复核 | — |
| [0x89a40](0x89a40.c) | `FUN_00089a40` | 执行复数 FFT 首级基数-4 蝶形：对 4 组复数做加减和旋转因子乘法。 | 已确认（静态）、重点复核 | — |
| [0x89d3c](0x89d3c.c) | `FUN_00089d3c` | 执行复数 FFT 的基数-4 合并级：组合四路蝶形结果并按旋转因子 table 交叉加权。 | 已确认（静态）、重点复核 | — |
| [0x8a2a4](0x8a2a4.c) | `FUN_0008a2a4` | 按 FFT 长度调度并完成最后级蝶形：先执行首级/合并级，再对残余级做两点蝶形合并。 | 已确认（静态）、重点复核 | — |
| [0x8a400](0x8a400.c) | `FUN_0008a400` | 生成实数 FFT 所需的余弦/正弦旋转因子表，并触发配套重排例程。 | 已确认（静态）、重点复核 | — |
| [0x8a4ac](0x8a4ac.c) | `WebRtc_cdft` | 执行复数 DFT：根据长度和方向选择旋转因子与各级蝶形，并在完成后做逆序/缩放整理。 | 已确认（静态）、重点复核 | — |
| [0x8a89c](0x8a89c.c) | `WebRtc_rdft` | 执行实数 DFT：按长度生成旋转表、调用复 FFT 子程序并把结果整理为共轭对称实数谱。 | 已确认（静态）、重点复核 | — |
| [0x8ac38](0x8ac38.c) | `FUN_0008ac38` | 把定点远频谱量化为二元频谱：按 q15 缩放更新均值估计器并打包 32 位谱掩码。 | 已确认（静态）、重点复核 | — |
| [0x8acd8](0x8acd8.c) | `WebRtc_FreeDelayEstimatorFarend` | 释放延迟估计远端句柄及其二元谱历史缓冲。 | 已确认（静态）、重点复核 | — |
| [0x8acfc](0x8acfc.c) | `WebRtc_CreateDelayEstimatorFarend` | 创建延迟估计远端句柄：分配历史谱数组和二元延迟估计远端子句柄。 | 已确认（静态）、重点复核 | — |
| [0x8ad40](0x8ad40.c) | `WebRtc_InitDelayEstimatorFarend` | 初始化延迟估计远端状态：清零谱历史、二元历史计数与状态。 | 已确认（静态）、重点复核 | — |
| [0x8ad68](0x8ad68.c) | `WebRtc_AddFarSpectrumFix` | 向延迟估计器加入定点远频谱：校验长度与 q 域后量化为 32 位二元谱并写入历史。 | 已确认（静态）、重点复核 | — |
| [0x8ada8](0x8ada8.c) | `WebRtc_AddFarSpectrumFloat` | 向延迟估计器加入浮点远频谱：平滑更新各频点均值并生成二元谱掩码。 | 已确认（静态）、重点复核 | — |
| [0x8ae48](0x8ae48.c) | `WebRtc_FreeDelayEstimator` | 释放延迟估计句柄及其近端谱历史缓冲。 | 已确认（静态）、重点复核 | — |
| [0x8ae6c](0x8ae6c.c) | `WebRtc_CreateDelayEstimator` | 创建延迟估计近端句柄：绑定远端句柄并分配历史数组和二元延迟估计器。 | 已确认（静态）、重点复核 | — |
| [0x8aeb4](0x8aeb4.c) | `WebRtc_InitDelayEstimator` | 初始化延迟估计近端状态：清零边带历史并初始化二元估计器。 | 已确认（静态）、重点复核 | — |
| [0x8aedc](0x8aedc.c) | `WebRtc_enable_robust_validation` | 启用或关闭延迟估计的鲁棒验证功能。 | 已确认（静态）、重点复核 | — |
| [0x8af14](0x8af14.c) | `WebRtc_is_robust_validation_enabled` | 查询延迟估计器是否启用鲁棒验证。 | 已确认（静态）、重点复核 | — |
| [0x8af48](0x8af48.c) | `WebRtc_DelayEstimatorProcessFix` | 处理定点近/远频谱的延迟估计：量化二元谱、维护延迟直方图并做鲁棒验证后返回延迟值。 | 已确认（静态）、重点复核 | — |
| [0x8af80](0x8af80.c) | `WebRtc_DelayEstimatorProcessFloat` | 处理浮点近/远频谱的延迟估计：平滑谱均值、生成二元掩码并估计有效延迟。 | 已确认（静态）、重点复核 | — |
| [0x8b01c](0x8b01c.c) | `WebRtc_last_delay` | 返回延迟估计器最近一次估计的延迟值。 | 已确认（静态）、重点复核 | — |
| [0x8b02c](0x8b02c.c) | `WebRtc_last_delay_quality` | 返回最近延迟估计的质量评分（以 0x4000 为上限的归一化值）。 | 已确认（静态）、重点复核 | — |
| [0x8b03c](0x8b03c.c) | `WebRtc_CreateBuffer` | 创建环形缓冲：分配元数据结构和元素数组，记录元素数与元素字节宽。 | 已确认（静态）、重点复核 | — |
| [0x8b07c](0x8b07c.c) | `WebRtc_InitBuffer` | 初始化环形缓冲：清除读写指针/回绕标记并清零数据区。 | 已确认（静态）、重点复核 | — |
| [0x8b0a8](0x8b0a8.c) | `WebRtc_FreeBuffer` | 释放环形缓冲的数据数组和元数据结构。 | 已确认（静态）、重点复核 | — |
| [0x8b0c0](0x8b0c0.c) | `WebRtc_available_read` | 查询环形缓冲当前可读元素数，考虑回绕标志。 | 已确认（静态）、重点复核 | — |
| [0x8b0dc](0x8b0dc.c) | `WebRtc_available_write` | 查询环形缓冲当前可写元素数。 | 已确认（静态）、重点复核 | — |
| [0x8b0ec](0x8b0ec.c) | `WebRtc_WriteBuffer` | 向环形缓冲写入样本：按可写空间截断并分两段拷贝处理环绕。 | 已确认（静态）、重点复核 | — |
| [0x8b168](0x8b168.c) | `WebRtc_MoveReadPtr` | 移动环形缓冲读指针：按可用读写量夹紧偏移并处理跨越边界时的回绕标志。 | 已确认（静态）、重点复核 | — |
| [0x8b1ac](0x8b1ac.c) | `WebRtc_ReadBuffer` | 从环形缓冲读取样本：按可读量截断并支持跨尾部分段拷贝或返回内部指针。 | 已确认（静态）、重点复核 | — |
| [0x8b238](0x8b238.c) | `WebRtc_FreeBinaryDelayEstimatorFarend` | 释放二元延迟估计远端句柄的两个历史数组和对象。 | 已确认（静态）、重点复核 | — |
| [0x8b258](0x8b258.c) | `WebRtc_CreateBinaryDelayEstimatorFarend` | 创建二元延迟估计远端状态：分配 0xc 字节结构和两套历史长度数组。 | 已确认（静态）、重点复核 | — |
| [0x8b29c](0x8b29c.c) | `WebRtc_InitBinaryDelayEstimatorFarend` | 初始化二元延迟估计远端历史：将两套数组全部清零并断言句柄非空。 | 已确认（静态）、重点复核 | — |
| [0x8b2e0](0x8b2e0.c) | `WebRtc_AddBinaryFarSpectrum` | 加入一帧二元远频谱：平移历史数组、写入当前掩码并计算其 popcount。 | 已确认（静态）、重点复核 | — |
| [0x8b368](0x8b368.c) | `WebRtc_FreeBinaryDelayEstimator` | 释放二元延迟估计近端对象及其 4 个历史/直方图数组。 | 已确认（静态）、重点复核 | — |
| [0x8b394](0x8b394.c) | `WebRtc_CreateBinaryDelayEstimator` | 创建二元延迟估计器：基于远端历史长度分配近端谱、延迟候选、直方图及质量数组。 | 已确认（静态）、重点复核 | — |
| [0x8b41c](0x8b41c.c) | `WebRtc_InitBinaryDelayEstimator` | 初始化二元延迟估计器：清零历史数组，把延迟值和状态置为初始哨兵值。 | 已确认（静态）、重点复核 | — |
| [0x8b4b4](0x8b4b4.c) | `WebRtc_binary_last_delay` | 返回二元延迟估计器最近一次延迟值。 | 已确认（静态）、重点复核 | — |
| [0x8b4dc](0x8b4dc.c) | `WebRtc_binary_last_delay_quality` | 返回二元延迟估计质量，按 0x4000 减去质量累计值并钳位非负。 | 已确认（静态）、重点复核 | — |
| [0x8b50c](0x8b50c.c) | `WebRtc_MeanEstimatorFix` | 定点均值估计器更新：按右移步长把估计值向目标值逼近。 | 已确认（静态）、重点复核 | — |
| [0x8b52c](0x8b52c.c) | `WebRtc_ProcessBinarySpectrum` | 处理二元频谱输入并估计延迟：维护历史统计、执行鲁棒验证/滞回选择并返回延迟值。 | 已确认（静态）、重点复核 | — |
| [0x8bb90](0x8bb90.c) | `WebRtcSpl_Resample48khzTo16khz` | 把 48 kHz PCM 重采样到 16 kHz：先低通半带抽取到 24 kHz，再经 48→32 与半带抽取得到 16 kHz。 | 已确认（静态）、重点复核 | — |
| [0x8bc30](0x8bc30.c) | `WebRtcSpl_ResetResample48khzTo16khz` | 重置 48 kHz 到 16 kHz 重采样器的 0x20 个状态单元。 | 已确认（静态）、重点复核 | — |
| [0x8bc6c](0x8bc6c.c) | `WebRtcSpl_Resample16khzTo48khz` | 把 16 kHz PCM 重采样到 48 kHz：先 2 倍上采样，再经 32→24 与 2 倍上采样输出。 | 已确认（静态）、重点复核 | — |
| [0x8bd08](0x8bd08.c) | `WebRtcSpl_ResetResample16khzTo48khz` | 重置 16 kHz 到 48 kHz 重采样器的 0x18 个状态单元。 | 已确认（静态）、重点复核 | — |
| [0x8bd3c](0x8bd3c.c) | `WebRtcSpl_Resample48khzTo8khz` | 把 48 kHz PCM 重采样到 8 kHz：先半带抽取，再低通半带抽取、48→32 重采样和最终半带抽取。 | 已确认（静态）、重点复核 | — |
| [0x8bdec](0x8bdec.c) | `WebRtcSpl_ResetResample48khzTo8khz` | 重置 48 kHz 到 8 kHz 重采样器的 0x28 个状态单元。 | 已确认（静态）、重点复核 | — |
| [0x8be40](0x8be40.c) | `WebRtcSpl_Resample8khzTo48khz` | 把 8 kHz PCM 重采样到 48 kHz：2 倍上采样后经 32→24、2 倍整数上采样和 2 倍转短上采样。 | 已确认（静态）、重点复核 | — |
| [0x8bef4](0x8bef4.c) | `WebRtcSpl_ResetResample8khzTo48khz` | 重置 8 kHz 到 48 kHz 重采样器的 0x20 个状态单元。 | 已确认（静态）、重点复核 | — |
| [0x8bf38](0x8bf38.c) | `WebRtcSpl_CreateRealFFTC` | 创建实数 FFT C 实现句柄：校验阶数并分配保存 FFT 阶数的小结构。 | 已确认（静态）、重点复核 | — |
| [0x8bf50](0x8bf50.c) | `WebRtcSpl_FreeRealFFTC` | 释放实数 FFT C 实现句柄。 | 已确认（静态）、重点复核 | — |
| [0x8bf58](0x8bf58.c) | `WebRtcSpl_RealForwardFFTC` | 执行实数正向 FFT：把实数输入装成复数数组，位反转后调用复数 FFT 并输出 N+2 个 16 位谱值。 | 已确认（静态）、重点复核 | — |
| [0x8c090](0x8c090.c) | `WebRtcSpl_RealInverseFFTC` | 执行实数逆 FFT：从实数谱恢复复数谱，做位反转和复数 IFFT 后输出实数样本。 | 已确认（静态）、重点复核 | — |
| [0x8c1c4](0x8c1c4.c) | `WebRtcSpl_VectorBitShiftW16` | 对 16 位向量做位右移或左移：按 param\_4 正负选择方向并逐元素写入目标。 | 已确认（静态）、重点复核 | — |
| [0x8c380](0x8c380.c) | `WebRtcSpl_VectorBitShiftW32` | 对 32 位向量做位右移或左移。 | 已确认（静态）、重点复核 | — |
| [0x8c498](0x8c498.c) | `WebRtcSpl_VectorBitShiftW32ToW16` | 对 32 位向量做移位并饱和转换为 16 位输出。 | 已确认（静态）、重点复核 | — |
| [0x8c514](0x8c514.c) | `WebRtcSpl_ScaleVector` | 按定点增益缩放 16 位向量并右移，结果写入目标缓冲。 | 已确认（静态）、重点复核 | — |
| [0x8c618](0x8c618.c) | `WebRtcSpl_ScaleVectorWithSat` | 按定点增益缩放 16 位向量并在结果越界时饱和。 | 已确认（静态）、重点复核 | — |
| [0x8c65c](0x8c65c.c) | `WebRtcSpl_ScaleAndAddVectors` | 计算两个 16 位向量的定点缩放和：对每元素分别乘积移位后相加。 | 已确认（静态）、重点复核 | — |
| [0x8c838](0x8c838.c) | `WebRtcSpl_ScaleAndAddVectorsWithRoundC` | 带舍入地计算两路定点缩放向量之和并输出 16 位结果。 | 已确认（静态）、重点复核 | — |
| [0x8ca54](0x8ca54.c) | `WebRtcSpl_ComplexFFT` | 执行定点复数 FFT：对 2^order 个复数点做位反转、旋转因子蝶形和可选归一化。 | 已确认（静态）、重点复核 | — |
| [0x8cc08](0x8cc08.c) | `WebRtcSpl_ComplexIFFT` | 执行定点复数逆 FFT：按阶数做旋转因子蝶形并处理归一化。 | 已确认（静态）、重点复核 | — |
| [0x8ce20](0x8ce20.c) | `WebRtcSpl_Resample48khzTo32khz` | 执行 48 kHz 到 32 kHz 的 3:2 多相 FIR 重采样。 | 已确认（静态）、重点复核 | — |
| [0x8d2e0](0x8d2e0.c) | `WebRtcSpl_Resample32khzTo24khz` | 执行 32 kHz 到 24 kHz 的 4:3 多相 FIR 重采样。 | 已确认（静态）、重点复核 | — |
| [0x8d738](0x8d738.c) | `WebRtcSpl_Resample44khzTo32khz` | 执行 44.1 kHz 到 32 kHz 的分数倍重采样：对每 11 点输入块生成 8 点输出。 | 已确认（静态）、重点复核 | — |
| [0x8da70](0x8da70.c) | `WebRtcSpl_DownsampleFastC` | 定点抽取滤波：按步长抽取输入并与滤波器系数做乘加后饱和输出 16 位样本。 | 已确认（静态）、重点复核 | — |
| [0x8dc30](0x8dc30.c) | `WebRtcSpl_DownBy2IntToShort` | 二倍抽取并转换为 16 位：用四条全通支路滤波、相加后输出半长带饱和样本。 | 已确认（静态）、重点复核 | — |
| [0x8dfa8](0x8dfa8.c) | `WebRtcSpl_DownBy2ShortToInt` | 二倍抽取 16 位到 32 位整数：对奇偶样本分别经过两条全通支路后合并输出。 | 已确认（静态）、重点复核 | — |
| [0x8e078](0x8e078.c) | `WebRtcSpl_UpBy2ShortToInt` | 二倍插值 16 位到 32 位整数：每输入样本通过两条全通支路产生两个输出点。 | 已确认（静态）、重点复核 | — |
| [0x8e144](0x8e144.c) | `WebRtcSpl_UpBy2IntToInt` | 二倍插值 32 位整数到 32 位整数：用全通支路从每输入点产生两个输出点。 | 已确认（静态）、重点复核 | — |
| [0x8e228](0x8e228.c) | `WebRtcSpl_UpBy2IntToShort` | 二倍插值 32 位整数并饱和转换为 16 位：每输入样本输出两个 short。 | 已确认（静态）、重点复核 | — |
| [0x8e350](0x8e350.c) | `WebRtcSpl_LPBy2ShortToInt` | 低通并二倍抽取 16 位到 32 位整数：利用全通 QMF 支路滤波后降采样。 | 已确认（静态）、重点复核 | — |
| [0x8e504](0x8e504.c) | `WebRtcSpl_LPBy2IntToInt` | 低通并二倍抽取 32 位整数到 32 位整数。 | 已确认（静态）、重点复核 | — |
| [0x8e6e0](0x8e6e0.c) | `WebRtcSpl_MemSetW16` | 把 16 位数组填充为指定值，支持 SIMD 8 元素块和尾部处理。 | 已确认（静态）、重点复核 | — |
| [0x8e73c](0x8e73c.c) | `WebRtcSpl_MemSetW32` | 把 32 位数组填充为指定值，支持 4 元素块和尾部处理。 | 已确认（静态）、重点复核 | — |
| [0x8e780](0x8e780.c) | `WebRtcSpl_MemCpyReversedOrder` | 把 16 位样本按逆序复制到目标数组。 | 已确认（静态）、重点复核 | — |
| [0x8e878](0x8e878.c) | `WebRtcSpl_CopyFromEndW16` | 调用 memcpy 复制指定字节数的内存。 | 已注释 | — |
| [0x8e890](0x8e890.c) | `WebRtcSpl_ZerosArrayW16` | 清零 16 位数组并返回元素个数。 | 已确认（静态）、重点复核 | — |
| [0x8e8a0](0x8e8a0.c) | `WebRtcSpl_ZerosArrayW32` | 清零 32 位数组并返回元素个数。 | 已确认（静态）、重点复核 | — |
| [0x8e8b0](0x8e8b0.c) | `WebRtcSpl_OnesArrayW16` | 把 16 位数组全部置为 1。 | 已确认（静态）、重点复核 | — |
| [0x8e930](0x8e930.c) | `WebRtcSpl_OnesArrayW32` | 把 32 位数组全部置为 1。 | 已确认（静态）、重点复核 | — |
| [0x8e988](0x8e988.c) | `WebRtcSpl_ReflCoefToLpc` | 把反射系数转换为线性预测系数：递推更新 LPC 多项式的各阶系数并写输出。 | 已确认（静态）、重点复核 | — |
| [0x8eb28](0x8eb28.c) | `WebRtcSpl_DivU32U16` | 执行无符号 32 位除以无符号 16 位，除数为零返回 0xffffffff。 | 已确认（静态）、重点复核 | — |
| [0x8eb38](0x8eb38.c) | `WebRtcSpl_DivW32W16` | 执行有符号 32 位除以有符号 16 位，除数为零返回 INT\_MAX。 | 已确认（静态）、重点复核 | — |
| [0x8eb48](0x8eb48.c) | `WebRtcSpl_DivW32W16ResW16` | 执行有符号 32 位除以有符号 16 位并把结果截断为 16 位。 | 已确认（静态）、重点复核 | — |
| [0x8eb5c](0x8eb5c.c) | `WebRtcSpl_DivResultInQ31` | 计算两数比值的 Q31 定点结果：以 31 次恢复除法迭代逐位确定商并处理符号。 | 已确认（静态）、重点复核 | — |
| [0x8eba0](0x8eba0.c) | `WebRtcSpl_DivW32HiLow` | 用 32 位高/低半字比值计算定点商：基于乘法迭代近似后返回 Q 格式结果。 | 已确认（静态）、重点复核 | — |
| [0x8ebfc](0x8ebfc.c) | `WebRtcSpl_IncreaseSeed` | 将 \*param\_1 \* 0x10dcd + 1 &amp; 0x7fffffff 写入 \*param\_1。 | 已注释 | — |
| [0x8ec18](0x8ec18.c) | `WebRtcSpl_RandU` | 生成 16 位均匀伪随机数：推进种子并取高 16 位。 | 已确认（静态）、重点复核 | — |
| [0x8ec24](0x8ec24.c) | `WebRtcSpl_RandN` | 生成 16 位近似高斯伪随机数：推进种子并按高 9 位索引查找 DAT\_000bff48 表。 | 已确认（静态）、重点复核 | — |
| [0x8ec3c](0x8ec3c.c) | `WebRtcSpl_RandUArray` | 用均匀随机数填充 16 位数组并返回长度。 | 已确认（静态）、重点复核 | — |
| [0x8ec5c](0x8ec5c.c) | `WebRtcSpl_AllPassQMF` | 执行全通 QMF 滤波：对子带样本做状态更新、系数乘加和饱和处理。 | 已确认（静态）、重点复核 | — |
| [0x8eef4](0x8eef4.c) | `WebRtcSpl_AnalysisQMF` | 执行 QMF 分析滤波：把宽带 PCM 分为两个半采样率子带并输出。 | 已确认（静态）、重点复核 | — |
| [0x8efe4](0x8efe4.c) | `WebRtcSpl_SynthesisQMF` | 执行 QMF 合成滤波：把两个子带样本经全通滤波和加减组合还原为宽带 PCM。 | 已确认（静态）、重点复核 | — |
| [0x8f0f0](0x8f0f0.c) | `WebRtcSpl_Energy` | 计算 16 位向量的能量：先确定移位量再累加平方并按该移位缩放。 | 已确认（静态）、重点复核 | — |
| [0x8f1ec](0x8f1ec.c) | `WebRtcSpl_CrossCorrelationC` | 计算 16 位向量的互相关：对每个滞后位置做乘加并按 scale 移位输出。 | 已确认（静态）、重点复核 | — |
| [0x8f364](0x8f364.c) | `WebRtcSpl_DotProductWithScale` | 计算两段 16 位向量的点积并按指定右移量缩放结果。 | 已确认（静态）、重点复核 | — |
| [0x8f4a8](0x8f4a8.c) | `FUN_0008f4a8` | 对两组 9 抽头样本与滤波器系数做乘加并加 0x4000 舍入，产生两个 32 位滤波中间值。 | 已确认（静态）、重点复核 | — |
| [0x8f568](0x8f568.c) | `FUN_0008f568` | 对两组 9 抽头样本做定点 FIR 乘加，右移 15 位并饱和为 16 位输出。 | 已确认（静态）、重点复核 | — |
| [0x8f668](0x8f668.c) | `WebRtcSpl_Resample22khzTo16khz` | 把 22 kHz PCM 重采样到 16 kHz：先 2 倍上采样，经 44→32 kHz 重采样后再 2 倍抽取输出。 | 已确认（静态）、重点复核 | — |
| [0x8f704](0x8f704.c) | `WebRtcSpl_ResetResample22khzTo16khz` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x8f70c](0x8f70c.c) | `WebRtcSpl_Resample16khzTo22khz` | 把 16 kHz PCM 重采样到 22 kHz：每 0x28 点经 2 倍上采样和 9 抽头滤波生成 0x6e 点输出。 | 已确认（静态）、重点复核 | — |
| [0x8f954](0x8f954.c) | `WebRtcSpl_ResetResample16khzTo22khz` | 重置 16 kHz 到 22 kHz 重采样器的 16 个状态字。 | 已确认（静态）、重点复核 | — |
| [0x8f96c](0x8f96c.c) | `WebRtcSpl_Resample22khzTo8khz` | 把 22 kHz PCM 重采样到 8 kHz：低通半带抽取、44→32 kHz 重采样后再抽取输出。 | 已确认（静态）、重点复核 | — |
| [0x8fa08](0x8fa08.c) | `WebRtcSpl_ResetResample22khzTo8khz` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x8fa10](0x8fa10.c) | `WebRtcSpl_ResetResample8khzTo22khz` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x8fa18](0x8fa18.c) | `WebRtcSpl_32khzTo22khzIntToInt` | 把 32 kHz 整数样本重采样到 22 kHz 整数样本，每 16 点输入产生 11 点输出。 | 已确认（静态）、重点复核 | — |
| [0x8fc50](0x8fc50.c) | `WebRtcSpl_Resample8khzTo22khz` | 把 8 kHz PCM 重采样到 22 kHz：每 0x28 点经 2 倍上采样、32→22 kHz 转换和 2 倍插值输出 0x6e 点。 | 已确认（静态）、重点复核 | — |
| [0x8fcec](0x8fcec.c) | `WebRtcSpl_ComplexBitReverse` | 对复数 FFT 数组执行位反转置换：小阶查表交换，大阶用位逆序算法交换。 | 已确认（静态）、重点复核 | — |
| [0x8fd7c](0x8fd7c.c) | `WebRtcSpl_SqrtLocal` | 计算定点平方根的局部修正项：以高 16 位乘加迭代逼近 sqrt 结果。 | 已确认（静态）、重点复核 | — |
| [0x8fdd0](0x8fdd0.c) | `WebRtcSpl_Sqrt` | 计算 32 位整数的定点平方根：按前导零缩放输入，调用局部平方根近似后还原规格。 | 已确认（静态）、重点复核 | — |
| [0x8fe78](0x8fe78.c) | `WebRtcSpl_Init` | 执行 WebRtcSpl 模块的一次性初始化调用。 | 已确认（静态）、重点复核 | — |
| [0x8fe8c](0x8fe8c.c) | `WebRtcSpl_DownsampleBy2` | 对 16 位样本做二倍抽取：用 8 个滤波状态做全通低通滤波后输出半长样本。 | 已确认（静态）、重点复核 | — |
| [0x90008](0x90008.c) | `WebRtcSpl_UpsampleBy2` | 对 16 位样本做二倍插值：用 8 个滤波状态产生两倍长度样本。 | 已确认（静态）、重点复核 | — |
| [0x90188](0x90188.c) | `WebRtcSpl_GetScalingSquare` | 为向量平方和计算选择防溢出的缩放移位量。 | 已确认（静态）、重点复核 | — |
| [0x903e8](0x903e8.c) | `WebRtcSpl_SqrtFloor` | 整数平方根向下取整：按数值大小分段并用结果增量比较逼近 floor(sqrt)。 | 已确认（静态）、重点复核 | — |
| [0x9053c](0x9053c.c) | `FUN_0009053c` | 对隔点抽取的语音样本做两级全通滤波并计算和差，输出 QMF 子带样本。 | 已确认（静态）、重点复核 | — |
| [0x906d8](0x906d8.c) | `FUN_000906d8` | 计算一段 16 位帧的对数能量并更新两组 VAD 特征输出。 | 已确认（静态）、重点复核 | — |
| [0x907b0](0x907b0.c) | `WebRtcVad_CalculateFeatures` | 计算 VAD 的 6 个子带对数能量特征：分帧滤波后逐带汇总。 | 已确认（静态）、重点复核 | — |
| [0x90c48](0x90c48.c) | `WebRtcVad_GaussianProbability` | 在给定均值和方差下计算高斯概率并更新 VAD 特征统计量。 | 已确认（静态）、重点复核 | — |
| [0x90cb4](0x90cb4.c) | `WebRtcVad_Create` | 创建并初始化 WebRTC VAD 实例。 | 已确认（静态）、重点复核 | — |
| [0x90ce4](0x90ce4.c) | `WebRtcVad_Free` | 释放 WebRTC VAD 实例。 | 已确认（静态）、重点复核 | — |
| [0x90cf8](0x90cf8.c) | `WebRtcVad_Init` | 将调用转交给 WebRtcVad\_InitCore。 | 已注释 | — |
| [0x90cfc](0x90cfc.c) | `WebRtcVad_set_mode` | 设置 VAD 检测模式并校验实例魔数。 | 已确认（静态）、重点复核 | — |
| [0x90d10](0x90d10.c) | `WebRtcVad_ValidRateAndFrameLength` | 校验 VAD 支持的采样率及 10/20/30 ms 帧长组合。 | 已确认（静态）、重点复核 | — |
| [0x90d68](0x90d68.c) | `WebRtcVad_Process` | 执行 VAD 检测：校验采样率和帧长后按 8/16/32/48 kHz 路径判决并归一化为 0/1/-1。 | 已确认（静态）、重点复核 | — |
| [0x90df8](0x90df8.c) | `WebRtcVad_set_mode_core` | 配置 VAD 各模式下的检测阈值、噪声/语音概率参数和最小统计参数。 | 已确认（静态）、重点复核 | — |
| [0x90f20](0x90f20.c) | `WebRtcVad_InitCore` | 初始化 VAD 实例内部状态：清除特征/历史缓存、重置重采样器、写入默认阈值并设为 mode 0。 | 已确认（静态）、重点复核 | — |
| [0x910c4](0x910c4.c) | `WebRtcVad_CalcVad8khz` | 执行 8 kHz VAD 判决：提取子带特征、更新自适应噪声模型和最小统计并输出语音/非语音状态。 | 已确认（静态）、重点复核 | — |
| [0x91788](0x91788.c) | `WebRtcVad_CalcVad48khz` | 将 48 kHz 输入分块重采样到 8 kHz 后执行 VAD 判决。 | 已确认（静态）、重点复核 | — |
| [0x9180c](0x9180c.c) | `WebRtcVad_CalcVad32khz` | 将 32 kHz 输入经两级 2:1 抽取降到 8 kHz 后执行 VAD 判决。 | 已确认（静态）、重点复核 | — |
| [0x91844](0x91844.c) | `WebRtcVad_CalcVad16khz` | 将 16 kHz 输入做 2:1 抽取到 8 kHz 后执行 VAD 判决。 | 已确认（静态）、重点复核 | — |
| [0x91868](0x91868.c) | `WebRtcVad_Downsampling` | 执行二倍抽取滤波：用两路全通状态和系数 0x147b/0x570 将输入降采样一半。 | 已确认（静态）、重点复核 | — |
| [0x918d8](0x918d8.c) | `WebRtcVad_FindMinimum` | 更新 VAD 各通道的最小能量统计：保存当前值、滑动历史窗口并递推最小跟踪值。 | 已确认（静态）、重点复核 | — |
| [0x91b34](0x91b34.c) | `lib_webrtc_process` | 执行 WebRTC 语音增强处理链：加锁后依次运行 AEC、NS 和 AGC，并更新 AGC 状态。 | 已确认（静态）、重点复核 | — |
| [0x91c14](0x91c14.c) | `lib_webrtc_buffer_farend` | 向 AEC 远端参考缓冲写入一帧远端语音数据。 | 已确认（静态）、重点复核 | — |
| [0x91c4c](0x91c4c.c) | `lib_resample_pcm_48_to_8` | 把 48 kHz 下行 PCM 重采样为 8 kHz，并在 30 ms（0x3c0 样本）时处理第二段。 | 已确认（静态）、重点复核 | — |
| [0x91c90](0x91c90.c) | `lib_resample_pcm_8_to_48` | 把 8 kHz 语音重采样为 48 kHz，并在 20 ms（0xa0 样本）时处理第二段。 | 已确认（静态）、重点复核 | — |
| [0x91cdc](0x91cdc.c) | `lib_resampler_init` | 调用 memset 按字节填充内存。 | 已注释 | — |
| [0x91d20](0x91d20.c) | `lib_resampler_finish` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0x91d24](0x91d24.c) | `lib_webrtc_finish` | 释放 WebRTC 语音增强链并清空全局实例与状态。 | 已确认（静态）、重点复核 | — |
| [0x91d84](0x91d84.c) | `lib_webrtc_init` | 按选项位初始化 WebRTC 语音增强模块：创建并配置 AEC、AGC、NS 实例。 | 已确认（静态）、重点复核 | — |
| [0x91e88](0x91e88.c) | `cvsd_plc_rcos` | 查询 CVSD PLC 余弦窗系数表，越界返回 0。 | 已确认（静态）、重点复核 | — |
| [0x91ea8](0x91ea8.c) | `cvsd_plc_pattern_match` | 在 256 个候选偏移上对 32 点历史/模板片段做归一化互相关，返回最佳匹配位置。 | 已确认（静态）、重点复核 | — |
| [0x91f4c](0x91f4c.c) | `cvsd_plc_amplitude_match` | 估计 CVSD PLC 幅度匹配增益：将两段样本转浮点后供丢失帧幅度缩放使用。 | 已确认（静态）、重点复核 | — |
| [0x91fe8](0x91fe8.c) | `cvsd_plc_crop_sample` | 将浮点补偿样本钳位到 16 位 PCM 范围并取整返回。 | 已确认（静态）、重点复核 | — |
| [0x92028](0x92028.c) | `lib_cvsd_plc_init` | 按字节填充内存（memset）。 | 已注释 | — |
| [0x9203c](0x9203c.c) | `lib_cvsd_plc_process_data` | 执行 CVSD 丢包隐藏处理：正常帧复制并更新历史，丢包帧利用历史做模式匹配、幅度匹配和余弦窗淡入淡出生成长度匹配的补偿 PCM。 | 已确认（静态）、重点复核 | — |
| [0x92b1c](0x92b1c.c) | `_DT_FINI` | 直接返回，伪代码中未见其他操作。 | 已注释 | — |
| [0xa227c](0xa227c.c) | `FUN_000a227c` | BW2231 内嵌 QCA 补丁 0x19b08，调用多个安装函数，按顺序把补丁内的 Thumb 指针写入回调表。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa246c](0xa246c.c) | `<EXTERNAL>::thunk_EXT_FUN_10097e8a` | BW2231 内嵌 QCA 补丁 0x19cf8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10097e8a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa2478](0xa2478.c) | `<EXTERNAL>::thunk_EXT_FUN_10000a6c` | BW2231 内嵌 QCA 补丁 0x19d04 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10000a6c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa2484](0xa2484.c) | `<EXTERNAL>::thunk_EXT_FUN_1009775c` | BW2231 内嵌 QCA 补丁 0x19d10 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1009775c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa2490](0xa2490.c) | `<EXTERNAL>::thunk_EXT_FUN_10005492` | BW2231 内嵌 QCA 补丁 0x19d1c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10005492，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa249c](0xa249c.c) | `<EXTERNAL>::thunk_EXT_FUN_1001ff74` | BW2231 内嵌 QCA 补丁 0x19d28 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1001ff74，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa24a8](0xa24a8.c) | `<EXTERNAL>::thunk_EXT_FUN_1001ff94` | BW2231 内嵌 QCA 补丁 0x19d34 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1001ff94，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa24b4](0xa24b4.c) | `FUN_000a24b4` | BW2231 内嵌 QCA 补丁 0x19d40，初始化两个半字参数，标志为 1 时把暂存字节移到另一记录并清空状态，最后以 2 调用通知槽。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa260c](0xa260c.c) | `FUN_000a260c` | BW2231 内嵌 QCA 补丁 0x19e98，把活动项上限限制为 10，区分 0xffff、0xff 哨兵与指定编号，查找记录并按日志标志报告结果。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa279e](0xa279e.c) | `FUN_000a279e` | BW2231 内嵌 QCA 补丁 0x1a02a，按第二参数分派厂商消息，0x6d 分支检查输入 +3 并用 +4 的值乘以 1000 计算计时参数，收尾时交还输入消息。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa2bca](0xa2bca.c) | `FUN_000a2bca` | BW2231 内嵌 QCA 补丁 0x1a456，暂时清除 0x2948 记录 +2 字节，调用中间处理后恢复原值，再转到收尾处理。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa2be8](0xa2be8.c) | `FUN_000a2be8` | BW2231 内嵌 QCA 补丁 0x1a474，申请类型 0xfd56 的响应，检查输入 +4 的类型和当前状态，将状态码和输入 +3 写到响应 +5 与 +6 后提交。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa2fce](0xa2fce.c) | `FUN_000a2fce` | BW2231 内嵌 QCA 补丁 0x1a85a，先经表槽查找输入项，成功时从关联对象取值交给另一回调，失败时输出 0x7f，返回查询状态。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa2ff8](0xa2ff8.c) | `FUN_000a2ff8` | BW2231 内嵌 QCA 补丁 0x1a884，按输入 +3 选择 0 至 6 的子命令，组装长度可变的 0xfd70 响应并提交，越界路径设置错误状态。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa46d8](0xa46d8.c) | `FUN_000a46d8` | BW2231 内嵌 QCA 补丁 0x1bf64，按编号定位 0xc0004068 起的配置字，依据第二参数与编号是否小于 32 选择寄存器组，用单位置位掩码更新输出。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa4ab0](0xa4ab0.c) | `FUN_000a4ab0` | BW2231 内嵌 QCA 补丁 0x1c33c，首次使用时在 0x28f54 建立四个 8 字节表项，遍历编号 0 至 3，匹配后从该项 +4 尾跳到回调。 | 内层指令已复核、重点复核、只读候选 | conditional 补丁内的间接尾跳取决于函数指针 表中初始指针依次为 0x1c15b、0x1c28f、0x1c229、0x1c1b1。已初始化路径直接用表中当前指针，运行时值待核 |
| [0xa4b8e](0xa4b8e.c) | `FUN_000a4b8e` | BW2231 内嵌 QCA 补丁 0x1c41a，将两组四字节时长合并成八项表，依据总和和配置字节初始化序号并提交编号 0x19 的通知。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa4c14](0xa4c14.c) | `FUN_000a4c14` | BW2231 内嵌 QCA 补丁 0x1c4a0，在八项时长表内跳过零值，按下标奇偶切换输出，并用当前值乘 50 设定下一次间隔。全零时取消并归零。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa4cc0](0xa4cc0.c) | `FUN_000a4cc0` | BW2231 内嵌 QCA 补丁 0x1c54c，未启用时清 0xc0002080 的低 11 位，启用后计算两组有符号差，限制到 −16 至 15 并写入低位字段。配置值为零时按条件记录信息。 | 内层指令已复核、重点复核、只读候选 | conditional 配置字节为空时经 0x1089c 槽输出信息 BX r3 的条件分支从 0x1089c 读取函数指针，实际输出目标取决于当前表值 |
| [0xa4df0](0xa4df0.c) | `FUN_000a4df0` | BW2231 内嵌 QCA 补丁 0x1c67c，将连续四个字复制到栈上，交给外部入口处理后调用收尾函数。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa4e10](0xa4e10.c) | `FUN_000a4e10` | BW2231 内嵌 QCA 补丁 0x1c69c，分别检查两组六字节地址是否有非零内容，符合条件时把对应地址交给同一处理入口。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa4e7a](0xa4e7a.c) | `FUN_000a4e7a` | BW2231 内嵌 QCA 补丁 0x1c706，将 0x1c67d 和 0x1c69d 两个 Thumb 指针分别写入 0x13038、0x13068，登记两个回调。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa5490](0xa5490.c) | `FUN_000a5490` | BW2231 内嵌 QCA 补丁 0x1cd1c，先检查 0x251c 的状态位，按共享记录和多组参数更新 0x370c 的阈值与标志，末尾将 +0x12 置 1。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa5e6c](0xa5e6c.c) | `FUN_000a5e6c` | BW2231 内嵌 QCA 补丁 0x1d6f8，检查全局使能位，累计输入状态并用逐次清最低置位的方法统计位数，再按结果调整标志并提交回调。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa5f7c](0xa5f7c.c) | `FUN_000a5f7c` | BW2231 内嵌 QCA 补丁 0x1d808，空指针直接返回，否则将首字节置零，在 +2、+4 和 +6 依次写半字 0x1000、0、0。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa5f90](0xa5f90.c) | `FUN_000a5f90` | BW2231 内嵌 QCA 补丁 0x1d81c，将链表中多段数据顺序合并到缓冲，根据状态选择暂存区并处理尾部半字，返回输出半字数。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa6106](0xa6106.c) | `FUN_000a6106` | BW2231 内嵌 QCA 补丁 0x1d992，按链表各节点的长度从连续缓冲中分发数据，维护尾部半字与处理状态，返回已处理的半字数。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa6392](0xa6392.c) | `FUN_000a6392` | BW2231 内嵌 QCA 补丁 0x1dc1e，检查分段位、长度与对象标志，核对内外长度并更新 +0x8c 的位图，部分路径发送 0x20000 通知。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa7dca](0xa7dca.c) | `FUN_000a7dca` | BW2231 内嵌 QCA 补丁 0x1f656，依据 +0xc 的总长遍历变长字段，按类型选择 2、4 或 16 字节的标识长度并查找匹配项。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa7ea8](0xa7ea8.c) | `FUN_000a7ea8` | BW2231 内嵌 QCA 补丁 0x1f734，筛选地址类型及最高两位，组装地址的三字节片段供回调计算，比对返回的三个字节后给出匹配结果。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa82e0](0xa82e0.c) | `FUN_000a82e0` | BW2231 内嵌 QCA 补丁 0x1fb6c，记录对象编号和输入状态，按 0x5b、0x5e 等类型分派，更新输出标志并按条件提交 0x10000 事件。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa8784](0xa8784.c) | `FUN_000a8784` | BW2231 内嵌 QCA 补丁 0x20010，同时检查全局字节大于 7 和回调返回记录的位 5，仅在条件满足时转交首参数。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa87a4](0xa87a4.c) | `FUN_000a87a4` | BW2231 内嵌 QCA 补丁 0x20030，查询回调返回零时，按 +0xad 的编号在状态表中置位掩码 2 并转交原函数，否则提交 0x6e 通知。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa8e5e](0xa8e5e.c) | `FUN_000a8e5e` | BW2231 内嵌 QCA 补丁 0x206ea，按对象 +0xad 的字节编号，将回调返回值写入四字节步长的表项，再转交对象。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa8e7a](0xa8e7a.c) | `FUN_000a8e7a` | BW2231 内嵌 QCA 补丁 0x20706，若 +0x28 有关联对象则将配置字节写入其下级记录 +0x26，再依次调用原处理和补充处理。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa8ea8](0xa8ea8.c) | `FUN_000a8ea8` | BW2231 内嵌 QCA 补丁 0x20734，单条 BX LR 立即返回，保留传入的寄存器和内存。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa8fda](0xa8fda.c) | `FUN_000a8fda` | BW2231 内嵌 QCA 补丁 0x20866，以 +0xad 的编号查 8 字节表，要求编号小于 23，类型 1 时将计算值翻倍，类型 3 时限制乘数不超过 16。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa90fe](0xa90fe.c) | `FUN_000a90fe` | BW2231 内嵌 QCA 补丁 0x2098a，反复通过表槽获取消息，依据关联对象和消息类型调整标志并转发，每项处理后释放，空队列时结束。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa994e](0xa994e.c) | `FUN_000a994e` | BW2231 内嵌 QCA 补丁 0x211da，结合地址表开关、索引 0xff 和对象 +0x3c 的标志选择来源，更新 +0x3d 起的六字节地址。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa99c6](0xa99c6.c) | `FUN_000a99c6` | BW2231 内嵌 QCA 补丁 0x21252，以索引同时访问 0x48 和 8 字节记录，检查标志并用地址字段查询编号，按结果更新对应项目。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa9be6](0xa9be6.c) | `FUN_000a9be6` | BW2231 内嵌 QCA 补丁 0x21472，记录当前查询结果，从指定编号起处理最多十项地址记录，再按状态决定是否继续刷新后续项。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa9c64](0xa9c64.c) | `FUN_000a9c64` | BW2231 内嵌 QCA 补丁 0x214f0，原处理返回零时仅保留下级记录 +0x1a 的低位，刷新地址并调用空回调 0x20734。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa9eb2](0xa9eb2.c) | `FUN_000a9eb2` | BW2231 内嵌 QCA 补丁 0x2173e，检查关联记录 +0x8e 的标志后读取对象状态，值变化时更新 +0xe5，并通过两个表槽继续处理。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xa9f6e](0xa9f6e.c) | `FUN_000a9f6e` | BW2231 内嵌 QCA 补丁 0x217fa，申请 0x8c 字节工作区，经回调填充候选项后遍历计算限制值，最后经表槽回收缓冲。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaa37a](0xaa37a.c) | `FUN_000aa37a` | BW2231 内嵌 QCA 补丁 0x21c06，先调用原处理，若第二参数 +0x29 为零则把第一参数 +0x10 的关联项交给回调。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaacfa](0xaacfa.c) | `FUN_000aacfa` | BW2231 内嵌 QCA 补丁 0x22586，检查配置字节的位 1，决定使用 0x14bdc 槽回调还是原处理。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xab36a](0xab36a.c) | `FUN_000ab36a` | BW2231 内嵌 QCA 补丁 0x22bf6，配置状态为 1 时先处理 0x28c0 记录，再将 0x2894、输入和零提交到下一回调。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xab38c](0xab38c.c) | `FUN_000ab38c` | BW2231 内嵌 QCA 补丁 0x22c18，检查第二参数 +8 的引用和 +0x24 的标志，按比较结果更新引用值，最后转交原处理。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xab486](0xab486.c) | `FUN_000ab486` | BW2231 内嵌 QCA 补丁 0x22d12，检查多级关联指针和 +0x85 的标志，在目标记录非空时调用附加处理，最后经表槽清理。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xab4be](0xab4be.c) | `FUN_000ab4be` | BW2231 内嵌 QCA 补丁 0x22d4a，清除共享记录的两个字，依据参数 +4 是否为空设置状态，处理关联项并通过表槽释放消息。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xab732](0xab732.c) | `FUN_000ab732` | BW2231 内嵌 QCA 补丁 0x22fbe，判断对象是否仍为当前消息，按状态和全局模式选择通知或重新入队，失配时清理并释放。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xab9cc](0xab9cc.c) | `FUN_000ab9cc` | BW2231 内嵌 QCA 补丁 0x23258，核对消息指针和 +0xe 的状态，经分派表处理后写入关联对象的下一项，失配时释放原消息。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xabcb8](0xabcb8.c) | `FUN_000abcb8` | BW2231 内嵌 QCA 补丁 0x23544，根据关联记录的低位在默认长度 0x148 和计算长度间选择，换算后按 28 位回绕范围进行时间比较。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xabd20](0xabd20.c) | `FUN_000abd20` | BW2231 内嵌 QCA 补丁 0x235ac，调用原处理后检查两个状态字段的位 6，条件满足时在共享标志字节置位掩码 4。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xac3c2](0xac3c2.c) | `FUN_000ac3c2` | BW2231 内嵌 QCA 补丁 0x23c4e，先调用原处理，再沿输入的两级引用取 +0x110 指针并重新计算长度与时间限制。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xac3d8](0xac3d8.c) | `FUN_000ac3d8` | BW2231 内嵌 QCA 补丁 0x23c64，先调用原处理，再沿输入的两级引用取 +0x110 指针并重新计算长度与时间限制。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xadf02](0xadf02.c) | `FUN_000adf02` | BW2231 内嵌 QCA 补丁 0x2578e，原调用完成后检查 +0x121、+0x124、关联状态及全局标志，满足组合条件时清除 0x28fe1 标记。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xae090](0xae090.c) | `FUN_000ae090` | BW2231 内嵌 QCA 补丁 0x2591c，按输入低七位计算位图字节和位偏移，命令 0x2010 时清空整表，其他路径按掩码更新两组位图。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xae180](0xae180.c) | `FUN_000ae180` | BW2231 内嵌 QCA 补丁 0x25a0c，重置位图、记录计数与容量，按回调状态在计算长度和默认 0x148 间选择并保存。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xae206](0xae206.c) | `FUN_000ae206` | BW2231 内嵌 QCA 补丁 0x25a92，检查输出与数据指针，初始化两块各 29 字节的数据区，按类型与分段标志写入一段或两段数据。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xae288](0xae288.c) | `FUN_000ae288` | BW2231 内嵌 QCA 补丁 0x25b14，按类型构造临时记录，再查询已有项目，按字节返回匹配编号或 0xff。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xae3c0](0xae3c0.c) | `FUN_000ae3c0` | BW2231 内嵌 QCA 补丁 0x25c4c，构造 60 字节临时记录，按需分配存储区，写入记录后更新总项数及分类计数。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xae4ee](0xae4ee.c) | `FUN_000ae4ee` | BW2231 内嵌 QCA 补丁 0x25d7a，检出 0x43e 头时先调整输入位置，再填入输出指针、类型和数据字段，经回调换算编号。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xae5b0](0xae5b0.c) | `FUN_000ae5b0` | BW2231 内嵌 QCA 补丁 0x25e3c，按需初始化六字节地址数组和八字节项目表，查询编号，命中后清零相应记录。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xae696](0xae696.c) | `FUN_000ae696` | BW2231 内嵌 QCA 补丁 0x25f22，构造比较值并在已排序的八字节表中二分查找，返回匹配下标或 0xff。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xae972](0xae972.c) | `FUN_000ae972` | BW2231 内嵌 QCA 补丁 0x261fe，第二参数为 1 时换算 3200 与输入字段的比值，将结果限制在 10 至 65535 并同步到两个半字。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaea12](0xaea12.c) | `FUN_000aea12` | BW2231 内嵌 QCA 补丁 0x2629e，按模式检查每个八字节记录的 +6 或 +7 字段，将保留项向前压紧并重写有效项数。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaea68](0xaea68.c) | `FUN_000aea68` | BW2231 内嵌 QCA 补丁 0x262f4，对八字节记录表执行二分查找，命中时取记录 +6 字节，否则返回 0xff。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf30c](0xaf30c.c) | `FUN_000af30c` | BW2231 内嵌 QCA 补丁 0x26b98，按全局状态决定是否扫描双向链表，检查各节点及关联字段并把匹配项转交处理。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf3aa](0xaf3aa.c) | `FUN_000af3aa` | BW2231 内嵌 QCA 补丁 0x26c36，保留其余参数，将第三参数转换为是否等于零的布尔值，再调用下层函数。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf994](0xaf994.c) | `<EXTERNAL>::thunk_EXT_FUN_1000fbdc` | BW2231 内嵌 QCA 补丁 0x27220 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1000fbdc，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf9a0](0xaf9a0.c) | `<EXTERNAL>::thunk_EXT_FUN_10066af8` | BW2231 内嵌 QCA 补丁 0x2722c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10066af8，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf9ac](0xaf9ac.c) | `<EXTERNAL>::thunk_EXT_FUN_100977a4` | BW2231 内嵌 QCA 补丁 0x27238 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100977a4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf9b8](0xaf9b8.c) | `<EXTERNAL>::thunk_EXT_FUN_10097b0c` | BW2231 内嵌 QCA 补丁 0x27244 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10097b0c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf9c4](0xaf9c4.c) | `<EXTERNAL>::thunk_EXT_FUN_1001182e` | BW2231 内嵌 QCA 补丁 0x27250 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1001182e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf9d0](0xaf9d0.c) | `<EXTERNAL>::thunk_EXT_FUN_100162d6` | BW2231 内嵌 QCA 补丁 0x2725c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100162d6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf9dc](0xaf9dc.c) | `<EXTERNAL>::thunk_EXT_FUN_10014018` | BW2231 内嵌 QCA 补丁 0x27268 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10014018，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf9e8](0xaf9e8.c) | `<EXTERNAL>::thunk_EXT_FUN_1001636e` | BW2231 内嵌 QCA 补丁 0x27274 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1001636e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaf9f4](0xaf9f4.c) | `<EXTERNAL>::thunk_EXT_FUN_10097f84` | BW2231 内嵌 QCA 补丁 0x27280 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10097f84，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa00](0xafa00.c) | `<EXTERNAL>::thunk_EXT_FUN_1001414c` | BW2231 内嵌 QCA 补丁 0x2728c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1001414c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa0c](0xafa0c.c) | `<EXTERNAL>::thunk_EXT_FUN_10011700` | BW2231 内嵌 QCA 补丁 0x27298 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10011700，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa18](0xafa18.c) | `<EXTERNAL>::thunk_EXT_FUN_10097d08` | BW2231 内嵌 QCA 补丁 0x272a4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10097d08，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa24](0xafa24.c) | `<EXTERNAL>::thunk_EXT_FUN_10000cc6` | BW2231 内嵌 QCA 补丁 0x272b0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10000cc6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa30](0xafa30.c) | `<EXTERNAL>::thunk_EXT_FUN_10099b24` | BW2231 内嵌 QCA 补丁 0x272bc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10099b24，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa3c](0xafa3c.c) | `<EXTERNAL>::thunk_EXT_FUN_10097e86` | BW2231 内嵌 QCA 补丁 0x272c8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10097e86，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa48](0xafa48.c) | `<EXTERNAL>::thunk_EXT_FUN_10005574` | BW2231 内嵌 QCA 补丁 0x272d4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10005574，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa54](0xafa54.c) | `<EXTERNAL>::thunk_EXT_FUN_10040e20` | BW2231 内嵌 QCA 补丁 0x272e0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10040e20，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa60](0xafa60.c) | `<EXTERNAL>::thunk_EXT_FUN_100048a0` | BW2231 内嵌 QCA 补丁 0x272ec 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100048a0，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa6c](0xafa6c.c) | `<EXTERNAL>::thunk_EXT_FUN_1003d52c` | BW2231 内嵌 QCA 补丁 0x272f8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003d52c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa78](0xafa78.c) | `<EXTERNAL>::thunk_EXT_FUN_100974ca` | BW2231 内嵌 QCA 补丁 0x27304 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100974ca，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa84](0xafa84.c) | `<EXTERNAL>::thunk_EXT_FUN_1001493e` | BW2231 内嵌 QCA 补丁 0x27310 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1001493e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa90](0xafa90.c) | `<EXTERNAL>::thunk_EXT_FUN_1000550c` | BW2231 内嵌 QCA 补丁 0x2731c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1000550c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafa9c](0xafa9c.c) | `<EXTERNAL>::thunk_EXT_FUN_1001489c` | BW2231 内嵌 QCA 补丁 0x27328 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1001489c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafaa8](0xafaa8.c) | `<EXTERNAL>::thunk_EXT_FUN_1000a12a` | BW2231 内嵌 QCA 补丁 0x27334 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1000a12a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafab4](0xafab4.c) | `<EXTERNAL>::thunk_EXT_FUN_1000a090` | BW2231 内嵌 QCA 补丁 0x27340 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1000a090，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafac0](0xafac0.c) | `<EXTERNAL>::thunk_EXT_FUN_10007650` | BW2231 内嵌 QCA 补丁 0x2734c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10007650，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafacc](0xafacc.c) | `<EXTERNAL>::thunk_EXT_FUN_10009d02` | BW2231 内嵌 QCA 补丁 0x27358 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10009d02，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafad8](0xafad8.c) | `<EXTERNAL>::thunk_EXT_FUN_10007a36` | BW2231 内嵌 QCA 补丁 0x27364 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10007a36，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafae4](0xafae4.c) | `<EXTERNAL>::thunk_EXT_FUN_10008eba` | BW2231 内嵌 QCA 补丁 0x27370 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10008eba，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafaf0](0xafaf0.c) | `<EXTERNAL>::thunk_EXT_FUN_1002293e` | BW2231 内嵌 QCA 补丁 0x2737c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1002293e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafafc](0xafafc.c) | `<EXTERNAL>::thunk_EXT_FUN_1002313c` | BW2231 内嵌 QCA 补丁 0x27388 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1002313c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb08](0xafb08.c) | `<EXTERNAL>::thunk_EXT_FUN_100240b0` | BW2231 内嵌 QCA 补丁 0x27394 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100240b0，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb14](0xafb14.c) | `<EXTERNAL>::thunk_EXT_FUN_10023e32` | BW2231 内嵌 QCA 补丁 0x273a0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10023e32，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb20](0xafb20.c) | `<EXTERNAL>::thunk_EXT_FUN_10023960` | BW2231 内嵌 QCA 补丁 0x273ac 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10023960，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb2c](0xafb2c.c) | `<EXTERNAL>::thunk_EXT_FUN_1002343c` | BW2231 内嵌 QCA 补丁 0x273b8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1002343c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb38](0xafb38.c) | `<EXTERNAL>::thunk_EXT_FUN_10021876` | BW2231 内嵌 QCA 补丁 0x273c4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10021876，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb44](0xafb44.c) | `<EXTERNAL>::thunk_EXT_FUN_10024b60` | BW2231 内嵌 QCA 补丁 0x273d0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10024b60，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb50](0xafb50.c) | `<EXTERNAL>::thunk_EXT_FUN_10024ce6` | BW2231 内嵌 QCA 补丁 0x273dc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10024ce6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb5c](0xafb5c.c) | `<EXTERNAL>::thunk_EXT_FUN_10021eea` | BW2231 内嵌 QCA 补丁 0x273e8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10021eea，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb68](0xafb68.c) | `<EXTERNAL>::thunk_EXT_FUN_10017b6e` | BW2231 内嵌 QCA 补丁 0x273f4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10017b6e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb74](0xafb74.c) | `<EXTERNAL>::thunk_EXT_FUN_10015426` | BW2231 内嵌 QCA 补丁 0x27400 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10015426，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb80](0xafb80.c) | `<EXTERNAL>::thunk_EXT_FUN_10005f4e` | BW2231 内嵌 QCA 补丁 0x2740c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10005f4e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb8c](0xafb8c.c) | `<EXTERNAL>::thunk_EXT_FUN_10099b0a` | BW2231 内嵌 QCA 补丁 0x27418 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10099b0a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafb98](0xafb98.c) | `<EXTERNAL>::thunk_EXT_FUN_10097c68` | BW2231 内嵌 QCA 补丁 0x27424 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10097c68，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafba4](0xafba4.c) | `<EXTERNAL>::thunk_EXT_FUN_10097dd0` | BW2231 内嵌 QCA 补丁 0x27430 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10097dd0，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafbb0](0xafbb0.c) | `<EXTERNAL>::thunk_EXT_FUN_1007a7de` | BW2231 内嵌 QCA 补丁 0x2743c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007a7de，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafbbc](0xafbbc.c) | `<EXTERNAL>::thunk_EXT_FUN_10099ac8` | BW2231 内嵌 QCA 补丁 0x27448 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10099ac8，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafbc8](0xafbc8.c) | `<EXTERNAL>::thunk_EXT_FUN_10046c90` | BW2231 内嵌 QCA 补丁 0x27454 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10046c90，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafbd4](0xafbd4.c) | `<EXTERNAL>::thunk_EXT_FUN_1003d498` | BW2231 内嵌 QCA 补丁 0x27460 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003d498，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafbe0](0xafbe0.c) | `<EXTERNAL>::thunk_EXT_FUN_1003d774` | BW2231 内嵌 QCA 补丁 0x2746c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003d774，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafbec](0xafbec.c) | `<EXTERNAL>::thunk_EXT_FUN_10005eb6` | BW2231 内嵌 QCA 补丁 0x27478 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10005eb6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafbf8](0xafbf8.c) | `<EXTERNAL>::thunk_EXT_FUN_10006b3e` | BW2231 内嵌 QCA 补丁 0x27484 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10006b3e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc04](0xafc04.c) | `<EXTERNAL>::thunk_EXT_FUN_1001f1f0` | BW2231 内嵌 QCA 补丁 0x27490 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1001f1f0，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc10](0xafc10.c) | `<EXTERNAL>::thunk_EXT_FUN_1007727c` | BW2231 内嵌 QCA 补丁 0x2749c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007727c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc1c](0xafc1c.c) | `<EXTERNAL>::thunk_EXT_FUN_10097e3c` | BW2231 内嵌 QCA 补丁 0x274a8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10097e3c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc28](0xafc28.c) | `<EXTERNAL>::thunk_EXT_FUN_100774e2` | BW2231 内嵌 QCA 补丁 0x274b4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100774e2，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc34](0xafc34.c) | `<EXTERNAL>::thunk_EXT_FUN_10077a64` | BW2231 内嵌 QCA 补丁 0x274c0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10077a64，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc40](0xafc40.c) | `<EXTERNAL>::thunk_EXT_FUN_10077b8e` | BW2231 内嵌 QCA 补丁 0x274cc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10077b8e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc4c](0xafc4c.c) | `<EXTERNAL>::thunk_EXT_FUN_1007820c` | BW2231 内嵌 QCA 补丁 0x274d8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007820c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc58](0xafc58.c) | `<EXTERNAL>::thunk_EXT_FUN_100783d4` | BW2231 内嵌 QCA 补丁 0x274e4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100783d4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc64](0xafc64.c) | `<EXTERNAL>::thunk_EXT_FUN_10077d7e` | BW2231 内嵌 QCA 补丁 0x274f0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10077d7e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc70](0xafc70.c) | `<EXTERNAL>::thunk_EXT_FUN_10078074` | BW2231 内嵌 QCA 补丁 0x274fc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10078074，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc7c](0xafc7c.c) | `<EXTERNAL>::thunk_EXT_FUN_1008d30c` | BW2231 内嵌 QCA 补丁 0x27508 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1008d30c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc88](0xafc88.c) | `<EXTERNAL>::thunk_EXT_FUN_1008c974` | BW2231 内嵌 QCA 补丁 0x27514 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1008c974，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafc94](0xafc94.c) | `<EXTERNAL>::thunk_EXT_FUN_10041364` | BW2231 内嵌 QCA 补丁 0x27520 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10041364，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafca0](0xafca0.c) | `<EXTERNAL>::thunk_EXT_FUN_1004ce8c` | BW2231 内嵌 QCA 补丁 0x2752c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1004ce8c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafcac](0xafcac.c) | `<EXTERNAL>::thunk_EXT_FUN_1004c9a0` | BW2231 内嵌 QCA 补丁 0x27538 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1004c9a0，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafcb8](0xafcb8.c) | `<EXTERNAL>::thunk_EXT_FUN_10025fc2` | BW2231 内嵌 QCA 补丁 0x27544 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10025fc2，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafcc4](0xafcc4.c) | `<EXTERNAL>::thunk_EXT_FUN_10099aa6` | BW2231 内嵌 QCA 补丁 0x27550 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10099aa6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafcd0](0xafcd0.c) | `<EXTERNAL>::thunk_EXT_FUN_10026386` | BW2231 内嵌 QCA 补丁 0x2755c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10026386，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafcdc](0xafcdc.c) | `<EXTERNAL>::thunk_EXT_FUN_100268ea` | BW2231 内嵌 QCA 补丁 0x27568 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100268ea，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafce8](0xafce8.c) | `<EXTERNAL>::thunk_EXT_FUN_10066ef6` | BW2231 内嵌 QCA 补丁 0x27574 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10066ef6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafcf4](0xafcf4.c) | `<EXTERNAL>::thunk_EXT_FUN_1006538e` | BW2231 内嵌 QCA 补丁 0x27580 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006538e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd00](0xafd00.c) | `<EXTERNAL>::thunk_EXT_FUN_100656f2` | BW2231 内嵌 QCA 补丁 0x2758c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100656f2，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd0c](0xafd0c.c) | `<EXTERNAL>::thunk_EXT_FUN_1006517c` | BW2231 内嵌 QCA 补丁 0x27598 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006517c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd18](0xafd18.c) | `<EXTERNAL>::thunk_EXT_FUN_10065100` | BW2231 内嵌 QCA 补丁 0x275a4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10065100，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd24](0xafd24.c) | `<EXTERNAL>::thunk_EXT_FUN_1004c1ee` | BW2231 内嵌 QCA 补丁 0x275b0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1004c1ee，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd30](0xafd30.c) | `<EXTERNAL>::thunk_EXT_FUN_100556ec` | BW2231 内嵌 QCA 补丁 0x275bc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100556ec，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd3c](0xafd3c.c) | `<EXTERNAL>::thunk_EXT_FUN_10058a70` | BW2231 内嵌 QCA 补丁 0x275c8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10058a70，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd48](0xafd48.c) | `<EXTERNAL>::thunk_EXT_FUN_10058c2e` | BW2231 内嵌 QCA 补丁 0x275d4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10058c2e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd54](0xafd54.c) | `<EXTERNAL>::thunk_EXT_FUN_10055416` | BW2231 内嵌 QCA 补丁 0x275e0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10055416，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd60](0xafd60.c) | `<EXTERNAL>::thunk_EXT_FUN_10059c56` | BW2231 内嵌 QCA 补丁 0x275ec 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10059c56，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd6c](0xafd6c.c) | `<EXTERNAL>::thunk_EXT_FUN_10059f2c` | BW2231 内嵌 QCA 补丁 0x275f8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10059f2c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd78](0xafd78.c) | `<EXTERNAL>::thunk_EXT_FUN_1006a340` | BW2231 内嵌 QCA 补丁 0x27604 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006a340，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd84](0xafd84.c) | `<EXTERNAL>::thunk_EXT_FUN_1007d134` | BW2231 内嵌 QCA 补丁 0x27610 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007d134，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd90](0xafd90.c) | `<EXTERNAL>::thunk_EXT_FUN_10083b40` | BW2231 内嵌 QCA 补丁 0x2761c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10083b40，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafd9c](0xafd9c.c) | `<EXTERNAL>::thunk_EXT_FUN_1007d80e` | BW2231 内嵌 QCA 补丁 0x27628 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007d80e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafda8](0xafda8.c) | `<EXTERNAL>::thunk_EXT_FUN_1007d598` | BW2231 内嵌 QCA 补丁 0x27634 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007d598，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafdb4](0xafdb4.c) | `<EXTERNAL>::thunk_EXT_FUN_1007e5de` | BW2231 内嵌 QCA 补丁 0x27640 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007e5de，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafdc0](0xafdc0.c) | `<EXTERNAL>::thunk_EXT_FUN_1007f910` | BW2231 内嵌 QCA 补丁 0x2764c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007f910，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafdcc](0xafdcc.c) | `<EXTERNAL>::thunk_EXT_FUN_1007e312` | BW2231 内嵌 QCA 补丁 0x27658 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007e312，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafdd8](0xafdd8.c) | `<EXTERNAL>::thunk_EXT_FUN_1007db46` | BW2231 内嵌 QCA 补丁 0x27664 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007db46，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafde4](0xafde4.c) | `<EXTERNAL>::thunk_EXT_FUN_1007ad06` | BW2231 内嵌 QCA 补丁 0x27670 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007ad06，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafdf0](0xafdf0.c) | `<EXTERNAL>::thunk_EXT_FUN_1007e0fa` | BW2231 内嵌 QCA 补丁 0x2767c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007e0fa，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafdfc](0xafdfc.c) | `<EXTERNAL>::thunk_EXT_FUN_1007f694` | BW2231 内嵌 QCA 补丁 0x27688 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007f694，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe08](0xafe08.c) | `<EXTERNAL>::thunk_EXT_FUN_1007e37a` | BW2231 内嵌 QCA 补丁 0x27694 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007e37a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe14](0xafe14.c) | `<EXTERNAL>::thunk_EXT_FUN_1007dfce` | BW2231 内嵌 QCA 补丁 0x276a0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007dfce，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe20](0xafe20.c) | `<EXTERNAL>::thunk_EXT_FUN_1007b06c` | BW2231 内嵌 QCA 补丁 0x276ac 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007b06c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe2c](0xafe2c.c) | `<EXTERNAL>::thunk_EXT_FUN_1005e9f6` | BW2231 内嵌 QCA 补丁 0x276b8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005e9f6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe38](0xafe38.c) | `<EXTERNAL>::thunk_EXT_FUN_10035f1a` | BW2231 内嵌 QCA 补丁 0x276c4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10035f1a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe44](0xafe44.c) | `<EXTERNAL>::thunk_EXT_FUN_1007a80e` | BW2231 内嵌 QCA 补丁 0x276d0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007a80e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe50](0xafe50.c) | `<EXTERNAL>::thunk_EXT_FUN_1007aba2` | BW2231 内嵌 QCA 补丁 0x276dc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007aba2，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe5c](0xafe5c.c) | `<EXTERNAL>::thunk_EXT_FUN_1007a88a` | BW2231 内嵌 QCA 补丁 0x276e8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007a88a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe68](0xafe68.c) | `<EXTERNAL>::thunk_EXT_FUN_1007aa86` | BW2231 内嵌 QCA 补丁 0x276f4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007aa86，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe74](0xafe74.c) | `<EXTERNAL>::thunk_EXT_FUN_10052af2` | BW2231 内嵌 QCA 补丁 0x27700 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10052af2，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe80](0xafe80.c) | `<EXTERNAL>::thunk_EXT_FUN_10054c46` | BW2231 内嵌 QCA 补丁 0x2770c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10054c46，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe8c](0xafe8c.c) | `<EXTERNAL>::thunk_EXT_FUN_10058ef6` | BW2231 内嵌 QCA 补丁 0x27718 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10058ef6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafe98](0xafe98.c) | `<EXTERNAL>::thunk_EXT_FUN_10052762` | BW2231 内嵌 QCA 补丁 0x27724 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10052762，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafea4](0xafea4.c) | `<EXTERNAL>::thunk_EXT_FUN_1005e5f0` | BW2231 内嵌 QCA 补丁 0x27730 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005e5f0，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafeb0](0xafeb0.c) | `<EXTERNAL>::thunk_EXT_FUN_1005da6c` | BW2231 内嵌 QCA 补丁 0x2773c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005da6c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafebc](0xafebc.c) | `<EXTERNAL>::thunk_EXT_FUN_1005e65a` | BW2231 内嵌 QCA 补丁 0x27748 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005e65a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafec8](0xafec8.c) | `<EXTERNAL>::thunk_EXT_FUN_100526d4` | BW2231 内嵌 QCA 补丁 0x27754 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100526d4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafed4](0xafed4.c) | `<EXTERNAL>::thunk_EXT_FUN_1005e468` | BW2231 内嵌 QCA 补丁 0x27760 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005e468，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafee0](0xafee0.c) | `<EXTERNAL>::thunk_EXT_FUN_1005cd08` | BW2231 内嵌 QCA 补丁 0x2776c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005cd08，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafeec](0xafeec.c) | `<EXTERNAL>::thunk_EXT_FUN_1005eaa4` | BW2231 内嵌 QCA 补丁 0x27778 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005eaa4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafef8](0xafef8.c) | `<EXTERNAL>::thunk_EXT_FUN_1004d806` | BW2231 内嵌 QCA 补丁 0x27784 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1004d806，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff04](0xaff04.c) | `<EXTERNAL>::thunk_EXT_FUN_1004d7c6` | BW2231 内嵌 QCA 补丁 0x27790 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1004d7c6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff10](0xaff10.c) | `<EXTERNAL>::thunk_EXT_FUN_1004ecda` | BW2231 内嵌 QCA 补丁 0x2779c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1004ecda，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff1c](0xaff1c.c) | `<EXTERNAL>::thunk_EXT_FUN_10003e92` | BW2231 内嵌 QCA 补丁 0x277a8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10003e92，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff28](0xaff28.c) | `<EXTERNAL>::thunk_EXT_FUN_100035dc` | BW2231 内嵌 QCA 补丁 0x277b4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100035dc，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff34](0xaff34.c) | `<EXTERNAL>::thunk_EXT_FUN_1003826a` | BW2231 内嵌 QCA 补丁 0x277c0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003826a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff40](0xaff40.c) | `<EXTERNAL>::thunk_EXT_FUN_1004e544` | BW2231 内嵌 QCA 补丁 0x277cc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1004e544，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff4c](0xaff4c.c) | `<EXTERNAL>::thunk_EXT_FUN_1004eac8` | BW2231 内嵌 QCA 补丁 0x277d8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1004eac8，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff58](0xaff58.c) | `<EXTERNAL>::thunk_EXT_FUN_1004ef3c` | BW2231 内嵌 QCA 补丁 0x277e4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1004ef3c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff64](0xaff64.c) | `<EXTERNAL>::thunk_EXT_FUN_1006174a` | BW2231 内嵌 QCA 补丁 0x277f0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006174a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff70](0xaff70.c) | `<EXTERNAL>::thunk_EXT_FUN_1007c78a` | BW2231 内嵌 QCA 补丁 0x277fc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007c78a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff7c](0xaff7c.c) | `<EXTERNAL>::thunk_EXT_FUN_1007c902` | BW2231 内嵌 QCA 补丁 0x27808 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007c902，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff88](0xaff88.c) | `<EXTERNAL>::thunk_EXT_FUN_10053120` | BW2231 内嵌 QCA 补丁 0x27814 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10053120，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaff94](0xaff94.c) | `<EXTERNAL>::thunk_EXT_FUN_1005313e` | BW2231 内嵌 QCA 补丁 0x27820 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005313e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaffa0](0xaffa0.c) | `<EXTERNAL>::thunk_EXT_FUN_1005314c` | BW2231 内嵌 QCA 补丁 0x2782c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005314c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaffac](0xaffac.c) | `<EXTERNAL>::thunk_EXT_FUN_1005497e` | BW2231 内嵌 QCA 补丁 0x27838 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1005497e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaffb8](0xaffb8.c) | `<EXTERNAL>::thunk_EXT_FUN_10099b54` | BW2231 内嵌 QCA 补丁 0x27844 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10099b54，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaffc4](0xaffc4.c) | `<EXTERNAL>::thunk_EXT_FUN_10060a50` | BW2231 内嵌 QCA 补丁 0x27850 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10060a50，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaffd0](0xaffd0.c) | `<EXTERNAL>::thunk_EXT_FUN_1007bd90` | BW2231 内嵌 QCA 补丁 0x2785c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007bd90，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaffdc](0xaffdc.c) | `<EXTERNAL>::thunk_EXT_FUN_1007a91c` | BW2231 内嵌 QCA 补丁 0x27868 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007a91c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xaffe8](0xaffe8.c) | `<EXTERNAL>::thunk_EXT_FUN_1007a9c4` | BW2231 内嵌 QCA 补丁 0x27874 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1007a9c4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xafff4](0xafff4.c) | `<EXTERNAL>::thunk_EXT_FUN_10054efe` | BW2231 内嵌 QCA 补丁 0x27880 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10054efe，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0000](0xb0000.c) | `<EXTERNAL>::thunk_EXT_FUN_10034524` | BW2231 内嵌 QCA 补丁 0x2788c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10034524，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb000c](0xb000c.c) | `<EXTERNAL>::thunk_EXT_FUN_10034486` | BW2231 内嵌 QCA 补丁 0x27898 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10034486，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0018](0xb0018.c) | `<EXTERNAL>::thunk_EXT_FUN_10031d94` | BW2231 内嵌 QCA 补丁 0x278a4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10031d94，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0024](0xb0024.c) | `<EXTERNAL>::thunk_EXT_FUN_1006bcfc` | BW2231 内嵌 QCA 补丁 0x278b0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006bcfc，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0030](0xb0030.c) | `<EXTERNAL>::thunk_EXT_FUN_1006eeba` | BW2231 内嵌 QCA 补丁 0x278bc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006eeba，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb003c](0xb003c.c) | `<EXTERNAL>::thunk_EXT_FUN_1006ed28` | BW2231 内嵌 QCA 补丁 0x278c8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006ed28，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0048](0xb0048.c) | `<EXTERNAL>::thunk_EXT_FUN_1006f0be` | BW2231 内嵌 QCA 补丁 0x278d4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006f0be，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0054](0xb0054.c) | `<EXTERNAL>::thunk_EXT_FUN_100702ce` | BW2231 内嵌 QCA 补丁 0x278e0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100702ce，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0060](0xb0060.c) | `<EXTERNAL>::thunk_EXT_FUN_1006e762` | BW2231 内嵌 QCA 补丁 0x278ec 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006e762，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb006c](0xb006c.c) | `<EXTERNAL>::thunk_EXT_FUN_100702b4` | BW2231 内嵌 QCA 补丁 0x278f8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100702b4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0078](0xb0078.c) | `<EXTERNAL>::thunk_EXT_FUN_1006f566` | BW2231 内嵌 QCA 补丁 0x27904 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006f566，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0084](0xb0084.c) | `<EXTERNAL>::thunk_EXT_FUN_1006ef7a` | BW2231 内嵌 QCA 补丁 0x27910 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006ef7a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0090](0xb0090.c) | `<EXTERNAL>::thunk_EXT_FUN_1006e886` | BW2231 内嵌 QCA 补丁 0x2791c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006e886，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb009c](0xb009c.c) | `<EXTERNAL>::thunk_EXT_FUN_1006eb58` | BW2231 内嵌 QCA 补丁 0x27928 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006eb58，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb00a8](0xb00a8.c) | `<EXTERNAL>::thunk_EXT_FUN_1006ec54` | BW2231 内嵌 QCA 补丁 0x27934 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006ec54，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb00b4](0xb00b4.c) | `<EXTERNAL>::thunk_EXT_FUN_1006d248` | BW2231 内嵌 QCA 补丁 0x27940 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006d248，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb00c0](0xb00c0.c) | `<EXTERNAL>::thunk_EXT_FUN_1006d5d2` | BW2231 内嵌 QCA 补丁 0x2794c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006d5d2，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb00cc](0xb00cc.c) | `<EXTERNAL>::thunk_EXT_FUN_1006ab8c` | BW2231 内嵌 QCA 补丁 0x27958 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006ab8c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb00d8](0xb00d8.c) | `<EXTERNAL>::thunk_EXT_FUN_1006ac0c` | BW2231 内嵌 QCA 补丁 0x27964 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006ac0c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb00e4](0xb00e4.c) | `<EXTERNAL>::thunk_EXT_FUN_1006ac22` | BW2231 内嵌 QCA 补丁 0x27970 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006ac22，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb00f0](0xb00f0.c) | `<EXTERNAL>::thunk_EXT_FUN_1003338c` | BW2231 内嵌 QCA 补丁 0x2797c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003338c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb00fc](0xb00fc.c) | `<EXTERNAL>::thunk_EXT_FUN_1003031a` | BW2231 内嵌 QCA 补丁 0x27988 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003031a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0108](0xb0108.c) | `<EXTERNAL>::thunk_EXT_FUN_100702f0` | BW2231 内嵌 QCA 补丁 0x27994 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100702f0，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0114](0xb0114.c) | `<EXTERNAL>::thunk_EXT_FUN_1000ffc0` | BW2231 内嵌 QCA 补丁 0x279a0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1000ffc0，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0120](0xb0120.c) | `<EXTERNAL>::thunk_EXT_FUN_10032072` | BW2231 内嵌 QCA 补丁 0x279ac 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10032072，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb012c](0xb012c.c) | `<EXTERNAL>::thunk_EXT_FUN_10031d14` | BW2231 内嵌 QCA 补丁 0x279b8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10031d14，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0138](0xb0138.c) | `<EXTERNAL>::thunk_EXT_FUN_10031d7a` | BW2231 内嵌 QCA 补丁 0x279c4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10031d7a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0144](0xb0144.c) | `<EXTERNAL>::thunk_EXT_FUN_1002d472` | BW2231 内嵌 QCA 补丁 0x279d0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1002d472，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0150](0xb0150.c) | `<EXTERNAL>::thunk_EXT_FUN_10010150` | BW2231 内嵌 QCA 补丁 0x279dc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10010150，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb015c](0xb015c.c) | `<EXTERNAL>::thunk_EXT_FUN_1003171a` | BW2231 内嵌 QCA 补丁 0x279e8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003171a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0168](0xb0168.c) | `<EXTERNAL>::thunk_EXT_FUN_10033e14` | BW2231 内嵌 QCA 补丁 0x279f4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10033e14，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0174](0xb0174.c) | `<EXTERNAL>::thunk_EXT_FUN_100303a4` | BW2231 内嵌 QCA 补丁 0x27a00 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100303a4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0180](0xb0180.c) | `<EXTERNAL>::thunk_EXT_FUN_1003083c` | BW2231 内嵌 QCA 补丁 0x27a0c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003083c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb018c](0xb018c.c) | `<EXTERNAL>::thunk_EXT_FUN_1002c17e` | BW2231 内嵌 QCA 补丁 0x27a18 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1002c17e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0198](0xb0198.c) | `<EXTERNAL>::thunk_EXT_FUN_100306e4` | BW2231 内嵌 QCA 补丁 0x27a24 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100306e4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb01a4](0xb01a4.c) | `<EXTERNAL>::thunk_EXT_FUN_1003001a` | BW2231 内嵌 QCA 补丁 0x27a30 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003001a，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb01b0](0xb01b0.c) | `<EXTERNAL>::thunk_EXT_FUN_10032422` | BW2231 内嵌 QCA 补丁 0x27a3c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10032422，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |

<a id="range-3000"></a>

| 地址 | 函数名称 | 中文功能 | 解析状态 | 控制流 |
| --- | --- | --- | --- | --- |
| [0xb01bc](0xb01bc.c) | `<EXTERNAL>::thunk_EXT_FUN_100325dc` | BW2231 内嵌 QCA 补丁 0x27a48 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100325dc，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb01c8](0xb01c8.c) | `<EXTERNAL>::thunk_EXT_FUN_1003264c` | BW2231 内嵌 QCA 补丁 0x27a54 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003264c，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb01d4](0xb01d4.c) | `<EXTERNAL>::thunk_EXT_FUN_10033966` | BW2231 内嵌 QCA 补丁 0x27a60 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10033966，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb01e0](0xb01e0.c) | `<EXTERNAL>::thunk_EXT_FUN_10033ed6` | BW2231 内嵌 QCA 补丁 0x27a6c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10033ed6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb01ec](0xb01ec.c) | `<EXTERNAL>::thunk_EXT_FUN_100331c4` | BW2231 内嵌 QCA 补丁 0x27a78 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100331c4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb01f8](0xb01f8.c) | `<EXTERNAL>::thunk_EXT_FUN_1002b4e0` | BW2231 内嵌 QCA 补丁 0x27a84 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1002b4e0，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0204](0xb0204.c) | `<EXTERNAL>::thunk_EXT_FUN_1002c2c4` | BW2231 内嵌 QCA 补丁 0x27a90 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1002c2c4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0210](0xb0210.c) | `<EXTERNAL>::thunk_EXT_FUN_1006f7b4` | BW2231 内嵌 QCA 补丁 0x27a9c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006f7b4，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb021c](0xb021c.c) | `<EXTERNAL>::thunk_EXT_FUN_10070f28` | BW2231 内嵌 QCA 补丁 0x27aa8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10070f28，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0228](0xb0228.c) | `<EXTERNAL>::thunk_EXT_FUN_1006e0fc` | BW2231 内嵌 QCA 补丁 0x27ab4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1006e0fc，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0234](0xb0234.c) | `<EXTERNAL>::thunk_EXT_FUN_100715ac` | BW2231 内嵌 QCA 补丁 0x27ac0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100715ac，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0240](0xb0240.c) | `<EXTERNAL>::thunk_EXT_FUN_10070e18` | BW2231 内嵌 QCA 补丁 0x27acc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10070e18，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb024c](0xb024c.c) | `<EXTERNAL>::thunk_EXT_FUN_10071b32` | BW2231 内嵌 QCA 补丁 0x27ad8 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10071b32，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0258](0xb0258.c) | `<EXTERNAL>::thunk_EXT_FUN_100362ec` | BW2231 内嵌 QCA 补丁 0x27ae4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100362ec，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0264](0xb0264.c) | `<EXTERNAL>::thunk_EXT_FUN_10036fe6` | BW2231 内嵌 QCA 补丁 0x27af0 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10036fe6，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0270](0xb0270.c) | `<EXTERNAL>::thunk_EXT_FUN_10036b24` | BW2231 内嵌 QCA 补丁 0x27afc 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10036b24，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb027c](0xb027c.c) | `<EXTERNAL>::thunk_EXT_FUN_100358c0` | BW2231 内嵌 QCA 补丁 0x27b08 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100358c0，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0288](0xb0288.c) | `<EXTERNAL>::thunk_EXT_FUN_10037712` | BW2231 内嵌 QCA 补丁 0x27b14 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10037712，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0294](0xb0294.c) | `<EXTERNAL>::thunk_EXT_FUN_1003812e` | BW2231 内嵌 QCA 补丁 0x27b20 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1003812e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb02a0](0xb02a0.c) | `<EXTERNAL>::thunk_EXT_FUN_10038e2e` | BW2231 内嵌 QCA 补丁 0x27b2c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10038e2e，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb02ac](0xb02ac.c) | `<EXTERNAL>::thunk_EXT_FUN_100381ee` | BW2231 内嵌 QCA 补丁 0x27b38 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x100381ee，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb02b8](0xb02b8.c) | `<EXTERNAL>::thunk_EXT_FUN_10038242` | BW2231 内嵌 QCA 补丁 0x27b44 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10038242，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb02c4](0xb02c4.c) | `<EXTERNAL>::thunk_EXT_FUN_10062252` | BW2231 内嵌 QCA 补丁 0x27b50 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10062252，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb02d0](0xb02d0.c) | `<EXTERNAL>::thunk_EXT_FUN_1000d858` | BW2231 内嵌 QCA 补丁 0x27b5c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1000d858，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb02dc](0xb02dc.c) | `<EXTERNAL>::thunk_EXT_FUN_1000d278` | BW2231 内嵌 QCA 补丁 0x27b68 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1000d278，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb02e8](0xb02e8.c) | `<EXTERNAL>::thunk_EXT_FUN_1000bf78` | BW2231 内嵌 QCA 补丁 0x27b74 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1000bf78，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb02f4](0xb02f4.c) | `<EXTERNAL>::thunk_EXT_FUN_10039f00` | BW2231 内嵌 QCA 补丁 0x27b80 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10039f00，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0300](0xb0300.c) | `<EXTERNAL>::thunk_EXT_FUN_1000e2c8` | BW2231 内嵌 QCA 补丁 0x27b8c 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x1000e2c8，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb030c](0xb030c.c) | `<EXTERNAL>::thunk_EXT_FUN_10039cdc` | BW2231 内嵌 QCA 补丁 0x27b98 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10039cdc，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
| [0xb0318](0xb0318.c) | `<EXTERNAL>::thunk_EXT_FUN_10024e44` | BW2231 内嵌 QCA 补丁 0x27ba4 保存并恢复 r0，以栈中改写的 PC 尾跳至 Thumb 地址 0x10024e44，透传其余参数寄存器。 | 内层指令已复核、重点复核、只读候选 | — |
