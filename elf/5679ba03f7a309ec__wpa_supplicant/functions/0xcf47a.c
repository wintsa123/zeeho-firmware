// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000cf40c、FUN_000d6720，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cf47a
// 地址：0xcf47a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cf47a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_000cf40c(param_1,param_1 + 0xdc,param_3,param_4,param_4);
  if (iVar1 == 0) {
    FUN_000d6720(param_1);
    iVar1 = FUN_000cf40c(param_1,param_1 + 0xdc);
    if (iVar1 == 0) {
      return;
    }
  }
  *(int *)(param_1 + 0xfc) = iVar1;
  return;
}
