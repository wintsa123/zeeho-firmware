// 功能：实现 GetTransitiveDependencies：查询、读取或获取所需数据；调用 google::protobuf::compiler::CommandLineInterface::GetTransitiveDependencies、_M_insert_unique<google::protobuf::FileDescriptor_const*const&>、google::protobuf::internal::RepeatedPtrFieldBase::Reserve、operator_new、g…
// 名称：GetTransitiveDependencies
// 地址：0x372d4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::GetTransitiveDependencies(google::protobuf::FileDescriptor
   const*, bool, std::set<google::protobuf::FileDescriptor const*,
   std::less<google::protobuf::FileDescriptor const*>,
   std::allocator<google::protobuf::FileDescriptor const*> >*,
   google::protobuf::RepeatedPtrField<google::protobuf::FileDescriptorProto>*) */

void google::protobuf::compiler::CommandLineInterface::GetTransitiveDependencies
               (FileDescriptor *param_1,bool param_2,set *param_3,RepeatedPtrField *param_4)

{
  int iVar1;
  FileDescriptorProto *this;
  int iVar2;
  FileDescriptor *pFStack_20;
  char local_1c;

  std::
  _Rb_tree<google::protobuf::FileDescriptor_const*,google::protobuf::FileDescriptor_const*,std::_Identity<google::protobuf::FileDescriptor_const*>,std::less<google::protobuf::FileDescriptor_const*>,std::allocator<google::protobuf::FileDescriptor_const*>>
  ::_M_insert_unique<google::protobuf::FileDescriptor_const*const&>(&pFStack_20);
  if (local_1c != '\0') {
    if (0 < *(int *)(param_1 + 0xc)) {
      iVar2 = 0;
      do {
        iVar1 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        GetTransitiveDependencies
                  (*(FileDescriptor **)(*(int *)(param_1 + 0x10) + iVar1),param_2,param_3,param_4);
      } while (iVar2 < *(int *)(param_1 + 0xc));
    }
    iVar2 = *(int *)(param_4 + 8);
    if (*(int *)(param_4 + 4) < iVar2) {
      *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
    }
    else {
      if (iVar2 == *(int *)(param_4 + 0xc)) {
        google::protobuf::internal::RepeatedPtrFieldBase::Reserve((int)param_4);
        iVar2 = *(int *)(param_4 + 8);
      }
      *(int *)(param_4 + 8) = iVar2 + 1;
      this = operator_new(0x88);
      google::protobuf::FileDescriptorProto::FileDescriptorProto(this);
      iVar2 = *(int *)(param_4 + 4);
      *(int *)(param_4 + 4) = iVar2 + 1;
      *(FileDescriptorProto **)(*(int *)param_4 + iVar2 * 4) = this;
    }
    google::protobuf::FileDescriptor::CopyTo((FileDescriptorProto *)param_1);
    if (param_2) {
      google::protobuf::FileDescriptor::CopySourceCodeInfoTo((FileDescriptorProto *)param_1);
    }
  }
  return;
}
