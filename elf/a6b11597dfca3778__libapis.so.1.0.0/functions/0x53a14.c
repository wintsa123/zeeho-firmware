// 功能：将调用转交给 detach。
// 名称：detach
// 地址：0x53a14
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to WifiControlPrivate::detach(std::__cxx11::string const&, std::__cxx11::string
   const&) */

void __thiscall WifiControlPrivate::detach(WifiControlPrivate *this,string *param_1,string *param_2)

{
  detach(this + -0xc,param_1,param_2);
  return;
}
