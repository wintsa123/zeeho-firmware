// 功能：ListMultipartUploadsRequest：设置 UploadIdMarker。
// 名称：setUploadIdMarker
// 地址：0x1fceb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListMultipartUploadsRequest::setUploadIdMarker(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::ListMultipartUploadsRequest::setUploadIdMarker
          (ListMultipartUploadsRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 200),param_1);
  this[0xe0] = (ListMultipartUploadsRequest)0x1;
  return;
}
