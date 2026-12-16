// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 stpcpy、builtin_strncpy、FUN_0002321c、strlen、FUN_000232d0，使用字符串 "len"，并访问全局量 DAT_0008b24c，根据条件分支处理。
// 名称：FUN_00023adc
// 地址：0x23adc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00023adc(undefined4 param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char acStack_64 [64];
  int local_24;

  local_24 = __stack_chk_guard;
  pcVar1 = stpcpy(acStack_64,param_2);
  builtin_strncpy(pcVar1,"len",4);
  FUN_0002321c(param_1,&DAT_0008b24c,&DAT_0008b248);
  sVar2 = strlen(param_3);
  FUN_000232d0(param_1,acStack_64,sVar2);
  FUN_0002321c(param_1,param_2,param_3);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
