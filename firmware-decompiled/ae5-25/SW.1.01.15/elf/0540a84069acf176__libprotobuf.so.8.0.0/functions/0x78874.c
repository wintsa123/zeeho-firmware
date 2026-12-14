// 功能：实现 MergePartialFromCodedStream：复制、移动或整理数据；调用 google::protobuf::FieldOptions::MergePartialFromCodedStream、io::CodedInputStream::ReadTagFallback、internal::WireFormat::SkipField、internal::ExtensionSet::ParseField、io::CodedInputStream::ReadVarint32Fallback，操作全局…
// 名称：MergePartialFromCodedStream
// 地址：0x78874
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldOptions::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

CodedInputStream __thiscall
google::protobuf::FieldOptions::MergePartialFromCodedStream
          (FieldOptions *this,CodedInputStream *param_1)

{
  byte bVar1;
  CodedInputStream CVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  string *psVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  UninterpretedOption *this_00;
  UnknownFieldSet *pUVar10;
  uint local_2c [2];

  pUVar10 = (UnknownFieldSet *)(this + 0x1c);
  pbVar7 = *(byte **)(param_1 + 4);
  pbVar3 = *(byte **)(param_1 + 8);
LAB_0007888e:
  if ((pbVar7 < pbVar3) && (uVar5 = (uint)*pbVar7, -1 < (int)(uVar5 << 0x18))) {
    *(uint *)(param_1 + 0x14) = uVar5;
    *(byte **)(param_1 + 4) = pbVar7 + 1;
  }
  else {
    uVar5 = io::CodedInputStream::ReadTagFallback(param_1);
    *(uint *)(param_1 + 0x14) = uVar5;
  }
  if (uVar5 == 0) {
    return (CodedInputStream)0x1;
  }
  uVar8 = uVar5 >> 3;
  if (uVar5 < 0x58) {
    if (uVar8 == 0) {
switchD_000788bc_caseD_4:
      if ((uVar5 & 7) == 4) {
        return (CodedInputStream)0x1;
      }
      if (uVar5 < 8000) {
LAB_000788ea:
        iVar4 = internal::WireFormat::SkipField(param_1,uVar5,pUVar10);
      }
      else {
        iVar4 = internal::ExtensionSet::ParseField
                          ((ExtensionSet *)(this + 4),uVar5,param_1,default_instance_,pUVar10);
      }
      if (iVar4 == 0) {
        return (CodedInputStream)0x0;
      }
      pbVar7 = *(byte **)(param_1 + 4);
      pbVar3 = *(byte **)(param_1 + 8);
      goto LAB_0007888e;
    }
    switch(uVar8) {
    case 1:
      if ((uVar5 & 7) != 0) {
LAB_000788e6:
        if ((uVar5 & 7) == 4) {
          return (CodedInputStream)0x1;
        }
        goto LAB_000788ea;
      }
      pbVar3 = *(byte **)(param_1 + 4);
      if (pbVar3 < *(byte **)(param_1 + 8)) {
        bVar1 = *pbVar3;
        if ((bVar1 & 0x80) != 0) goto LAB_00078b38;
        *(byte **)(param_1 + 4) = pbVar3 + 1;
        uVar5 = (uint)bVar1;
      }
      else {
LAB_00078b38:
        iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_2c);
        if (iVar4 == 0) {
          return (CodedInputStream)0x0;
        }
        uVar5 = local_2c[0];
      }
      iVar4 = FieldOptions_CType_IsValid(uVar5);
      if (iVar4 == 0) {
        UnknownFieldSet::AddVarint((int)pUVar10,(longlong)(int)uVar5);
      }
      else {
        *(uint *)(this + 0x20) = uVar5;
        *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 1;
      }
      pbVar7 = *(byte **)(param_1 + 4);
      pbVar3 = *(byte **)(param_1 + 8);
      if ((pbVar7 < pbVar3) && (*pbVar7 == 0x10)) {
        pbVar7 = pbVar7 + 1;
        *(byte **)(param_1 + 4) = pbVar7;
        goto LAB_00078a9e;
      }
      goto LAB_0007888e;
    case 2:
      if ((uVar5 & 7) != 0) goto LAB_000788e6;
      pbVar7 = *(byte **)(param_1 + 4);
      pbVar3 = *(byte **)(param_1 + 8);
LAB_00078a9e:
      if (pbVar7 < pbVar3) {
        bVar1 = *pbVar7;
        if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_00078aae;
        pbVar7 = pbVar7 + 1;
        *(byte **)(param_1 + 4) = pbVar7;
        uVar5 = (uint)bVar1;
      }
      else {
LAB_00078aae:
        iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_2c);
        if (iVar4 == 0) {
          return (CodedInputStream)0x0;
        }
        pbVar7 = *(byte **)(param_1 + 4);
        pbVar3 = *(byte **)(param_1 + 8);
        uVar5 = local_2c[0];
      }
      this[0x24] = (FieldOptions)(uVar5 != 0);
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 2;
      if ((pbVar3 <= pbVar7) || (*pbVar7 != 0x18)) goto LAB_0007888e;
      pbVar7 = pbVar7 + 1;
      *(byte **)(param_1 + 4) = pbVar7;
      break;
    case 3:
      if ((uVar5 & 7) != 0) goto LAB_000788e6;
      pbVar7 = *(byte **)(param_1 + 4);
      pbVar3 = *(byte **)(param_1 + 8);
      break;
    default:
      goto switchD_000788bc_caseD_4;
    case 5:
      if ((uVar5 & 7) != 0) goto LAB_000788e6;
      pbVar7 = *(byte **)(param_1 + 4);
      pbVar3 = *(byte **)(param_1 + 8);
      goto LAB_000789ee;
    case 9:
      if ((uVar5 & 7) != 2) goto LAB_000788e6;
      uVar5 = *(uint *)(this + 0x40);
      goto LAB_000789ac;
    case 10:
      if ((uVar5 & 7) != 0) goto LAB_000788e6;
      pbVar7 = *(byte **)(param_1 + 4);
      pbVar3 = *(byte **)(param_1 + 8);
      goto LAB_0007890e;
    }
    if (pbVar7 < pbVar3) {
      bVar1 = *pbVar7;
      if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_00078a56;
      pbVar7 = pbVar7 + 1;
      *(byte **)(param_1 + 4) = pbVar7;
      uVar5 = (uint)bVar1;
    }
    else {
LAB_00078a56:
      iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_2c);
      if (iVar4 == 0) {
        return (CodedInputStream)0x0;
      }
      pbVar7 = *(byte **)(param_1 + 4);
      pbVar3 = *(byte **)(param_1 + 8);
      uVar5 = local_2c[0];
    }
    this[0x26] = (FieldOptions)(uVar5 != 0);
    *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 8;
    if ((pbVar3 <= pbVar7) || (*pbVar7 != 0x28)) goto LAB_0007888e;
    pbVar7 = pbVar7 + 1;
    *(byte **)(param_1 + 4) = pbVar7;
