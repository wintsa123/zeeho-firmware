// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0xca7ee
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::vector<double, std::allocator<double> >
   >::allocator(std::allocator<std::vector<double, std::allocator<double> > > const&) */

allocator *
std::allocator<std::vector<double,std::allocator<double>>>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::vector<double,std::allocator<double>>>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
