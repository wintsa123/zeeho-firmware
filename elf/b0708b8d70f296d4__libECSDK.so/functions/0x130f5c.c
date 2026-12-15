// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x130f5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::vector<std::unordered_map<int, unsigned int, std::hash<int>, std::equal_to<int>,
   std::allocator<std::pair<int const, unsigned int> > >, std::allocator<std::unordered_map<int,
   unsigned int, std::hash<int>, std::equal_to<int>, std::allocator<std::pair<int const, unsigned
   int> > > > >::~vector() */

vector<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>,std::allocator<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>>
* __thiscall
std::
vector<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>,std::allocator<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>>
::~vector(vector<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>,std::allocator<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>>
          *this)

{
  _Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *this_00;
  _Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *p_Var1;
  _Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *p_Var2;

  p_Var2 = *(_Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
             **)(this + 4);
  this_00 = *(_Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
              **)this;
  if (*(_Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
        **)this != p_Var2) {
    do {
      p_Var1 = this_00 + 0x1c;
      _Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
      ::~_Hashtable(this_00);
      this_00 = p_Var1;
    } while (p_Var2 != p_Var1);
    p_Var2 = *(_Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
               **)this;
  }
  if (p_Var2 != (_Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                 *)0x0) {
    operator_delete(p_Var2);
  }
  return this;
}
