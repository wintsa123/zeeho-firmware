// 功能：实现 MergePartialFromCodedStream：复制、移动或整理数据；调用 google::protobuf::DescriptorProto::MergePartialFromCodedStream、io::CodedInputStream::ReadTagFallback、operator_new、internal::WireFormatLite::ReadString、internal::WireFormat::SkipField，操作全局量 LAB_00079090、LAB_000790…
// 名称：MergePartialFromCodedStream
// 地址：0x79078
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

CodedInputStream __thiscall
google::protobuf::DescriptorProto::MergePartialFromCodedStream
          (DescriptorProto *this,CodedInputStream *param_1)

{
  byte bVar1;
  CodedInputStream CVar2;
  int iVar3;
  DescriptorProto_ExtensionRange *this_00;
  FieldDescriptorProto *pFVar4;
  EnumDescriptorProto *this_01;
  DescriptorProto *this_02;
  int iVar5;
  uint uVar6;
  string *psVar7;
  byte *pbVar8;
  byte *pbVar9;
  MessageOptions *this_03;
  uint local_24;

  pbVar8 = *(byte **)(param_1 + 8);
  pbVar9 = *(byte **)(param_1 + 4);
LAB_00079090:
  if ((pbVar9 < pbVar8) && (uVar6 = (uint)*pbVar9, -1 < (int)(uVar6 << 0x18))) {
    *(uint *)(param_1 + 0x14) = uVar6;
    *(byte **)(param_1 + 4) = pbVar9 + 1;
    goto LAB_000790a6;
  }
LAB_0007909c:
  uVar6 = io::CodedInputStream::ReadTagFallback(param_1);
  *(uint *)(param_1 + 0x14) = uVar6;
LAB_000790a6:
  if (uVar6 == 0) {
    return (CodedInputStream)0x1;
  }
  switch(uVar6 >> 3) {
  case 1:
    if ((uVar6 & 7) != 2) break;
    psVar7 = *(string **)(this + 8);
    *(uint *)(this + 100) = *(uint *)(this + 100) | 1;
    if (psVar7 == (string *)internal::kEmptyString_abi_cxx11_) {
      psVar7 = operator_new(0x18);
      *(string **)psVar7 = psVar7 + 8;
      *(string **)(this + 8) = psVar7;
      *(undefined4 *)(psVar7 + 4) = 0;
      psVar7[8] = (string)0x0;
    }
    iVar3 = internal::WireFormatLite::ReadString(param_1,psVar7);
    if (iVar3 == 0) {
      return (CodedInputStream)0x0;
    }
    pbVar9 = *(byte **)(param_1 + 4);
    pbVar8 = *(byte **)(param_1 + 8);
    if (pbVar9 < pbVar8) goto code_r0x00079440;
    goto LAB_0007909c;
  case 2:
    if ((uVar6 & 7) == 2) goto LAB_0007944c;
    break;
  case 3:
    if ((uVar6 & 7) == 2) goto LAB_00079358;
    break;
  case 4:
    if ((uVar6 & 7) == 2) goto LAB_0007929c;
    break;
  case 5:
    if ((uVar6 & 7) == 2) goto LAB_00079136;
    break;
  case 6:
    if ((uVar6 & 7) == 2) goto LAB_000791de;
    break;
  case 7:
    if ((uVar6 & 7) == 2) goto LAB_000790d0;
  }
  if ((uVar6 & 7) == 4) {
    return (CodedInputStream)0x1;
  }
  iVar3 = internal::WireFormat::SkipField(param_1,uVar6,(UnknownFieldSet *)(this + 4));
  if (iVar3 == 0) {
    return (CodedInputStream)0x0;
  }
  pbVar9 = *(byte **)(param_1 + 4);
  pbVar8 = *(byte **)(param_1 + 8);
  goto LAB_00079090;
code_r0x00079440:
  if (*pbVar9 == 0x12) {
    *(byte **)(param_1 + 4) = pbVar9 + 1;
LAB_0007944c:
    while( true ) {
      iVar5 = *(int *)(this + 0x10);
      iVar3 = *(int *)(this + 0x14);
      if (iVar5 < iVar3) {
        *(int *)(this + 0x10) = iVar5 + 1;
        pFVar4 = *(FieldDescriptorProto **)(*(int *)(this + 0xc) + iVar5 * 4);
      }
      else {
        if (iVar3 == *(int *)(this + 0x18)) {
          internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 0xc),iVar3 + 1);
          iVar3 = *(int *)(this + 0x14);
        }
        *(int *)(this + 0x14) = iVar3 + 1;
        pFVar4 = operator_new(0x30);
        FieldDescriptorProto::FieldDescriptorProto(pFVar4);
        iVar3 = *(int *)(this + 0x10);
        *(int *)(this + 0x10) = iVar3 + 1;
        *(FieldDescriptorProto **)(*(int *)(this + 0xc) + iVar3 * 4) = pFVar4;
      }
      pbVar8 = *(byte **)(param_1 + 4);
      if ((pbVar8 < *(byte **)(param_1 + 8)) && (bVar1 = *pbVar8, -1 < (int)((uint)bVar1 << 0x18)))
      {
        *(byte **)(param_1 + 4) = pbVar8 + 1;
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
      if (*(int *)(param_1 + 0x30) < iVar3 + 1) {
        return (CodedInputStream)0x0;
      }
      iVar3 = io::CodedInputStream::PushLimit(param_1,local_24);
      iVar5 = FieldDescriptorProto::MergePartialFromCodedStream(pFVar4,param_1);
      if (iVar5 == 0) {
        return (CodedInputStream)0x0;
      }
      if (param_1[0x18] == (CodedInputStream)0x0) {
        return (CodedInputStream)0x0;
      }
      io::CodedInputStream::PopLimit(param_1,iVar3);
      if (0 < *(int *)(param_1 + 0x2c)) {
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
      }
      pbVar9 = *(byte **)(param_1 + 4);
      pbVar8 = *(byte **)(param_1 + 8);
      if (pbVar8 <= pbVar9) goto LAB_00079090;
      if (*pbVar9 != 0x12) break;
      *(byte **)(param_1 + 4) = pbVar9 + 1;
    }
    if (*pbVar9 == 0x1a) {
      *(byte **)(param_1 + 4) = pbVar9 + 1;
LAB_00079358:
      while( true ) {
        iVar5 = *(int *)(this + 0x30);
        iVar3 = *(int *)(this + 0x34);
        if (iVar5 < iVar3) {
          *(int *)(this + 0x30) = iVar5 + 1;
          this_02 = *(DescriptorProto **)(*(int *)(this + 0x2c) + iVar5 * 4);
        }
        else {
          if (iVar3 == *(int *)(this + 0x38)) {
            internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 0x2c),iVar3 + 1)
            ;
            iVar3 = *(int *)(this + 0x34);
          }
          *(int *)(this + 0x34) = iVar3 + 1;
          this_02 = operator_new(0x68);
          DescriptorProto(this_02);
          iVar3 = *(int *)(this + 0x30);
          *(int *)(this + 0x30) = iVar3 + 1;
          *(DescriptorProto **)(*(int *)(this + 0x2c) + iVar3 * 4) = this_02;
        }
        pbVar8 = *(byte **)(param_1 + 4);
        if ((pbVar8 < *(byte **)(param_1 + 8)) && (bVar1 = *pbVar8, -1 < (int)((uint)bVar1 << 0x18))
           ) {
          *(byte **)(param_1 + 4) = pbVar8 + 1;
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
        if (*(int *)(param_1 + 0x30) < iVar3 + 1) {
          return (CodedInputStream)0x0;
        }
        iVar3 = io::CodedInputStream::PushLimit(param_1,local_24);
        iVar5 = MergePartialFromCodedStream(this_02,param_1);
        if (iVar5 == 0) {
          return (CodedInputStream)0x0;
        }
        if (param_1[0x18] == (CodedInputStream)0x0) {
          return (CodedInputStream)0x0;
        }
        io::CodedInputStream::PopLimit(param_1,iVar3);
        if (0 < *(int *)(param_1 + 0x2c)) {
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
        }
        pbVar9 = *(byte **)(param_1 + 4);
        pbVar8 = *(byte **)(param_1 + 8);
        if (pbVar8 <= pbVar9) goto LAB_00079090;
        if (*pbVar9 != 0x1a) break;
        *(byte **)(param_1 + 4) = pbVar9 + 1;
      }
      if (*pbVar9 == 0x22) {
        *(byte **)(param_1 + 4) = pbVar9 + 1;
LAB_0007929c:
        while( true ) {
          iVar5 = *(int *)(this + 0x40);
          iVar3 = *(int *)(this + 0x44);
          if (iVar5 < iVar3) {
            *(int *)(this + 0x40) = iVar5 + 1;
            this_01 = *(EnumDescriptorProto **)(*(int *)(this + 0x3c) + iVar5 * 4);
          }
          else {
            if (iVar3 == *(int *)(this + 0x48)) {
              internal::RepeatedPtrFieldBase::Reserve
                        ((RepeatedPtrFieldBase *)(this + 0x3c),iVar3 + 1);
              iVar3 = *(int *)(this + 0x44);
            }
            *(int *)(this + 0x44) = iVar3 + 1;
            this_01 = operator_new(0x28);
            EnumDescriptorProto::EnumDescriptorProto(this_01);
            iVar3 = *(int *)(this + 0x40);
            *(int *)(this + 0x40) = iVar3 + 1;
            *(EnumDescriptorProto **)(*(int *)(this + 0x3c) + iVar3 * 4) = this_01;
          }
          pbVar8 = *(byte **)(param_1 + 4);
          if ((pbVar8 < *(byte **)(param_1 + 8)) &&
             (bVar1 = *pbVar8, -1 < (int)((uint)bVar1 << 0x18))) {
            *(byte **)(param_1 + 4) = pbVar8 + 1;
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
          if (*(int *)(param_1 + 0x30) < iVar3 + 1) {
            return (CodedInputStream)0x0;
          }
          iVar3 = io::CodedInputStream::PushLimit(param_1,local_24);
          iVar5 = EnumDescriptorProto::MergePartialFromCodedStream(this_01,param_1);
          if (iVar5 == 0) {
            return (CodedInputStream)0x0;
          }
          if (param_1[0x18] == (CodedInputStream)0x0) {
            return (CodedInputStream)0x0;
          }
          io::CodedInputStream::PopLimit(param_1,iVar3);
          if (0 < *(int *)(param_1 + 0x2c)) {
            *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
          }
          pbVar9 = *(byte **)(param_1 + 4);
          pbVar8 = *(byte **)(param_1 + 8);
          if (pbVar8 <= pbVar9) goto LAB_00079090;
          if (*pbVar9 != 0x22) break;
          *(byte **)(param_1 + 4) = pbVar9 + 1;
        }
        if (*pbVar9 == 0x2a) {
          *(byte **)(param_1 + 4) = pbVar9 + 1;
LAB_00079136:
          while( true ) {
            iVar5 = *(int *)(this + 0x50);
            iVar3 = *(int *)(this + 0x54);
            if (iVar5 < iVar3) {
              *(int *)(this + 0x50) = iVar5 + 1;
              this_00 = *(DescriptorProto_ExtensionRange **)(*(int *)(this + 0x4c) + iVar5 * 4);
            }
            else {
              if (iVar3 == *(int *)(this + 0x58)) {
                internal::RepeatedPtrFieldBase::Reserve
                          ((RepeatedPtrFieldBase *)(this + 0x4c),iVar3 + 1);
                iVar3 = *(int *)(this + 0x54);
              }
              *(int *)(this + 0x54) = iVar3 + 1;
              this_00 = operator_new(0x18);
              DescriptorProto_ExtensionRange::DescriptorProto_ExtensionRange(this_00);
              iVar3 = *(int *)(this + 0x50);
              *(int *)(this + 0x50) = iVar3 + 1;
              *(DescriptorProto_ExtensionRange **)(*(int *)(this + 0x4c) + iVar3 * 4) = this_00;
            }
            pbVar8 = *(byte **)(param_1 + 4);
            if ((pbVar8 < *(byte **)(param_1 + 8)) &&
               (bVar1 = *pbVar8, -1 < (int)((uint)bVar1 << 0x18))) {
              *(byte **)(param_1 + 4) = pbVar8 + 1;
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
            if (*(int *)(param_1 + 0x30) < iVar3 + 1) {
              return (CodedInputStream)0x0;
            }
            iVar3 = io::CodedInputStream::PushLimit(param_1,local_24);
            iVar5 = DescriptorProto_ExtensionRange::MergePartialFromCodedStream(this_00,param_1);
            if (iVar5 == 0) {
              return (CodedInputStream)0x0;
            }
            if (param_1[0x18] == (CodedInputStream)0x0) {
              return (CodedInputStream)0x0;
            }
            io::CodedInputStream::PopLimit(param_1,iVar3);
            if (0 < *(int *)(param_1 + 0x2c)) {
              *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
            }
            pbVar9 = *(byte **)(param_1 + 4);
            pbVar8 = *(byte **)(param_1 + 8);
            if (pbVar8 <= pbVar9) goto LAB_00079090;
            if (*pbVar9 != 0x2a) break;
            *(byte **)(param_1 + 4) = pbVar9 + 1;
          }
          if (*pbVar9 == 0x32) {
            *(byte **)(param_1 + 4) = pbVar9 + 1;
LAB_000791de:
            while( true ) {
              iVar5 = *(int *)(this + 0x20);
              iVar3 = *(int *)(this + 0x24);
              if (iVar5 < iVar3) {
                *(int *)(this + 0x20) = iVar5 + 1;
                pFVar4 = *(FieldDescriptorProto **)(*(int *)(this + 0x1c) + iVar5 * 4);
              }
              else {
                if (iVar3 == *(int *)(this + 0x28)) {
                  internal::RepeatedPtrFieldBase::Reserve
                            ((RepeatedPtrFieldBase *)(this + 0x1c),iVar3 + 1);
                  iVar3 = *(int *)(this + 0x24);
                }
                *(int *)(this + 0x24) = iVar3 + 1;
                pFVar4 = operator_new(0x30);
                FieldDescriptorProto::FieldDescriptorProto(pFVar4);
                iVar3 = *(int *)(this + 0x20);
                *(int *)(this + 0x20) = iVar3 + 1;
                *(FieldDescriptorProto **)(*(int *)(this + 0x1c) + iVar3 * 4) = pFVar4;
              }
              pbVar8 = *(byte **)(param_1 + 4);
              if ((pbVar8 < *(byte **)(param_1 + 8)) &&
                 (bVar1 = *pbVar8, -1 < (int)((uint)bVar1 << 0x18))) {
                *(byte **)(param_1 + 4) = pbVar8 + 1;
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
              if (*(int *)(param_1 + 0x30) < iVar3 + 1) {
                return (CodedInputStream)0x0;
              }
              iVar3 = io::CodedInputStream::PushLimit(param_1,local_24);
              iVar5 = FieldDescriptorProto::MergePartialFromCodedStream(pFVar4,param_1);
              if (iVar5 == 0) {
                return (CodedInputStream)0x0;
              }
              if (param_1[0x18] == (CodedInputStream)0x0) {
                return (CodedInputStream)0x0;
              }
              io::CodedInputStream::PopLimit(param_1,iVar3);
              if (0 < *(int *)(param_1 + 0x2c)) {
                *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
              }
              pbVar9 = *(byte **)(param_1 + 4);
              pbVar8 = *(byte **)(param_1 + 8);
              if (pbVar8 <= pbVar9) goto LAB_00079090;
              if (*pbVar9 != 0x32) break;
              *(byte **)(param_1 + 4) = pbVar9 + 1;
            }
            if (*pbVar9 == 0x3a) {
              *(byte **)(param_1 + 4) = pbVar9 + 1;
LAB_000790d0:
              this_03 = *(MessageOptions **)(this + 0x5c);
              *(uint *)(this + 100) = *(uint *)(this + 100) | 0x40;
              if (this_03 == (MessageOptions *)0x0) {
                this_03 = operator_new(0x3c);
                MessageOptions::MessageOptions(this_03);
                *(MessageOptions **)(this + 0x5c) = this_03;
              }
              pbVar8 = *(byte **)(param_1 + 4);
              if ((pbVar8 < *(byte **)(param_1 + 8)) &&
                 (bVar1 = *pbVar8, -1 < (int)((uint)bVar1 << 0x18))) {
                *(byte **)(param_1 + 4) = pbVar8 + 1;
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
                iVar5 = MessageOptions::MergePartialFromCodedStream(this_03,param_1);
                if ((iVar5 != 0) && (CVar2 = param_1[0x18], CVar2 != (CodedInputStream)0x0)) {
                  io::CodedInputStream::PopLimit(param_1,iVar3);
                  if (0 < *(int *)(param_1 + 0x2c)) {
                    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
                  }
                  pbVar9 = *(byte **)(param_1 + 4);
                  pbVar8 = *(byte **)(param_1 + 8);
                  if ((pbVar9 == pbVar8) &&
                     ((*(int *)(param_1 + 0x20) != 0 ||
                      (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x1c))))) {
                    *(undefined4 *)(param_1 + 0x14) = 0;
                    param_1[0x18] = (CodedInputStream)0x1;
                    return CVar2;
                  }
                  goto LAB_00079090;
                }
              }
              return (CodedInputStream)0x0;
            }
          }
        }
      }
    }
  }
  goto LAB_00079090;
}
