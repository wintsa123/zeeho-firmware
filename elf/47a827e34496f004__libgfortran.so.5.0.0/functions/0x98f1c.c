// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009792c、FUN_00097cbc，根据条件分支处理，返回处理结果。
// 名称：FUN_00098f1c
// 地址：0x98f1c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00098f1c(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0009792c();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 4) + 0x30);
    FUN_00097cbc();
  }
  return uVar2;
}
