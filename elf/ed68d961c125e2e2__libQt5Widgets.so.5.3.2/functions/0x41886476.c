// 功能：QWidget：移除 Action。
// 名称：removeAction
// 地址：0x41886476
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::removeAction(QAction*) */

void __thiscall QWidget::removeAction(QWidget *this,QAction *param_1)

{
  int iVar1;
  Data *pDVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  QAction *local_3c [2];
  QWidget *local_34 [5];

  if (param_1 != (QAction *)0x0) {
    iVar9 = *(int *)(this + 4);
    local_3c[0] = param_1;
    local_34[0] = this;
    FUN_4188adcc(*(int *)(param_1 + 4) + 0x8c,(QActionEvent *)local_34);
    iVar1 = FUN_4188ac96(iVar9 + 0xe4,local_3c,0);
    if (iVar1 != -1) {
      puVar6 = *(uint **)(iVar9 + 0xe4);
      if (1 < *puVar6) {
        uVar4 = puVar6[2];
        pDVar2 = (Data *)QListData::detach(iVar9 + 0xe4);
        iVar7 = *(int *)(iVar9 + 0xe4);
        FUN_4188044a(iVar7 + 0x10 + *(int *)(iVar7 + 8) * 4,iVar7 + 0x10 + *(int *)(iVar7 + 0xc) * 4
                     ,puVar6 + uVar4 + 4);
        iVar7 = FUN_4186e0b6(pDVar2);
        if (iVar7 == 0) {
          QListData::dispose(pDVar2);
        }
      }
      iVar9 = *(int *)(iVar9 + 0xe4);
      iVar7 = *(int *)(iVar9 + 0xc);
      puVar8 = (undefined4 *)(iVar9 + 0x10 + (*(int *)(iVar9 + 8) + iVar1) * 4);
      puVar3 = (undefined4 *)(iVar9 + 0x10 + iVar7 * 4);
      puVar5 = puVar8;
      while (puVar8 = puVar8 + 1, puVar3 != puVar8) {
        if (param_1 != (QAction *)*puVar8) {
          *puVar5 = (QAction *)*puVar8;
          puVar5 = puVar5 + 1;
        }
      }
      *(int *)(iVar9 + 0xc) = iVar7 - ((int)puVar3 - (int)puVar5 >> 2);
      if (puVar3 != puVar5) {
        QActionEvent::QActionEvent((QActionEvent *)local_34,0x73,param_1,(QAction *)0x0);
        QCoreApplication::sendEvent((QObject *)this,(QEvent *)local_34);
        QActionEvent::~QActionEvent((QActionEvent *)local_34);
      }
    }
  }
  return;
}
