// 功能：Profile::SetSsoRoleName：设置 ssoRoleName 字符串成员。
// 名称：SetSsoRoleName
// 地址：0x3a4b44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SetSsoRoleName(std::__cxx11::string const&) */

void __thiscall Aws::Config::Profile::SetSsoRoleName(Profile *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x130),param_1);
  return;
}
