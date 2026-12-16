// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0xce4bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::vector<double, std::allocator<double> > >
   >::deallocate(std::allocator<std::vector<double, std::allocator<double> > >&, std::vector<double,
   std::allocator<double> >*, unsigned int) */

void std::allocator_traits<std::allocator<std::vector<double,std::allocator<double>>>>::deallocate
               (allocator *param_1,vector *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<std::vector<double,std::allocator<double>>>::deallocate
            ((vector *)param_1,(uint)param_2);
  return;
}
