// 功能：实现 MergePartialFromCodedStream：复制、移动或整理数据；调用 google::protobuf::compiler::CodeGeneratorResponse_File::MergePartialFromCodedStream、google::protobuf::io::CodedInputStream::ReadTagFallback、google::protobuf::internal::WireFormat::SkipField、operator_new、google::p…
// 名称：MergePartialFromCodedStream
// 地址：0x3dc44
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse_File::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

int __thiscall
google::protobuf::compiler::CodeGeneratorResponse_File::MergePartialFromCodedStream
          (CodeGeneratorResponse_File *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  string *psVar4;
  byte *pbVar5;
  uint uVar6;

  pbVar1 = *(byte **)(param_1 + 8);
  pbVar5 = *(byte **)(param_1 + 4);
LAB_0003dc5a:
  do {
    if ((pbVar5 < pbVar1) && (uVar3 = (uint)*pbVar5, -1 < (int)(uVar3 << 0x18))) {
      *(uint *)(param_1 + 0x14) = uVar3;
      *(byte **)(param_1 + 4) = pbVar5 + 1;
      if (uVar3 != 0) goto LAB_0003dc70;
      return 1;
    }
    do {
      uVar3 = google::protobuf::io::CodedInputStream::ReadTagFallback();
      *(uint *)(param_1 + 0x14) = uVar3;
      if (uVar3 == 0) {
        return 1;
      }
LAB_0003dc70:
      uVar6 = uVar3 >> 3;
      if (uVar6 == 2) {
        if ((uVar3 & 7) == 2) goto LAB_0003dce4;
LAB_0003dc82:
        if ((uVar3 & 7) == 4) {
          return 1;
        }
        iVar2 = google::protobuf::internal::WireFormat::SkipField
                          (param_1,uVar3,(UnknownFieldSet *)(this + 4));
        if (iVar2 == 0) {
          return 0;
        }
        pbVar5 = *(byte **)(param_1 + 4);
        pbVar1 = *(byte **)(param_1 + 8);
        goto LAB_0003dc5a;
      }
      if (uVar6 == 0xf) {
        if ((uVar3 & 7) != 2) goto LAB_0003dc82;
        goto LAB_0003dd10;
      }
      if ((uVar6 != 1) || ((uVar3 & 7) != 2)) goto LAB_0003dc82;
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
      psVar4 = *(string **)(this + 8);
      if (psVar4 == (string *)&internal::kEmptyString_abi_cxx11_) {
        psVar4 = operator_new(0x18);
        *(string **)(this + 8) = psVar4;
        *(undefined4 *)(psVar4 + 4) = 0;
        psVar4[8] = (string)0x0;
        *(string **)psVar4 = psVar4 + 8;
      }
      iVar2 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar4);
      if (iVar2 == 0) {
        return 0;
      }
      pbVar5 = *(byte **)(param_1 + 4);
      pbVar1 = *(byte **)(param_1 + 8);
    } while (pbVar1 <= pbVar5);
    if (*pbVar5 == 0x12) {
      *(byte **)(param_1 + 4) = pbVar5 + 1;
LAB_0003dce4:
      psVar4 = *(string **)(this + 0xc);
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 2;
      if (psVar4 == (string *)&internal::kEmptyString_abi_cxx11_) {
        psVar4 = operator_new(0x18);
        *(string **)(this + 0xc) = psVar4;
        *(undefined4 *)(psVar4 + 4) = 0;
        psVar4[8] = (string)0x0;
        *(string **)psVar4 = psVar4 + 8;
      }
      iVar2 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar4);
      if (iVar2 == 0) {
        return 0;
      }
      pbVar5 = *(byte **)(param_1 + 4);
      pbVar1 = *(byte **)(param_1 + 8);
      if ((pbVar5 < pbVar1) && (*pbVar5 == 0x7a)) {
        *(byte **)(param_1 + 4) = pbVar5 + 1;
LAB_0003dd10:
        psVar4 = *(string **)(this + 0x10);
        *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 4;
        if (psVar4 == (string *)&internal::kEmptyString_abi_cxx11_) {
          psVar4 = operator_new(0x18);
          *(string **)(this + 0x10) = psVar4;
          *(undefined4 *)(psVar4 + 4) = 0;
          psVar4[8] = (string)0x0;
          *(string **)psVar4 = psVar4 + 8;
        }
        iVar2 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar4);
        if (iVar2 == 0) {
          return 0;
        }
        pbVar5 = *(byte **)(param_1 + 4);
        pbVar1 = *(byte **)(param_1 + 8);
        if ((pbVar5 == pbVar1) &&
           ((*(int *)(param_1 + 0x20) != 0 || (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x1c)))
           )) {
          *(undefined4 *)(param_1 + 0x14) = 0;
          param_1[0x18] = (CodedInputStream)0x1;
          return iVar2;
        }
      }
    }
  } while( true );
}
