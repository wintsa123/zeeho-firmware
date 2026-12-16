// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00012814
// 地址：0x12814
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 FUN_00012814(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(*(undefined4 *)(param_1 + 0x10));
  if ((iVar2 == 2) &&
     (iVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))(*(undefined4 *)(param_1 + 0x14)),
     iVar2 == 2)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
