// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
// 地址：0x3e211e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > > >::construct<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > >, std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > const&>(std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > >*, std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > const&) */

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::
construct<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
          (new_allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
           *this,pair *param_1,pair *param_2)

{
  pair *ppVar1;
  pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>> *this_00;

  ppVar1 = std::
           forward<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
                     ((type *)param_2);
  this_00 = operator_new(0x34,param_1);
  std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>::pair(this_00,ppVar1);
  return;
}
