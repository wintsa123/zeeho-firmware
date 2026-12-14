// 功能：实现 MergePartialFromCodedStream：复制、移动或整理数据；调用 google::protobuf::SourceCodeInfo_Location::MergePartialFromCodedStream、io::CodedInputStream::ReadTagFallback、io::CodedInputStream::ReadVarint32Fallback、io::CodedInputStream::PushLimit、io::CodedInputStream::BytesU…
// 名称：MergePartialFromCodedStream
// 地址：0x7dca4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo_Location::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

int __thiscall
google::protobuf::SourceCodeInfo_Location::MergePartialFromCodedStream
          (SourceCodeInfo_Location *this,CodedInputStream *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  string *psVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint local_30;
  uint local_2c [2];

  pbVar7 = *(byte **)(param_1 + 8);
  pbVar8 = *(byte **)(param_1 + 4);
LAB_0007dcbe:
  do {
    if ((pbVar8 < pbVar7) && (uVar5 = (uint)*pbVar8, -1 < (int)(uVar5 << 0x18))) {
      *(uint *)(param_1 + 0x14) = uVar5;
      *(byte **)(param_1 + 4) = pbVar8 + 1;
      if (uVar5 != 0) goto LAB_0007dcda;
      return 1;
    }
LAB_0007dcca:
    do {
      do {
        uVar5 = io::CodedInputStream::ReadTagFallback(param_1);
        *(uint *)(param_1 + 0x14) = uVar5;
        if (uVar5 == 0) {
          return 1;
        }
LAB_0007dcda:
        switch(uVar5 >> 3) {
        case 1:
          if ((uVar5 & 7) == 2) {
            pbVar7 = *(byte **)(param_1 + 4);
            if ((pbVar7 < *(byte **)(param_1 + 8)) &&
               (bVar1 = *pbVar7, -1 < (int)((uint)bVar1 << 0x18))) {
              *(byte **)(param_1 + 4) = pbVar7 + 1;
              local_30 = (uint)bVar1;
            }
            else {
              iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_30);
              if (iVar3 == 0) {
                return 0;
              }
            }
            iVar3 = io::CodedInputStream::PushLimit(param_1,local_30);
            iVar4 = io::CodedInputStream::BytesUntilLimit(param_1);
            while (0 < iVar4) {
              pbVar7 = *(byte **)(param_1 + 4);
              if (pbVar7 < *(byte **)(param_1 + 8)) {
                bVar1 = *pbVar7;
                if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_0007df0e;
                *(byte **)(param_1 + 4) = pbVar7 + 1;
                uVar5 = (uint)bVar1;
              }
              else {
LAB_0007df0e:
                iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_2c);
                if (iVar4 == 0) {
                  return 0;
                }
                uVar5 = local_2c[0];
              }
              iVar4 = *(int *)(this + 0xc);
              if (iVar4 == *(int *)(this + 0x10)) {
                RepeatedField<int>::Reserve((RepeatedField<int> *)(this + 8),iVar4 + 1);
                iVar4 = *(int *)(this + 0xc);
              }
              *(int *)(this + 0xc) = iVar4 + 1;
              *(uint *)(*(int *)(this + 8) + iVar4 * 4) = uVar5;
              iVar4 = io::CodedInputStream::BytesUntilLimit(param_1);
            }
            io::CodedInputStream::PopLimit(param_1,iVar3);
          }
          else {
            if ((uVar5 & 7) != 0) goto switchD_0007dce4_default;
            bVar2 = internal::WireFormatLite::
                    ReadRepeatedPrimitiveNoInline<int,(google::protobuf::internal::WireFormatLite::FieldType)5>
                              (1,10,param_1,(RepeatedField *)(this + 8));
            if (!bVar2) {
              return 0;
            }
          }
          pbVar8 = *(byte **)(param_1 + 4);
          pbVar7 = *(byte **)(param_1 + 8);
          if (pbVar7 <= pbVar8) goto LAB_0007dcca;
          if (*pbVar8 != 0x12) goto LAB_0007dcbe;
          pbVar8 = pbVar8 + 1;
          *(byte **)(param_1 + 4) = pbVar8;
LAB_0007ddb0:
          if ((pbVar8 < pbVar7) && (bVar1 = *pbVar8, -1 < (int)((uint)bVar1 << 0x18))) {
            *(byte **)(param_1 + 4) = pbVar8 + 1;
            local_30 = (uint)bVar1;
          }
          else {
            iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_30);
            if (iVar3 == 0) {
              return 0;
            }
          }
          iVar3 = io::CodedInputStream::PushLimit(param_1,local_30);
          while (iVar4 = io::CodedInputStream::BytesUntilLimit(param_1), 0 < iVar4) {
            pbVar7 = *(byte **)(param_1 + 4);
            if (pbVar7 < *(byte **)(param_1 + 8)) {
              bVar1 = *pbVar7;
              if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_0007de6a;
              *(byte **)(param_1 + 4) = pbVar7 + 1;
              uVar5 = (uint)bVar1;
            }
            else {
LAB_0007de6a:
              iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_2c);
              if (iVar4 == 0) {
                return 0;
              }
              uVar5 = local_2c[0];
            }
            iVar4 = *(int *)(this + 0x1c);
            if (iVar4 == *(int *)(this + 0x20)) {
              RepeatedField<int>::Reserve((RepeatedField<int> *)(this + 0x18),iVar4 + 1);
              iVar4 = *(int *)(this + 0x1c);
            }
            *(int *)(this + 0x1c) = iVar4 + 1;
            *(uint *)(*(int *)(this + 0x18) + iVar4 * 4) = uVar5;
          }
          io::CodedInputStream::PopLimit(param_1,iVar3);
          break;
        case 2:
          if ((uVar5 & 7) == 2) {
            pbVar8 = *(byte **)(param_1 + 4);
            pbVar7 = *(byte **)(param_1 + 8);
            goto LAB_0007ddb0;
          }
          if ((uVar5 & 7) != 0) goto switchD_0007dce4_default;
          bVar2 = internal::WireFormatLite::
                  ReadRepeatedPrimitiveNoInline<int,(google::protobuf::internal::WireFormatLite::FieldType)5>
                            (1,0x12,param_1,(RepeatedField *)(this + 0x18));
          if (!bVar2) {
            return 0;
          }
          break;
        case 3:
          if ((uVar5 & 7) != 2) goto switchD_0007dce4_default;
          goto LAB_0007dd42;
        case 4:
          if ((uVar5 & 7) != 2) goto switchD_0007dce4_default;
          goto LAB_0007dcfc;
        default:
switchD_0007dce4_default:
          if ((uVar5 & 7) == 4) {
            return 1;
          }
          iVar3 = internal::WireFormat::SkipField(param_1,uVar5,(UnknownFieldSet *)(this + 4));
          if (iVar3 == 0) {
            return 0;
          }
          pbVar8 = *(byte **)(param_1 + 4);
          pbVar7 = *(byte **)(param_1 + 8);
          goto LAB_0007dcbe;
        }
        pbVar8 = *(byte **)(param_1 + 4);
        pbVar7 = *(byte **)(param_1 + 8);
      } while (pbVar7 <= pbVar8);
      if (*pbVar8 != 0x1a) goto LAB_0007dcbe;
      *(byte **)(param_1 + 4) = pbVar8 + 1;
