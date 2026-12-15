// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000256e6、FUN_00054b98、FUN_0001e97c、FUN_0008718c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c91b8
// 地址：0xc91b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c91b8(int *param_1,undefined4 param_2)

{
  int iVar1;

  FUN_000256e6(10,0,0xc91b9,param_1,0,param_2);
  if (param_1[0x18] != 0) {
    FUN_00054b98();
  }
  for (iVar1 = *param_1; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
    FUN_0001e97c(iVar1,*(undefined4 *)(*(int *)(iVar1 + 0xcc) + 0x14c));
    FUN_0008718c(iVar1);
  }
  return;
}
