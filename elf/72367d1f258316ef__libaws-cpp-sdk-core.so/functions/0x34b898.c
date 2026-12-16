// 功能：new_allocator：分配元素存储空间。
// 名称：allocate
// 地址：0x34b898
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::_List_node<Aws::Utils::Array<unsigned char> > >::allocate(unsigned
   int, void const*) */

void * __gnu_cxx::new_allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>::allocate
                 (uint param_1,void *param_2)

{
  void *pvVar1;

  pvVar1 = (void *)max_size();
  if (pvVar1 < param_2) {
    std::__throw_bad_alloc();
  }
  pvVar1 = operator_new((int)param_2 * 0x14);
  return pvVar1;
}
