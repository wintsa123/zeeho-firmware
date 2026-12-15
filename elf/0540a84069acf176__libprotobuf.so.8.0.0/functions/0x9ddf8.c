// 功能：实现 _M_get_insert_unique_pos：设置、写入或发送数据；调用 std::_Rb_tree_decrement，操作全局量 LAB_0009de4a、LAB_0009de70，根据条件分支处理，包含循环遍历。
// 名称：_M_get_insert_unique_pos
// 地址：0x9ddf8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::pair<google::protobuf::Message const*,
   google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>,
   std::pair<std::pair<google::protobuf::Message const*,
   google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation> const, std::pair<int, int> >,
   std::_Select1st<std::pair<std::pair<google::protobuf::Message const*,
   google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation> const, std::pair<int, int> > >,
   std::less<std::pair<google::protobuf::Message const*,
   google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation> >,
   std::allocator<std::pair<std::pair<google::protobuf::Message const*,
   google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation> const, std::pair<int, int> > >
   >::_M_get_insert_unique_pos(std::pair<google::protobuf::Message const*,
   google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation> const&) */

pair_conflict *
std::
_Rb_tree<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>,std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>,std::_Select1st<std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>>,std::less<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>>,std::allocator<std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>>>
::_M_get_insert_unique_pos(pair_conflict *param_1)

{
  _Rb_tree_node_base *p_Var1;
  int in_r1;
  uint *in_r2;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  p_Var2 = *(_Rb_tree_node_base **)(in_r1 + 8);
  if (p_Var2 == (_Rb_tree_node_base *)0x0) {
    p_Var3 = (_Rb_tree_node_base *)(in_r1 + 4);
LAB_0009de4a:
    if (p_Var3 == *(_Rb_tree_node_base **)(in_r1 + 0xc)) {
      *(_Rb_tree_node_base **)(param_1 + 4) = p_Var3;
      *(undefined4 *)param_1 = 0;
    }
    else {
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var3);
      bVar6 = *(uint *)(p_Var2 + 0x10) == *in_r2;
      if (*in_r2 <= *(uint *)(p_Var2 + 0x10)) {
LAB_0009de70:
        if ((!bVar6) || ((int)in_r2[1] <= *(int *)(p_Var2 + 0x14))) {
          *(_Rb_tree_node_base **)param_1 = p_Var2;
          *(undefined4 *)(param_1 + 4) = 0;
          return param_1;
        }
      }
LAB_0009de38:
      *(_Rb_tree_node_base **)(param_1 + 4) = p_Var3;
      *(undefined4 *)param_1 = 0;
    }
    return param_1;
  }
  uVar5 = *in_r2;
  uVar4 = *(uint *)(p_Var2 + 0x10);
  bVar6 = uVar4 == uVar5;
  if (uVar5 <= uVar4 && !bVar6) goto LAB_0009de2a;
  do {
    if ((bVar6) && ((int)in_r2[1] < *(int *)(p_Var2 + 0x14))) goto LAB_0009de2a;
    bVar6 = false;
    p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
    p_Var3 = p_Var2;
    while( true ) {
      p_Var2 = p_Var1;
      if (p_Var2 == (_Rb_tree_node_base *)0x0) {
        if (bVar6) goto LAB_0009de4a;
        bVar6 = uVar4 == uVar5;
        p_Var2 = p_Var3;
        if (uVar4 < uVar5) goto LAB_0009de38;
        goto LAB_0009de70;
      }
      uVar4 = *(uint *)(p_Var2 + 0x10);
      bVar6 = uVar4 == uVar5;
      if (uVar4 <= uVar5) break;
LAB_0009de2a:
      bVar6 = true;
      p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 8);
      p_Var3 = p_Var2;
    }
  } while( true );
}
