// 功能：实现 MergePartialFromCodedStream：复制、移动或整理数据；调用 google::protobuf::EnumDescriptorProto::MergePartialFromCodedStream、io::CodedInputStream::ReadTagFallback、operator_new、EnumOptions::EnumOptions、io::CodedInputStream::ReadVarint32Fallback，操作全局量 LAB_000783b8、LAB_000…
// 名称：MergePartialFromCodedStream
// 地址：0x783a0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumDescriptorProto::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

CodedInputStream __thiscall
google::protobuf::EnumDescriptorProto::MergePartialFromCodedStream
          (EnumDescriptorProto *this,CodedInputStream *param_1)

{
  byte bVar1;
  CodedInputStream CVar2;
  int iVar3;
  uint uVar4;
  string *psVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  EnumOptions *this_00;
  EnumValueDescriptorProto *this_01;
  uint local_24 [2];

  pbVar6 = *(byte **)(param_1 + 8);
  pbVar7 = *(byte **)(param_1 + 4);
LAB_000783b8:
  if ((pbVar7 < pbVar6) && (uVar4 = (uint)*pbVar7, -1 < (int)(uVar4 << 0x18))) {
    *(uint *)(param_1 + 0x14) = uVar4;
    *(byte **)(param_1 + 4) = pbVar7 + 1;
    if (uVar4 != 0) goto LAB_000783ce;
    return (CodedInputStream)0x1;
  }
LAB_000783c2:
  uVar4 = io::CodedInputStream::ReadTagFallback(param_1);
  *(uint *)(param_1 + 0x14) = uVar4;
  if (uVar4 == 0) {
    return (CodedInputStream)0x1;
  }
LAB_000783ce:
  uVar8 = uVar4 >> 3;
  if (uVar8 == 2) {
    if ((uVar4 & 7) == 2) goto LAB_00078444;
  }
  else if (uVar8 == 3) {
    if ((uVar4 & 7) == 2) {
LAB_000784da:
      this_00 = *(EnumOptions **)(this + 0x1c);
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 4;
      if (this_00 == (EnumOptions *)0x0) {
        this_00 = operator_new(0x3c);
        EnumOptions::EnumOptions(this_00);
        *(EnumOptions **)(this + 0x1c) = this_00;
      }
      pbVar6 = *(byte **)(param_1 + 4);
      if ((pbVar6 < *(byte **)(param_1 + 8)) && (bVar1 = *pbVar6, -1 < (int)((uint)bVar1 << 0x18)))
      {
        *(byte **)(param_1 + 4) = pbVar6 + 1;
        local_24[0] = (uint)bVar1;
      }
      else {
        iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_24);
        if (iVar3 == 0) {
          return (CodedInputStream)0x0;
        }
      }
      iVar3 = *(int *)(param_1 + 0x2c);
      *(int *)(param_1 + 0x2c) = iVar3 + 1;
      if (*(int *)(param_1 + 0x30) < iVar3 + 1) {
        return (CodedInputStream)0x0;
      }
      iVar3 = io::CodedInputStream::PushLimit(param_1,local_24[0]);
      iVar9 = EnumOptions::MergePartialFromCodedStream(this_00,param_1);
      if (iVar9 == 0) {
        return (CodedInputStream)0x0;
      }
      CVar2 = param_1[0x18];
      if (CVar2 == (CodedInputStream)0x0) {
        return (CodedInputStream)0x0;
      }
      io::CodedInputStream::PopLimit(param_1,iVar3);
      if (0 < *(int *)(param_1 + 0x2c)) {
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
      }
      pbVar7 = *(byte **)(param_1 + 4);
      pbVar6 = *(byte **)(param_1 + 8);
      if ((pbVar7 == pbVar6) &&
         ((*(int *)(param_1 + 0x20) != 0 || (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x1c)))))
      {
        *(undefined4 *)(param_1 + 0x14) = 0;
        param_1[0x18] = (CodedInputStream)0x1;
        return CVar2;
      }
      goto LAB_000783b8;
    }
  }
  else if ((uVar8 == 1) && ((uVar4 & 7) == 2)) goto code_r0x00078414;
  if ((uVar4 & 7) == 4) {
    return (CodedInputStream)0x1;
  }
  iVar3 = internal::WireFormat::SkipField(param_1,uVar4,(UnknownFieldSet *)(this + 4));
  if (iVar3 == 0) {
    return (CodedInputStream)0x0;
  }
  pbVar7 = *(byte **)(param_1 + 4);
  pbVar6 = *(byte **)(param_1 + 8);
  goto LAB_000783b8;
