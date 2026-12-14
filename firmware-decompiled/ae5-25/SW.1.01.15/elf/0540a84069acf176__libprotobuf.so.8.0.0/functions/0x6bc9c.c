// 功能：实现 CrossLinkService：处理相关业务逻辑；调用 google::protobuf::DescriptorBuilder::CrossLinkService、ServiceOptions::default_instance、CrossLinkMethod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CrossLinkService
// 地址：0x6bc9c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::CrossLinkService(google::protobuf::ServiceDescriptor*,
   google::protobuf::ServiceDescriptorProto const&) */

void __thiscall
google::protobuf::DescriptorBuilder::CrossLinkService
          (DescriptorBuilder *this,ServiceDescriptor *param_1,ServiceDescriptorProto *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = ServiceOptions::default_instance();
    *(undefined4 *)(param_1 + 0xc) = uVar1;
  }
  if (0 < *(int *)(param_1 + 0x10)) {
    iVar2 = 0;
    do {
      CrossLinkMethod(this,(MethodDescriptor *)(iVar2 * 0x18 + *(int *)(param_1 + 0x14)),
                      *(MethodDescriptorProto **)(*(int *)(param_2 + 0xc) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x10));
  }
  return;
}
