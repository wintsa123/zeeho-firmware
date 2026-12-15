// 功能：为 std::string→std::pair<std::string const, Aws::Config::Profile> 分配并构造一个红黑树新节点：_M_get_node 取得内存后以给定实参构造值对，异常时回收节点。
// 名称：_M_create_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>const&>
// 地址：0x3d9990
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Config::Profile> >*
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, Aws::Config::Profile>,
   std::_Select1st<std::pair<std::__cxx11::string const, Aws::Config::Profile> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> > >::_M_create_node<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> const&>(std::pair<std::__cxx11::string const, Aws::Config::Profile> const&)
    */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
::_M_create_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>const&>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
           *this,pair *param_1)

{
  _Rb_tree_node *p_Var1;
  pair *ppVar2;

  p_Var1 = (_Rb_tree_node *)_M_get_node(this);
  ppVar2 = forward<std::pair<std::__cxx11::string_const,Aws::Config::Profile>const&>
                     ((type *)param_1);
  _M_construct_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>const&>
            (this,p_Var1,ppVar2);
  return p_Var1;
}
