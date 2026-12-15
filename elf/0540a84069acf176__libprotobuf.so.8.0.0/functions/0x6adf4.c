// 功能：实现 FindFileByName：查询、读取或获取所需数据；调用 block、google::protobuf::DescriptorPool::FindFileByName、internal::Mutex::Lock、find、TryFindFileInFallbackDatabase，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FindFileByName
// 地址：0x6adf4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006ae68) */
/* google::protobuf::DescriptorPool::FindFileByName(std::__cxx11::string const&) const */

int __thiscall
google::protobuf::DescriptorPool::FindFileByName(DescriptorPool *this,string *param_1)

{
  int iVar1;
  int iVar2;
  Mutex *this_00;

  this_00 = *(Mutex **)this;
  if (this_00 != (Mutex *)0x0) {
    internal::Mutex::Lock(this_00);
  }
  iVar1 = std::
          _Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
          ::find((char **)(*(int *)(this + 0x10) + 0x90));
  if ((((iVar1 == 0) || (iVar1 = *(int *)(iVar1 + 8), iVar1 == 0)) &&
      ((*(DescriptorPool **)(this + 0xc) == (DescriptorPool *)0x0 ||
       (iVar1 = FindFileByName(*(DescriptorPool **)(this + 0xc),param_1), iVar1 == 0)))) &&
     ((iVar2 = TryFindFileInFallbackDatabase(this,param_1), iVar1 = 0, iVar2 != 0 &&
      (iVar2 = std::
               _Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
               ::find((char **)(*(int *)(this + 0x10) + 0x90)), iVar1 = 0, iVar2 != 0)))) {
    iVar1 = *(int *)(iVar2 + 8);
  }
  if (this_00 != (Mutex *)0x0) {
    internal::Mutex::Unlock(this_00);
  }
  return iVar1;
}
