// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000aea78，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00066de6
// 地址：0x66de6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00066de6(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000aea78(*(undefined4 *)(param_1 + 0xa8),*param_2);
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, param_2[0x12] != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
