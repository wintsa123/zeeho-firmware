// 功能：Profile::SetRoleArn：设置 roleArn 字符串成员。
// 名称：SetRoleArn
// 地址：0x3a4a2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SetRoleArn(std::__cxx11::string const&) */

void __thiscall Aws::Config::Profile::SetRoleArn(Profile *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x88),param_1);
  return;
}
