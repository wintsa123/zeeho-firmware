// 功能：MultipartUploadCryptoContext：设置 UploadId。
// 名称：setUploadId
// 地址：0x1a80be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultipartUploadCryptoContext::setUploadId(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::MultipartUploadCryptoContext::setUploadId
          (MultipartUploadCryptoContext *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xa0),param_1);
  return;
}
