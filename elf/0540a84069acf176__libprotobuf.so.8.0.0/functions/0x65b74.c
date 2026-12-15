// 功能：实现 InternalIsFileLoaded：检查条件或比较数据并返回判断结果；调用 google::protobuf::DescriptorPool::InternalIsFileLoaded、find、internal::Mutex::Lock、internal::Mutex::Unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：InternalIsFileLoaded
// 地址：0x65b74
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::InternalIsFileLoaded(std::__cxx11::string const&) const */

bool google::protobuf::DescriptorPool::InternalIsFileLoaded(string *param_1)

{
  int iVar1;
  bool bVar2;
  Mutex *this;

  this = *(Mutex **)param_1;
  if (this == (Mutex *)0x0) {
    iVar1 = std::
            _Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            ::find((char **)(*(int *)(param_1 + 0x10) + 0x90));
    if (iVar1 != 0) {
      return *(int *)(iVar1 + 8) != 0;
    }
    bVar2 = false;
  }
  else {
    internal::Mutex::Lock(this);
    iVar1 = std::
            _Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            ::find((char **)(*(int *)(param_1 + 0x10) + 0x90));
    if (iVar1 == 0) {
      bVar2 = false;
    }
    else {
      bVar2 = false;
      if (*(int *)(iVar1 + 8) != 0) {
        bVar2 = true;
      }
    }
    internal::Mutex::Unlock(this);
  }
  return bVar2;
}
