// 功能：构造 _Reuse_or_alloc_node 对象。
// 名称：_Reuse_or_alloc_node
// 地址：0x19765e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   AlibabaCloud::OSS::caseInsensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >
   >::_Reuse_or_alloc_node::_Reuse_or_alloc_node(std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   AlibabaCloud::OSS::caseInsensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >&) */

_Reuse_or_alloc_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_Reuse_or_alloc_node::_Reuse_or_alloc_node(_Reuse_or_alloc_node *this,_Rb_tree *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)
           _M_root((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)param_1);
  *(undefined4 *)this = *puVar1;
  puVar1 = (undefined4 *)
           _M_rightmost((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                         *)param_1);
  *(undefined4 *)(this + 4) = *puVar1;
  *(_Rb_tree **)(this + 8) = param_1;
  if (*(int *)this == 0) {
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    *(undefined4 *)(*(int *)this + 4) = 0;
    if (*(int *)(*(int *)(this + 4) + 8) != 0) {
      *(undefined4 *)(this + 4) = *(undefined4 *)(*(int *)(this + 4) + 8);
    }
  }
  return this;
}
