// 功能：实现 _M_insert_unique_node：设置、写入或发送数据；调用 __detail::_Prime_rehash_policy::_M_need_rehash、_M_rehash、__aeabi_uidivmod，根据条件分支处理，读写参数对象字段。
// 名称：_M_insert_unique_node
// 地址：0x12aed4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const, std::function<bool
   (std::shared_ptr<CarbitECSDK::AEvent> const&)> >, std::allocator<std::pair<std::__cxx11::string
   const, std::function<bool (std::shared_ptr<CarbitECSDK::AEvent> const&)> > >,
   std::__detail::_Select1st, std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>
   >::_M_insert_unique_node(unsigned int, unsigned int,
   std::__detail::_Hash_node<std::pair<std::__cxx11::string const, std::function<bool
   (std::shared_ptr<CarbitECSDK::AEvent> const&)> >, true>*) */

_Hash_node * __thiscall
std::
_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
::_M_insert_unique_node
          (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
           *this,uint param_1,uint param_2,_Hash_node *param_3)

{
  uint extraout_r1;
  int extraout_r1_00;
  int iVar1;
  undefined4 *puVar2;
  char local_20 [4];
  uint *local_1c;

  __detail::_Prime_rehash_policy::_M_need_rehash
            ((uint)local_20,(uint)(this + 0x10),*(uint *)(this + 4));
  if (local_20[0] != '\0') {
    _M_rehash((uint)this,local_1c);
    __aeabi_uidivmod(param_2,*(undefined4 *)(this + 4));
    param_1 = extraout_r1;
  }
  iVar1 = *(int *)this;
  *(uint *)(param_3 + 0x2c) = param_2;
  puVar2 = *(undefined4 **)(iVar1 + param_1 * 4);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)param_3 = *(undefined4 *)(this + 8);
    *(_Hash_node **)(this + 8) = param_3;
    iVar1 = *(int *)this;
    if (*(int *)param_3 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(*(int *)param_3 + 0x2c),*(undefined4 *)(this + 4));
      *(_Hash_node **)(iVar1 + extraout_r1_00 * 4) = param_3;
    }
    *(_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
      **)(iVar1 + param_1 * 4) = this + 8;
  }
  else {
    *(undefined4 *)param_3 = *puVar2;
    **(undefined4 **)(*(int *)this + param_1 * 4) = param_3;
  }
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  return param_3;
}
