// 功能：Profile::SetSsoRegion：设置 ssoRegion 字符串成员。
// 名称：SetSsoRegion
// 地址：0x3a4ad0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SetSsoRegion(std::__cxx11::string const&) */

void __thiscall Aws::Config::Profile::SetSsoRegion(Profile *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x100),param_1);
  return;
}
