// 功能：new_allocator：释放已分配的存储空间。
// 名称：deallocate
// 地址：0xd06d0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<double>::deallocate(double*, unsigned int) */

void __gnu_cxx::new_allocator<double>::deallocate(double *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}
