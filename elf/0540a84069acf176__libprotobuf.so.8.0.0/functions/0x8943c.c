// 功能：析构 _Hashtable 对象。
// 名称：~_Hashtable
// 地址：0x8943c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Hashtable<char const*, std::pair<char const* const, void (*)(std::__cxx11::string const&)>,
   std::allocator<std::pair<char const* const, void (*)(std::__cxx11::string const&)> >,
   std::__detail::_Select1st, google::protobuf::streq, google::protobuf::hash<char const*>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>
   >::~_Hashtable() */

_Hashtable<char_const*,std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>,std::allocator<std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
* __thiscall
std::
_Hashtable<char_const*,std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>,std::allocator<std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
::~_Hashtable(_Hashtable<char_const*,std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>,std::allocator<std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
              *this)

{
  undefined4 *puVar1;
  void *pvVar2;

  puVar1 = *(void **)(this + 8);
  while (puVar1 != (void *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = pvVar2;
  }
  memset(*(void **)this,0,*(int *)(this + 4) << 2);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  if (*(_Hashtable<char_const*,std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>,std::allocator<std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
        **)this != this + 0x18) {
    operator_delete(*(_Hashtable<char_const*,std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>,std::allocator<std::pair<char_const*const,void(*)(std::__cxx11::string_const&)>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                      **)this);
  }
  return this;
}
