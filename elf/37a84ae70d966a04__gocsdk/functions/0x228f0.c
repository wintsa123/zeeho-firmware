// 功能：发送 phone_localnumber_ex。
// 名称：send_phone_localnumber_ex
// 地址：0x228f0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void send_phone_localnumber_ex(undefined4 param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  char acStack_60 [68];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","%s number:%s","send_phone_localnumber_ex",param_2);
  }
  memset(acStack_60,0,0x41);
  sVar2 = strlen(param_2);
  if (sVar2 < 6) {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      if (local_1c == __stack_chk_guard) {
        __android_log_print(6,"goc_app","%s parameters error","send_phone_localnumber_ex");
        return;
      }
      goto LAB_000229de;
    }
  }
  else {
    memcpy(acStack_60,param_2 + 6,sVar2 - 6);
    memset(&DAT_000c0534,0,0x40);
    sVar2 = strlen(acStack_60);
    memcpy(&DAT_000c0534,acStack_60,sVar2);
  }
  if (local_1c == __stack_chk_guard) {
    return;
  }
LAB_000229de:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
