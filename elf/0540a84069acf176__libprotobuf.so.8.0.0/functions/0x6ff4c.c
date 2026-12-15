// 功能：实现 ByteSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::SourceCodeInfo_Location::ByteSize、io::CodedOutputStream::VarintSize32Fallback、internal::WireFormat::ComputeUnknownFieldsSize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ByteSize
// 地址：0x6ff4c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo_Location::ByteSize() const */

int __thiscall google::protobuf::SourceCodeInfo_Location::ByteSize(SourceCodeInfo_Location *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  uVar4 = *(uint *)(this + 0x34);
  iVar6 = 0;
  if ((uVar4 & 0x3fc) != 0) {
    iVar6 = 0;
    if ((uVar4 & 4) != 0) {
      iVar6 = *(int *)(this + 0x28);
      uVar1 = *(uint *)(iVar6 + 4);
      if (uVar1 < 0x80) {
        iVar6 = uVar1 + 2;
      }
      else {
        iVar2 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar4 = *(uint *)(this + 0x34);
        iVar6 = *(int *)(iVar6 + 4) + iVar2 + 1;
      }
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      iVar2 = *(int *)(this + 0x2c);
      uVar4 = *(uint *)(iVar2 + 4);
      if (uVar4 < 0x80) {
        iVar7 = uVar4 + 1;
      }
      else {
        iVar7 = io::CodedOutputStream::VarintSize32Fallback(uVar4);
        iVar7 = iVar7 + *(int *)(iVar2 + 4);
      }
      iVar6 = iVar6 + iVar7 + 1;
      iVar2 = *(int *)(this + 0xc);
      goto joined_r0x0006ff76;
    }
  }
  iVar2 = *(int *)(this + 0xc);
joined_r0x0006ff76:
  if (iVar2 < 1) {
    iVar2 = *(int *)(this + 0x1c);
    *(undefined4 *)(this + 0x14) = 0;
  }
  else {
    iVar7 = 0;
    uVar4 = 0;
    do {
      iVar3 = 1;
      uVar1 = *(uint *)(*(int *)(this + 8) + iVar7 * 4);
      if ((int)uVar1 < 0) {
        iVar3 = 10;
      }
      else if (0x7f < (int)uVar1) {
        iVar3 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        iVar2 = *(int *)(this + 0xc);
      }
      iVar7 = iVar7 + 1;
      uVar4 = uVar4 + iVar3;
    } while (iVar7 < iVar2);
    if (0 < (int)uVar4) {
      if ((int)uVar4 < 0x80) {
        iVar6 = iVar6 + 2;
      }
      else {
        iVar2 = io::CodedOutputStream::VarintSize32Fallback(uVar4);
        iVar6 = iVar6 + iVar2 + 1;
      }
    }
    iVar2 = *(int *)(this + 0x1c);
    iVar6 = iVar6 + uVar4;
    *(uint *)(this + 0x14) = uVar4;
  }
  if (iVar2 < 1) {
    uVar4 = 0;
  }
  else {
    iVar7 = 0;
    uVar4 = 0;
    do {
      iVar3 = 1;
      uVar1 = *(uint *)(*(int *)(this + 0x18) + iVar7 * 4);
      if ((int)uVar1 < 0) {
        iVar3 = 10;
      }
      else if (0x7f < (int)uVar1) {
        iVar3 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        iVar2 = *(int *)(this + 0x1c);
      }
      iVar7 = iVar7 + 1;
      uVar4 = uVar4 + iVar3;
    } while (iVar7 < iVar2);
    if (0 < (int)uVar4) {
      if ((int)uVar4 < 0x80) {
        iVar6 = iVar6 + 2;
      }
      else {
        iVar2 = io::CodedOutputStream::VarintSize32Fallback(uVar4);
        iVar6 = iVar6 + iVar2 + 1;
      }
    }
    iVar6 = iVar6 + uVar4;
  }
  piVar5 = *(int **)(this + 4);
  *(uint *)(this + 0x24) = uVar4;
  if ((piVar5 != (int *)0x0) && (*piVar5 != piVar5[1])) {
    iVar2 = internal::WireFormat::ComputeUnknownFieldsSize((UnknownFieldSet *)(this + 4));
    iVar6 = iVar6 + iVar2;
  }
  *(int *)(this + 0x30) = iVar6;
  return iVar6;
}
