// 功能：将解析得到的远端主机名保存到请求成员 this+0xb4
// 名称：SetResolvedRemoteHost
// 地址：0x32bb1a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::SetResolvedRemoteHost(std::__cxx11::string const&) */

void __thiscall Aws::Http::HttpRequest::SetResolvedRemoteHost(HttpRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xb4),param_1);
  return;
}
