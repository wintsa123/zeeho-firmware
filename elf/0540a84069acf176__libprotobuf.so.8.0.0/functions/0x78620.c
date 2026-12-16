// 功能：实现 MergePartialFromCodedStream：复制、移动或整理数据；调用 google::protobuf::MessageOptions::MergePartialFromCodedStream、io::CodedInputStream::ReadTagFallback、internal::WireFormat::SkipField、io::CodedInputStream::ReadVarint32Fallback、internal::ExtensionSet::ParseField，操作…
// 名称：MergePartialFromCodedStream
// 地址：0x78620
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageOptions::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

CodedInputStream __thiscall
google::protobuf::MessageOptions::MergePartialFromCodedStream
          (MessageOptions *this,CodedInputStream *param_1)

{
  byte bVar1;
  CodedInputStream CVar2;
  byte *pbVar3;
  int iVar4;
  UninterpretedOption *this_00;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint local_2c [2];

  pbVar6 = *(byte **)(param_1 + 4);
  pbVar3 = *(byte **)(param_1 + 8);
LAB_0007863a:
  if ((pbVar6 < pbVar3) && (uVar5 = (uint)*pbVar6, -1 < (int)(uVar5 << 0x18))) {
    *(uint *)(param_1 + 0x14) = uVar5;
    *(byte **)(param_1 + 4) = pbVar6 + 1;
  }
  else {
    uVar5 = io::CodedInputStream::ReadTagFallback(param_1);
    *(uint *)(param_1 + 0x14) = uVar5;
  }
  if (uVar5 == 0) {
    return (CodedInputStream)0x1;
  }
  uVar7 = uVar5 >> 3;
  if (uVar7 == 2) {
    if ((uVar5 & 7) != 0) {
LAB_0007869c:
      if ((uVar5 & 7) == 4) {
        return (CodedInputStream)0x1;
      }
LAB_000786a2:
      iVar4 = internal::WireFormat::SkipField(param_1,uVar5,(UnknownFieldSet *)(this + 0x1c));
joined_r0x00078688:
      if (iVar4 == 0) {
        return (CodedInputStream)0x0;
      }
      pbVar6 = *(byte **)(param_1 + 4);
      pbVar3 = *(byte **)(param_1 + 8);
      goto LAB_0007863a;
    }
    pbVar6 = *(byte **)(param_1 + 4);
    pbVar3 = *(byte **)(param_1 + 8);
LAB_00078718:
    if (pbVar6 < pbVar3) {
      bVar1 = *pbVar6;
      if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_00078728;
      pbVar6 = pbVar6 + 1;
      *(byte **)(param_1 + 4) = pbVar6;
      uVar5 = (uint)bVar1;
    }
    else {
LAB_00078728:
      iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_2c);
      if (iVar4 == 0) {
        return (CodedInputStream)0x0;
      }
      pbVar6 = *(byte **)(param_1 + 4);
      pbVar3 = *(byte **)(param_1 + 8);
      uVar5 = local_2c[0];
    }
    this[0x31] = (MessageOptions)(uVar5 != 0);
    *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 2;
    if ((((int)pbVar3 - (int)pbVar6 < 2) || (*pbVar6 != 0xba)) || (pbVar6[1] != 0x3e))
    goto LAB_0007863a;
    *(byte **)(param_1 + 4) = pbVar6 + 2;
  }
  else {
    if (uVar7 != 999) {
      if (uVar7 != 1) {
        if ((uVar5 & 7) == 4) {
          return (CodedInputStream)0x1;
        }
        if (uVar5 < 8000) goto LAB_000786a2;
        iVar4 = internal::ExtensionSet::ParseField
                          ((ExtensionSet *)(this + 4),uVar5,param_1,default_instance_,
                           (UnknownFieldSet *)(this + 0x1c));
        goto joined_r0x00078688;
      }
      if ((uVar5 & 7) != 0) goto LAB_0007869c;
      pbVar6 = *(byte **)(param_1 + 4);
      pbVar3 = *(byte **)(param_1 + 8);
      if (pbVar6 < pbVar3) {
        bVar1 = *pbVar6;
        if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_000786d6;
        pbVar6 = pbVar6 + 1;
        *(byte **)(param_1 + 4) = pbVar6;
        uVar5 = (uint)bVar1;
      }
      else {
LAB_000786d6:
        iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_2c);
        if (iVar4 == 0) {
          return (CodedInputStream)0x0;
        }
        pbVar6 = *(byte **)(param_1 + 4);
        pbVar3 = *(byte **)(param_1 + 8);
        uVar5 = local_2c[0];
      }
      this[0x30] = (MessageOptions)(uVar5 != 0);
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 1;
      if ((pbVar6 < pbVar3) && (*pbVar6 == 0x10)) {
        pbVar6 = pbVar6 + 1;
        *(byte **)(param_1 + 4) = pbVar6;
        goto LAB_00078718;
      }
      goto LAB_0007863a;
    }
    if ((uVar5 & 7) != 2) goto LAB_0007869c;
  }
  while( true ) {
    iVar8 = *(int *)(this + 0x24);
    iVar4 = *(int *)(this + 0x28);
    if (iVar8 < iVar4) {
      *(int *)(this + 0x24) = iVar8 + 1;
      this_00 = *(UninterpretedOption **)(*(int *)(this + 0x20) + iVar8 * 4);
    }
    else {
      if (iVar4 == *(int *)(this + 0x2c)) {
        internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 0x20),iVar4 + 1);
        iVar4 = *(int *)(this + 0x28);
      }
      *(int *)(this + 0x28) = iVar4 + 1;
      this_00 = operator_new(0x48);
      UninterpretedOption::UninterpretedOption(this_00);
      iVar4 = *(int *)(this + 0x24);
      *(int *)(this + 0x24) = iVar4 + 1;
      *(UninterpretedOption **)(*(int *)(this + 0x20) + iVar4 * 4) = this_00;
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
    iVar8 = UninterpretedOption::MergePartialFromCodedStream(this_00,param_1);
    if (iVar8 == 0) {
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
    pbVar6 = *(byte **)(param_1 + 4);
    pbVar3 = *(byte **)(param_1 + 8);
    if ((((int)pbVar3 - (int)pbVar6 < 2) || (*pbVar6 != 0xba)) || (pbVar6[1] != 0x3e)) break;
    *(byte **)(param_1 + 4) = pbVar6 + 2;
  }
  if ((pbVar6 == pbVar3) &&
     ((*(int *)(param_1 + 0x20) != 0 || (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x1c))))) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    param_1[0x18] = (CodedInputStream)0x1;
    return CVar2;
  }
  goto LAB_0007863a;
}
