// 功能：实现 CrossLinkEnum：处理相关业务逻辑；调用 google::protobuf::DescriptorBuilder::CrossLinkEnum、EnumOptions::default_instance、CrossLinkEnumValue，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CrossLinkEnum
// 地址：0x60dbc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::CrossLinkEnum(google::protobuf::EnumDescriptor*,
   google::protobuf::EnumDescriptorProto const&) */

void google::protobuf::DescriptorBuilder::CrossLinkEnum
               (EnumDescriptor *param_1,EnumDescriptorProto *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_2 + 0x10) == 0) {
    uVar1 = EnumOptions::default_instance();
    *(undefined4 *)(param_2 + 0x10) = uVar1;
  }
  if (0 < *(int *)(param_2 + 0x18)) {
    iVar2 = 0;
    do {
      CrossLinkEnumValue((EnumValueDescriptor *)param_1,
                         (EnumValueDescriptorProto *)(iVar2 * 0x14 + *(int *)(param_2 + 0x1c)));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_2 + 0x18));
  }
  return;
}
