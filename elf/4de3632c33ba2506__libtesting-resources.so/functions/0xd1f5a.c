// 功能：unordered_set：插入元素。
// 名称：insert
// 地址：0xd1f5a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unordered_set<std::__cxx11::string, std::hash<std::__cxx11::string >,
   std::equal_to<std::__cxx11::string >, std::allocator<std::__cxx11::string >
   >::insert(std::__detail::_Node_const_iterator<std::__cxx11::string, true, true>,
   std::__cxx11::string&&) */

undefined4 __thiscall
std::
unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
::insert(unordered_set<std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
         *this,undefined4 param_2,string *param_3)

{
  type *ptVar1;
  undefined4 uVar2;

  ptVar1 = move<std::__cxx11::string&>(param_3);
  uVar2 = __detail::
          _Insert<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>,true>
          ::insert((_Insert<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>,true>
                    *)this,param_2,ptVar1);
  return uVar2;
}
