// 功能：实现 NumExtensions：处理相关业务逻辑；调用 google::protobuf::internal::ExtensionSet::NumExtensions、std::_Rb_tree_increment，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：NumExtensions
// 地址：0x1c960
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::NumExtensions() const */

int __thiscall google::protobuf::internal::ExtensionSet::NumExtensions(ExtensionSet *this)

{
  _Rb_tree_node_base *p_Var1;
  int iVar2;

  iVar2 = 0;
  for (p_Var1 = *(_Rb_tree_node_base **)(this + 0xc); p_Var1 != (_Rb_tree_node_base *)(this + 4);
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1)) {
    if (-1 < (int)((uint)(byte)p_Var1[0x22] << 0x1f)) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}
