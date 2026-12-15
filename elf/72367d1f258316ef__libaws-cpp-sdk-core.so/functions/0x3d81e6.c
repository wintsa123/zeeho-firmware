// 功能：new_allocator：分配元素存储空间。
// 名称：allocate
// 地址：0x3d81e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> > >::allocate(unsigned int, void const*) */

void * __gnu_cxx::
       new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::Event::EventHeaderValue>>>
       ::allocate(uint param_1,void *param_2)

{
  void *pvVar1;

  pvVar1 = (void *)max_size();
  if (pvVar1 < param_2) {
    std::__throw_bad_alloc();
  }
  pvVar1 = operator_new((int)param_2 << 6);
  return pvVar1;
}
