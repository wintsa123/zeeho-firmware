// 功能：new_allocator：释放已分配的存储空间。
// 名称：deallocate
// 地址：0xd0752
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<std::vector<double, std::allocator<double> >
   >::deallocate(std::vector<double, std::allocator<double> >*, unsigned int) */

void __gnu_cxx::new_allocator<std::vector<double,std::allocator<double>>>::deallocate
               (vector *param_1,uint param_2)

{
  operator_delete((void *)param_2);
  return;
}
