// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<long_long&,true>
// 地址：0x2f9160
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<std::__cxx11::string_const,long_long>::pair<long_long&,true>
          (pair<std::__cxx11::string_const,long_long> *this,string *param_1,longlong *param_2)

{
  pair<long_long&,true>(this,param_1,param_2);
  return;
}
