// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x50) 的值。
// 名称：primaryOrientation
// 地址：0x41aee4a2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::primaryOrientation() const */

undefined4 __thiscall QScreen::primaryOrientation(QScreen *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x50);
}
