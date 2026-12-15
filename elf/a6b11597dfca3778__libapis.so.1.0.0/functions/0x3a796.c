// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 8) + 0x2f) 的值。
// 名称：videoSaturation
// 地址：0x3a796
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::videoSaturation() const */

undefined1 __thiscall DisplayControl::videoSaturation(DisplayControl *this)

{
  return *(undefined1 *)(*(int *)(this + 8) + 0x2f);
}
