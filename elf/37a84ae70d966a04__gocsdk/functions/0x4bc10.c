// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_0004bc10
// 地址：0x4bc10
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0004bc10(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x24))();
  iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x28))();
  return iVar2 * iVar1;
}
