// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_get_error、ERR_error_string、FUN_000337a0，使用字符串 "OpenSSL: %s - %s %s"，包含循环遍历。
// 名称：FUN_00070f1c
// 地址：0x70f1c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00070f1c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ulong uVar1;
  char *pcVar2;
  undefined4 uVar3;

  uVar3 = param_2;
  uVar1 = ERR_get_error();
  pcVar2 = ERR_error_string(uVar1,(char *)0x0);
  FUN_000337a0(param_1,"OpenSSL: %s - %s %s",param_2,param_3,pcVar2,uVar3);
  while (uVar1 = ERR_get_error(), uVar1 != 0) {
    pcVar2 = ERR_error_string(uVar1,(char *)0x0);
    FUN_000337a0(3,"OpenSSL: pending error: %s",pcVar2);
  }
  return;
}
