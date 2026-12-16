// 功能：调用 VectorSignedFixedToFloat 并返回其结果。
// 名称：maximumWidth
// 地址：0x41b1edc4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::maximumWidth() const */

undefined4 __thiscall QTextLayout::maximumWidth(QTextLayout *this)

{
  undefined4 uVar1;

  uVar1 = VectorSignedFixedToFloat(*(undefined4 *)(*(int *)this + 0x48),0x20,6);
  return uVar1;
}
