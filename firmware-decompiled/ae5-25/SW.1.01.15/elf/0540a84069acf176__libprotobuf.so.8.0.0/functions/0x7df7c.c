// 功能：实现 MergePartialFromCodedStream：复制、移动或整理数据；调用 google::protobuf::SourceCodeInfo::MergePartialFromCodedStream、io::CodedInputStream::ReadTagFallback、internal::WireFormat::SkipField、io::CodedInputStream::ReadVarint32Fallback、io::CodedInputStream::PushLimit，操作全局量…
// 名称：MergePartialFromCodedStream
// 地址：0x7df7c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
    */

CodedInputStream __thiscall
google::protobuf::SourceCodeInfo::MergePartialFromCodedStream
          (SourceCodeInfo *this,CodedInputStream *param_1)

{
  byte bVar1;
  CodedInputStream CVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  SourceCodeInfo_Location *this_00;
  uint local_24;

  pbVar4 = *(byte **)(param_1 + 8);
  pbVar6 = *(byte **)(param_1 + 4);
LAB_0007df90:
  while( true ) {
    if ((pbVar6 < pbVar4) && (uVar5 = (uint)*pbVar6, -1 < (int)(uVar5 << 0x18))) {
      *(uint *)(param_1 + 0x14) = uVar5;
      *(byte **)(param_1 + 4) = pbVar6 + 1;
    }
    else {
      uVar5 = io::CodedInputStream::ReadTagFallback(param_1);
      *(uint *)(param_1 + 0x14) = uVar5;
    }
    if (uVar5 == 0) {
      return (CodedInputStream)0x1;
    }
    if ((uVar5 >> 3 == 1) && ((uVar5 & 7) == 2)) break;
    if ((uVar5 & 7) == 4) {
      return (CodedInputStream)0x1;
    }
    iVar3 = internal::WireFormat::SkipField(param_1,uVar5,(UnknownFieldSet *)(this + 4));
    if (iVar3 == 0) {
      return (CodedInputStream)0x0;
    }
    pbVar6 = *(byte **)(param_1 + 4);
    pbVar4 = *(byte **)(param_1 + 8);
  }
  iVar7 = *(int *)(this + 0xc);
  iVar3 = *(int *)(this + 0x10);
  if (iVar3 <= iVar7) goto LAB_0007e078;
  do {
    *(int *)(this + 0xc) = iVar7 + 1;
    this_00 = *(SourceCodeInfo_Location **)(*(int *)(this + 8) + iVar7 * 4);
    while( true ) {
      pbVar4 = *(byte **)(param_1 + 4);
      if ((pbVar4 < *(byte **)(param_1 + 8)) && (bVar1 = *pbVar4, -1 < (int)((uint)bVar1 << 0x18)))
      {
        *(byte **)(param_1 + 4) = pbVar4 + 1;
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
      iVar7 = SourceCodeInfo_Location::MergePartialFromCodedStream(this_00,param_1);
      if (iVar7 == 0) {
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
      pbVar6 = *(byte **)(param_1 + 4);
      pbVar4 = *(byte **)(param_1 + 8);
      if (pbVar4 <= pbVar6) {
        if ((pbVar6 == pbVar4) &&
           ((*(int *)(param_1 + 0x20) != 0 || (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x1c)))
           )) {
          *(undefined4 *)(param_1 + 0x14) = 0;
          param_1[0x18] = (CodedInputStream)0x1;
          return CVar2;
        }
        goto LAB_0007df90;
      }
      if (*pbVar6 != 10) goto LAB_0007df90;
      *(byte **)(param_1 + 4) = pbVar6 + 1;
      iVar7 = *(int *)(this + 0xc);
      iVar3 = *(int *)(this + 0x10);
      if (iVar7 < iVar3) break;
LAB_0007e078:
      if (iVar3 == *(int *)(this + 0x14)) {
        internal::RepeatedPtrFieldBase::Reserve((RepeatedPtrFieldBase *)(this + 8),iVar3 + 1);
        iVar3 = *(int *)(this + 0x10);
      }
      *(int *)(this + 0x10) = iVar3 + 1;
      this_00 = operator_new(0x38);
      SourceCodeInfo_Location::SourceCodeInfo_Location(this_00);
      iVar3 = *(int *)(this + 0xc);
      *(int *)(this + 0xc) = iVar3 + 1;
      *(SourceCodeInfo_Location **)(*(int *)(this + 8) + iVar3 * 4) = this_00;
    }
  } while( true );
}
