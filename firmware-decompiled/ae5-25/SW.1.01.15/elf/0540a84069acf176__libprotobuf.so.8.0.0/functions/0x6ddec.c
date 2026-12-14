// 功能：实现 _M_insert_unique<google::protobuf::Descriptor_const*>：设置、写入或发送数据；调用 _M_insert_unique<google::protobuf::Descriptor const*>、std::_Rb_tree_decrement、operator_new、std::_Rb_tree_insert_and_rebalance，操作全局量 LAB_0006de5c、LAB_0006de26，根据条件分支处理，包含循环遍历。
// 名称：_M_insert_unique<google::protobuf::Descriptor_const*>
// 地址：0x6ddec
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<google::protobuf::Descriptor const*>, bool>
   std::_Rb_tree<google::protobuf::Descriptor const*, google::protobuf::Descriptor const*,
   std::_Identity<google::protobuf::Descriptor const*>, std::less<google::protobuf::Descriptor
   const*>, std::allocator<google::protobuf::Descriptor const*>
   >::_M_insert_unique<google::protobuf::Descriptor const*>(google::protobuf::Descriptor const*&&)
    */

Descriptor **
std::
_Rb_tree<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::_Identity<google::protobuf::Descriptor_const*>,std::less<google::protobuf::Descriptor_const*>,std::allocator<google::protobuf::Descriptor_const*>>
::_M_insert_unique<google::protobuf::Descriptor_const*>(Descriptor **param_1)

{
  _Rb_tree_node_base *p_Var1;
  Descriptor *pDVar2;
  int in_r1;
  uint uVar3;
  uint *in_r2;
  Descriptor *pDVar4;
  uint uVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  bool bVar8;

  p_Var7 = (_Rb_tree_node_base *)(in_r1 + 4);
  if (*(Descriptor **)(in_r1 + 8) == (Descriptor *)0x0) {
    pDVar4 = (Descriptor *)p_Var7;
LAB_0006de5c:
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) == (_Rb_tree_node_base *)pDVar4) goto LAB_0006de26;
    pDVar2 = (Descriptor *)std::_Rb_tree_decrement((_Rb_tree_node_base *)pDVar4);
    if (*in_r2 <= *(uint *)(pDVar2 + 0x10)) goto LAB_0006de78;
  }
  else {
    uVar3 = *in_r2;
    pDVar2 = *(Descriptor **)(in_r1 + 8);
    while( true ) {
      uVar5 = *(uint *)(pDVar2 + 0x10);
      if (uVar3 < uVar5) {
        pDVar4 = *(Descriptor **)(pDVar2 + 8);
      }
      else {
        pDVar4 = *(Descriptor **)(pDVar2 + 0xc);
      }
      if (pDVar4 == (Descriptor *)0x0) break;
      pDVar2 = pDVar4;
    }
    pDVar4 = pDVar2;
    if (uVar3 < uVar5) goto LAB_0006de5c;
    if (uVar3 <= uVar5) goto LAB_0006de78;
  }
  pDVar2 = (Descriptor *)0x0;
  if (pDVar4 == (Descriptor *)0x0) {
LAB_0006de78:
    *param_1 = pDVar2;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_0006de26:
  if (p_Var7 == (_Rb_tree_node_base *)pDVar4) {
    bVar8 = true;
  }
  else {
    bVar8 = *in_r2 < *(uint *)(pDVar4 + 0x10);
  }
  p_Var1 = operator_new(0x14);
  *(uint *)(p_Var1 + 0x10) = *in_r2;
  std::_Rb_tree_insert_and_rebalance(bVar8,p_Var1,(_Rb_tree_node_base *)pDVar4,p_Var7);
  iVar6 = *(int *)(in_r1 + 0x14);
  *param_1 = (Descriptor *)p_Var1;
  *(undefined1 *)(param_1 + 1) = 1;
  *(int *)(in_r1 + 0x14) = iVar6 + 1;
  return param_1;
}
