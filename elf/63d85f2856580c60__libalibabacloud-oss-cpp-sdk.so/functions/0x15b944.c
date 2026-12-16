// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<void,true>
// 地址：0x15b944
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<std::__cxx11::string_const&>::tuple<void,true>
          (tuple<std::__cxx11::string_const&> *this,string *param_1)

{
  tuple<void,true>(this,param_1);
  return;
}
