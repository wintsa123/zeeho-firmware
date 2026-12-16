// 功能：MultiCopyObjectRequest：设置 MetadataDirective。
// 名称：setMetadataDirective
// 地址：0x213b0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultiCopyObjectRequest::setMetadataDirective(AlibabaCloud::OSS::CopyActionList
   const&) */

void __thiscall
AlibabaCloud::OSS::MultiCopyObjectRequest::setMetadataDirective
          (MultiCopyObjectRequest *this,CopyActionList *param_1)

{
  char *pcVar1;
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_48,"x-oss-metadata-directive",aaStack_30);
  pcVar1 = (char *)FUN_0022c81c(*(undefined4 *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,pcVar1,aaStack_14);
  ObjectMetaData::addHeader((ObjectMetaData *)(this + 0x140),asStack_48,asStack_2c);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  return;
}
