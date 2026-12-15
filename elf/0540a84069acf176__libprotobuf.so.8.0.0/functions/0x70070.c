// 功能：实现 ByteSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::SourceCodeInfo::ByteSize、SourceCodeInfo_Location::ByteSize、io::CodedOutputStream::VarintSize32Fallback、internal::WireFormat::ComputeUnknownFieldsSize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ByteSize
// 地址：0x70070
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo::ByteSize() const */

int __thiscall google::protobuf::SourceCodeInfo::ByteSize(SourceCodeInfo *this)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(this + 0xc);
  if (0 < iVar5) {
    iVar4 = 0;
    do {
      uVar1 = SourceCodeInfo_Location::ByteSize
                        (*(SourceCodeInfo_Location **)(*(int *)(this + 8) + iVar4 * 4));
      iVar2 = 1;
      if (0x7f < uVar1) {
        iVar2 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + uVar1 + iVar2;
    } while (iVar4 < *(int *)(this + 0xc));
  }
  piVar3 = *(int **)(this + 4);
  if ((piVar3 != (int *)0x0) && (*piVar3 != piVar3[1])) {
    iVar4 = internal::WireFormat::ComputeUnknownFieldsSize((UnknownFieldSet *)(this + 4));
    iVar5 = iVar5 + iVar4;
  }
  *(int *)(this + 0x18) = iVar5;
  return iVar5;
}
