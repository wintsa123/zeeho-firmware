// 功能：实现 InsertIfNotPresent<std::map<std::pair<std::__cxx11::string,int>,google::protobuf::FileDescriptorP…：设置、写入或发送数据；调用 std::__cxx11::string::_M_construct<char*>、memcmp、std::_Rb_tree_decrement、operator_new、std::_Rb_tree_insert_and_rebalance，操作全局量 LAB_000801e6、L…
// 名称：InsertIfNotPresent<std::map<std::pair<std::__cxx11::string,int>,google::protobuf::FileDescriptorProto_const*,std::less<std::pair<std::__cxx11::string,int>>,std::allocator<std::pair<std::pair<std::__cxx11::string,int>const,google::protobuf::FileDescriptorProto_const*>>>,std::pair<std::__cxx11::string,int>,google::protobuf::FileDescriptorProto_const*>
// 地址：0x8014c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* bool google::protobuf::InsertIfNotPresent<std::map<std::pair<std::__cxx11::string, int>,
   google::protobuf::FileDescriptorProto const*, std::less<std::pair<std::__cxx11::string, int> >,
   std::allocator<std::pair<std::pair<std::__cxx11::string, int> const,
   google::protobuf::FileDescriptorProto const*> > >, std::pair<std::__cxx11::string, int>,
   google::protobuf::FileDescriptorProto const*>(std::map<std::pair<std::__cxx11::string, int>,
   google::protobuf::FileDescriptorProto const*, std::less<std::pair<std::__cxx11::string, int> >,
   std::allocator<std::pair<std::pair<std::__cxx11::string, int> const,
   google::protobuf::FileDescriptorProto const*> > >*, std::pair<std::__cxx11::string, int> const&,
   google::protobuf::FileDescriptorProto const* const&) */

bool google::protobuf::
     InsertIfNotPresent<std::map<std::pair<std::__cxx11::string,int>,google::protobuf::FileDescriptorProto_const*,std::less<std::pair<std::__cxx11::string,int>>,std::allocator<std::pair<std::pair<std::__cxx11::string,int>const,google::protobuf::FileDescriptorProto_const*>>>,std::pair<std::__cxx11::string,int>,google::protobuf::FileDescriptorProto_const*>
               (map *param_1,pair_conflict *param_2,FileDescriptorProto **param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  bool bVar4;
  _Rb_tree_node_base *p_Var5;
  uint uVar6;
  void *pvVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  bool bVar11;
  _Rb_tree_node_base *local_58;
  undefined1 *local_48;
  uint local_44;
  undefined1 auStack_40 [16];
  int local_30;
  FileDescriptorProto *local_2c;

  local_48 = auStack_40;
  std::__cxx11::string::_M_construct<char*>
            (&local_48,*(int *)param_2,*(int *)param_2 + *(int *)(param_2 + 4),0);
  uVar8 = local_44;
  puVar9 = local_48;
  iVar3 = *(int *)(param_2 + 0x18);
  local_2c = *param_3;
  p_Var5 = *(_Rb_tree_node_base **)(param_1 + 8);
  local_30 = iVar3;
  if (p_Var5 != (_Rb_tree_node_base *)0x0) {
    pvVar7 = *(void **)(p_Var5 + 0x10);
    uVar6 = *(uint *)(p_Var5 + 0x14);
    uVar10 = local_44;
    if (uVar6 <= local_44) {
      uVar10 = uVar6;
    }
    if (uVar10 == 0) goto LAB_000801e6;
LAB_0008019e:
    iVar1 = memcmp(puVar9,pvVar7,uVar10);
    if (iVar1 == 0) {
      iVar1 = uVar8 - uVar6;
    }
    p_Var2 = p_Var5;
    if (iVar1 < 0) goto LAB_000801cc;
    iVar1 = memcmp(pvVar7,puVar9,uVar10);
    if (iVar1 != 0) goto LAB_000801c0;
    while( true ) {
      iVar1 = uVar6 - uVar8;
      p_Var2 = p_Var5;
LAB_000801c0:
      if ((iVar1 < 0) || (*(int *)(p_Var2 + 0x28) <= iVar3)) break;
LAB_000801cc:
      do {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 8);
        bVar4 = true;
        if (p_Var5 == (_Rb_tree_node_base *)0x0) goto LAB_000801f6;
LAB_000801d2:
        pvVar7 = *(void **)(p_Var5 + 0x10);
        uVar6 = *(uint *)(p_Var5 + 0x14);
        uVar10 = uVar8;
        if (uVar6 <= uVar8) {
          uVar10 = uVar6;
        }
        if (uVar10 != 0) goto LAB_0008019e;
LAB_000801e6:
        p_Var2 = p_Var5;
      } while ((int)(uVar8 - uVar6) < 0);
    }
    p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
    bVar4 = false;
    if (p_Var5 != (_Rb_tree_node_base *)0x0) goto LAB_000801d2;
LAB_000801f6:
    local_58 = p_Var2;
    if (bVar4) goto LAB_000802ac;
LAB_00080202:
    if (uVar10 == 0) {
      if (-1 < (int)(uVar6 - uVar8)) {
LAB_000802a0:
        iVar1 = uVar8 - uVar6;
        goto joined_r0x000802a4;
      }
LAB_00080236:
      if (local_58 != (_Rb_tree_node_base *)0x0) goto LAB_0008023c;
    }
    else {
      iVar1 = memcmp(pvVar7,puVar9,uVar10);
      if (iVar1 == 0) {
        iVar1 = uVar6 - uVar8;
      }
      if (iVar1 < 0) goto LAB_00080236;
      iVar1 = memcmp(puVar9,pvVar7,uVar10);
      if (iVar1 == 0) goto LAB_000802a0;
joined_r0x000802a4:
      if ((-1 < iVar1) && (*(int *)(p_Var2 + 0x28) < iVar3)) goto LAB_00080236;
    }
    bVar4 = false;
    goto LAB_00080286;
  }
  local_58 = (_Rb_tree_node_base *)(param_1 + 4);
