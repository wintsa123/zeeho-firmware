// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<std::__cxx11::string>
// 地址：0x16a698
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::__cxx11::string>>>::
     destroy<std::__cxx11::string>(allocator *param_1,string *param_2)

{
  destroy<std::__cxx11::string>(param_1,param_2);
  return;
}