code_r0x00078414:
  psVar5 = *(string **)(this + 8);
  *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 1;
  if (psVar5 == (string *)internal::kEmptyString_abi_cxx11_) {
    psVar5 = operator_new(0x18);
    *(string **)psVar5 = psVar5 + 8;
    *(string **)(this + 8) = psVar5;
    *(undefined4 *)(psVar5 + 4) = 0;
    psVar5[8] = (string)0x0;
  }
  iVar3 = internal::WireFormatLite::ReadString(param_1,psVar5);
  if (iVar3 == 0) {
    return (CodedInputStream)0x0;
  }
  pbVar7 = *(byte **)(param_1 + 4);
  pbVar6 = *(byte **)(param_1 + 8);
  if (pbVar7 < pbVar6) {
    if (*pbVar7 != 0x12) goto LAB_000783b8;
    *(byte **)(param_1 + 4) = pbVar7 + 1;
LAB_00078444:
    while( true ) {
      iVar9 = *(int *)(this + 0x10);
      iVar3 = *(int *)(this + 0x14);
      if (iVar9 < iVar3) {
        *(int *)(this + 0x10) = iVar9 + 1;
        this_01 = *(EnumValueDescriptorProto **)(*(int *)(this + 0xc) + iVar9 * 4);
      }
      else {
        if (iVar3 == *(int *)(this + 0x18)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 0xc),iVar3 + 1);
          iVar3 = *(int *)(this + 0x14);
        }
        *(int *)(this + 0x14) = iVar3 + 1;
        this_01 = operator_new(0x1c);
        EnumValueDescriptorProto::EnumValueDescriptorProto(this_01);
        iVar3 = *(int *)(this + 0x10);
        *(int *)(this + 0x10) = iVar3 + 1;
        *(EnumValueDescriptorProto **)(*(int *)(this + 0xc) + iVar3 * 4) = this_01;
      }
      pbVar6 = *(byte **)(param_1 + 4);
      if ((pbVar6 < *(byte **)(param_1 + 8)) && (bVar1 = *pbVar6, -1 < (int)((uint)bVar1 << 0x18)))
      {
        *(byte **)(param_1 + 4) = pbVar6 + 1;
        iVar3 = *(int *)(param_1 + 0x2c);
        *(int *)(param_1 + 0x2c) = iVar3 + 1;
        local_24[0] = (uint)bVar1;
        if (*(int *)(param_1 + 0x30) < iVar3 + 1) {
          return (CodedInputStream)0x0;
        }
      }
      else {
        iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_24);
        if (iVar3 == 0) {
          return (CodedInputStream)0x0;
        }
        iVar3 = *(int *)(param_1 + 0x2c);
        *(int *)(param_1 + 0x2c) = iVar3 + 1;
        if (*(int *)(param_1 + 0x30) < iVar3 + 1) {
          return (CodedInputStream)0x0;
        }
      }
      iVar3 = io::CodedInputStream::PushLimit(param_1,local_24[0]);
      iVar9 = EnumValueDescriptorProto::MergePartialFromCodedStream(this_01,param_1);
      if (iVar9 == 0) {
        return (CodedInputStream)0x0;
      }
      if (param_1[0x18] == (CodedInputStream)0x0) {
        return (CodedInputStream)0x0;
      }
      io::CodedInputStream::PopLimit(param_1,iVar3);
      if (0 < *(int *)(param_1 + 0x2c)) {
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
      }
      pbVar7 = *(byte **)(param_1 + 4);
      pbVar6 = *(byte **)(param_1 + 8);
      if (pbVar6 <= pbVar7) break;
      if (*pbVar7 != 0x12) {
        if (*pbVar7 != 0x1a) goto LAB_000783b8;
        *(byte **)(param_1 + 4) = pbVar7 + 1;
        goto LAB_000784da;
      }
      *(byte **)(param_1 + 4) = pbVar7 + 1;
    }
  }
  goto LAB_000783c2;
}
