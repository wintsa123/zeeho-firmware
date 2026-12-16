// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_41ade9bc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b369b8
// 地址：0x41b369b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b369b8(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar4 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = operator_new(8);
    puVar4 = puVar4 + 1;
    iVar2 = *(int *)*puVar4;
    iVar3 = ((int *)*puVar4)[1];
    *piVar1 = iVar2;
    piVar1[1] = iVar3;
    if (iVar2 != 0) {
      FUN_41ade9bc();
    }
    *param_1 = piVar1;
  }
  return;
}
