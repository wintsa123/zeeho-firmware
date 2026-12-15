// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001e62c、get_log_level、hfp_get_connection、__android_log_print、FUN_000224cc，使用字符串 "goc_app"，并访问全局量 DAT_000c04fc，根据条件分支处理。
// 名称：FUN_0002a0c8
// 地址：0x2a0c8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002a0c8(undefined4 param_1,undefined4 param_2)

{
  undefined4 __src;
  undefined2 uVar1;
  int iVar2;
  char acStack_828 [2052];
  int local_24;

  local_24 = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    iVar2 = hfp_get_connection(param_1);
  }
  else {
    __android_log_print(4,"goc_app","%s","send_incoming");
    iVar2 = hfp_get_connection(param_1);
  }
  if (iVar2 == 0xff) {
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,"goc_app","current addr not connect");
    }
  }
  else {
    iVar2 = FUN_000224cc(param_1,param_2);
    if ((iVar2 == 0) || (iVar2 = FUN_00021108(), iVar2 != 0)) {
      __src = indicates._104_4_;
      if ((indicates._104_4_ != 0) && (*(char *)indicates._104_4_ != '\0')) {
        memset(acStack_828,0,0x802);
        strcpy(acStack_828,(char *)__src);
        FUN_00023c6c(param_1);
        FUN_00023adc(acStack_828,"number",param_2);
        FUN_00021644(acStack_828);
        FUN_00029008(param_1);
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
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
