// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 0x24) 的值。
// 名称：videoContrast
// 地址：0x3a78a
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::videoContrast() const */

undefined4 __thiscall DisplayControl::videoContrast(DisplayControl *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x24);
}
