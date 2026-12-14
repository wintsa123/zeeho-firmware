// 功能：实现 SerializeFieldWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::internal::ExtensionSet::Extension::SerializeFieldWithCachedSizesToArray、io::CodedOutputStream::WriteVarint32FallbackToArray、io::CodedOutputStream::WriteVarint64ToArray、LogMessage::LogM…
// 名称：SerializeFieldWithCachedSizesToArray
// 地址：0x82594
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::Extension::SerializeFieldWithCachedSizesToArray(int,
   unsigned char*) const */

Extension * __thiscall
google::protobuf::internal::ExtensionSet::Extension::SerializeFieldWithCachedSizesToArray
          (Extension *this,int param_1,uchar *param_2)

{
  Extension EVar1;
  byte bVar2;
  uint uVar3;
  CodedOutputStream *pCVar4;
  LogMessage *pLVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  uchar *puVar9;
  byte *pbVar10;
  Extension *pEVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  uchar *puVar14;
  Extension *extraout_r2;
  Extension *extraout_r2_00;
  byte *pbVar15;
  uint uVar16;
  uint extraout_r3;
  int *extraout_r3_00;
  undefined4 *extraout_r3_01;
  undefined4 *extraout_r3_02;
  int extraout_r3_03;
  int extraout_r3_04;
  int *piVar17;
  uint extraout_r3_05;
  uint extraout_r3_06;
  uint extraout_r3_07;
  uint extraout_r3_08;
  int iVar18;
  Extension *unaff_r7;
  undefined4 uVar19;
  int iVar20;
  Extension *pEVar21;
  Extension *pEVar22;
  undefined8 uVar23;
  uchar *in_stack_ffffff90;
  LogFinisher aLStack_5c [4];
  undefined8 local_58;

  uVar23 = CONCAT44(param_1,param_2);
  if (this[9] != (Extension)0x0) {
    if (this[0xb] != (Extension)0x0) {
      uVar16 = *(uint *)(this + 0xc);
      if (uVar16 == 0) {
        return (Extension *)param_2;
      }
      uVar3 = param_1 << 3 | 2;
      if (uVar3 < 0x80) {
        puVar9 = param_2 + 1;
        *param_2 = (uchar)uVar3;
      }
      else if (uVar3 < 0x4000) {
        puVar9 = param_2 + 2;
        uVar16 = (param_1 & 0x1fffffffU) >> 4;
        *param_2 = (byte)(param_1 << 3) | 0x82;
        param_2[1] = (uchar)uVar16;
      }
      else {
        puVar9 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar3,param_2);
        uVar16 = extraout_r3;
      }
      pCVar4 = *(CodedOutputStream **)(this + 0xc);
      if ((int)pCVar4 < 0) {
        pEVar21 = (Extension *)
                  io::CodedOutputStream::WriteVarint64ToArray
                            (pCVar4,CONCAT44(uVar16,puVar9),in_stack_ffffff90);
      }
      else if ((int)pCVar4 < 0x80) {
        pEVar21 = (Extension *)(puVar9 + 1);
        *puVar9 = (uchar)pCVar4;
      }
      else {
        pEVar21 = (Extension *)
                  io::CodedOutputStream::WriteVarint32FallbackToArray((uint)pCVar4,puVar9);
      }
      switch(this[8]) {
      case (Extension)0x1:
        goto switchD_000825fe_caseD_1;
      case (Extension)0x2:
        piVar17 = *(int **)this;
        if (piVar17[1] < 1) {
          return pEVar21;
        }
        iVar18 = 0;
        do {
          iVar8 = iVar18 * 4;
          iVar18 = iVar18 + 1;
          pEVar11 = pEVar21 + 4;
          *(undefined4 *)pEVar21 = *(undefined4 *)(*piVar17 + iVar8);
          piVar17 = *(int **)this;
          pEVar21 = pEVar11;
        } while (iVar18 < piVar17[1]);
        return pEVar11;
      case (Extension)0x3:
        piVar17 = *(int **)this;
        if (piVar17[1] < 1) {
          return pEVar21;
        }
        iVar18 = 0;
        do {
          puVar12 = (undefined4 *)(*piVar17 + iVar18 * 8);
          iVar18 = iVar18 + 1;
          pEVar21 = (Extension *)
                    io::CodedOutputStream::WriteVarint64ToArray
                              ((CodedOutputStream *)*puVar12,CONCAT44(puVar12,pEVar21),
                               in_stack_ffffff90);
          piVar17 = *(int **)this;
        } while (iVar18 < piVar17[1]);
        return pEVar21;
      case (Extension)0x4:
        piVar17 = *(int **)this;
        if (piVar17[1] < 1) {
          return pEVar21;
        }
        iVar18 = 0;
        do {
          puVar12 = (undefined4 *)(*piVar17 + iVar18 * 8);
          iVar18 = iVar18 + 1;
          pEVar21 = (Extension *)
                    io::CodedOutputStream::WriteVarint64ToArray
                              ((CodedOutputStream *)*puVar12,CONCAT44(puVar12,pEVar21),
                               in_stack_ffffff90);
          piVar17 = *(int **)this;
        } while (iVar18 < piVar17[1]);
        return pEVar21;
      case (Extension)0x5:
        piVar17 = *(int **)this;
        if (piVar17[1] < 1) {
          return pEVar21;
        }
        iVar18 = 0;
        do {
          pCVar4 = *(CodedOutputStream **)(*piVar17 + iVar18 * 4);
          if ((int)pCVar4 < 0) {
            pEVar11 = (Extension *)
                      io::CodedOutputStream::WriteVarint64ToArray
                                (pCVar4,CONCAT44(*piVar17,pEVar21),in_stack_ffffff90);
          }
          else if ((int)pCVar4 < 0x80) {
            pEVar11 = pEVar21 + 1;
            *pEVar21 = SUB41(pCVar4,0);
          }
          else {
            pEVar11 = (Extension *)
                      io::CodedOutputStream::WriteVarint32FallbackToArray
                                ((uint)pCVar4,(uchar *)pEVar21);
          }
          piVar17 = *(int **)this;
          iVar18 = iVar18 + 1;
          pEVar21 = pEVar11;
        } while (iVar18 < piVar17[1]);
        return pEVar11;
      case (Extension)0x6:
        piVar17 = *(int **)this;
        if (piVar17[1] < 1) {
          return pEVar21;
        }
        iVar18 = 0;
        do {
          pEVar11 = pEVar21 + 8;
          puVar12 = (undefined4 *)(*piVar17 + iVar18 * 8);
          iVar18 = iVar18 + 1;
          uVar13 = puVar12[1];
          *(undefined4 *)pEVar21 = *puVar12;
          *(undefined4 *)(pEVar21 + 4) = uVar13;
          piVar17 = *(int **)this;
          pEVar21 = pEVar11;
        } while (iVar18 < piVar17[1]);
        return pEVar11;
      case (Extension)0x7:
        piVar17 = *(int **)this;
        if (piVar17[1] < 1) {
          return pEVar21;
        }
        iVar18 = 0;
        do {
          iVar8 = iVar18 * 4;
          iVar18 = iVar18 + 1;
          pEVar11 = pEVar21 + 4;
          *(undefined4 *)pEVar21 = *(undefined4 *)(*piVar17 + iVar8);
          piVar17 = *(int **)this;
          pEVar21 = pEVar11;
        } while (iVar18 < piVar17[1]);
        return pEVar11;
      case (Extension)0x8:
        piVar17 = *(int **)this;
        if (piVar17[1] < 1) {
          return pEVar21;
        }
        iVar18 = 0;
        do {
          pEVar11 = (Extension *)(*piVar17 + iVar18);
          iVar18 = iVar18 + 1;
          pEVar22 = pEVar21 + 1;
          *pEVar21 = *pEVar11;
          piVar17 = *(int **)this;
          pEVar21 = pEVar22;
        } while (iVar18 < piVar17[1]);
        return pEVar22;
      case (Extension)0x9:
      case (Extension)0xa:
      case (Extension)0xb:
      case (Extension)0xc:
        LogMessage::LogMessage
                  ((LogMessage *)&local_58,3,"google/protobuf/extension_set_heavy.cc",0x198);
        pLVar5 = (LogMessage *)
                 LogMessage::operator<<
                           ((LogMessage *)&local_58,"Non-primitive types can\'t be packed.");
        LogFinisher::operator=(aLStack_5c,pLVar5);
        LogMessage::~LogMessage((LogMessage *)&local_58);
        return pEVar21;
      case (Extension)0xd:
        piVar17 = *(int **)this;
        if (piVar17[1] < 1) {
          return pEVar21;
        }
        iVar18 = 0;
        do {
          uVar16 = *(uint *)(*piVar17 + iVar18 * 4);
          if (uVar16 < 0x80) {
            pEVar11 = pEVar21 + 1;
            *pEVar21 = SUB41(uVar16,0);
          }
          else {
            pEVar11 = (Extension *)
                      io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,(uchar *)pEVar21);
          }
          piVar17 = *(int **)this;
          iVar18 = iVar18 + 1;
          pEVar21 = pEVar11;
        } while (iVar18 < piVar17[1]);
        return pEVar11;
      case (Extension)0xe:
        piVar17 = *(int **)this;
        if (piVar17[1] < 1) {
          return pEVar21;
        }
        iVar18 = 0;
        do {
          pCVar4 = *(CodedOutputStream **)(*piVar17 + iVar18 * 4);
          if ((int)pCVar4 < 0) {
            pEVar11 = (Extension *)
                      io::CodedOutputStream::WriteVarint64ToArray
                                (pCVar4,CONCAT44(*piVar17,pEVar21),in_stack_ffffff90);
          }
          else if ((int)pCVar4 < 0x80) {
            pEVar11 = pEVar21 + 1;
            *pEVar21 = SUB41(pCVar4,0);
          }
          else {
            pEVar11 = (Extension *)
                      io::CodedOutputStream::WriteVarint32FallbackToArray
                                ((uint)pCVar4,(uchar *)pEVar21);
          }
          piVar17 = *(int **)this;
          iVar18 = iVar18 + 1;
          pEVar21 = pEVar11;
        } while (iVar18 < piVar17[1]);
        return pEVar11;
      case (Extension)0xf:
        piVar17 = *(int **)this;
        if (piVar17[1] < 1) {
          return pEVar21;
        }
        iVar18 = 0;
        do {
          iVar8 = iVar18 * 4;
          iVar18 = iVar18 + 1;
          pEVar11 = pEVar21 + 4;
          *(undefined4 *)pEVar21 = *(undefined4 *)(*piVar17 + iVar8);
          piVar17 = *(int **)this;
          pEVar21 = pEVar11;
        } while (iVar18 < piVar17[1]);
        return pEVar11;
      case (Extension)0x10:
        piVar17 = *(int **)this;
        if (piVar17[1] < 1) {
          return pEVar21;
        }
        iVar18 = 0;
        do {
          pEVar11 = pEVar21 + 8;
          puVar12 = (undefined4 *)(*piVar17 + iVar18 * 8);
          iVar18 = iVar18 + 1;
          uVar13 = puVar12[1];
          *(undefined4 *)pEVar21 = *puVar12;
          *(undefined4 *)(pEVar21 + 4) = uVar13;
          piVar17 = *(int **)this;
          pEVar21 = pEVar11;
        } while (iVar18 < piVar17[1]);
        return pEVar11;
      case (Extension)0x11:
        piVar17 = *(int **)this;
        if (piVar17[1] < 1) {
          return pEVar21;
        }
        iVar18 = 0;
        do {
          iVar8 = *(int *)(*piVar17 + iVar18 * 4);
          uVar16 = iVar8 >> 0x1f ^ iVar8 << 1;
          if (uVar16 < 0x80) {
            pEVar11 = pEVar21 + 1;
            *pEVar21 = SUB41(uVar16,0);
          }
          else {
            pEVar11 = (Extension *)
                      io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,(uchar *)pEVar21);
          }
          piVar17 = *(int **)this;
          iVar18 = iVar18 + 1;
          pEVar21 = pEVar11;
        } while (iVar18 < piVar17[1]);
        return pEVar11;
      case (Extension)0x12:
        piVar17 = *(int **)this;
        if (piVar17[1] < 1) {
          return pEVar21;
        }
        iVar18 = 0;
        do {
          piVar17 = (int *)(*piVar17 + iVar18 * 8);
          iVar18 = iVar18 + 1;
          pEVar21 = (Extension *)
                    io::CodedOutputStream::WriteVarint64ToArray
                              ((CodedOutputStream *)(piVar17[1] >> 0x1f ^ *piVar17 * 2),
                               CONCAT44(piVar17,pEVar21),in_stack_ffffff90);
          piVar17 = *(int **)this;
        } while (iVar18 < piVar17[1]);
        return pEVar21;
      default:
        return pEVar21;
      }
    }
    switch(this[8]) {
    case (Extension)0x1:
      piVar17 = *(int **)this;
      if (piVar17[1] < 1) {
        return (Extension *)param_2;
      }
      uVar16 = param_1 << 3;
      uVar3 = uVar16 | 1;
      iVar18 = 0;
      do {
        uVar23 = *(undefined8 *)(*piVar17 + iVar18 * 8);
        if (uVar3 < 0x80) {
          pEVar21 = (Extension *)(param_2 + 1);
          *param_2 = (byte)uVar16 | 1;
        }
        else if (uVar3 < 0x4000) {
          pEVar21 = (Extension *)(param_2 + 2);
          *param_2 = (byte)uVar16 | 0x81;
          *(Extension *)(param_2 + 1) = SUB41((uVar16 & 0x7fff) >> 7,0);
        }
        else {
          pEVar21 = (Extension *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar3,param_2);
        }
        param_2 = (uchar *)(pEVar21 + 8);
        iVar18 = iVar18 + 1;
        local_58._0_4_ = (undefined4)uVar23;
        local_58._4_4_ = (undefined4)((ulonglong)uVar23 >> 0x20);
        *(undefined4 *)(pEVar21 + 4) = local_58._4_4_;
        *(undefined4 *)pEVar21 = (undefined4)local_58;
        piVar17 = *(int **)this;
        local_58 = uVar23;
      } while (iVar18 < piVar17[1]);
      return (Extension *)param_2;
    case (Extension)0x2:
      piVar17 = *(int **)this;
      if (piVar17[1] < 1) {
        return (Extension *)param_2;
      }
      uVar16 = param_1 << 3;
      iVar18 = 0;
      uVar3 = uVar16 | 5;
      pEVar21 = this;
      do {
        pEVar11 = pEVar21;
        if (uVar3 < 0x80) {
          pEVar11 = (Extension *)param_2;
        }
        uVar13 = *(undefined4 *)(*piVar17 + iVar18 * 4);
        if (uVar3 < 0x80) {
          pEVar21 = pEVar11 + 1;
          *pEVar11 = (Extension)((byte)uVar16 | 5);
        }
        else if (uVar3 < 0x4000) {
          pEVar21 = (Extension *)(param_2 + 2);
          *param_2 = (byte)uVar16 | 0x85;
          *(Extension *)(param_2 + 1) = SUB41((uVar16 & 0x7fff) >> 7,0);
        }
        else {
          pEVar21 = (Extension *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar3,param_2);
        }
        iVar18 = iVar18 + 1;
        param_2 = (uchar *)(pEVar21 + 4);
        *(undefined4 *)pEVar21 = uVar13;
        piVar17 = *(int **)this;
      } while (iVar18 < piVar17[1]);
      return (Extension *)param_2;
    case (Extension)0x3:
      piVar17 = *(int **)this;
      if (piVar17[1] < 1) {
        return (Extension *)param_2;
      }
      uVar16 = param_1 * 8;
      iVar18 = 0;
      pEVar21 = (Extension *)param_2;
      do {
        puVar12 = (undefined4 *)(*piVar17 + iVar18 * 8);
        if (uVar16 < 0x80) {
          pEVar21 = (Extension *)param_2;
        }
        pCVar4 = (CodedOutputStream *)*puVar12;
        if (uVar16 < 0x80) {
          pEVar11 = pEVar21 + 1;
          *pEVar21 = SUB41(uVar16,0);
        }
        else if (uVar16 < 0x4000) {
          pEVar11 = (Extension *)(param_2 + 2);
          *param_2 = (byte)SUB41(uVar16,0) | 0x80;
          *(Extension *)(param_2 + 1) = SUB41((param_1 & 0xfffU) >> 4,0);
        }
        else {
          pEVar11 = (Extension *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,param_2)
          ;
          puVar12 = extraout_r3_01;
        }
        param_2 = (uchar *)io::CodedOutputStream::WriteVarint64ToArray
                                     (pCVar4,CONCAT44(puVar12,pEVar11),in_stack_ffffff90);
        piVar17 = *(int **)this;
        iVar18 = iVar18 + 1;
        pEVar21 = extraout_r2;
      } while (iVar18 < piVar17[1]);
      break;
    case (Extension)0x4:
      piVar17 = *(int **)this;
      if (piVar17[1] < 1) {
        return (Extension *)param_2;
      }
      uVar16 = param_1 * 8;
      iVar18 = 0;
      pEVar21 = (Extension *)param_2;
      do {
        puVar12 = (undefined4 *)(*piVar17 + iVar18 * 8);
        if (uVar16 < 0x80) {
          pEVar21 = (Extension *)param_2;
        }
        pCVar4 = (CodedOutputStream *)*puVar12;
        if (uVar16 < 0x80) {
          pEVar11 = pEVar21 + 1;
          *pEVar21 = SUB41(uVar16,0);
        }
        else if (uVar16 < 0x4000) {
          pEVar11 = (Extension *)(param_2 + 2);
          *param_2 = (byte)SUB41(uVar16,0) | 0x80;
          *(Extension *)(param_2 + 1) = SUB41((param_1 & 0xfffU) >> 4,0);
        }
        else {
          pEVar11 = (Extension *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,param_2)
          ;
          puVar12 = extraout_r3_02;
        }
        param_2 = (uchar *)io::CodedOutputStream::WriteVarint64ToArray
                                     (pCVar4,CONCAT44(puVar12,pEVar11),in_stack_ffffff90);
        piVar17 = *(int **)this;
        iVar18 = iVar18 + 1;
        pEVar21 = extraout_r2_00;
      } while (iVar18 < piVar17[1]);
      break;
    case (Extension)0x5:
      piVar17 = *(int **)this;
      if (piVar17[1] < 1) {
        return (Extension *)param_2;
      }
      uVar16 = param_1 * 8;
      iVar18 = 0;
      do {
        pbVar7 = (byte *)uVar23;
        iVar8 = *piVar17;
        pbVar15 = (byte *)((ulonglong)uVar23 >> 0x20);
        if (uVar16 < 0x80) {
          pbVar15 = pbVar7;
        }
        pCVar4 = *(CodedOutputStream **)(iVar8 + iVar18 * 4);
        if (uVar16 < 0x80) {
          pbVar10 = pbVar15 + 1;
          *pbVar15 = (byte)uVar16;
        }
        else if (uVar16 < 0x4000) {
          pbVar10 = pbVar7 + 2;
          *pbVar7 = (byte)uVar16 | 0x80;
          pbVar7[1] = (byte)((param_1 & 0xfffU) >> 4);
        }
        else {
          pbVar10 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,pbVar7);
          iVar8 = extraout_r3_03;
        }
        if ((int)pCVar4 < 0) {
          uVar23 = io::CodedOutputStream::WriteVarint64ToArray
                             (pCVar4,CONCAT44(iVar8,pbVar10),in_stack_ffffff90);
        }
        else if ((int)pCVar4 < 0x80) {
          uVar23 = CONCAT44(pbVar10,pbVar10 + 1);
          *pbVar10 = (byte)pCVar4;
        }
        else {
          uVar23 = io::CodedOutputStream::WriteVarint32FallbackToArray((uint)pCVar4,pbVar10);
        }
        param_2 = (uchar *)uVar23;
        piVar17 = *(int **)this;
        iVar18 = iVar18 + 1;
      } while (iVar18 < piVar17[1]);
      break;
    case (Extension)0x6:
      piVar17 = *(int **)this;
      if (piVar17[1] < 1) {
        return (Extension *)param_2;
      }
      uVar16 = param_1 << 3;
      uVar3 = uVar16 | 1;
      iVar18 = 0;
      do {
        uVar23 = *(undefined8 *)(*piVar17 + iVar18 * 8);
        if (uVar3 < 0x80) {
          pEVar21 = (Extension *)(param_2 + 1);
          *param_2 = (byte)uVar16 | 1;
        }
        else if (uVar3 < 0x4000) {
          pEVar21 = (Extension *)(param_2 + 2);
          *param_2 = (byte)uVar16 | 0x81;
          *(Extension *)(param_2 + 1) = SUB41((uVar16 & 0x7fff) >> 7,0);
        }
        else {
          pEVar21 = (Extension *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar3,param_2);
        }
        param_2 = (uchar *)(pEVar21 + 8);
        iVar18 = iVar18 + 1;
        local_58._0_4_ = (undefined4)uVar23;
        local_58._4_4_ = (undefined4)((ulonglong)uVar23 >> 0x20);
        *(undefined4 *)(pEVar21 + 4) = local_58._4_4_;
        *(undefined4 *)pEVar21 = (undefined4)local_58;
        piVar17 = *(int **)this;
        local_58 = uVar23;
      } while (iVar18 < piVar17[1]);
      return (Extension *)param_2;
    case (Extension)0x7:
      piVar17 = *(int **)this;
      if (piVar17[1] < 1) {
        return (Extension *)param_2;
      }
      uVar16 = param_1 << 3;
      uVar3 = uVar16 | 5;
      iVar18 = 0;
      pEVar21 = this;
      do {
        pEVar11 = pEVar21;
        if (uVar3 < 0x80) {
          pEVar11 = (Extension *)param_2;
        }
        uVar13 = *(undefined4 *)(*piVar17 + iVar18 * 4);
        if (uVar3 < 0x80) {
          pEVar21 = pEVar11 + 1;
          *pEVar11 = (Extension)((byte)uVar16 | 5);
        }
        else if (uVar3 < 0x4000) {
          pEVar21 = (Extension *)(param_2 + 2);
          *param_2 = (byte)uVar16 | 0x85;
          *(Extension *)(param_2 + 1) = SUB41((uVar16 & 0x7fff) >> 7,0);
        }
        else {
          pEVar21 = (Extension *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar3,param_2);
        }
        iVar18 = iVar18 + 1;
        param_2 = (uchar *)(pEVar21 + 4);
        *(undefined4 *)pEVar21 = uVar13;
        piVar17 = *(int **)this;
      } while (iVar18 < piVar17[1]);
      return (Extension *)param_2;
    case (Extension)0x8:
      piVar17 = *(int **)this;
      if (piVar17[1] < 1) {
        return (Extension *)param_2;
      }
      uVar16 = param_1 * 8;
      iVar18 = 0;
      pEVar21 = this;
      do {
        pEVar11 = pEVar21;
        if (uVar16 < 0x80) {
          pEVar11 = (Extension *)param_2;
        }
        EVar1 = *(Extension *)(*piVar17 + iVar18);
        if (uVar16 < 0x80) {
          pEVar21 = pEVar11 + 1;
          *pEVar11 = SUB41(uVar16,0);
        }
        else if (uVar16 < 0x4000) {
          pEVar21 = (Extension *)(param_2 + 2);
          *param_2 = (byte)SUB41(uVar16,0) | 0x80;
          *(Extension *)(param_2 + 1) = SUB41((param_1 & 0xfffU) >> 4,0);
        }
        else {
          pEVar21 = (Extension *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,param_2)
          ;
        }
        iVar18 = iVar18 + 1;
        param_2 = (uchar *)(pEVar21 + 1);
        *pEVar21 = EVar1;
        piVar17 = *(int **)this;
      } while (iVar18 < piVar17[1]);
      return (Extension *)param_2;
    case (Extension)0x9:
      piVar17 = *(int **)this;
      if (piVar17[1] < 1) {
        return (Extension *)param_2;
      }
      uVar16 = param_1 << 3;
      iVar18 = 0;
      uVar3 = uVar16 | 2;
      do {
        pbVar7 = (byte *)uVar23;
        pbVar15 = (byte *)((ulonglong)uVar23 >> 0x20);
        if (uVar3 < 0x80) {
          pbVar15 = pbVar7;
        }
        puVar12 = *(undefined4 **)(*piVar17 + iVar18 * 4);
        if (uVar3 < 0x80) {
          pbVar10 = pbVar15 + 1;
          *pbVar15 = (byte)uVar16 | 2;
        }
        else if (uVar3 < 0x4000) {
          pbVar10 = pbVar7 + 2;
          *pbVar7 = (byte)uVar16 | 0x82;
          pbVar7[1] = (byte)((uVar16 & 0x7fff) >> 7);
        }
        else {
          pbVar10 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar3,pbVar7);
        }
        uVar6 = puVar12[1];
        if (uVar6 < 0x80) {
          pbVar15 = pbVar10 + 1;
          *pbVar10 = (byte)uVar6;
        }
        else {
          pbVar15 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar6,pbVar10);
        }
        iVar18 = iVar18 + 1;
        uVar23 = io::CodedOutputStream::WriteRawToArray((void *)*puVar12,puVar12[1],pbVar15);
        param_2 = (uchar *)uVar23;
        piVar17 = *(int **)this;
      } while (iVar18 < piVar17[1]);
      break;
    case (Extension)0xa:
      piVar17 = *(int **)this;
      if (piVar17[1] < 1) {
        return (Extension *)param_2;
      }
      uVar16 = param_1 << 3;
      uVar6 = uVar16 | 3;
      uVar3 = uVar16 | 4;
      pEVar11 = (Extension *)((uVar16 & 0x7fff) >> 7);
      bVar2 = (byte)uVar16;
      iVar18 = 0;
      pEVar21 = pEVar11;
      do {
        if (uVar6 < 0x80) {
          pEVar21 = (Extension *)param_2;
        }
        piVar17 = *(int **)(*piVar17 + iVar18 * 4);
        if (uVar6 < 0x80) {
          pEVar22 = pEVar21 + 1;
          *pEVar21 = (Extension)(bVar2 | 3);
        }
        else if (uVar6 < 0x4000) {
          pEVar22 = (Extension *)(param_2 + 2);
          *(Extension *)(param_2 + 1) = SUB41((uVar16 & 0x7fff) >> 7,0);
          *param_2 = bVar2 | 0x83;
        }
        else {
          pEVar22 = (Extension *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar6,param_2);
        }
        pbVar15 = (byte *)(**(code **)(*piVar17 + 0x2c))(piVar17,pEVar22);
        if (uVar3 < 0x80) {
          param_2 = pbVar15 + 1;
          *pbVar15 = bVar2 | 4;
        }
        else if (uVar3 < 0x4000) {
          param_2 = pbVar15 + 2;
          pbVar15[1] = (byte)pEVar11;
          *pbVar15 = bVar2 | 0x84;
        }
        else {
          param_2 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar3,pbVar15);
        }
        piVar17 = *(int **)this;
        iVar18 = iVar18 + 1;
        pEVar21 = (Extension *)piVar17[1];
      } while (iVar18 < (int)pEVar21);
      return (Extension *)param_2;
    case (Extension)0xb:
      piVar17 = *(int **)this;
      if (piVar17[1] < 1) {
        return (Extension *)param_2;
      }
      uVar16 = param_1 << 3;
      iVar18 = 0;
      uVar3 = uVar16 | 2;
      do {
        pEVar21 = unaff_r7;
        if (uVar3 < 0x80) {
          pEVar21 = (Extension *)param_2;
        }
        piVar17 = *(int **)(*piVar17 + iVar18 * 4);
        if (uVar3 < 0x80) {
          unaff_r7 = pEVar21 + 1;
          *pEVar21 = (Extension)((byte)uVar16 | 2);
        }
        else if (uVar3 < 0x4000) {
          unaff_r7 = (Extension *)(param_2 + 2);
          *param_2 = (byte)uVar16 | 0x82;
          *(Extension *)(param_2 + 1) = SUB41((uVar16 & 0x7fff) >> 7,0);
        }
        else {
          unaff_r7 = (Extension *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar3,param_2)
          ;
        }
        uVar6 = (**(code **)(*piVar17 + 0x30))(piVar17);
        if (uVar6 < 0x80) {
          pEVar21 = unaff_r7 + 1;
          *unaff_r7 = SUB41(uVar6,0);
        }
        else {
          pEVar21 = (Extension *)
                    io::CodedOutputStream::WriteVarint32FallbackToArray(uVar6,(uchar *)unaff_r7);
        }
        iVar18 = iVar18 + 1;
        param_2 = (uchar *)(**(code **)(*piVar17 + 0x2c))(piVar17,pEVar21);
        piVar17 = *(int **)this;
      } while (iVar18 < piVar17[1]);
      break;
    case (Extension)0xc:
      piVar17 = *(int **)this;
      if (piVar17[1] < 1) {
        return (Extension *)param_2;
      }
      uVar16 = param_1 << 3;
      iVar18 = 0;
      uVar3 = uVar16 | 2;
      do {
        pbVar7 = (byte *)uVar23;
        pbVar15 = (byte *)((ulonglong)uVar23 >> 0x20);
        if (uVar3 < 0x80) {
          pbVar15 = pbVar7;
        }
        puVar12 = *(undefined4 **)(*piVar17 + iVar18 * 4);
        if (uVar3 < 0x80) {
          pbVar10 = pbVar15 + 1;
          *pbVar15 = (byte)uVar16 | 2;
        }
        else if (uVar3 < 0x4000) {
          pbVar10 = pbVar7 + 2;
          *pbVar7 = (byte)uVar16 | 0x82;
          pbVar7[1] = (byte)((uVar16 & 0x7fff) >> 7);
        }
        else {
          pbVar10 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar3,pbVar7);
        }
        uVar6 = puVar12[1];
        if (uVar6 < 0x80) {
          pbVar15 = pbVar10 + 1;
          *pbVar10 = (byte)uVar6;
        }
        else {
          pbVar15 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar6,pbVar10);
        }
        iVar18 = iVar18 + 1;
        uVar23 = io::CodedOutputStream::WriteRawToArray((void *)*puVar12,puVar12[1],pbVar15);
        param_2 = (uchar *)uVar23;
        piVar17 = *(int **)this;
      } while (iVar18 < piVar17[1]);
      break;
    case (Extension)0xd:
      piVar17 = *(int **)this;
      if (piVar17[1] < 1) {
        return (Extension *)param_2;
      }
      uVar16 = param_1 * 8;
      iVar18 = 0;
      do {
        pbVar7 = (byte *)uVar23;
        pbVar15 = (byte *)((ulonglong)uVar23 >> 0x20);
        if (uVar16 < 0x80) {
          pbVar15 = pbVar7;
        }
        uVar3 = *(uint *)(*piVar17 + iVar18 * 4);
        if (uVar16 < 0x80) {
          pbVar10 = pbVar15 + 1;
          *pbVar15 = (byte)uVar16;
        }
        else if (uVar16 < 0x4000) {
          pbVar10 = pbVar7 + 2;
          *pbVar7 = (byte)uVar16 | 0x80;
          pbVar7[1] = (byte)((param_1 & 0xfffU) >> 4);
        }
        else {
          pbVar10 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,pbVar7);
        }
        if (uVar3 < 0x80) {
          uVar23 = CONCAT44(pbVar10,pbVar10 + 1);
          *pbVar10 = (byte)uVar3;
        }
        else {
          uVar23 = io::CodedOutputStream::WriteVarint32FallbackToArray(uVar3,pbVar10);
        }
        param_2 = (uchar *)uVar23;
        piVar17 = *(int **)this;
        iVar18 = iVar18 + 1;
      } while (iVar18 < piVar17[1]);
      break;
    case (Extension)0xe:
      piVar17 = *(int **)this;
      if (piVar17[1] < 1) {
        return (Extension *)param_2;
      }
      uVar16 = param_1 * 8;
      iVar18 = 0;
      do {
        pbVar7 = (byte *)uVar23;
        iVar8 = *piVar17;
        pbVar15 = (byte *)((ulonglong)uVar23 >> 0x20);
        if (uVar16 < 0x80) {
          pbVar15 = pbVar7;
        }
        pCVar4 = *(CodedOutputStream **)(iVar8 + iVar18 * 4);
        if (uVar16 < 0x80) {
          pbVar10 = pbVar15 + 1;
          *pbVar15 = (byte)uVar16;
        }
        else if (uVar16 < 0x4000) {
          pbVar10 = pbVar7 + 2;
          *pbVar7 = (byte)uVar16 | 0x80;
          pbVar7[1] = (byte)((param_1 & 0xfffU) >> 4);
        }
        else {
          pbVar10 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,pbVar7);
          iVar8 = extraout_r3_04;
        }
        if ((int)pCVar4 < 0) {
          uVar23 = io::CodedOutputStream::WriteVarint64ToArray
                             (pCVar4,CONCAT44(iVar8,pbVar10),in_stack_ffffff90);
        }
        else if ((int)pCVar4 < 0x80) {
          uVar23 = CONCAT44(pbVar10,pbVar10 + 1);
          *pbVar10 = (byte)pCVar4;
        }
        else {
          uVar23 = io::CodedOutputStream::WriteVarint32FallbackToArray((uint)pCVar4,pbVar10);
        }
        param_2 = (uchar *)uVar23;
        piVar17 = *(int **)this;
        iVar18 = iVar18 + 1;
      } while (iVar18 < piVar17[1]);
      break;
    case (Extension)0xf:
      piVar17 = *(int **)this;
      if (piVar17[1] < 1) {
        return (Extension *)param_2;
      }
      uVar16 = param_1 << 3;
      uVar3 = uVar16 | 5;
      iVar18 = 0;
      pEVar21 = this;
      do {
        pEVar11 = pEVar21;
        if (uVar3 < 0x80) {
          pEVar11 = (Extension *)param_2;
        }
        uVar13 = *(undefined4 *)(*piVar17 + iVar18 * 4);
        if (uVar3 < 0x80) {
          pEVar21 = pEVar11 + 1;
          *pEVar11 = (Extension)((byte)uVar16 | 5);
        }
        else if (uVar3 < 0x4000) {
          pEVar21 = (Extension *)(param_2 + 2);
          *param_2 = (byte)uVar16 | 0x85;
          *(Extension *)(param_2 + 1) = SUB41((uVar16 & 0x7fff) >> 7,0);
        }
        else {
          pEVar21 = (Extension *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar3,param_2);
        }
        iVar18 = iVar18 + 1;
        param_2 = (uchar *)(pEVar21 + 4);
        *(undefined4 *)pEVar21 = uVar13;
        piVar17 = *(int **)this;
      } while (iVar18 < piVar17[1]);
      return (Extension *)param_2;
    case (Extension)0x10:
      piVar17 = *(int **)this;
      if (piVar17[1] < 1) {
        return (Extension *)param_2;
      }
      uVar16 = param_1 << 3;
      uVar3 = uVar16 | 1;
      iVar18 = 0;
      do {
        uVar23 = *(undefined8 *)(*piVar17 + iVar18 * 8);
        if (uVar3 < 0x80) {
          pEVar21 = (Extension *)(param_2 + 1);
          *param_2 = (byte)uVar16 | 1;
        }
        else if (uVar3 < 0x4000) {
          pEVar21 = (Extension *)(param_2 + 2);
          *param_2 = (byte)uVar16 | 0x81;
          *(Extension *)(param_2 + 1) = SUB41((uVar16 & 0x7fff) >> 7,0);
        }
        else {
          pEVar21 = (Extension *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar3,param_2);
        }
        param_2 = (uchar *)(pEVar21 + 8);
        iVar18 = iVar18 + 1;
        local_58._0_4_ = (undefined4)uVar23;
        local_58._4_4_ = (undefined4)((ulonglong)uVar23 >> 0x20);
        *(undefined4 *)(pEVar21 + 4) = local_58._4_4_;
        *(undefined4 *)pEVar21 = (undefined4)local_58;
        piVar17 = *(int **)this;
        local_58 = uVar23;
      } while (iVar18 < piVar17[1]);
      return (Extension *)param_2;
    case (Extension)0x11:
      piVar17 = *(int **)this;
      if (piVar17[1] < 1) {
        return (Extension *)param_2;
      }
      uVar16 = param_1 * 8;
      iVar18 = 0;
      do {
        pbVar7 = (byte *)uVar23;
        pbVar15 = (byte *)((ulonglong)uVar23 >> 0x20);
        if (uVar16 < 0x80) {
          pbVar15 = pbVar7;
        }
        iVar8 = *(int *)(*piVar17 + iVar18 * 4);
        if (uVar16 < 0x80) {
          pbVar10 = pbVar15 + 1;
          *pbVar15 = (byte)uVar16;
        }
        else if (uVar16 < 0x4000) {
          pbVar10 = pbVar7 + 2;
          *pbVar7 = (byte)uVar16 | 0x80;
          pbVar7[1] = (byte)((param_1 & 0xfffU) >> 4);
        }
        else {
          pbVar10 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,pbVar7);
        }
        uVar3 = iVar8 >> 0x1f ^ iVar8 << 1;
        if (uVar3 < 0x80) {
          uVar23 = CONCAT44(pbVar10,pbVar10 + 1);
          *pbVar10 = (byte)uVar3;
        }
        else {
          uVar23 = io::CodedOutputStream::WriteVarint32FallbackToArray(uVar3,pbVar10);
        }
        piVar17 = *(int **)this;
        iVar18 = iVar18 + 1;
      } while (iVar18 < piVar17[1]);
      return (Extension *)uVar23;
    case (Extension)0x12:
      piVar17 = *(int **)this;
      if (piVar17[1] < 1) {
        return (Extension *)param_2;
      }
      uVar16 = param_1 * 8;
      iVar18 = 0;
      pEVar11 = (Extension *)(uVar16 & 0xff | 0x80);
      pEVar21 = pEVar11;
      do {
        piVar17 = (int *)(*piVar17 + iVar18 * 8);
        if (uVar16 < 0x80) {
          pEVar21 = (Extension *)param_2;
        }
        iVar8 = *piVar17;
        iVar20 = piVar17[1];
        if (uVar16 < 0x80) {
          pEVar22 = pEVar21 + 1;
          *pEVar21 = SUB41(uVar16,0);
        }
        else if (uVar16 < 0x4000) {
          pEVar22 = (Extension *)(param_2 + 2);
          *param_2 = (uchar)SUB41(pEVar11,0);
          *(Extension *)(param_2 + 1) = SUB41((param_1 & 0xfffU) >> 4,0);
        }
        else {
          pEVar22 = (Extension *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,param_2)
          ;
          piVar17 = extraout_r3_00;
        }
        param_2 = (uchar *)io::CodedOutputStream::WriteVarint64ToArray
                                     ((CodedOutputStream *)(iVar8 * 2 ^ iVar20 >> 0x1f),
                                      CONCAT44(piVar17,pEVar22),in_stack_ffffff90);
        piVar17 = *(int **)this;
        iVar18 = iVar18 + 1;
        pEVar21 = (Extension *)piVar17[1];
      } while (iVar18 < (int)pEVar21);
      break;
    default:
      return (Extension *)param_2;
    }
    return (Extension *)param_2;
  }
  if ((int)((uint)(byte)this[10] << 0x1f) < 0) {
    return (Extension *)param_2;
  }
  uVar16 = (byte)this[8] - 1;
  switch(uVar16) {
  case 0:
    uVar13 = *(undefined4 *)this;
    uVar19 = *(undefined4 *)(this + 4);
    uVar16 = param_1 << 3 | 1;
    if (uVar16 < 0x80) {
      puVar9 = param_2 + 1;
      *param_2 = (uchar)uVar16;
    }
    else if (uVar16 < 0x4000) {
      puVar9 = param_2 + 2;
      *param_2 = (byte)(param_1 << 3) | 0x81;
      param_2[1] = (uchar)((param_1 & 0x1fffffffU) >> 4);
    }
    else {
      puVar9 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,param_2);
    }
    *(undefined4 *)puVar9 = uVar13;
    *(undefined4 *)(puVar9 + 4) = uVar19;
    return (Extension *)(puVar9 + 8);
  case 1:
    uVar13 = *(undefined4 *)this;
    goto joined_r0x00082766;
  case 2:
  case 3:
    uVar3 = param_1 * 8;
    pCVar4 = *(CodedOutputStream **)this;
    if (uVar3 < 0x80) {
      puVar9 = param_2 + 1;
      *param_2 = (uchar)uVar3;
    }
    else if (uVar3 < 0x4000) {
      puVar9 = param_2 + 2;
      uVar16 = uVar3 | 0xffffff80;
      *param_2 = (uchar)uVar16;
      param_2[1] = (uchar)((param_1 & 0x1fffffffU) >> 4);
    }
    else {
      puVar9 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar3,param_2);
      uVar16 = extraout_r3_05;
    }
    pEVar21 = (Extension *)
              io::CodedOutputStream::WriteVarint64ToArray
                        (pCVar4,CONCAT44(uVar16,puVar9),in_stack_ffffff90);
    return pEVar21;
  case 4:
    uVar3 = param_1 * 8;
    pCVar4 = *(CodedOutputStream **)this;
    if (uVar3 < 0x80) {
      puVar9 = param_2 + 1;
      *param_2 = (uchar)uVar3;
    }
    else if (uVar3 < 0x4000) {
      puVar9 = param_2 + 2;
      uVar16 = uVar3 | 0xffffff80;
      *param_2 = (uchar)uVar16;
      param_2[1] = (uchar)((param_1 & 0x1fffffffU) >> 4);
    }
    else {
      puVar9 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar3,param_2);
      uVar16 = extraout_r3_08;
    }
    if ((int)pCVar4 < 0) {
      pEVar21 = (Extension *)
                io::CodedOutputStream::WriteVarint64ToArray
                          (pCVar4,CONCAT44(uVar16,puVar9),in_stack_ffffff90);
      return pEVar21;
    }
    break;
  case 5:
  case 0xf:
    uVar13 = *(undefined4 *)this;
    uVar19 = *(undefined4 *)(this + 4);
    uVar16 = param_1 << 3 | 1;
    if (uVar16 < 0x80) {
      puVar9 = param_2 + 1;
      *param_2 = (uchar)uVar16;
    }
    else if (uVar16 < 0x4000) {
      puVar9 = param_2 + 2;
      *param_2 = (byte)(param_1 << 3) | 0x81;
      param_2[1] = (uchar)((param_1 & 0x1fffffffU) >> 4);
    }
    else {
      puVar9 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,param_2);
    }
    *(undefined4 *)puVar9 = uVar13;
    *(undefined4 *)(puVar9 + 4) = uVar19;
    return (Extension *)(puVar9 + 8);
  case 6:
  case 0xe:
    uVar13 = *(undefined4 *)this;
