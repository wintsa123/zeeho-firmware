// 功能：实现 InsertIfNotPresent<std::map<std::pair<std::__cxx11::string,int>,std::pair<void_const*,int>,std::l…：设置、写入或发送数据；调用 std::pair<std::__cxx11::string, int>, std::pair<void const*, int> >、std::pair<std::__cxx11::string,int>,std::pair<void_const*,int>>、std::__cx…
// 名称：InsertIfNotPresent<std::map<std::pair<std::__cxx11::string,int>,std::pair<void_const*,int>,std::less<std::pair<std::__cxx11::string,int>>,std::allocator<std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>>>,std::pair<std::__cxx11::string,int>,std::pair<void_const*,int>>
// 地址：0x804f8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* bool google::protobuf::InsertIfNotPresent<std::map<std::pair<std::__cxx11::string, int>,
   std::pair<void const*, int>, std::less<std::pair<std::__cxx11::string, int> >,
   std::allocator<std::pair<std::pair<std::__cxx11::string, int> const, std::pair<void const*, int>
   > > >, std::pair<std::__cxx11::string, int>, std::pair<void const*, int>
   >(std::map<std::pair<std::__cxx11::string, int>, std::pair<void const*, int>,
   std::less<std::pair<std::__cxx11::string, int> >,
   std::allocator<std::pair<std::pair<std::__cxx11::string, int> const, std::pair<void const*, int>
   > > >*, std::pair<std::__cxx11::string, int> const&, std::pair<void const*, int> const&) */

bool google::protobuf::
     InsertIfNotPresent<std::map<std::pair<std::__cxx11::string,int>,std::pair<void_const*,int>,std::less<std::pair<std::__cxx11::string,int>>,std::allocator<std::pair<std::pair<std::__cxx11::string,int>const,std::pair<void_const*,int>>>>,std::pair<std::__cxx11::string,int>,std::pair<void_const*,int>>
               (map *param_1,pair_conflict *param_2,pair_conflict *param_3)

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
  _Rb_tree_node_base *local_64;
  undefined1 *local_4c;
  uint local_48;
  undefined1 auStack_44 [16];
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_4c = auStack_44;
  std::__cxx11::string::_M_construct<char*>
            (&local_4c,*(int *)param_2,*(int *)param_2 + *(int *)(param_2 + 4),0);
  uVar8 = local_48;
  puVar9 = local_4c;
  iVar3 = *(int *)(param_2 + 0x18);
  local_30 = *(undefined4 *)param_3;
  uStack_2c = *(undefined4 *)(param_3 + 4);
  p_Var5 = *(_Rb_tree_node_base **)(param_1 + 8);
  local_34 = iVar3;
  if (p_Var5 != (_Rb_tree_node_base *)0x0) {
    pvVar7 = *(void **)(p_Var5 + 0x10);
    uVar6 = *(uint *)(p_Var5 + 0x14);
    uVar10 = local_48;
    if (uVar6 <= local_48) {
      uVar10 = uVar6;
    }
    if (uVar10 == 0) goto LAB_0008059a;
LAB_00080552:
    iVar1 = memcmp(puVar9,pvVar7,uVar10);
    if (iVar1 == 0) {
      iVar1 = uVar8 - uVar6;
    }
    p_Var2 = p_Var5;
    if (iVar1 < 0) goto LAB_00080580;
    iVar1 = memcmp(pvVar7,puVar9,uVar10);
    if (iVar1 != 0) goto LAB_00080574;
    while( true ) {
      iVar1 = uVar6 - uVar8;
      p_Var2 = p_Var5;
LAB_00080574:
      if ((iVar1 < 0) || (*(int *)(p_Var2 + 0x28) <= iVar3)) break;
LAB_00080580:
      do {
        p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 8);
        bVar4 = true;
        if (p_Var5 == (_Rb_tree_node_base *)0x0) goto LAB_000805aa;
LAB_00080586:
        pvVar7 = *(void **)(p_Var5 + 0x10);
        uVar6 = *(uint *)(p_Var5 + 0x14);
        uVar10 = uVar8;
        if (uVar6 <= uVar8) {
          uVar10 = uVar6;
        }
        if (uVar10 != 0) goto LAB_00080552;
LAB_0008059a:
        p_Var2 = p_Var5;
      } while ((int)(uVar8 - uVar6) < 0);
    }
    p_Var5 = *(_Rb_tree_node_base **)(p_Var2 + 0xc);
    bVar4 = false;
    if (p_Var5 != (_Rb_tree_node_base *)0x0) goto LAB_00080586;
