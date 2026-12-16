// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>*&>
// 地址：0x309758
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Rb_tree_node **
std::
forward<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>*&>
          (type *param_1)

{
  _Rb_tree_node **pp_Var1;

  pp_Var1 = forward<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>*&>
                      (param_1);
  return pp_Var1;
}
