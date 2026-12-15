// 功能：实现 rtw_report_sec_ie：处理相关业务逻辑；调用 dbg_rtw_zmalloc、printk、s、builtin_strncpy、ASSOCINFO，使用字符串 "rtw_report_sec_ie"，根据条件分支处理，包含循环遍历。
// 名称：rtw_report_sec_ie
// 地址：0x7a346
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_report_sec_ie(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  uint uVar2;
  char *__s;
  char *pcVar3;
  uint uVar4;
  undefined1 auStack_30 [4];
  undefined2 local_2c;

  if (param_2 != 0xdd) {
    return;
  }
  pcVar1 = (char *)dbg_rtw_zmalloc(0x100,1,"rtw_report_sec_ie",200);
  if (pcVar1 == (char *)0x0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s): alloc memory FAIL!!\n",&_LC1,&_LC1,"rtw_report_sec_ie",
             *(undefined4 *)(param_1 + 0x46a4));
    }
  }
  else {
    builtin_strncpy(pcVar1,"ASSOCINFO(ReqIEs=",0x12);
    uVar4 = *(byte *)(param_3 + 1) + 2;
    if (0xff < uVar4) {
      uVar4 = 0x100;
    }
    uVar2 = 0;
    pcVar3 = pcVar1 + 0x11;
    do {
      __s = pcVar3;
      sprintf(__s,"%02x",(uint)*(byte *)(param_3 + uVar2));
      pcVar3 = __s + 2;
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < uVar4);
    pcVar3[0] = ')';
    pcVar3[1] = '\0';
    _rtw_memset(auStack_30,0,0x10);
    local_2c = SUB42(__s + (3 - (int)pcVar1),0);
    if (0xff < ((uint)(__s + (3 - (int)pcVar1)) & 0xffff)) {
      local_2c = 0x100;
    }
    dbg_rtw_mfree(pcVar1,0x100,1,"rtw_report_sec_ie",0xe4);
  }
  return;
}
