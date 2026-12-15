// 功能：实现 ByteSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::FileOptions::ByteSize、io::CodedOutputStream::VarintSize32Fallback、UninterpretedOption::ByteSize、internal::ExtensionSet::ByteSize、internal::WireFormat::ComputeUnknownFieldsSize，操作全局量 LAB_00071ae8、LAB_00071ad8…
// 名称：ByteSize
// 地址：0x71a7c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileOptions::ByteSize() const */

int __thiscall google::protobuf::FileOptions::ByteSize(FileOptions *this)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  uVar2 = *(uint *)(this + 0x4c);
  iVar5 = 0;
  if ((uVar2 & 0xff) == 0) goto LAB_00071ae8;
  iVar5 = 0;
  if ((uVar2 & 1) != 0) {
    iVar5 = *(int *)(this + 0x20);
    uVar1 = *(uint *)(iVar5 + 4);
    if (uVar1 < 0x80) {
      iVar5 = uVar1 + 2;
    }
    else {
      iVar6 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
      uVar2 = *(uint *)(this + 0x4c);
      iVar5 = iVar6 + *(int *)(iVar5 + 4) + 1;
    }
  }
  if ((int)(uVar2 << 0x1e) < 0) {
    iVar6 = *(int *)(this + 0x24);
    uVar1 = *(uint *)(iVar6 + 4);
    if (uVar1 < 0x80) {
      iVar5 = iVar5 + uVar1 + 2;
    }
    else {
      iVar3 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
      uVar2 = *(uint *)(this + 0x4c);
      iVar5 = iVar5 + *(int *)(iVar6 + 4) + iVar3 + 1;
    }
  }
  if ((int)(uVar2 << 0x1d) < 0) {
    iVar5 = iVar5 + 2;
  }
  if ((int)(uVar2 << 0x1c) < 0) {
    iVar5 = iVar5 + 3;
  }
  if ((int)(uVar2 << 0x1b) < 0) {
    uVar1 = *(uint *)(this + 0x28);
    if ((int)uVar1 < 0) {
      iVar6 = 0xb;
    }
    else {
      if (0x7f < uVar1) {
        iVar6 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar2 = *(uint *)(this + 0x4c);
        iVar5 = iVar5 + iVar6 + 1;
        goto LAB_00071ad8;
      }
      iVar6 = 2;
    }
    iVar5 = iVar5 + iVar6;
  }
LAB_00071ad8:
  if ((int)(uVar2 << 0x1a) < 0) {
    iVar6 = *(int *)(this + 0x30);
    uVar1 = *(uint *)(iVar6 + 4);
    if (uVar1 < 0x80) {
      iVar5 = iVar5 + uVar1 + 2;
    }
    else {
      iVar3 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
      uVar2 = *(uint *)(this + 0x4c);
      iVar5 = iVar5 + iVar3 + *(int *)(iVar6 + 4) + 1;
    }
  }
  if ((int)(uVar2 << 0x19) < 0) {
    iVar5 = iVar5 + 3;
  }
  if ((int)(uVar2 << 0x18) < 0) {
    iVar5 = iVar5 + 3;
  }
LAB_00071ae8:
  if (((uVar2 & 0xff00) != 0) && ((int)(uVar2 << 0x17) < 0)) {
    iVar5 = iVar5 + 3;
  }
  iVar5 = iVar5 + *(int *)(this + 0x38) * 2;
  if (0 < *(int *)(this + 0x38)) {
    iVar6 = 0;
    do {
      uVar2 = UninterpretedOption::ByteSize();
      iVar3 = 1;
      if (0x7f < uVar2) {
        iVar3 = io::CodedOutputStream::VarintSize32Fallback(uVar2);
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + uVar2 + iVar3;
    } while (iVar6 < *(int *)(this + 0x38));
  }
  iVar6 = internal::ExtensionSet::ByteSize((ExtensionSet *)(this + 4));
  piVar4 = *(int **)(this + 0x1c);
  iVar5 = iVar5 + iVar6;
  if ((piVar4 != (int *)0x0) && (*piVar4 != piVar4[1])) {
    iVar6 = internal::WireFormat::ComputeUnknownFieldsSize((UnknownFieldSet *)(this + 0x1c));
    iVar5 = iVar5 + iVar6;
  }
  *(int *)(this + 0x48) = iVar5;
  return iVar5;
}
