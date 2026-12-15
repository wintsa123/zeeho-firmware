// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x217d6e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Rb_tree_node<unsigned long long> >::~allocator() */

allocator<std::_Rb_tree_node<unsigned_long_long>> * __thiscall
std::allocator<std::_Rb_tree_node<unsigned_long_long>>::~allocator
          (allocator<std::_Rb_tree_node<unsigned_long_long>> *this)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<unsigned_long_long>>::~new_allocator
            ((new_allocator<std::_Rb_tree_node<unsigned_long_long>> *)this);
  return this;
}
