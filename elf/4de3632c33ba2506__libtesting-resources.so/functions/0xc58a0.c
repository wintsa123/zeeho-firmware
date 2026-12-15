// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0xc58a0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::vector<double, std::allocator<double> >,
   std::allocator<std::vector<double, std::allocator<double> > > >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::
_Vector_base<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
::_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<std::vector<double,std::allocator<double>>>::~allocator
            ((allocator<std::vector<double,std::allocator<double>>> *)this);
  return this;
}
