// 功能：QWindow：设置 MaximumSize。
// 名称：setMaximumSize
// 地址：0x41ae4ce0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setMaximumSize(QSize const&) */

void __thiscall QWindow::setMaximumSize(QWindow *this,QSize *param_1)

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
  uVar6 = *(uint *)(iVar4 + 0x9c);
  uVar5 = *(uint *)(iVar4 + 0xa0);
  if (0xfffffe < (int)uVar3) {
    uVar3 = 0xffffff;
  }
  if ((uVar6 != uVar2) || (uVar5 != uVar3)) {
    *(uint *)(iVar4 + 0x9c) = uVar2;
    *(uint *)(iVar4 + 0xa0) = uVar3;
    if ((*(int *)(iVar4 + 0x4c) != 0) && (iVar1 = isTopLevel(this), iVar1 != 0)) {
      (**(code **)(**(int **)(iVar4 + 0x4c) + 0x58))();
    }
    if (*(uint *)(iVar4 + 0x9c) != uVar6) {
      maximumWidthChanged(this,*(uint *)(iVar4 + 0x9c));
    }
    if (uVar5 != *(uint *)(iVar4 + 0xa0)) {
      QMetaObject::activate
                ((QObject *)this,(QMetaObject *)&staticMetaObject,0xb,apvStack_214 + 0x81);
      return;
    }
  }
  return;
}
