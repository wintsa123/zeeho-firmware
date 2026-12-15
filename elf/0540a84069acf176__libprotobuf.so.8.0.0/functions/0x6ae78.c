// 功能：实现 TryFindSymbolInFallbackDatabase：查询、读取或获取所需数据；调用 google::protobuf::DescriptorPool::TryFindSymbolInFallbackDatabase、IsSubSymbolOfBuiltType、FileDescriptorProto::FileDescriptorProto、find、BuildFileFromDatabase，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：TryFindSymbolInFallbackDatabase
// 地址：0x6ae78
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::TryFindSymbolInFallbackDatabase(std::__cxx11::string const&)
   const */

bool __thiscall
google::protobuf::DescriptorPool::TryFindSymbolInFallbackDatabase
          (DescriptorPool *this,string *param_1)

{
  int iVar1;
  bool bVar2;
  FileDescriptorProto aFStack_a0 [140];

  if ((*(int *)(this + 4) == 0) || (iVar1 = IsSubSymbolOfBuiltType(this,param_1), iVar1 != 0)) {
    return false;
  }
  FileDescriptorProto::FileDescriptorProto(aFStack_a0);
  iVar1 = (**(code **)(**(int **)(this + 4) + 0xc))(*(int **)(this + 4),param_1,aFStack_a0);
  bVar2 = false;
  if ((iVar1 != 0) &&
     ((iVar1 = std::
               _Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
               ::find((char **)(*(int *)(this + 0x10) + 0x90)), iVar1 == 0 ||
      (*(int *)(iVar1 + 8) == 0)))) {
    iVar1 = BuildFileFromDatabase(this,aFStack_a0);
    bVar2 = iVar1 != 0;
  }
  FileDescriptorProto::~FileDescriptorProto(aFStack_a0);
  return bVar2;
}