joined_r0x00082766:
    uVar16 = param_1 << 3 | 5;
    if (uVar16 < 0x80) {
      puVar9 = param_2 + 1;
      *param_2 = (uchar)uVar16;
    }
    else if (uVar16 < 0x4000) {
      puVar9 = param_2 + 2;
      *param_2 = (byte)(param_1 << 3) | 0x85;
      param_2[1] = (uchar)((param_1 & 0x1fffffffU) >> 4);
    }
    else {
      puVar9 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,param_2);
    }
    *(undefined4 *)puVar9 = uVar13;
    return (Extension *)(puVar9 + 4);
  case 7:
    uVar16 = param_1 * 8;
    EVar1 = *this;
    if (uVar16 < 0x80) {
      pEVar21 = (Extension *)(param_2 + 1);
      *param_2 = (byte)uVar16;
    }
    else if (uVar16 < 0x4000) {
      pEVar21 = (Extension *)(param_2 + 2);
      *param_2 = (byte)uVar16 | 0x80;
      param_2[1] = (uchar)((param_1 & 0x1fffffffU) >> 4);
    }
    else {
      pEVar21 = (Extension *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,param_2);
    }
    *pEVar21 = EVar1;
    return pEVar21 + 1;
  case 8:
  case 0xb:
    puVar12 = *(undefined4 **)this;
    uVar16 = param_1 << 3 | 2;
    if (uVar16 < 0x80) {
      puVar9 = param_2 + 1;
      *param_2 = (uchar)uVar16;
    }
    else if (uVar16 < 0x4000) {
      puVar9 = param_2 + 2;
      *param_2 = (byte)(param_1 << 3) | 0x82;
      param_2[1] = (uchar)((param_1 & 0x1fffffffU) >> 4);
    }
    else {
      puVar9 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,param_2);
    }
    uVar16 = puVar12[1];
    if (uVar16 < 0x80) {
      puVar14 = puVar9 + 1;
      *puVar9 = (uchar)uVar16;
    }
    else {
      puVar14 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,puVar9);
    }
    pEVar21 = (Extension *)
              io::CodedOutputStream::WriteRawToArray((void *)*puVar12,puVar12[1],puVar14);
    return pEVar21;
  case 9:
    uVar3 = param_1 << 3;
    piVar17 = *(int **)this;
    uVar16 = uVar3 | 3;
    if (uVar16 < 0x80) {
      puVar9 = param_2 + 1;
      *param_2 = (uchar)uVar16;
    }
    else if (uVar16 < 0x4000) {
      puVar9 = param_2 + 2;
      param_2[1] = (uchar)((param_1 & 0x1fffffffU) >> 4);
      *param_2 = (byte)uVar3 | 0x83;
    }
    else {
      puVar9 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,param_2);
    }
    pbVar15 = (byte *)(**(code **)(*piVar17 + 0x2c))(piVar17,puVar9);
    uVar16 = uVar3 | 4;
    if (uVar16 < 0x80) {
      *pbVar15 = (byte)uVar16;
      return (Extension *)(pbVar15 + 1);
    }
    if (uVar16 < 0x4000) {
      *pbVar15 = (byte)uVar3 | 0x84;
      pbVar15[1] = (byte)((param_1 & 0x1fffffffU) >> 4);
      return (Extension *)(pbVar15 + 2);
    }
    goto LAB_0008324e;
  case 10:
    if ((int)((uint)(byte)this[10] << 0x1b) < 0) {
      pEVar21 = (Extension *)(**(code **)(**(int **)this + 0x38))(*(int **)this,param_1,param_2);
      return pEVar21;
    }
    piVar17 = *(int **)this;
    uVar16 = param_1 << 3 | 2;
    if (uVar16 < 0x80) {
      puVar9 = param_2 + 1;
      *param_2 = (uchar)uVar16;
    }
    else if (uVar16 < 0x4000) {
      puVar9 = param_2 + 2;
      *param_2 = (byte)(param_1 << 3) | 0x82;
      param_2[1] = (uchar)((param_1 & 0x1fffffffU) >> 4);
    }
    else {
      puVar9 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,param_2);
    }
    uVar16 = (**(code **)(*piVar17 + 0x30))(piVar17);
    if (uVar16 < 0x80) {
      puVar14 = puVar9 + 1;
      *puVar9 = (uchar)uVar16;
    }
    else {
      puVar14 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,puVar9);
    }
    pEVar21 = (Extension *)(**(code **)(*piVar17 + 0x2c))(piVar17,puVar14);
    return pEVar21;
  case 0xc:
    uVar16 = param_1 * 8;
    pCVar4 = *(CodedOutputStream **)this;
    if (uVar16 < 0x80) {
      puVar9 = param_2 + 1;
      *param_2 = (byte)uVar16;
    }
    else if (uVar16 < 0x4000) {
      puVar9 = param_2 + 2;
      *param_2 = (byte)uVar16 | 0x80;
      param_2[1] = (uchar)((param_1 & 0x1fffffffU) >> 4);
    }
    else {
      puVar9 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,param_2);
    }
    if (pCVar4 < (CodedOutputStream *)0x80) goto LAB_00083060;
    goto LAB_0008309e;
  case 0xd:
    uVar3 = param_1 * 8;
    pCVar4 = *(CodedOutputStream **)this;
    if (uVar3 < 0x80) {
      puVar9 = param_2 + 1;
      *param_2 = (uchar)uVar3;
    }
    else if (uVar3 < 0x4000) {
      puVar9 = param_2 + 2;
      uVar16 = uVar3 | 0xffffff80;
      *param_2 = (uchar)uVar16;
      param_2[1] = (uchar)((param_1 & 0x1fffffffU) >> 4);
    }
    else {
      puVar9 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar3,param_2);
      uVar16 = extraout_r3_06;
    }
    if ((int)pCVar4 < 0) {
      pEVar21 = (Extension *)
                io::CodedOutputStream::WriteVarint64ToArray
                          (pCVar4,CONCAT44(uVar16,puVar9),in_stack_ffffff90);
      return pEVar21;
    }
    break;
  case 0x10:
    uVar16 = param_1 * 8;
    iVar18 = *(int *)this;
    if (uVar16 < 0x80) {
      pbVar15 = param_2 + 1;
      *param_2 = (byte)uVar16;
    }
    else if (uVar16 < 0x4000) {
      pbVar15 = param_2 + 2;
      *param_2 = (byte)uVar16 | 0x80;
      param_2[1] = (uchar)((param_1 & 0x1fffffffU) >> 4);
    }
    else {
      pbVar15 = (byte *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,param_2);
    }
    uVar16 = iVar18 >> 0x1f ^ iVar18 << 1;
    if (uVar16 < 0x80) {
      *pbVar15 = (byte)uVar16;
      return (Extension *)(pbVar15 + 1);
    }
