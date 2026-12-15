// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0xcb228
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<unsigned int> >::deallocate(std::allocator<unsigned int>&,
   unsigned int*, unsigned int) */

void std::allocator_traits<std::allocator<unsigned_int>>::deallocate
               (allocator *param_1,uint *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<unsigned_int>::deallocate((uint *)param_1,(uint)param_2);
  return;
}
