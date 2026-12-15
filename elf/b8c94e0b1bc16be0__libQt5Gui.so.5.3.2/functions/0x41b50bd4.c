// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x14) 的值。
// 名称：constBits
// 地址：0x41b50bd4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDistanceField::constBits() const */

undefined4 __thiscall QDistanceField::constBits(QDistanceField *this)

{
  return *(undefined4 *)(*(int *)this + 0x14);
}
