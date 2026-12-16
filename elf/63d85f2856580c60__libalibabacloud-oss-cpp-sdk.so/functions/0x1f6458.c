// 功能：InitiateMultipartUploadRequest：设置 EncodingType。
// 名称：setEncodingType
// 地址：0x1f6458
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateMultipartUploadRequest::setEncodingType(std::__cxx11::string const&)
    */

void __thiscall
AlibabaCloud::OSS::InitiateMultipartUploadRequest::setEncodingType
          (InitiateMultipartUploadRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xc0),param_1);
  this[0xd8] = (InitiateMultipartUploadRequest)0x1;
  return;
}
