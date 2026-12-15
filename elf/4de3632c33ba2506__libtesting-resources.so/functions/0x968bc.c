// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::__cxx11::string,std::__cxx11::string>
// 地址：0x968bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::_Rb_tree_node<std::__cxx11::string>>::
construct<std::__cxx11::string,std::__cxx11::string>
          (new_allocator<std::_Rb_tree_node<std::__cxx11::string>> *this,string *param_1,
          string *param_2)

{
  construct<std::__cxx11::string,std::__cxx11::string>(this,param_1,param_2);
  return;
}
