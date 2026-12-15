// 功能：_Rb_tree：执行赋值操作。
// 名称：operator=
// 地址：0x192be4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   AlibabaCloud::OSS::caseInsensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::TEMPNAMEPLACEHOLDERVALUE(std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   AlibabaCloud::OSS::caseInsensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > > const&) */

_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::operator=(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *this,_Rb_tree *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  _Rb_tree_node *p_Var5;
  _Reuse_or_alloc_node a_Stack_24 [12];
  allocator *local_18;
  allocator *local_14;

  if (this != (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)param_1) {
    iVar3 = __gnu_cxx::
            __alloc_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>,std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::_S_propagate_on_copy_assign();
    if (iVar3 != 0) {
      local_14 = (allocator *)_M_get_Node_allocator(this);
      local_18 = (allocator *)
                 _M_get_Node_allocator
                           ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                             *)param_1);
      cVar2 = __gnu_cxx::
              __alloc_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>,std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::_S_always_equal();
      if ((cVar2 == '\x01') || (iVar3 = std::operator!=(local_14,local_18), iVar3 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        clear(this);
        __alloc_on_copy<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
                  (local_14,local_18);
      }
    }
    _Reuse_or_alloc_node::_Reuse_or_alloc_node(a_Stack_24,(_Rb_tree *)this);
    _Rb_tree_header::_M_reset((_Rb_tree_header *)(this + 4));
    iVar3 = _M_root((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *)param_1);
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)_M_root(this);
      p_Var5 = _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::_Reuse_or_alloc_node>
                         (this,param_1,a_Stack_24);
      *puVar4 = p_Var5;
    }
    _Reuse_or_alloc_node::~_Reuse_or_alloc_node(a_Stack_24);
  }
  return this;
}
