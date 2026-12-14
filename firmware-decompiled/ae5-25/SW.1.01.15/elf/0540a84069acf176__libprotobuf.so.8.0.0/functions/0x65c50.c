// 功能：实现 BuildFieldOrExtension：处理相关业务逻辑；调用 google::protobuf::DescriptorBuilder::BuildFieldOrExtension、DescriptorPool::Tables::AllocateString、std::__cxx11::string::_M_replace_aux、std::__cxx11::string::_M_append、ValidateSymbolName，使用字符串 "Repeated fields can\'t have…
// 名称：BuildFieldOrExtension
// 地址：0x65c50
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* google::protobuf::DescriptorBuilder::BuildFieldOrExtension(google::protobuf::FieldDescriptorProto
   const&, google::protobuf::Descriptor const*, google::protobuf::FieldDescriptor*, bool) */

void __thiscall
google::protobuf::DescriptorBuilder::BuildFieldOrExtension
          (DescriptorBuilder *this,FieldDescriptorProto *param_1,Descriptor *param_2,
          FieldDescriptor *param_3,bool param_4)

{
  byte bVar1;
  double dVar2;
  undefined8 uVar3;
  bool bVar4;
  FieldDescriptor *pFVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  string *psVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  Tables *pTVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  OptionsType *pOVar17;
  undefined4 uVar18;
  uint uVar19;
  longlong lVar20;
  ulonglong uVar21;
  undefined1 *local_1e8;
  size_t local_1e4;
  undefined1 local_1e0 [16];
  uint *local_1d0 [2];
  uint auStack_1c8 [4];
  char *local_1b8;
  size_t local_1b4;
  char acStack_1b0 [32];
  char *local_190;
  size_t local_18c;
  char acStack_188 [32];
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_a0;
  undefined4 local_9c;
  char *local_78;
  undefined4 local_74;
  uint *local_50;
  FieldDescriptor *local_4c;
  uint local_48 [9];

  if (param_2 == (Descriptor *)0x0) {
    psVar9 = *(string **)(*(int *)(this + 0x34) + 4);
  }
  else {
    psVar9 = *(string **)(param_2 + 4);
  }
  psVar9 = (string *)DescriptorPool::Tables::AllocateString(*(Tables **)(this + 4),psVar9);
  if (*(uint *)(psVar9 + 4) != 0) {
    std::__cxx11::string::_M_replace_aux((uint)psVar9,*(uint *)(psVar9 + 4),0,'\x01');
  }
  std::__cxx11::string::_M_append((char *)psVar9,**(uint **)(param_1 + 8));
  ValidateSymbolName(this,*(string **)(param_1 + 8),psVar9,(Message *)param_1);
  uVar6 = DescriptorPool::Tables::AllocateString(*(Tables **)(this + 4),*(string **)(param_1 + 8));
  *(string **)(param_3 + 4) = psVar9;
  uVar18 = *(undefined4 *)(this + 0x34);
  *(undefined4 *)param_3 = uVar6;
  piVar11 = *(int **)(param_1 + 8);
  iVar10 = *piVar11;
  *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0xc);
  iVar12 = piVar11[1];
  *(undefined4 *)(param_3 + 0x10) = uVar18;
  param_3[0x20] = (FieldDescriptor)param_4;
  local_1e8 = local_1e0;
  std::__cxx11::string::_M_construct<char*>((string *)&local_1e8,iVar10,iVar12 + iVar10,0);
  if (local_1e8 + local_1e4 != local_1e8) {
    pbVar16 = local_1e8 + -1;
    do {
      pbVar16 = pbVar16 + 1;
      if (*pbVar16 - 0x41 < 0x1a) {
        *pbVar16 = *pbVar16 + 0x20;
      }
    } while (local_1e8 + local_1e4 + -1 != pbVar16);
  }
  if (((*(undefined4 **)(param_1 + 8))[1] == local_1e4) &&
     ((local_1e4 == 0 ||
      (iVar10 = memcmp(local_1e8,(void *)**(undefined4 **)(param_1 + 8),local_1e4), iVar10 == 0))))
  {
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)param_3;
  }
  else {
    uVar6 = DescriptorPool::Tables::AllocateString(*(Tables **)(this + 4),(string *)&local_1e8);
    *(undefined4 *)(param_3 + 8) = uVar6;
  }
  piVar11 = *(int **)(param_1 + 8);
  pTVar13 = *(Tables **)(this + 4);
  local_4c = (FieldDescriptor *)0x0;
  local_48[0] = local_48[0] & 0xffffff00;
  local_50 = local_48;
  std::__cxx11::string::reserve((uint)&local_50);
  uVar14 = piVar11[1];
  bVar4 = false;
  uVar19 = 0;
  if (uVar14 != 0) {
    do {
      while( true ) {
        pFVar5 = local_4c;
        bVar1 = *(byte *)(*piVar11 + uVar19);
        if (bVar1 != 0x5f) break;
        uVar19 = uVar19 + 1;
        bVar4 = true;
        if (uVar14 <= uVar19) goto LAB_00065dac;
      }
      if (bVar4) {
        if (0x19 < bVar1 - 0x61) {
          if (local_50 == local_48) {
            uVar14 = 0xf;
          }
          else {
            uVar14 = local_48[0];
          }
          if (uVar14 < (int)local_4c + 1U) {
            std::__cxx11::string::_M_mutate((uint)&local_50,(uint)local_4c,(char *)0x0,0);
          }
          *(byte *)((int)local_50 + (int)pFVar5) = bVar1;
          bVar4 = false;
          goto LAB_00065d80;
        }
        uVar14 = (int)local_4c + 1;
        if (local_50 == local_48) {
          uVar15 = 0xf;
        }
        else {
          uVar15 = local_48[0];
        }
        if (uVar15 < uVar14) {
          std::__cxx11::string::_M_mutate((uint)&local_50,(uint)local_4c,(char *)0x0,0);
        }
        *(byte *)((int)local_50 + (int)pFVar5) = bVar1 - 0x20;
        bVar4 = false;
        *(byte *)((int)local_50 + uVar14) = 0;
        uVar14 = piVar11[1];
      }
      else {
        if (local_50 == local_48) {
          uVar14 = 0xf;
        }
        else {
          uVar14 = local_48[0];
        }
        if (uVar14 < (int)local_4c + 1U) {
          std::__cxx11::string::_M_mutate((uint)&local_50,(uint)local_4c,(char *)0x0,0);
        }
        *(byte *)((int)local_50 + (int)pFVar5) = bVar1;
LAB_00065d80:
        *(byte *)((int)local_50 + (int)pFVar5 + 1U) = 0;
        uVar14 = piVar11[1];
      }
      local_4c = (FieldDescriptor *)((int)pFVar5 + 1);
      uVar19 = uVar19 + 1;
    } while (uVar19 < uVar14);
  }
