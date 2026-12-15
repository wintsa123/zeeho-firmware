// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<int_const,std::__cxx11::string>,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
// 地址：0x34980a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int const, std::__cxx11::string > >
   >::construct<std::pair<int const, std::__cxx11::string >, std::piecewise_construct_t const&,
   std::tuple<int const&>, std::tuple<> >(std::pair<int const, std::__cxx11::string >*,
   std::piecewise_construct_t const&, std::tuple<int const&>&&, std::tuple<>&&) */

void __thiscall
__gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int_const,std::__cxx11::string>>>::
construct<std::pair<int_const,std::__cxx11::string>,std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
          (new_allocator<std::_Rb_tree_node<std::pair<int_const,std::__cxx11::string>>> *this,
          pair *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  tuple *ptVar1;
  pair<int_const,std::__cxx11::string> *ppVar2;
  undefined1 local_1c;
  tuple<int_const&> atStack_18 [4];
  undefined1 local_14;

  std::forward<std::piecewise_construct_t_const&>((type *)param_2);
  ptVar1 = std::forward<std::tuple<int_const&>>((type *)param_3);
  std::tuple<int_const&>::tuple(atStack_18,ptVar1);
  std::forward<std::tuple<>>((type *)param_4);
  ppVar2 = operator_new(0x1c,param_1);
  std::pair<int_const,std::__cxx11::string>::pair<int_const&>(ppVar2,local_1c,atStack_18,local_14);
  return;
}
