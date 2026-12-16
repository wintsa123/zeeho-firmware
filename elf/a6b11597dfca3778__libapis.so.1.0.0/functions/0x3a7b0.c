// 功能：返回表达式 (int)(longlong)*(double *)(*(int *)(this + 8) + 0x58) 的值。
// 名称：panelSaturation
// 地址：0x3a7b0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::panelSaturation() const */

undefined4 __thiscall DisplayControl::panelSaturation(DisplayControl *this)

{
  return (int)(longlong)*(double *)(*(int *)(this + 8) + 0x58);
}
