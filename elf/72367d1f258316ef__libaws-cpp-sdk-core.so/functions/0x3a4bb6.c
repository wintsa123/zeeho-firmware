// 功能：Profile::SetSourceProfile：设置 sourceProfile 字符串成员。
// 名称：SetSourceProfile
// 地址：0x3a4bb6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SetSourceProfile(std::__cxx11::string const&) */

void __thiscall Aws::Config::Profile::SetSourceProfile(Profile *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xb8),param_1);
  return;
}
