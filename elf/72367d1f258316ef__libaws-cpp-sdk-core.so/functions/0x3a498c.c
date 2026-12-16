// 功能：Profile::SetName：设置 profile 名称字符串。
// 名称：SetName
// 地址：0x3a498c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SetName(std::__cxx11::string const&) */

void __thiscall Aws::Config::Profile::SetName(Profile *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)this,param_1);
  return;
}
