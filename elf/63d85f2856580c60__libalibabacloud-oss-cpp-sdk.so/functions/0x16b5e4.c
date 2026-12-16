// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::__cxx11::string>
// 地址：0x16b5e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::_Rb_tree_node<std::__cxx11::string>>::destroy<std::__cxx11::string>
          (new_allocator<std::_Rb_tree_node<std::__cxx11::string>> *this,string *param_1)

{
  destroy<std::__cxx11::string>(this,param_1);
  return;
}
