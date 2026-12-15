// 功能：实现 event：处理相关业务逻辑；调用 QWidgetAction::event、FUN_4186e0fe、QAction::isEnabled、QWidget::setEnabled、QObject::event，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：event
// 地址：0x4188b74e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetAction::event(QEvent*) */

void __thiscall QWidgetAction::event(QWidgetAction *this,QEvent *param_1)

{
  bool bVar1;
  QWidget *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (*(short *)(param_1 + 8) == 0x71) {
    iVar6 = *(int *)(this + 4);
    pQVar2 = (QWidget *)FUN_4186e0fe(iVar6 + 0x94);
    if (pQVar2 != (QWidget *)0x0) {
      bVar1 = (bool)QAction::isEnabled((QAction *)this);
      QWidget::setEnabled(pQVar2,bVar1);
    }
    iVar5 = 0;
    while( true ) {
      iVar4 = *(int *)(iVar6 + 0x9c);
      if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) <= iVar5) break;
      iVar3 = *(int *)(iVar4 + 8) + iVar5;
      iVar5 = iVar5 + 1;
      pQVar2 = *(QWidget **)(iVar4 + iVar3 * 4 + 0x10);
      bVar1 = (bool)QAction::isEnabled((QAction *)this);
      QWidget::setEnabled(pQVar2,bVar1);
    }
  }
  QObject::event((QEvent *)this);
  return;
}
