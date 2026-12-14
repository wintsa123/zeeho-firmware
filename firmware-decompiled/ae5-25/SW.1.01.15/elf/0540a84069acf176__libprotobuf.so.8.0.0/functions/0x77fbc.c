// 功能：实现 MergePartialFromCodedStream：复制、移动或整理数据；调用 google::protobuf::EnumValueDescriptorProto::MergePartialFromCodedStream、io::CodedInputStream::ReadTagFallback、operator_new、internal::WireFormatLite::ReadString、internal::WireFormat::SkipField，操作全局量 LAB_00077fd4、L…
// 名称：MergePartialFromCodedStream
// 地址：0x77fbc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EnumValueDescriptorProto::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

CodedInputStream __thiscall
google::protobuf::EnumValueDescriptorProto::MergePartialFromCodedStream
          (EnumValueDescriptorProto *this,CodedInputStream *param_1)

{
  byte bVar1;
  CodedInputStream CVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  string *psVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  EnumValueOptions *this_00;
  uint local_24;

  pbVar7 = *(byte **)(param_1 + 8);
  pbVar8 = *(byte **)(param_1 + 4);
LAB_00077fd4:
  do {
    if ((pbVar8 < pbVar7) && (uVar5 = (uint)*pbVar8, -1 < (int)(uVar5 << 0x18))) {
      *(uint *)(param_1 + 0x14) = uVar5;
      *(byte **)(param_1 + 4) = pbVar8 + 1;
      if (uVar5 != 0) goto LAB_00077fea;
      return (CodedInputStream)0x1;
    }
LAB_00077fde:
    do {
      uVar5 = io::CodedInputStream::ReadTagFallback(param_1);
      *(uint *)(param_1 + 0x14) = uVar5;
      if (uVar5 == 0) {
        return (CodedInputStream)0x1;
      }
LAB_00077fea:
      uVar9 = uVar5 >> 3;
      if (uVar9 != 2) {
        if (uVar9 == 3) {
          if ((uVar5 & 7) == 2) {
            this_00 = *(EnumValueOptions **)(this + 0xc);
            *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 4;
            goto joined_r0x00078076;
          }
        }
        else if ((uVar9 == 1) && ((uVar5 & 7) == 2)) {
          *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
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
          if (pbVar8 < pbVar7) {
            if (*pbVar8 == 0x10) {
              pbVar8 = pbVar8 + 1;
              *(byte **)(param_1 + 4) = pbVar8;
              goto LAB_000780a8;
            }
            goto LAB_00077fd4;
          }
          goto LAB_00077fde;
        }
LAB_00077ffc:
        if ((uVar5 & 7) == 4) {
          return (CodedInputStream)0x1;
        }
        iVar3 = internal::WireFormat::SkipField(param_1,uVar5,(UnknownFieldSet *)(this + 4));
        if (iVar3 == 0) {
          return (CodedInputStream)0x0;
        }
        pbVar8 = *(byte **)(param_1 + 4);
        pbVar7 = *(byte **)(param_1 + 8);
        goto LAB_00077fd4;
      }
      if ((uVar5 & 7) != 0) goto LAB_00077ffc;
      pbVar8 = *(byte **)(param_1 + 4);
      pbVar7 = *(byte **)(param_1 + 8);
LAB_000780a8:
      if (pbVar8 < pbVar7) {
        bVar1 = *pbVar8;
        if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_000780b8;
        pbVar8 = pbVar8 + 1;
        *(byte **)(param_1 + 4) = pbVar8;
        uVar5 = (uint)bVar1;
      }
      else {
LAB_000780b8:
        iVar3 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_24);
        if (iVar3 == 0) {
          return (CodedInputStream)0x0;
        }
        pbVar8 = *(byte **)(param_1 + 4);
        pbVar7 = *(byte **)(param_1 + 8);
        uVar5 = local_24;
      }
      uVar9 = *(uint *)(this + 0x18);
      *(uint *)(this + 0x10) = uVar5;
      *(uint *)(this + 0x18) = uVar9 | 2;
    } while (pbVar7 <= pbVar8);
    if (*pbVar8 == 0x1a) {
      *(byte **)(param_1 + 4) = pbVar8 + 1;
      this_00 = *(EnumValueOptions **)(this + 0xc);
      *(uint *)(this + 0x18) = uVar9 | 6;
joined_r0x00078076:
      if (this_00 == (EnumValueOptions *)0x0) {
        this_00 = operator_new(0x38);
        EnumValueOptions::EnumValueOptions(this_00);
        *(EnumValueOptions **)(this + 0xc) = this_00;
      }
      pbVar7 = *(byte **)(param_1 + 4);
      if ((pbVar7 < *(byte **)(param_1 + 8)) && (bVar1 = *pbVar7, -1 < (int)((uint)bVar1 << 0x18)))
      {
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
      if (*(int *)(param_1 + 0x30) < iVar3 + 1) {
        return (CodedInputStream)0x0;
      }
      iVar3 = io::CodedInputStream::PushLimit(param_1,local_24);
      iVar4 = EnumValueOptions::MergePartialFromCodedStream(this_00,param_1);
      if (iVar4 == 0) {
        return (CodedInputStream)0x0;
      }
      CVar2 = param_1[0x18];
      if (CVar2 == (CodedInputStream)0x0) {
        return (CodedInputStream)0x0;
      }
      io::CodedInputStream::PopLimit(param_1,iVar3);
      if (0 < *(int *)(param_1 + 0x2c)) {
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
      }
      pbVar8 = *(byte **)(param_1 + 4);
      pbVar7 = *(byte **)(param_1 + 8);
      if ((pbVar8 == pbVar7) &&
         ((*(int *)(param_1 + 0x20) != 0 || (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x1c)))))
      {
        *(undefined4 *)(param_1 + 0x14) = 0;
        param_1[0x18] = (CodedInputStream)0x1;
        return CVar2;
      }
    }
  } while( true );
}
