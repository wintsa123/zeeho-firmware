// 功能：实现 SerializeMessageSetWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::internal::ExtensionSet::SerializeMessageSetWithCachedSizesToArray、std::_Rb_tree_increment、Extension::SerializeMessageSetItemWithCachedSizesToArray，包含循环遍历，返回处理结果。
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
