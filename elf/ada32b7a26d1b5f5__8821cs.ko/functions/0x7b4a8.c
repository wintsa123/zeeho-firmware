// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 printk、dbg_rtw_mfree、dbg_rtw_malloc、s、rtw_malloc，使用字符串 "%s%sRTW: %s, ielen=%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007b4a8
// 地址：0x7b4a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_0007b4a8(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x480);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s, ielen=%d\n",&_LC1,&_LC1,"rtw_cfg80211_set_assocresp_ies",param_3);
  }
  if (param_3 < 1) {
    uVar1 = 0;
  }
  else {
    if (*(int *)(iVar3 + 0x674) != 0) {
      uVar1 = *(undefined4 *)(iVar3 + 0x678);
      *(undefined4 *)(iVar3 + 0x678) = 0;
      dbg_rtw_mfree(*(int *)(iVar3 + 0x674),uVar1,1,"rtw_cfg80211_set_assocresp_ies",0x15d2);
      *(undefined4 *)(iVar3 + 0x674) = 0;
    }
    iVar2 = dbg_rtw_malloc(param_3,1,"rtw_cfg80211_set_assocresp_ies",0x15d6);
    *(int *)(iVar3 + 0x674) = iVar2;
    if (iVar2 == 0) {
      if (rtw_drv_log_level < 4) {
        uVar1 = 0xffffffea;
      }
      else {
        printk("%s%sRTW: %s()-%d: rtw_malloc() ERROR!\n",&_LC1,&_LC1,
               "rtw_cfg80211_set_assocresp_ies",0x15d8);
        uVar1 = 0xffffffea;
      }
    }
    else {
      _rtw_memcpy(iVar2,param_2,param_3);
      *(int *)(iVar3 + 0x678) = param_3;
      uVar1 = 0;
    }
  }
  return uVar1;
}
