// 功能：实现 AddExtension：设置、写入或发送数据；调用 google::protobuf::DescriptorPool::Tables::AddExtension、std::_Rb_tree_decrement、operator_new、std::_Rb_tree_insert_and_rebalance、_M_realloc_insert<std::pair<google::protobuf::Descriptor_const*,int>const&>，操作全局量 LAB_00061854、LAB_0…
// 名称：AddExtension
// 地址：0x61790
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::Tables::AddExtension(google::protobuf::FieldDescriptor const*)
    */

undefined4 __thiscall
google::protobuf::DescriptorPool::Tables::AddExtension(Tables *this,FieldDescriptor *param_1)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  _Rb_tree_node_base *p_Var6;
  bool bVar7;
  uint uVar8;
  uint local_3c;
  uint uStack_38;
  uint local_34;
  uint uStack_30;
  FieldDescriptor *local_2c;

  uVar5 = *(uint *)(param_1 + 0x24);
  uVar8 = *(uint *)(param_1 + 0x14);
  p_Var2 = *(_Rb_tree_node_base **)(this + 0xb4);
  p_Var6 = (_Rb_tree_node_base *)(this + 0xb0);
  local_3c = uVar5;
  uStack_38 = uVar8;
  local_34 = uVar5;
  uStack_30 = uVar8;
  if (p_Var2 == (_Rb_tree_node_base *)0x0) {
    p_Var1 = p_Var6;
LAB_00061854:
    if (*(_Rb_tree_node_base **)(this + 0xb8) == p_Var1) goto LAB_000617fa;
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var1);
    uVar3 = *(uint *)(p_Var2 + 0x10);
  }
  else {
    uVar3 = *(uint *)(p_Var2 + 0x10);
    while( true ) {
      if ((uVar5 < uVar3) || ((uVar5 == uVar3 && ((int)uVar8 < *(int *)(p_Var2 + 0x14))))) {
        bVar7 = true;
        p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 8);
      }
      else {
        p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
        bVar7 = false;
      }
      if (p_Var1 == (_Rb_tree_node_base *)0x0) break;
      uVar3 = *(uint *)(p_Var1 + 0x10);
      p_Var2 = p_Var1;
    }
    p_Var1 = p_Var2;
    if (bVar7) goto LAB_00061854;
  }
  if (((uVar5 <= uVar3) && ((uVar5 != uVar3 || ((int)uVar8 <= *(int *)(p_Var2 + 0x14))))) ||
     (p_Var1 == (_Rb_tree_node_base *)0x0)) {
    return 0;
  }
LAB_000617fa:
  if ((p_Var6 == p_Var1) || (uVar5 < *(uint *)(p_Var1 + 0x10))) {
    bVar7 = true;
  }
  else if (uVar5 == *(uint *)(p_Var1 + 0x10)) {
    bVar7 = (int)uVar8 < *(int *)(p_Var1 + 0x14);
  }
  else {
    bVar7 = false;
  }
  p_Var2 = operator_new(0x1c);
  *(uint *)(p_Var2 + 0x10) = local_34;
  *(uint *)(p_Var2 + 0x14) = uStack_30;
  *(FieldDescriptor **)(p_Var2 + 0x18) = param_1;
  local_2c = param_1;
  std::_Rb_tree_insert_and_rebalance(bVar7,p_Var2,p_Var1,p_Var6);
  puVar4 = *(uint **)(this + 0xec);
  *(int *)(this + 0xc0) = *(int *)(this + 0xc0) + 1;
  if (puVar4 == *(uint **)(this + 0xf0)) {
    std::
    vector<std::pair<google::protobuf::Descriptor_const*,int>,std::allocator<std::pair<google::protobuf::Descriptor_const*,int>>>
    ::_M_realloc_insert<std::pair<google::protobuf::Descriptor_const*,int>const&>
              ((vector<std::pair<google::protobuf::Descriptor_const*,int>,std::allocator<std::pair<google::protobuf::Descriptor_const*,int>>>
                *)(this + 0xe8),puVar4,&local_3c);
  }
  else {
    *puVar4 = local_3c;
    puVar4[1] = uStack_38;
    *(uint **)(this + 0xec) = puVar4 + 2;
  }
  return 1;
}
