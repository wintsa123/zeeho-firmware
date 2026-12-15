// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4195f8bc、QBrush::QBrush、QPen::QPen，操作全局量 PTR_FUN_4196070c_1_41a2e498，读写参数对象字段，返回处理结果。
// 名称：FUN_4195fc80
// 地址：0x4195fc80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4195fc80(undefined4 *param_1)

{
  FUN_4195f8bc();
  *param_1 = &PTR_FUN_4196070c_1_41a2e498;
  QBrush::QBrush((QBrush *)(param_1 + 0x2e));
  QPen::QPen((QPen *)(param_1 + 0x2f));
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  return param_1;
}
