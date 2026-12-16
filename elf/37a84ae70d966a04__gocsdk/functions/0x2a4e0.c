// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、FUN_000224cc、FUN_00021108，使用字符串 "goc_app"，并访问全局量 DAT_0008bca0，根据条件分支处理。
// 名称：FUN_0002a4e0
// 地址：0x2a4e0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002a4e0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 __src;
  undefined2 uVar1;
  int iVar2;
  char acStack_830 [2052];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc_app","%s","send_clcc_ind");
  }
  if (((param_2 == 0) || (iVar2 = FUN_000224cc(param_1,param_6), iVar2 == 0)) ||
     (iVar2 = FUN_00021108(), iVar2 != 0)) {
    __src = indicates._136_4_;
    if ((indicates._136_4_ != 0) && (*(char *)indicates._136_4_ != '\0')) {
      memset(acStack_830,0,0x802);
      strcpy(acStack_830,(char *)__src);
      FUN_00023c6c(param_1);
      FUN_000232d0(acStack_830,"index",param_2);
      FUN_000232d0(acStack_830,"status",param_3);
      FUN_000232d0(acStack_830,&DAT_0008bca0,param_4);
      FUN_000232d0(acStack_830,&DAT_0008bca4,param_5);
      FUN_00023adc(acStack_830,"number",param_6);
      FUN_00021644(acStack_830);
    }
  }
  else {
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,"goc_app","is WetCat talking,return.");
    }
    uVar1 = hfp_get_connection(param_1);
    if (DAT_000c04fc != 0) {
      CsrSchedTimerCancel(DAT_000c04fc,0);
      DAT_000c04fc = 0;
    }
    DAT_000c04fc = CsrSchedTimerSetex(1000000,delay_disconnect_sco + 1,uVar1,0);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
