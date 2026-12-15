// 功能：QWindow：设置 高度。
// 名称：setHeight
// 地址：0x41ae5178
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setHeight(int) */

void __thiscall QWindow::setHeight(QWindow *this,int param_1)

{
  int iVar1;
  undefined4 uStack_10;

  iVar1 = FUN_41ae66f4();
  if (iVar1 == param_1) {
    return;
  }
  uStack_10 = FUN_41ae66dc(this);
  resize(this,(QSize *)&uStack_10);
  return;
}
