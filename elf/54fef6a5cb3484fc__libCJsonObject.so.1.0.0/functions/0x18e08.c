// 功能：实现 Replace：处理相关业务逻辑；调用 neb::CJsonObject::Replace、std::__cxx11::string::_M_replace、ToString_abi_cxx11_、FUN_0001492c、operator_delete，使用字符串 "basic_string::append"，并访问全局量 LAB_00019026，根据条件分支处理。
// 名称：Replace
// 地址：0x18e08
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Replace(int, neb::CJsonObject const&) */

undefined4 neb::CJsonObject::Replace(int param_1,CJsonObject *param_2)

{
  int *piVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  undefined4 *puVar4;
  undefined4 ******ppppppuVar5;
  undefined4 *******pppppppuVar6;
  undefined4 ******ppppppuVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *******local_58;
  undefined4 *******local_54;
  undefined4 *******local_50 [4];
  undefined4 *******local_40;
  size_t local_3c;
  undefined4 ******local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  piVar1 = *(int **)(param_1 + 4);
  iVar8 = *piVar1;
  if ((iVar8 == 0) && (iVar8 = piVar1[1], iVar8 == 0)) {
    std::__cxx11::string::_M_replace((uint)(piVar1 + 3),0,(char *)piVar1[4],0x19508);
    return 0;
  }
  if (*(int *)(iVar8 + 0xc) != 6) {
    std::__cxx11::string::_M_replace((uint)(piVar1 + 3),0,(char *)piVar1[4],0x195b8);
    return 0;
  }
  ToString_abi_cxx11_();
  iVar2 = FUN_0001492c(local_40);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (iVar2 != 0) {
    FUN_00014b1c(iVar8,param_2,iVar2);
    iVar8 = FUN_00014994(iVar8,param_2);
    if (iVar8 == 0) {
      return 0;
    }
    iVar8 = *(int *)(param_1 + 4);
    if (*(int *)(iVar8 + 0x2c) != 0) {
      iVar9 = *(int *)(iVar8 + 0x2c);
      iVar2 = iVar8 + 0x28;
      do {
        if (*(CJsonObject **)(iVar9 + 0x10) < param_2) {
          iVar10 = *(int *)(iVar9 + 0xc);
        }
        else {
          iVar10 = *(int *)(iVar9 + 8);
          iVar2 = iVar9;
        }
        iVar9 = iVar10;
      } while (iVar10 != 0);
      if ((iVar8 + 0x28 != iVar2) && (*(CJsonObject **)(iVar2 + 0x10) <= param_2)) {
        if (*(int **)(iVar2 + 0x14) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0x14) + 4))();
          iVar8 = *(int *)(param_1 + 4);
          *(undefined4 *)(iVar2 + 0x14) = 0;
        }
        std::
        _Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
        ::_M_erase_aux((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
                        *)(iVar8 + 0x24),iVar2);
        return 1;
      }
    }
    return 1;
  }
  iVar8 = *(int *)(param_1 + 4);
  local_40 = (undefined4 *******)0x1b;
  local_58 = local_50;
  local_58 = (undefined4 *******)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  local_50[0] = local_40;
  *local_58 = (undefined4 ******)0x73617270;
  local_58[1] = (undefined4 ******)0x736a2065;
  local_58[2] = (undefined4 ******)0x73206e6f;
  local_58[3] = (undefined4 ******)0x6e697274;
  local_58[4] = (undefined4 ******)0x72652067;
  *(undefined2 *)(local_58 + 6) = 0x7461;
  local_58[5] = (undefined4 ******)0x20726f72;
  *(undefined1 *)((int)local_58 + 0x1a) = 0x20;
  local_54 = local_40;
  *(undefined1 *)((int)local_58 + (int)local_40) = 0;
  __s = (char *)FUN_00014870();
  sVar3 = strlen(__s);
  if (0x3fffffffU - (int)local_54 < sVar3) {
    std::__throw_length_error("basic_string::append");
    pppppppuVar6 = local_40;
    if (local_40 == &local_38) goto LAB_00019026;
    do {
      operator_delete(pppppppuVar6);
LAB_00019026:
      do {
        __cxa_end_cleanup();
        pppppppuVar6 = local_58;
      } while ((undefined4 ********)local_58 == local_50);
    } while( true );
  }
  puVar4 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,(uint)__s);
  ppppppuVar5 = (undefined4 ******)(puVar4 + 2);
  if ((undefined4 ******)*puVar4 == ppppppuVar5) {
    local_38 = (undefined4 ******)*ppppppuVar5;
    uStack_34 = puVar4[3];
    uStack_30 = puVar4[4];
    uStack_2c = puVar4[5];
    local_40 = &local_38;
  }
  else {
    local_38 = (undefined4 ******)puVar4[2];
    local_40 = (undefined4 *******)*puVar4;
  }
  local_3c = puVar4[1];
  *puVar4 = ppppppuVar5;
  *(undefined1 *)(puVar4 + 2) = 0;
  ppppppuVar5 = *(undefined4 *******)(iVar8 + 0xc);
  puVar4[1] = 0;
  if (local_40 == &local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *(undefined1 *)ppppppuVar5 = local_38._0_1_;
        ppppppuVar5 = *(undefined4 *******)(iVar8 + 0xc);
      }
      else {
        memcpy(ppppppuVar5,&local_38,local_3c);
        ppppppuVar5 = *(undefined4 *******)(iVar8 + 0xc);
      }
    }
    *(size_t *)(iVar8 + 0x10) = local_3c;
    *(undefined1 *)((int)ppppppuVar5 + local_3c) = 0;
  }
  else {
    if (ppppppuVar5 == (undefined4 ******)(iVar8 + 0x14)) {
      *(undefined4 ********)(iVar8 + 0xc) = local_40;
      *(size_t *)(iVar8 + 0x10) = local_3c;
      *(undefined4 *******)(iVar8 + 0x14) = local_38;
    }
    else {
      *(undefined4 ********)(iVar8 + 0xc) = local_40;
      ppppppuVar7 = *(undefined4 *******)(iVar8 + 0x14);
      *(size_t *)(iVar8 + 0x10) = local_3c;
      *(undefined4 *******)(iVar8 + 0x14) = local_38;
      if (ppppppuVar5 != (undefined4 ******)0x0) {
        local_40 = (undefined4 *******)ppppppuVar5;
        local_38 = ppppppuVar7;
        goto LAB_00018fa0;
      }
    }
    local_40 = &local_38;
  }
LAB_00018fa0:
  local_3c = 0;
  *(undefined1 *)local_40 = 0;
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if ((undefined4 ********)local_58 != local_50) {
    operator_delete(local_58);
  }
  return 0;
}