LAB_000789ee:
    if (pbVar7 < pbVar3) {
      bVar1 = *pbVar7;
      if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_000789fe;
      pbVar7 = pbVar7 + 1;
      *(byte **)(param_1 + 4) = pbVar7;
      uVar8 = (uint)bVar1;
    }
    else {
LAB_000789fe:
      iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_2c);
      if (iVar4 == 0) {
        return (CodedInputStream)0x0;
      }
      pbVar7 = *(byte **)(param_1 + 4);
      pbVar3 = *(byte **)(param_1 + 8);
      uVar8 = local_2c[0];
    }
    uVar5 = *(uint *)(this + 0x40) | 4;
    this[0x25] = (FieldOptions)(uVar8 != 0);
    *(uint *)(this + 0x40) = uVar5;
    if ((pbVar3 <= pbVar7) || (*pbVar7 != 0x4a)) goto LAB_0007888e;
    *(byte **)(param_1 + 4) = pbVar7 + 1;
LAB_000789ac:
    psVar6 = *(string **)(this + 0x28);
    *(uint *)(this + 0x40) = uVar5 | 0x10;
    if (psVar6 == (string *)internal::kEmptyString_abi_cxx11_) {
      psVar6 = operator_new(0x18);
      *(string **)psVar6 = psVar6 + 8;
      *(string **)(this + 0x28) = psVar6;
      *(undefined4 *)(psVar6 + 4) = 0;
      psVar6[8] = (string)0x0;
    }
    iVar4 = internal::WireFormatLite::ReadString(param_1,psVar6);
    if (iVar4 == 0) {
      return (CodedInputStream)0x0;
    }
    pbVar7 = *(byte **)(param_1 + 4);
    pbVar3 = *(byte **)(param_1 + 8);
    if ((pbVar3 <= pbVar7) || (*pbVar7 != 0x50)) goto LAB_0007888e;
    pbVar7 = pbVar7 + 1;
    *(byte **)(param_1 + 4) = pbVar7;
