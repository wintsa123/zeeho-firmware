// 功能：实现 ByteSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::UninterpretedOption_NamePart::ByteSize、io::CodedOutputStream::VarintSize32Fallback、internal::WireFormat::ComputeUnknownFieldsSize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ByteSize
// 地址：0x6fef8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UninterpretedOption_NamePart::ByteSize() const */

int __thiscall
google::protobuf::UninterpretedOption_NamePart::ByteSize(UninterpretedOption_NamePart *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  uVar3 = *(uint *)(this + 0x14);
  iVar5 = 0;
  if ((uVar3 & 0xff) != 0) {
    iVar5 = 0;
    if ((uVar3 & 1) != 0) {
      iVar5 = *(int *)(this + 8);
      uVar2 = *(uint *)(iVar5 + 4);
      if (uVar2 < 0x80) {
        iVar5 = uVar2 + 2;
      }
      else {
        iVar1 = io::CodedOutputStream::VarintSize32Fallback(uVar2);
        uVar3 = *(uint *)(this + 0x14);
        iVar5 = iVar1 + *(int *)(iVar5 + 4) + 1;
      }
    }
    if ((int)(uVar3 << 0x1e) < 0) {
      iVar5 = iVar5 + 2;
    }
  }
  piVar4 = *(int **)(this + 4);
  if ((piVar4 != (int *)0x0) && (*piVar4 != piVar4[1])) {
    iVar1 = internal::WireFormat::ComputeUnknownFieldsSize((UnknownFieldSet *)(this + 4));
    iVar5 = iVar5 + iVar1;
  }
  *(int *)(this + 0x10) = iVar5;
  return iVar5;
}
