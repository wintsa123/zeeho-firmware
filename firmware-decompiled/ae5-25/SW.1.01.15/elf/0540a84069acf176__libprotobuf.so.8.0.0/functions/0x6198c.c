// 功能：实现 RecordPublicDependencies：处理相关业务逻辑；调用 google::protobuf::DescriptorBuilder::RecordPublicDependencies、_M_insert_unique<google::protobuf::FileDescriptor_const*const&>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：RecordPublicDependencies
// 地址：0x6198c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::RecordPublicDependencies(google::protobuf::FileDescriptor
   const*) */

void __thiscall
google::protobuf::DescriptorBuilder::RecordPublicDependencies
          (DescriptorBuilder *this,FileDescriptor *param_1)

{
  int iVar1;
  int iVar2;
  FileDescriptor *pFStack_18;
  char local_14;

  if (((param_1 != (FileDescriptor *)0x0) &&
      (std::
       _Rb_tree<google::protobuf::FileDescriptor_const*,google::protobuf::FileDescriptor_const*,std::_Identity<google::protobuf::FileDescriptor_const*>,std::less<google::protobuf::FileDescriptor_const*>,std::allocator<google::protobuf::FileDescriptor_const*>>
       ::_M_insert_unique<google::protobuf::FileDescriptor_const*const&>(&pFStack_18),
      local_14 != '\0')) && (param_1 != (FileDescriptor *)0x0)) {
    iVar2 = 0;
    do {
      if (*(int *)(param_1 + 0x14) <= iVar2) {
        return;
      }
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      RecordPublicDependencies
                (this,*(FileDescriptor **)
                       (*(int *)(param_1 + 0x10) + *(int *)(*(int *)(param_1 + 0x18) + iVar1) * 4));
    } while (param_1 != (FileDescriptor *)0x0);
  }
  return;
}
