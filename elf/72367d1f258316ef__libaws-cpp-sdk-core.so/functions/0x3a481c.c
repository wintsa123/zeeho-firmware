// 功能：SsoSession::SetName：将 name 字符串赋值到会话名称成员。
// 名称：SetName
// 地址：0x3a481c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Profile::SsoSession::SetName(std::__cxx11::string const&) */

void __thiscall Aws::Config::Profile::SsoSession::SetName(SsoSession *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)this,param_1);
  return;
}
