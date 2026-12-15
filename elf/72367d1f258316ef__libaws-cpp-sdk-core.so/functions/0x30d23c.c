// 功能：通过过程链接表转发对 std::function::operator() 的调用。
// 名称：operator()
// 地址：0x30d23c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<void(Aws::Config::Profile&,std::__cxx11::string_const&)>::operator()
          (function<void(Aws::Config::Profile&,std::__cxx11::string_const&)> *this,Profile *param_1,
          string *param_2)

{
  operator()(this,param_1,param_2);
  return;
}
