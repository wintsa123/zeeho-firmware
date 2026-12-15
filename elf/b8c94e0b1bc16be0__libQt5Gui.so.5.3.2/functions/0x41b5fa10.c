// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QColor::invalidate、QTransform::QTransform，读写参数对象字段，返回处理结果。
// 名称：FUN_41b5fa10
// 地址：0x41b5fa10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b5fa10(undefined4 *param_1)

{
  *param_1 = 0;
  QColor::invalidate((QColor *)(param_1 + 2));
  QTransform::QTransform((QTransform *)(param_1 + 6));
  return param_1;
}