LAB_0007890e:
    if (pbVar7 < pbVar3) {
      bVar1 = *pbVar7;
      if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_0007891e;
      pbVar7 = pbVar7 + 1;
      *(byte **)(param_1 + 4) = pbVar7;
      uVar5 = (uint)bVar1;
    }
    else {
LAB_0007891e:
      iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_2c);
      if (iVar4 == 0) {
        return (CodedInputStream)0x0;
      }
      pbVar7 = *(byte **)(param_1 + 4);
      pbVar3 = *(byte **)(param_1 + 8);
      uVar5 = local_2c[0];
    }
    this[0x27] = (FieldOptions)(uVar5 != 0);
    *(uint *)(this + 0x40) = *(uint *)(this + 0x40) | 0x20;
    if ((((int)pbVar3 - (int)pbVar7 < 2) || (*pbVar7 != 0xba)) || (pbVar7[1] != 0x3e))
    goto LAB_0007888e;
    *(byte **)(param_1 + 4) = pbVar7 + 2;
  }
  else {
    if (uVar8 != 999) goto switchD_000788bc_caseD_4;
    if ((uVar5 & 7) != 2) goto LAB_000788e6;
  }
  while( true ) {
    iVar9 = *(int *)(this + 0x30);
    iVar4 = *(int *)(this + 0x34);
    if (iVar9 < iVar4) {
      *(int *)(this + 0x30) = iVar9 + 1;
      this_00 = *(UninterpretedOption **)(*(int *)(this + 0x2c) + iVar9 * 4);
    }
    else {
      if (iVar4 == *(int *)(this + 0x38)) {
        internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 0x2c),iVar4 + 1);
        iVar4 = *(int *)(this + 0x34);
      }
      *(int *)(this + 0x34) = iVar4 + 1;
      this_00 = operator_new(0x48);
      UninterpretedOption::UninterpretedOption(this_00);
      iVar4 = *(int *)(this + 0x30);
      *(int *)(this + 0x30) = iVar4 + 1;
      *(UninterpretedOption **)(*(int *)(this + 0x2c) + iVar4 * 4) = this_00;
    }
    pbVar3 = *(byte **)(param_1 + 4);
    if ((pbVar3 < *(byte **)(param_1 + 8)) && (bVar1 = *pbVar3, -1 < (int)((uint)bVar1 << 0x18))) {
      *(byte **)(param_1 + 4) = pbVar3 + 1;
      local_2c[0] = (uint)bVar1;
    }
    else {
      iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_2c);
      if (iVar4 == 0) {
        return (CodedInputStream)0x0;
      }
    }
    iVar4 = *(int *)(param_1 + 0x2c);
    *(int *)(param_1 + 0x2c) = iVar4 + 1;
    if (*(int *)(param_1 + 0x30) < iVar4 + 1) {
      return (CodedInputStream)0x0;
    }
    iVar4 = io::CodedInputStream::PushLimit(param_1,local_2c[0]);
    iVar9 = UninterpretedOption::MergePartialFromCodedStream(this_00,param_1);
    if (iVar9 == 0) {
      return (CodedInputStream)0x0;
    }
    CVar2 = param_1[0x18];
    if (CVar2 == (CodedInputStream)0x0) {
      return (CodedInputStream)0x0;
    }
    io::CodedInputStream::PopLimit(param_1,iVar4);
    if (0 < *(int *)(param_1 + 0x2c)) {
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
    }
    pbVar7 = *(byte **)(param_1 + 4);
    pbVar3 = *(byte **)(param_1 + 8);
    if ((((int)pbVar3 - (int)pbVar7 < 2) || (*pbVar7 != 0xba)) || (pbVar7[1] != 0x3e)) break;
    *(byte **)(param_1 + 4) = pbVar7 + 2;
  }
  if ((pbVar7 == pbVar3) &&
     ((*(int *)(param_1 + 0x20) != 0 || (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x1c))))) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    param_1[0x18] = (CodedInputStream)0x1;
    return CVar2;
  }
  goto LAB_0007888e;
}
