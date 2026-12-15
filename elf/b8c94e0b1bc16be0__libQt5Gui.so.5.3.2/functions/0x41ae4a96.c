// 功能：QWindow：设置 Mask。
// 名称：setMask
// 地址：0x41ae4a96
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setMask(QRegion const&) */

void __thiscall QWindow::setMask(QWindow *this,QRegion *param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  piVar1 = *(int **)(iVar2 + 0x4c);
  if (piVar1 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar1 + 0x60))();
  QRegion::operator=((QRegion *)(iVar2 + 0x90),param_1);
  return;
}
