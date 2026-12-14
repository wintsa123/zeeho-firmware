// 功能：实现 SetOptionValue：设置、写入或发送数据；调用 google::protobuf::DescriptorBuilder::OptionInterpreter::SetOptionValue、SetInt32、std::__throw_length_error、std::__cxx11::string::_M_append、AddError，使用字符串 "Value out of range for int32 option ""，并访问全局量 LAB_00068992，按多分支选择处理路径。
// 名称：SetOptionValue
// 地址：0x68464
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::OptionInterpreter::SetOptionValue(google::protobuf::FieldDescriptor
   const*, google::protobuf::UnknownFieldSet*) */

undefined4 __thiscall
google::protobuf::DescriptorBuilder::OptionInterpreter::SetOptionValue
          (OptionInterpreter *this,FieldDescriptor *param_1,UnknownFieldSet *param_2)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 *puVar3;
  DescriptorBuilder *pDVar4;
  string *psVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  undefined4 *puVar9;
  EnumDescriptor *this_00;
  int iVar10;
  ulonglong uVar11;
  int local_d8;
  int local_d4;
  undefined4 *local_d0;
  char local_cc;
  undefined4 auStack_c8 [4];
  undefined4 *local_b8;
  int local_b4;
  undefined4 auStack_b0 [4];
  undefined4 *local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 *local_88;
  int local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar8 = *(int *)(param_1 + 0x18);
  switch(*(undefined4 *)(FieldDescriptor::kTypeToCppTypeMap + iVar8 * 4)) {
  case 1:
    iVar10 = *(int *)(this + 8);
    if (*(int *)(iVar10 + 0x44) << 0x1d < 0) {
      uVar6 = *(uint *)(iVar10 + 0x20);
      if (*(int *)(iVar10 + 0x24) == 0 && uVar6 < 0x80000000) {
LAB_00068992:
        SetInt32(this,*(undefined4 *)(param_1 + 0x14),uVar6,iVar8,param_2);
        return 1;
      }
      std::operator+((char *)&local_58,(string *)"Value out of range for int32 option \"");
      if (0x3fffffffU - local_54 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0ab4);
      local_40 = &local_38;
      puVar9 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar9) {
        local_38 = *puVar9;
        uStack_34 = puVar3[3];
        uStack_30 = puVar3[4];
        uStack_2c = puVar3[5];
      }
      else {
        local_38 = puVar3[2];
        local_40 = (undefined4 *)*puVar3;
      }
      local_3c = puVar3[1];
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar3[1] = 0;
      iVar8 = *(int *)(this + 4);
      uVar1 = *(undefined4 *)(this + 8);
      pDVar4 = *(DescriptorBuilder **)this;
      *puVar3 = puVar9;
      AddError(pDVar4,iVar8 + 0x18,uVar1,8,&local_40);
    }
    else if (*(int *)(iVar10 + 0x44) << 0x1c < 0) {
      uVar6 = *(uint *)(iVar10 + 0x28);
      iVar10 = *(int *)(iVar10 + 0x2c);
      if ((int)((iVar10 + 1) - (uint)(uVar6 < 0x80000000)) < 0 ==
          (SBORROW4(iVar10,-1) != SBORROW4(iVar10 + 1,(uint)(uVar6 < 0x80000000))))
      goto LAB_00068992;
      std::operator+((char *)&local_58,(string *)"Value out of range for int32 option \"");
      if (0x3fffffffU - local_54 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0ab4);
      local_40 = &local_38;
      puVar9 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar9) {
        local_38 = *puVar9;
        uStack_34 = puVar3[3];
        uStack_30 = puVar3[4];
        uStack_2c = puVar3[5];
      }
      else {
        local_38 = puVar3[2];
        local_40 = (undefined4 *)*puVar3;
      }
      local_3c = puVar3[1];
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar3[1] = 0;
      iVar8 = *(int *)(this + 4);
      uVar1 = *(undefined4 *)(this + 8);
      pDVar4 = *(DescriptorBuilder **)this;
      *puVar3 = puVar9;
      AddError(pDVar4,iVar8 + 0x18,uVar1,8,&local_40);
    }
    else {
      std::operator+((char *)&local_58,(string *)"Value must be integer for int32 option \"");
      if (0x3fffffffU - local_54 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0ab4);
      local_40 = &local_38;
      puVar9 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar9) {
        local_38 = *puVar9;
        uStack_34 = puVar3[3];
        uStack_30 = puVar3[4];
        uStack_2c = puVar3[5];
      }
      else {
        local_38 = puVar3[2];
        local_40 = (undefined4 *)*puVar3;
      }
      local_3c = puVar3[1];
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar3[1] = 0;
      iVar8 = *(int *)(this + 4);
      uVar1 = *(undefined4 *)(this + 8);
      pDVar4 = *(DescriptorBuilder **)this;
      *puVar3 = puVar9;
      AddError(pDVar4,iVar8 + 0x18,uVar1,8,&local_40);
    }
    break;
  case 2:
    iVar10 = *(int *)(this + 8);
    if (*(int *)(iVar10 + 0x44) << 0x1d < 0) {
      if (-1 < *(int *)(iVar10 + 0x24)) {
        SetInt64(this,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar10 + 0x20),
                 *(int *)(iVar10 + 0x24),iVar8,param_2);
        return 1;
      }
      std::operator+((char *)&local_58,(string *)"Value out of range for int64 option \"");
      if (0x3fffffffU - local_54 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0ab4);
      local_40 = &local_38;
      puVar9 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar9) {
        local_38 = *puVar9;
        uStack_34 = puVar3[3];
        uStack_30 = puVar3[4];
        uStack_2c = puVar3[5];
      }
      else {
        local_38 = puVar3[2];
        local_40 = (undefined4 *)*puVar3;
      }
      local_3c = puVar3[1];
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar3[1] = 0;
      iVar8 = *(int *)(this + 4);
      uVar1 = *(undefined4 *)(this + 8);
      pDVar4 = *(DescriptorBuilder **)this;
      *puVar3 = puVar9;
      AddError(pDVar4,iVar8 + 0x18,uVar1,8,&local_40);
    }
    else {
      if (*(int *)(iVar10 + 0x44) << 0x1c < 0) {
        SetInt64(this,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar10 + 0x28),
                 *(undefined4 *)(iVar10 + 0x2c),iVar8,param_2);
        return 1;
      }
      std::operator+((char *)&local_58,(string *)"Value must be integer for int64 option \"");
      if (0x3fffffffU - local_54 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0ab4);
      local_40 = &local_38;
      puVar9 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar9) {
        local_38 = *puVar9;
        uStack_34 = puVar3[3];
        uStack_30 = puVar3[4];
        uStack_2c = puVar3[5];
      }
      else {
        local_38 = puVar3[2];
        local_40 = (undefined4 *)*puVar3;
      }
      local_3c = puVar3[1];
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar3[1] = 0;
      iVar8 = *(int *)(this + 4);
      uVar1 = *(undefined4 *)(this + 8);
      pDVar4 = *(DescriptorBuilder **)this;
      *puVar3 = puVar9;
      AddError(pDVar4,iVar8 + 0x18,uVar1,8,&local_40);
    }
    break;
  case 3:
    iVar10 = *(int *)(this + 8);
    if (*(int *)(iVar10 + 0x44) << 0x1d < 0) {
      if (*(int *)(iVar10 + 0x24) == 0) {
        SetUInt32(this,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar10 + 0x20),iVar8,param_2)
        ;
        return 1;
      }
      std::operator+((char *)&local_58,(string *)"Value out of range for uint32 option \"");
      if (0x3fffffffU - local_54 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0ab4);
      local_40 = &local_38;
      puVar9 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar9) {
        local_38 = *puVar9;
        uStack_34 = puVar3[3];
        uStack_30 = puVar3[4];
        uStack_2c = puVar3[5];
      }
      else {
        local_38 = puVar3[2];
        local_40 = (undefined4 *)*puVar3;
      }
      local_3c = puVar3[1];
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar3[1] = 0;
      iVar8 = *(int *)(this + 4);
      uVar1 = *(undefined4 *)(this + 8);
      pDVar4 = *(DescriptorBuilder **)this;
      *puVar3 = puVar9;
      AddError(pDVar4,iVar8 + 0x18,uVar1,8,&local_40);
    }
    else {
      std::operator+((char *)&local_58,
                     (string *)"Value must be non-negative integer for uint32 option \"");
      if (0x3fffffffU - local_54 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0ab4);
      local_40 = &local_38;
      puVar9 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar9) {
        local_38 = *puVar9;
        uStack_34 = puVar3[3];
        uStack_30 = puVar3[4];
        uStack_2c = puVar3[5];
      }
      else {
        local_38 = puVar3[2];
        local_40 = (undefined4 *)*puVar3;
      }
      local_3c = puVar3[1];
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar3[1] = 0;
      iVar8 = *(int *)(this + 4);
      uVar1 = *(undefined4 *)(this + 8);
      pDVar4 = *(DescriptorBuilder **)this;
      *puVar3 = puVar9;
      AddError(pDVar4,iVar8 + 0x18,uVar1,8,&local_40);
    }
    break;
  case 4:
    iVar10 = *(int *)(this + 8);
    if (*(int *)(iVar10 + 0x44) << 0x1d < 0) {
      SetUInt64(this,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar10 + 0x20),
                *(undefined4 *)(iVar10 + 0x24),iVar8,param_2);
      return 1;
    }
    std::operator+((char *)&local_58,
                   (string *)"Value must be non-negative integer for uint64 option \"");
    if (0x3fffffffU - local_54 < 2) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0ab4);
    local_40 = &local_38;
    puVar9 = puVar3 + 2;
    if ((undefined4 *)*puVar3 == puVar9) {
      local_38 = *puVar9;
      uStack_34 = puVar3[3];
      uStack_30 = puVar3[4];
      uStack_2c = puVar3[5];
    }
    else {
      local_38 = puVar3[2];
      local_40 = (undefined4 *)*puVar3;
    }
    local_3c = puVar3[1];
    *(undefined1 *)(puVar3 + 2) = 0;
    puVar3[1] = 0;
    iVar8 = *(int *)(this + 4);
    uVar1 = *(undefined4 *)(this + 8);
    pDVar4 = *(DescriptorBuilder **)this;
    *puVar3 = puVar9;
    AddError(pDVar4,iVar8 + 0x18,uVar1,8,&local_40);
    break;
  case 5:
    iVar10 = *(int *)(this + 8);
    iVar8 = *(int *)(iVar10 + 0x44);
    if (iVar8 << 0x1b < 0) {
      uVar11 = *(ulonglong *)(iVar10 + 0x30);
LAB_00068660:
      UnknownFieldSet::AddFixed64((int)param_2,uVar11);
      return 1;
    }
    if (iVar8 << 0x1d < 0) {
      uVar11 = __aeabi_ul2d(*(undefined4 *)(iVar10 + 0x20),*(undefined4 *)(iVar10 + 0x24));
      goto LAB_00068660;
    }
    if (iVar8 << 0x1c < 0) {
      uVar11 = __aeabi_l2d(*(undefined4 *)(iVar10 + 0x28),*(undefined4 *)(iVar10 + 0x2c));
      goto LAB_00068660;
    }
    std::operator+((char *)&local_58,(string *)"Value must be number for double option \"");
    if (0x3fffffffU - local_54 < 2) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0ab4);
    local_40 = &local_38;
    puVar9 = puVar3 + 2;
    if ((undefined4 *)*puVar3 == puVar9) {
      local_38 = *puVar9;
      uStack_34 = puVar3[3];
      uStack_30 = puVar3[4];
      uStack_2c = puVar3[5];
    }
    else {
      local_38 = puVar3[2];
      local_40 = (undefined4 *)*puVar3;
    }
    local_3c = puVar3[1];
    *(undefined1 *)(puVar3 + 2) = 0;
    puVar3[1] = 0;
    iVar8 = *(int *)(this + 4);
    uVar1 = *(undefined4 *)(this + 8);
    pDVar4 = *(DescriptorBuilder **)this;
    *puVar3 = puVar9;
    AddError(pDVar4,iVar8 + 0x18,uVar1,8,&local_40);
    break;
  case 6:
    iVar10 = *(int *)(this + 8);
    iVar8 = *(int *)(iVar10 + 0x44);
    if (iVar8 << 0x1b < 0) {
      fVar2 = (float)*(double *)(iVar10 + 0x30);
LAB_00068686:
      UnknownFieldSet::AddFixed32(param_2,*(int *)(param_1 + 0x14),(uint)fVar2);
      return 1;
    }
    if (iVar8 << 0x1d < 0) {
      fVar2 = (float)__aeabi_ul2f(*(undefined4 *)(iVar10 + 0x20),*(undefined4 *)(iVar10 + 0x24));
      goto LAB_00068686;
    }
    if (iVar8 << 0x1c < 0) {
      fVar2 = (float)__aeabi_l2f(*(undefined4 *)(iVar10 + 0x28),*(undefined4 *)(iVar10 + 0x2c));
      goto LAB_00068686;
    }
    std::operator+((char *)&local_58,(string *)"Value must be number for float option \"");
    if (0x3fffffffU - local_54 < 2) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0ab4);
    local_40 = &local_38;
    puVar9 = puVar3 + 2;
    if ((undefined4 *)*puVar3 == puVar9) {
      local_38 = *puVar9;
      uStack_34 = puVar3[3];
      uStack_30 = puVar3[4];
      uStack_2c = puVar3[5];
    }
    else {
      local_38 = puVar3[2];
      local_40 = (undefined4 *)*puVar3;
    }
    local_3c = puVar3[1];
    *(undefined1 *)(puVar3 + 2) = 0;
    puVar3[1] = 0;
    iVar8 = *(int *)(this + 4);
    uVar1 = *(undefined4 *)(this + 8);
    pDVar4 = *(DescriptorBuilder **)this;
    *puVar3 = puVar9;
    AddError(pDVar4,iVar8 + 0x18,uVar1,8,&local_40);
    break;
  case 7:
    if (*(int *)(*(int *)(this + 8) + 0x44) << 0x1e < 0) {
      iVar8 = std::__cxx11::string::compare(*(char **)(*(int *)(this + 8) + 0x18));
      if (iVar8 == 0) {
        uVar6 = 1;
LAB_000688c4:
        UnknownFieldSet::AddVarint((int)param_2,(ulonglong)uVar6);
        return 1;
      }
      iVar8 = std::__cxx11::string::compare(*(char **)(*(int *)(this + 8) + 0x18));
      uVar6 = 0;
      if (iVar8 == 0) goto LAB_000688c4;
      std::operator+((char *)&local_58,
                     (string *)"Value must be \"true\" or \"false\" for boolean option \"");
      if (0x3fffffffU - local_54 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0ab4);
      local_40 = &local_38;
      puVar9 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar9) {
        local_38 = *puVar9;
        uStack_34 = puVar3[3];
        uStack_30 = puVar3[4];
        uStack_2c = puVar3[5];
      }
      else {
        local_38 = puVar3[2];
        local_40 = (undefined4 *)*puVar3;
      }
      local_3c = puVar3[1];
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar3[1] = 0;
      iVar8 = *(int *)(this + 4);
      uVar1 = *(undefined4 *)(this + 8);
      pDVar4 = *(DescriptorBuilder **)this;
      *puVar3 = puVar9;
      AddError(pDVar4,iVar8 + 0x18,uVar1,8,&local_40);
    }
    else {
      std::operator+((char *)&local_58,(string *)"Value must be identifier for boolean option \"");
      if (0x3fffffffU - local_54 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0ab4);
      local_40 = &local_38;
      puVar9 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar9) {
        local_38 = *puVar9;
        uStack_34 = puVar3[3];
        uStack_30 = puVar3[4];
        uStack_2c = puVar3[5];
      }
      else {
        local_38 = puVar3[2];
        local_40 = (undefined4 *)*puVar3;
      }
      local_3c = puVar3[1];
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar3[1] = 0;
      iVar8 = *(int *)(this + 4);
      uVar1 = *(undefined4 *)(this + 8);
      pDVar4 = *(DescriptorBuilder **)this;
      *puVar3 = puVar9;
      AddError(pDVar4,iVar8 + 0x18,uVar1,8,&local_40);
    }
    break;
  case 8:
    if (-1 < *(int *)(*(int *)(this + 8) + 0x44) << 0x1e) {
      std::operator+((char *)&local_58,
                     (string *)"Value must be identifier for enum-valued option \"");
      if (0x3fffffffU - local_54 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0ab4);
      local_40 = &local_38;
      puVar9 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar9) {
        local_38 = *puVar9;
        uStack_34 = puVar3[3];
        uStack_30 = puVar3[4];
        uStack_2c = puVar3[5];
      }
      else {
        local_38 = puVar3[2];
        local_40 = (undefined4 *)*puVar3;
      }
      local_3c = puVar3[1];
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar3[1] = 0;
      iVar8 = *(int *)(this + 4);
      uVar1 = *(undefined4 *)(this + 8);
      pDVar4 = *(DescriptorBuilder **)this;
      *puVar3 = puVar9;
      AddError(pDVar4,iVar8 + 0x18,uVar1,8,&local_40);
      break;
    }
    this_00 = *(EnumDescriptor **)(param_1 + 0x30);
    psVar5 = *(string **)(*(int *)(this + 8) + 0x18);
    iVar10 = *(int *)(*(int *)(this_00 + 8) + 8);
    iVar8 = DescriptorPool::generated_pool();
    if (iVar10 == iVar8) {
      iVar8 = EnumDescriptor::FindValueByName(this_00,psVar5);
LAB_00068780:
      if (iVar8 != 0) {
        UnknownFieldSet::AddVarint((int)param_2,(longlong)*(int *)(iVar8 + 8));
        return 1;
      }
      std::operator+((char *)&local_b8,(string *)"Enum type \"");
      if (0x3fffffffU - local_b4 < 0x16) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_b8,0xa0db4);
      puVar9 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar9) {
        local_98 = *puVar9;
        uStack_94 = puVar3[3];
        uStack_90 = puVar3[4];
        uStack_8c = puVar3[5];
        local_a0 = &local_98;
      }
      else {
        local_98 = puVar3[2];
        local_a0 = (undefined4 *)*puVar3;
      }
      local_9c = puVar3[1];
      *puVar3 = puVar9;
      puVar3[1] = 0;
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_a0,*(uint *)psVar5);
      puVar9 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar9) {
        local_80 = *puVar9;
        uStack_7c = puVar3[3];
        uStack_78 = puVar3[4];
        uStack_74 = puVar3[5];
        local_88 = &local_80;
      }
      else {
        local_80 = puVar3[2];
        local_88 = (undefined4 *)*puVar3;
      }
      local_84 = puVar3[1];
      puVar3[1] = 0;
      *(undefined1 *)(puVar3 + 2) = 0;
      *puVar3 = puVar9;
      if (0x3fffffffU - local_84 < 0xe) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_88,0xa0dcc);
      puVar9 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar9) {
        local_68 = *puVar9;
        uStack_64 = puVar3[3];
        uStack_60 = puVar3[4];
        uStack_5c = puVar3[5];
        local_70 = &local_68;
      }
      else {
        local_68 = puVar3[2];
        local_70 = (undefined4 *)*puVar3;
      }
      local_6c = puVar3[1];
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar7 = *(uint **)(param_1 + 4);
      *puVar3 = puVar9;
      puVar3[1] = 0;
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_70,*puVar7);
      puVar9 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar9) {
        local_50 = *puVar9;
        uStack_4c = puVar3[3];
        uStack_48 = puVar3[4];
        uStack_44 = puVar3[5];
        local_58 = &local_50;
      }
      else {
        local_50 = puVar3[2];
        local_58 = (undefined4 *)*puVar3;
      }
      local_54 = puVar3[1];
      puVar3[1] = 0;
      *(undefined1 *)(puVar3 + 2) = 0;
      *puVar3 = puVar9;
      if (0x3fffffffU - local_54 < 2) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0ab4);
      puVar9 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar9) {
        local_38 = *puVar9;
        uStack_34 = puVar3[3];
        uStack_30 = puVar3[4];
        uStack_2c = puVar3[5];
        local_40 = &local_38;
      }
      else {
        local_38 = puVar3[2];
        local_40 = (undefined4 *)*puVar3;
      }
      local_3c = puVar3[1];
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar3[1] = 0;
      iVar8 = *(int *)(this + 4);
      uVar1 = *(undefined4 *)(this + 8);
      pDVar4 = *(DescriptorBuilder **)this;
      *puVar3 = puVar9;
      AddError(pDVar4,iVar8 + 0x18,uVar1,8,&local_40);
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
      if (local_58 != &local_50) {
        operator_delete(local_58);
      }
      if (local_70 != &local_68) {
        operator_delete(local_70);
      }
      if (local_88 != &local_80) {
        operator_delete(local_88);
      }
      if (local_a0 != &local_98) {
        operator_delete(local_a0);
      }
      if (local_b8 == auStack_b0) {
        return 0;
      }
    }
    else {
      iVar8 = **(int **)(this_00 + 4);
      local_d0 = auStack_c8;
      std::__cxx11::string::_M_construct<char*>
                (&local_d0,iVar8,(*(int **)(this_00 + 4))[1] + iVar8,0);
      std::__cxx11::string::resize
                ((uint)&local_d0,local_cc - (char)*(undefined4 *)(*(int *)this_00 + 4));
      std::__cxx11::string::_M_append((char *)&local_d0,*(uint *)psVar5);
      FUN_0006b270(&local_d8,*(undefined4 **)this,**(undefined4 **)this,&local_d0);
      if (local_d8 != 4) {
        iVar8 = 0;
LAB_00068776:
        if (local_d0 != auStack_c8) {
          operator_delete(local_d0);
        }
        goto LAB_00068780;
      }
      iVar8 = local_d4;
      if (this_00 == *(EnumDescriptor **)(local_d4 + 0xc)) goto LAB_00068776;
      std::operator+((char *)&local_b8,(string *)"Enum type \"");
      if (0x3fffffffU - local_b4 < 0x16) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_b8,0xa0db4);
      puVar9 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar9) {
        local_98 = *puVar9;
        uStack_94 = puVar3[3];
        uStack_90 = puVar3[4];
        uStack_8c = puVar3[5];
        local_a0 = &local_98;
      }
      else {
        local_98 = puVar3[2];
        local_a0 = (undefined4 *)*puVar3;
      }
      local_9c = puVar3[1];
      *puVar3 = puVar9;
      puVar3[1] = 0;
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_a0,*(uint *)psVar5);
      puVar9 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar9) {
        local_80 = *puVar9;
        uStack_7c = puVar3[3];
        uStack_78 = puVar3[4];
        uStack_74 = puVar3[5];
        local_88 = &local_80;
      }
      else {
        local_80 = puVar3[2];
        local_88 = (undefined4 *)*puVar3;
      }
      local_84 = puVar3[1];
      puVar3[1] = 0;
      *(undefined1 *)(puVar3 + 2) = 0;
      *puVar3 = puVar9;
      if (0x3fffffffU - local_84 < 0xe) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_88,0xa0dcc);
      puVar9 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar9) {
        local_68 = *puVar9;
        uStack_64 = puVar3[3];
        uStack_60 = puVar3[4];
        uStack_5c = puVar3[5];
        local_70 = &local_68;
      }
      else {
        local_68 = puVar3[2];
        local_70 = (undefined4 *)*puVar3;
      }
      local_6c = puVar3[1];
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar7 = *(uint **)(param_1 + 4);
      *puVar3 = puVar9;
      puVar3[1] = 0;
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_70,*puVar7);
      puVar9 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar9) {
        local_50 = *puVar9;
        uStack_4c = puVar3[3];
        uStack_48 = puVar3[4];
        uStack_44 = puVar3[5];
        local_58 = &local_50;
      }
      else {
        local_50 = puVar3[2];
        local_58 = (undefined4 *)*puVar3;
      }
      local_54 = puVar3[1];
      puVar3[1] = 0;
      *(undefined1 *)(puVar3 + 2) = 0;
      *puVar3 = puVar9;
      if (0x3fffffffU - local_54 < 0x32) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0ddc);
      puVar9 = puVar3 + 2;
      if ((undefined4 *)*puVar3 == puVar9) {
        local_38 = *puVar9;
        uStack_34 = puVar3[3];
        uStack_30 = puVar3[4];
        uStack_2c = puVar3[5];
        local_40 = &local_38;
      }
      else {
        local_38 = puVar3[2];
        local_40 = (undefined4 *)*puVar3;
      }
      local_3c = puVar3[1];
      *(undefined1 *)(puVar3 + 2) = 0;
      puVar3[1] = 0;
      iVar8 = *(int *)(this + 4);
      uVar1 = *(undefined4 *)(this + 8);
      pDVar4 = *(DescriptorBuilder **)this;
      *puVar3 = puVar9;
      AddError(pDVar4,iVar8 + 0x18,uVar1,8,&local_40);
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
      if (local_58 != &local_50) {
        operator_delete(local_58);
      }
      if (local_70 != &local_68) {
        operator_delete(local_70);
      }
      if (local_88 != &local_80) {
        operator_delete(local_88);
      }
      if (local_a0 != &local_98) {
        operator_delete(local_a0);
      }
      if (local_b8 != auStack_b0) {
        operator_delete(local_b8);
      }
      local_b8 = local_d0;
      if (local_d0 == auStack_c8) {
        return 0;
      }
    }
    goto LAB_00068816;
  case 9:
    if (*(int *)(*(int *)(this + 8) + 0x44) << 0x1a < 0) {
      psVar5 = (string *)
               UnknownFieldSet::AddLengthDelimited_abi_cxx11_(param_2,*(int *)(param_1 + 0x14));
      std::__cxx11::string::_M_assign(psVar5);
      return 1;
    }
    std::operator+((char *)&local_58,(string *)"Value must be quoted string for string option \"");
    if (0x3fffffffU - local_54 < 2) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa0ab4);
    local_40 = &local_38;
    puVar9 = puVar3 + 2;
    if ((undefined4 *)*puVar3 == puVar9) {
      local_38 = *puVar9;
      uStack_34 = puVar3[3];
      uStack_30 = puVar3[4];
      uStack_2c = puVar3[5];
    }
    else {
      local_38 = puVar3[2];
      local_40 = (undefined4 *)*puVar3;
    }
    local_3c = puVar3[1];
    *(undefined1 *)(puVar3 + 2) = 0;
    puVar3[1] = 0;
    iVar8 = *(int *)(this + 4);
    uVar1 = *(undefined4 *)(this + 8);
    pDVar4 = *(DescriptorBuilder **)this;
    *puVar3 = puVar9;
    AddError(pDVar4,iVar8 + 0x18,uVar1,8,&local_40);
    break;
  case 10:
    uVar1 = SetAggregateOption(this,param_1,param_2);
    return uVar1;
  default:
    return 1;
  }
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  local_b8 = local_58;
  if (local_58 != &local_50) {
LAB_00068816:
    operator_delete(local_b8);
  }
  return 0;
}
