// 功能：实现 MergePartialFromCodedStream：复制、移动或整理数据；调用 google::protobuf::UninterpretedOption::MergePartialFromCodedStream、io::CodedInputStream::ReadTagFallback、internal::RepeatedPtrFieldBase::Reserve、operator_new、UninterpretedOption_NamePart::UninterpretedOption_Name…
// 名称：MergePartialFromCodedStream
// 地址：0x76970
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

int __thiscall
google::protobuf::UninterpretedOption::MergePartialFromCodedStream
          (UninterpretedOption *this,CodedInputStream *param_1)

{
  byte bVar1;
  int iVar2;
  UninterpretedOption_NamePart *this_00;
  uint uVar3;
  string *psVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  undefined8 local_30;

  puVar5 = *(uint **)(param_1 + 8);
  puVar6 = *(uint **)(param_1 + 4);
LAB_0007698a:
  if ((puVar6 < puVar5) && (uVar3 = (uint)(byte)*puVar6, -1 < (int)(uVar3 << 0x18))) {
    *(uint *)(param_1 + 0x14) = uVar3;
    *(byte **)(param_1 + 4) = (byte *)((int)puVar6 + 1);
    if (uVar3 != 0) goto LAB_000769a6;
    return 1;
  }
LAB_00076996:
  uVar3 = io::CodedInputStream::ReadTagFallback(param_1);
  *(uint *)(param_1 + 0x14) = uVar3;
  if (uVar3 == 0) {
    return 1;
  }
LAB_000769a6:
  switch(uVar3 >> 3) {
  case 2:
    if ((uVar3 & 7) != 2) break;
    while( true ) {
      iVar8 = *(int *)(this + 0xc);
      iVar2 = *(int *)(this + 0x10);
      if (iVar8 < iVar2) {
        *(int *)(this + 0xc) = iVar8 + 1;
        this_00 = *(UninterpretedOption_NamePart **)(*(int *)(this + 8) + iVar8 * 4);
      }
      else {
        if (iVar2 == *(int *)(this + 0x14)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 8),iVar2 + 1);
          iVar2 = *(int *)(this + 0x10);
        }
        *(int *)(this + 0x10) = iVar2 + 1;
        this_00 = operator_new(0x18);
        UninterpretedOption_NamePart::UninterpretedOption_NamePart(this_00);
        iVar2 = *(int *)(this + 0xc);
        *(int *)(this + 0xc) = iVar2 + 1;
        *(UninterpretedOption_NamePart **)(*(int *)(this + 8) + iVar2 * 4) = this_00;
      }
      pbVar9 = *(byte **)(param_1 + 4);
      if ((pbVar9 < *(byte **)(param_1 + 8)) && (bVar1 = *pbVar9, -1 < (int)((uint)bVar1 << 0x18)))
      {
        *(byte **)(param_1 + 4) = pbVar9 + 1;
        local_30._0_4_ = (uint)bVar1;
      }
      else {
        iVar2 = io::CodedInputStream::ReadVarint32Fallback(param_1,(uint *)&local_30);
        if (iVar2 == 0) {
          return 0;
        }
      }
      iVar2 = *(int *)(param_1 + 0x2c);
      *(int *)(param_1 + 0x2c) = iVar2 + 1;
      if (*(int *)(param_1 + 0x30) < iVar2 + 1) {
        return 0;
      }
      iVar2 = io::CodedInputStream::PushLimit(param_1,(uint)local_30);
      iVar8 = UninterpretedOption_NamePart::MergePartialFromCodedStream(this_00,param_1);
      if (iVar8 == 0) {
        return 0;
      }
      if (param_1[0x18] == (CodedInputStream)0x0) {
        return 0;
      }
      io::CodedInputStream::PopLimit(param_1,iVar2);
      if (0 < *(int *)(param_1 + 0x2c)) {
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
      }
      puVar6 = *(uint **)(param_1 + 4);
      puVar5 = *(uint **)(param_1 + 8);
      if (puVar5 <= puVar6) goto LAB_0007698a;
      if ((byte)*puVar6 != 0x12) break;
      *(byte **)(param_1 + 4) = (byte *)((int)puVar6 + 1);
    }
    if ((byte)*puVar6 != 0x1a) goto LAB_0007698a;
    *(byte **)(param_1 + 4) = (byte *)((int)puVar6 + 1);
