// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBrush::QBrush，读写参数对象字段，返回处理结果。
// 名称：FUN_41b4c9de
// 地址：0x41b4c9de
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QBrush * FUN_41b4c9de(QBrush *param_1)

{
  QBrush::QBrush(param_1);
  *(undefined4 *)(param_1 + 4) = 0x11;
  *(undefined4 *)(param_1 + 8) = 0;
  return param_1;
}
