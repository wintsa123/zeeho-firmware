// 功能：实现 rtw_cfgvendor_send_async_event：设置、写入或发送数据；调用 dbg_rtw_cfg80211_vendor_event_alloc、printk、s、nla_put_nohdr、dbg_rtw_cfg80211_vendor_event，使用字符串 "rtw_cfgvendor_send_async_event"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_cfgvendor_send_async_event
// 地址：0x849d4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_cfgvendor_send_async_event
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_28 [2];
  char *local_20;
  undefined4 local_1c;

  iVar3 = 0x24000c0;
  if (*(int *)(((uint)local_28 & 0xffffe000) + 4) != 0) {
    iVar3 = 0x2080020;
  }
  local_1c = 0xb8;
  local_20 = "rtw_cfgvendor_send_async_event";
  local_28[1] = 0x602;
  local_28[0] = iVar3;
  iVar1 = dbg_rtw_cfg80211_vendor_event_alloc
                    (param_1,*(undefined4 *)(param_2 + 0x1cc),param_5,param_3);
  if (iVar1 == 0) {
    if (rtw_drv_log_level < 2) {
      uVar2 = 0xfffffff4;
    }
    else {
      local_28[0] = param_2;
      printk("%s%sRTW: ERROR %s(%s) skb alloc failed",&_LC0,&_LC0,"rtw_cfgvendor_send_async_event");
      uVar2 = 0xfffffff4;
    }
  }
  else {
    nla_put_nohdr(iVar1,param_5,param_4);
    local_28[0] = 0xc1;
    dbg_rtw_cfg80211_vendor_event(iVar1,iVar3,0x602,"rtw_cfgvendor_send_async_event");
    uVar2 = 0;
  }
  return uVar2;
}
