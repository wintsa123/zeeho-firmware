// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,long_long>,std::__cxx11::string_const&,long_long&>
// 地址：0x3225d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, long long>
   > >::construct<std::pair<std::__cxx11::string const, long long>, std::__cxx11::string const&,
   long long&>(std::pair<std::__cxx11::string const, long long>*, std::__cxx11::string const&, long
   long&) */

void __thiscall
__gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>>::
construct<std::pair<std::__cxx11::string_const,long_long>,std::__cxx11::string_const&,long_long&>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>> *this,
          pair *param_1,string *param_2,longlong *param_3)

{
  string *psVar1;
  longlong *plVar2;
  pair<std::__cxx11::string_const,long_long> *this_00;

  psVar1 = std::forward<std::__cxx11::string_const&>((type *)param_2);
  plVar2 = std::forward<long_long&>((type *)param_3);
  this_00 = operator_new(0x20,param_1);
  std::pair<std::__cxx11::string_const,long_long>::pair<long_long&,true>(this_00,psVar1,plVar2);
  return;
}
