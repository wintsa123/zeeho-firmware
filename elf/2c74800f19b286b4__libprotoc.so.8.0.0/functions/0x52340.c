// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 google::protobuf::compiler::cpp::SetCommonFieldVariables、std::tuple<std::__cxx11::string&&>,std::tuple<>>、memcmp、google::protobuf::compiler::cpp::DefaultValue_abi_cxx11_、memcpy，使用字符串 "leng"，并访问全局量 LAB_00052492，根据条件分支处理。
// 名称：FUN_00052340
// 地址：0x52340
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_00052340(FieldDescriptor *param_1,map *param_2,Options *param_3)

{
  int iVar1;
  map *pmVar2;
  map **__s2;
  undefined4 *puVar3;
  map *pmVar4;
  uint uVar5;
  size_t sVar6;
  cpp *pcVar7;
  uint uVar8;
  undefined *puVar9;
  map *pmVar10;
  map *pmVar11;
  map *pmVar12;
  uint uVar13;
  map *pmVar14;
  uint *puVar15;
  bool bVar16;
  map **local_88;
  map *local_84;
  map *local_80 [4];
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  cpp *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  char acStack_48 [4];
  undefined2 local_44;
  undefined1 local_42;
  map *local_40;
  cpp *local_3c;
  cpp *local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 local_2c;

  google::protobuf::compiler::cpp::SetCommonFieldVariables(param_1,param_2,param_3);
  pmVar12 = param_2 + 4;
  local_54 = 7;
  local_50._0_1_ = 'd';
  local_50._1_1_ = 'e';
  local_50._2_1_ = 'f';
  local_50._3_1_ = 'a';
  local_4c = 0x746c75;
  pmVar4 = pmVar12;
  local_58 = (cpp *)&local_50;
  if (*(map **)(param_2 + 8) == (map *)0x0) {
LAB_00052492:
    local_40 = (map *)&local_58;
    pmVar4 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_2,pmVar4,&DAT_0007cf14,&local_40,local_70);
  }
  else {
    pmVar2 = *(map **)(param_2 + 8);
    do {
      uVar13 = *(uint *)(pmVar2 + 0x14);
      if (uVar13 < 8) {
        if (uVar13 != 0) {
          iVar1 = memcmp(*(void **)(pmVar2 + 0x10),(cpp *)&local_50,uVar13);
          goto joined_r0x000523a6;
        }
LAB_00052384:
        iVar1 = uVar13 - 7;
      }
      else {
        iVar1 = memcmp(*(void **)(pmVar2 + 0x10),(cpp *)&local_50,7);
joined_r0x000523a6:
        if (iVar1 == 0) goto LAB_00052384;
      }
      if (iVar1 < 0) {
        pmVar10 = *(map **)(pmVar2 + 0xc);
      }
      else {
        pmVar10 = *(map **)(pmVar2 + 8);
        pmVar4 = pmVar2;
      }
      pmVar2 = pmVar10;
    } while (pmVar10 != (map *)0x0);
    if (pmVar12 == pmVar4) goto LAB_00052492;
    uVar13 = *(uint *)(pmVar4 + 0x14);
    if (uVar13 < 7) {
      if (uVar13 != 0) {
        sVar6 = uVar13;
        goto LAB_000523ce;
      }
LAB_000523d6:
      iVar1 = 7 - uVar13;
    }
    else {
      sVar6 = 7;
LAB_000523ce:
      iVar1 = memcmp((cpp *)&local_50,*(void **)(pmVar4 + 0x10),sVar6);
      if (iVar1 == 0) goto LAB_000523d6;
    }
    if (iVar1 < 0) goto LAB_00052492;
  }
  google::protobuf::compiler::cpp::DefaultValue_abi_cxx11_((cpp *)&local_40,param_1);
  pmVar2 = *(map **)(pmVar4 + 0x28);
  if (local_40 == (map *)&local_38) {
    if (local_3c != (cpp *)0x0) {
      if (local_3c == (cpp *)0x1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = *(map **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar2,(map *)&local_38,(size_t)local_3c);
        pmVar2 = *(map **)(pmVar4 + 0x28);
      }
    }
    *(cpp **)(pmVar4 + 0x2c) = local_3c;
    pmVar2[(int)local_3c] = (map)0x0;
  }
  else {
    *(map **)(pmVar4 + 0x28) = local_40;
    if (pmVar2 == pmVar4 + 0x30) {
      *(cpp **)(pmVar4 + 0x2c) = local_3c;
      *(cpp **)(pmVar4 + 0x30) = local_38;
    }
    else {
      *(cpp **)(pmVar4 + 0x2c) = local_3c;
      pcVar7 = *(cpp **)(pmVar4 + 0x30);
      *(cpp **)(pmVar4 + 0x30) = local_38;
      if (pmVar2 != (map *)0x0) {
        local_40 = pmVar2;
        local_38 = pcVar7;
        goto LAB_00052414;
      }
    }
    local_40 = (map *)&local_38;
  }
