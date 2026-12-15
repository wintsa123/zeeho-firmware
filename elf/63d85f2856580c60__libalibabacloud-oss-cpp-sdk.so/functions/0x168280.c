// 功能：通过过程链接表转发对 std::_Select1st::operator() 的调用。
// 名称：operator()
// 地址：0x168280
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator()
          (_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *this,
          pair *param_1)

{
  operator()(this,param_1);
  return;
}
