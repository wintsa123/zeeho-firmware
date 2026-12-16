// 功能：实现 rtw_mlme_update_wfd_ie_data：设置、写入或发送数据；调用 block、hal_chk_wl_func、printk、s、warn_slowpath_null，使用字符串 "%s%sRTW: %s(%s) type:%u, ie:%p, ie_len:%u"，并访问全局量 LAB_00026c96，按多分支选择处理路径。
// 名称：rtw_mlme_update_wfd_ie_data
// 地址：0x26b20
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00026cf4) */
/* WARNING: Removing unreachable block (ram,0x00026d0c) */
/* WARNING: Removing unreachable block (ram,0x00026d26) */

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
  if (*(short *)(param_1 + 0x44b4) == 1) {
    return 1;
  }
  if (param_3 == 0 && param_4 == 0) {
    bVar1 = true;
  }
  else {
    if (param_4 == 0 || param_3 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s(%s) type:%u, ie:%p, ie_len:%u",&_LC0,&_LC0,"rtw_mlme_update_wfd_ie_data"
               ,*(undefined4 *)(param_1 + 0x4624),param_2,param_3,param_4);
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme.c",0x108);
      return 0;
    }
    bVar1 = false;
  }
  switch(param_2) {
  case 0:
    piVar3 = (int *)(param_1 + 0x66c);
    piVar4 = (int *)(param_1 + 0x670);
    iVar2 = *(int *)(param_1 + 0x66c);
    break;
  case 1:
    piVar3 = (int *)(param_1 + 0x674);
    piVar4 = (int *)(param_1 + 0x678);
    iVar2 = *(int *)(param_1 + 0x674);
    break;
  case 2:
    piVar3 = (int *)(param_1 + 0x67c);
    piVar4 = (int *)(param_1 + 0x680);
    iVar2 = *(int *)(param_1 + 0x67c);
    break;
  case 3:
    piVar3 = (int *)(param_1 + 0x684);
    piVar4 = (int *)(param_1 + 0x688);
    iVar2 = *(int *)(param_1 + 0x684);
    break;
  case 4:
    piVar3 = (int *)(param_1 + 0x68c);
    piVar4 = (int *)(param_1 + 0x690);
    iVar2 = *(int *)(param_1 + 0x68c);
    break;
  case 5:
    piVar3 = (int *)(param_1 + 0x694);
    piVar4 = (int *)(param_1 + 0x698);
    iVar2 = *(int *)(param_1 + 0x694);
    break;
  default:
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s(%s) unsupported type:%u",&_LC0,&_LC0,"rtw_mlme_update_wfd_ie_data",
             *(undefined4 *)(param_1 + 0x4624),param_2);
    }
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme.c",0x128);
    return 0;
  }
  if (iVar2 == 0) {
    if (bVar1) goto LAB_00026c96;
  }
  else {
    iVar2 = *piVar4;
    *piVar4 = 0;
    _rtw_mfree(*piVar3,iVar2);
    *piVar3 = 0;
    if (bVar1) {
      return 1;
    }
  }
  iVar2 = _rtw_malloc(param_4);
  *piVar3 = iVar2;
  if (iVar2 == 0) {
    if (rtw_drv_log_level < 2) {
      return 0;
    }
    printk("%s%sRTW: ERROR %s(%s) type:%u, rtw_malloc() fail\n",&_LC0,&_LC0,
           "rtw_mlme_update_wfd_ie_data",*(undefined4 *)(param_1 + 0x4624),param_2);
    return 0;
  }
  _rtw_memcpy(iVar2,param_3,param_4);
  *piVar4 = param_4;
LAB_00026c96:
  if ((*piVar3 != 0) && (*piVar4 != 0)) {
    rtw_get_wfd_attr_content();
  }
  return 1;
}
