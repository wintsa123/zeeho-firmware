// 功能：实现 rtw_xmit_classifier：处理相关业务逻辑；调用 rtw_get_stainfo、printk、state、rtw_get_sta_pending、rtw_is_list_empty，使用字符串 "%s%sRTW: rtw_xmit_classifier: psta == NULL "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_xmit_classifier
// 地址：0x58198
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_xmit_classifier(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte local_19 [5];

  iVar4 = *(int *)(param_1 + 0x1120);
  iVar1 = rtw_get_stainfo(param_1 + 0x13b8,param_2 + 0x5d);
  if (*(int *)(param_2 + 0x7c) == iVar1) {
    if (iVar1 == 0) {
      if (rtw_drv_log_level < 4) {
        uVar2 = 0;
      }
      else {
        printk("%s%sRTW: rtw_xmit_classifier: psta == NULL\n",&_LC1,&_LC1);
        uVar2 = 0;
      }
    }
    else if ((*(uint *)(iVar1 + 0x200) & 1) == 0) {
      if (rtw_drv_log_level < 4) {
        uVar2 = 0;
      }
      else {
        printk("%s%sRTW: %s, psta->state(0x%x) != WIFI_ASOC_STATE\n",&_LC1,&_LC1,
               "rtw_xmit_classifier",*(uint *)(iVar1 + 0x200));
        uVar2 = 0;
      }
    }
    else {
      iVar1 = rtw_get_sta_pending(param_1,iVar1,*(undefined1 *)(param_2 + 0x47),local_19);
      iVar3 = rtw_is_list_empty();
      if (iVar3 != 0) {
        rtw_list_insert_tail(iVar1,*(undefined4 *)(iVar4 + (uint)local_19[0] * 8));
      }
      rtw_list_insert_tail(param_2,iVar1 + 8);
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + 1;
      iVar4 = iVar4 + (uint)local_19[0] * 8;
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      uVar2 = 1;
    }
  }
  else if (rtw_drv_log_level < 4) {
    uVar2 = 0;
  }
  else {
    printk("%s%sRTW: %s, pattrib->psta(%p) != psta(%p)\n",&_LC1,&_LC1,"rtw_xmit_classifier",
           *(int *)(param_2 + 0x7c),iVar1);
    uVar2 = 0;
  }
  return uVar2;
}
