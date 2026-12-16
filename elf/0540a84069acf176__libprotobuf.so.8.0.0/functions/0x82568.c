// 功能：实现 SpaceUsedExcludingSelf：处理相关业务逻辑；调用 google::protobuf::internal::ExtensionSet::SpaceUsedExcludingSelf、std::_Rb_tree_increment、Extension::SpaceUsedExcludingSelf，包含循环遍历，返回处理结果。
// 名称：SpaceUsedExcludingSelf
// 地址：0x82568
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::SpaceUsedExcludingSelf() const */

int __thiscall google::protobuf::internal::ExtensionSet::SpaceUsedExcludingSelf(ExtensionSet *this)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;

  iVar3 = *(int *)(this + 0x14) << 5;
  for (p_Var2 = *(_Rb_tree_node_base **)(this + 0xc); p_Var2 != (_Rb_tree_node_base *)(this + 4);
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2)) {
    iVar1 = Extension::SpaceUsedExcludingSelf((Extension *)(p_Var2 + 0x18));
    iVar3 = iVar3 + iVar1;
  }
  return iVar3;
}
