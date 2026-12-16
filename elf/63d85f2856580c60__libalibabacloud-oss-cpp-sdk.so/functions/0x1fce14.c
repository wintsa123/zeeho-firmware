// 功能：ListMultipartUploadsRequest：设置 Delimiter。
// 名称：setDelimiter
// 地址：0x1fce14
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListMultipartUploadsRequest::setDelimiter(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::ListMultipartUploadsRequest::setDelimiter
          (ListMultipartUploadsRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x74),param_1);
  this[0x8c] = (ListMultipartUploadsRequest)0x1;
  return;
}
