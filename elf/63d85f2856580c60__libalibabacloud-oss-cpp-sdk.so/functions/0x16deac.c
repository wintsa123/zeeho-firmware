// 功能：通过过程链接表转发对 std::addressof 的调用。
// 名称：addressof<std::__detail::_Hash_node_base*>
// 地址：0x16deac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

_Hash_node_base ** std::addressof<std::__detail::_Hash_node_base*>(_Hash_node_base **param_1)

{
  _Hash_node_base **pp_Var1;

  pp_Var1 = addressof<std::__detail::_Hash_node_base*>(param_1);
  return pp_Var1;
}
