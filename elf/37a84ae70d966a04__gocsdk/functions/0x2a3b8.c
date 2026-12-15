// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、memset、FUN_00036bbc，使用字符串 "goc_app"，根据条件分支处理。
// 名称：FUN_0002a3b8
// 地址：0x2a3b8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002a3b8(undefined4 param_1,char *param_2,int param_3)

{
  undefined4 __src;
  int iVar1;
  char acStack_86c [68];
  char acStack_828 [2052];
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","%s","send_hangup");
  }
  memset(acStack_86c,0,0x41);
  FUN_00036bbc();
  iVar1 = hfp_get_connection(param_1);
  if (iVar1 == 0xff) {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc_app","current addr not connect");
    }
  }
  else {
    if (param_2 != (char *)0x0) {
      if (param_3 == 0) {
        strncpy(acStack_86c,param_2,0x41);
      }
      else {
        snprintf(acStack_86c,0x41,"%d%s",param_3,param_2);
      }
    }
    __src = indicates._112_4_;
    if ((indicates._112_4_ != 0) && (*(char *)indicates._112_4_ != '\0')) {
      memset(acStack_828,0,0x802);
      strcpy(acStack_828,(char *)__src);
      FUN_00023c6c(param_1);
      FUN_00023adc(acStack_828,"number",acStack_86c);
      FUN_00021644(acStack_828);
      FUN_00029008(param_1);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
