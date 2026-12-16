// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBrush::QBrush，读写参数对象字段，返回处理结果。
// 名称：FUN_41b4e3b8
// 地址：0x41b4e3b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b4e3b8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = *param_2;
  uVar2 = param_2[1];
  param_1[2] = param_2[2];
  *param_1 = uVar1;
  param_1[1] = uVar2;
  QBrush::QBrush((QBrush *)(param_1 + 3),(QBrush *)(param_2 + 3));
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  return param_1;
}
