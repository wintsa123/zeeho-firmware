// 功能：Profile::SetRegion：设置 region 字符串成员。
// 名称：SetRegion
// 地址：0x3a49f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SetRegion(std::__cxx11::string const&) */

void __thiscall Aws::Config::Profile::SetRegion(Profile *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x18),param_1);
  return;
}
