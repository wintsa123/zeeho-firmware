// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __tls_get_addr、builtin_strncpy、snprintf、memset、strcpy，使用字符串 "null"，并访问全局量 PTR_000b0340，根据条件分支处理。
// 名称：FUN_0002bf98
// 地址：0x2bf98
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002bf98(undefined4 param_1,undefined4 *param_2)

{
  ushort uVar1;
  char *pcVar2;
  undefined4 uVar3;
  char acStack_830 [2052];
  int local_2c;

  local_2c = __stack_chk_guard;
  if (param_2 == (undefined4 *)0x0) {
    pcVar2 = (char *)__tls_get_addr(&PTR_000b0340);
    builtin_strncpy(pcVar2,"null",5);
  }
  else {
    uVar1 = *(ushort *)((int)param_2 + 6);
    pcVar2 = (char *)__tls_get_addr(&PTR_000b0340);
    snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)uVar1,(uint)*(byte *)(param_2 + 1),*param_2);
  }
  uVar3 = indicates._324_4_;
  if ((indicates._324_4_ != 0) && (*(char *)indicates._324_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)uVar3);
    FUN_000232d0(acStack_830,&DAT_0008b324,param_1);
    uVar3 = __tls_get_addr(&PTR_000b0340);
    FUN_00023adc(acStack_830,&DAT_0008b2c4,uVar3);
    FUN_00021644(acStack_830);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
