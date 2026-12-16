// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00077540、FUN_00077572、FUN_0007754e。
// 名称：FUN_00077bfe
// 地址：0x77bfe
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00077bfe(undefined4 param_1,char *param_2)

{
  size_t sVar1;

  sVar1 = strlen(param_2);
  FUN_00077540(param_1,0xc);
  FUN_00077572(param_1,sVar1);
  sVar1 = strlen(param_2);
  FUN_0007754e(param_1,param_2,sVar1);
  return;
}
