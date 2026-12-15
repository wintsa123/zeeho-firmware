// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x22801a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false>
   >::~allocator() */

allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>> *
__thiscall
std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>::
~allocator(allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
           *this)

{
  __gnu_cxx::
  new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>::
  ~new_allocator((new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
                  *)this);
  return this;
}
