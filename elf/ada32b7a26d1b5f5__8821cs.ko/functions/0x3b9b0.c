// 功能：实现 rtw_set_chplan_hdl：设置、写入或发送数据；调用 builtin_strncpy、snprintf、is_alpha、is_decimal、printk，使用字符串 "chplan:NA"，并访问全局量 LAB_0003ba98，根据条件分支处理。
// 名称：rtw_set_chplan_hdl
// 地址：0x3b9b0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte rtw_set_chplan_hdl(int param_1,uint *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uchar param4;
  char *pcVar5;
  int iVar6;
  uchar param3;
  int iVar7;
  undefined4 local_3c;
  char local_38 [36];

  if (param_2 == (uint *)0x0) {
    return 4;
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (*(char *)((int)param_2 + 0xe) == '\0') {
    if (*(byte *)((int)param_2 + 0xf) == 0xff) {
      builtin_strncpy(local_38,"chplan:NA",10);
    }
    else {
      snprintf(local_38,0x20,"chplan:0x%02X",(uint)*(byte *)((int)param_2 + 0xf));
    }
  }
  else {
    iVar7 = is_alpha((char)param_2[2]);
    if (iVar7 == 0) {
      iVar7 = is_decimal((char)param_2[2]);
      param3 = '-';
      if (iVar7 != 0) goto LAB_0003ba98;
    }
    else {
LAB_0003ba98:
      param3 = (uchar)param_2[2];
    }
    iVar7 = is_alpha(*(undefined1 *)((int)param_2 + 9));
    if (iVar7 == 0) {
      iVar7 = is_decimal(*(undefined1 *)((int)param_2 + 9));
      param4 = '-';
      if (iVar7 != 0) goto LAB_0003baa2;
    }
    else {
LAB_0003baa2:
      param4 = *(uchar *)((int)param_2 + 9);
    }
    snprintf(local_38,0x20,"alpha2:%c%c",param3,param4);
  }
  if (3 < rtw_drv_log_level) {
    if (*param_2 < 2) {
      uVar4 = *(undefined4 *)(_regd_src_str + *param_2 * 4);
    }
    else {
      uVar4 = _regd_src_str._8_4_;
    }
    if (param_2[1] < 5) {
      pcVar5 = (&_regd_inr_str)[param_2[1]];
    }
    else {
      pcVar5 = "UNKNOWN";
    }
    printk("%s%sRTW: %s iface_id:%u src:%s inr:%s %s\n",&_LC1,&_LC1,"rtw_set_chplan_hdl",
           *(undefined1 *)(param_1 + 0x47dc),uVar4,pcVar5,local_38);
  }
  if (*param_2 != 0) {
    if (*(char *)((int)param_2 + 0xe) == '\0') {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_ext.c",0x42b3);
    }
    goto LAB_0003b9fc;
  }
  iVar7 = *(int *)(param_1 + 0x14);
  if (*(char *)((int)param_2 + 0xf) == -1) {
LAB_0003bb42:
    *(undefined1 *)((int)param_2 + 0xf) = *(undefined1 *)(iVar7 + 0x67e);
  }
  else {
    iVar3 = rtw_is_channel_plan_valid();
    if (iVar3 == 0) {
      if (2 < rtw_drv_log_level) {
        printk("%s%sRTW: WARN %s invalid chplan:0x%02X\n",&_LC1,&_LC1,"rtw_set_chplan_hdl",
               *(undefined1 *)((int)param_2 + 0xf));
      }
      return 4;
    }
    if (*(char *)((int)param_2 + 0xf) == -1) goto LAB_0003bb42;
  }
  if (*(char *)((int)param_2 + 0xe) == '\0') {
    iVar7 = rtw_chplan_ids_is_world_wide(*(undefined1 *)((int)param_2 + 0xf),0);
    if (iVar7 == 0) {
      _rtw_memcpy(param_2 + 2,&_LC23,2);
      *(byte *)((int)param_2 + 0xb) = *(byte *)((int)param_2 + 0xb) | 0xf;
      *(undefined1 *)(param_2 + 3) = 0xe;
      *(undefined1 *)((int)param_2 + 0xd) = 0xff;
    }
    else {
      rtw_get_chplan_worldwide(param_2 + 2);
    }
    *(undefined1 *)((int)param_2 + 0xe) = 1;
  }
LAB_0003b9fc:
  if (param_2[1] == 1) {
    *(char *)(iVar6 + 0x686) = (char)param_2[2];
    *(undefined1 *)(iVar6 + 0x687) = *(undefined1 *)((int)param_2 + 9);
    *(undefined1 *)(iVar6 + 0x688) = *(undefined1 *)((int)param_2 + 0xf);
  }
  *(uint *)(iVar6 + 0x674) = *param_2;
  *(uint *)(iVar6 + 0x678) = param_2[1];
  *(char *)(iVar6 + 0x67c) = (char)param_2[2];
  *(undefined1 *)(iVar6 + 0x67d) = *(undefined1 *)((int)param_2 + 9);
  *(byte *)(iVar6 + 0x67f) = *(byte *)((int)param_2 + 0xb) & 3;
  *(char *)(iVar6 + 0x680) = (char)((*(byte *)((int)param_2 + 0xb) & 0xf) >> 2);
  *(char *)(iVar6 + 0x681) = (char)param_2[3];
  *(undefined1 *)(iVar6 + 0x682) = *(undefined1 *)((int)param_2 + 0xd);
  *(undefined1 *)(iVar6 + 0x67e) = *(undefined1 *)((int)param_2 + 0xf);
  rtw_txpwr_init_regd(iVar6 + 0x670);
  rtw_edcca_mode_update(iVar6);
  rtw_odm_adaptivity_update(iVar6);
  rtw_rfctl_chplan_init(param_1);
  if (*(int *)(iVar6 + 0x674) != 1) {
    rtw_chset_hook_os_channels(iVar6 + 0x670);
  }
  iVar6 = rtw_get_chplan_cmd(param_1,1,&local_3c);
  if (iVar6 == 1) {
    if ((char)param_2[4] == '\0') {
      rtw_regd_change_complete_sync(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xcb4),local_3c,0);
    }
    else {
      iVar6 = rtw_regd_change_complete_async
                        (*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xcb4),local_3c);
      if (iVar6 != 1) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_ext.c",0x42e9);
      }
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_ext.c",0x42eb);
  }
  LPS_Leave(param_1,"SET_CHPLAN");
  bVar1 = *(byte *)(*(int *)(param_1 + 0x4558) + 0x40a0);
  bVar2 = bVar1 & 4;
  if (((bVar1 & 4) != 0) && (bVar2 = 0, *(char *)(*(int *)(param_1 + 0x4558) + 0x24) != '\0')) {
    rtw_hal_update_txpwr_level(param_1);
    bVar2 = 0;
  }
  return bVar2;
}
