// 功能：在已分配节点内存上构造 pair<std::string_const,long_long> 值对象
// 名称：_M_construct_node<std::pair<std::__cxx11::string_const,long_long>const&>
// 地址：0x3226de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, long long>,
   std::_Select1st<std::pair<std::__cxx11::string const, long long> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, long long>
   > >::_M_construct_node<std::pair<std::__cxx11::string const, long long>
   const&>(std::_Rb_tree_node<std::pair<std::__cxx11::string const, long long> >*,
   std::pair<std::__cxx11::string const, long long> const&) */

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,long_long>,std::_Select1st<std::pair<std::__cxx11::string_const,long_long>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
::_M_construct_node<std::pair<std::__cxx11::string_const,long_long>const&>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,long_long>,std::_Select1st<std::pair<std::__cxx11::string_const,long_long>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
           *this,_Rb_tree_node *param_1,pair *param_2)

{
  allocator *paVar1;
  pair *ppVar2;
  pair *ppVar3;

  operator_new(0x30,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>::_M_valptr
                             ((_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>> *)
                              param_1);
  ppVar3 = forward<std::pair<std::__cxx11::string_const,long_long>const&>((type *)param_2);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>>>
  ::
  construct<std::pair<std::__cxx11::string_const,long_long>,std::pair<std::__cxx11::string_const,long_long>const&>
            (paVar1,ppVar2,ppVar3);
  return;
}
