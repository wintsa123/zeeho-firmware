// 功能：实现 SerializeWithCachedSizes：转换、编码或序列化数据；调用 google::protobuf::internal::ExtensionSet::SerializeWithCachedSizes、std::_Rb_tree_increment、Extension::SerializeFieldWithCachedSizes，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：SerializeWithCachedSizes
// 地址：0x1e368
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::SerializeWithCachedSizes(int, int,
   google::protobuf::io::CodedOutputStream*) const */

void __thiscall
google::protobuf::internal::ExtensionSet::SerializeWithCachedSizes
          (ExtensionSet *this,int param_1,int param_2,CodedOutputStream *param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;

  if (*(_Rb_tree_node_base **)(this + 8) != (_Rb_tree_node_base *)0x0) {
    p_Var1 = (_Rb_tree_node_base *)(this + 4);
    p_Var2 = *(_Rb_tree_node_base **)(this + 8);
    do {
      if (*(int *)(p_Var2 + 0x10) < param_1) {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
      }
      else {
        p_Var3 = *(_Rb_tree_node_base **)(p_Var2 + 8);
        p_Var1 = p_Var2;
      }
      p_Var2 = p_Var3;
    } while (p_Var3 != (_Rb_tree_node_base *)0x0);
    for (; (_Rb_tree_node_base *)(this + 4) != p_Var1;
        p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1)) {
      if (param_2 <= *(int *)(p_Var1 + 0x10)) {
        return;
      }
      Extension::SerializeFieldWithCachedSizes
                ((Extension *)(p_Var1 + 0x18),*(int *)(p_Var1 + 0x10),param_3);
    }
  }
  return;
}
