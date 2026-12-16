// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e1628、FUN_4186e0ca、QBasicTimer::stop、QWidgetPrivate::~QWidgetPrivate，操作全局量 PTR_FUN_418e37c0_1_41a2a7fc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e37c0
// 地址：0x418e37c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418e37c0(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_418e37c0_1_41a2a7fc;
  FUN_418e1628(param_1 + 0x144);
  FUN_418e1628(param_1 + 0x140);
  FUN_4186e0ca(param_1 + 0x13c);
  if (*(int *)(param_1 + 0x128) != 0) {
    QBasicTimer::stop();
  }
  if (*(int *)(param_1 + 0x10c) != 0) {
    QBasicTimer::stop();
  }
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
