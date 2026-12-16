// 功能：实现 MergePartialFromCodedStream：复制、移动或整理数据；调用 google::protobuf::FieldDescriptorProto::MergePartialFromCodedStream、io::CodedInputStream::ReadTagFallback、operator_new、internal::WireFormatLite::ReadString、internal::WireFormat::SkipField，操作全局量 LAB_00078c8e、LAB_0…
// 名称：MergePartialFromCodedStream
// 地址：0x78c74
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldDescriptorProto::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

CodedInputStream __thiscall
google::protobuf::FieldDescriptorProto::MergePartialFromCodedStream
          (FieldDescriptorProto *this,CodedInputStream *param_1)

{
  byte bVar1;
  CodedInputStream CVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  string *psVar7;
  byte *pbVar8;
  UnknownFieldSet *pUVar9;
  FieldOptions *this_00;
  uint local_24;

  pbVar3 = *(byte **)(param_1 + 8);
  pUVar9 = (UnknownFieldSet *)(this + 4);
  pbVar8 = *(byte **)(param_1 + 4);
LAB_00078c8e:
  if ((pbVar8 < pbVar3) && (uVar6 = (uint)*pbVar8, -1 < (int)(uVar6 << 0x18))) {
    *(uint *)(param_1 + 0x14) = uVar6;
    *(byte **)(param_1 + 4) = pbVar8 + 1;
    goto joined_r0x00078f18;
  }
LAB_00078c9a:
  uVar6 = io::CodedInputStream::ReadTagFallback(param_1);
  *(uint *)(param_1 + 0x14) = uVar6;
joined_r0x00078f18:
  if (uVar6 == 0) {
    return (CodedInputStream)0x1;
  }
  switch(uVar6 >> 3) {
  case 1:
    if ((uVar6 & 7) != 2) break;
    psVar7 = *(string **)(this + 8);
    *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 1;
    if (psVar7 == (string *)internal::kEmptyString_abi_cxx11_) {
      psVar7 = operator_new(0x18);
      *(string **)psVar7 = psVar7 + 8;
      *(string **)(this + 8) = psVar7;
      *(undefined4 *)(psVar7 + 4) = 0;
      psVar7[8] = (string)0x0;
    }
    iVar4 = internal::WireFormatLite::ReadString(param_1,psVar7);
    if (iVar4 == 0) {
      return (CodedInputStream)0x0;
    }
    pbVar8 = *(byte **)(param_1 + 4);
    pbVar3 = *(byte **)(param_1 + 8);
    if (pbVar8 < pbVar3) goto code_r0x00078fc0;
    goto LAB_00078c9a;
  case 2:
    if ((uVar6 & 7) == 2) goto LAB_00078ea6;
    break;
  case 3:
    if ((uVar6 & 7) == 0) {
      pbVar8 = *(byte **)(param_1 + 4);
      pbVar3 = *(byte **)(param_1 + 8);
      goto LAB_00078d58;
    }
    break;
  case 4:
    if ((uVar6 & 7) == 0) {
      pbVar8 = *(byte **)(param_1 + 4);
      pbVar3 = *(byte **)(param_1 + 8);
      goto LAB_00078dda;
    }
    break;
  case 5:
    if ((uVar6 & 7) == 0) {
      pbVar8 = *(byte **)(param_1 + 4);
      pbVar3 = *(byte **)(param_1 + 8);
      goto LAB_00078da2;
    }
    break;
  case 6:
    if ((uVar6 & 7) == 2) goto LAB_00078e5c;
    break;
  case 7:
    if ((uVar6 & 7) == 2) goto LAB_00078d1e;
    break;
  case 8:
    if ((uVar6 & 7) == 2) goto LAB_00078cd2;
  }
  if ((uVar6 & 7) == 4) {
    return (CodedInputStream)0x1;
  }
  iVar4 = internal::WireFormat::SkipField(param_1,uVar6,pUVar9);
  if (iVar4 == 0) {
    return (CodedInputStream)0x0;
  }
  pbVar8 = *(byte **)(param_1 + 4);
  pbVar3 = *(byte **)(param_1 + 8);
  goto LAB_00078c8e;
code_r0x00078fc0:
  if (*pbVar8 != 0x12) goto LAB_00078c8e;
  *(byte **)(param_1 + 4) = pbVar8 + 1;
LAB_00078ea6:
  psVar7 = *(string **)(this + 0x18);
  *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x20;
  if (psVar7 == (string *)internal::kEmptyString_abi_cxx11_) {
    psVar7 = operator_new(0x18);
    *(string **)psVar7 = psVar7 + 8;
    *(string **)(this + 0x18) = psVar7;
    *(undefined4 *)(psVar7 + 4) = 0;
    psVar7[8] = (string)0x0;
  }
  iVar4 = internal::WireFormatLite::ReadString(param_1,psVar7);
  if (iVar4 == 0) {
    return (CodedInputStream)0x0;
  }
  pbVar8 = *(byte **)(param_1 + 4);
  pbVar3 = *(byte **)(param_1 + 8);
  if ((pbVar3 <= pbVar8) || (*pbVar8 != 0x18)) goto LAB_00078c8e;
  pbVar8 = pbVar8 + 1;
  *(byte **)(param_1 + 4) = pbVar8;
LAB_00078d58:
  if (pbVar8 < pbVar3) {
    bVar1 = *pbVar8;
    if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_00078d68;
    pbVar8 = pbVar8 + 1;
    *(byte **)(param_1 + 4) = pbVar8;
    uVar6 = (uint)bVar1;
  }
  else {
LAB_00078d68:
    iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_24);
    if (iVar4 == 0) {
      return (CodedInputStream)0x0;
    }
    pbVar8 = *(byte **)(param_1 + 4);
    pbVar3 = *(byte **)(param_1 + 8);
    uVar6 = local_24;
  }
  *(uint *)(this + 0xc) = uVar6;
  *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 2;
  if ((pbVar3 <= pbVar8) || (*pbVar8 != 0x20)) goto LAB_00078c8e;
  pbVar8 = pbVar8 + 1;
  *(byte **)(param_1 + 4) = pbVar8;
