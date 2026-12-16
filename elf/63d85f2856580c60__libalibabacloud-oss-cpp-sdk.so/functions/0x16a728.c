// 功能：通过过程链接表转发对 const::{lambda()#1}::operator() 的调用。
// 名称：operator()
// 地址：0x16a728
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_func__M_apply_char_integral_constant * __thiscall
const::{lambda()#1}::operator()(_lambda___1_ *this)

{
  _func__M_apply_char_integral_constant *p_Var1;

  p_Var1 = operator()(this);
  return p_Var1;
}
