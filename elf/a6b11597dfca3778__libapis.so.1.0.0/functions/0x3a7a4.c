// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 0x4c) 的值。
// 名称：panelContrast
// 地址：0x3a7a4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::panelContrast() const */

undefined4 __thiscall DisplayControl::panelContrast(DisplayControl *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x4c);
}
