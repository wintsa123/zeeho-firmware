// 功能：实现 rtw_stadel_event_callback：处理相关业务逻辑；调用 printk、s、rtw_msleep_os、rtw_sta_mstatus_disc_rpt、rtw_get_stainfo，使用字符串 "%s%sRTW: %s(mac_id=%d)=%02x:%02x:%02x:%02x:%0…"，并访问全局量 LAB_0002a916，根据条件分支处理。
// 名称：rtw_stadel_event_callback
// 地址：0x2a878
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_stadel_event_callback(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;

  if (3 < rtw_drv_log_level) {
    local_20 = (uint)param_2[5];
    local_24 = (uint)param_2[4];
    local_28 = (uint)param_2[3];
    local_2c = (uint)param_2[2];
    local_30 = (uint)param_2[1];
    local_34 = (uint)*param_2;
    local_38 = *(undefined4 *)(param_2 + 0xc);
    printk("%s%sRTW: %s(mac_id=%d)=%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC0,&_LC0,
           "rtw_stadel_event_callback");
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    rtw_msleep_os(0x14);
  }
  rtw_sta_mstatus_disc_rpt(param_1,param_2[0xc]);
  iVar1 = rtw_get_stainfo(param_1 + 0x13b8,param_2);
  if (iVar1 == 0) {
    if (3 < rtw_drv_log_level) {
      local_20 = (uint)param_2[5];
      local_24 = (uint)param_2[4];
      local_28 = (uint)param_2[3];
      local_2c = (uint)param_2[2];
      local_30 = (uint)param_2[1];
      local_34 = (uint)*param_2;
      local_38 = *(undefined4 *)(param_2 + 0xc);
      printk("%s%sRTW: %s(mac_id=%d)=%02x:%02x:%02x:%02x:%02x:%02x psta == NULL\n",&_LC0,&_LC0,
             "rtw_stadel_event_callback");
    }
  }
  else {
    rtw_st_ctl_unregister(iVar1 + 0xd40,0);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x200) != 0) {
    rtw_free_stainfo(param_1,iVar1);
    goto LAB_0002a916;
  }
  if ((*(uint *)(param_1 + 0x18) & 0x10) != 0) {
    rtw_free_stainfo(param_1,iVar1);
    goto LAB_0002a916;
  }
  mlmeext_sta_del_event_callback(param_1);
  iVar2 = param_1 + 0x18;
  *(int *)(((uint)&local_38 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_38 & 0xffffe000) + 4) + 0x200;
  if ((*(uint *)(param_1 + 0x18) & 8) != 0) {
    if (*(char *)(param_1 + 0x2edb) == '\x01') {
LAB_0002a9cc:
      *(undefined1 *)(param_1 + 0x1c) = 0;
      *(undefined1 *)(param_1 + 0x20) = 0;
      uVar3 = 0;
    }
    else {
      if (*(short *)(param_2 + 6) == -1) {
        if ((*(byte *)(param_1 + 0x28) & 1) == 0) goto LAB_0002a9cc;
        uVar3 = 0;
      }
      else {
        if ((*(short *)(param_2 + 6) != -3) || ((*(byte *)(param_1 + 0x28) & 4) == 0))
        goto LAB_0002a9cc;
        uVar3 = *(undefined4 *)(param_1 + 0x24);
      }
      if (*(char *)(param_1 + 0x20) == '\0') {
        if (*(char *)(param_1 + 0x2f1f) == '\0') {
          *(undefined1 *)(param_1 + 0x1c) = 0;
        }
        *(char *)(param_1 + 0x20) = *(char *)(param_1 + 0x2f1f);
      }
      else {
        *(char *)(param_1 + 0x20) = *(char *)(param_1 + 0x20) + -1;
      }
    }
    rtw_free_uc_swdec_pending_queue(param_1);
    rtw_free_assoc_resources(param_1,1);
    rtw_free_mlme_priv_ie_data(iVar2);
    rtw_indicate_disconnect(param_1,*(undefined2 *)(param_2 + 6),param_2[8]);
    _rtw_roaming(param_1,uVar3);
  }
  if (((*(uint *)(param_1 + 0x18) & 0x60) != 0) &&
     (rtw_free_stainfo(param_1,iVar1), *(int *)(param_1 + 0x14c8) == 1)) {
    *(int *)(((uint)&local_38 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_38 & 0xffffe000) + 4) + 0x200;
    iVar1 = _rtw_find_network(param_1 + 0x60,param_1 + 0x109);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xc) = 0;
      rtw_free_network_nolock(param_1,iVar1);
    }
    __local_bh_enable_ip(0x2aa6a,0x200);
    _rtw_memcpy(param_1 + 0x2afb,param_1 + 0x105,*(int *)(param_1 + 0x18d) + 0x94);
    _rtw_memset(param_1 + 0x2b07,0,0x24);
    _rtw_memcpy(param_1 + 0x2b07,param_1 + 0x70,0x24);
    rtw_update_registrypriv_dev_network(param_1);
    rtw_generate_random_ibss(param_1 + 0x2aff);
    if ((*(uint *)(param_1 + 0x18) & 0x20) != 0) {
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x40;
      rtw_mi_update_iface_status(iVar2,0x40);
      *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xffffffdf;
      rtw_mi_update_iface_status(iVar2,0x20);
    }
    iVar1 = rtw_create_ibss_cmd(param_1,0);
    if ((iVar1 != 1) && (1 < rtw_drv_log_level)) {
      printk("%s%sRTW: ERROR rtw_create_ibss_cmd FAIL\n",&_LC0,&_LC0);
    }
  }
  __local_bh_enable_ip(0x2a90c,0x200);
LAB_0002a916:
  rtw_set_rts_bw(param_1);
  return;
}
