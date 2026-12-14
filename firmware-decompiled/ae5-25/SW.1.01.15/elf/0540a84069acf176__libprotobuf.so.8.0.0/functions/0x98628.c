// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 google::protobuf::SplitStringUsing、std::__cxx11::string::compare、_M_realloc_insert<std::__cxx11::string_const&>、std::__cxx11::string::_M_construct<char*>、google::protobuf::JoinStrings，操作全局量 LAB_000986e0、LAB_000987de，根据条件分支处理，包…
// 名称：FUN_00098628
// 地址：0x98628
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

string * FUN_00098628(string *param_1,string *param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  string *psVar4;
  int iVar5;
  string *psVar6;
  int *piVar7;
  void *pvVar8;
  uint uVar9;
  int *piVar10;
  void *pvVar11;
  int *piVar12;
  void *pvVar13;
  uint uVar14;
  void *local_58;
  void *local_54;
  undefined4 local_50;
  int *local_4c;
  int *local_48;
  int *piStack_44;
  string *local_40;
  uint local_3c;
  uint local_38 [5];

  local_58 = (void *)0x0;
  local_54 = (void *)0x0;
  local_50 = 0;
  local_4c = (int *)0x0;
  local_48 = (int *)0x0;
  piStack_44 = (int *)0x0;
  google::protobuf::SplitStringUsing(param_2,"/",(vector *)&local_58);
  if (local_54 != local_58) {
    iVar5 = 0;
    uVar9 = 0;
    do {
      iVar1 = std::__cxx11::string::compare((char *)((int)local_58 + iVar5));
      if (iVar1 != 0) {
        if (local_48 == piStack_44) {
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
          _M_realloc_insert<std::__cxx11::string_const&>
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_4c,
                     local_48);
        }
        else {
          iVar1 = *(int *)((int)local_58 + iVar5 + 4);
          *local_48 = (int)(local_48 + 2);
          std::__cxx11::string::_M_construct<char*>
                    (local_48,*(int *)((int)local_58 + iVar5),
                     iVar1 + *(int *)((int)local_58 + iVar5),0);
          local_48 = local_48 + 6;
        }
      }
      uVar9 = uVar9 + 1;
      iVar5 = iVar5 + 0x18;
    } while (uVar9 < (uint)(((int)local_54 - (int)local_58 >> 3) * -0x55555555));
  }
  psVar6 = param_1 + 8;
  *(string **)param_1 = psVar6;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = (string)0x0;
  google::protobuf::JoinStrings((vector *)&local_4c,"/",param_1);
  iVar5 = *(int *)(param_2 + 4);
  if (iVar5 == 0) goto LAB_000986e0;
  pcVar3 = *(char **)param_2;
  if (*pcVar3 == '/') {
    local_3c = 0;
    local_38[0] = local_38[0] & 0xffffff00;
    local_40 = (string *)local_38;
    std::__cxx11::string::reserve((uint)&local_40);
    std::__cxx11::string::_M_replace_aux((uint)&local_40,local_3c,0,'\x01');
    std::__cxx11::string::_M_append((char *)&local_40,*(uint *)param_1);
    psVar4 = *(string **)param_1;
    if (local_40 == (string *)local_38) {
      if (local_3c != 0) {
        if (local_3c == 1) {
          *psVar4 = local_38[0]._0_1_;
          psVar4 = *(string **)param_1;
        }
        else {
          memcpy(psVar4,(string *)local_38,local_3c);
          psVar4 = *(string **)param_1;
        }
      }
      *(uint *)(param_1 + 4) = local_3c;
      psVar4[local_3c] = (string)0x0;
    }
    else {
      *(string **)param_1 = local_40;
      *(uint *)(param_1 + 4) = local_3c;
      if (psVar6 == psVar4) {
        *(uint *)(param_1 + 8) = local_38[0];
      }
      else {
        uVar9 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 8) = local_38[0];
        if (psVar4 != (string *)0x0) {
          local_40 = psVar4;
          local_38[0] = uVar9;
          goto LAB_000987de;
        }
      }
      local_40 = (string *)local_38;
    }
LAB_000987de:
    local_3c = 0;
    *local_40 = (string)0x0;
    if (local_40 != (string *)local_38) {
      operator_delete(local_40);
    }
    iVar5 = *(int *)(param_2 + 4);
    if (iVar5 == 0) goto LAB_000986e0;
    pcVar3 = *(char **)param_2;
  }
  if (((pcVar3[iVar5 + -1] == '/') && (uVar9 = *(uint *)(param_1 + 4), uVar9 != 0)) &&
     (psVar4 = *(string **)param_1, psVar4[uVar9 - 1] != (string)0x2f)) {
    uVar14 = uVar9 + 1;
    if (psVar4 == psVar6) {
      uVar2 = 0xf;
    }
    else {
      uVar2 = *(uint *)(param_1 + 8);
    }
    if (uVar2 < uVar14) {
      std::__cxx11::string::_M_mutate((uint)param_1,uVar9,(char *)0x0,0);
      psVar4 = *(string **)param_1;
    }
    psVar4[uVar9] = (string)0x2f;
    *(uint *)(param_1 + 4) = uVar14;
    *(undefined1 *)(*(int *)param_1 + uVar14) = 0;
  }
LAB_000986e0:
  piVar12 = local_48;
  if (local_4c != local_48) {
    piVar7 = local_4c + 2;
    piVar10 = local_4c;
    do {
      if ((int *)piVar7[-2] != piVar7) {
        operator_delete((int *)piVar7[-2]);
      }
      piVar10 = piVar10 + 6;
      piVar7 = piVar7 + 6;
    } while (piVar12 != piVar10);
    piVar12 = local_4c;
  }
  if (piVar12 != (int *)0x0) {
    operator_delete(piVar12);
  }
  pvVar13 = local_54;
  if (local_58 != local_54) {
    pvVar8 = (void *)((int)local_58 + 8);
    pvVar11 = local_58;
    do {
      if (*(void **)((int)pvVar8 + -8) != pvVar8) {
        operator_delete(*(void **)((int)pvVar8 + -8));
      }
      pvVar11 = (void *)((int)pvVar11 + 0x18);
      pvVar8 = (void *)((int)pvVar8 + 0x18);
    } while (pvVar13 != pvVar11);
    pvVar13 = local_58;
  }
  if (pvVar13 != (void *)0x0) {
    operator_delete(pvVar13);
  }
  return param_1;
}
