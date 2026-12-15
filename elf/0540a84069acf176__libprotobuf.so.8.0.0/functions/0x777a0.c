// 功能：实现 MergePartialFromCodedStream：复制、移动或整理数据；调用 google::protobuf::MethodDescriptorProto::MergePartialFromCodedStream、io::CodedInputStream::ReadTagFallback、operator_new、internal::WireFormatLite::ReadString、internal::WireFormat::SkipField，操作全局量 LAB_000777b8、LAB_…
// 名称：MergePartialFromCodedStream
// 地址：0x777a0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MethodDescriptorProto::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

CodedInputStream __thiscall
google::protobuf::MethodDescriptorProto::MergePartialFromCodedStream
          (MethodDescriptorProto *this,CodedInputStream *param_1)

{
  byte bVar1;
  CodedInputStream CVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  string *psVar6;
  byte *pbVar7;
  byte *pbVar8;
  MethodOptions *this_00;
  uint local_24;

  pbVar7 = *(byte **)(param_1 + 8);
  pbVar8 = *(byte **)(param_1 + 4);
LAB_000777b8:
  if ((pbVar8 < pbVar7) && (uVar5 = (uint)*pbVar8, -1 < (int)(uVar5 << 0x18))) {
    *(uint *)(param_1 + 0x14) = uVar5;
    *(byte **)(param_1 + 4) = pbVar8 + 1;
    goto joined_r0x000778c8;
  }
LAB_000777c2:
  uVar5 = io::CodedInputStream::ReadTagFallback(param_1);
  *(uint *)(param_1 + 0x14) = uVar5;
joined_r0x000778c8:
  if (uVar5 == 0) {
    return (CodedInputStream)0x1;
  }
  switch(uVar5 >> 3) {
  case 1:
    if ((uVar5 & 7) != 2) break;
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
    psVar6 = *(string **)(this + 8);
    if (psVar6 == (string *)internal::kEmptyString_abi_cxx11_) {
      psVar6 = operator_new(0x18);
      *(string **)psVar6 = psVar6 + 8;
      *(string **)(this + 8) = psVar6;
      *(undefined4 *)(psVar6 + 4) = 0;
      psVar6[8] = (string)0x0;
    }
    iVar3 = internal::WireFormatLite::ReadString(param_1,psVar6);
    if (iVar3 == 0) {
      return (CodedInputStream)0x0;
    }
    pbVar8 = *(byte **)(param_1 + 4);
    pbVar7 = *(byte **)(param_1 + 8);
    if (pbVar8 < pbVar7) goto code_r0x0007796e;
    goto LAB_000777c2;
  case 2:
    if ((uVar5 & 7) == 2) goto LAB_0007788e;
    break;
  case 3:
    if ((uVar5 & 7) == 2) goto LAB_00077832;
    break;
  case 4:
    if ((uVar5 & 7) == 2) goto LAB_000777ea;
  }
  if ((uVar5 & 7) == 4) {
    return (CodedInputStream)0x1;
  }
  iVar3 = internal::WireFormat::SkipField(param_1,uVar5,(UnknownFieldSet *)(this + 4));
  if (iVar3 == 0) {
    return (CodedInputStream)0x0;
  }
  pbVar8 = *(byte **)(param_1 + 4);
  pbVar7 = *(byte **)(param_1 + 8);
  goto LAB_000777b8;
code_r0x0007796e:
  if (*pbVar8 == 0x12) {
    *(byte **)(param_1 + 4) = pbVar8 + 1;
LAB_0007788e:
    psVar6 = *(string **)(this + 0xc);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
    if (psVar6 == (string *)internal::kEmptyString_abi_cxx11_) {
      psVar6 = operator_new(0x18);
      *(string **)psVar6 = psVar6 + 8;
      *(string **)(this + 0xc) = psVar6;
      *(undefined4 *)(psVar6 + 4) = 0;
      psVar6[8] = (string)0x0;
    }
    iVar3 = internal::WireFormatLite::ReadString(param_1,psVar6);
    if (iVar3 != 0) {
      pbVar8 = *(byte **)(param_1 + 4);
      pbVar7 = *(byte **)(param_1 + 8);
      if ((pbVar7 <= pbVar8) || (*pbVar8 != 0x1a)) goto LAB_000777b8;
      *(byte **)(param_1 + 4) = pbVar8 + 1;
LAB_00077832:
      psVar6 = *(string **)(this + 0x10);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 4;
      if (psVar6 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar6 = operator_new(0x18);
        *(string **)psVar6 = psVar6 + 8;
        *(string **)(this + 0x10) = psVar6;
        *(undefined4 *)(psVar6 + 4) = 0;
        psVar6[8] = (string)0x0;
      }
      iVar3 = internal::WireFormatLite::ReadString(param_1,psVar6);
      if (iVar3 != 0) {
        pbVar8 = *(byte **)(param_1 + 4);
        pbVar7 = *(byte **)(param_1 + 8);
        if ((pbVar7 <= pbVar8) || (*pbVar8 != 0x22)) goto LAB_000777b8;
        *(byte **)(param_1 + 4) = pbVar8 + 1;
LAB_000777ea:
        this_00 = *(MethodOptions **)(this + 0x14);
        *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 8;
        if (this_00 == (MethodOptions *)0x0) {
          this_00 = operator_new(0x38);
          MethodOptions::MethodOptions(this_00);
          *(MethodOptions **)(this + 0x14) = this_00;
        }
        pbVar7 = *(byte **)(param_1 + 4);
        if ((pbVar7 < *(byte **)(param_1 + 8)) && (bVar1 = *pbVar7, -1 < (int)((uint)bVar1 << 0x18))
           ) {
          *(byte **)(param_1 + 4) = pbVar7 + 1;
          local_24 = (uint)bVar1;
        }
        else {
          iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_24);
          if (iVar3 == 0) {
            return (CodedInputStream)0x0;
          }
        }
        iVar3 = *(int *)(param_1 + 0x2c);
        *(int *)(param_1 + 0x2c) = iVar3 + 1;
        if (iVar3 + 1 <= *(int *)(param_1 + 0x30)) {
          iVar3 = io::CodedInputStream::PushLimit(param_1,local_24);
          iVar4 = MethodOptions::MergePartialFromCodedStream(this_00,param_1);
          if ((iVar4 != 0) && (CVar2 = param_1[0x18], CVar2 != (CodedInputStream)0x0)) {
            io::CodedInputStream::PopLimit(param_1,iVar3);
            if (0 < *(int *)(param_1 + 0x2c)) {
              *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
            }
            pbVar8 = *(byte **)(param_1 + 4);
            pbVar7 = *(byte **)(param_1 + 8);
            if ((pbVar8 == pbVar7) &&
               ((*(int *)(param_1 + 0x20) != 0 ||
                (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x1c))))) {
              *(undefined4 *)(param_1 + 0x14) = 0;
              param_1[0x18] = (CodedInputStream)0x1;
              return CVar2;
            }
            goto LAB_000777b8;
          }
        }
      }
    }
    return (CodedInputStream)0x0;
  }
  goto LAB_000777b8;
}
