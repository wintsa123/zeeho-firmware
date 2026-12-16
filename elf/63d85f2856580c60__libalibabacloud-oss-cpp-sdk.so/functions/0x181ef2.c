// 功能：实现 _M_create_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>const&>：初始化、分配或创建对象并建立所需关联；调用 std::pair<std::__cxx11::string const, std::__cxx11::string > const&>、std::pair<std::__cxx11::string_const,std::__cxx11::string>const&>、_M_get_node。
// 名称：_M_create_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>const&>
// 地址：0x181ef2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string > >*
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   AlibabaCloud::OSS::caseInsensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::_M_create_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string > const&>(std::pair<std::__cxx11::string const, std::__cxx11::string >
   const&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_create_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>const&>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,pair *param_1)

{
  _Rb_tree_node *p_Var1;
  pair *ppVar2;

  p_Var1 = (_Rb_tree_node *)_M_get_node(this);
  ppVar2 = forward<std::pair<std::__cxx11::string_const,std::__cxx11::string>const&>
                     ((type *)param_1);
  _M_construct_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>const&>
            (this,p_Var1,ppVar2);
  return p_Var1;
}
