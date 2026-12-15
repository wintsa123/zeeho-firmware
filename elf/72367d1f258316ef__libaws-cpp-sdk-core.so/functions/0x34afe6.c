// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x34afe6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_List_node<Aws::Utils::Array<unsigned char> > >::~new_allocator()
    */

new_allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>> * __thiscall
__gnu_cxx::new_allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>::~new_allocator
          (new_allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>> *this)

{
  return this;
}