LAB_00076b18:
    *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 2;
    psVar4 = *(string **)(this + 0x18);
    if (psVar4 == (string *)internal::kEmptyString_abi_cxx11_) {
      psVar4 = operator_new(0x18);
      *(string **)(this + 0x18) = psVar4;
      *(undefined4 *)(psVar4 + 4) = 0;
      psVar4[8] = (string)0x0;
      *(string **)psVar4 = psVar4 + 8;
    }
    iVar2 = internal::WireFormatLite::ReadString(param_1,psVar4);
    if (iVar2 == 0) {
      return 0;
    }
    puVar6 = *(uint **)(param_1 + 4);
    puVar5 = *(uint **)(param_1 + 8);
    if (puVar5 <= puVar6) goto LAB_00076996;
    if ((byte)*puVar6 != 0x20) goto LAB_0007698a;
    puVar7 = (uint *)((int)puVar6 + 1);
    *(uint **)(param_1 + 4) = puVar7;
LAB_00076ad4:
    if ((puVar7 < puVar5) && (-1 < (int)((uint)(byte)*puVar7 << 0x18))) {
      puVar6 = (uint *)((int)puVar7 + 1);
      *(uint *)(this + 0x20) = (uint)(byte)*puVar7;
      *(undefined4 *)(this + 0x24) = 0;
      *(uint **)(param_1 + 4) = puVar6;
    }
    else {
      iVar2 = io::CodedInputStream::ReadVarint64Fallback(param_1,(ulonglong *)(this + 0x20));
      if (iVar2 == 0) {
        return 0;
      }
      puVar6 = *(uint **)(param_1 + 4);
      puVar5 = *(uint **)(param_1 + 8);
    }
    *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 4;
    if ((puVar5 <= puVar6) || ((byte)*puVar6 != 0x28)) goto LAB_0007698a;
    puVar6 = (uint *)((int)puVar6 + 1);
    *(uint **)(param_1 + 4) = puVar6;
LAB_00076aa8:
    if ((puVar6 < puVar5) && (((byte)*puVar6 & 0x80) == 0)) {
      uVar3 = (uint)(byte)*puVar6;
      uVar10 = 0;
      puVar6 = (uint *)((int)puVar6 + 1);
      *(uint **)(param_1 + 4) = puVar6;
    }
    else {
      iVar2 = io::CodedInputStream::ReadVarint64Fallback(param_1,&local_30);
      if (iVar2 == 0) {
        return 0;
      }
      puVar6 = *(uint **)(param_1 + 4);
      puVar5 = *(uint **)(param_1 + 8);
      uVar3 = (uint)local_30;
      uVar10 = local_30._4_4_;
    }
    *(uint *)(this + 0x28) = uVar3;
    *(uint *)(this + 0x2c) = uVar10;
    *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 8;
    if ((puVar5 <= puVar6) || ((byte)*puVar6 != 0x31)) goto LAB_0007698a;
    puVar6 = (uint *)((int)puVar6 + 1);
    *(uint **)(param_1 + 4) = puVar6;
LAB_00076a62:
    if ((int)puVar5 - (int)puVar6 < 8) {
      iVar2 = io::CodedInputStream::ReadLittleEndian64Fallback(param_1,&local_30);
      if (iVar2 == 0) {
        return 0;
      }
      puVar6 = *(uint **)(param_1 + 4);
      puVar5 = *(uint **)(param_1 + 8);
    }
    else {
      local_30._0_4_ = *puVar6;
      local_30._4_4_ = puVar6[1];
      puVar6 = puVar6 + 2;
      *(uint **)(param_1 + 4) = puVar6;
    }
    *(uint *)(this + 0x30) = (uint)local_30;
    *(uint *)(this + 0x34) = local_30._4_4_;
    uVar3 = *(uint *)(this + 0x44) | 0x10;
    *(uint *)(this + 0x44) = uVar3;
    if (puVar5 <= puVar6) goto LAB_00076996;
    if ((byte)*puVar6 != 0x3a) goto LAB_0007698a;
    *(byte **)(param_1 + 4) = (byte *)((int)puVar6 + 1);
