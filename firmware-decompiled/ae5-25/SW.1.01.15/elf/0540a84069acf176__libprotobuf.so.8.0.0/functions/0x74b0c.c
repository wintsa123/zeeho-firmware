// 功能：析构 DescriptorProto_ExtensionRange 对象。
// 名称：~DescriptorProto_ExtensionRange
// 地址：0x74b0c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto_ExtensionRange::~DescriptorProto_ExtensionRange() */

DescriptorProto_ExtensionRange * __thiscall
google::protobuf::DescriptorProto_ExtensionRange::~DescriptorProto_ExtensionRange
          (DescriptorProto_ExtensionRange *this)

{
  ~DescriptorProto_ExtensionRange(this);
  operator_delete(this,0x18);
  return this;
}