LAB_00078dda:
  if (pbVar8 < pbVar3) {
    bVar1 = *pbVar8;
    if ((bVar1 & 0x80) != 0) goto LAB_00078dee;
    *(byte **)(param_1 + 4) = pbVar8 + 1;
    uVar6 = (uint)bVar1;
  }
  else {
LAB_00078dee:
    iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_24);
    if (iVar4 == 0) {
      return (CodedInputStream)0x0;
    }
    uVar6 = local_24;
  }
  iVar4 = FieldDescriptorProto_Label_IsValid(uVar6);
  if (iVar4 == 0) {
    UnknownFieldSet::AddVarint((int)pUVar9,(longlong)(int)uVar6);
  }
  else {
    *(uint *)(this + 0x10) = uVar6;
    *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 4;
  }
  pbVar8 = *(byte **)(param_1 + 4);
  pbVar3 = *(byte **)(param_1 + 8);
  if ((pbVar3 <= pbVar8) || (*pbVar8 != 0x28)) goto LAB_00078c8e;
  pbVar8 = pbVar8 + 1;
  *(byte **)(param_1 + 4) = pbVar8;
LAB_00078da2:
  if (pbVar8 < pbVar3) {
    bVar1 = *pbVar8;
    if ((bVar1 & 0x80) == 0) {
      *(byte **)(param_1 + 4) = pbVar8 + 1;
      uVar6 = (uint)bVar1;
      goto LAB_00078ee0;
    }
  }
  iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_24);
  if (iVar4 == 0) {
    return (CodedInputStream)0x0;
  }
  uVar6 = local_24;
