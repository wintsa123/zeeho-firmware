// 功能：QActionGroup：设置 可见性。
// 名称：setVisible
// 地址：0x4186e604
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QActionGroup::setVisible(bool) */

void __thiscall QActionGroup::setVisible(QActionGroup *this,bool param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  *(byte *)(iVar2 + 0x4c) = *(byte *)(iVar2 + 0x4c) & 0xfb | param_1 << 2;
  FUN_4186ea9e(iVar2 + 0x40);
  for (piVar1 = (int *)(*(int *)(iVar2 + 0x40) + 0x10 + *(int *)(*(int *)(iVar2 + 0x40) + 8) * 4);
      FUN_4186ea9e(iVar2 + 0x40),
      piVar1 != (int *)(*(int *)(iVar2 + 0x40) + 0x10 + *(int *)(*(int *)(iVar2 + 0x40) + 0xc) * 4);
      piVar1 = piVar1 + 1) {
    if ((*(byte *)(*(int *)((QAction *)*piVar1 + 4) + 0x80) & 8) == 0) {
      QAction::setVisible((QAction *)*piVar1,param_1);
      *(byte *)(*(int *)(*piVar1 + 4) + 0x80) = *(byte *)(*(int *)(*piVar1 + 4) + 0x80) & 0xf7;
    }
  }
  return;
}
