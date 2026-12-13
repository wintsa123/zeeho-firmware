// 功能：功能未能确认；可见对 MessageOptions::default_instance、CrossLinkMessage 的调用。
// 名称：CrossLinkMessage
// 地址：0x6cf24
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::CrossLinkMessage(google::protobuf::Descriptor*,
   google::protobuf::DescriptorProto const&) */

void __thiscall
google::protobuf::DescriptorBuilder::CrossLinkMessage
          (DescriptorBuilder *this,Descriptor *param_1,DescriptorProto *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = MessageOptions::default_instance();
    *(undefined4 *)(param_1 + 0x10) = uVar1;
  }
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar2 = 0;
    do {
      CrossLinkMessage(this,(Descriptor *)(*(int *)(param_1 + 0x24) + iVar2 * 0x40),
                       *(DescriptorProto **)(*(int *)(param_2 + 0x2c) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x20));
  }
  if (0 < *(int *)(param_1 + 0x28)) {
    iVar2 = 0;
    do {
      CrossLinkEnum((EnumDescriptor *)this,
                    (EnumDescriptorProto *)(*(int *)(param_1 + 0x2c) + iVar2 * 0x20));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x28));
  }
  if (0 < *(int *)(param_1 + 0x18)) {
    iVar2 = 0;
    do {
      CrossLinkField(this,(FieldDescriptor *)(iVar2 * 0x48 + *(int *)(param_1 + 0x1c)),
                     *(FieldDescriptorProto **)(*(int *)(param_2 + 0xc) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x18));
  }
  if (0 < *(int *)(param_1 + 0x38)) {
    iVar2 = 0;
    do {
      CrossLinkField(this,(FieldDescriptor *)(iVar2 * 0x48 + *(int *)(param_1 + 0x3c)),
                     *(FieldDescriptorProto **)(*(int *)(param_2 + 0x1c) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x38));
  }
  return;
}
