// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::pair<std::__cxx11::string_const,long_long>,std::__cxx11::string_const&,long_long&>
// 地址：0x2ee8e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>>::
construct<std::pair<std::__cxx11::string_const,long_long>,std::__cxx11::string_const&,long_long&>
          (new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>> *this,
          pair *param_1,string *param_2,longlong *param_3)

{
  construct<std::pair<std::__cxx11::string_const,long_long>,std::__cxx11::string_const&,long_long&>
            (this,param_1,param_2,param_3);
  return;
}