LAB_0007dd42:
      psVar6 = *(string **)(this + 0x28);
      *(uint *)(this + 0x34) = *(uint *)(this + 0x34) | 4;
      if (psVar6 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar6 = operator_new(0x18);
        *(string **)psVar6 = psVar6 + 8;
        *(string **)(this + 0x28) = psVar6;
        *(undefined4 *)(psVar6 + 4) = 0;
        psVar6[8] = (string)0x0;
      }
      iVar3 = internal::WireFormatLite::ReadString(param_1,psVar6);
      if (iVar3 == 0) {
        return 0;
      }
      pbVar8 = *(byte **)(param_1 + 4);
      pbVar7 = *(byte **)(param_1 + 8);
    } while (pbVar7 <= pbVar8);
    if (*pbVar8 == 0x22) {
      *(byte **)(param_1 + 4) = pbVar8 + 1;
LAB_0007dcfc:
      psVar6 = *(string **)(this + 0x2c);
      *(uint *)(this + 0x34) = *(uint *)(this + 0x34) | 8;
      if (psVar6 == (string *)internal::kEmptyString_abi_cxx11_) {
        psVar6 = operator_new(0x18);
        *(string **)psVar6 = psVar6 + 8;
        *(string **)(this + 0x2c) = psVar6;
        *(undefined4 *)(psVar6 + 4) = 0;
        psVar6[8] = (string)0x0;
      }
      iVar3 = internal::WireFormatLite::ReadString(param_1,psVar6);
      if (iVar3 == 0) {
        return 0;
      }
      pbVar8 = *(byte **)(param_1 + 4);
      pbVar7 = *(byte **)(param_1 + 8);
      if ((pbVar8 == pbVar7) &&
         ((*(int *)(param_1 + 0x20) != 0 || (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x1c)))))
      {
        *(undefined4 *)(param_1 + 0x14) = 0;
        param_1[0x18] = (CodedInputStream)0x1;
        return iVar3;
      }
    }
  } while( true );
}
