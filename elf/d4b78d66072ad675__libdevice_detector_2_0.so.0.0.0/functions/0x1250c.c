// 功能：通过过程链接表转发对 std::_Rb_tree_increment 的调用。
// 名称：_Rb_tree_increment
// 地址：0x1250c
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::_Rb_tree_increment(_Rb_tree_node_base *param_1)

{
  _Rb_tree_increment(param_1);
  return;
}
