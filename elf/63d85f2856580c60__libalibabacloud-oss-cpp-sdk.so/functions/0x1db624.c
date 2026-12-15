// 功能：AppendObjectRequest：设置 Expires。
// 名称：setExpires
// 地址：0x1db624
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AppendObjectRequest::setExpires(unsigned long long) */

void AlibabaCloud::OSS::AppendObjectRequest::setExpires(ulonglong param_1)

{
  char *pcVar1;
  string asStack_44 [24];
  allocator aaStack_2c [4];
  string asStack_28 [24];

  pcVar1 = Http::EXPIRES;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_44,pcVar1,aaStack_2c);
  std::__cxx11::to_string(CONCAT44(asStack_28,asStack_28));
  ObjectMetaData::addHeader((ObjectMetaData *)((int)param_1 + 0xa0),asStack_44,asStack_28);
  std::__cxx11::string::~string(asStack_28);
  std::__cxx11::string::~string(asStack_44);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  return;
}
