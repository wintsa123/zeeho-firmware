// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QBasicTimer::stop、QWidgetPrivate::~QWidgetPrivate，操作全局量 PTR_FUN_41901650_1_41a2b8d4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41901650
// 地址：0x41901650
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_41901650(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41901650_1_41a2b8d4;
  if (*(int *)(param_1 + 0x124) != 0) {
    QBasicTimer::stop();
  }
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
