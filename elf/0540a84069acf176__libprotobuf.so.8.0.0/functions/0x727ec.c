// 功能：实现 ByteSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::MessageOptions::ByteSize、UninterpretedOption::ByteSize、io::CodedOutputStream::VarintSize32Fallback、internal::ExtensionSet::ByteSize、internal::WireFormat::ComputeUnknownFieldsSize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ByteSize
// 地址：0x727ec
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageOptions::ByteSize() const */

int __thiscall google::protobuf::MessageOptions::ByteSize(MessageOptions *this)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  uVar1 = *(uint *)(this + 0x38);
  iVar5 = 0;
  if ((uVar1 & 0xff) != 0) {
    if ((uVar1 & 1) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = 2;
    }
    if ((int)(uVar1 << 0x1e) < 0) {
      iVar5 = iVar5 + 2;
    }
  }
  iVar5 = iVar5 + *(int *)(this + 0x24) * 2;
  if (0 < *(int *)(this + 0x24)) {
    iVar4 = 0;
    do {
      uVar1 = UninterpretedOption::ByteSize();
      iVar2 = 1;
      if (0x7f < uVar1) {
        iVar2 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + uVar1 + iVar2;
    } while (iVar4 < *(int *)(this + 0x24));
  }
  iVar4 = internal::ExtensionSet::ByteSize((ExtensionSet *)(this + 4));
  piVar3 = *(int **)(this + 0x1c);
  iVar5 = iVar5 + iVar4;
  if ((piVar3 != (int *)0x0) && (*piVar3 != piVar3[1])) {
    iVar4 = internal::WireFormat::ComputeUnknownFieldsSize((UnknownFieldSet *)(this + 0x1c));
    iVar5 = iVar5 + iVar4;
  }
  *(int *)(this + 0x34) = iVar5;
  return iVar5;
}
