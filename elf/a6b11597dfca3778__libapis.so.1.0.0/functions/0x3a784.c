// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 0x20) 的值。
// 名称：videoBrightness
// 地址：0x3a784
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::videoBrightness() const */

undefined4 __thiscall DisplayControl::videoBrightness(DisplayControl *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x20);
}
