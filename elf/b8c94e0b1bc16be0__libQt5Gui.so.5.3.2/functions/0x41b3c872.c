// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPalette::QPalette、FUN_41b3c7ea，读写参数对象字段，返回处理结果。
// 名称：FUN_41b3c872
// 地址：0x41b3c872
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b3c872(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  *param_1 = *param_2;
  QPalette::QPalette((QPalette *)(param_1 + 1),(QPalette *)(param_2 + 1));
  uVar1 = param_2[4];
  uVar2 = param_2[5];
  uVar3 = param_2[6];
  param_1[3] = param_2[3];
  param_1[4] = uVar1;
  param_1[5] = uVar2;
  param_1[6] = uVar3;
  FUN_41b3c7ea(param_1 + 7,param_2 + 7);
  return param_1;
}
