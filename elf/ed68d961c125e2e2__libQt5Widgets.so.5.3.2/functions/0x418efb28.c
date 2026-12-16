// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QBasicTimer::stop、FUN_4186e0e4、FUN_4188acdc、FUN_4186e0b6、QArrayData::deallocate，操作全局量 PTR_FUN_418efb28_1_41a2ad00，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418efb28
// 地址：0x418efb28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418efb28(QWidgetPrivate *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_FUN_418efb28_1_41a2ad00;
  if (*(int **)(param_1 + 0x168) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x168) + 0x10))();
  }
  if (*(int *)(param_1 + 0x164) != 0) {
    QBasicTimer::stop();
  }
  FUN_4186e0e4(param_1 + 0x15c);
  FUN_4188acdc(param_1 + 0x158);
  FUN_4186e0e4(param_1 + 0x140);
  FUN_4186e0e4(param_1 + 0x138);
  FUN_4186e0e4(param_1 + 300);
  FUN_4186e0e4(param_1 + 0x120);
  FUN_4186e0e4(param_1 + 0x10c);
  iVar1 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x108));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 0x108),0x10,4);
  }
  iVar1 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x104));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 0x104),4,4);
  }
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
