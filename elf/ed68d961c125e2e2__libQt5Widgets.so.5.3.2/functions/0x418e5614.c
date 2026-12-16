// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e4b6c、FUN_418e4b82、FUN_4189290c、FUN_4186e0b6、QHashData::free_helper，操作全局量 PTR_LAB_4199492c_1_41a31c08、PTR_LAB_418e56e8_1_41a31c7c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418e5614
// 地址：0x418e5614
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QLayout * FUN_418e5614(QLayout *param_1)

{
  int iVar1;
  QLayout *pQVar2;

  pQVar2 = param_1 + 0x10;
  *(undefined ***)param_1 = &PTR_LAB_4199492c_1_41a31c08;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418e56e8_1_41a31c7c;
  FUN_418e4b6c(pQVar2);
  FUN_418e4b82(pQVar2);
  if (*(int **)(param_1 + 0x394) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x394) + 4))();
  }
  FUN_4189290c(param_1 + 0x400);
  *(undefined ***)(param_1 + 0x3f0) = &PTR_LAB_41995d70_1_41a3305c;
  iVar1 = FUN_4186e0b6(*(int *)(param_1 + 0x3f8) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x3f8));
  }
  QObject::~QObject((QObject *)(param_1 + 0x3f0));
  if (*(int *)(param_1 + 0x3dc) != 0) {
    QBasicTimer::stop();
  }
  FUN_4189290c(param_1 + 0x3c8);
  iVar1 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x3ac));
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)(param_1 + 0x3ac));
  }
  FUN_41873d10(param_1 + 0x3a8);
  FUN_418e7158(param_1 + 0x3a0);
  FUN_418dc360(param_1 + 0x39c);
  FUN_418e71ea(param_1 + 0x1d0);
  FUN_418e71ea(pQVar2);
  QLayout::~QLayout(param_1);
  return param_1;
}
