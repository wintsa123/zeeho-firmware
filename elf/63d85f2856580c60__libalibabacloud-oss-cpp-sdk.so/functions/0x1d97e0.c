// 功能：_Rb_tree：移除指定元素。
// 名称：erase
// 地址：0x1d97e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   AlibabaCloud::OSS::caseInsensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::erase(std::__cxx11::string const&) */

int std::
    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::erase(string *param_1)

{
  int iVar1;
  string asStack_1c [4];
  _Rb_tree_iterator a_Stack_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  equal_range(asStack_1c);
  local_c = size((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)param_1);
  _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
  _Rb_tree_const_iterator
            ((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
             &local_14,(_Rb_tree_iterator *)asStack_1c);
  _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
  _Rb_tree_const_iterator
            ((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
             &local_10,a_Stack_18);
  _M_erase_aux((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)param_1,local_14,local_10);
  iVar1 = size((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                *)param_1);
  return local_c - iVar1;
}
