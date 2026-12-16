// 功能：返回表达式 (int)(longlong)*(double *)(*(int *)(this + 8) + 0x70) 的值。
// 名称：cvbsSaturation
// 地址：0x3a7d8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::cvbsSaturation() const */

undefined4 __thiscall DisplayControl::cvbsSaturation(DisplayControl *this)

{
  return (int)(longlong)*(double *)(*(int *)(this + 8) + 0x70);
}