LAB_000805aa:
    local_64 = p_Var2;
    if (bVar4) goto LAB_0008066a;
LAB_000805b6:
    if (uVar10 == 0) {
      if (-1 < (int)(uVar6 - uVar8)) {
LAB_0008065e:
        iVar1 = uVar8 - uVar6;
        goto joined_r0x00080662;
      }
LAB_000805ea:
      if (local_64 != (_Rb_tree_node_base *)0x0) goto LAB_000805f0;
    }
    else {
      iVar1 = memcmp(pvVar7,puVar9,uVar10);
      if (iVar1 == 0) {
        iVar1 = uVar6 - uVar8;
      }
      if (iVar1 < 0) goto LAB_000805ea;
      iVar1 = memcmp(puVar9,pvVar7,uVar10);
      if (iVar1 == 0) goto LAB_0008065e;
joined_r0x00080662:
      if ((-1 < iVar1) && (*(int *)(p_Var2 + 0x28) < iVar3)) goto LAB_000805ea;
    }
    bVar4 = false;
    goto LAB_00080644;
  }
  local_64 = (_Rb_tree_node_base *)(param_1 + 4);
LAB_0008066a:
  if (*(_Rb_tree_node_base **)(param_1 + 0xc) != local_64) {
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(local_64);
    uVar6 = *(uint *)(p_Var2 + 0x14);
    pvVar7 = *(void **)(p_Var2 + 0x10);
    uVar8 = local_48;
    puVar9 = local_4c;
    uVar10 = uVar6;
    if (local_48 <= uVar6) {
      uVar10 = local_48;
    }
    goto LAB_000805b6;
  }
LAB_000805f0:
  uVar8 = local_48;
  puVar9 = local_4c;
  if ((_Rb_tree_node_base *)(param_1 + 4) == local_64) {
LAB_000805f8:
    bVar11 = true;
  }
  else {
    uVar6 = *(uint *)(local_64 + 0x14);
    pvVar7 = *(void **)(local_64 + 0x10);
    uVar10 = local_48;
    if (uVar6 <= local_48) {
      uVar10 = uVar6;
    }
    if (uVar10 == 0) {
      if ((int)(local_48 - uVar6) < 0) goto LAB_000805f8;
LAB_000806ce:
      iVar1 = uVar6 - uVar8;
    }
    else {
      iVar1 = memcmp(local_4c,pvVar7,uVar10);
      if (iVar1 == 0) {
        iVar1 = uVar8 - uVar6;
      }
      if (iVar1 < 0) goto LAB_000805f8;
      iVar1 = memcmp(pvVar7,puVar9,uVar10);
      if (iVar1 == 0) goto LAB_000806ce;
    }
    if (iVar1 < 0) {
      bVar11 = false;
    }
    else {
      bVar11 = iVar3 < *(int *)(local_64 + 0x28);
    }
  }
  p_Var5 = operator_new(0x34);
  *(_Rb_tree_node_base **)(p_Var5 + 0x10) = p_Var5 + 0x18;
  std::__cxx11::string::_M_construct<char*>(p_Var5 + 0x10,local_4c,local_4c + local_48,0);
  *(int *)(p_Var5 + 0x28) = local_34;
  bVar4 = true;
  *(undefined4 *)(p_Var5 + 0x2c) = local_30;
  *(undefined4 *)(p_Var5 + 0x30) = uStack_2c;
  std::_Rb_tree_insert_and_rebalance(bVar11,p_Var5,local_64,(_Rb_tree_node_base *)(param_1 + 4));
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar9 = local_4c;
LAB_00080644:
  if (puVar9 != auStack_44) {
    operator_delete(puVar9);
  }
  return bVar4;
}
