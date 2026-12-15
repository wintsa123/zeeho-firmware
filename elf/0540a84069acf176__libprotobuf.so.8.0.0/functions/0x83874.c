// 功能：实现 MessageSetByteSize：输出日志或调试信息；调用 google::protobuf::internal::ExtensionSet::MessageSetByteSize、std::_Rb_tree_increment、Extension::MessageSetItemByteSize，包含循环遍历，返回处理结果。
// 名称：MessageSetByteSize
// 地址：0x83874
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::MessageSetByteSize() const */

int __thiscall google::protobuf::internal::ExtensionSet::MessageSetByteSize(ExtensionSet *this)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;

  iVar3 = 0;
  for (p_Var2 = *(_Rb_tree_node_base **)(this + 0xc); p_Var2 != (_Rb_tree_node_base *)(this + 4);
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2)) {
    iVar1 = Extension::MessageSetItemByteSize((Extension *)(p_Var2 + 0x18),*(int *)(p_Var2 + 0x10));
    iVar3 = iVar3 + iVar1;
  }
  return iVar3;
}
