// 功能：实现 ByteSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::FieldDescriptorProto::ByteSize、io::CodedOutputStream::VarintSize32Fallback、FieldOptions::ByteSize、internal::WireFormat::ComputeUnknownFieldsSize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ByteSize
// 地址：0x72920
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FieldDescriptorProto::ByteSize() const */

int __thiscall google::protobuf::FieldDescriptorProto::ByteSize(FieldDescriptorProto *this)

{
  uint uVar1;
  int iVar2;
  FieldOptions *this_00;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;

  uVar4 = *(uint *)(this + 0x2c);
  iVar6 = 0;
  if ((uVar4 & 0xff) != 0) {
    iVar6 = 0;
    if ((uVar4 & 1) != 0) {
      iVar6 = *(int *)(this + 8);
      uVar1 = *(uint *)(iVar6 + 4);
      if (uVar1 < 0x80) {
        iVar6 = uVar1 + 2;
      }
      else {
        iVar2 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar4 = *(uint *)(this + 0x2c);
        iVar6 = *(int *)(iVar6 + 4) + iVar2 + 1;
      }
    }
    if ((int)(uVar4 << 0x1e) < 0) {
      uVar1 = *(uint *)(this + 0xc);
      if ((int)uVar1 < 0) {
        iVar2 = 0xb;
      }
      else if ((int)uVar1 < 0x80) {
        iVar2 = 2;
      }
      else {
        iVar2 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar4 = *(uint *)(this + 0x2c);
        iVar2 = iVar2 + 1;
      }
      iVar6 = iVar6 + iVar2;
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      uVar1 = *(uint *)(this + 0x10);
      if ((int)uVar1 < 0) {
        iVar2 = 0xb;
      }
      else if (uVar1 < 0x80) {
        iVar2 = 2;
      }
      else {
        iVar2 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar4 = *(uint *)(this + 0x2c);
        iVar2 = iVar2 + 1;
      }
      iVar6 = iVar6 + iVar2;
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      uVar1 = *(uint *)(this + 0x24);
      if ((int)uVar1 < 0) {
        iVar2 = 0xb;
      }
      else if (uVar1 < 0x80) {
        iVar2 = 2;
      }
      else {
        iVar2 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar4 = *(uint *)(this + 0x2c);
        iVar2 = iVar2 + 1;
      }
      iVar6 = iVar6 + iVar2;
    }
    if ((int)(uVar4 << 0x1b) < 0) {
      iVar2 = *(int *)(this + 0x14);
      uVar1 = *(uint *)(iVar2 + 4);
      if (uVar1 < 0x80) {
        iVar3 = 1;
      }
      else {
        iVar3 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar4 = *(uint *)(this + 0x2c);
        uVar1 = *(uint *)(iVar2 + 4);
      }
      iVar6 = iVar6 + uVar1 + iVar3 + 1;
    }
    if ((int)(uVar4 << 0x1a) < 0) {
      iVar2 = *(int *)(this + 0x18);
      uVar1 = *(uint *)(iVar2 + 4);
      if (uVar1 < 0x80) {
        iVar3 = 1;
      }
      else {
        iVar3 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar4 = *(uint *)(this + 0x2c);
        uVar1 = *(uint *)(iVar2 + 4);
      }
      iVar6 = iVar6 + uVar1 + iVar3 + 1;
    }
    if ((int)(uVar4 << 0x19) < 0) {
      iVar2 = *(int *)(this + 0x1c);
      uVar1 = *(uint *)(iVar2 + 4);
      if (uVar1 < 0x80) {
        iVar3 = 1;
      }
      else {
        iVar3 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar4 = *(uint *)(this + 0x2c);
        uVar1 = *(uint *)(iVar2 + 4);
      }
      iVar6 = iVar6 + uVar1 + iVar3 + 1;
    }
    if ((int)(uVar4 << 0x18) < 0) {
      this_00 = *(FieldOptions **)(this + 0x20);
      if (this_00 == (FieldOptions *)0x0) {
        this_00 = *(FieldOptions **)(default_instance_ + 0x20);
      }
      uVar4 = FieldOptions::ByteSize(this_00);
      if (uVar4 < 0x80) {
        iVar6 = iVar6 + uVar4 + 2;
      }
      else {
        iVar2 = io::CodedOutputStream::VarintSize32Fallback(uVar4);
        iVar6 = iVar6 + uVar4 + iVar2 + 1;
      }
    }
  }
  piVar5 = *(int **)(this + 4);
  if ((piVar5 != (int *)0x0) && (*piVar5 != piVar5[1])) {
    iVar2 = internal::WireFormat::ComputeUnknownFieldsSize((UnknownFieldSet *)(this + 4));
    iVar6 = iVar6 + iVar2;
  }
  *(int *)(this + 0x28) = iVar6;
  return iVar6;
}
