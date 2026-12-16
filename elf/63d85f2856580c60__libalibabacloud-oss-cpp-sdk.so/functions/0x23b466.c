// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x23b466
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Rb_tree_node<std::pair<long const, long> > >::~allocator() */

allocator<std::_Rb_tree_node<std::pair<long_const,long>>> * __thiscall
std::allocator<std::_Rb_tree_node<std::pair<long_const,long>>>::~allocator
          (allocator<std::_Rb_tree_node<std::pair<long_const,long>>> *this)

{
  __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<long_const,long>>>::~new_allocator
            ((new_allocator<std::_Rb_tree_node<std::pair<long_const,long>>> *)this);
  return this;
}
