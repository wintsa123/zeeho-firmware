// 功能：实现 Add：设置、写入或发送数据；调用 block、google::protobuf::compiler::SourceLocationTable::Add、operator_new、_M_get_insert_unique_pos、std::_Rb_tree_insert_and_rebalance，操作全局量 LAB_0009ab9e、LAB_0009abc2，根据条件分支处理，包含循环遍历。
// 名称：Add
// 地址：0x9aab8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0009ab14) */
/* google::protobuf::compiler::SourceLocationTable::Add(google::protobuf::Message const*,
   google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation, int, int) */

void __thiscall
google::protobuf::compiler::SourceLocationTable::Add
          (SourceLocationTable *this,uint param_1,int param_3,undefined4 param_4,undefined4 param_5)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  uint uVar3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  bool bVar7;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *p_Stack_2c;

  p_Var6 = (_Rb_tree_node_base *)(this + 4);
  if (*(_Rb_tree_node_base **)(this + 8) == (_Rb_tree_node_base *)0x0) {
LAB_0009ab9e:
    p_Var1 = operator_new(0x20);
    iVar4 = *(int *)(this + 0x14);
    bVar7 = false;
    *(uint *)(p_Var1 + 0x10) = param_1;
    *(int *)(p_Var1 + 0x14) = param_3;
    *(undefined4 *)(p_Var1 + 0x18) = 0;
    *(undefined4 *)(p_Var1 + 0x1c) = 0;
    if (iVar4 == 0) {
LAB_0009abc2:
      std::
      _Rb_tree<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>,std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>,std::_Select1st<std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>>,std::less<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>>,std::allocator<std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>>>
      ::_M_get_insert_unique_pos((pair_conflict *)&local_30);
      p_Var5 = local_30;
      if (p_Stack_2c == (_Rb_tree_node_base *)0x0) goto LAB_0009abd0;
      bVar7 = local_30 != (_Rb_tree_node_base *)0x0;
      p_Var5 = p_Var1;
    }
    else {
      p_Var5 = *(_Rb_tree_node_base **)(this + 0x10);
      if ((param_1 <= *(uint *)(p_Var5 + 0x10)) &&
         ((param_1 != *(uint *)(p_Var5 + 0x10) || (param_3 <= *(int *)(p_Var5 + 0x14)))))
      goto LAB_0009abc2;
LAB_0009ab7e:
      p_Stack_2c = p_Var5;
      p_Var5 = p_Var1;
    }
    if (p_Var6 == p_Stack_2c) {
      bVar7 = true;
    }
    if (!bVar7) {
      if (*(uint *)(p_Var5 + 0x10) < *(uint *)(p_Stack_2c + 0x10)) {
        bVar7 = true;
      }
      else if (*(uint *)(p_Var5 + 0x10) == *(uint *)(p_Stack_2c + 0x10)) {
        bVar7 = *(int *)(p_Var5 + 0x14) < *(int *)(p_Stack_2c + 0x14);
      }
    }
    std::_Rb_tree_insert_and_rebalance(bVar7,p_Var5,p_Stack_2c,p_Var6);
    *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  }
  else {
    p_Var1 = *(_Rb_tree_node_base **)(this + 8);
    p_Var5 = p_Var6;
    do {
      while ((p_Var2 = p_Var1, param_1 <= *(uint *)(p_Var2 + 0x10) &&
             ((param_1 != *(uint *)(p_Var2 + 0x10) || (param_3 <= *(int *)(p_Var2 + 0x14)))))) {
        p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 8);
        p_Var5 = p_Var2;
        if (*(_Rb_tree_node_base **)(p_Var2 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_0009aae8;
      }
      p_Var1 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
    } while (*(_Rb_tree_node_base **)(p_Var2 + 0xc) != (_Rb_tree_node_base *)0x0);
LAB_0009aae8:
    if (p_Var6 == p_Var5) goto LAB_0009ab9e;
    if ((*(uint *)(p_Var5 + 0x10) <= param_1) &&
       ((param_1 != *(uint *)(p_Var5 + 0x10) || (*(int *)(p_Var5 + 0x14) <= param_3))))
    goto LAB_0009ab52;
    p_Var1 = operator_new(0x20);
    *(uint *)(p_Var1 + 0x10) = param_1;
    *(int *)(p_Var1 + 0x14) = param_3;
    uVar3 = *(uint *)(p_Var5 + 0x10);
    *(undefined4 *)(p_Var1 + 0x18) = 0;
    *(undefined4 *)(p_Var1 + 0x1c) = 0;
    if (param_1 < uVar3) {
LAB_0009ab60:
      if (*(_Rb_tree_node_base **)(this + 0xc) == p_Var5) {
        bVar7 = true;
        goto LAB_0009ab7e;
      }
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var5);
      if ((*(uint *)(p_Var2 + 0x10) < param_1) ||
         ((param_1 == *(uint *)(p_Var2 + 0x10) && (*(int *)(p_Var2 + 0x14) < param_3)))) {
        if (*(int *)(p_Var2 + 0xc) == 0) {
          bVar7 = false;
          p_Var5 = p_Var2;
        }
        else {
          bVar7 = true;
        }
        goto LAB_0009ab7e;
      }
      goto LAB_0009abc2;
    }
    if (param_1 != uVar3) {
      iVar4 = 0;
      if (param_1 <= uVar3) goto LAB_0009abde;
LAB_0009ab18:
      if (*(_Rb_tree_node_base **)(this + 0x10) == p_Var5) {
        bVar7 = false;
      }
      else {
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5);
        if ((*(uint *)(p_Var2 + 0x10) <= param_1) &&
           ((param_1 != *(uint *)(p_Var2 + 0x10) || (*(int *)(p_Var2 + 0x14) <= param_3))))
        goto LAB_0009abc2;
        bVar7 = *(int *)(p_Var5 + 0xc) != 0;
        if (bVar7) {
          p_Var5 = p_Var2;
        }
      }
      goto LAB_0009ab7e;
    }
    iVar4 = *(int *)(p_Var5 + 0x14);
    if (param_3 < iVar4) goto LAB_0009ab60;
LAB_0009abde:
    if (iVar4 < param_3) goto LAB_0009ab18;
LAB_0009abd0:
    operator_delete(p_Var1);
  }
LAB_0009ab52:
  *(undefined4 *)(p_Var5 + 0x18) = param_4;
  *(undefined4 *)(p_Var5 + 0x1c) = param_5;
  return;
}
