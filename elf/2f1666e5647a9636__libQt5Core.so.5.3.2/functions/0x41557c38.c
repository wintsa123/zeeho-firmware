// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5546、FUN_415568e0、FUN_414d7bdc、FUN_4154ead6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41557c38
// 地址：0x41557c38
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41557c38(int param_1)

{
  int iVar1;

  iVar1 = FUN_414d5546(*(undefined4 *)(param_1 + 0x80));
  if (iVar1 == 0) {
    FUN_415568e0(*(undefined4 *)(param_1 + 0x80));
  }
  iVar1 = param_1 + 0x68;
  FUN_414d7bdc(param_1 + 0x6c);
  FUN_414d7bdc(iVar1);
  while (param_1 + 0x44 != iVar1) {
    iVar1 = iVar1 + -4;
    FUN_414d7bdc(iVar1);
  }
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 4))();
  }
  FUN_4154ead6(param_1 + 4);
  return param_1;
}
