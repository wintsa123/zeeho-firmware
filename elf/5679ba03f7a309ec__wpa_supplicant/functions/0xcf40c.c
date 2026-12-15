// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e760、FUN_0001ea3c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cf40c
// 地址：0xcf40c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000cf40c(int param_1,undefined4 param_2)

{
  int iVar1;

  if ((*(int *)(*(int *)(param_1 + 0xf4) + 0x14) == 0) ||
     (iVar1 = FUN_0001e760(param_1,param_2,*(undefined4 *)(*(int *)(param_1 + 0xf4) + 0x10)),
     iVar1 == 0)) {
    FUN_0001ea3c(param_1,param_2);
    return;
  }
  return;
}
