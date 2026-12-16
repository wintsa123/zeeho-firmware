// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053cd6、FUN_00054c68、FUN_00055cd4、FUN_00024f92，根据条件分支处理，返回处理结果。
// 名称：FUN_00055e24
// 地址：0x55e24
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00055e24(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00053cd6();
  if (iVar1 == 0) {
    iVar1 = FUN_00054c68(param_1,param_2);
    if (iVar1 != 0) {
      FUN_00055cd4(param_1,param_2,iVar1,param_3,param_4);
    }
  }
  else {
    FUN_00024f92(iVar1 + 8);
  }
  return iVar1;
}
