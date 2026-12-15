// 功能：构造 _List_impl 对象。
// 名称：_List_impl
// 地址：0x20c5a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::_List_impl::_List_impl(std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule> >&&) */

_List_impl * __thiscall
std::__cxx11::_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
_List_impl::_List_impl(_List_impl *this,allocator *param_1)

{
  move<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>&>(param_1);
  allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>::allocator((allocator *)this);
  __detail::_List_node_header::_List_node_header((_List_node_header *)this);
  return this;
}
