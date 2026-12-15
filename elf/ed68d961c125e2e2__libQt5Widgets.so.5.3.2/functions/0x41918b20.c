// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0e4、QWidgetPrivate::~QWidgetPrivate，操作全局量 PTR_FUN_41918b20_1_41a2c60c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41918b20
// 地址：0x41918b20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_41918b20(QWidgetPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41918b20_1_41a2c60c;
  if (*(int **)(param_1 + 0x14c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14c) + 0x10))();
  }
  FUN_4186e0e4(param_1 + 0x140);
  FUN_4186e0e4(param_1 + 0x100);
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
