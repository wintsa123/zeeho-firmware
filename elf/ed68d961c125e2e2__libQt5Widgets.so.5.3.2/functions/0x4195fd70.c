// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4195f8bc、QPixmap::QPixmap、QPainterPath::QPainterPath，操作全局量 PTR_FUN_4196184c_1_41a2e660，读写参数对象字段，返回处理结果。
// 名称：FUN_4195fd70
// 地址：0x4195fd70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4195fd70(undefined4 *param_1)

{
  FUN_4195f8bc();
  *param_1 = &PTR_FUN_4196184c_1_41a2e660;
  QPixmap::QPixmap((QPixmap *)(param_1 + 0x2e));
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  QPainterPath::QPainterPath((QPainterPath *)(param_1 + 0x38));
  *(undefined1 *)(param_1 + 0x39) = 0;
  return param_1;
}
