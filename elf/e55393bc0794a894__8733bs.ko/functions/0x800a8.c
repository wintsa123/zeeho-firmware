// 功能：实现 rtw_cfg80211_unlink_bss：处理相关业务逻辑；调用 memcpy、cfg80211_get_bss、cfg80211_unlink_bss、printk、s，使用字符串 "%s%sRTW: %s(): cfg80211_unlink %s!! "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_cfg80211_unlink_bss
// 地址：0x800a8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_unlink_bss(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_3a4 [4];
  undefined1 auStack_3a0 [8];
  undefined4 local_398;
  undefined1 auStack_394 [68];
  int local_350;
  int local_338;

  uVar3 = **(undefined4 **)(param_1 + 0x46dc);
  memcpy(auStack_3a4,(void *)(param_2 + 0x69),0x394);
  if (local_338 == 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  iVar1 = cfg80211_get_bss(uVar3,0,auStack_3a0,auStack_394,local_398,uVar2,local_350 == 0);
  if (iVar1 != 0) {
    cfg80211_unlink_bss(uVar3,iVar1);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(): cfg80211_unlink %s!!\n",&_LC1,&_LC1,"rtw_cfg80211_unlink_bss",
             auStack_394);
    }
    cfg80211_put_bss(**(undefined4 **)(param_1 + 0x46dc),iVar1);
  }
  return;
}
