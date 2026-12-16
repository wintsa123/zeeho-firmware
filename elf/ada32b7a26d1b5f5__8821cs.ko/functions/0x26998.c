// 功能：实现 rtw_mlme_update_wfd_ie_data：设置、写入或发送数据；调用 block、hal_chk_wl_func、printk、s、warn_slowpath_null，使用字符串 "%s%sRTW: %s(%s) type:%u, ie:%p, ie_len:%u"，并访问全局量 LAB_00026b20，按多分支选择处理路径。
// 名称：rtw_mlme_update_wfd_ie_data
// 地址：0x26998
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00026b7e) */
/* WARNING: Removing unreachable block (ram,0x00026b96) */
/* WARNING: Removing unreachable block (ram,0x00026bb0) */

undefined4 rtw_mlme_update_wfd_ie_data(int param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  iVar2 = hal_chk_wl_func(param_1 + -0x18,2);
  if (iVar2 == 0) {
    return 1;
  }
  if (*(short *)(param_1 + 0x451c) == 1) {
    return 1;
  }
  if (param_3 == 0 && param_4 == 0) {
    bVar1 = true;
  }
  else {
    if (param_4 == 0 || param_3 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s(%s) type:%u, ie:%p, ie_len:%u",&_LC0,&_LC0,"rtw_mlme_update_wfd_ie_data"
               ,*(undefined4 *)(param_1 + 0x468c),param_2,param_3,param_4);
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme.c",0x104);
      return 0;
    }
    bVar1 = false;
  }
  switch(param_2) {
  case 0:
    piVar3 = (int *)(param_1 + 0x6b4);
    piVar4 = (int *)(param_1 + 0x6b8);
    iVar2 = *(int *)(param_1 + 0x6b4);
    break;
  case 1:
    piVar3 = (int *)(param_1 + 0x6bc);
    piVar4 = (int *)(param_1 + 0x6c0);
    iVar2 = *(int *)(param_1 + 0x6bc);
    break;
  case 2:
    piVar3 = (int *)(param_1 + 0x6c4);
    piVar4 = (int *)(param_1 + 0x6c8);
    iVar2 = *(int *)(param_1 + 0x6c4);
    break;
  case 3:
    piVar3 = (int *)(param_1 + 0x6cc);
    piVar4 = (int *)(param_1 + 0x6d0);
    iVar2 = *(int *)(param_1 + 0x6cc);
    break;
  case 4:
    piVar3 = (int *)(param_1 + 0x6d4);
    piVar4 = (int *)(param_1 + 0x6d8);
    iVar2 = *(int *)(param_1 + 0x6d4);
    break;
  case 5:
    piVar3 = (int *)(param_1 + 0x6dc);
    piVar4 = (int *)(param_1 + 0x6e0);
    iVar2 = *(int *)(param_1 + 0x6dc);
    break;
  default:
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s(%s) unsupported type:%u",&_LC0,&_LC0,"rtw_mlme_update_wfd_ie_data",
             *(undefined4 *)(param_1 + 0x468c),param_2);
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme.c",0x124);
    return 0;
  }
  if (iVar2 == 0) {
    if (bVar1) goto LAB_00026b20;
  }
  else {
    iVar2 = *piVar4;
    *piVar4 = 0;
    dbg_rtw_mfree(*piVar3,iVar2,1,"rtw_mlme_update_wfd_ie_data",299);
    *piVar3 = 0;
    if (bVar1) {
      return 1;
    }
  }
  iVar2 = dbg_rtw_malloc(param_4,1,"rtw_mlme_update_wfd_ie_data",0x130);
  *piVar3 = iVar2;
  if (iVar2 == 0) {
    if (rtw_drv_log_level < 2) {
      return 0;
    }
    printk("%s%sRTW: ERROR %s(%s) type:%u, rtw_malloc() fail\n",&_LC0,&_LC0,
           "rtw_mlme_update_wfd_ie_data",*(undefined4 *)(param_1 + 0x468c),param_2);
    return 0;
  }
  _rtw_memcpy(iVar2,param_3,param_4);
  *piVar4 = param_4;
LAB_00026b20:
  if ((*piVar3 != 0) && (*piVar4 != 0)) {
    rtw_get_wfd_attr_content();
  }
  return 1;
}
