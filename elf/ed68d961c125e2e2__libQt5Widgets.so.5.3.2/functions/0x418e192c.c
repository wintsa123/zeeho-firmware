// 功能：实现 mouseDoubleClickEvent：处理相关业务逻辑；调用 QLineEdit::mouseDoubleClickEvent、FUN_418e0a30、FUN_4187399e、FUN_418e0f76、QWidgetLineControl::selectWordAtPos，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mouseDoubleClickEvent
// 地址：0x418e192c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::mouseDoubleClickEvent(QMouseEvent*) */

void QLineEdit::mouseDoubleClickEvent(QMouseEvent *param_1)

{
  int iVar1;
  QObject *pQVar2;
  int in_r1;
  int iVar3;
  QMouseEvent *local_20;
  int iStack_1c;

  iVar3 = *(int *)(param_1 + 4);
  local_20 = param_1;
  if (*(int *)(in_r1 + 0x2c) != 1) {
    FUN_418e0a30(iVar3);
    return;
  }
  iStack_1c = in_r1;
  FUN_4187399e(&local_20,in_r1 + 0x14);
  iVar1 = FUN_418e0f76(iVar3,local_20,0);
  if (-1 < iVar1) {
    QWidgetLineControl::selectWordAtPos(*(QWidgetLineControl **)(iVar3 + 0x100),iVar1);
  }
  pQVar2 = (QObject *)QApplication::doubleClickInterval();
  QBasicTimer::start(iVar3 + 0x10c,pQVar2);
  FUN_4187399e(&local_20,in_r1 + 0x14);
  *(QMouseEvent **)(iVar3 + 0x104) = local_20;
  *(int *)(iVar3 + 0x108) = iStack_1c;
  return;
}
