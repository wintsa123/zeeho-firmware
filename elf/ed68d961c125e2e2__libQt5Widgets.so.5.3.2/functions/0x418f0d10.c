// 功能：QPushButton：设置 Menu。
// 名称：setMenu
// 地址：0x418f0d10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::setMenu(QMenu*) */

void QPushButton::setMenu(QMenu *param_1)

{
  int iVar1;
  QMenu *pQVar2;
  QAction *pQVar3;
  int in_r1;
  int iVar4;
  int iVar5;
  Connection aCStack_1c [4];

  iVar4 = *(int *)(param_1 + 4);
  iVar5 = iVar4 + 0x134;
  iVar1 = FUN_4186e0fe(iVar5);
  if (in_r1 != iVar1) {
    if ((in_r1 != 0) && (iVar1 == 0)) {
      QObject::connect(aCStack_1c,param_1,"2pressed()",param_1,"1_q_popupPressed()",0x80);
      QMetaObject::Connection::~Connection(aCStack_1c);
    }
    pQVar2 = (QMenu *)FUN_4186e0fe(iVar5);
    if (pQVar2 != (QMenu *)0x0) {
      pQVar3 = (QAction *)QMenu::menuAction(pQVar2);
      QWidget::removeAction((QWidget *)param_1,pQVar3);
    }
    FUN_4186e10c(iVar5);
    pQVar2 = (QMenu *)FUN_4186e0fe(iVar5);
    if (pQVar2 != (QMenu *)0x0) {
      QMenu::menuAction(pQVar2);
      QWidget::addAction((QAction *)param_1);
    }
    FUN_418f084a(iVar4);
    *(undefined4 *)(iVar4 + 300) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x130) = 0xffffffff;
    QWidget::update((QWidget *)param_1);
    QWidget::updateGeometry((QWidget *)param_1);
  }
  return;
}
