// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00061a5c、FUN_0005f018、google::protobuf::internal::LogMessage::LogMessage、google::protobuf::internal::LogMessage::~LogMessage、__aeabi_uidivmod，使用字符串 "google/protobuf/descriptor.cc"，并访问全局量 DAT_000c1360，按多分支选择处理路径。
// 名称：FUN_00062058
// 地址：0x62058
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

int FUN_00062058(DescriptorBuilder *param_1,string *param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 param_5,uint *param_6,undefined4 param_7)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  LogMessage *pLVar8;
  int iVar9;
  undefined4 extraout_r1;
  uint uVar10;
  uint extraout_r1_00;
  uint uVar11;
  uint *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  byte *local_c8;
  uint *local_c4 [2];
  uint auStack_bc [4];
  undefined4 *local_ac;
  int local_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint *local_94;
  int local_90;
  uint local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint *local_7c;
  int local_78;
  uint local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint *local_64;
  int local_60;
  uint local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;

  if (param_3 == (undefined4 *)0x0) {
    param_3 = *(undefined4 **)(param_1 + 0x34);
  }
  iVar3 = FUN_00061a5c(*(undefined4 *)(param_1 + 4),param_2,param_6,param_7);
  if (iVar3 != 0) {
    local_48 = *param_4;
    local_64 = param_6;
    local_60 = param_7;
    local_4c = param_3;
    iVar3 = FUN_0005f018(*(undefined4 *)(param_1 + 0x38),(LogMessage *)&local_4c,
                         (LogFinisher *)&local_64);
    if (iVar3 == 0) {
      google::protobuf::internal::LogMessage::LogMessage
                ((LogMessage *)&local_4c,2,"google/protobuf/descriptor.cc",0xb30);
      pLVar8 = (LogMessage *)
               google::protobuf::internal::LogMessage::operator<<((LogMessage *)&local_4c,"\"");
      pLVar8 = (LogMessage *)google::protobuf::internal::LogMessage::operator<<(pLVar8,param_2);
      pLVar8 = (LogMessage *)
               google::protobuf::internal::LogMessage::operator<<
                         (pLVar8,
                          "\" not previously defined in symbols_by_name_, but was defined in symbols_by_parent_; this shouldn\'t be possible."
                         );
      google::protobuf::internal::LogFinisher::operator=((LogFinisher *)&local_64,pLVar8);
      google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)&local_4c);
      return 0;
    }
    return iVar3;
  }
  local_c8 = *(byte **)param_2;
  iVar9 = *(int *)(param_1 + 4);
  iVar3 = 0;
  bVar2 = *local_c8;
  pbVar1 = local_c8;
  while (bVar2 != 0) {
    iVar3 = iVar3 * 5 + (uint)bVar2;
    pbVar1 = pbVar1 + 1;
    bVar2 = *pbVar1;
  }
  __aeabi_uidivmod(iVar3,*(undefined4 *)(iVar9 + 0x78));
  piVar4 = (int *)FUN_0005ee34(iVar9 + 0x74,extraout_r1,&local_c8,iVar3);
  if ((piVar4 == (int *)0x0) || (iVar3 = *piVar4, iVar3 == 0)) {
    uVar14 = DAT_000c1360;
    puVar13 = DAT_000c1364;
  }
  else {
    uVar14 = *(undefined4 *)(iVar3 + 8);
    puVar13 = *(undefined4 **)(iVar3 + 0xc);
  }
  switch(uVar14) {
  case 1:
  case 3:
  case 5:
    puVar13 = (undefined4 *)puVar13[2];
    break;
  case 2:
    puVar13 = (undefined4 *)puVar13[4];
    break;
  case 4:
    puVar13 = *(undefined4 **)(puVar13[3] + 8);
    break;
  case 6:
    puVar13 = *(undefined4 **)(puVar13[2] + 8);
    break;
  case 7:
    break;
  default:
    puVar13 = (undefined4 *)0x0;
  }
  if (*(undefined4 **)(param_1 + 0x34) != puVar13) {
    std::operator+((char *)&local_94,(string *)0xa43ac);
    if (0x3fffffffU - local_90 < 0x1e) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar5 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_94,0xa0264);
    puVar6 = puVar5 + 2;
    if ((uint *)*puVar5 == puVar6) {
      local_74 = *puVar6;
      uStack_70 = puVar5[3];
      uStack_6c = puVar5[4];
      uStack_68 = puVar5[5];
      local_7c = &local_74;
    }
    else {
      local_74 = puVar5[2];
      local_7c = (uint *)*puVar5;
    }
    local_78 = puVar5[1];
    *(undefined1 *)(puVar5 + 2) = 0;
    puVar12 = (uint *)*puVar13;
    *puVar5 = puVar6;
    puVar5[1] = 0;
    puVar13 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_7c,*puVar12);
    puVar6 = puVar13 + 2;
    if ((uint *)*puVar13 == puVar6) {
      local_5c = *puVar6;
      uStack_58 = puVar13[3];
      uStack_54 = puVar13[4];
      uStack_50 = puVar13[5];
      local_64 = &local_5c;
    }
    else {
      local_5c = puVar13[2];
      local_64 = (uint *)*puVar13;
    }
    local_60 = puVar13[1];
    puVar13[1] = 0;
    *(undefined1 *)(puVar13 + 2) = 0;
    *puVar13 = puVar6;
    if (0x3fffffffU - local_60 < 2) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar13 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_64,0xa0ab4);
    puVar5 = puVar13 + 2;
    if ((undefined4 *)*puVar13 == puVar5) {
      local_44 = *puVar5;
      uStack_40 = puVar13[3];
      uStack_3c = puVar13[4];
      uStack_38 = puVar13[5];
      local_4c = &local_44;
    }
    else {
      local_44 = puVar13[2];
      local_4c = (undefined4 *)*puVar13;
    }
    local_48 = puVar13[1];
    *puVar13 = puVar5;
    puVar13[1] = 0;
    *(undefined1 *)(puVar13 + 2) = 0;
    google::protobuf::DescriptorBuilder::AddError(param_1,param_2,param_5,0,&local_4c);
    if (local_4c != &local_44) {
      operator_delete(local_4c);
    }
    if (local_64 != &local_5c) {
      operator_delete(local_64);
    }
    if (local_7c != &local_74) {
      operator_delete(local_7c);
    }
    puVar6 = local_94;
    if (local_94 == &local_8c) {
      return 0;
    }
    goto LAB_0006222c;
  }
  uVar7 = std::__cxx11::string::rfind((char)param_2,0x2e);
  if (uVar7 == 0xffffffff) {
    std::operator+((char *)&local_64,(string *)0xa43ac);
    if (0x3fffffffU - local_60 < 0x15) goto LAB_000625ec;
    puVar13 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_64,0xa0230);
    puVar5 = puVar13 + 2;
    if ((undefined4 *)*puVar13 == puVar5) {
      local_44 = *puVar5;
      uStack_40 = puVar13[3];
      uStack_3c = puVar13[4];
      uStack_38 = puVar13[5];
      local_4c = &local_44;
    }
    else {
      local_44 = puVar13[2];
      local_4c = (undefined4 *)*puVar13;
    }
    local_48 = puVar13[1];
    *puVar13 = puVar5;
    puVar13[1] = 0;
    *(undefined1 *)(puVar13 + 2) = 0;
    google::protobuf::DescriptorBuilder::AddError(param_1,param_2,param_5,0,&local_4c);
    if (local_4c != &local_44) {
      operator_delete(local_4c);
    }
    puVar6 = local_64;
    if (local_64 == &local_5c) {
      return 0;
    }
    goto LAB_0006222c;
  }
  uVar11 = *(uint *)(param_2 + 4);
  uVar10 = uVar7 + 1;
  if (uVar11 < uVar10) {
    std::__throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr",
               uVar10,uVar11);