LAB_00076a1e:
    *(uint *)(this + 0x44) = uVar3 | 0x20;
    psVar4 = *(string **)(this + 0x38);
    if (psVar4 == (string *)internal::kEmptyString_abi_cxx11_) {
      psVar4 = operator_new(0x18);
      *(string **)(this + 0x38) = psVar4;
      *(undefined4 *)(psVar4 + 4) = 0;
      psVar4[8] = (string)0x0;
      *(string **)psVar4 = psVar4 + 8;
    }
    iVar2 = internal::WireFormatLite::ReadBytes(param_1,psVar4);
    if (iVar2 == 0) {
      return 0;
    }
    puVar6 = *(uint **)(param_1 + 4);
    puVar5 = *(uint **)(param_1 + 8);
    if (puVar6 < puVar5) goto code_r0x00076a48;
    goto LAB_00076996;
  case 3:
    if ((uVar3 & 7) == 2) goto LAB_00076b18;
    break;
  case 4:
    if ((uVar3 & 7) == 0) {
      puVar7 = *(uint **)(param_1 + 4);
      puVar5 = *(uint **)(param_1 + 8);
      goto LAB_00076ad4;
    }
    break;
  case 5:
    if ((uVar3 & 7) == 0) {
      puVar6 = *(uint **)(param_1 + 4);
      puVar5 = *(uint **)(param_1 + 8);
      goto LAB_00076aa8;
    }
    break;
  case 6:
    if ((uVar3 & 7) == 1) {
      puVar6 = *(uint **)(param_1 + 4);
      puVar5 = *(uint **)(param_1 + 8);
      goto LAB_00076a62;
    }
    break;
  case 7:
    if ((uVar3 & 7) == 2) {
      uVar3 = *(uint *)(this + 0x44);
      goto LAB_00076a1e;
    }
    break;
  case 8:
    if ((uVar3 & 7) == 2) goto LAB_000769d4;
  }
  if ((uVar3 & 7) == 4) {
    return 1;
  }
  iVar2 = internal::WireFormat::SkipField(param_1,uVar3,(UnknownFieldSet *)(this + 4));
  if (iVar2 == 0) {
    return 0;
  }
  puVar6 = *(uint **)(param_1 + 4);
  puVar5 = *(uint **)(param_1 + 8);
  goto LAB_0007698a;
code_r0x00076a48:
  if ((byte)*puVar6 == 0x42) {
    *(byte **)(param_1 + 4) = (byte *)((int)puVar6 + 1);
LAB_000769d4:
    psVar4 = *(string **)(this + 0x3c);
    *(uint *)(this + 0x44) = *(uint *)(this + 0x44) | 0x40;
    if (psVar4 == (string *)internal::kEmptyString_abi_cxx11_) {
      psVar4 = operator_new(0x18);
      *(string **)(this + 0x3c) = psVar4;
      *(undefined4 *)(psVar4 + 4) = 0;
      psVar4[8] = (string)0x0;
      *(string **)psVar4 = psVar4 + 8;
    }
    iVar2 = internal::WireFormatLite::ReadString(param_1,psVar4);
    if (iVar2 == 0) {
      return 0;
    }
    puVar6 = *(uint **)(param_1 + 4);
    puVar5 = *(uint **)(param_1 + 8);
    if ((puVar6 == puVar5) &&
       ((*(int *)(param_1 + 0x20) != 0 || (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x1c))))) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      param_1[0x18] = (CodedInputStream)0x1;
      return iVar2;
    }
  }
  goto LAB_0007698a;
}
