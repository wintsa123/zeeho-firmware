// 功能：析构 _Hashtable_ebo_helper 对象。
// 名称：~_Hashtable_ebo_helper
// 地址：0x3a7132
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_ebo_helper<0,
   std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false> >,
   true>::~_Hashtable_ebo_helper() */

_Hashtable_ebo_helper<0,std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>,true>
* __thiscall
std::__detail::
_Hashtable_ebo_helper<0,std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>,true>
::~_Hashtable_ebo_helper
          (_Hashtable_ebo_helper<0,std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>,true>
           *this)

{
  allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>::
  ~allocator((allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
              *)this);
  return this;
}
