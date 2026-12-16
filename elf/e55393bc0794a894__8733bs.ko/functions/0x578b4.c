// 功能：实现 rtw_mgmt_xmitframe_enqueue：设置、写入或发送数据；调用 rtw_get_stainfo、printk、state、rtw_is_list_empty、rtw_list_insert_tail，使用字符串 "%s%sRTW: rtw_xmit_classifier: psta == NULL "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mgmt_xmitframe_enqueue
// 地址：0x578b4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mgmt_xmitframe_enqueue(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x10c0);
  cVar1 = *(char *)(param_1 + 0x10c4);
  iVar2 = rtw_get_stainfo(param_1 + 0x1360,param_2 + 0x5d);
  if (*(int *)(param_2 + 0x7c) == iVar2) {
    if (iVar2 == 0) {
      if (rtw_drv_log_level < 4) {
        uVar3 = 0;
      }
      else {
        printk("%s%sRTW: rtw_xmit_classifier: psta == NULL\n",&_LC1,&_LC1);
        uVar3 = 0;
      }
    }
    else if ((*(uint *)(iVar2 + 0x220) & 1) == 0) {
      if (rtw_drv_log_level < 4) {
        uVar3 = 0;
      }
      else {
        printk("%s%sRTW: %s, psta->state(0x%x) != WIFI_ASOC_STATE\n",&_LC1,&_LC1,
               "rtw_mgmt_xmitframe_enqueue",*(uint *)(iVar2 + 0x220));
        uVar3 = 0;
      }
    }
    else {
      uVar5 = (uint)(byte)(cVar1 - 1);
      iVar4 = rtw_is_list_empty(iVar2 + 0xd0);
      if (iVar4 != 0) {
        rtw_list_insert_tail(iVar2 + 0xd0,*(undefined4 *)(iVar6 + uVar5 * 8));
      }
      rtw_list_insert_tail(param_2,iVar2 + 0xd8);
      *(int *)(iVar2 + 0xe0) = *(int *)(iVar2 + 0xe0) + 1;
      iVar6 = iVar6 + uVar5 * 8;
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
      uVar3 = 1;
    }
  }
  else if (rtw_drv_log_level < 4) {
    uVar3 = 0;
  }
  else {
    printk("%s%sRTW: %s, pattrib->psta(%p) != psta(%p)\n",&_LC1,&_LC1,"rtw_mgmt_xmitframe_enqueue",
           *(int *)(param_2 + 0x7c),iVar2);
    uVar3 = 0;
  }
  return uVar3;
}
