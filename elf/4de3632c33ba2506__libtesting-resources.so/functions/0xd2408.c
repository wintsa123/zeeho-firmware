// 功能：new_allocator：分配元素存储空间。
// 名称：allocate
// 地址：0xd2408
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_List_node<std::pair<char, char const*> > >::allocate(unsigned int,
   void const*) */

void * __gnu_cxx::new_allocator<std::_List_node<std::pair<char,char_const*>>>::allocate
                 (uint param_1,void *param_2)

{
  void *pvVar1;

  pvVar1 = (void *)max_size();
  if (pvVar1 < param_2) {
    std::__throw_bad_alloc();
  }
  pvVar1 = operator_new((int)param_2 << 4);
  return pvVar1;
}
