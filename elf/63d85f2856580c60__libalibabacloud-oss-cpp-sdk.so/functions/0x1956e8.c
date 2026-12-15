// 功能：构造 _List_impl 对象。
// 名称：_List_impl
// 地址：0x1956e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_List_impl::_List_impl(std::__cxx11::_List_base<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >::_List_impl&&) */

_List_impl * __thiscall
std::__cxx11::_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_List_impl::
_List_impl(_List_impl *this,_List_impl *param_1)

{
  allocator<std::_List_node<std::__cxx11::string>>::allocator((allocator *)this);
  __detail::_List_node_header::_List_node_header
            ((_List_node_header *)this,(_List_node_header *)param_1);
  return this;
}
