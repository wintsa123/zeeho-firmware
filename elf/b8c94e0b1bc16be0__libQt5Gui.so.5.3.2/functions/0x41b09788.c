// 功能：调用 VectorSignedFixedToFloat 并返回其结果。
// 名称：wordSpacing
// 地址：0x41b09788
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::wordSpacing() const */

undefined4 __thiscall QFont::wordSpacing(QFont *this)

{
  undefined4 uVar1;

  uVar1 = VectorSignedFixedToFloat(*(undefined4 *)(*(int *)this + 0x40),0x20,6);
  return uVar1;
}
