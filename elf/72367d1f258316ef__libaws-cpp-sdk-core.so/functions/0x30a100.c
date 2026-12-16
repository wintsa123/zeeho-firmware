// 功能：通过过程链接表转发对 std::hash::operator() 的调用。
// 名称：operator()
// 地址：0x30a100
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::hash<std::__cxx11::string>::operator()(hash<std::__cxx11::string> *this,string *param_1)

{
  operator()(this,param_1);
  return;
}
