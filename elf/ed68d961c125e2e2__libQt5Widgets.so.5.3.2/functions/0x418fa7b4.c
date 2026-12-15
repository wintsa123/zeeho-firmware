// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0b6、FUN_418f7196、QWidgetPrivate::~QWidgetPrivate，操作全局量 PTR_FUN_418fa7b4_1_41a2b26c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418fa7b4
// 地址：0x418fa7b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418fa7b4(QWidgetPrivate *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_FUN_418fa7b4_1_41a2b26c;
  iVar1 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x114));
  if (iVar1 == 0) {
    FUN_418f7196(*(undefined4 *)(param_1 + 0x114));
  }
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
