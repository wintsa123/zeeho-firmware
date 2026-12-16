// 功能：原样返回传入的 param_1。
// 名称：_S_get
// 地址：0x3d885c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_ebo_helper<0,
   std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false> >,
   true>::_S_get(std::__detail::_Hashtable_ebo_helper<0,
   std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false> >,
   true>&) */

_Hashtable_ebo_helper *
std::__detail::
_Hashtable_ebo_helper<0,std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>,true>
::_S_get(_Hashtable_ebo_helper *param_1)

{
  return param_1;
}
