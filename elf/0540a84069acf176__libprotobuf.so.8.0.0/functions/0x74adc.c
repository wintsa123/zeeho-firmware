// 功能：析构 DescriptorProto_ExtensionRange 对象。
// 名称：~DescriptorProto_ExtensionRange
// 地址：0x74adc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto_ExtensionRange::~DescriptorProto_ExtensionRange() */

DescriptorProto_ExtensionRange * __thiscall
google::protobuf::DescriptorProto_ExtensionRange::~DescriptorProto_ExtensionRange
          (DescriptorProto_ExtensionRange *this)

{
  *(int *)this = *(int *)(_FUN_00074b04 + 0x74aea + FUN_00074b04) + 8;
  SharedDtor();
  UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 4));
  Message::~Message((Message *)this);
  return this;
}
