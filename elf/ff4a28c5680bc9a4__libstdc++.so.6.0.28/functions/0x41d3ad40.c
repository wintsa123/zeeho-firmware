// 功能：构造 __sv_wrapper 对象。
// 名称：__sv_wrapper
// 地址：0x41d3ad40
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::__sv_wrapper::__sv_wrapper(std::basic_string_view<char,
   std::char_traits<char> >) */

undefined8 __thiscall
std::__cxx11::string::__sv_wrapper::__sv_wrapper
          (__sv_wrapper *this,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)this = param_2;
  *(undefined4 *)(this + 4) = param_3;
  return CONCAT44(param_3,this);
}
