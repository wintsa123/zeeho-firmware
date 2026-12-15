// 功能：InitiateMultipartUploadRequest：设置 Expires。
// 名称：setExpires
// 地址：0x1f65b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateMultipartUploadRequest::setExpires(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::InitiateMultipartUploadRequest::setExpires
          (InitiateMultipartUploadRequest *this,string *param_1)

{
  char *pcVar1;
  string asStack_2c [24];
  allocator aaStack_14 [4];

  pcVar1 = Http::EXPIRES;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,pcVar1,aaStack_14);
  ObjectMetaData::addHeader((ObjectMetaData *)(this + 0x90),asStack_2c,param_1);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