LAB_00065dac:
  if ((local_4c != (FieldDescriptor *)0x0) && ((byte)*local_50 - 0x41 < 0x1a)) {
    *(byte *)local_50 = (byte)*local_50 + 0x20;
  }
  uVar6 = DescriptorPool::Tables::AllocateString(pTVar13,(string *)&local_50);
  *(undefined4 *)(param_3 + 0xc) = uVar6;
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  uVar14 = *(uint *)(param_1 + 0x2c);
  iVar10 = *(int *)(param_1 + 0x10);
  uVar6 = *(undefined4 *)(param_1 + 0x24);
  uVar19 = (uVar14 & 0x7f) >> 6;
  if (iVar10 == 3) {
    uVar15 = uVar19;
  }
  else {
    uVar15 = 0;
  }
  param_3[0x3c] = SUB41(uVar19,0);
  *(undefined4 *)(param_3 + 0x24) = 0;
  *(undefined4 *)(param_3 + 0x28) = 0;
  *(undefined4 *)(param_3 + 0x18) = uVar6;
  *(int *)(param_3 + 0x1c) = iVar10;
  *(undefined4 *)(param_3 + 0x34) = 0;
  *(undefined4 *)(param_3 + 0x2c) = 0;
  *(undefined4 *)(param_3 + 0x30) = 0;
  if (uVar15 != 0) {
    uVar6 = *(undefined4 *)(param_3 + 4);
    local_50 = local_48;
    std::__cxx11::string::_M_construct<char_const*>
              ((string *)&local_50,"Repeated fields can\'t have default values.","");
    AddError(this,uVar6,param_1,4,(string *)&local_50);
    if (local_50 != local_48) {
      operator_delete(local_50);
    }
    uVar14 = *(uint *)(param_1 + 0x2c);
  }
  if (-1 < (int)(uVar14 << 0x1c)) goto switchD_00065e28_default;
  if (-1 < (int)(uVar14 << 0x19)) {
    switch(*(undefined4 *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_3 + 0x18) * 4)) {
    case 1:
    case 3:
    case 8:
      goto switchD_00065e28_caseD_8;
    case 2:
    case 4:
      *(undefined8 *)(param_3 + 0x40) = 0;
      break;
    case 5:
      *(undefined4 *)(param_3 + 0x40) = 0;
      *(undefined4 *)(param_3 + 0x44) = 0;
      break;
    case 6:
      *(undefined4 *)(param_3 + 0x40) = 0;
      break;
    case 7:
      param_3[0x40] = (FieldDescriptor)0x0;
      break;
    case 9:
      *(undefined4 **)(param_3 + 0x40) = &DAT_000c1368;
    }
    goto switchD_00065e28_default;
  }
  local_78 = (char *)0x0;
  switch(*(undefined4 *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_3 + 0x18) * 4)) {
  case 1:
    lVar7 = strtol((char *)**(undefined4 **)(param_1 + 0x1c),&local_78,0);
    *(long *)(param_3 + 0x40) = lVar7;
    break;
  case 2:
    lVar20 = strtoll((char *)**(undefined4 **)(param_1 + 0x1c),&local_78,0);
    *(longlong *)(param_3 + 0x40) = lVar20;
    break;
  case 3:
    uVar8 = strtoul((char *)**(undefined4 **)(param_1 + 0x1c),&local_78,0);
    *(ulong *)(param_3 + 0x40) = uVar8;
    break;
  case 4:
    uVar21 = strtoull((char *)**(undefined4 **)(param_1 + 0x1c),&local_78,0);
    *(ulonglong *)(param_3 + 0x40) = uVar21;
    break;
  case 5:
    iVar10 = std::__cxx11::string::compare(*(char **)(param_1 + 0x1c));
    if (iVar10 == 0) {
      *(undefined4 *)(param_3 + 0x40) = 0;
      *(undefined4 *)(param_3 + 0x44) = 0x7ff00000;
    }
    else {
      iVar10 = std::__cxx11::string::compare(*(char **)(param_1 + 0x1c));
      if (iVar10 == 0) {
        *(undefined4 *)(param_3 + 0x40) = 0;
        *(undefined4 *)(param_3 + 0x44) = 0xfff00000;
      }
      else {
        iVar10 = std::__cxx11::string::compare(*(char **)(param_1 + 0x1c));
        if (iVar10 == 0) {
          *(undefined4 *)(param_3 + 0x40) = 0;
          *(undefined4 *)(param_3 + 0x44) = 0x7ff80000;
        }
        else {
          uVar3 = NoLocaleStrtod((char *)**(undefined4 **)(param_1 + 0x1c),&local_78);
          *(undefined8 *)(param_3 + 0x40) = uVar3;
        }
      }
    }
    break;
  case 6:
    iVar10 = std::__cxx11::string::compare(*(char **)(param_1 + 0x1c));
    if (iVar10 == 0) {
      *(undefined4 *)(param_3 + 0x40) = 0x7f800000;
    }
    else {
      iVar10 = std::__cxx11::string::compare(*(char **)(param_1 + 0x1c));
      if (iVar10 == 0) {
        *(undefined4 *)(param_3 + 0x40) = 0xff800000;
      }
      else {
        iVar10 = std::__cxx11::string::compare(*(char **)(param_1 + 0x1c));
        if (iVar10 == 0) {
          *(undefined4 *)(param_3 + 0x40) = 0x7fc00000;
        }
        else {
          dVar2 = (double)NoLocaleStrtod((char *)**(undefined4 **)(param_1 + 0x1c),&local_78);
          *(float *)(param_3 + 0x40) = (float)dVar2;
        }
      }
    }
    break;
  case 7:
    iVar10 = std::__cxx11::string::compare(*(char **)(param_1 + 0x1c));
    if (iVar10 == 0) {
      param_3[0x40] = (FieldDescriptor)0x1;
    }
    else {
      iVar10 = std::__cxx11::string::compare(*(char **)(param_1 + 0x1c));
      if (iVar10 != 0) {
        uVar6 = *(undefined4 *)(param_3 + 4);
        local_50 = local_48;
        std::__cxx11::string::_M_construct<char_const*>
                  ((string *)&local_50,"Boolean default must be true or false.","",0);
        AddError(this,uVar6,param_1,4,(string *)&local_50);
        goto joined_r0x000663de;
      }
      param_3[0x40] = (FieldDescriptor)0x0;
    }
    break;
  case 8:
switchD_00065e28_caseD_8:
    *(undefined4 *)(param_3 + 0x40) = 0;
    goto switchD_00065e28_default;
  case 9:
    if (*(int *)(param_3 + 0x18) == 0xc) {
      pTVar13 = *(Tables **)(this + 4);
      UnescapeCEscapeString((protobuf *)&local_50,*(string **)(param_1 + 0x1c));
      uVar6 = DescriptorPool::Tables::AllocateString(pTVar13,(string *)&local_50);
      *(undefined4 *)(param_3 + 0x40) = uVar6;
joined_r0x000663de:
      if (local_50 != local_48) {
        operator_delete(local_50);
      }
    }
    else {
      uVar6 = DescriptorPool::Tables::AllocateString
                        (*(Tables **)(this + 4),*(string **)(param_1 + 0x1c));
      *(undefined4 *)(param_3 + 0x40) = uVar6;
    }
    break;
  case 10:
    uVar6 = *(undefined4 *)(param_3 + 4);
    local_50 = local_48;
    std::__cxx11::string::_M_construct<char_const*>
              ((string *)&local_50,"Messages can\'t have default values.","",0);
    AddError(this,uVar6,param_1,4,(string *)&local_50);
    if (local_50 != local_48) {
      operator_delete(local_50);
    }
    param_3[0x3c] = (FieldDescriptor)0x0;
    break;
  default:
    goto switchD_00065e28_default;
  }
  if ((local_78 != (char *)0x0) &&
     ((*(int *)(*(int *)(param_1 + 0x1c) + 4) == 0 || (*local_78 != '\0')))) {
    uVar6 = *(undefined4 *)(param_3 + 4);
    local_50 = local_48;
    std::__cxx11::string::_M_construct<char_const*>
              ((string *)&local_50,"Couldn\'t parse default value.","",0);
    AddError(this,uVar6,param_1,4,(string *)&local_50);
    if (local_50 != local_48) {
      operator_delete(local_50);
    }
  }
