// 功能：转调 uninitialized_fill_n 在未初始化内存中填充 param_2 个 vector<double> 副本并返回尾指针。
// 名称：__uninitialized_fill_n_a<std::vector<double,std::allocator<double>>*,unsigned_int,std::vector<double,std::allocator<double>>,std::vector<double,std::allocator<double>>>
// 地址：0xca88e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::vector<double, std::allocator<double> >* std::__uninitialized_fill_n_a<std::vector<double,
   std::allocator<double> >*, unsigned int, std::vector<double, std::allocator<double> >,
   std::vector<double, std::allocator<double> > >(std::vector<double, std::allocator<double> >*,
   unsigned int, std::vector<double, std::allocator<double> > const&,
   std::allocator<std::vector<double, std::allocator<double> > >&) */

vector * std::
         __uninitialized_fill_n_a<std::vector<double,std::allocator<double>>*,unsigned_int,std::vector<double,std::allocator<double>>,std::vector<double,std::allocator<double>>>
                   (vector *param_1,uint param_2,vector *param_3,allocator *param_4)

{
  vector *pvVar1;

  pvVar1 = uninitialized_fill_n<std::vector<double,std::allocator<double>>*,unsigned_int,std::vector<double,std::allocator<double>>>
                     (param_1,param_2,param_3);
  return pvVar1;
}
