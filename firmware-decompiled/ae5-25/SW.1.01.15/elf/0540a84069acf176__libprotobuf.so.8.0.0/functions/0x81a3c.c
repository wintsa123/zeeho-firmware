// 功能：析构 DynamicMessageFactory 对象。
// 名称：~DynamicMessageFactory
// 地址：0x81a3c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DynamicMessageFactory::~DynamicMessageFactory() */

DynamicMessageFactory * __thiscall
google::protobuf::DynamicMessageFactory::~DynamicMessageFactory(DynamicMessageFactory *this)

{
  int *piVar1;
  int *piVar2;
  _Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *this_00;
  void *pvVar3;

  piVar2 = *(int **)(*(int *)(this + 0xc) + 8);
  *(undefined ***)this = &PTR__DynamicMessageFactory_000bf7e8;
  for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    pvVar3 = (void *)piVar2[2];
    if (pvVar3 != (void *)0x0) {
      piVar1 = *(int **)((int)pvVar3 + 0x24);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      piVar1 = *(int **)((int)pvVar3 + 0x20);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      if (*(void **)((int)pvVar3 + 0x1c) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar3 + 0x1c));
      }
      operator_delete(pvVar3,0x28);
    }
  }
  internal::Mutex::~Mutex((Mutex *)(this + 0x10));
  this_00 = *(_Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
              **)(this + 0xc);
  if (this_00 !=
      (_Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
       *)0x0) {
    std::
    _Hashtable<google::protobuf::Descriptor_const*,std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>,std::allocator<std::pair<google::protobuf::Descriptor_const*const,google::protobuf::DynamicMessage::TypeInfo_const*>>,std::__detail::_Select1st,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::~_Hashtable(this_00);
    operator_delete(this_00,0x1c);
  }
  MessageFactory::~MessageFactory((MessageFactory *)this);
  return this;
}
