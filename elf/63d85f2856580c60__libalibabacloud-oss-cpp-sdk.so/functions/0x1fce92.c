// 功能：ListMultipartUploadsRequest：设置 Prefix。
// 名称：setPrefix
// 地址：0x1fce92
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListMultipartUploadsRequest::setPrefix(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::ListMultipartUploadsRequest::setPrefix
          (ListMultipartUploadsRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xac),param_1);
  this[0xc4] = (ListMultipartUploadsRequest)0x1;
  return;
}
