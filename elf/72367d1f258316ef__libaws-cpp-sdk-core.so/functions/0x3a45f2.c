// 功能：设置用于签名的 AccessKey 字符串（+0x9c 槽位）。
// 名称：SetSigningAccessKey
// 地址：0x3a45f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::SetSigningAccessKey(std::__cxx11::string const&) */

void __thiscall Aws::Http::HttpRequest::SetSigningAccessKey(HttpRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x9c),param_1);
  return;
}