LAB_0008324e:
    pEVar21 = (Extension *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar16,pbVar15);
    return pEVar21;
  case 0x11:
    uVar3 = param_1 * 8;
    iVar18 = *(int *)this;
    iVar8 = *(int *)(this + 4);
    if (uVar3 < 0x80) {
      puVar9 = param_2 + 1;
      *param_2 = (byte)uVar3;
    }
    else if (uVar3 < 0x4000) {
      *param_2 = (byte)uVar3 | 0x80;
      puVar9 = param_2 + 2;
      uVar16 = (param_1 & 0x1fffffffU) >> 4;
      param_2[1] = (uchar)uVar16;
    }
    else {
      puVar9 = (uchar *)io::CodedOutputStream::WriteVarint32FallbackToArray(uVar3,param_2);
      uVar16 = extraout_r3_07;
    }
    pEVar21 = (Extension *)
              io::CodedOutputStream::WriteVarint64ToArray
                        ((CodedOutputStream *)(iVar18 * 2 ^ iVar8 >> 0x1f),CONCAT44(uVar16,puVar9),
                         in_stack_ffffff90);
    return pEVar21;
  default:
    return (Extension *)param_2;
  }
  if ((int)pCVar4 < 0x80) {
LAB_00083060:
    *puVar9 = (uchar)pCVar4;
    return (Extension *)(puVar9 + 1);
  }
LAB_0008309e:
  pEVar21 = (Extension *)io::CodedOutputStream::WriteVarint32FallbackToArray((uint)pCVar4,puVar9);
  return pEVar21;
switchD_000825fe_caseD_1:
  piVar17 = *(int **)this;
  if (piVar17[1] < 1) {
    return pEVar21;
  }
  iVar18 = 0;
  do {
    pEVar11 = pEVar21 + 8;
    puVar12 = (undefined4 *)(*piVar17 + iVar18 * 8);
    iVar18 = iVar18 + 1;
    uVar13 = puVar12[1];
    *(undefined4 *)pEVar21 = *puVar12;
    *(undefined4 *)(pEVar21 + 4) = uVar13;
    piVar17 = *(int **)this;
    pEVar21 = pEVar11;
  } while (iVar18 < piVar17[1]);
  return pEVar11;
}