LAB_00078ee0:
  iVar4 = FieldDescriptorProto_Type_IsValid(uVar6);
  if (iVar4 == 0) {
    UnknownFieldSet::AddVarint((int)pUVar9,(longlong)(int)uVar6);
  }
  else {
    *(uint *)(this + 0x24) = uVar6;
    *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 8;
  }
  pbVar8 = *(byte **)(param_1 + 4);
  pbVar3 = *(byte **)(param_1 + 8);
  if ((pbVar8 < pbVar3) && (*pbVar8 == 0x32)) {
    *(byte **)(param_1 + 4) = pbVar8 + 1;
LAB_00078e5c:
    psVar7 = *(string **)(this + 0x14);
    *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x10;
    if (psVar7 == (string *)internal::kEmptyString_abi_cxx11_) {
      psVar7 = operator_new(0x18);
      *(string **)psVar7 = psVar7 + 8;
      *(string **)(this + 0x14) = psVar7;
      *(undefined4 *)(psVar7 + 4) = 0;
      psVar7[8] = (string)0x0;
    }
    iVar4 = internal::WireFormatLite::ReadString(param_1,psVar7);
    if (iVar4 != 0) {
      pbVar8 = *(byte **)(param_1 + 4);
      pbVar3 = *(byte **)(param_1 + 8);
      if ((pbVar3 <= pbVar8) || (*pbVar8 != 0x3a)) goto LAB_00078c8e;
      *(byte **)(param_1 + 4) = pbVar8 + 1;
LAB_00078d1e:
      psVar7 = *(string **)(this + 0x1c);
      *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x40;
      if (psVar7 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar7 = operator_new(0x18);
        *(string **)psVar7 = psVar7 + 8;
        *(string **)(this + 0x1c) = psVar7;
        *(undefined4 *)(psVar7 + 4) = 0;
        psVar7[8] = (string)0x0;
      }
      iVar4 = internal::WireFormatLite::ReadString(param_1,psVar7);
      if (iVar4 != 0) {
        pbVar8 = *(byte **)(param_1 + 4);
        pbVar3 = *(byte **)(param_1 + 8);
        if ((pbVar3 <= pbVar8) || (*pbVar8 != 0x42)) goto LAB_00078c8e;
        *(byte **)(param_1 + 4) = pbVar8 + 1;
LAB_00078cd2:
        this_00 = *(FieldOptions **)(this + 0x20);
        *(uint *)(this + 0x2c) = *(uint *)(this + 0x2c) | 0x80;
        if (this_00 == (FieldOptions *)0x0) {
          this_00 = operator_new(0x44);
          FieldOptions::FieldOptions(this_00);
          *(FieldOptions **)(this + 0x20) = this_00;
        }
        pbVar3 = *(byte **)(param_1 + 4);
        if ((pbVar3 < *(byte **)(param_1 + 8)) && (bVar1 = *pbVar3, -1 < (int)((uint)bVar1 << 0x18))
           ) {
          *(byte **)(param_1 + 4) = pbVar3 + 1;
          local_24 = (uint)bVar1;
        }
        else {
          iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_24);
          if (iVar4 == 0) {
            return (CodedInputStream)0x0;
          }
        }
        iVar4 = *(int *)(param_1 + 0x2c);
        *(int *)(param_1 + 0x2c) = iVar4 + 1;
        if (iVar4 + 1 <= *(int *)(param_1 + 0x30)) {
          iVar4 = io::CodedInputStream::PushLimit(param_1,local_24);
          iVar5 = FieldOptions::MergePartialFromCodedStream(this_00,param_1);
          if ((iVar5 != 0) && (CVar2 = param_1[0x18], CVar2 != (CodedInputStream)0x0)) {
            io::CodedInputStream::PopLimit(param_1,iVar4);
            if (0 < *(int *)(param_1 + 0x2c)) {
              *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
            }
            pbVar8 = *(byte **)(param_1 + 4);
            pbVar3 = *(byte **)(param_1 + 8);
            if ((pbVar8 == pbVar3) &&
               ((*(int *)(param_1 + 0x20) != 0 ||
                (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x1c))))) {
              *(undefined4 *)(param_1 + 0x14) = 0;
              param_1[0x18] = (CodedInputStream)0x1;
              return CVar2;
            }
            goto LAB_00078c8e;
          }
        }
      }
    }
    return (CodedInputStream)0x0;
  }
  goto LAB_00078c8e;
}
