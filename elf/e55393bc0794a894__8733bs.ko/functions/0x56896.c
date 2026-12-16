// 功能：实现 rtw_txframes_sta_ac_pending：处理相关业务逻辑；调用 rtw_get_stainfo、printk、psta、state，使用字符串 "%s%sRTW: %s, pattrib->psta(%p) != psta(%p) "，并访问全局量 LAB_0005690a，根据条件分支处理。
// 名称：rtw_txframes_sta_ac_pending
// 地址：0x56896
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_txframes_sta_ac_pending(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;

  bVar1 = *(byte *)(param_2 + 0x3f);
  iVar2 = rtw_get_stainfo(param_1 + 0x1360,param_2 + 0x55);
  if (*(int *)(param_2 + 0x74) != iVar2) {
    if (rtw_drv_log_level < 4) {
      return 0;
    }
    printk("%s%sRTW: %s, pattrib->psta(%p) != psta(%p)\n",&_LC1,&_LC1,"rtw_txframes_sta_ac_pending",
           *(int *)(param_2 + 0x74),iVar2);
    return 0;
  }
  if (iVar2 == 0) {
    if (rtw_drv_log_level < 4) {
      return 0;
    }
    printk("%s%sRTW: %s, psta==NUL\n",&_LC1,&_LC1,"rtw_txframes_sta_ac_pending");
    return 0;
  }
  if ((*(uint *)(iVar2 + 0x220) & 1) == 0) {
    if (rtw_drv_log_level < 4) {
      return 0;
    }
    printk("%s%sRTW: %s, psta->state(0x%x) != WIFI_ASOC_STATE\n",&_LC1,&_LC1,
           "rtw_txframes_sta_ac_pending",*(uint *)(iVar2 + 0x220));
    return 0;
  }
  if (bVar1 < 6) {
    if (3 < bVar1) {
      iVar2 = iVar2 + 0xa8;
      goto LAB_0005690a;
    }
    if ((byte)(bVar1 - 1) < 2) {
      iVar2 = iVar2 + 0x94;
      goto LAB_0005690a;
    }
  }
  else if ((byte)(bVar1 - 6) < 2) {
    iVar2 = iVar2 + 0xbc;
    goto LAB_0005690a;
  }
  iVar2 = iVar2 + 0x80;
LAB_0005690a:
  return *(undefined4 *)(iVar2 + 0x10);
}
