// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTransform::QTransform、QBrush::QBrush，读写参数对象字段，返回处理结果。
// 名称：FUN_41b8ed9c
// 地址：0x41b8ed9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b8ed9c(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = &QArrayData::shared_null;
  param_1[4] = 0;
  QTransform::QTransform((QTransform *)(param_1 + 5));
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xfc;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x12] = 1;
  param_1[0x13] = 0;
  param_1[0x18] = 0;
  QBrush::QBrush((QBrush *)(param_1 + 0x19));
  return param_1;
}
