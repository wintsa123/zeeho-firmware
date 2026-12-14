// 功能：实现 MergePartialFromCodedStream：复制、移动或整理数据；调用 google::protobuf::DescriptorProto_ExtensionRange::MergePartialFromCodedStream、io::CodedInputStream::ReadTagFallback、io::CodedInputStream::ReadVarint32Fallback、internal::WireFormat::SkipField，操作全局量 LAB_00073e1c、LA…
// 名称：MergePartialFromCodedStream
// 地址：0x73e0c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto_ExtensionRange::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

undefined4 __thiscall
google::protobuf::DescriptorProto_ExtensionRange::MergePartialFromCodedStream
          (DescriptorProto_ExtensionRange *this,CodedInputStream *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint local_1c [2];

  pbVar4 = *(byte **)(param_1 + 8);
  pbVar5 = *(byte **)(param_1 + 4);
LAB_00073e1c:
  if ((pbVar5 < pbVar4) && (uVar3 = (uint)*pbVar5, -1 < (int)(uVar3 << 0x18))) {
    *(uint *)(param_1 + 0x14) = uVar3;
    *(byte **)(param_1 + 4) = pbVar5 + 1;
  }
  else {
    uVar3 = io::CodedInputStream::ReadTagFallback(param_1);
    *(uint *)(param_1 + 0x14) = uVar3;
  }
  if (uVar3 == 0) {
    return 1;
  }
  if (uVar3 >> 3 == 1) {
    if ((uVar3 & 7) != 0) goto LAB_00073e42;
    pbVar5 = *(byte **)(param_1 + 4);
    pbVar4 = *(byte **)(param_1 + 8);
    if (pbVar5 < pbVar4) {
      bVar1 = *pbVar5;
      if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_00073ea0;
      pbVar5 = pbVar5 + 1;
      *(byte **)(param_1 + 4) = pbVar5;
      uVar3 = (uint)bVar1;
    }
    else {
LAB_00073ea0:
      iVar2 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_1c);
      if (iVar2 == 0) {
        return 0;
      }
      pbVar5 = *(byte **)(param_1 + 4);
      pbVar4 = *(byte **)(param_1 + 8);
      uVar3 = local_1c[0];
    }
    *(uint *)(this + 8) = uVar3;
    *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 1;
    if ((pbVar4 <= pbVar5) || (*pbVar5 != 0x10)) goto LAB_00073e1c;
    pbVar5 = pbVar5 + 1;
    *(byte **)(param_1 + 4) = pbVar5;
  }
  else {
    if ((uVar3 >> 3 != 2) || ((uVar3 & 7) != 0)) {
LAB_00073e42:
      if ((uVar3 & 7) == 4) {
        return 1;
      }
      iVar2 = internal::WireFormat::SkipField(param_1,uVar3,(UnknownFieldSet *)(this + 4));
      if (iVar2 == 0) {
        return 0;
      }
      pbVar5 = *(byte **)(param_1 + 4);
      pbVar4 = *(byte **)(param_1 + 8);
      goto LAB_00073e1c;
    }
    pbVar5 = *(byte **)(param_1 + 4);
    pbVar4 = *(byte **)(param_1 + 8);
  }
  if (pbVar5 < pbVar4) {
    bVar1 = *pbVar5;
    if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_00073e78;
    pbVar5 = pbVar5 + 1;
    *(byte **)(param_1 + 4) = pbVar5;
    uVar3 = (uint)bVar1;
  }
  else {
LAB_00073e78:
    iVar2 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_1c);
    if (iVar2 == 0) {
      return 0;
    }
    pbVar5 = *(byte **)(param_1 + 4);
    pbVar4 = *(byte **)(param_1 + 8);
    uVar3 = local_1c[0];
  }
  *(uint *)(this + 0xc) = uVar3;
  *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 2;
  if ((pbVar4 == pbVar5) &&
     ((*(int *)(param_1 + 0x20) != 0 || (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x1c))))) {
    param_1[0x18] = (CodedInputStream)0x1;
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 1;
  }
  goto LAB_00073e1c;
}
