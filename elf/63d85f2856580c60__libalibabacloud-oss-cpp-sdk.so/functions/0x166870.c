// 功能：通过过程链接表转发对 std::__alloc_on_move 的调用。
// 名称：__alloc_on_move<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
// 地址：0x166870
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __alloc_on_move<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
               (allocator *param_1,allocator *param_2)

{
  __alloc_on_move<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
            (param_1,param_2);
  return;
}
