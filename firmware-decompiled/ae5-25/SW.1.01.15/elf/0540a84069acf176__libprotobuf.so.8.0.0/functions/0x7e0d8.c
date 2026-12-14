// 功能：实现 MergePartialFromCodedStream：复制、移动或整理数据；调用 google::protobuf::FileDescriptorProto::MergePartialFromCodedStream、io::CodedInputStream::ReadTagFallback、operator_new、internal::WireFormatLite::ReadString、internal::RepeatedPtrFieldBase::Reserve，操作全局量 LAB_0007e0f…
// 名称：MergePartialFromCodedStream
// 地址：0x7e0d8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorProto::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

undefined4 __thiscall
google::protobuf::FileDescriptorProto::MergePartialFromCodedStream
          (FileDescriptorProto *this,CodedInputStream *param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  ServiceDescriptorProto *this_00;
  FieldDescriptorProto *this_01;
  EnumDescriptorProto *this_02;
  DescriptorProto *this_03;
  string *psVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  SourceCodeInfo *this_04;
  FileOptions *this_05;
  uint local_24;

  pbVar8 = *(byte **)(param_1 + 4);
  pbVar9 = *(byte **)(param_1 + 8);
LAB_0007e0f0:
  if ((pbVar8 < pbVar9) && (uVar6 = (uint)*pbVar8, -1 < (int)(uVar6 << 0x18))) {
    *(uint *)(param_1 + 0x14) = uVar6;
    *(byte **)(param_1 + 4) = pbVar8 + 1;
  }
  else {
    uVar6 = io::CodedInputStream::ReadTagFallback(param_1);
    *(uint *)(param_1 + 0x14) = uVar6;
  }
  if (uVar6 == 0) {
    return 1;
  }
  switch(uVar6 >> 3) {
  case 1:
    if ((uVar6 & 7) != 2) break;
    psVar4 = *(string **)(this + 8);
    *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 1;
    if (psVar4 == (string *)internal::kEmptyString_abi_cxx11_) {
      psVar4 = operator_new(0x18);
      *(string **)psVar4 = psVar4 + 8;
      *(string **)(this + 8) = psVar4;
      *(undefined4 *)(psVar4 + 4) = 0;
      psVar4[8] = (string)0x0;
    }
    iVar3 = internal::WireFormatLite::ReadString(param_1,psVar4);
    if (iVar3 == 0) {
      return 0;
    }
    pbVar8 = *(byte **)(param_1 + 4);
    pbVar9 = *(byte **)(param_1 + 8);
    if ((pbVar8 < pbVar9) && (*pbVar8 == 0x12)) {
      *(byte **)(param_1 + 4) = pbVar8 + 1;
LAB_0007e5ea:
      psVar4 = *(string **)(this + 0xc);
      *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 2;
      if (psVar4 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar4 = operator_new(0x18);
        *(string **)psVar4 = psVar4 + 8;
        *(string **)(this + 0xc) = psVar4;
        *(undefined4 *)(psVar4 + 4) = 0;
        psVar4[8] = (string)0x0;
      }
      iVar3 = internal::WireFormatLite::ReadString(param_1,psVar4);
      if (iVar3 == 0) {
        return 0;
      }
      pbVar8 = *(byte **)(param_1 + 4);
      pbVar9 = *(byte **)(param_1 + 8);
      if ((pbVar8 < pbVar9) && (*pbVar8 == 0x1a)) {
        *(byte **)(param_1 + 4) = pbVar8 + 1;
LAB_0007e584:
        while( true ) {
          iVar5 = *(int *)(this + 0x14);
          iVar3 = *(int *)(this + 0x18);
          if (iVar5 < iVar3) {
            *(int *)(this + 0x14) = iVar5 + 1;
            psVar4 = *(string **)(*(int *)(this + 0x10) + iVar5 * 4);
          }
          else {
            if (iVar3 == *(int *)(this + 0x1c)) {
              internal::RepeatedPtrFieldBase::Reserve
                        ((RepeatedPtrFieldBase *)(this + 0x10),iVar3 + 1);
              iVar3 = *(int *)(this + 0x18);
            }
            *(int *)(this + 0x18) = iVar3 + 1;
            psVar4 = (string *)internal::StringTypeHandlerBase::New_abi_cxx11_();
            iVar3 = *(int *)(this + 0x14);
            *(int *)(this + 0x14) = iVar3 + 1;
            *(string **)(*(int *)(this + 0x10) + iVar3 * 4) = psVar4;
          }
          iVar3 = internal::WireFormatLite::ReadString(param_1,psVar4);
          if (iVar3 == 0) {
            return 0;
          }
          pbVar8 = *(byte **)(param_1 + 4);
          pbVar9 = *(byte **)(param_1 + 8);
          if (pbVar9 <= pbVar8) goto LAB_0007e0f0;
          if (*pbVar8 != 0x1a) break;
          *(byte **)(param_1 + 4) = pbVar8 + 1;
        }
        if (*pbVar8 == 0x22) {
          *(byte **)(param_1 + 4) = pbVar8 + 1;
LAB_0007e4c8:
          while( true ) {
            iVar5 = *(int *)(this + 0x3c);
            iVar3 = *(int *)(this + 0x40);
            if (iVar5 < iVar3) {
              *(int *)(this + 0x3c) = iVar5 + 1;
              this_03 = *(DescriptorProto **)(*(int *)(this + 0x38) + iVar5 * 4);
            }
            else {
              if (iVar3 == *(int *)(this + 0x44)) {
                internal::RepeatedPtrFieldBase::Reserve
                          ((RepeatedPtrFieldBase *)(this + 0x38),iVar3 + 1);
                iVar3 = *(int *)(this + 0x40);
              }
              *(int *)(this + 0x40) = iVar3 + 1;
              this_03 = operator_new(0x68);
              DescriptorProto::DescriptorProto(this_03);
              iVar3 = *(int *)(this + 0x3c);
              *(int *)(this + 0x3c) = iVar3 + 1;
              *(DescriptorProto **)(*(int *)(this + 0x38) + iVar3 * 4) = this_03;
            }
            pbVar9 = *(byte **)(param_1 + 4);
            if ((pbVar9 < *(byte **)(param_1 + 8)) &&
               (bVar2 = *pbVar9, -1 < (int)((uint)bVar2 << 0x18))) {
              *(byte **)(param_1 + 4) = pbVar9 + 1;
              local_24 = (uint)bVar2;
            }
            else {
              iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_24);
              if (iVar3 == 0) {
                return 0;
              }
            }
            iVar3 = *(int *)(param_1 + 0x2c);
            *(int *)(param_1 + 0x2c) = iVar3 + 1;
            if (*(int *)(param_1 + 0x30) < iVar3 + 1) {
              return 0;
            }
            iVar3 = io::CodedInputStream::PushLimit(param_1,local_24);
            iVar5 = DescriptorProto::MergePartialFromCodedStream(this_03,param_1);
            if (iVar5 == 0) {
              return 0;
            }
            if (param_1[0x18] == (CodedInputStream)0x0) {
              return 0;
            }
            io::CodedInputStream::PopLimit(param_1,iVar3);
            if (0 < *(int *)(param_1 + 0x2c)) {
              *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
            }
            pbVar8 = *(byte **)(param_1 + 4);
            pbVar9 = *(byte **)(param_1 + 8);
            if (pbVar9 <= pbVar8) goto LAB_0007e0f0;
            if (*pbVar8 != 0x22) break;
            *(byte **)(param_1 + 4) = pbVar8 + 1;
          }
          if (*pbVar8 == 0x2a) {
            *(byte **)(param_1 + 4) = pbVar8 + 1;
LAB_0007e40c:
            while( true ) {
              iVar5 = *(int *)(this + 0x4c);
              iVar3 = *(int *)(this + 0x50);
              if (iVar5 < iVar3) {
                *(int *)(this + 0x4c) = iVar5 + 1;
                this_02 = *(EnumDescriptorProto **)(*(int *)(this + 0x48) + iVar5 * 4);
              }
              else {
                if (iVar3 == *(int *)(this + 0x54)) {
                  internal::RepeatedPtrFieldBase::Reserve
                            ((RepeatedPtrFieldBase *)(this + 0x48),iVar3 + 1);
                  iVar3 = *(int *)(this + 0x50);
                }
                *(int *)(this + 0x50) = iVar3 + 1;
                this_02 = operator_new(0x28);
                EnumDescriptorProto::EnumDescriptorProto(this_02);
                iVar3 = *(int *)(this + 0x4c);
                *(int *)(this + 0x4c) = iVar3 + 1;
                *(EnumDescriptorProto **)(*(int *)(this + 0x48) + iVar3 * 4) = this_02;
              }
              pbVar9 = *(byte **)(param_1 + 4);
              if ((pbVar9 < *(byte **)(param_1 + 8)) &&
                 (bVar2 = *pbVar9, -1 < (int)((uint)bVar2 << 0x18))) {
                *(byte **)(param_1 + 4) = pbVar9 + 1;
                local_24 = (uint)bVar2;
              }
              else {
                iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_24);
                if (iVar3 == 0) {
                  return 0;
                }
              }
              iVar3 = *(int *)(param_1 + 0x2c);
              *(int *)(param_1 + 0x2c) = iVar3 + 1;
              if (*(int *)(param_1 + 0x30) < iVar3 + 1) {
                return 0;
              }
              iVar3 = io::CodedInputStream::PushLimit(param_1,local_24);
              iVar5 = EnumDescriptorProto::MergePartialFromCodedStream(this_02,param_1);
              if (iVar5 == 0) {
                return 0;
              }
              if (param_1[0x18] == (CodedInputStream)0x0) {
                return 0;
              }
              io::CodedInputStream::PopLimit(param_1,iVar3);
              if (0 < *(int *)(param_1 + 0x2c)) {
                *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
              }
              pbVar8 = *(byte **)(param_1 + 4);
              pbVar9 = *(byte **)(param_1 + 8);
              if (pbVar9 <= pbVar8) goto LAB_0007e0f0;
              if (*pbVar8 != 0x2a) break;
              *(byte **)(param_1 + 4) = pbVar8 + 1;
            }
            if (*pbVar8 == 0x32) {
              *(byte **)(param_1 + 4) = pbVar8 + 1;
LAB_0007e29e:
              while( true ) {
                iVar5 = *(int *)(this + 0x5c);
                iVar3 = *(int *)(this + 0x60);
                if (iVar5 < iVar3) {
                  *(int *)(this + 0x5c) = iVar5 + 1;
                  this_00 = *(ServiceDescriptorProto **)(*(int *)(this + 0x58) + iVar5 * 4);
                }
                else {
                  if (iVar3 == *(int *)(this + 100)) {
                    internal::RepeatedPtrFieldBase::Reserve
                              ((RepeatedPtrFieldBase *)(this + 0x58),iVar3 + 1);
                    iVar3 = *(int *)(this + 0x60);
                  }
                  *(int *)(this + 0x60) = iVar3 + 1;
                  this_00 = operator_new(0x28);
                  ServiceDescriptorProto::ServiceDescriptorProto(this_00);
                  iVar3 = *(int *)(this + 0x5c);
                  *(int *)(this + 0x5c) = iVar3 + 1;
                  *(ServiceDescriptorProto **)(*(int *)(this + 0x58) + iVar3 * 4) = this_00;
                }
                pbVar9 = *(byte **)(param_1 + 4);
                if ((pbVar9 < *(byte **)(param_1 + 8)) &&
                   (bVar2 = *pbVar9, -1 < (int)((uint)bVar2 << 0x18))) {
                  *(byte **)(param_1 + 4) = pbVar9 + 1;
                  local_24 = (uint)bVar2;
                }
                else {
                  iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_24);
                  if (iVar3 == 0) {
                    return 0;
                  }
                }
                iVar3 = *(int *)(param_1 + 0x2c);
                *(int *)(param_1 + 0x2c) = iVar3 + 1;
                if (*(int *)(param_1 + 0x30) < iVar3 + 1) {
                  return 0;
                }
                iVar3 = io::CodedInputStream::PushLimit(param_1,local_24);
                iVar5 = ServiceDescriptorProto::MergePartialFromCodedStream(this_00,param_1);
                if (iVar5 == 0) {
                  return 0;
                }
                if (param_1[0x18] == (CodedInputStream)0x0) {
                  return 0;
                }
                io::CodedInputStream::PopLimit(param_1,iVar3);
                if (0 < *(int *)(param_1 + 0x2c)) {
                  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
                }
                pbVar8 = *(byte **)(param_1 + 4);
                pbVar9 = *(byte **)(param_1 + 8);
                if (pbVar9 <= pbVar8) goto LAB_0007e0f0;
                if (*pbVar8 != 0x32) break;
                *(byte **)(param_1 + 4) = pbVar8 + 1;
              }
              if (*pbVar8 == 0x3a) {
                *(byte **)(param_1 + 4) = pbVar8 + 1;
LAB_0007e34e:
                while( true ) {
                  iVar5 = *(int *)(this + 0x6c);
                  iVar3 = *(int *)(this + 0x70);
                  if (iVar5 < iVar3) {
                    *(int *)(this + 0x6c) = iVar5 + 1;
                    this_01 = *(FieldDescriptorProto **)(*(int *)(this + 0x68) + iVar5 * 4);
                  }
                  else {
                    if (iVar3 == *(int *)(this + 0x74)) {
                      internal::RepeatedPtrFieldBase::Reserve
                                ((RepeatedPtrFieldBase *)(this + 0x68),iVar3 + 1);
                      iVar3 = *(int *)(this + 0x70);
                    }
                    *(int *)(this + 0x70) = iVar3 + 1;
                    this_01 = operator_new(0x30);
                    FieldDescriptorProto::FieldDescriptorProto(this_01);
                    iVar3 = *(int *)(this + 0x6c);
                    *(int *)(this + 0x6c) = iVar3 + 1;
                    *(FieldDescriptorProto **)(*(int *)(this + 0x68) + iVar3 * 4) = this_01;
                  }
                  pbVar9 = *(byte **)(param_1 + 4);
                  if ((pbVar9 < *(byte **)(param_1 + 8)) &&
                     (bVar2 = *pbVar9, -1 < (int)((uint)bVar2 << 0x18))) {
                    *(byte **)(param_1 + 4) = pbVar9 + 1;
                    local_24 = (uint)bVar2;
                  }
                  else {
                    iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_24);
                    if (iVar3 == 0) {
                      return 0;
                    }
                  }
                  iVar3 = *(int *)(param_1 + 0x2c);
                  *(int *)(param_1 + 0x2c) = iVar3 + 1;
                  if (*(int *)(param_1 + 0x30) < iVar3 + 1) {
                    return 0;
                  }
                  iVar3 = io::CodedInputStream::PushLimit(param_1,local_24);
                  iVar5 = FieldDescriptorProto::MergePartialFromCodedStream(this_01,param_1);
                  if (iVar5 == 0) {
                    return 0;
                  }
                  if (param_1[0x18] == (CodedInputStream)0x0) {
                    return 0;
                  }
                  io::CodedInputStream::PopLimit(param_1,iVar3);
                  if (0 < *(int *)(param_1 + 0x2c)) {
                    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
                  }
                  pbVar8 = *(byte **)(param_1 + 4);
                  pbVar9 = *(byte **)(param_1 + 8);
                  if (pbVar9 <= pbVar8) goto LAB_0007e0f0;
                  if (*pbVar8 != 0x3a) break;
                  *(byte **)(param_1 + 4) = pbVar8 + 1;
                }
                if (*pbVar8 == 0x42) {
                  *(byte **)(param_1 + 4) = pbVar8 + 1;
LAB_0007e1ea:
                  this_05 = *(FileOptions **)(this + 0x78);
                  *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 0x200;
                  if (this_05 == (FileOptions *)0x0) {
                    this_05 = operator_new(0x50);
                    FileOptions::FileOptions(this_05);
                    *(FileOptions **)(this + 0x78) = this_05;
                  }
                  pbVar9 = *(byte **)(param_1 + 4);
                  if ((pbVar9 < *(byte **)(param_1 + 8)) &&
                     (bVar2 = *pbVar9, -1 < (int)((uint)bVar2 << 0x18))) {
                    *(byte **)(param_1 + 4) = pbVar9 + 1;
                    iVar3 = *(int *)(param_1 + 0x2c);
                    *(int *)(param_1 + 0x2c) = iVar3 + 1;
                    local_24 = (uint)bVar2;
                    if (*(int *)(param_1 + 0x30) < iVar3 + 1) {
                      return 0;
                    }
                  }
                  else {
                    iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_24);
                    if (iVar3 == 0) {
                      return 0;
                    }
                    iVar3 = *(int *)(param_1 + 0x2c);
                    *(int *)(param_1 + 0x2c) = iVar3 + 1;
                    if (*(int *)(param_1 + 0x30) < iVar3 + 1) {
                      return 0;
                    }
                  }
                  iVar3 = io::CodedInputStream::PushLimit(param_1,local_24);
                  iVar5 = FileOptions::MergePartialFromCodedStream(this_05,param_1);
                  if (iVar5 == 0) {
                    return 0;
                  }
                  if (param_1[0x18] == (CodedInputStream)0x0) {
                    return 0;
                  }
                  io::CodedInputStream::PopLimit(param_1,iVar3);
                  if (0 < *(int *)(param_1 + 0x2c)) {
                    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
                  }
                  pbVar8 = *(byte **)(param_1 + 4);
                  pbVar9 = *(byte **)(param_1 + 8);
                  if ((pbVar8 < pbVar9) && (*pbVar8 == 0x4a)) {
                    *(byte **)(param_1 + 4) = pbVar8 + 1;
LAB_0007e1a4:
                    this_04 = *(SourceCodeInfo **)(this + 0x7c);
                    *(uint *)(this + 0x84) = *(uint *)(this + 0x84) | 0x400;
                    if (this_04 == (SourceCodeInfo *)0x0) {
                      this_04 = operator_new(0x20);
                      SourceCodeInfo::SourceCodeInfo(this_04);
                      *(SourceCodeInfo **)(this + 0x7c) = this_04;
                    }
                    pbVar9 = *(byte **)(param_1 + 4);
                    if ((pbVar9 < *(byte **)(param_1 + 8)) &&
                       (bVar2 = *pbVar9, -1 < (int)((uint)bVar2 << 0x18))) {
                      *(byte **)(param_1 + 4) = pbVar9 + 1;
                      local_24 = (uint)bVar2;
                    }
                    else {
                      iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_24);
                      if (iVar3 == 0) {
                        return 0;
                      }
                    }
                    iVar3 = *(int *)(param_1 + 0x2c);
                    *(int *)(param_1 + 0x2c) = iVar3 + 1;
                    if (*(int *)(param_1 + 0x30) < iVar3 + 1) {
                      return 0;
                    }
                    iVar3 = io::CodedInputStream::PushLimit(param_1,local_24);
                    iVar5 = SourceCodeInfo::MergePartialFromCodedStream(this_04,param_1);
                    if (iVar5 == 0) {
                      return 0;
                    }
                    if (param_1[0x18] == (CodedInputStream)0x0) {
                      return 0;
                    }
                    io::CodedInputStream::PopLimit(param_1,iVar3);
                    if (0 < *(int *)(param_1 + 0x2c)) {
                      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
                    }
                    pbVar8 = *(byte **)(param_1 + 4);
                    pbVar7 = *(byte **)(param_1 + 8);
                    pbVar9 = pbVar7;
                    if ((pbVar8 < pbVar7) && (*pbVar8 == 0x50)) {
                      do {
                        pbVar8 = pbVar8 + 1;
                        *(byte **)(param_1 + 4) = pbVar8;
LAB_0007e70a:
                        if ((pbVar8 < pbVar7) && (uVar6 = (uint)*pbVar8, -1 < (int)(uVar6 << 0x18)))
                        {
                          *(byte **)(param_1 + 4) = pbVar8 + 1;
                        }
                        else {
                          iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_24);
                          if (iVar3 == 0) {
                            return 0;
                          }
                          uVar6 = local_24;
                        }
                        iVar3 = *(int *)(this + 0x24);
                        if (iVar3 == *(int *)(this + 0x28)) {
                          RepeatedField<int>::Reserve((RepeatedField<int> *)(this + 0x20),iVar3 + 1)
                          ;
                          iVar3 = *(int *)(this + 0x24);
                        }
                        *(int *)(this + 0x24) = iVar3 + 1;
                        *(uint *)(*(int *)(this + 0x20) + iVar3 * 4) = uVar6;
                        pbVar7 = *(byte **)(param_1 + 8);
                        iVar3 = *(int *)(this + 0x28) - *(int *)(this + 0x24);
                        if (0 < iVar3) {
                          pbVar8 = *(byte **)(param_1 + 4);
                          pbVar9 = pbVar7;
                          do {
                            if (pbVar7 <= pbVar8) goto LAB_0007e0f0;
                            bVar2 = *pbVar8;
                            if (bVar2 != 0x50) goto LAB_0007e192;
                            *(byte **)(param_1 + 4) = pbVar8 + 1;
                            if ((pbVar8 + 1 < pbVar7) &&
                               (uVar6 = (uint)pbVar8[1], (pbVar8[1] & 0x80) == 0)) {
                              pbVar8 = pbVar8 + 2;
                              *(byte **)(param_1 + 4) = pbVar8;
                            }
                            else {
                              iVar5 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_24);
                              if (iVar5 == 0) {
                                return 0;
                              }
                              pbVar7 = *(byte **)(param_1 + 8);
                              pbVar8 = *(byte **)(param_1 + 4);
                              pbVar9 = pbVar7;
                              uVar6 = local_24;
                            }
                            iVar5 = *(int *)(this + 0x24);
                            iVar3 = iVar3 + -1;
                            *(int *)(this + 0x24) = iVar5 + 1;
                            *(uint *)(*(int *)(this + 0x20) + iVar5 * 4) = uVar6;
                          } while (iVar3 != 0);
                        }
LAB_0007e182:
                        pbVar8 = *(byte **)(param_1 + 4);
                        pbVar9 = pbVar7;
                        if (pbVar7 <= pbVar8) goto LAB_0007e0f0;
                        bVar2 = *pbVar8;
                      } while (bVar2 == 0x50);
LAB_0007e192:
                      if (bVar2 == 0x58) {
                        do {
                          pbVar8 = pbVar8 + 1;
                          *(byte **)(param_1 + 4) = pbVar8;
LAB_0007e6e8:
                          if ((pbVar8 < pbVar7) &&
                             (uVar6 = (uint)*pbVar8, -1 < (int)(uVar6 << 0x18))) {
                            *(byte **)(param_1 + 4) = pbVar8 + 1;
                          }
                          else {
                            iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_24);
                            if (iVar3 == 0) {
                              return 0;
                            }
                            uVar6 = local_24;
                          }
                          iVar3 = *(int *)(this + 0x30);
                          if (iVar3 == *(int *)(this + 0x34)) {
                            RepeatedField<int>::Reserve
                                      ((RepeatedField<int> *)(this + 0x2c),iVar3 + 1);
                            iVar3 = *(int *)(this + 0x30);
                          }
                          *(int *)(this + 0x30) = iVar3 + 1;
                          *(uint *)(*(int *)(this + 0x2c) + iVar3 * 4) = uVar6;
                          pbVar7 = *(byte **)(param_1 + 8);
                          iVar3 = *(int *)(this + 0x34) - *(int *)(this + 0x30);
                          if (0 < iVar3) {
                            pbVar8 = *(byte **)(param_1 + 4);
                            pbVar9 = pbVar7;
                            do {
                              if (pbVar7 <= pbVar8) goto LAB_0007e880;
                              if (*pbVar8 != 0x58) goto LAB_0007e198;
                              *(byte **)(param_1 + 4) = pbVar8 + 1;
                              if ((pbVar8 + 1 < pbVar7) &&
                                 (uVar6 = (uint)pbVar8[1], (pbVar8[1] & 0x80) == 0)) {
                                pbVar8 = pbVar8 + 2;
                                *(byte **)(param_1 + 4) = pbVar8;
                              }
                              else {
                                iVar5 = io::CodedInputStream::ReadVarint32Fallback
                                                  (param_1,&local_24);
                                if (iVar5 == 0) {
                                  return 0;
                                }
                                pbVar7 = *(byte **)(param_1 + 8);
                                pbVar8 = *(byte **)(param_1 + 4);
                                pbVar9 = pbVar7;
                                uVar6 = local_24;
                              }
                              iVar5 = *(int *)(this + 0x30);
                              iVar3 = iVar3 + -1;
                              *(int *)(this + 0x30) = iVar5 + 1;
                              *(uint *)(*(int *)(this + 0x2c) + iVar5 * 4) = uVar6;
                            } while (iVar3 != 0);
                          }
LAB_0007e14e:
                          pbVar8 = *(byte **)(param_1 + 4);
                          if (pbVar7 <= pbVar8) {
LAB_0007e880:
                            if ((pbVar8 == pbVar7) &&
                               ((*(int *)(param_1 + 0x20) != 0 ||
                                (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x1c))))) {
                              param_1[0x18] = (CodedInputStream)0x1;
                              *(undefined4 *)(param_1 + 0x14) = 0;
                              return 1;
                            }
                            goto LAB_0007e196;
                          }
                          pbVar9 = pbVar7;
                        } while (*pbVar8 == 0x58);
                      }
                      else {
LAB_0007e196:
                        pbVar9 = pbVar7;
LAB_0007e198:
                        pbVar8 = *(byte **)(param_1 + 4);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_0007e0f0;
  case 2:
    if ((uVar6 & 7) != 2) break;
    goto LAB_0007e5ea;
  case 3:
    if ((uVar6 & 7) != 2) break;
    goto LAB_0007e584;
  case 4:
    if ((uVar6 & 7) != 2) break;
    goto LAB_0007e4c8;
  case 5:
    if ((uVar6 & 7) != 2) break;
    goto LAB_0007e40c;
  case 6:
    if ((uVar6 & 7) != 2) break;
    goto LAB_0007e29e;
  case 7:
    if ((uVar6 & 7) != 2) break;
    goto LAB_0007e34e;
  case 8:
    if ((uVar6 & 7) != 2) break;
    goto LAB_0007e1ea;
  case 9:
    if ((uVar6 & 7) != 2) break;
    goto LAB_0007e1a4;
  case 10:
    if ((uVar6 & 7) == 0) {
      pbVar8 = *(byte **)(param_1 + 4);
      pbVar7 = *(byte **)(param_1 + 8);
      goto LAB_0007e70a;
    }
    if ((uVar6 & 7) == 2) {
      bVar1 = internal::WireFormatLite::
              ReadPackedPrimitiveNoInline<int,(google::protobuf::internal::WireFormatLite::FieldType)5>
                        (param_1,(RepeatedField *)(this + 0x20));
      if (!bVar1) {
        return 0;
      }
      pbVar7 = *(byte **)(param_1 + 8);
      goto LAB_0007e182;
    }
    break;
  case 0xb:
    if ((uVar6 & 7) == 0) {
      pbVar8 = *(byte **)(param_1 + 4);
      pbVar7 = *(byte **)(param_1 + 8);
      goto LAB_0007e6e8;
    }
    if ((uVar6 & 7) == 2) {
      bVar1 = internal::WireFormatLite::
              ReadPackedPrimitiveNoInline<int,(google::protobuf::internal::WireFormatLite::FieldType)5>
                        (param_1,(RepeatedField *)(this + 0x2c));
      if (!bVar1) {
        return 0;
      }
      pbVar7 = *(byte **)(param_1 + 8);
      goto LAB_0007e14e;
    }
  }
  if ((uVar6 & 7) == 4) {
    return 1;
  }
  iVar3 = internal::WireFormat::SkipField(param_1,uVar6,(UnknownFieldSet *)(this + 4));
  if (iVar3 == 0) {
    return 0;
  }
  pbVar8 = *(byte **)(param_1 + 4);
  pbVar9 = *(byte **)(param_1 + 8);
  goto LAB_0007e0f0;
}
