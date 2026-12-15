// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,long_long>,std::pair<std::__cxx11::string_const,long_long>const&>
// 地址：0x322b40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, long long>
   > >::construct<std::pair<std::__cxx11::string const, long long>, std::pair<std::__cxx11::string
   const, long long> const&>(std::pair<std::__cxx11::string const, long long>*,
   std::pair<std::__cxx11::string const, long long> const&) */

void __thiscall
__gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>>::
construct<std::pair<std::__cxx11::string_const,long_long>,std::pair<std::__cxx11::string_const,long_long>const&>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>> *this,
          pair *param_1,pair *param_2)

{
  pair *ppVar1;
  pair<std::__cxx11::string_const,long_long> *this_00;

  ppVar1 = std::forward<std::pair<std::__cxx11::string_const,long_long>const&>((type *)param_2);
  this_00 = operator_new(0x20,param_1);
  std::pair<std::__cxx11::string_const,long_long>::pair(this_00,ppVar1);
  return;
}
