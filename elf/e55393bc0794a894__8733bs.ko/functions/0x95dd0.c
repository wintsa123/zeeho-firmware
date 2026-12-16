// 功能：实现 rtw_lps_state_chk：处理相关业务逻辑；调用 rtw_sctx_wait、printk、rtw_get_stainfo、issue_nulldata、s，使用字符串 "rtw_lps_state_chk"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_lps_state_chk
// 地址：0x95dd0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_lps_state_chk(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 != 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = rtw_sctx_wait(iVar2 + 0xc84,"rtw_lps_state_chk");
  if (iVar1 == 0) {
    if (2 < rtw_drv_log_level) {
      printk("%s%sRTW: WARN LPS sctx query timeout, operation abort!!\n",&_LC2,&_LC2);
    }
  }
  else {
    if (('\0' < *(char *)(iVar2 + 0xc9c)) &&
       (iVar1 = rtw_get_stainfo(param_1 + 0x1360,param_1 + 0xb42), iVar1 != 0)) {
      iVar1 = issue_nulldata(param_1,iVar1 + 0x21,0,3,1);
      if ((iVar1 == 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s(%s) LPS state sync not yet finished.\n",&_LC2,&_LC2,"rtw_lps_state_chk",
               *(undefined4 *)(param_1 + 0x463c));
      }
    }
    *(undefined1 *)(iVar2 + 0xc9c) = 0xff;
  }
  return;
}
