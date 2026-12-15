// 功能：设置用于签名的 Region 字符串（+0xac 槽位）。
// 名称：SetSigningRegion
// 地址：0x3a4610
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::SetSigningRegion(std::__cxx11::string const&) */

void __thiscall Aws::Http::HttpRequest::SetSigningRegion(HttpRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x84),param_1);
  return;
}
