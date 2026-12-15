// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad8038，读写参数对象字段，返回处理结果。
// 名称：FUN_41b850b0
// 地址：0x41b850b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b850b0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_41ad8038(*param_2);
  iVar2 = FUN_41ad8038(param_2[1]);
  iVar3 = FUN_41ad8038(param_2[2]);
  iVar4 = FUN_41ad8038(param_2[3]);
  *param_1 = iVar1;
  param_1[1] = iVar2;
  param_1[2] = iVar1 + iVar3 + -1;
  param_1[3] = iVar2 + iVar4 + -1;
  return param_1;
}
