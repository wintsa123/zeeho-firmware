// 功能：QWindow：设置 X。
// 名称：setX
// 地址：0x41ae4ed8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setX(int) */

void __thiscall QWindow::setX(QWindow *this,int param_1)

{
  int iVar1;

  iVar1 = FUN_41ae66b8();
  if (iVar1 != param_1) {
    FUN_41ae66ca(this);
    FUN_41ae66dc(this);
    FUN_41ae66f4(this);
    setGeometry((QRect *)this);
  }
  return;
}
