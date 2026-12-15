// 功能：list：返回容器使用的分配器。
// 名称：get_allocator
// 地址：0x1e55b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<std::__cxx11::string, std::allocator<std::__cxx11::string > >::get_allocator()
   const */

allocator *
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::get_allocator(void)

{
  allocator *in_r0;
  _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *in_r1;

  _List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_get_Node_allocator
            (in_r1);
  allocator<std::__cxx11::string>::allocator<std::_List_node<std::__cxx11::string>>(in_r0);
  return in_r0;
}
