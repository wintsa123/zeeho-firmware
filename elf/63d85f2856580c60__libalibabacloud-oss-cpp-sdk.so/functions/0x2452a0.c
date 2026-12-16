// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x2452a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::__detail::_State<char> >::~allocator() */

allocator<std::__detail::_State<char>> * __thiscall
std::allocator<std::__detail::_State<char>>::~allocator
          (allocator<std::__detail::_State<char>> *this)

{
  __gnu_cxx::new_allocator<std::__detail::_State<char>>::~new_allocator
            ((new_allocator<std::__detail::_State<char>> *)this);
  return this;
}
