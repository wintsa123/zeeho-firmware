// 功能：_Hashtable：清除内容。
// 名称：clear
// 地址：0x122110
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<unsigned int, std::pair<unsigned int const,
   std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem> >,
   std::allocator<std::pair<unsigned int const,
   std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem> > >,
   std::__detail::_Select1st, std::equal_to<unsigned int>, std::hash<unsigned int>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true>
   >::clear() */

void __thiscall
std::
_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::clear(_Hashtable<unsigned_int,std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<CarbitECSDK::ECCustomManager::CustomDataResponseItem>>>,std::__detail::_Select1st,std::equal_to<unsigned_int>,std::hash<unsigned_int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
        *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 8);
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    FUN_0011f450();
  }
  memset(*(void **)this,0,*(int *)(this + 4) << 2);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}
