// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGestureRecognizer::~QGestureRecognizer，操作全局量 PTR_FUN_4188da6c_1_41a272b8，返回处理结果。
// 名称：FUN_4188da6c
// 地址：0x4188da6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QGestureRecognizer * FUN_4188da6c(QGestureRecognizer *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_4188da6c_1_41a272b8;
  QGestureRecognizer::~QGestureRecognizer(param_1);
  return param_1;
}
