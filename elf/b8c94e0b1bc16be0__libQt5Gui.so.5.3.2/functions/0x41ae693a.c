// 功能：QOffscreenSurface：判断是否为 Valid。
// 名称：isValid
// 地址：0x41ae693a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QOffscreenSurface::isValid() const */

uint __thiscall QOffscreenSurface::isValid(QOffscreenSurface *this)

{
  int *piVar1;
  QWindow *this_00;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  piVar1 = *(int **)(iVar3 + 0x44);
  if ((piVar1 == (int *)0x0) || (uVar2 = (**(code **)(*piVar1 + 0xc))(), uVar2 == 0)) {
    this_00 = *(QWindow **)(iVar3 + 0x48);
    uVar2 = 0;
    if (this_00 != (QWindow *)0x0) {
      iVar3 = QWindow::handle(this_00);
      uVar2 = (uint)(iVar3 != 0);
    }
  }
  return uVar2;
}
