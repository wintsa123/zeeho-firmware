// 功能：_Vector_base：返回容器使用的分配器。
// 名称：get_allocator
// 地址：0xca492
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::__cxx11::string, std::allocator<std::__cxx11::string > >::get_allocator()
   const */

allocator *
std::_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::get_allocator(void)

{
  allocator *in_r0;
  _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *in_r1;

  _M_get_Tp_allocator(in_r1);
  allocator<std::__cxx11::string>::allocator(in_r0);
  return in_r0;
}
