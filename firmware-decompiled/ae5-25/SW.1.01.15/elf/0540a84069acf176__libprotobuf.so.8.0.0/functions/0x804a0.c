// 功能：实现 AddNestedExtensions：设置、写入或发送数据；调用 AddExtension，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：AddNestedExtensions
// 地址：0x804a0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<google::protobuf::FileDescriptorProto
   const*>::AddNestedExtensions(google::protobuf::DescriptorProto const&,
   google::protobuf::FileDescriptorProto const*) */

undefined4
google::protobuf::SimpleDescriptorDatabase::
DescriptorIndex<google::protobuf::FileDescriptorProto_const*>::AddNestedExtensions
          (DescriptorProto *param_1,FileDescriptorProto *param_2)

{
  int iVar1;
  FileDescriptorProto *in_r2;
  int iVar2;

  if (0 < *(int *)(param_2 + 0x30)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      iVar1 = AddNestedExtensions(param_1,*(FileDescriptorProto **)
                                           (*(int *)(param_2 + 0x2c) + iVar1));
      if (iVar1 == 0) {
        return 0;
      }
    } while (iVar2 < *(int *)(param_2 + 0x30));
  }
  if (0 < *(int *)(param_2 + 0x20)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      iVar1 = AddExtension((DescriptorIndex<google::protobuf::FileDescriptorProto_const*> *)param_1,
                           *(FieldDescriptorProto **)(*(int *)(param_2 + 0x1c) + iVar1),in_r2);
      if (iVar1 == 0) {
        return 0;
      }
    } while (iVar2 < *(int *)(param_2 + 0x20));
  }
  return 1;
}
