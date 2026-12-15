// 功能：vector<vector<double>>::_M_fill_initialize：以 __uninitialized_fill_n_a 把给定 vector<double> 拷贝填充 n 个元素并设置 finish。
// 名称：_M_fill_initialize
// 地址：0xc591e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::vector<double, std::allocator<double> >, std::allocator<std::vector<double,
   std::allocator<double> > > >::_M_fill_initialize(unsigned int, std::vector<double,
   std::allocator<double> > const&) */

void __thiscall
std::
vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
::_M_fill_initialize
          (vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
           *this,uint param_1,vector *param_2)

{
  allocator *paVar1;
  vector *pvVar2;

  pvVar2 = *(vector **)this;
  paVar1 = (allocator *)
           _Vector_base<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                       *)this);
  pvVar2 = __uninitialized_fill_n_a<std::vector<double,std::allocator<double>>*,unsigned_int,std::vector<double,std::allocator<double>>,std::vector<double,std::allocator<double>>>
                     (pvVar2,param_1,param_2,paVar1);
  *(vector **)(this + 4) = pvVar2;
  return;
}