LAB_000625ec:
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  local_c4[0] = auStack_bc;
  std::__cxx11::string::_M_construct<char_const*>
            (local_c4,uVar10 + *(int *)param_2,uVar11 + *(int *)param_2,0);
  uVar14 = 1;
  puVar13 = (undefined4 *)std::__cxx11::string::_M_replace((uint)local_c4,0,(char *)0x0,0xa43ac);
  puVar5 = puVar13 + 2;
  if ((undefined4 *)*puVar13 == puVar5) {
    local_a4 = *puVar5;
    uStack_a0 = puVar13[3];
    uStack_9c = puVar13[4];
    uStack_98 = puVar13[5];
    local_ac = &local_a4;
  }
  else {
    local_a4 = puVar13[2];
    local_ac = (undefined4 *)*puVar13;
  }
  local_a8 = puVar13[1];
  *(undefined1 *)(puVar13 + 2) = 0;
  puVar13[1] = 0;
  *puVar13 = puVar5;
  if (0x3fffffffU - local_a8 < 0x19) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar13 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_ac,0xa0248);
  puVar6 = &local_8c;
  puVar12 = puVar13 + 2;
  if ((uint *)*puVar13 == puVar12) {
    local_8c = *puVar12;
    uStack_88 = puVar13[3];
    uStack_84 = puVar13[4];
    uStack_80 = puVar13[5];
    local_94 = puVar6;
  }
  else {
    local_8c = puVar13[2];
    local_94 = (uint *)*puVar13;
  }
  local_90 = puVar13[1];
  *puVar13 = puVar12;
  *(undefined1 *)(puVar13 + 2) = 0;
  puVar13[1] = 0;
  if (*(uint *)(param_2 + 4) < uVar7) {
    uVar7 = *(uint *)(param_2 + 4);
  }
  local_7c = &local_74;
  std::__cxx11::string::_M_construct<char_const*>
            (&local_7c,*(int *)param_2,*(int *)param_2 + uVar7,0,uVar14);
  uVar7 = extraout_r1_00;
  if (local_94 != puVar6) {
    uVar7 = local_8c;
  }
  if (local_94 == puVar6) {
    uVar7 = 0xf;
  }
  if (uVar7 < (uint)(local_90 + local_78)) {
    if (local_7c == &local_74) {
      uVar7 = 0xf;
    }
    else {
      uVar7 = local_74;
    }
    if (uVar7 < (uint)(local_90 + local_78)) goto LAB_0006235e;
    puVar13 = (undefined4 *)
              std::__cxx11::string::_M_replace((uint)&local_7c,0,(char *)0x0,(uint)local_94);
  }
  else {
LAB_0006235e:
    puVar13 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_94,(uint)local_7c);
  }
  puVar12 = puVar13 + 2;
  if ((uint *)*puVar13 == puVar12) {
    local_5c = *puVar12;
    uStack_58 = puVar13[3];
    uStack_54 = puVar13[4];
    uStack_50 = puVar13[5];
    local_64 = &local_5c;
  }
  else {
    local_5c = puVar13[2];
    local_64 = (uint *)*puVar13;
  }
  local_60 = puVar13[1];
  puVar13[1] = 0;
  *(undefined1 *)(puVar13 + 2) = 0;
  *puVar13 = puVar12;
  if (0x3fffffffU - local_60 < 2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  puVar13 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_64,0xa0ab4);
  puVar5 = puVar13 + 2;
  if ((undefined4 *)*puVar13 == puVar5) {
    local_44 = *puVar5;
    uStack_40 = puVar13[3];
    uStack_3c = puVar13[4];
    uStack_38 = puVar13[5];
    local_4c = &local_44;
  }
  else {
    local_44 = puVar13[2];
    local_4c = (undefined4 *)*puVar13;
  }
  local_48 = puVar13[1];
  *puVar13 = puVar5;
  puVar13[1] = 0;
  *(undefined1 *)(puVar13 + 2) = 0;
  google::protobuf::DescriptorBuilder::AddError(param_1,param_2,param_5,0,&local_4c);
  if (local_4c != &local_44) {
    operator_delete(local_4c);
  }
  if (local_64 != &local_5c) {
    operator_delete(local_64);
  }
  if (local_7c != &local_74) {
    operator_delete(local_7c);
  }
  if (local_94 != puVar6) {
    operator_delete(local_94);
  }
  if (local_ac != &local_a4) {
    operator_delete(local_ac);
  }
  puVar6 = local_c4[0];
  if (local_c4[0] == auStack_bc) {
    return 0;
  }
LAB_0006222c:
  operator_delete(puVar6);
  return 0;
}
