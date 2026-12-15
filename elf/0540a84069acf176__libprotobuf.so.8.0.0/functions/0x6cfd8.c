// 功能：实现 CrossLinkFile：处理相关业务逻辑；调用 google::protobuf::DescriptorBuilder::CrossLinkFile、FileOptions::default_instance、CrossLinkMessage、CrossLinkField、CrossLinkEnum，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CrossLinkFile
// 地址：0x6cfd8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::CrossLinkFile(google::protobuf::FileDescriptor*,
   google::protobuf::FileDescriptorProto const&) */

void __thiscall
google::protobuf::DescriptorBuilder::CrossLinkFile
          (DescriptorBuilder *this,FileDescriptor *param_1,FileDescriptorProto *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x44) == 0) {
    uVar1 = FileOptions::default_instance();
    *(undefined4 *)(param_1 + 0x44) = uVar1;
  }
  if (0 < *(int *)(param_1 + 0x24)) {
    iVar2 = 0;
    do {
      CrossLinkMessage(this,(Descriptor *)(*(int *)(param_1 + 0x28) + iVar2 * 0x40),
                       *(DescriptorProto **)(*(int *)(param_2 + 0x38) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x24));
  }
  if (0 < *(int *)(param_1 + 0x3c)) {
    iVar2 = 0;
    do {
      CrossLinkField(this,(FieldDescriptor *)(iVar2 * 0x48 + *(int *)(param_1 + 0x40)),
                     *(FieldDescriptorProto **)(*(int *)(param_2 + 0x68) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x3c));
  }
  if (0 < *(int *)(param_1 + 0x2c)) {
    iVar2 = 0;
    do {
      CrossLinkEnum((EnumDescriptor *)this,
                    (EnumDescriptorProto *)(*(int *)(param_1 + 0x30) + iVar2 * 0x20));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x2c));
  }
  if (0 < *(int *)(param_1 + 0x34)) {
    iVar2 = 0;
    do {
      CrossLinkService(this,(ServiceDescriptor *)(iVar2 * 0x18 + *(int *)(param_1 + 0x38)),
                       *(ServiceDescriptorProto **)(*(int *)(param_2 + 0x58) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x34));
  }
  return;
}
