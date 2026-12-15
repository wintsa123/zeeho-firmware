// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWindow::~QWindow、FUN_4186e0e4、QWidgetPrivate::~QWidgetPrivate，操作全局量 PTR_FUN_41895ff8_1_41a28d10，读写参数对象字段，返回处理结果。
// 名称：FUN_41895ff8
// 地址：0x41895ff8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_41895ff8(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41895ff8_1_41a28d10;
  QWindow::~QWindow((QWindow *)(param_1 + 0x10c));
  FUN_4186e0e4(param_1 + 0x100);
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
