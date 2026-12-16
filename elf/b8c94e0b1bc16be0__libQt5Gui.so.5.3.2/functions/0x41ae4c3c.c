// 功能：QWindow：设置 MinimumSize。
// 名称：setMinimumSize
// 地址：0x41ae4c3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setMinimumSize(QSize const&) */

void __thiscall QWindow::setMinimumSize(QWindow *this,QSize *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  void *apvStack_214 [128];

  uVar2 = *(uint *)param_1 & ~((int)*(uint *)param_1 >> 0x1f);
  iVar4 = *(int *)(this + 4);
  uVar3 = *(uint *)(param_1 + 4) & ~((int)*(uint *)(param_1 + 4) >> 0x1f);
  if (0xfffffe < (int)uVar2) {
    uVar2 = 0xffffff;
  }
  uVar6 = *(uint *)(iVar4 + 0x94);
  uVar5 = *(uint *)(iVar4 + 0x98);
  if (0xfffffe < (int)uVar3) {
    uVar3 = 0xffffff;
  }
  if ((uVar6 != uVar2) || (uVar5 != uVar3)) {
    *(uint *)(iVar4 + 0x94) = uVar2;
    *(uint *)(iVar4 + 0x98) = uVar3;
    if ((*(int *)(iVar4 + 0x4c) != 0) && (iVar1 = isTopLevel(this), iVar1 != 0)) {
      (**(code **)(**(int **)(iVar4 + 0x4c) + 0x58))();
    }
    if (*(uint *)(iVar4 + 0x94) != uVar6) {
      minimumWidthChanged(this,*(uint *)(iVar4 + 0x94));
    }
    if (uVar5 != *(uint *)(iVar4 + 0x98)) {
      QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,9,apvStack_214 + 0x81);
      return;
    }
  }
  return;
}
