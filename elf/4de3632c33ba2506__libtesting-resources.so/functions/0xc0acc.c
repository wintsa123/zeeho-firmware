// 功能：构造 vector 对象。
// 名称：vector
// 地址：0xc0acc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<std::vector<double, std::allocator<double> >, std::allocator<std::vector<double,
   std::allocator<double> > > >::vector(unsigned int, std::vector<double, std::allocator<double> >
   const&, std::allocator<std::vector<double, std::allocator<double> > > const&) */

vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
* __thiscall
std::
vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
::vector(vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
         *this,uint param_1,vector *param_2,allocator *param_3)

{
  uint uVar1;

  uVar1 = _S_check_init_len(param_1,param_3);
  _Vector_base<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
  ::_Vector_base((_Vector_base<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                  *)this,uVar1,param_3);
  _M_fill_initialize(this,param_1,param_2);
  return this;
}
