// 功能：实现 MergePartialFromCodedStream：复制、移动或整理数据；调用 google::protobuf::UninterpretedOption_NamePart::MergePartialFromCodedStream、io::CodedInputStream::ReadTagFallback、internal::WireFormat::SkipField、operator_new、internal::WireFormatLite::ReadString，操作全局量 LAB_00073a…
// 名称：MergePartialFromCodedStream
// 地址：0x73a38
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption_NamePart::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

undefined4 __thiscall
google::protobuf::UninterpretedOption_NamePart::MergePartialFromCodedStream
          (UninterpretedOption_NamePart *this,CodedInputStream *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  string *psVar5;
  byte *pbVar6;
  uint local_1c;

  pbVar2 = *(byte **)(param_1 + 8);
  pbVar6 = *(byte **)(param_1 + 4);
LAB_00073a50:
  do {
    do {
      if ((pbVar6 < pbVar2) && (uVar4 = (uint)*pbVar6, -1 < (int)(uVar4 << 0x18))) {
        *(uint *)(param_1 + 0x14) = uVar4;
        *(byte **)(param_1 + 4) = pbVar6 + 1;
        if (uVar4 != 0) goto LAB_00073a66;
        return 1;
      }
      do {
        uVar4 = io::CodedInputStream::ReadTagFallback(param_1);
        *(uint *)(param_1 + 0x14) = uVar4;
        if (uVar4 == 0) {
          return 1;
        }
LAB_00073a66:
        if (uVar4 >> 3 != 1) {
          if ((uVar4 >> 3 == 2) && ((uVar4 & 7) == 0)) {
            pbVar6 = *(byte **)(param_1 + 4);
            pbVar2 = *(byte **)(param_1 + 8);
            goto LAB_00073aa6;
          }
LAB_00073a74:
          if ((uVar4 & 7) == 4) {
            return 1;
          }
          iVar3 = internal::WireFormat::SkipField(param_1,uVar4,(UnknownFieldSet *)(this + 4));
          if (iVar3 == 0) {
            return 0;
          }
          pbVar6 = *(byte **)(param_1 + 4);
          pbVar2 = *(byte **)(param_1 + 8);
          goto LAB_00073a50;
        }
        if ((uVar4 & 7) != 2) goto LAB_00073a74;
        *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 1;
        psVar5 = *(string **)(this + 8);
        if (psVar5 == (string *)internal::kEmptyString_abi_cxx11_) {
          psVar5 = operator_new(0x18);
          *(string **)psVar5 = psVar5 + 8;
          *(string **)(this + 8) = psVar5;
          *(undefined4 *)(psVar5 + 4) = 0;
          psVar5[8] = (string)0x0;
        }
        iVar3 = internal::WireFormatLite::ReadString(param_1,psVar5);
        if (iVar3 == 0) {
          return 0;
        }
        pbVar6 = *(byte **)(param_1 + 4);
        pbVar2 = *(byte **)(param_1 + 8);
      } while (pbVar2 <= pbVar6);
    } while (*pbVar6 != 0x10);
    pbVar6 = pbVar6 + 1;
    *(byte **)(param_1 + 4) = pbVar6;
LAB_00073aa6:
    if (pbVar6 < pbVar2) {
      bVar1 = *pbVar6;
      if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_00073ab6;
      pbVar6 = pbVar6 + 1;
      *(byte **)(param_1 + 4) = pbVar6;
      uVar4 = (uint)bVar1;
    }
    else {
LAB_00073ab6:
      iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_1c);
      if (iVar3 == 0) {
        return 0;
      }
      pbVar6 = *(byte **)(param_1 + 4);
      pbVar2 = *(byte **)(param_1 + 8);
      uVar4 = local_1c;
    }
    this[0xc] = (UninterpretedOption_NamePart)(uVar4 != 0);
    *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 2;
    if ((pbVar2 == pbVar6) &&
       ((*(int *)(param_1 + 0x20) != 0 || (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x1c))))) {
      param_1[0x18] = (CodedInputStream)0x1;
      *(undefined4 *)(param_1 + 0x14) = 0;
      return 1;
    }
  } while( true );
}
