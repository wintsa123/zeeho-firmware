// 功能：为 int→std::pair<int const, std::pair<std::string, std::string > > 分配并构造一个红黑树新节点：_M_get_node 取得内存后以给定实参构造值对，异常时回收节点。
// 名称：_M_create_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
// 地址：0x3da2ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > >
   >* std::_Rb_tree<int, std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string >
   >, std::_Select1st<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > >
   >, std::less<int>, std::allocator<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > > >::_M_create_node<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > const&>(std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > const&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::_M_create_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
          (_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
           *this,pair *param_1)

{
  _Rb_tree_node *p_Var1;
  pair *ppVar2;

  p_Var1 = (_Rb_tree_node *)_M_get_node(this);
  ppVar2 = forward<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
                     ((type *)param_1);
  _M_construct_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
            (this,p_Var1,ppVar2);
  return p_Var1;
}
