// 功能：功能未能确认；可见对 EnumValueOptions::default_instance 的调用。
// 名称：CrossLinkEnumValue
// 地址：0x60da8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::CrossLinkEnumValue(google::protobuf::EnumValueDescriptor*,
   google::protobuf::EnumValueDescriptorProto const&) */

EnumValueDescriptor *
google::protobuf::DescriptorBuilder::CrossLinkEnumValue
          (EnumValueDescriptor *param_1,EnumValueDescriptorProto *param_2)

{
  EnumValueDescriptor *pEVar1;

  if (*(int *)(param_2 + 0x10) == 0) {
    pEVar1 = (EnumValueDescriptor *)EnumValueOptions::default_instance();
    *(EnumValueDescriptor **)(param_2 + 0x10) = pEVar1;
    return pEVar1;
  }
  return param_1;
}
