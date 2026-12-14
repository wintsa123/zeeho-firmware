// 功能：实现 ByteSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::FieldOptions::ByteSize、io::CodedOutputStream::VarintSize32Fallback、UninterpretedOption::ByteSize、internal::ExtensionSet::ByteSize、internal::WireFormat::ComputeUnknownFieldsSize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ByteSize
// 地址：0x7285c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldOptions::ByteSize() const */

int __thiscall google::protobuf::FieldOptions::ByteSize(FieldOptions *this)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  uVar2 = *(uint *)(this + 0x40);
  iVar6 = 0;
  if ((uVar2 & 0xff) != 0) {
    iVar6 = 0;
    if ((uVar2 & 1) != 0) {
      uVar1 = *(uint *)(this + 0x20);
      if ((int)uVar1 < 0) {
        iVar6 = 0xb;
      }
      else if (uVar1 < 0x80) {
        iVar6 = 2;
      }
      else {
        iVar6 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar2 = *(uint *)(this + 0x40);
        iVar6 = iVar6 + 1;
      }
    }
    if ((int)(uVar2 << 0x1e) < 0) {
      iVar6 = iVar6 + 2;
    }
    if ((int)(uVar2 << 0x1d) < 0) {
      iVar6 = iVar6 + 2;
    }
    if ((int)(uVar2 << 0x1c) < 0) {
      iVar6 = iVar6 + 2;
    }
    if ((int)(uVar2 << 0x1b) < 0) {
      iVar5 = *(int *)(this + 0x28);
      uVar1 = *(uint *)(iVar5 + 4);
      if (uVar1 < 0x80) {
        iVar6 = iVar6 + uVar1 + 2;
      }
      else {
        iVar3 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar2 = *(uint *)(this + 0x40);
        iVar6 = iVar6 + iVar3 + *(int *)(iVar5 + 4) + 1;
      }
    }
    if ((int)(uVar2 << 0x1a) < 0) {
      iVar6 = iVar6 + 2;
    }
  }
  iVar6 = iVar6 + *(int *)(this + 0x30) * 2;
  if (0 < *(int *)(this + 0x30)) {
    iVar5 = 0;
    do {
      uVar2 = UninterpretedOption::ByteSize();
      iVar3 = 1;
      if (0x7f < uVar2) {
        iVar3 = io::CodedOutputStream::VarintSize32Fallback(uVar2);
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + uVar2 + iVar3;
    } while (iVar5 < *(int *)(this + 0x30));
  }
  iVar5 = internal::ExtensionSet::ByteSize((ExtensionSet *)(this + 4));
  piVar4 = *(int **)(this + 0x1c);
  iVar6 = iVar6 + iVar5;
  if ((piVar4 != (int *)0x0) && (*piVar4 != piVar4[1])) {
    iVar5 = internal::WireFormat::ComputeUnknownFieldsSize((UnknownFieldSet *)(this + 0x1c));
    iVar6 = iVar6 + iVar5;
  }
  *(int *)(this + 0x3c) = iVar6;
  return iVar6;
}
