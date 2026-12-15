// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_00075462、FUN_000337a0、bignum、FUN_0003380c，使用字符串 "Could not print bignum (%s)"，根据条件分支处理。
// 名称：FUN_0004371a
// 地址：0x4371a
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0004371a(undefined4 param_1,undefined4 param_2,size_t param_3)

{
  void *pvVar1;
  int iVar2;

  pvVar1 = malloc(param_3);
  if ((pvVar1 == (void *)0x0) || (iVar2 = FUN_00075462(param_2,pvVar1,param_3,param_3), iVar2 < 0))
  {
    FUN_000337a0(2,"Could not print bignum (%s)",param_1);
  }
  else {
    FUN_0003380c(2,param_1,pvVar1,param_3);
  }
  FUN_00033632(pvVar1,param_3);
  return;
}
