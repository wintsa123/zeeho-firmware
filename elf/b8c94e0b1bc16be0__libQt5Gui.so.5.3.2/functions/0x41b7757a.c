// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_41b7757a
// 地址：0x41b7757a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7757a(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *param_2;
  iVar1 = param_2[1];
  iVar4 = *param_3;
  iVar2 = param_3[1];
  *param_1 = iVar3;
  param_1[1] = iVar1;
  param_1[2] = iVar3 + iVar4 + -1;
  param_1[3] = iVar1 + iVar2 + -1;
  return;
}
