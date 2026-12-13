// 功能：析构 GeneratedExtensionFinder 对象。
// 名称：~GeneratedExtensionFinder
// 地址：0x59c5c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedExtensionFinder::~GeneratedExtensionFinder() */

GeneratedExtensionFinder * __thiscall
google::protobuf::internal::GeneratedExtensionFinder::~GeneratedExtensionFinder
          (GeneratedExtensionFinder *this)

{
  *(undefined ***)this = &PTR__GeneratedExtensionFinder_000bed0c;
  ExtensionFinder::~ExtensionFinder((ExtensionFinder *)this);
  operator_delete(this,8);
  return this;
}
