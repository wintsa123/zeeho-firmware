// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c2a0、FUN_00046dc4，根据条件分支处理，返回处理结果。
// 名称：FUN_00046e56
// 地址：0x46e56
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00046e56(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002c2a0(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00046dc4(iVar1);
  }
  return uVar2;
}
