// 功能：将调用转交给 down。
// 名称：down
// 地址：0x5279c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to WifiControlPrivate::down(std::__cxx11::string const&) */

void __thiscall WifiControlPrivate::down(WifiControlPrivate *this,string *param_1)

{
  down(this + -0xc,param_1);
  return;
}
