// 功能：HttpMessage：添加 Header。
// 名称：addHeader
// 地址：0x1d93c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpMessage::addHeader(std::__cxx11::string const&, std::__cxx11::string
   const&) */

void __thiscall
AlibabaCloud::OSS::HttpMessage::addHeader(HttpMessage *this,string *param_1,string *param_2)

{
  setHeader(this,param_1,param_2);
  return;
}