switchD_00065e28_default:
  iVar10 = *(int *)(param_3 + 0x14);
  if (iVar10 < 1) {
    uVar6 = *(undefined4 *)(param_3 + 4);
    local_50 = local_48;
    std::__cxx11::string::_M_construct<char_const*>
              ((string *)&local_50,"Field numbers must be positive integers.","",0);
    AddError(this,uVar6,param_1,1,(string *)&local_50);
    local_1d0[0] = local_50;
    if (local_50 != local_48) {
LAB_00066174:
      operator_delete(local_1d0[0]);
    }
joined_r0x00066082:
    if (!param_4) {
LAB_00065f0a:
      uVar14 = *(uint *)(param_1 + 0x2c);
      if ((int)(uVar14 << 0x1a) < 0) {
        uVar6 = *(undefined4 *)(param_3 + 4);
        local_50 = local_48;
        std::__cxx11::string::_M_construct<char_const*>
                  ((string *)&local_50,"FieldDescriptorProto.extendee set for non-extension field.",
                   "",0);
        AddError(this,uVar6,param_1,3,(string *)&local_50);
        if (local_50 != local_48) {
          operator_delete(local_50);
        }
        uVar14 = *(uint *)(param_1 + 0x2c);
      }
      *(Descriptor **)(param_3 + 0x24) = param_2;
      goto LAB_00065f8e;
    }
    uVar14 = *(uint *)(param_1 + 0x2c);
  }
  else {
    if (!param_4) {
      if (iVar10 < 0x20000000) {
        if (iVar10 - 19000U < 1000) goto LAB_000660ca;
      }
      else {
        uVar6 = *(undefined4 *)(param_3 + 4);
        local_1b8 = (char *)FastInt32ToBuffer(0x1fffffff,acStack_1b0);
        local_1b4 = strlen(local_1b8);
        local_190 = (char *)0x0;
        local_114 = 0xffffffff;
        local_168 = 0;
        local_164 = 0xffffffff;
        local_18c = 0xffffffff;
        local_ec = 0xffffffff;
        local_c4 = 0xffffffff;
        local_9c = 0xffffffff;
        local_74 = 0xffffffff;
        local_4c = (FieldDescriptor *)0xffffffff;
        local_13c = 0xffffffff;
        local_118 = 0;
        local_f0 = 0;
        local_c8 = 0;
        local_a0 = 0;
        local_78 = (char *)0x0;
        local_50 = (uint *)0x0;
        local_140 = 0;
        strings::Substitute_abi_cxx11_
                  ((strings *)local_1d0,"Field numbers cannot be greater than $0.",
                   (SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,
                   (SubstituteArg *)&local_168,(SubstituteArg *)&local_140,
                   (SubstituteArg *)&local_118,(SubstituteArg *)&local_f0,(SubstituteArg *)&local_c8
                   ,(SubstituteArg *)&local_a0,(SubstituteArg *)&local_78,(SubstituteArg *)&local_50
                  );
        AddError(this,uVar6,param_1,1,(strings *)local_1d0);
        if (local_1d0[0] != auStack_1c8) {
          operator_delete(local_1d0[0]);
        }
      }
      goto LAB_00065f0a;
    }
    if (iVar10 - 19000U < 1000) {
LAB_000660ca:
      uVar6 = *(undefined4 *)(param_3 + 4);
      local_1b8 = (char *)FastInt32ToBuffer(19000,acStack_1b0);
      local_1b4 = strlen(local_1b8);
      local_190 = (char *)FastInt32ToBuffer(19999,acStack_188);
      local_18c = strlen(local_190);
      local_118 = 0;
      local_f0 = 0;
      local_c8 = 0;
      local_a0 = 0;
      local_78 = (char *)0x0;
      local_50 = (uint *)0x0;
      local_140 = 0;
      local_168 = 0;
      local_164 = 0xffffffff;
      local_114 = 0xffffffff;
      local_ec = 0xffffffff;
      local_c4 = 0xffffffff;
      local_9c = 0xffffffff;
      local_74 = 0xffffffff;
      local_4c = (FieldDescriptor *)0xffffffff;
      local_13c = 0xffffffff;
      strings::Substitute_abi_cxx11_
                ((strings *)local_1d0,
                 "Field numbers $0 through $1 are reserved for the protocol buffer library implementation."
                 ,(SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,
                 (SubstituteArg *)&local_168,(SubstituteArg *)&local_140,(SubstituteArg *)&local_118
                 ,(SubstituteArg *)&local_f0,(SubstituteArg *)&local_c8,(SubstituteArg *)&local_a0,
                 (SubstituteArg *)&local_78,(SubstituteArg *)&local_50);
      AddError(this,uVar6,param_1,1,(strings *)local_1d0);
      if (local_1d0[0] != auStack_1c8) goto LAB_00066174;
      goto joined_r0x00066082;
    }
    uVar14 = *(uint *)(param_1 + 0x2c);
  }
  if (-1 < (int)(uVar14 << 0x1a)) {
    uVar6 = *(undefined4 *)(param_3 + 4);
    local_50 = local_48;
    std::__cxx11::string::_M_construct<char_const*>
              ((string *)&local_50,"FieldDescriptorProto.extendee not set for extension field.","",0
              );
    AddError(this,uVar6,param_1,3,(string *)&local_50);
    if (local_50 != local_48) {
      operator_delete(local_50);
    }
    uVar14 = *(uint *)(param_1 + 0x2c);
  }
  *(Descriptor **)(param_3 + 0x28) = param_2;
LAB_00065f8e:
  if ((uVar14 & 0x80) == 0) {
    *(undefined4 *)(param_3 + 0x38) = 0;
  }
  else {
    pOVar17 = *(OptionsType **)(param_1 + 0x20);
    if (pOVar17 == (OptionsType *)0x0) {
      pOVar17 = *(OptionsType **)(FieldDescriptorProto::default_instance_ + 0x20);
    }
    AllocateOptionsImpl<google::protobuf::FieldDescriptor>
              (this,*(string **)(param_3 + 4),*(string **)(param_3 + 4),pOVar17,param_3);
  }
  local_50 = (uint *)0x2;
  local_4c = param_3;
  FUN_00062058(this,*(undefined4 *)(param_3 + 4),param_2,*(undefined4 *)param_3,param_1,2,param_3);
  if (local_1e8 != local_1e0) {
    operator_delete(local_1e8);
  }
  return;
}
