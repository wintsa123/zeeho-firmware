// 功能：实现 RecordLocation：处理相关业务逻辑；调用 google::protobuf::TextFormat::ParseInfoTree::RecordLocation、operator_new、_M_get_insert_unique_pos、operator_delete、std::_Rb_tree_increment，操作全局量 LAB_0008d63c、LAB_0008d5b0，根据条件分支处理，包含循环遍历。
// 名称：RecordLocation
// 地址：0x8d524
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::ParseInfoTree::RecordLocation(google::protobuf::FieldDescriptor
   const*, google::protobuf::TextFormat::ParseLocation) */

void google::protobuf::TextFormat::ParseInfoTree::RecordLocation
               (int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  _Rb_tree_node_base *p_Var1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  bool bVar8;
  undefined4 local_38;
  undefined4 uStack_34;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *p_Stack_2c;

  p_Var7 = (_Rb_tree_node_base *)(param_1 + 4);
  local_38 = param_3;
  uStack_34 = param_4;
  if (*(_Rb_tree_node_base **)(param_1 + 8) == (_Rb_tree_node_base *)0x0) {
LAB_0008d63c:
    bVar8 = false;
    p_Var1 = operator_new(0x20);
    iVar4 = *(int *)(param_1 + 0x14);
    *(uint *)(p_Var1 + 0x10) = param_2;
    *(undefined4 *)(p_Var1 + 0x14) = 0;
    *(undefined4 *)(p_Var1 + 0x18) = 0;
    *(undefined4 *)(p_Var1 + 0x1c) = 0;
    if ((iVar4 != 0) &&
       (p_Var6 = *(_Rb_tree_node_base **)(param_1 + 0x10),
       *(uint *)(*(_Rb_tree_node_base **)(param_1 + 0x10) + 0x10) < param_2)) goto LAB_0008d5b0;
LAB_0008d622:
    std::
    _Rb_tree<google::protobuf::FieldDescriptor_const*,std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>,std::_Select1st<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>>,std::less<google::protobuf::FieldDescriptor_const*>,std::allocator<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>>>
    ::_M_get_insert_unique_pos((FieldDescriptor **)&local_30);
    if (p_Stack_2c == (_Rb_tree_node_base *)0x0) {
      p_Var6 = local_30;
      if (*(void **)(p_Var1 + 0x14) != (void *)0x0) {
        operator_delete(*(void **)(p_Var1 + 0x14));
      }
LAB_0008d614:
      operator_delete(p_Var1);
LAB_0008d55a:
      puVar2 = *(undefined4 **)(p_Var6 + 0x18);
      if (puVar2 == *(undefined4 **)(p_Var6 + 0x1c)) goto LAB_0008d5d8;
      goto LAB_0008d562;
    }
    bVar8 = local_30 != (_Rb_tree_node_base *)0x0;
    p_Var6 = p_Var1;
  }
  else {
    p_Var1 = *(_Rb_tree_node_base **)(param_1 + 8);
    p_Var6 = p_Var7;
    do {
      if (*(uint *)(p_Var1 + 0x10) < param_2) {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var1 + 0xc);
      }
      else {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var1 + 8);
        p_Var6 = p_Var1;
      }
      p_Var1 = p_Var5;
    } while (p_Var5 != (_Rb_tree_node_base *)0x0);
    if (p_Var7 == p_Var6) goto LAB_0008d63c;
    if (*(uint *)(p_Var6 + 0x10) <= param_2) goto LAB_0008d55a;
    p_Var1 = operator_new(0x20);
    *(uint *)(p_Var1 + 0x10) = param_2;
    uVar3 = *(uint *)(p_Var6 + 0x10);
    *(undefined4 *)(p_Var1 + 0x14) = 0;
    *(undefined4 *)(p_Var1 + 0x18) = 0;
    *(undefined4 *)(p_Var1 + 0x1c) = 0;
    if (uVar3 <= param_2) {
      if (uVar3 < param_2) {
        bVar8 = false;
        if (*(_Rb_tree_node_base **)(param_1 + 0x10) != p_Var6) {
          p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
          if (*(uint *)(p_Var5 + 0x10) <= param_2) goto LAB_0008d622;
          bVar8 = *(int *)(p_Var6 + 0xc) != 0;
          if (bVar8) {
            p_Var6 = p_Var5;
          }
        }
        goto LAB_0008d5b0;
      }
      goto LAB_0008d614;
    }
    if (*(_Rb_tree_node_base **)(param_1 + 0xc) != p_Var6) {
      p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var6);
      if (*(uint *)(p_Var5 + 0x10) < param_2) {
        if (*(int *)(p_Var5 + 0xc) == 0) {
          bVar8 = false;
          p_Var6 = p_Var5;
        }
        else {
          bVar8 = true;
        }
        goto LAB_0008d5b0;
      }
      goto LAB_0008d622;
    }
    bVar8 = true;
LAB_0008d5b0:
    p_Stack_2c = p_Var6;
    p_Var6 = p_Var1;
  }
  if (p_Var7 == p_Stack_2c) {
    bVar8 = true;
  }
  if (!bVar8) {
    bVar8 = *(uint *)(p_Var6 + 0x10) < *(uint *)(p_Stack_2c + 0x10);
  }
  std::_Rb_tree_insert_and_rebalance(bVar8,p_Var6,p_Stack_2c,p_Var7);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar2 = *(undefined4 **)(p_Var6 + 0x18);
  if (puVar2 == *(undefined4 **)(p_Var6 + 0x1c)) {
LAB_0008d5d8:
    std::
    vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>
    ::_M_realloc_insert<google::protobuf::TextFormat::ParseLocation_const&>
              ((vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>
                *)(p_Var6 + 0x14),puVar2,&local_38);
    return;
  }
LAB_0008d562:
  *puVar2 = local_38;
  puVar2[1] = uStack_34;
  *(undefined4 **)(p_Var6 + 0x18) = puVar2 + 2;
  return;
}
