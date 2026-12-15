// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_000b3498、FUN_000b34ca、FUN_000b34a6。
// 名称：FUN_000b3b56
// 地址：0xb3b56
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b3b56(undefined4 param_1,char *param_2)

{
  size_t sVar1;

  sVar1 = strlen(param_2);
  FUN_000b3498(param_1,0xc);
  FUN_000b34ca(param_1,sVar1);
  sVar1 = strlen(param_2);
  FUN_000b34a6(param_1,param_2,sVar1);
  return;
}
