// 功能：实现 MergePartialFromCodedStream：复制、移动或整理数据；调用 google::protobuf::FileOptions::MergePartialFromCodedStream、operator_new、internal::WireFormatLite::ReadString、io::CodedInputStream::ReadTagFallback、internal::ExtensionSet::ParseField，操作全局量 LAB_00077090、LAB_0007709…
// 名称：MergePartialFromCodedStream
// 地址：0x77074
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileOptions::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

CodedInputStream __thiscall
google::protobuf::FileOptions::MergePartialFromCodedStream
          (FileOptions *this,CodedInputStream *param_1)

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
LAB_00077090:
  do {
    if (pbVar3 <= pbVar7) goto LAB_0007709a;
    bVar1 = *pbVar7;
    uVar5 = (uint)bVar1;
    if ((int)(uVar5 << 0x18) < 0) goto LAB_0007709a;
    *(uint *)(param_1 + 0x14) = uVar5;
    *(byte **)(param_1 + 4) = pbVar7 + 1;
    if (uVar5 == 0) {
      return (CodedInputStream)0x1;
    }
    uVar8 = (uint)(bVar1 >> 3);
    if (uVar8 != 0) {
LAB_000770b2:
      switch(uVar8) {
      case 1:
        uVar8 = uVar5 & 7;
        if (uVar8 != 2) break;
        psVar6 = *(string **)(this + 0x20);
        *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 1;
        if (psVar6 == (string *)internal::kEmptyString_abi_cxx11_) {
          psVar6 = operator_new(0x18);
          *(string **)psVar6 = psVar6 + 8;
          *(string **)(this + 0x20) = psVar6;
          *(undefined4 *)(psVar6 + 4) = 0;
          psVar6[8] = (string)0x0;
        }
        iVar4 = internal::WireFormatLite::ReadString(param_1,psVar6);
        if (iVar4 == 0) {
          return (CodedInputStream)0x0;
        }
        pbVar7 = *(byte **)(param_1 + 4);
        pbVar3 = *(byte **)(param_1 + 8);
        if (pbVar7 < pbVar3) {
          if (*pbVar7 == 0x42) {
            *(byte **)(param_1 + 4) = pbVar7 + 1;
            goto LAB_0007740a;
          }
          goto LAB_00077090;
        }
LAB_0007709a:
        uVar5 = io::CodedInputStream::ReadTagFallback(param_1);
        *(uint *)(param_1 + 0x14) = uVar5;
        if (uVar5 == 0) {
          return (CodedInputStream)0x1;
        }
        uVar8 = uVar5 >> 3;
        if (0xa7 < uVar5) {
          if (uVar8 != 999) goto switchD_000770ba_caseD_2;
          uVar8 = uVar5 & 7;
          if (uVar8 != 2) break;
          goto LAB_00077184;
        }
        if (uVar8 == 0) goto LAB_0007711c;
        goto LAB_000770b2;
      default:
switchD_000770ba_caseD_2:
        if ((uVar5 & 7) == 4) {
          return (CodedInputStream)0x1;
        }
        if (uVar5 < 8000) goto LAB_000770fc;
        iVar4 = internal::ExtensionSet::ParseField
                          ((ExtensionSet *)(this + 4),uVar5,param_1,default_instance_,pUVar10);
        if (iVar4 == 0) {
          return (CodedInputStream)0x0;
        }
        goto LAB_00077108;
      case 8:
        uVar8 = uVar5 & 7;
        if (uVar8 == 2) {
LAB_0007740a:
          psVar6 = *(string **)(this + 0x24);
          *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 2;
          if (psVar6 == (string *)internal::kEmptyString_abi_cxx11_) {
            psVar6 = operator_new(0x18);
            *(string **)psVar6 = psVar6 + 8;
            *(string **)(this + 0x24) = psVar6;
            *(undefined4 *)(psVar6 + 4) = 0;
            psVar6[8] = (string)0x0;
          }
          iVar4 = internal::WireFormatLite::ReadString(param_1,psVar6);
          if (iVar4 == 0) {
            return (CodedInputStream)0x0;
          }
          pbVar7 = *(byte **)(param_1 + 4);
          pbVar3 = *(byte **)(param_1 + 8);
          if ((pbVar7 < pbVar3) && (*pbVar7 == 0x48)) {
            pbVar7 = pbVar7 + 1;
            *(byte **)(param_1 + 4) = pbVar7;
LAB_000773a2:
            if (pbVar7 < pbVar3) {
              bVar1 = *pbVar7;
              if ((bVar1 & 0x80) != 0) goto LAB_000773b6;
              *(byte **)(param_1 + 4) = pbVar7 + 1;
              uVar5 = (uint)bVar1;
            }
            else {
LAB_000773b6:
              iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_2c);
              if (iVar4 == 0) {
                return (CodedInputStream)0x0;
              }
              uVar5 = local_2c[0];
            }
            iVar4 = FileOptions_OptimizeMode_IsValid(uVar5);
            if (iVar4 == 0) {
              UnknownFieldSet::AddVarint((int)pUVar10,(longlong)(int)uVar5);
            }
            else {
              *(uint *)(this + 0x28) = uVar5;
              *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 0x10;
            }
            pbVar7 = *(byte **)(param_1 + 4);
            pbVar3 = *(byte **)(param_1 + 8);
            if ((pbVar7 < pbVar3) && (*pbVar7 == 0x50)) {
              pbVar7 = pbVar7 + 1;
              *(byte **)(param_1 + 4) = pbVar7;
LAB_00077348:
              if (pbVar7 < pbVar3) {
                bVar1 = *pbVar7;
                if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_00077358;
                pbVar7 = pbVar7 + 1;
                *(byte **)(param_1 + 4) = pbVar7;
                uVar8 = (uint)bVar1;
              }
              else {
LAB_00077358:
                iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_2c);
                if (iVar4 == 0) {
                  return (CodedInputStream)0x0;
                }
                pbVar7 = *(byte **)(param_1 + 4);
                pbVar3 = *(byte **)(param_1 + 8);
                uVar8 = local_2c[0];
              }
              uVar5 = *(uint *)(this + 0x4c) | 4;
              this[0x2c] = (FileOptions)(uVar8 != 0);
              *(uint *)(this + 0x4c) = uVar5;
              if (pbVar3 <= pbVar7) goto LAB_0007709a;
              if (*pbVar7 == 0x5a) {
                *(byte **)(param_1 + 4) = pbVar7 + 1;
                goto LAB_000772f8;
              }
            }
          }
          goto LAB_00077090;
        }
        break;
      case 9:
        uVar8 = uVar5 & 7;
        if (uVar8 == 0) {
          pbVar7 = *(byte **)(param_1 + 4);
          pbVar3 = *(byte **)(param_1 + 8);
          goto LAB_000773a2;
        }
        break;
      case 10:
        uVar8 = uVar5 & 7;
        if (uVar8 == 0) {
          pbVar7 = *(byte **)(param_1 + 4);
          pbVar3 = *(byte **)(param_1 + 8);
          goto LAB_00077348;
        }
        break;
      case 0xb:
        uVar8 = uVar5 & 7;
        if (uVar8 == 2) {
          uVar5 = *(uint *)(this + 0x4c);
LAB_000772f8:
          psVar6 = *(string **)(this + 0x30);
          *(uint *)(this + 0x4c) = uVar5 | 0x20;
          if (psVar6 == (string *)internal::kEmptyString_abi_cxx11_) {
            psVar6 = operator_new(0x18);
            *(string **)psVar6 = psVar6 + 8;
            *(string **)(this + 0x30) = psVar6;
            *(undefined4 *)(psVar6 + 4) = 0;
            psVar6[8] = (string)0x0;
          }
          iVar4 = internal::WireFormatLite::ReadString(param_1,psVar6);
          if (iVar4 == 0) {
            return (CodedInputStream)0x0;
          }
          pbVar7 = *(byte **)(param_1 + 4);
          pbVar3 = *(byte **)(param_1 + 8);
          if (((1 < (int)pbVar3 - (int)pbVar7) && (*pbVar7 == 0x80)) && (pbVar7[1] == 1)) {
            pbVar7 = pbVar7 + 2;
            *(byte **)(param_1 + 4) = pbVar7;
LAB_00077294:
            if (pbVar7 < pbVar3) {
              bVar1 = *pbVar7;
              if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_000772a4;
              pbVar7 = pbVar7 + 1;
              *(byte **)(param_1 + 4) = pbVar7;
              uVar5 = (uint)bVar1;
            }
            else {
LAB_000772a4:
              iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_2c);
              if (iVar4 == 0) {
                return (CodedInputStream)0x0;
              }
              pbVar7 = *(byte **)(param_1 + 4);
              pbVar3 = *(byte **)(param_1 + 8);
              uVar5 = local_2c[0];
            }
            this[0x2e] = (FileOptions)(uVar5 != 0);
            *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 0x40;
            if (((1 < (int)pbVar3 - (int)pbVar7) && (*pbVar7 == 0x88)) && (pbVar7[1] == 1)) {
              pbVar7 = pbVar7 + 2;
              *(byte **)(param_1 + 4) = pbVar7;
LAB_00077230:
              if (pbVar7 < pbVar3) {
                bVar1 = *pbVar7;
                if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_00077240;
                pbVar7 = pbVar7 + 1;
                *(byte **)(param_1 + 4) = pbVar7;
                uVar5 = (uint)bVar1;
              }
              else {
LAB_00077240:
                iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_2c);
                if (iVar4 == 0) {
                  return (CodedInputStream)0x0;
                }
                pbVar7 = *(byte **)(param_1 + 4);
                pbVar3 = *(byte **)(param_1 + 8);
                uVar5 = local_2c[0];
              }
              this[0x2f] = (FileOptions)(uVar5 != 0);
              *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 0x80;
              if (((1 < (int)pbVar3 - (int)pbVar7) && (*pbVar7 == 0x90)) && (pbVar7[1] == 1)) {
                pbVar7 = pbVar7 + 2;
                *(byte **)(param_1 + 4) = pbVar7;
LAB_000771ce:
                if (pbVar7 < pbVar3) {
                  bVar1 = *pbVar7;
                  if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_000771de;
                  pbVar7 = pbVar7 + 1;
                  *(byte **)(param_1 + 4) = pbVar7;
                  uVar5 = (uint)bVar1;
                }
                else {
LAB_000771de:
                  iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_2c);
                  if (iVar4 == 0) {
                    return (CodedInputStream)0x0;
                  }
                  pbVar7 = *(byte **)(param_1 + 4);
                  pbVar3 = *(byte **)(param_1 + 8);
                  uVar5 = local_2c[0];
                }
                this[0x44] = (FileOptions)(uVar5 != 0);
                *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 0x100;
                if (((1 < (int)pbVar3 - (int)pbVar7) && (*pbVar7 == 0xa0)) && (pbVar7[1] == 1)) {
                  pbVar7 = pbVar7 + 2;
                  *(byte **)(param_1 + 4) = pbVar7;
LAB_00077138:
                  if (pbVar7 < pbVar3) {
                    bVar1 = *pbVar7;
                    if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_00077148;
                    pbVar7 = pbVar7 + 1;
                    *(byte **)(param_1 + 4) = pbVar7;
                    uVar5 = (uint)bVar1;
                  }
                  else {
LAB_00077148:
                    iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_2c);
                    if (iVar4 == 0) {
                      return (CodedInputStream)0x0;
                    }
                    pbVar7 = *(byte **)(param_1 + 4);
                    pbVar3 = *(byte **)(param_1 + 8);
                    uVar5 = local_2c[0];
                  }
                  this[0x2d] = (FileOptions)(uVar5 != 0);
                  *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 8;
                  if (((1 < (int)pbVar3 - (int)pbVar7) && (*pbVar7 == 0xba)) && (pbVar7[1] == 0x3e))
                  {
                    *(byte **)(param_1 + 4) = pbVar7 + 2;
LAB_00077184:
                    while( true ) {
                      iVar9 = *(int *)(this + 0x38);
                      iVar4 = *(int *)(this + 0x3c);
                      if (iVar9 < iVar4) {
                        *(int *)(this + 0x38) = iVar9 + 1;
                        this_00 = *(UninterpretedOption **)(*(int *)(this + 0x34) + iVar9 * 4);
                      }
                      else {
                        if (iVar4 == *(int *)(this + 0x40)) {
                          internal::RepeatedPtrFieldBase::Reserve
                                    ((RepeatedPtrFieldBase *)(this + 0x34),iVar4 + 1);
                          iVar4 = *(int *)(this + 0x3c);
                        }
                        *(int *)(this + 0x3c) = iVar4 + 1;
                        this_00 = operator_new(0x48);
                        UninterpretedOption::UninterpretedOption(this_00);
                        iVar4 = *(int *)(this + 0x38);
                        *(int *)(this + 0x38) = iVar4 + 1;
                        *(UninterpretedOption **)(*(int *)(this + 0x34) + iVar4 * 4) = this_00;
                      }
                      pbVar3 = *(byte **)(param_1 + 4);
                      if ((pbVar3 < *(byte **)(param_1 + 8)) &&
                         (bVar1 = *pbVar3, -1 < (int)((uint)bVar1 << 0x18))) {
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
                      if ((((int)pbVar3 - (int)pbVar7 < 2) || (*pbVar7 != 0xba)) ||
                         (pbVar7[1] != 0x3e)) break;
                      *(byte **)(param_1 + 4) = pbVar7 + 2;
                    }
                    if ((pbVar7 == pbVar3) &&
                       ((*(int *)(param_1 + 0x20) != 0 ||
                        (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x1c))))) {
                      *(undefined4 *)(param_1 + 0x14) = 0;
                      param_1[0x18] = (CodedInputStream)0x1;
                      return CVar2;
                    }
                  }
                }
              }
            }
          }
          goto LAB_00077090;
        }
        break;
      case 0x10:
        uVar8 = uVar5 & 7;
        if (uVar8 == 0) {
          pbVar7 = *(byte **)(param_1 + 4);
          pbVar3 = *(byte **)(param_1 + 8);
          goto LAB_00077294;
        }
        break;
      case 0x11:
        uVar8 = uVar5 & 7;
        if (uVar8 == 0) {
          pbVar7 = *(byte **)(param_1 + 4);
          pbVar3 = *(byte **)(param_1 + 8);
          goto LAB_00077230;
        }
        break;
      case 0x12:
        uVar8 = uVar5 & 7;
        if (uVar8 == 0) {
          pbVar7 = *(byte **)(param_1 + 4);
          pbVar3 = *(byte **)(param_1 + 8);
          goto LAB_000771ce;
        }
        break;
      case 0x14:
        uVar8 = uVar5 & 7;
        if (uVar8 == 0) {
          pbVar7 = *(byte **)(param_1 + 4);
          pbVar3 = *(byte **)(param_1 + 8);
          goto LAB_00077138;
        }
      }
      if (uVar8 == 4) {
        return (CodedInputStream)0x1;
      }
      goto LAB_000770fc;
    }
LAB_0007711c:
    if ((uVar5 & 7) == 4) {
      return (CodedInputStream)0x1;
    }
LAB_000770fc:
    iVar4 = internal::WireFormat::SkipField(param_1,uVar5,pUVar10);
    if (iVar4 == 0) {
      return (CodedInputStream)0x0;
    }
LAB_00077108:
    pbVar7 = *(byte **)(param_1 + 4);
    pbVar3 = *(byte **)(param_1 + 8);
  } while( true );
}
