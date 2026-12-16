// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
// 地址：0x2fe980
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
new_allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::destroy<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
          (new_allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
           *this,pair *param_1)

{
  destroy<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>(this,param_1);
  return;
}
