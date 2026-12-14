// 功能：实现 _M_insert_unique<google::protobuf::FileDescriptor_const*const&>：设置、写入或发送数据；调用 _M_insert_unique<google::protobuf::FileDescriptor const* const&>、std::_Rb_tree_decrement、operator_new、std::_Rb_tree_insert_and_rebalance，操作全局量 LAB_0006e000、LAB_0006dfca，根据条件分支处…
// 名称：_M_insert_unique<google::protobuf::FileDescriptor_const*const&>
// 地址：0x6df90
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<google::protobuf::FileDescriptor const*>, bool>
   std::_Rb_tree<google::protobuf::FileDescriptor const*, google::protobuf::FileDescriptor const*,
   std::_Identity<google::protobuf::FileDescriptor const*>,
   std::less<google::protobuf::FileDescriptor const*>,
   std::allocator<google::protobuf::FileDescriptor const*>
   >::_M_insert_unique<google::protobuf::FileDescriptor const*
   const&>(google::protobuf::FileDescriptor const* const&) */

FileDescriptor **
std::
_Rb_tree<google::protobuf::FileDescriptor_const*,google::protobuf::FileDescriptor_const*,std::_Identity<google::protobuf::FileDescriptor_const*>,std::less<google::protobuf::FileDescriptor_const*>,std::allocator<google::protobuf::FileDescriptor_const*>>
::_M_insert_unique<google::protobuf::FileDescriptor_const*const&>(FileDescriptor **param_1)

{
  _Rb_tree_node_base *p_Var1;
  FileDescriptor *pFVar2;
  int in_r1;
  uint uVar3;
  uint *in_r2;
  FileDescriptor *pFVar4;
  uint uVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  bool bVar8;

  p_Var7 = (_Rb_tree_node_base *)(in_r1 + 4);
  if (*(FileDescriptor **)(in_r1 + 8) == (FileDescriptor *)0x0) {
    pFVar4 = (FileDescriptor *)p_Var7;
LAB_0006e000:
    if (*(_Rb_tree_node_base **)(in_r1 + 0xc) == (_Rb_tree_node_base *)pFVar4) goto LAB_0006dfca;
    pFVar2 = (FileDescriptor *)std::_Rb_tree_decrement((_Rb_tree_node_base *)pFVar4);
    if (*in_r2 <= *(uint *)(pFVar2 + 0x10)) goto LAB_0006e01c;
  }
  else {
    uVar3 = *in_r2;
    pFVar2 = *(FileDescriptor **)(in_r1 + 8);
    while( true ) {
      uVar5 = *(uint *)(pFVar2 + 0x10);
      if (uVar3 < uVar5) {
        pFVar4 = *(FileDescriptor **)(pFVar2 + 8);
      }
      else {
        pFVar4 = *(FileDescriptor **)(pFVar2 + 0xc);
      }
      if (pFVar4 == (FileDescriptor *)0x0) break;
      pFVar2 = pFVar4;
    }
    pFVar4 = pFVar2;
    if (uVar3 < uVar5) goto LAB_0006e000;
    if (uVar3 <= uVar5) goto LAB_0006e01c;
  }
  pFVar2 = (FileDescriptor *)0x0;
  if (pFVar4 == (FileDescriptor *)0x0) {
LAB_0006e01c:
    *param_1 = pFVar2;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_0006dfca:
  if (p_Var7 == (_Rb_tree_node_base *)pFVar4) {
    bVar8 = true;
  }
  else {
    bVar8 = *in_r2 < *(uint *)(pFVar4 + 0x10);
  }
  p_Var1 = operator_new(0x14);
  *(uint *)(p_Var1 + 0x10) = *in_r2;
  std::_Rb_tree_insert_and_rebalance(bVar8,p_Var1,(_Rb_tree_node_base *)pFVar4,p_Var7);
  iVar6 = *(int *)(in_r1 + 0x14);
  *param_1 = (FileDescriptor *)p_Var1;
  *(undefined1 *)(param_1 + 1) = 1;
  *(int *)(in_r1 + 0x14) = iVar6 + 1;
  return param_1;
}
