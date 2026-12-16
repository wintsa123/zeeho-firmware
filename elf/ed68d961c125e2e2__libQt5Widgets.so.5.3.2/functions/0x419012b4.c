// 功能：实现 changeEvent：处理相关业务逻辑；调用 QToolBar::changeEvent、setIconSize、FUN_419017fe、QWidget::windowTitle、QAction::setText，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：changeEvent
// 地址：0x419012b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::changeEvent(QEvent*) */

void QToolBar::changeEvent(QEvent *param_1)

{
  short sVar1;
  QEvent *in_r1;
  int iVar2;
  QAction *this;
  QEvent *local_20;
  QEvent *pQStack_1c;

  sVar1 = *(short *)(in_r1 + 8);
  iVar2 = *(int *)(param_1 + 4);
  local_20 = param_1;
  pQStack_1c = in_r1;
  if (sVar1 == 0x5a) {
    (**(code **)(**(int **)(iVar2 + 0x11c) + 0x30))();
  }
  else if (sVar1 == 100) {
    (**(code **)(**(int **)(iVar2 + 0x11c) + 0x30))();
    if (*(char *)(iVar2 + 0x100) == '\0') {
      local_20 = (QEvent *)0xffffffff;
      pQStack_1c = (QEvent *)0xffffffff;
      setIconSize((QSize *)param_1);
    }
    FUN_419017fe(*(undefined4 *)(iVar2 + 0x11c));
  }
  else if (sVar1 == 0x21) {
    this = *(QAction **)(iVar2 + 0x118);
    QWidget::windowTitle();
    QAction::setText(this,(QString *)&local_20);
    iVar2 = FUN_4186e0b6(local_20);
    if (iVar2 == 0) {
      QArrayData::deallocate((QArrayData *)local_20,2,4);
    }
  }
  QWidget::changeEvent((QWidget *)param_1,in_r1);
  return;
}
