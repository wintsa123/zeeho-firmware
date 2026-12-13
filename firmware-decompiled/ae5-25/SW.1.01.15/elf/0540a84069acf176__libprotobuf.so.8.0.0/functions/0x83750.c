// 功能：功能未能确认；可见对 std::_Rb_tree_increment、Extension::SerializeMessageSetItemWithCachedSizesToArray 的调用。
// 名称：SerializeMessageSetWithCachedSizesToArray
// 地址：0x83750
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::SerializeMessageSetWithCachedSizesToArray(unsigned
   char*) const */

uchar * __thiscall
google::protobuf::internal::ExtensionSet::SerializeMessageSetWithCachedSizesToArray
          (ExtensionSet *this,uchar *param_1)

{
  _Rb_tree_node_base *p_Var1;

  for (p_Var1 = *(_Rb_tree_node_base **)(this + 0xc); p_Var1 != (_Rb_tree_node_base *)(this + 4);
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1)) {
    param_1 = (uchar *)Extension::SerializeMessageSetItemWithCachedSizesToArray
                                 ((Extension *)(p_Var1 + 0x18),*(int *)(p_Var1 + 0x10),param_1);
  }
  return param_1;
}
