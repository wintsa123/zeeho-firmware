// 功能：InitiateMultipartUploadRequest：设置 Tagging。
// 名称：setTagging
// 地址：0x1f661c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateMultipartUploadRequest::setTagging(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::InitiateMultipartUploadRequest::setTagging
          (InitiateMultipartUploadRequest *this,string *param_1)

{
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"x-oss-tagging",aaStack_14);
  ObjectMetaData::addHeader((ObjectMetaData *)(this + 0x90),asStack_2c,param_1);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
