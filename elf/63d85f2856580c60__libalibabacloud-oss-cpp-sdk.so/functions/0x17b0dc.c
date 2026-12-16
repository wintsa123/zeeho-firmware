// 功能：ListObjectVersionsRequest：设置 Prefix。
// 名称：setPrefix
// 地址：0x17b0dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListObjectVersionsRequest::setPrefix(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::ListObjectVersionsRequest::setPrefix
          (ListObjectVersionsRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xb4),param_1);
  this[0xcc] = (ListObjectVersionsRequest)0x1;
  return;
}
