// 功能：析构 DescriptorPoolExtensionFinder 对象。
// 名称：~DescriptorPoolExtensionFinder
// 地址：0x83dd0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::DescriptorPoolExtensionFinder::~DescriptorPoolExtensionFinder() */

DescriptorPoolExtensionFinder * __thiscall
google::protobuf::internal::DescriptorPoolExtensionFinder::~DescriptorPoolExtensionFinder
          (DescriptorPoolExtensionFinder *this)

{
  *(undefined ***)this = &PTR__DescriptorPoolExtensionFinder_000bf860;
  ExtensionFinder::~ExtensionFinder((ExtensionFinder *)this);
  operator_delete(this,0x10);
  return this;
}
