// 功能：QGraphicsWidget：移除 Action。
// 名称：removeAction
// 地址：0x4197f18c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::removeAction(QAction*) */

void __thiscall QGraphicsWidget::removeAction(QGraphicsWidget *this,QAction *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  QAction *local_3c [2];
  QGraphicsWidget *local_34 [6];

  if (param_1 != (QAction *)0x0) {
    iVar5 = *(int *)(this + 0xc);
    iVar6 = iVar5 + 0xf8;
    local_3c[0] = param_1;
    local_34[0] = this;
    FUN_4197f2a4(*(int *)(param_1 + 4) + 0x90,(QActionEvent *)local_34);
    iVar1 = FUN_4188ac96(iVar6,local_3c,0);
    if (iVar1 != -1) {
      FUN_4186ea9e(iVar6);
      iVar5 = *(int *)(iVar5 + 0xf8);
      iVar6 = *(int *)(iVar5 + 0xc);
      puVar4 = (undefined4 *)(iVar5 + 0x10 + (*(int *)(iVar5 + 8) + iVar1) * 4);
      puVar2 = (undefined4 *)(iVar5 + 0x10 + iVar6 * 4);
      puVar3 = puVar4;
      while (puVar4 = puVar4 + 1, puVar2 != puVar4) {
        if (param_1 != (QAction *)*puVar4) {
          *puVar3 = (QAction *)*puVar4;
          puVar3 = puVar3 + 1;
        }
      }
      *(int *)(iVar5 + 0xc) = iVar6 - ((int)puVar2 - (int)puVar3 >> 2);
      if (puVar2 != puVar3) {
        QActionEvent::QActionEvent((QActionEvent *)local_34,0x73,param_1,(QAction *)0x0);
        QCoreApplication::sendEvent((QObject *)this,(QEvent *)local_34);
        QActionEvent::~QActionEvent((QActionEvent *)local_34);
      }
    }
  }
  return;
}
