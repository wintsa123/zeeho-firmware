// 功能：调用 VectorSignedFixedToFloat 并返回其结果。
// 名称：minimumWidth
// 地址：0x41b1edb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::minimumWidth() const */

undefined4 __thiscall QTextLayout::minimumWidth(QTextLayout *this)

{
  undefined4 uVar1;

  uVar1 = VectorSignedFixedToFloat(*(undefined4 *)(*(int *)this + 0x44),0x20,6);
  return uVar1;
}
