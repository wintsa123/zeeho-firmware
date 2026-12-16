// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x23d844
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::pair<char, char> >::~new_allocator() */

new_allocator<std::pair<char,char>> * __thiscall
__gnu_cxx::new_allocator<std::pair<char,char>>::~new_allocator
          (new_allocator<std::pair<char,char>> *this)

{
  return this;
}
