// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x23ec2e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<long const, long> > >::~new_allocator() */

new_allocator<std::_Rb_tree_node<std::pair<long_const,long>>> * __thiscall
__gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<long_const,long>>>::~new_allocator
          (new_allocator<std::_Rb_tree_node<std::pair<long_const,long>>> *this)

{
  return this;
}
