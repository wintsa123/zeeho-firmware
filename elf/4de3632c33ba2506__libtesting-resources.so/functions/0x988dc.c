// 功能：通过过程链接表转发对 std::__uninitialized_fill_n_a 的调用。
// 名称：__uninitialized_fill_n_a<std::vector<double,std::allocator<double>>*,unsigned_int,std::vector<double,std::allocator<double>>,std::vector<double,std::allocator<double>>>
// 地址：0x988dc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

vector * std::
         __uninitialized_fill_n_a<std::vector<double,std::allocator<double>>*,unsigned_int,std::vector<double,std::allocator<double>>,std::vector<double,std::allocator<double>>>
                   (vector *param_1,uint param_2,vector *param_3,allocator *param_4)

{
  vector *pvVar1;

  pvVar1 = __uninitialized_fill_n_a<std::vector<double,std::allocator<double>>*,unsigned_int,std::vector<double,std::allocator<double>>,std::vector<double,std::allocator<double>>>
                     (param_1,param_2,param_3,param_4);
  return pvVar1;
}
