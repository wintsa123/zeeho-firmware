// 功能：实现 ParseFieldWithExtensionInfo：解析输入并执行相应处理流程；调用 google::protobuf::internal::ExtensionSet::ParseFieldWithExtensionInfo、io::CodedInputStream::ReadVarint32Fallback、io::CodedInputStream::PushLimit、io::CodedInputStream::BytesUntilLimit、io::CodedInputStream::Read…
// 名称：ParseFieldWithExtensionInfo
// 地址：0x1f1f0
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::ParseFieldWithExtensionInfo(int,
   google::protobuf::internal::ExtensionInfo const&, google::protobuf::io::CodedInputStream*,
   google::protobuf::internal::FieldSkipper*) */

uint __thiscall
google::protobuf::internal::ExtensionSet::ParseFieldWithExtensionInfo
          (ExtensionSet *this,int param_1,ExtensionInfo *param_2,CodedInputStream *param_3,
          FieldSkipper *param_4)

{
  ExtensionInfo EVar1;
  byte bVar2;
  int iVar3;
  LogMessage *pLVar4;
  string *psVar5;
  int *piVar6;
  int iVar7;
  uchar uVar8;
  FieldDescriptor *pFVar9;
  float *pfVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 *puVar13;
  float fVar14;
  uint uVar15;
  LogFinisher aLStack_58 [4];
  uint local_54;
  FieldDescriptor *local_50;
  float fStack_4c;

  EVar1 = param_2[2];
  uVar8 = (uchar)param_1;
  if ((byte)EVar1 != 0) {
    pbVar11 = *(byte **)(param_3 + 4);
    if ((pbVar11 < *(byte **)(param_3 + 8)) && (bVar2 = *pbVar11, -1 < (int)((uint)bVar2 << 0x18)))
    {
      *(byte **)(param_3 + 4) = pbVar11 + 1;
      local_54 = (uint)bVar2;
    }
    else {
      iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_3,&local_54);
      if (iVar3 == 0) {
        return 0;
      }
    }
    iVar3 = io::CodedInputStream::PushLimit(param_3,local_54);
    switch(*param_2) {
    case (ExtensionInfo)0x1:
      while (iVar7 = io::CodedInputStream::BytesUntilLimit(param_3), 0 < iVar7) {
        pfVar10 = *(float **)(param_3 + 4);
        if (*(int *)(param_3 + 8) - (int)pfVar10 < 8) {
          iVar7 = io::CodedInputStream::ReadLittleEndian64Fallback(param_3,(ulonglong *)&local_50);
          if (iVar7 == 0) {
            return 0;
          }
        }
        else {
          local_50 = (FieldDescriptor *)*pfVar10;
          fStack_4c = pfVar10[1];
          *(float **)(param_3 + 4) = pfVar10 + 2;
        }
        AddDouble((int)this,uVar8,true,(double)CONCAT44(fStack_4c,local_50),(FieldDescriptor *)0x1);
      }
      break;
    case (ExtensionInfo)0x2:
      while (iVar7 = io::CodedInputStream::BytesUntilLimit(param_3), 0 < iVar7) {
        pfVar10 = *(float **)(param_3 + 4);
        if (*(int *)(param_3 + 8) - (int)pfVar10 < 4) {
          iVar7 = io::CodedInputStream::ReadLittleEndian32Fallback(param_3,(uint *)&local_50);
          if (iVar7 == 0) {
            return 0;
          }
          pFVar9 = local_50;
        }
        else {
          pFVar9 = (FieldDescriptor *)*pfVar10;
          *(float **)(param_3 + 4) = pfVar10 + 1;
        }
        AddFloat(this,param_1,'\x02',true,(float)pFVar9,*(FieldDescriptor **)(param_2 + 0xc));
      }
      break;
    case (ExtensionInfo)0x3:
      while (iVar7 = io::CodedInputStream::BytesUntilLimit(param_3), 0 < iVar7) {
        pbVar11 = *(byte **)(param_3 + 4);
        if ((pbVar11 < *(byte **)(param_3 + 8)) && (-1 < (int)((uint)*pbVar11 << 0x18))) {
          pFVar9 = (FieldDescriptor *)(uint)*pbVar11;
          fVar14 = 0.0;
          *(byte **)(param_3 + 4) = pbVar11 + 1;
        }
        else {
          iVar7 = io::CodedInputStream::ReadVarint64Fallback(param_3,(ulonglong *)&local_50);
          if (iVar7 == 0) {
            return 0;
          }
          pFVar9 = local_50;
          fVar14 = fStack_4c;
        }
        AddInt64((int)this,uVar8,true,CONCAT44(fVar14,pFVar9),*(FieldDescriptor **)(param_2 + 0xc));
      }
      break;
    case (ExtensionInfo)0x4:
      while (iVar7 = io::CodedInputStream::BytesUntilLimit(param_3), 0 < iVar7) {
        pbVar11 = *(byte **)(param_3 + 4);
        if ((pbVar11 < *(byte **)(param_3 + 8)) && (-1 < (int)((uint)*pbVar11 << 0x18))) {
          local_50 = (FieldDescriptor *)(uint)*pbVar11;
          *(byte **)(param_3 + 4) = pbVar11 + 1;
          fStack_4c = 0.0;
        }
        else {
          iVar7 = io::CodedInputStream::ReadVarint64Fallback(param_3,(ulonglong *)&local_50);
          if (iVar7 == 0) {
            return 0;
          }
        }
        AddUInt64((int)this,uVar8,true,CONCAT44(fStack_4c,local_50),
                  *(FieldDescriptor **)(param_2 + 0xc));
      }
      break;
    case (ExtensionInfo)0x5:
      while (iVar7 = io::CodedInputStream::BytesUntilLimit(param_3), 0 < iVar7) {
        pbVar11 = *(byte **)(param_3 + 4);
        if (pbVar11 < *(byte **)(param_3 + 8)) {
          bVar2 = *pbVar11;
          if ((int)(uint)bVar2 << 0x18 < 0) goto LAB_0001f826;
          *(byte **)(param_3 + 4) = pbVar11 + 1;
          pFVar9 = (FieldDescriptor *)(uint)bVar2;
        }
        else {
LAB_0001f826:
          iVar7 = io::CodedInputStream::ReadVarint32Fallback(param_3,(uint *)&local_50);
          if (iVar7 == 0) {
            return 0;
          }
          pFVar9 = local_50;
        }
        AddInt32(this,param_1,'\x05',true,(int)pFVar9,*(FieldDescriptor **)(param_2 + 0xc));
      }
      break;
    case (ExtensionInfo)0x6:
      while (iVar7 = io::CodedInputStream::BytesUntilLimit(param_3), 0 < iVar7) {
        pfVar10 = *(float **)(param_3 + 4);
        if (*(int *)(param_3 + 8) - (int)pfVar10 < 8) {
          iVar7 = io::CodedInputStream::ReadLittleEndian64Fallback(param_3,(ulonglong *)&local_50);
          if (iVar7 == 0) {
            return 0;
          }
        }
        else {
          local_50 = (FieldDescriptor *)*pfVar10;
          fStack_4c = pfVar10[1];
          *(float **)(param_3 + 4) = pfVar10 + 2;
        }
        AddUInt64((int)this,uVar8,true,CONCAT44(fStack_4c,local_50),
                  *(FieldDescriptor **)(param_2 + 0xc));
      }
      break;
    case (ExtensionInfo)0x7:
      while (iVar7 = io::CodedInputStream::BytesUntilLimit(param_3), 0 < iVar7) {
        pfVar10 = *(float **)(param_3 + 4);
        if (*(int *)(param_3 + 8) - (int)pfVar10 < 4) {
          iVar7 = io::CodedInputStream::ReadLittleEndian32Fallback(param_3,(uint *)&local_50);
          if (iVar7 == 0) {
            return 0;
          }
        }
        else {
          local_50 = (FieldDescriptor *)*pfVar10;
          *(float **)(param_3 + 4) = pfVar10 + 1;
        }
        AddUInt32(this,param_1,'\a',true,(uint)local_50,*(FieldDescriptor **)(param_2 + 0xc));
      }
      break;
    case (ExtensionInfo)0x8:
      while (iVar7 = io::CodedInputStream::BytesUntilLimit(param_3), 0 < iVar7) {
        pbVar11 = *(byte **)(param_3 + 4);
        if (pbVar11 < *(byte **)(param_3 + 8)) {
          bVar2 = *pbVar11;
          if ((int)(uint)bVar2 << 0x18 < 0) goto LAB_0001f9a4;
          *(byte **)(param_3 + 4) = pbVar11 + 1;
          pFVar9 = (FieldDescriptor *)(uint)bVar2;
        }
        else {
LAB_0001f9a4:
          iVar7 = io::CodedInputStream::ReadVarint32Fallback(param_3,(uint *)&local_50);
          if (iVar7 == 0) {
            return 0;
          }
          pFVar9 = local_50;
        }
        AddBool(this,param_1,'\b',true,pFVar9 != (FieldDescriptor *)0x0,
                *(FieldDescriptor **)(param_2 + 0xc));
      }
      break;
    case (ExtensionInfo)0x9:
    case (ExtensionInfo)0xa:
    case (ExtensionInfo)0xb:
    case (ExtensionInfo)0xc:
      LogMessage::LogMessage((LogMessage *)&local_50,3,"google/protobuf/extension_set.cc",0x3ae);
      pLVar4 = (LogMessage *)
               LogMessage::operator<<
                         ((LogMessage *)&local_50,"Non-primitive types can\'t be packed.");
      LogFinisher::operator=(aLStack_58,pLVar4);
      LogMessage::~LogMessage((LogMessage *)&local_50);
      break;
    case (ExtensionInfo)0xd:
      while (iVar7 = io::CodedInputStream::BytesUntilLimit(param_3), 0 < iVar7) {
        pbVar11 = *(byte **)(param_3 + 4);
        if ((pbVar11 < *(byte **)(param_3 + 8)) && (bVar2 = *pbVar11, -1 < (int)(uint)bVar2 << 0x18)
           ) {
          *(byte **)(param_3 + 4) = pbVar11 + 1;
          local_50 = (FieldDescriptor *)(uint)bVar2;
        }
        else {
          iVar7 = io::CodedInputStream::ReadVarint32Fallback(param_3,(uint *)&local_50);
          if (iVar7 == 0) {
            return 0;
          }
        }
        AddUInt32(this,param_1,'\r',true,(uint)local_50,*(FieldDescriptor **)(param_2 + 0xc));
      }
      break;
    case (ExtensionInfo)0xe:
      while (iVar7 = io::CodedInputStream::BytesUntilLimit(param_3), 0 < iVar7) {
        pbVar11 = *(byte **)(param_3 + 4);
        if ((pbVar11 < *(byte **)(param_3 + 8)) &&
           (pFVar9 = (FieldDescriptor *)(uint)*pbVar11, -1 < (int)pFVar9 << 0x18)) {
          *(byte **)(param_3 + 4) = pbVar11 + 1;
        }
        else {
          iVar7 = io::CodedInputStream::ReadVarint32Fallback(param_3,(uint *)&local_50);
          if (iVar7 == 0) {
            return 0;
          }
          pFVar9 = local_50;
        }
        iVar7 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 8),pFVar9);
        if (iVar7 != 0) {
          AddEnum(this,param_1,'\x0e',true,(int)pFVar9,*(FieldDescriptor **)(param_2 + 0xc));
        }
      }
      break;
    case (ExtensionInfo)0xf:
      while (iVar7 = io::CodedInputStream::BytesUntilLimit(param_3), 0 < iVar7) {
        pfVar10 = *(float **)(param_3 + 4);
        if (*(int *)(param_3 + 8) - (int)pfVar10 < 4) {
          iVar7 = io::CodedInputStream::ReadLittleEndian32Fallback(param_3,(uint *)&local_50);
          if (iVar7 == 0) {
            return 0;
          }
          pFVar9 = local_50;
        }
        else {
          pFVar9 = (FieldDescriptor *)*pfVar10;
          *(float **)(param_3 + 4) = pfVar10 + 1;
        }
        AddInt32(this,param_1,'\x0f',true,(int)pFVar9,*(FieldDescriptor **)(param_2 + 0xc));
      }
      break;
    case (ExtensionInfo)0x10:
      while (iVar7 = io::CodedInputStream::BytesUntilLimit(param_3), 0 < iVar7) {
        pfVar10 = *(float **)(param_3 + 4);
        if (*(int *)(param_3 + 8) - (int)pfVar10 < 8) {
          iVar7 = io::CodedInputStream::ReadLittleEndian64Fallback(param_3,(ulonglong *)&local_50);
          if (iVar7 == 0) {
            return 0;
          }
        }
        else {
          local_50 = (FieldDescriptor *)*pfVar10;
          fStack_4c = pfVar10[1];
          *(float **)(param_3 + 4) = pfVar10 + 2;
        }
        AddInt64((int)this,uVar8,true,CONCAT44(fStack_4c,local_50),
                 *(FieldDescriptor **)(param_2 + 0xc));
      }
      break;
    case (ExtensionInfo)0x11:
      while (iVar7 = io::CodedInputStream::BytesUntilLimit(param_3), 0 < iVar7) {
        pbVar11 = *(byte **)(param_3 + 4);
        if (pbVar11 < *(byte **)(param_3 + 8)) {
          bVar2 = *pbVar11;
          if ((int)(uint)bVar2 << 0x18 < 0) goto LAB_0001f876;
          *(byte **)(param_3 + 4) = pbVar11 + 1;
          pFVar9 = (FieldDescriptor *)(uint)bVar2;
        }
        else {
LAB_0001f876:
          iVar7 = io::CodedInputStream::ReadVarint32Fallback(param_3,(uint *)&local_50);
          if (iVar7 == 0) {
            return 0;
          }
          pFVar9 = local_50;
        }
        AddInt32(this,param_1,'\x11',true,((int)pFVar9 << 0x1f) >> 0x1f ^ (uint)pFVar9 >> 1,
                 *(FieldDescriptor **)(param_2 + 0xc));
      }
      break;
    case (ExtensionInfo)0x12:
      while (iVar7 = io::CodedInputStream::BytesUntilLimit(param_3), 0 < iVar7) {
        pbVar11 = *(byte **)(param_3 + 4);
        if ((pbVar11 < *(byte **)(param_3 + 8)) && (-1 < (int)((uint)*pbVar11 << 0x18))) {
          pFVar9 = (FieldDescriptor *)(uint)*pbVar11;
          *(byte **)(param_3 + 4) = pbVar11 + 1;
          fVar14 = 0.0;
        }
        else {
          iVar7 = io::CodedInputStream::ReadVarint64Fallback(param_3,(ulonglong *)&local_50);
          if (iVar7 == 0) {
            return 0;
          }
          pFVar9 = local_50;
          fVar14 = fStack_4c;
        }
        AddInt64((int)this,uVar8,true,
                 CONCAT44(-(uint)(((uint)pFVar9 & 1) != 0) ^ (uint)fVar14 >> 1,
                          -((uint)pFVar9 & 1) ^ ((uint)pFVar9 >> 1 | (int)fVar14 << 0x1f)),
                 *(FieldDescriptor **)(param_2 + 0xc));
      }
    }
    io::CodedInputStream::PopLimit(param_3,iVar3);
    return (uint)(byte)EVar1;
  }
  uVar12 = 0;
  switch(*param_2) {
  case (ExtensionInfo)0x1:
    pfVar10 = *(float **)(param_3 + 4);
    if (*(int *)(param_3 + 8) - (int)pfVar10 < 8) {
      iVar3 = io::CodedInputStream::ReadLittleEndian64Fallback(param_3,(ulonglong *)&local_50);
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      local_50 = (FieldDescriptor *)*pfVar10;
      fStack_4c = pfVar10[1];
      *(float **)(param_3 + 4) = pfVar10 + 2;
    }
    EVar1 = param_2[1];
    if ((byte)EVar1 == 0) {
      SetDouble((int)this,uVar8,(double)CONCAT44(fStack_4c,local_50),(FieldDescriptor *)0x1);
      uVar12 = 1;
    }
    else {
      AddDouble((int)this,uVar8,true,(double)CONCAT44(fStack_4c,local_50),(FieldDescriptor *)0x0);
      uVar12 = (uint)(byte)EVar1;
    }
    break;
  case (ExtensionInfo)0x2:
    pfVar10 = *(float **)(param_3 + 4);
    if (*(int *)(param_3 + 8) - (int)pfVar10 < 4) {
      iVar3 = io::CodedInputStream::ReadLittleEndian32Fallback(param_3,(uint *)&local_50);
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      local_50 = (FieldDescriptor *)*pfVar10;
      *(float **)(param_3 + 4) = pfVar10 + 1;
    }
    EVar1 = param_2[1];
    if ((byte)EVar1 == 0) {
      SetFloat(this,param_1,'\x02',(float)local_50,*(FieldDescriptor **)(param_2 + 0xc));
      uVar12 = 1;
    }
    else {
      AddFloat(this,param_1,'\x02',false,(float)local_50,*(FieldDescriptor **)(param_2 + 0xc));
      uVar12 = (uint)(byte)EVar1;
    }
    break;
  case (ExtensionInfo)0x3:
    pbVar11 = *(byte **)(param_3 + 4);
    if ((pbVar11 < *(byte **)(param_3 + 8)) && ((*pbVar11 & 0x80) == 0)) {
      local_50 = (FieldDescriptor *)(uint)*pbVar11;
      fStack_4c = 0.0;
      *(byte **)(param_3 + 4) = pbVar11 + 1;
    }
    else {
      iVar3 = io::CodedInputStream::ReadVarint64Fallback(param_3,(ulonglong *)&local_50);
      if (iVar3 == 0) {
        return 0;
      }
    }
    EVar1 = param_2[1];
    if ((byte)EVar1 == 0) {
      SetInt64((int)this,uVar8,CONCAT44(*(undefined4 *)(param_2 + 0xc),3),local_50);
      uVar12 = 1;
    }
    else {
      AddInt64((int)this,uVar8,true,CONCAT44(fStack_4c,local_50),
               *(FieldDescriptor **)(param_2 + 0xc));
      uVar12 = (uint)(byte)EVar1;
    }
    break;
  case (ExtensionInfo)0x4:
    pbVar11 = *(byte **)(param_3 + 4);
    if ((pbVar11 < *(byte **)(param_3 + 8)) && (-1 < (int)((uint)*pbVar11 << 0x18))) {
      local_50 = (FieldDescriptor *)(uint)*pbVar11;
      *(byte **)(param_3 + 4) = pbVar11 + 1;
      fStack_4c = 0.0;
    }
    else {
      iVar3 = io::CodedInputStream::ReadVarint64Fallback(param_3,(ulonglong *)&local_50);
      if (iVar3 == 0) {
        return 0;
      }
    }
    if (param_2[1] == (ExtensionInfo)0x0) {
      SetUInt64((int)this,uVar8,CONCAT44(fStack_4c,4),local_50);
    }
    else {
      AddUInt64((int)this,uVar8,true,CONCAT44(fStack_4c,local_50),
                *(FieldDescriptor **)(param_2 + 0xc));
    }
  default:
switchD_0001f20a_default:
    uVar12 = 1;
    break;
  case (ExtensionInfo)0x5:
    pbVar11 = *(byte **)(param_3 + 4);
    if (pbVar11 < *(byte **)(param_3 + 8)) {
      bVar2 = *pbVar11;
      if ((int)(uint)bVar2 << 0x18 < 0) goto LAB_0001f6ee;
      *(byte **)(param_3 + 4) = pbVar11 + 1;
      local_50 = (FieldDescriptor *)(uint)bVar2;
    }
    else {
LAB_0001f6ee:
      iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_3,(uint *)&local_50);
      if (iVar3 == 0) {
        return 0;
      }
    }
    EVar1 = param_2[1];
    if ((byte)EVar1 == 0) {
      SetInt32(this,param_1,'\x05',(int)local_50,*(FieldDescriptor **)(param_2 + 0xc));
      uVar12 = 1;
    }
    else {
      AddInt32(this,param_1,'\x05',false,(int)local_50,*(FieldDescriptor **)(param_2 + 0xc));
      uVar12 = (uint)(byte)EVar1;
    }
    break;
  case (ExtensionInfo)0x6:
    puVar13 = *(undefined4 **)(param_3 + 4);
    if (*(int *)(param_3 + 8) - (int)puVar13 < 8) {
      iVar3 = io::CodedInputStream::ReadLittleEndian64Fallback(param_3,(ulonglong *)&local_50);
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      local_50 = (FieldDescriptor *)*puVar13;
      fStack_4c = (float)puVar13[1];
      *(undefined4 **)(param_3 + 4) = puVar13 + 2;
    }
    if (param_2[1] == (ExtensionInfo)0x0) {
      SetUInt64((int)this,uVar8,CONCAT44(*(undefined4 *)(param_2 + 0xc),6),local_50);
    }
    else {
      AddUInt64((int)this,uVar8,true,CONCAT44(fStack_4c,local_50),
                *(FieldDescriptor **)(param_2 + 0xc));
    }
    goto switchD_0001f20a_default;
  case (ExtensionInfo)0x7:
    pfVar10 = *(float **)(param_3 + 4);
    if (*(int *)(param_3 + 8) - (int)pfVar10 < 4) {
      iVar3 = io::CodedInputStream::ReadLittleEndian32Fallback(param_3,(uint *)&local_50);
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      local_50 = (FieldDescriptor *)*pfVar10;
      *(float **)(param_3 + 4) = pfVar10 + 1;
    }
    if (param_2[1] == (ExtensionInfo)0x0) {
      SetUInt32(this,param_1,'\a',(uint)local_50,*(FieldDescriptor **)(param_2 + 0xc));
    }
    else {
      AddUInt32(this,param_1,'\a',false,(uint)local_50,*(FieldDescriptor **)(param_2 + 0xc));
    }
    goto switchD_0001f20a_default;
  case (ExtensionInfo)0x8:
    pbVar11 = *(byte **)(param_3 + 4);
    if (pbVar11 < *(byte **)(param_3 + 8)) {
      bVar2 = *pbVar11;
      if ((int)(uint)bVar2 << 0x18 < 0) goto LAB_0001f404;
      *(byte **)(param_3 + 4) = pbVar11 + 1;
      local_50 = (FieldDescriptor *)(uint)bVar2;
    }
    else {
LAB_0001f404:
      iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_3,(uint *)&local_50);
      if (iVar3 == 0) {
        return 0;
      }
    }
    EVar1 = param_2[1];
    if ((byte)EVar1 == 0) {
      SetBool(this,param_1,'\b',local_50 != (FieldDescriptor *)0x0,
              *(FieldDescriptor **)(param_2 + 0xc));
      uVar12 = 1;
    }
    else {
      AddBool(this,param_1,'\b',false,local_50 != (FieldDescriptor *)0x0,
              *(FieldDescriptor **)(param_2 + 0xc));
      uVar12 = (uint)(byte)EVar1;
    }
    break;
  case (ExtensionInfo)0x9:
    if (param_2[1] == (ExtensionInfo)0x0) {
      psVar5 = (string *)
               MutableString_abi_cxx11_(this,param_1,'\t',*(FieldDescriptor **)(param_2 + 0xc));
    }
    else {
      psVar5 = (string *)
               AddString_abi_cxx11_(this,param_1,'\t',*(FieldDescriptor **)(param_2 + 0xc));
    }
    uVar12 = WireFormatLite::ReadString(param_3,psVar5);
    break;
  case (ExtensionInfo)0xa:
    if (param_2[1] == (ExtensionInfo)0x0) {
      piVar6 = (int *)MutableMessage(this,param_1,'\n',*(MessageLite **)(param_2 + 4),
                                     *(FieldDescriptor **)(param_2 + 0xc));
    }
    else {
      piVar6 = (int *)AddMessage(this,param_1,'\n',*(MessageLite **)(param_2 + 4),
                                 *(FieldDescriptor **)(param_2 + 0xc));
    }
    iVar3 = *(int *)(param_3 + 0x2c);
    *(int *)(param_3 + 0x2c) = iVar3 + 1;
    if (iVar3 + 1 <= *(int *)(param_3 + 0x30)) {
      iVar3 = (**(code **)(*piVar6 + 0x20))(piVar6,param_3);
      if (iVar3 != 0) {
        if (0 < *(int *)(param_3 + 0x2c)) {
          *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + -1;
        }
        uVar12 = (uint)((param_1 << 3 | 4U) == *(uint *)(param_3 + 0x14));
      }
    }
    break;
  case (ExtensionInfo)0xb:
    if (param_2[1] == (ExtensionInfo)0x0) {
      piVar6 = (int *)MutableMessage(this,param_1,'\v',*(MessageLite **)(param_2 + 4),
                                     *(FieldDescriptor **)(param_2 + 0xc));
    }
    else {
      piVar6 = (int *)AddMessage(this,param_1,'\v',*(MessageLite **)(param_2 + 4),
                                 *(FieldDescriptor **)(param_2 + 0xc));
    }
    pbVar11 = *(byte **)(param_3 + 4);
    if ((pbVar11 < *(byte **)(param_3 + 8)) && (bVar2 = *pbVar11, -1 < (int)(uint)bVar2 << 0x18)) {
      *(byte **)(param_3 + 4) = pbVar11 + 1;
      local_50 = (FieldDescriptor *)(uint)bVar2;
    }
    else {
      iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_3,(uint *)&local_50);
      if (iVar3 == 0) {
        return 0;
      }
    }
    iVar3 = *(int *)(param_3 + 0x2c);
    *(int *)(param_3 + 0x2c) = iVar3 + 1;
    if (iVar3 + 1 <= *(int *)(param_3 + 0x30)) {
      iVar3 = io::CodedInputStream::PushLimit(param_3,(int)local_50);
      iVar7 = (**(code **)(*piVar6 + 0x20))(piVar6,param_3);
      if (iVar7 != 0) {
        uVar15 = (uint)(byte)param_3[0x18];
        if (uVar15 != 0) {
          io::CodedInputStream::PopLimit(param_3,iVar3);
          uVar12 = uVar15;
          if (0 < *(int *)(param_3 + 0x2c)) {
            *(int *)(param_3 + 0x2c) = *(int *)(param_3 + 0x2c) + -1;
          }
        }
      }
    }
    break;
  case (ExtensionInfo)0xc:
    if (param_2[1] == (ExtensionInfo)0x0) {
      psVar5 = (string *)
               MutableString_abi_cxx11_(this,param_1,'\f',*(FieldDescriptor **)(param_2 + 0xc));
    }
    else {
      psVar5 = (string *)
               AddString_abi_cxx11_(this,param_1,'\f',*(FieldDescriptor **)(param_2 + 0xc));
    }
    uVar12 = WireFormatLite::ReadBytes(param_3,psVar5);
    break;
  case (ExtensionInfo)0xd:
    pbVar11 = *(byte **)(param_3 + 4);
    if ((pbVar11 < *(byte **)(param_3 + 8)) && (bVar2 = *pbVar11, -1 < (int)(uint)bVar2 << 0x18)) {
      *(byte **)(param_3 + 4) = pbVar11 + 1;
      local_50 = (FieldDescriptor *)(uint)bVar2;
    }
    else {
      iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_3,(uint *)&local_50);
      if (iVar3 == 0) {
        return 0;
      }
    }
    if (param_2[1] == (ExtensionInfo)0x0) {
      SetUInt32(this,param_1,'\r',(uint)local_50,*(FieldDescriptor **)(param_2 + 0xc));
    }
    else {
      AddUInt32(this,param_1,'\r',false,(uint)local_50,*(FieldDescriptor **)(param_2 + 0xc));
    }
    goto switchD_0001f20a_default;
  case (ExtensionInfo)0xe:
    pbVar11 = *(byte **)(param_3 + 4);
    if (pbVar11 < *(byte **)(param_3 + 8)) {
      bVar2 = *pbVar11;
      if ((int)(uint)bVar2 << 0x18 < 0) goto LAB_0001f5a0;
      *(byte **)(param_3 + 4) = pbVar11 + 1;
      pFVar9 = (FieldDescriptor *)(uint)bVar2;
    }
    else {
LAB_0001f5a0:
      iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_3,(uint *)&local_50);
      if (iVar3 == 0) {
        return 0;
      }
      pFVar9 = local_50;
    }
    uVar12 = (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 8),pFVar9);
    if (uVar12 == 0) {
      (**(code **)(*(int *)param_4 + 0x10))(param_4,param_1,pFVar9);
      uVar12 = 1;
    }
    else {
      EVar1 = param_2[1];
      if ((byte)EVar1 == 0) {
        SetEnum(this,param_1,'\x0e',(int)pFVar9,*(FieldDescriptor **)(param_2 + 0xc));
      }
      else {
        AddEnum(this,param_1,'\x0e',false,(int)pFVar9,*(FieldDescriptor **)(param_2 + 0xc));
        uVar12 = (uint)(byte)EVar1;
      }
    }
    break;
  case (ExtensionInfo)0xf:
    pfVar10 = *(float **)(param_3 + 4);
    if (*(int *)(param_3 + 8) - (int)pfVar10 < 4) {
      iVar3 = io::CodedInputStream::ReadLittleEndian32Fallback(param_3,(uint *)&local_50);
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      local_50 = (FieldDescriptor *)*pfVar10;
      *(float **)(param_3 + 4) = pfVar10 + 1;
    }
    EVar1 = param_2[1];
    if ((byte)EVar1 == 0) {
      SetInt32(this,param_1,'\x0f',(int)local_50,*(FieldDescriptor **)(param_2 + 0xc));
      uVar12 = 1;
    }
    else {
      AddInt32(this,param_1,'\x0f',false,(int)local_50,*(FieldDescriptor **)(param_2 + 0xc));
      uVar12 = (uint)(byte)EVar1;
    }
    break;
  case (ExtensionInfo)0x10:
    puVar13 = *(undefined4 **)(param_3 + 4);
    if (*(int *)(param_3 + 8) - (int)puVar13 < 8) {
      iVar3 = io::CodedInputStream::ReadLittleEndian64Fallback(param_3,(ulonglong *)&local_50);
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      local_50 = (FieldDescriptor *)*puVar13;
      fStack_4c = (float)puVar13[1];
      *(undefined4 **)(param_3 + 4) = puVar13 + 2;
    }
    EVar1 = param_2[1];
    if ((byte)EVar1 == 0) {
      SetInt64((int)this,uVar8,CONCAT44(*(undefined4 *)(param_2 + 0xc),0x10),local_50);
      uVar12 = 1;
    }
    else {
      AddInt64((int)this,uVar8,true,CONCAT44(fStack_4c,local_50),
               *(FieldDescriptor **)(param_2 + 0xc));
      uVar12 = (uint)(byte)EVar1;
    }
    break;
  case (ExtensionInfo)0x11:
    pbVar11 = *(byte **)(param_3 + 4);
    if (pbVar11 < *(byte **)(param_3 + 8)) {
      bVar2 = *pbVar11;
      if ((int)(uint)bVar2 << 0x18 < 0) goto LAB_0001f37e;
      *(byte **)(param_3 + 4) = pbVar11 + 1;
      local_50 = (FieldDescriptor *)(uint)bVar2;
    }
    else {
LAB_0001f37e:
      iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_3,(uint *)&local_50);
      if (iVar3 == 0) {
        return 0;
      }
    }
    EVar1 = param_2[1];
    uVar12 = ((int)local_50 << 0x1f) >> 0x1f ^ (uint)local_50 >> 1;
    if ((byte)EVar1 == 0) {
      SetInt32(this,param_1,'\x11',uVar12,*(FieldDescriptor **)(param_2 + 0xc));
      uVar12 = 1;
    }
    else {
      AddInt32(this,param_1,'\x11',false,uVar12,*(FieldDescriptor **)(param_2 + 0xc));
      uVar12 = (uint)(byte)EVar1;
    }
    break;
  case (ExtensionInfo)0x12:
    pbVar11 = *(byte **)(param_3 + 4);
    if ((pbVar11 < *(byte **)(param_3 + 8)) && (-1 < (int)((uint)*pbVar11 << 0x18))) {
      local_50 = (FieldDescriptor *)(uint)*pbVar11;
      *(byte **)(param_3 + 4) = pbVar11 + 1;
      fStack_4c = 0.0;
    }
    else {
      iVar3 = io::CodedInputStream::ReadVarint64Fallback(param_3,(ulonglong *)&local_50);
      if (iVar3 == 0) {
        return 0;
      }
    }
    EVar1 = param_2[1];
    pFVar9 = (FieldDescriptor *)
             (((uint)local_50 >> 1 | (int)fStack_4c << 0x1f) ^ -((uint)local_50 & 1));
    uVar12 = (uint)fStack_4c >> 1 ^ -(uint)(((uint)local_50 & 1) != 0);
    if ((byte)EVar1 == 0) {
      SetInt64((int)this,uVar8,CONCAT44(uVar12,0x12),pFVar9);
      uVar12 = 1;
    }
    else {
      AddInt64((int)this,uVar8,true,CONCAT44(uVar12,pFVar9),*(FieldDescriptor **)(param_2 + 0xc));
      uVar12 = (uint)(byte)EVar1;
    }
  }
  return uVar12;
}