LAB_000802ac:
  if (*(_Rb_tree_node_base **)(param_1 + 0xc) != local_58) {
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(local_58);
    uVar6 = *(uint *)(p_Var2 + 0x14);
    pvVar7 = *(void **)(p_Var2 + 0x10);
    uVar8 = local_44;
    puVar9 = local_48;
    uVar10 = uVar6;
    if (local_44 <= uVar6) {
      uVar10 = local_44;
    }
    goto LAB_00080202;
  }
LAB_0008023c:
  uVar8 = local_44;
  puVar9 = local_48;
  if ((_Rb_tree_node_base *)(param_1 + 4) == local_58) {
LAB_00080244:
    bVar11 = true;
  }
  else {
    uVar6 = *(uint *)(local_58 + 0x14);
    pvVar7 = *(void **)(local_58 + 0x10);
    uVar10 = local_44;
    if (uVar6 <= local_44) {
      uVar10 = uVar6;
    }
    if (uVar10 == 0) {
      if ((int)(local_44 - uVar6) < 0) goto LAB_00080244;
LAB_00080310:
      iVar1 = uVar6 - uVar8;
    }
    else {
      iVar1 = memcmp(local_48,pvVar7,uVar10);
      if (iVar1 == 0) {
        iVar1 = uVar8 - uVar6;
      }
      if (iVar1 < 0) goto LAB_00080244;
      iVar1 = memcmp(pvVar7,puVar9,uVar10);
      if (iVar1 == 0) goto LAB_00080310;
    }
    if (iVar1 < 0) {
      bVar11 = false;
    }
    else {
      bVar11 = iVar3 < *(int *)(local_58 + 0x28);
    }
  }
  p_Var5 = operator_new(0x30);
  *(_Rb_tree_node_base **)(p_Var5 + 0x10) = p_Var5 + 0x18;
  std::__cxx11::string::_M_construct<char*>(p_Var5 + 0x10,local_48,local_48 + local_44,0);
  *(int *)(p_Var5 + 0x28) = local_30;
  *(FileDescriptorProto **)(p_Var5 + 0x2c) = local_2c;
  bVar4 = true;
  std::_Rb_tree_insert_and_rebalance(bVar11,p_Var5,local_58,(_Rb_tree_node_base *)(param_1 + 4));
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar9 = local_48;
LAB_00080286:
  if (puVar9 != auStack_40) {
    operator_delete(puVar9);
  }
  return bVar4;
}
