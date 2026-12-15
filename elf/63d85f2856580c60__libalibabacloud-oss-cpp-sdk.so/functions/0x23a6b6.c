// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x23a6b6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::pair<char, char> >::~allocator() */

allocator<std::pair<char,char>> * __thiscall
std::allocator<std::pair<char,char>>::~allocator(allocator<std::pair<char,char>> *this)

{
  __gnu_cxx::new_allocator<std::pair<char,char>>::~new_allocator
            ((new_allocator<std::pair<char,char>> *)this);
  return this;
}
