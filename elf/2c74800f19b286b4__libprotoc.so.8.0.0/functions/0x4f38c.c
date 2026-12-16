// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 google::protobuf::compiler::cpp::SetCommonFieldVariables、std::tuple<std::__cxx11::string&&>,std::tuple<>>、memcmp、google::protobuf::compiler::cpp::PrimitiveTypeName、strlen，使用字符串 "basic_string::append"，并访问全局量 LAB_0004f4c0，根据条件分支处理。
// 名称：FUN_0004f38c
// 地址：0x4f38c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_0004f38c(FieldDescriptor *param_1,map *param_2,Options *param_3)

{
  int iVar1;
  char *__s;
  map **__s2;
  EnumDescriptor *pEVar2;
  uint *puVar3;
  map *pmVar4;
  size_t sVar5;
  uint uVar6;
  map *pmVar7;
  map *pmVar8;
  map *pmVar9;
  map *pmVar10;
  map *pmVar11;
  bool bVar12;
  undefined1 auStack_5c [4];
  map **local_58;
  map *local_54;
  map *local_50;
  undefined2 local_4c;
  undefined1 local_4a;
  undefined1 local_49;
  undefined2 local_48;
  undefined1 local_46;
  map *local_40;
  size_t local_3c;
  uint local_38;
  undefined1 local_34;

  google::protobuf::compiler::cpp::SetCommonFieldVariables(param_1,param_2,param_3);
  pmVar8 = *(map **)(param_2 + 8);
  pmVar10 = param_2 + 4;
  local_38 = 0x65707974;
  local_3c = 4;
  local_34 = 0;
  pmVar4 = pmVar10;
  local_40 = (map *)&local_38;
  if (pmVar8 == (map *)0x0) {
LAB_0004f4c0:
    local_58 = &local_40;
    pmVar4 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_2,pmVar4,&DAT_0007a294,&local_58,auStack_5c);
  }
  else {
    do {
      uVar6 = *(uint *)(pmVar8 + 0x14);
      if (uVar6 < 5) {
        if (uVar6 != 0) {
          iVar1 = memcmp(*(void **)(pmVar8 + 0x10),(map *)&local_38,uVar6);
          goto joined_r0x0004f3ea;
        }
LAB_0004f3c8:
        iVar1 = uVar6 - 4;
      }
      else {
        iVar1 = memcmp(*(void **)(pmVar8 + 0x10),(map *)&local_38,4);
joined_r0x0004f3ea:
        if (iVar1 == 0) goto LAB_0004f3c8;
      }
      if (iVar1 < 0) {
        pmVar9 = *(map **)(pmVar8 + 0xc);
      }
      else {
        pmVar9 = *(map **)(pmVar8 + 8);
        pmVar4 = pmVar8;
      }
      pmVar8 = pmVar9;
    } while (pmVar9 != (map *)0x0);
    if (pmVar10 == pmVar4) goto LAB_0004f4c0;
    uVar6 = *(uint *)(pmVar4 + 0x14);
    if (uVar6 < 4) {
      if (uVar6 != 0) {
        sVar5 = uVar6;
        goto LAB_0004f412;
      }
LAB_0004f41a:
      iVar1 = 4 - uVar6;
    }
    else {
      sVar5 = 4;
LAB_0004f412:
      iVar1 = memcmp((map *)&local_38,*(void **)(pmVar4 + 0x10),sVar5);
      if (iVar1 == 0) goto LAB_0004f41a;
    }
    if (iVar1 < 0) goto LAB_0004f4c0;
  }
  __s = (char *)google::protobuf::compiler::cpp::PrimitiveTypeName
                          ((&google::protobuf::FieldDescriptor::kTypeToCppTypeMap)
                           [*(int *)(param_1 + 0x18)]);
  strlen(__s);
  std::__cxx11::string::_M_replace((uint)(pmVar4 + 0x28),0,*(char **)(pmVar4 + 0x2c),(uint)__s);
  if (local_40 != (map *)&local_38) {
    operator_delete(local_40);
  }
  local_54 = (map *)0x7;
  local_50 = (map *)0x61666564;
  local_4c = 0x6c75;
  local_49 = 0;
  local_4a = 0x74;
  pmVar4 = pmVar10;
  local_58 = &local_50;
  if (*(map **)(param_2 + 8) == (map *)0x0) {
LAB_0004f5ce:
    local_40 = (map *)&local_58;
    pmVar4 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_2,pmVar4,&DAT_0007a294,&local_40,auStack_5c);
  }
  else {
    pmVar8 = *(map **)(param_2 + 8);
    do {
      uVar6 = *(uint *)(pmVar8 + 0x14);
      if (uVar6 < 8) {
        if (uVar6 != 0) {
          iVar1 = memcmp(*(void **)(pmVar8 + 0x10),&local_50,uVar6);
          goto joined_r0x0004f4ba;
        }
LAB_0004f498:
        iVar1 = uVar6 - 7;
      }
      else {
        iVar1 = memcmp(*(void **)(pmVar8 + 0x10),&local_50,7);
joined_r0x0004f4ba:
        if (iVar1 == 0) goto LAB_0004f498;
      }
      if (iVar1 < 0) {
        pmVar9 = *(map **)(pmVar8 + 0xc);
      }
      else {
        pmVar9 = *(map **)(pmVar8 + 8);
        pmVar4 = pmVar8;
      }
      pmVar8 = pmVar9;
    } while (pmVar9 != (map *)0x0);
    if (pmVar10 == pmVar4) goto LAB_0004f5ce;
    uVar6 = *(uint *)(pmVar4 + 0x14);
    if (uVar6 < 7) {
      if (uVar6 != 0) {
        sVar5 = uVar6;
        goto LAB_0004f50c;
      }
LAB_0004f514:
      iVar1 = 7 - uVar6;
    }
    else {
      sVar5 = 7;
LAB_0004f50c:
      iVar1 = memcmp(&local_50,*(void **)(pmVar4 + 0x10),sVar5);
      if (iVar1 == 0) goto LAB_0004f514;
    }
    if (iVar1 < 0) goto LAB_0004f5ce;
  }
  google::protobuf::compiler::cpp::DefaultValue_abi_cxx11_((cpp *)&local_40,param_1);
  pmVar8 = *(map **)(pmVar4 + 0x28);
  if (local_40 == (map *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar8 = local_38._0_1_;
        pmVar8 = *(map **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar8,(map *)&local_38,local_3c);
        pmVar8 = *(map **)(pmVar4 + 0x28);
      }
    }
    *(size_t *)(pmVar4 + 0x2c) = local_3c;
    pmVar8[local_3c] = (map)0x0;
  }
  else {
    *(map **)(pmVar4 + 0x28) = local_40;
    if (pmVar8 == pmVar4 + 0x30) {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      *(uint *)(pmVar4 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      uVar6 = *(uint *)(pmVar4 + 0x30);
      *(uint *)(pmVar4 + 0x30) = local_38;
      if (pmVar8 != (map *)0x0) {
        local_40 = pmVar8;
        local_38 = uVar6;
        goto LAB_0004f550;
      }
    }
    local_40 = (map *)&local_38;
  }
LAB_0004f550:
  local_3c = 0;
  *local_40 = (map)0x0;
  if (local_40 != (map *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  local_54 = (map *)0x3;
  local_50 = (map *)0x676174;
  pmVar4 = pmVar10;
  local_58 = &local_50;
  if (*(map **)(param_2 + 8) == (map *)0x0) {
LAB_0004f924:
    local_40 = (map *)&local_58;
    pmVar4 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_2,pmVar4,&DAT_0007a294,(cpp *)&local_40,auStack_5c);
  }
  else {
    pmVar8 = *(map **)(param_2 + 8);
    do {
      uVar6 = *(uint *)(pmVar8 + 0x14);
      if (uVar6 < 4) {
        if (uVar6 != 0) {
          iVar1 = memcmp(*(void **)(pmVar8 + 0x10),&local_50,uVar6);
          goto joined_r0x0004f5ca;
        }
LAB_0004f5a8:
        iVar1 = uVar6 - 3;
      }
      else {
        iVar1 = memcmp(*(void **)(pmVar8 + 0x10),&local_50,3);
joined_r0x0004f5ca:
        if (iVar1 == 0) goto LAB_0004f5a8;
      }
      if (iVar1 < 0) {
        pmVar9 = *(map **)(pmVar8 + 0xc);
      }
      else {
        pmVar9 = *(map **)(pmVar8 + 8);
        pmVar4 = pmVar8;
      }
      pmVar8 = pmVar9;
    } while (pmVar9 != (map *)0x0);
    if (pmVar10 == pmVar4) goto LAB_0004f924;
    uVar6 = *(uint *)(pmVar4 + 0x14);
    if (uVar6 < 3) {
      if (uVar6 != 0) {
        sVar5 = uVar6;
        goto LAB_0004f62a;
      }
LAB_0004f632:
      iVar1 = 3 - uVar6;
    }
    else {
      sVar5 = 3;
LAB_0004f62a:
      iVar1 = memcmp(&local_50,*(void **)(pmVar4 + 0x10),sVar5);
      if (iVar1 == 0) goto LAB_0004f632;
    }
    if (iVar1 < 0) goto LAB_0004f924;
  }
  google::protobuf::SimpleItoa_abi_cxx11_((uint)&local_40);
  pmVar8 = *(map **)(pmVar4 + 0x28);
  if (local_40 == (map *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar8 = local_38._0_1_;
        pmVar8 = *(map **)(pmVar4 + 0x28);
      }
      else {
        memcpy(pmVar8,(map *)&local_38,local_3c);
        pmVar8 = *(map **)(pmVar4 + 0x28);
      }
    }
    *(size_t *)(pmVar4 + 0x2c) = local_3c;
    pmVar8[local_3c] = (map)0x0;
  }
  else {
    *(map **)(pmVar4 + 0x28) = local_40;
    if (pmVar8 == pmVar4 + 0x30) {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      *(uint *)(pmVar4 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      uVar6 = *(uint *)(pmVar4 + 0x30);
      *(uint *)(pmVar4 + 0x30) = local_38;
      if (pmVar8 != (map *)0x0) {
        local_40 = pmVar8;
        local_38 = uVar6;
        goto LAB_0004f690;
      }
    }
    local_40 = (map *)&local_38;
  }
LAB_0004f690:
  local_3c = 0;
  *local_40 = (map)0x0;
  if (local_40 != (map *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  iVar1 = FUN_0004ef4c(*(undefined4 *)(param_1 + 0x18));
  if (iVar1 != -1) {
    pmVar8 = *(map **)(param_2 + 8);
    local_50 = (map *)0x65786966;
    local_4c = 0x5f64;
    local_4a = 0x73;
    local_49 = 0x69;
    local_48 = 0x657a;
    local_54 = (map *)0xa;
    local_46 = 0;
    pmVar4 = pmVar10;
    local_58 = &local_50;
    if (pmVar8 == (map *)0x0) {
LAB_0004f940:
      local_40 = (map *)&local_58;
      pmVar4 = (map *)std::
                      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      ::
                      _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                                (param_2,pmVar4,&DAT_0007a294,(cpp *)&local_40,auStack_5c);
    }
    else {
      do {
        uVar6 = *(uint *)(pmVar8 + 0x14);
        if (uVar6 < 0xb) {
          if (uVar6 != 0) {
            iVar1 = memcmp(*(void **)(pmVar8 + 0x10),&local_50,uVar6);
            goto joined_r0x0004f716;
          }
LAB_0004f6f2:
          iVar1 = uVar6 - 10;
        }
        else {
          iVar1 = memcmp(*(void **)(pmVar8 + 0x10),&local_50,10);
joined_r0x0004f716:
          if (iVar1 == 0) goto LAB_0004f6f2;
        }
        if (iVar1 < 0) {
          pmVar9 = *(map **)(pmVar8 + 0xc);
        }
        else {
          pmVar9 = *(map **)(pmVar8 + 8);
          pmVar4 = pmVar8;
        }
        pmVar8 = pmVar9;
      } while (pmVar9 != (map *)0x0);
      if (pmVar10 == pmVar4) goto LAB_0004f940;
      uVar6 = *(uint *)(pmVar4 + 0x14);
      if (uVar6 < 10) {
        if (uVar6 != 0) {
          sVar5 = uVar6;
          goto LAB_0004f734;
        }
LAB_0004f73c:
        iVar1 = 10 - uVar6;
      }
      else {
        sVar5 = 10;
LAB_0004f734:
        iVar1 = memcmp(&local_50,*(void **)(pmVar4 + 0x10),sVar5);
        if (iVar1 == 0) goto LAB_0004f73c;
      }
      if (iVar1 < 0) goto LAB_0004f940;
    }
    google::protobuf::SimpleItoa_abi_cxx11_((int)&local_40);
    pmVar8 = *(map **)(pmVar4 + 0x28);
    if (local_40 == (map *)&local_38) {
      if (local_3c != 0) {
        if (local_3c == 1) {
          *pmVar8 = local_38._0_1_;
          pmVar8 = *(map **)(pmVar4 + 0x28);
        }
        else {
          memcpy(pmVar8,(map *)&local_38,local_3c);
          pmVar8 = *(map **)(pmVar4 + 0x28);
        }
      }
      *(size_t *)(pmVar4 + 0x2c) = local_3c;
      pmVar8[local_3c] = (map)0x0;
    }
    else {
      *(map **)(pmVar4 + 0x28) = local_40;
      if (pmVar8 == pmVar4 + 0x30) {
        *(size_t *)(pmVar4 + 0x2c) = local_3c;
        *(uint *)(pmVar4 + 0x30) = local_38;
      }
      else {
        *(size_t *)(pmVar4 + 0x2c) = local_3c;
        uVar6 = *(uint *)(pmVar4 + 0x30);
        *(uint *)(pmVar4 + 0x30) = local_38;
        if (pmVar8 != (map *)0x0) {
          local_40 = pmVar8;
          local_38 = uVar6;
          goto LAB_0004f782;
        }
      }
      local_40 = (map *)&local_38;
    }
LAB_0004f782:
    local_3c = 0;
    *local_40 = (map)0x0;
    if (local_40 != (map *)&local_38) {
      operator_delete(local_40);
    }
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
  }
  local_40 = (map *)&DAT_00000016;
  local_58 = &local_50;
  __s2 = (map **)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_40);
  pmVar4 = local_40;
  local_50 = local_40;
  *__s2 = (map *)0x65726977;
  __s2[1] = (map *)0x726f665f;
  __s2[2] = (map *)0x5f74616d;
  __s2[3] = (map *)0x6c656966;
  __s2[4] = (map *)0x79745f64;
  *(undefined2 *)(__s2 + 5) = 0x6570;
  local_54 = local_40;
  *(map *)((int)__s2 + (int)local_40) = (map)0x0;
  local_58 = __s2;
  if (*(map **)(param_2 + 8) == (map *)0x0) {
LAB_0004f908:
    local_40 = (map *)&local_58;
    pmVar8 = (map *)std::
                    _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    ::
                    _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string&&>,std::tuple<>>
                              (param_2,pmVar10,&DAT_0007a294,(cpp *)&local_40,auStack_5c);
  }
  else {
    pmVar9 = *(map **)(param_2 + 8);
    pmVar8 = pmVar10;
    do {
      pmVar11 = *(map **)(pmVar9 + 0x14);
      pmVar7 = pmVar11;
      if (pmVar4 <= pmVar11) {
        pmVar7 = pmVar4;
      }
      if ((pmVar7 == (map *)0x0) ||
         (iVar1 = memcmp(*(void **)(pmVar9 + 0x10),__s2,(size_t)pmVar7), iVar1 == 0)) {
        iVar1 = (int)pmVar11 - (int)pmVar4;
      }
      if (iVar1 < 0) {
        pmVar7 = *(map **)(pmVar9 + 0xc);
      }
      else {
        pmVar7 = *(map **)(pmVar9 + 8);
        pmVar8 = pmVar9;
      }
      pmVar9 = pmVar7;
    } while (pmVar7 != (map *)0x0);
    bVar12 = pmVar10 == pmVar8;
    pmVar10 = pmVar8;
    if (bVar12) goto LAB_0004f908;
    pmVar7 = *(map **)(pmVar8 + 0x14);
    pmVar9 = pmVar4;
    if (pmVar7 <= pmVar4) {
      pmVar9 = pmVar7;
    }
    if ((pmVar9 == (map *)0x0) ||
       (iVar1 = memcmp(__s2,*(void **)(pmVar8 + 0x10),(size_t)pmVar9), iVar1 == 0)) {
      iVar1 = (int)pmVar4 - (int)pmVar7;
    }
    if (iVar1 < 0) goto LAB_0004f908;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  pEVar2 = (EnumDescriptor *)google::protobuf::FieldDescriptorProto_Type_descriptor();
  puVar3 = (uint *)google::protobuf::internal::NameOfEnum_abi_cxx11_(pEVar2,iVar1);
  local_3c = 0;
  local_38 = local_38 & 0xffffff00;
  local_40 = (map *)&local_38;
  std::__cxx11::string::reserve((uint)&local_40);
  if (0x3fffffff - local_3c < 0x2e) {
    std::__throw_length_error("basic_string::append");
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  std::__cxx11::string::_M_append((char *)&local_40,0x7a194);
  std::__cxx11::string::_M_append((char *)&local_40,*puVar3);
  pmVar4 = *(map **)(pmVar8 + 0x28);
  if (local_40 == (map *)&local_38) {
    if (local_3c != 0) {
      if (local_3c == 1) {
        *pmVar4 = local_38._0_1_;
        pmVar4 = *(map **)(pmVar8 + 0x28);
      }
      else {
        memcpy(pmVar4,(map *)&local_38,local_3c);
        pmVar4 = *(map **)(pmVar8 + 0x28);
      }
    }
    *(size_t *)(pmVar8 + 0x2c) = local_3c;
    pmVar4[local_3c] = (map)0x0;
  }
  else {
    *(map **)(pmVar8 + 0x28) = local_40;
    if (pmVar4 == pmVar8 + 0x30) {
      *(size_t *)(pmVar8 + 0x2c) = local_3c;
      *(uint *)(pmVar8 + 0x30) = local_38;
    }
    else {
      *(size_t *)(pmVar8 + 0x2c) = local_3c;
      uVar6 = *(uint *)(pmVar8 + 0x30);
      *(uint *)(pmVar8 + 0x30) = local_38;
      if (pmVar4 != (map *)0x0) {
        local_40 = pmVar4;
        local_38 = uVar6;
        goto LAB_0004f8d4;
      }
    }
    local_40 = (map *)&local_38;
  }
LAB_0004f8d4:
  local_3c = 0;
  *local_40 = (map)0x0;
  if (local_40 != (map *)&local_38) {
    operator_delete(local_40);
  }
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  return;
}
