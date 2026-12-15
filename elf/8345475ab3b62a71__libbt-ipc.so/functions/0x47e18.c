// 功能：AVRCP 控制器状态机切换：初始化和注册服务、更新 profile 状态、启停连接器，并在断开时清理 browsing/coverart 子模块。
// 名称：avrcp_ct_set_state
// 地址：0x47e18
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void avrcp_ct_set_state(uint param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  uint uVar5;
  undefined1 auStack_20 [8];

  uVar1 = DAT_00126598;
  iVar2 = app_is_profile_enabled(0x80);
  uVar5 = (uint)(uVar1 == param_1);
  if (iVar2 == 0) {
    uVar5 = 1;
  }
  if (uVar5 != 0) {
    return;
  }
  if (param_1 == 0) {
    if (uVar1 == 1) {
      pcVar3 = (char *)get_global_config(0x16);
      if (*pcVar3 != '\0') {
        pcVar3 = (char *)get_global_config(0x16);
        lVar4 = strtol(pcVar3,(char **)0x0,10);
        if (lVar4 == 1) goto LAB_00047e4e;
      }
      avrcp_ct_service_regiser(0);
    }
    goto LAB_00047e4e;
  }
  if (param_1 != 1) {
    if (2 < (int)param_1 && (int)uVar1 < 3) {
      pcVar3 = (char *)get_global_config(0x16);
      if (*pcVar3 != '\0') {
        pcVar3 = (char *)get_global_config(0x16);
        lVar4 = strtol(pcVar3,(char **)0x0,10);
        if (lVar4 == 1) {
          avrcp_ct_service_regiser(0);
        }
      }
      app_stop_connector(0x80);
      theAPP._12_2_ = theAPP._12_2_ | 0x80;
      lib_avctp_controller_get_supported_events(DAT_001265a4);
      iVar2 = a2dp_sink_get_connected_device(auStack_20);
      if ((iVar2 == 0) && (iVar2 = app_is_profile_enabled(0x20), iVar2 != 0)) {
        app_start_connector(&DAT_0012659c,0x20,1000);
      }
    }
    goto LAB_00047e4e;
  }
  if (DAT_001265a8 != 0) {
    DAT_001265a8 = uVar5;
    AT_INDICATE_AVRC_PLAYBACK_STAT(0);
  }
  DAT_001265b4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  DAT_001265b8._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  DAT_001265b8._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  DAT_001265b0 = 0;
  _DAT_001265a6 = 0;
  DAT_001265a8 = 0;
  DAT_001265a2 = 0;
  DAT_001265ae = 0;
  memset(&DAT_001265c0,0,0x608);
  coverart_disconnect_remote();
  browsing_disconnect_remote();
  MessageCancel(0x39);
  MessageCancel(0x3a);
  MessageCancel(0x3d);
  MessageCancel(0x3b);
  if (uVar1 == 0) {
    lib_avctp_controller_init(&LAB_0004721c_1);
    pcVar3 = (char *)get_global_config(0x16);
    if (*pcVar3 == '\0') {
LAB_00047fc6:
      avrcp_ct_service_regiser(1);
    }
    else {
      pcVar3 = (char *)get_global_config(0x16);
      lVar4 = strtol(pcVar3,(char **)0x0,10);
      if (lVar4 != 1) goto LAB_00047fc6;
    }
    browsing_set_state(1);
    coverart_set_state(1);
  }
  else if (uVar1 == 2) {
    uVar5 = a2dp_sink_get_state();
    if ((uVar5 < 3) || (iVar2 = a2dp_sink_get_connected_device(&DAT_0012659c), iVar2 == 0)) {
      iVar2 = app_is_profile_enabled(0x20);
      if (iVar2 == 0) {
        app_start_connector(&DAT_0012659c,0x80,100);
      }
    }
    else {
      pcVar3 = (char *)get_global_config(0x16);
      if (*pcVar3 != '\0') {
        pcVar3 = (char *)get_global_config(0x16);
        lVar4 = strtol(pcVar3,(char **)0x0,10);
        if (lVar4 == 1) goto LAB_00047f2a;
      }
      app_start_connector(&DAT_0012659c,0x80,2000);
    }
  }
LAB_00047f2a:
  theAPP._12_2_ = theAPP._12_2_ & 0xff7f;
LAB_00047e4e:
  DAT_00126598 = param_1;
  app_update_profile_state(0x80,uVar1 & 0xff,param_1 & 0xff,0,&DAT_0012659c);
  return;
}
