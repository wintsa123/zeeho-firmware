// 功能：功能未能确认；可见对 FileDescriptorProto::FileDescriptorProto、find 的调用。
// 名称：TryFindExtensionInFallbackDatabase
// 地址：0x6d08c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::TryFindExtensionInFallbackDatabase(google::protobuf::Descriptor
   const*, int) const */

bool __thiscall
google::protobuf::DescriptorPool::TryFindExtensionInFallbackDatabase
          (DescriptorPool *this,Descriptor *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  FileDescriptorProto aFStack_a0 [140];

  if (*(int *)(this + 4) == 0) {
    return false;
  }
  FileDescriptorProto::FileDescriptorProto(aFStack_a0);
  iVar1 = (**(code **)(**(int **)(this + 4) + 0x10))
                    (*(int **)(this + 4),*(undefined4 *)(param_1 + 4),param_2,aFStack_a0);
  if ((iVar1 == 0) ||
     ((iVar1 = std::
               _Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
               ::find((char **)(*(int *)(this + 0x10) + 0x90)), iVar1 != 0 &&
      (*(int *)(iVar1 + 8) != 0)))) {
    bVar2 = false;
  }
  else {
    iVar1 = BuildFileFromDatabase(this,aFStack_a0);
    bVar2 = iVar1 != 0;
  }
  FileDescriptorProto::~FileDescriptorProto(aFStack_a0);
  return bVar2;
}
