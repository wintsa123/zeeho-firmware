// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_00020fa8，根据条件分支处理，返回处理结果。
// 名称：FUN_00020fe8
// 地址：0x20fe8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00020fe8(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00020e90(param_2);
  if ((iVar1 != 0) && (param_1 != 0)) {
    FUN_00020fa8(iVar1,param_1,param_2);
  }
  return iVar1;
}
