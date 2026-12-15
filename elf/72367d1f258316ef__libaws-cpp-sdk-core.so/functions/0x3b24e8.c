// 功能：_Rb_tree：执行赋值操作。
// 名称：operator=
// 地址：0x3b24e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, Aws::Config::Profile>,
   std::_Select1st<std::pair<std::__cxx11::string const, Aws::Config::Profile> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> > >::TEMPNAMEPLACEHOLDERVALUE(std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, Aws::Config::Profile>,
   std::_Select1st<std::pair<std::__cxx11::string const, Aws::Config::Profile> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> > > const&) */

_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
* __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
::operator=(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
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

  if (this != (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
               *)param_1) {
    iVar3 = __gnu_cxx::
            __alloc_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>,std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
            ::_S_propagate_on_copy_assign();
    if (iVar3 != 0) {
      local_14 = (allocator *)_M_get_Node_allocator(this);
      local_18 = (allocator *)
                 _M_get_Node_allocator
                           ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
                             *)param_1);
      cVar2 = __gnu_cxx::
              __alloc_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>,std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
              ::_S_always_equal();
      if ((cVar2 == '\x01') || (iVar3 = std::operator!=(local_14,local_18), iVar3 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        clear(this);
        __alloc_on_copy<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>>
                  (local_14,local_18);
      }
    }
    _Reuse_or_alloc_node::_Reuse_or_alloc_node(a_Stack_24,(_Rb_tree *)this);
    _Rb_tree_header::_M_reset((_Rb_tree_header *)(this + 4));
    iVar3 = _M_root((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
                     *)param_1);
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)_M_root(this);
      p_Var5 = _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>::_Reuse_or_alloc_node>
                         (this,param_1,a_Stack_24);
      *puVar4 = p_Var5;
    }
    _Reuse_or_alloc_node::~_Reuse_or_alloc_node(a_Stack_24);
  }
  return this;
}