LAB_00052414:
  local_3c = (cpp *)0x0;
  *local_40 = (map)0x0;
  if (local_40 != (map *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (cpp *)&local_50) {
    operator_delete(local_58);
  }
  local_50._0_1_ = 'd';
  local_50._1_1_ = 'e';
  local_50._2_1_ = 'f';
  local_50._3_1_ = 'a';
  local_4c._0_1_ = 'u';
  local_4c._1_1_ = 'l';
  local_4c._2_1_ = 't';
  local_4c._3_1_ = '_';
  builtin_strncpy(acStack_48,"leng",4);
  local_44 = 0x6874;
  local_54 = 0xe;
  local_42 = 0;
  pmVar4 = pmVar12;
  local_58 = (cpp *)&local_50;
  if (*(map **)(param_2 + 8) == (map *)0x0) {
LAB_00052880:
    local_40 = (map *)&local_58;
    pmVar4 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_2,pmVar4,&DAT_0007cf14,(cpp *)&local_40,local_70);
  }
  else {
    pmVar2 = *(map **)(param_2 + 8);
    do {
      uVar13 = *(uint *)(pmVar2 + 0x14);
      if (uVar13 < 0xf) {
        if (uVar13 != 0) {
          iVar1 = memcmp(*(void **)(pmVar2 + 0x10),(cpp *)&local_50,uVar13);
          goto joined_r0x0005248c;
        }
LAB_00052468:
        iVar1 = uVar13 - 0xe;
      }
      else {
        iVar1 = memcmp(*(void **)(pmVar2 + 0x10),(cpp *)&local_50,0xe);
joined_r0x0005248c:
        if (iVar1 == 0) goto LAB_00052468;
      }
      if (iVar1 < 0) {
        pmVar10 = *(map **)(pmVar2 + 0xc);
      }
      else {
        pmVar10 = *(map **)(pmVar2 + 8);
        pmVar4 = pmVar2;
      }
      pmVar2 = pmVar10;
    } while (pmVar10 != (map *)0x0);
    if (pmVar12 == pmVar4) goto LAB_00052880;
    uVar13 = *(uint *)(pmVar4 + 0x14);
    if (uVar13 < 0xe) {
      if (uVar13 != 0) {
        sVar6 = uVar13;
        goto LAB_000524ea;
      }
LAB_000524f2:
      iVar1 = 0xe - uVar13;
    }
    else {
      sVar6 = 0xe;
LAB_000524ea:
      iVar1 = memcmp((cpp *)&local_50,*(void **)(pmVar4 + 0x10),sVar6);
      if (iVar1 == 0) goto LAB_000524f2;
    }
    if (iVar1 < 0) goto LAB_00052880;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((uint)&local_40);
  pmVar2 = *(map **)(pmVar4 + 0x28);
  if (local_40 == (map *)&local_38) {
    if (local_3c != (cpp *)0x0) {
      if (local_3c == (cpp *)0x1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = *(map **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar2,(map *)&local_38,(size_t)local_3c);
        pmVar2 = *(map **)(pmVar4 + 0x28);
      }
    }
    *(cpp **)(pmVar4 + 0x2c) = local_3c;
    pmVar2[(int)local_3c] = (map)0x0;
  }
  else {
    *(map **)(pmVar4 + 0x28) = local_40;
    if (pmVar2 == pmVar4 + 0x30) {
      *(cpp **)(pmVar4 + 0x2c) = local_3c;
      *(cpp **)(pmVar4 + 0x30) = local_38;
    }
    else {
      *(cpp **)(pmVar4 + 0x2c) = local_3c;
      pcVar7 = *(cpp **)(pmVar4 + 0x30);
      *(cpp **)(pmVar4 + 0x30) = local_38;
      if (pmVar2 != (map *)0x0) {
        local_40 = pmVar2;
        local_38 = pcVar7;
        goto LAB_00052532;
      }
    }
    local_40 = (map *)&local_38;
  }
LAB_00052532:
  local_3c = (cpp *)0x0;
  *local_40 = (map)0x0;
  if (local_40 != (map *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != (cpp *)&local_50) {
    operator_delete(local_58);
  }
  local_40 = (map *)&DAT_00000010;
  local_88 = local_80;
  __s2 = (map **)std::__cxx11::string::_M_create((uint *)&local_88,(uint)&local_40);
  pmVar2 = local_40;
  local_80[0] = local_40;
  *__s2 = (map *)0x61666564;
  __s2[1] = (map *)0x5f746c75;
  __s2[2] = (map *)0x69726176;
  __s2[3] = (map *)0x656c6261;
  local_84 = local_40;
  *(map *)((int)__s2 + (int)local_40) = (map)0x0;
  pmVar4 = pmVar12;
  local_88 = __s2;
  if (*(map **)(param_2 + 8) == (map *)0x0) {
LAB_000527a6:
    local_40 = (map *)&local_88;
    pmVar4 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_2,pmVar4,&DAT_0007cf14,(cpp *)&local_40,&local_58);
    if (*(int *)(*(int *)(param_1 + 0x40) + 4) == 0) goto LAB_00052614;
LAB_000527ca:
    google::protobuf::compiler::cpp::FieldName_abi_cxx11_((cpp *)local_70,param_1);
    puVar3 = (undefined4 *)std::__cxx11::string::_M_replace((uint)local_70,0,(char *)0x0,0x7cef8);
    pcVar7 = (cpp *)(puVar3 + 2);
    if ((cpp *)*puVar3 == pcVar7) {
      local_50 = *(undefined4 *)pcVar7;
      local_4c = puVar3[3];
      acStack_48 = (char  [4])puVar3[4];
      local_44 = (undefined2)puVar3[5];
      local_42 = (undefined1)((uint)puVar3[5] >> 0x10);
      local_58 = (cpp *)&local_50;
    }
    else {
      local_50 = puVar3[2];
      local_58 = (cpp *)*puVar3;
    }
    local_54 = puVar3[1];
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = pcVar7;
    if (local_54 == 0x3fffffff) {
      std::__throw_length_error("basic_string::append");
      if (local_40 != (map *)&local_38) {
        operator_delete(local_40);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0x75050);
    pmVar2 = (map *)(puVar3 + 2);
    if ((map *)*puVar3 == pmVar2) {
      local_38 = *(cpp **)pmVar2;
      uStack_34 = puVar3[3];
      uStack_30 = puVar3[4];
      local_40 = (map *)&local_38;
    }
    else {
      local_38 = (cpp *)puVar3[2];
      local_40 = (map *)*puVar3;
    }
    local_3c = (cpp *)puVar3[1];
    bVar16 = true;
    *(undefined1 *)(puVar3 + 2) = 0;
    *puVar3 = pmVar2;
    puVar3[1] = 0;
    pmVar2 = *(map **)(pmVar4 + 0x28);
    if (local_40 != (map *)&local_38) goto LAB_00052692;
LAB_00052862:
    if (local_3c != (cpp *)0x0) {
      if (local_3c == (cpp *)0x1) {
        *pmVar2 = local_38._0_1_;
        pmVar2 = *(map **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar2,&local_38,(size_t)local_3c);
        pmVar2 = *(map **)(pmVar4 + 0x28);
      }
    }
    *(cpp **)(pmVar4 + 0x2c) = local_3c;
    pmVar2[(int)local_3c] = (map)0x0;
  }
  else {
    pmVar10 = *(map **)(param_2 + 8);
    do {
      pmVar14 = *(map **)(pmVar10 + 0x14);
      pmVar11 = pmVar14;
      if (pmVar2 <= pmVar14) {
        pmVar11 = pmVar2;
      }
      if ((pmVar11 == (map *)0x0) ||
         (iVar1 = memcmp(*(void **)(pmVar10 + 0x10),__s2,(size_t)pmVar11), iVar1 == 0)) {
        iVar1 = (int)pmVar14 - (int)pmVar2;
      }
      if (iVar1 < 0) {
        pmVar11 = *(map **)(pmVar10 + 0xc);
      }
      else {
        pmVar11 = *(map **)(pmVar10 + 8);
        pmVar4 = pmVar10;
      }
      pmVar10 = pmVar11;
    } while (pmVar11 != (map *)0x0);
    if (pmVar12 == pmVar4) goto LAB_000527a6;
    pmVar11 = *(map **)(pmVar4 + 0x14);
    pmVar10 = pmVar2;
    if (pmVar11 <= pmVar2) {
      pmVar10 = pmVar11;
    }
    if ((pmVar10 == (map *)0x0) ||
       (iVar1 = memcmp(__s2,*(void **)(pmVar4 + 0x10),(size_t)pmVar10), iVar1 == 0)) {
      iVar1 = (int)pmVar2 - (int)pmVar11;
    }
    if (iVar1 < 0) goto LAB_000527a6;
    if (*(int *)(*(int *)(param_1 + 0x40) + 4) != 0) goto LAB_000527ca;
LAB_00052614:
    local_58 = (cpp *)0x2b;
    local_40 = (map *)&local_38;
    local_40 = (map *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_58);
    local_38 = local_58;
    pmVar2 = local_40;
    puVar15 = (uint *)"&::google::protobuf::internal::kEmptyString";
    do {
      pmVar10 = pmVar2;
      uVar13 = puVar15[1];
      uVar5 = puVar15[2];
      uVar8 = puVar15[3];
      *(uint *)pmVar10 = *puVar15;
      *(uint *)(pmVar10 + 4) = uVar13;
      *(uint *)(pmVar10 + 8) = uVar5;
      *(uint *)(pmVar10 + 0xc) = uVar8;
      bVar16 = puVar15 != (uint *)0x7cedc;
      pmVar2 = pmVar10 + 0x10;
      puVar15 = puVar15 + 4;
    } while (bVar16);
    bVar16 = false;
    *(undefined4 *)(pmVar10 + 0x10) = 0x74706d45;
    *(undefined4 *)(pmVar10 + 0x14) = 0x72745379;
    *(undefined2 *)(pmVar10 + 0x18) = 0x6e69;
    pmVar10[0x1a] = (map)'g';
    local_3c = local_58;
    local_40[(int)local_58] = (map)0x0;
    pmVar2 = *(map **)(pmVar4 + 0x28);
    if (local_40 == (map *)&local_38) goto LAB_00052862;
LAB_00052692:
    *(map **)(pmVar4 + 0x28) = local_40;
    if (pmVar2 == pmVar4 + 0x30) {
      *(cpp **)(pmVar4 + 0x2c) = local_3c;
      *(cpp **)(pmVar4 + 0x30) = local_38;
LAB_00052932:
      local_40 = (map *)&local_38;
    }
    else {
      *(cpp **)(pmVar4 + 0x2c) = local_3c;
      pcVar7 = *(cpp **)(pmVar4 + 0x30);
      *(cpp **)(pmVar4 + 0x30) = local_38;
      if (pmVar2 == (map *)0x0) goto LAB_00052932;
      local_40 = pmVar2;
      local_38 = pcVar7;
    }
  }
  local_3c = (cpp *)0x0;
  *local_40 = (map)0x0;
  if (local_40 != (map *)&local_38) {
    operator_delete(local_40);
  }
  if (bVar16) {
    if (local_58 != (cpp *)&local_50) {
      operator_delete(local_58);
    }
    if (local_70[0] != auStack_68) {
      operator_delete(local_70[0]);
    }
  }
  if (local_88 != local_80) {
    operator_delete(local_88);
  }
  pmVar2 = *(map **)(param_2 + 8);
  local_38 = (cpp *)0x6e696f70;
  uStack_34._0_1_ = 't';
  uStack_34._1_1_ = 'e';
  uStack_34._2_1_ = 'r';
  uStack_34._3_1_ = '_';
  uStack_30._0_1_ = 't';
  uStack_30._1_1_ = 'y';
  uStack_30._2_1_ = 'p';
  uStack_30._3_1_ = 'e';
  local_2c = 0;
  local_3c = (cpp *)0xc;
  pmVar4 = pmVar12;
  local_40 = (map *)&local_38;
  if (pmVar2 != (map *)0x0) {
    do {
      uVar13 = *(uint *)(pmVar2 + 0x14);
      if (uVar13 < 0xd) {
        if (uVar13 != 0) {
          iVar1 = memcmp(*(void **)(pmVar2 + 0x10),(map *)&local_38,uVar13);
          goto joined_r0x0005273a;
        }
LAB_00052716:
        iVar1 = uVar13 - 0xc;
      }
      else {
        iVar1 = memcmp(*(void **)(pmVar2 + 0x10),(map *)&local_38,0xc);
joined_r0x0005273a:
        if (iVar1 == 0) goto LAB_00052716;
      }
      if (iVar1 < 0) {
        pmVar10 = *(map **)(pmVar2 + 0xc);
      }
      else {
        pmVar10 = *(map **)(pmVar2 + 8);
        pmVar4 = pmVar2;
      }
      pmVar2 = pmVar10;
    } while (pmVar10 != (map *)0x0);
    if (pmVar12 != pmVar4) {
      uVar13 = *(uint *)(pmVar4 + 0x14);
      if (uVar13 < 0xc) {
        if (uVar13 != 0) {
          sVar6 = uVar13;
          goto LAB_00052764;
        }
LAB_0005276c:
        iVar1 = 0xc - uVar13;
      }
      else {
        sVar6 = 0xc;
LAB_00052764:
        iVar1 = memcmp((map *)&local_38,*(void **)(pmVar4 + 0x10),sVar6);
        if (iVar1 == 0) goto LAB_0005276c;
      }
      if (-1 < iVar1) {
        iVar1 = *(int *)(param_1 + 0x18);
        goto joined_r0x000528bc;
      }
    }
  }
  local_58 = (cpp *)&local_40;
  pmVar4 = (map *)std::
                  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  ::
                  _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                            (param_2,pmVar4,&DAT_0007cf14,&local_58,local_70);
  iVar1 = *(int *)(param_1 + 0x18);
joined_r0x000528bc:
  if (iVar1 == 0xc) {
    puVar9 = &DAT_000754c0;
  }
  else {
    puVar9 = &DAT_00075320;
  }
  std::__cxx11::string::_M_replace((uint)(pmVar4 + 0x28),0,*(char **)(pmVar4 + 0x2c),(uint)puVar9);
  if (local_40 != (map *)&local_38) {
    operator_delete(local_40);
  }
  return;
}
