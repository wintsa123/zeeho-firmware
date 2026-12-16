// 功能：实现 Add：设置、写入或发送数据；调用 neb::CJsonObject::Add、FUN_00014c70、std::__cxx11::string::_M_replace、ToString_abi_cxx11_、FUN_0001492c，使用字符串 "basic_string::append"，并访问全局量 LAB_00018b96，根据条件分支处理。
// 名称：Add
// 地址：0x18940
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Add(neb::CJsonObject const&) */

undefined4 neb::CJsonObject::Add(CJsonObject *param_1)

{
  int iVar1;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  char *__s;
  size_t sVar4;
  undefined4 *puVar5;
  undefined4 ******ppppppuVar6;
  undefined4 *******pppppppuVar7;
  undefined4 ******ppppppuVar8;
  int iVar9;
  _Rb_tree_node_base *p_Var10;
  int *piVar11;
  undefined4 *******local_50;
  undefined4 *******local_4c;
  undefined4 *******local_48 [4];
  undefined4 *******local_38;
  size_t local_34;
  undefined4 ******local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  piVar11 = *(int **)(param_1 + 4);
  iVar9 = *piVar11;
  if ((iVar9 == 0) && (iVar9 = piVar11[1], iVar9 == 0)) {
    iVar9 = FUN_00014c70();
    *piVar11 = iVar9;
    piVar11 = *(int **)(param_1 + 4);
    iVar9 = *piVar11;
    if (iVar9 == 0) {
      std::__cxx11::string::_M_replace((uint)(piVar11 + 3),0,(char *)piVar11[4],0x19508);
      return 0;
    }
  }
  if (*(int *)(iVar9 + 0xc) != 6) {
    std::__cxx11::string::_M_replace((uint)(piVar11 + 3),0,(char *)piVar11[4],0x195b8);
    return 0;
  }
  ToString_abi_cxx11_();
  iVar1 = FUN_0001492c(local_38);
  if (local_38 != &local_30) {
    operator_delete(local_38);
  }
  if (iVar1 != 0) {
    iVar2 = FUN_00014980(iVar9);
    FUN_000149dc(iVar9,iVar1);
    iVar1 = FUN_00014980(iVar9);
    if (iVar2 == iVar1) {
      return 0;
    }
    iVar9 = FUN_00014980(iVar9);
    iVar1 = *(int *)(param_1 + 4);
    p_Var10 = *(_Rb_tree_node_base **)(iVar1 + 0x30);
    if (p_Var10 != (_Rb_tree_node_base *)(iVar1 + 0x28)) {
      do {
        while (iVar9 - 1U <= *(uint *)(p_Var10 + 0x10)) {
          if (*(int **)(p_Var10 + 0x14) != (int *)0x0) {
            (**(code **)(**(int **)(p_Var10 + 0x14) + 4))();
            iVar1 = *(int *)(param_1 + 4);
            *(undefined4 *)(p_Var10 + 0x14) = 0;
          }
          p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
          std::
          _Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
          ::_M_erase_aux((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
                          *)(iVar1 + 0x24),p_Var10);
          iVar1 = *(int *)(param_1 + 4);
          p_Var10 = p_Var3;
          if (p_Var3 == (_Rb_tree_node_base *)(iVar1 + 0x28)) {
            return 1;
          }
        }
        p_Var10 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var10);
      } while (p_Var10 != (_Rb_tree_node_base *)(iVar1 + 0x28));
    }
    return 1;
  }
  iVar9 = *(int *)(param_1 + 4);
  local_38 = (undefined4 *******)0x1b;
  local_50 = local_48;
  local_50 = (undefined4 *******)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_38);
  local_48[0] = local_38;
  *local_50 = (undefined4 ******)0x73617270;
  local_50[1] = (undefined4 ******)0x736a2065;
  local_50[2] = (undefined4 ******)0x73206e6f;
  local_50[3] = (undefined4 ******)0x6e697274;
  local_50[4] = (undefined4 ******)0x72652067;
  *(undefined2 *)(local_50 + 6) = 0x7461;
  local_50[5] = (undefined4 ******)0x20726f72;
  *(undefined1 *)((int)local_50 + 0x1a) = 0x20;
  local_4c = local_38;
  *(undefined1 *)((int)local_50 + (int)local_38) = 0;
  __s = (char *)FUN_00014870();
  sVar4 = strlen(__s);
  if (0x3fffffffU - (int)local_4c < sVar4) {
    std::__throw_length_error("basic_string::append");
    pppppppuVar7 = local_38;
    if (local_38 == &local_30) goto LAB_00018b96;
    do {
      operator_delete(pppppppuVar7);
LAB_00018b96:
      do {
        __cxa_end_cleanup();
        pppppppuVar7 = local_50;
      } while ((undefined4 ********)local_50 == local_48);
    } while( true );
  }
  puVar5 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_50,(uint)__s);
  ppppppuVar6 = (undefined4 ******)(puVar5 + 2);
  if ((undefined4 ******)*puVar5 == ppppppuVar6) {
    local_30 = (undefined4 ******)*ppppppuVar6;
    uStack_2c = puVar5[3];
    uStack_28 = puVar5[4];
    uStack_24 = puVar5[5];
    local_38 = &local_30;
  }
  else {
    local_30 = (undefined4 ******)puVar5[2];
    local_38 = (undefined4 *******)*puVar5;
  }
  local_34 = puVar5[1];
  *puVar5 = ppppppuVar6;
  *(undefined1 *)(puVar5 + 2) = 0;
  ppppppuVar6 = *(undefined4 *******)(iVar9 + 0xc);
  puVar5[1] = 0;
  if (local_38 == &local_30) {
    if (local_34 != 0) {
      if (local_34 == 1) {
        *(undefined1 *)ppppppuVar6 = local_30._0_1_;
        ppppppuVar6 = *(undefined4 *******)(iVar9 + 0xc);
      }
      else {
        memcpy(ppppppuVar6,&local_30,local_34);
        ppppppuVar6 = *(undefined4 *******)(iVar9 + 0xc);
      }
    }
    *(size_t *)(iVar9 + 0x10) = local_34;
    *(undefined1 *)((int)ppppppuVar6 + local_34) = 0;
  }
  else {
    if (ppppppuVar6 == (undefined4 ******)(iVar9 + 0x14)) {
      *(undefined4 ********)(iVar9 + 0xc) = local_38;
      *(size_t *)(iVar9 + 0x10) = local_34;
      *(undefined4 *******)(iVar9 + 0x14) = local_30;
    }
    else {
      *(undefined4 ********)(iVar9 + 0xc) = local_38;
      ppppppuVar8 = *(undefined4 *******)(iVar9 + 0x14);
      *(size_t *)(iVar9 + 0x10) = local_34;
      *(undefined4 *******)(iVar9 + 0x14) = local_30;
      if (ppppppuVar6 != (undefined4 ******)0x0) {
        local_38 = (undefined4 *******)ppppppuVar6;
        local_30 = ppppppuVar8;
        goto LAB_00018b10;
      }
    }
    local_38 = &local_30;
  }
LAB_00018b10:
  local_34 = 0;
  *(undefined1 *)local_38 = 0;
  if (local_38 != &local_30) {
    operator_delete(local_38);
  }
  if ((undefined4 ********)local_50 != local_48) {
    operator_delete(local_50);
  }
  return 0;
}
