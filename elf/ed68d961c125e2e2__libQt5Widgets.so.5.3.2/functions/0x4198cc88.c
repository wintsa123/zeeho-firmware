// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGestureRecognizer::QGestureRecognizer，读写参数对象字段，返回处理结果。
// 名称：FUN_4198cc88
// 地址：0x4198cc88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QGestureRecognizer * FUN_4198cc88(QGestureRecognizer *param_1,undefined4 param_2)

{
  QGestureRecognizer::QGestureRecognizer(param_1);
  *(int *)param_1 = _FUN_4198cca0 + 0x4198cca2;
  *(undefined4 *)(param_1 + 4) = param_2;
  return param_1;
}
