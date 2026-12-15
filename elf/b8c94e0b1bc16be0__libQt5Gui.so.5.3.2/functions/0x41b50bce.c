// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x14) 的值。
// 名称：bits
// 地址：0x41b50bce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDistanceField::bits() const */

undefined4 __thiscall QDistanceField::bits(QDistanceField *this)

{
  return *(undefined4 *)(*(int *)this + 0x14);
}
