// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b2244、FUN_00020f40，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002bdcc
// 地址：0x2bdcc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002bdcc(int *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_000b2244(param_2);
  if (iVar1 != 0) {
    FUN_00020f40(*param_1);
    *param_1 = iVar1;
  }
  return;
}
