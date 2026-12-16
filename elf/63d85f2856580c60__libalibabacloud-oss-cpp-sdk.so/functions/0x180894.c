// 功能：实现 _M_destroy_node：清理、释放相关资源或注销对象；调用 _M_get_Node_allocator、_M_valptr、destroy<std::pair<std::__cxx11::string_const,std::__cxx11::string>>。
// 名称：_M_destroy_node
// 地址：0x180894
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   AlibabaCloud::OSS::caseInsensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::_M_destroy_node(std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string > >*) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_destroy_node(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *this,_Rb_tree_node *param_1)

{
  allocator *paVar1;
  pair *ppVar2;

  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
                   _M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)param_1);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
  ::destroy<std::pair<std::__cxx11::string_const,std::__cxx11::string>>(paVar1,ppVar2);
  return;
}
