// 功能：GeneratePresignedUrlRequest：设置 Expires。
// 名称：setExpires
// 地址：0x1e6428
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GeneratePresignedUrlRequest::setExpires(long long) */

void AlibabaCloud::OSS::GeneratePresignedUrlRequest::setExpires(longlong param_1)

{
  string asStack_28 [28];

  std::__cxx11::to_string(CONCAT44(asStack_28,asStack_28));
  ObjectMetaData::setExpirationTime((ObjectMetaData *)((int)param_1 + 0x34),asStack_28);
  std::__cxx11::string::~string(asStack_28);
  return;
}
