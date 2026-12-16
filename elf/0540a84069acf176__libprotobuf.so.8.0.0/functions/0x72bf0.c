// 功能：实现 ByteSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::FileDescriptorProto::ByteSize、io::CodedOutputStream::VarintSize32Fallback、FileOptions::ByteSize、SourceCodeInfo::ByteSize、DescriptorProto::ByteSize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ByteSize
// 地址：0x72bf0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorProto::ByteSize() const */

int __thiscall google::protobuf::FileDescriptorProto::ByteSize(FileDescriptorProto *this)

{
  uint uVar1;
  FileOptions *this_00;
  SourceCodeInfo *this_01;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  uVar4 = *(uint *)(this + 0x84);
  iVar7 = 0;
  if ((uVar4 & 0xff) != 0) {
    iVar7 = 0;
    if ((uVar4 & 1) != 0) {
      iVar7 = *(int *)(this + 8);
      uVar1 = *(uint *)(iVar7 + 4);
      if (uVar1 < 0x80) {
        iVar7 = uVar1 + 2;
      }
      else {
        iVar2 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar4 = *(uint *)(this + 0x84);
        iVar7 = iVar2 + *(int *)(iVar7 + 4) + 1;
      }
    }
    if ((int)(uVar4 << 0x1e) < 0) {
      iVar2 = *(int *)(this + 0xc);
      uVar1 = *(uint *)(iVar2 + 4);
      if (uVar1 < 0x80) {
        iVar7 = iVar7 + uVar1 + 2;
      }
      else {
        iVar8 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar4 = *(uint *)(this + 0x84);
        iVar7 = iVar7 + *(int *)(iVar2 + 4) + iVar8 + 1;
      }
    }
  }
  if ((uVar4 & 0x1fe00) != 0) {
    if ((int)(uVar4 << 0x16) < 0) {
      this_00 = *(FileOptions **)(this + 0x78);
      if (this_00 == (FileOptions *)0x0) {
        this_00 = *(FileOptions **)(default_instance_ + 0x78);
      }
      uVar1 = FileOptions::ByteSize(this_00);
      if (uVar1 < 0x80) {
        uVar4 = *(uint *)(this + 0x84);
        iVar7 = iVar7 + uVar1 + 2;
      }
      else {
        iVar2 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar4 = *(uint *)(this + 0x84);
        iVar7 = iVar7 + uVar1 + iVar2 + 1;
      }
    }
    if ((int)(uVar4 << 0x15) < 0) {
      this_01 = *(SourceCodeInfo **)(this + 0x7c);
      if (this_01 == (SourceCodeInfo *)0x0) {
        this_01 = *(SourceCodeInfo **)(default_instance_ + 0x7c);
      }
      uVar4 = SourceCodeInfo::ByteSize(this_01);
      if (uVar4 < 0x80) {
        iVar7 = iVar7 + uVar4 + 2;
      }
      else {
        iVar2 = io::CodedOutputStream::VarintSize32Fallback(uVar4);
        iVar7 = iVar7 + uVar4 + iVar2 + 1;
      }
    }
  }
  iVar2 = *(int *)(this + 0x14);
  iVar7 = iVar7 + iVar2;
  if (0 < iVar2) {
    iVar8 = 0;
    do {
      iVar5 = 1;
      iVar9 = *(int *)(*(int *)(this + 0x10) + iVar8 * 4);
      uVar4 = *(uint *)(iVar9 + 4);
      if (0x7f < uVar4) {
        iVar5 = io::CodedOutputStream::VarintSize32Fallback(uVar4);
        iVar2 = *(int *)(this + 0x14);
        uVar4 = *(uint *)(iVar9 + 4);
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + iVar5 + uVar4;
    } while (iVar8 < iVar2);
  }
  iVar2 = *(int *)(this + 0x24);
  if (0 < iVar2) {
    iVar5 = 0;
    iVar8 = iVar5;
    do {
      iVar9 = 1;
      uVar4 = *(uint *)(*(int *)(this + 0x20) + iVar5 * 4);
      if ((int)uVar4 < 0) {
        iVar9 = 10;
      }
      else if (0x7f < (int)uVar4) {
        iVar9 = io::CodedOutputStream::VarintSize32Fallback(uVar4);
        iVar2 = *(int *)(this + 0x24);
      }
      iVar5 = iVar5 + 1;
      iVar8 = iVar8 + iVar9;
    } while (iVar5 < iVar2);
    iVar2 = iVar8 + iVar2;
  }
  iVar8 = *(int *)(this + 0x30);
  if (0 < iVar8) {
    iVar5 = 0;
    iVar9 = 0;
    do {
      iVar3 = 1;
      uVar4 = *(uint *)(*(int *)(this + 0x2c) + iVar5 * 4);
      if ((int)uVar4 < 0) {
        iVar3 = 10;
      }
      else if (0x7f < (int)uVar4) {
        iVar3 = io::CodedOutputStream::VarintSize32Fallback(uVar4);
        iVar8 = *(int *)(this + 0x30);
      }
      iVar5 = iVar5 + 1;
      iVar9 = iVar9 + iVar3;
    } while (iVar5 < iVar8);
    iVar8 = iVar9 + iVar8;
  }
  iVar7 = iVar7 + iVar2 + iVar8 + *(int *)(this + 0x3c);
  if (0 < *(int *)(this + 0x3c)) {
    iVar2 = 0;
    do {
      uVar4 = DescriptorProto::ByteSize(*(DescriptorProto **)(*(int *)(this + 0x38) + iVar2 * 4));
      iVar8 = 1;
      if (0x7f < uVar4) {
        iVar8 = io::CodedOutputStream::VarintSize32Fallback(uVar4);
      }
      iVar2 = iVar2 + 1;
      iVar7 = iVar7 + uVar4 + iVar8;
    } while (iVar2 < *(int *)(this + 0x3c));
  }
  iVar7 = iVar7 + *(int *)(this + 0x4c);
  if (0 < *(int *)(this + 0x4c)) {
    iVar2 = 0;
    do {
      uVar4 = EnumDescriptorProto::ByteSize
                        (*(EnumDescriptorProto **)(*(int *)(this + 0x48) + iVar2 * 4));
      iVar8 = 1;
      if (0x7f < uVar4) {
        iVar8 = io::CodedOutputStream::VarintSize32Fallback(uVar4);
      }
      iVar2 = iVar2 + 1;
      iVar7 = iVar7 + uVar4 + iVar8;
    } while (iVar2 < *(int *)(this + 0x4c));
  }
  iVar7 = iVar7 + *(int *)(this + 0x5c);
  if (0 < *(int *)(this + 0x5c)) {
    iVar2 = 0;
    do {
      uVar4 = ServiceDescriptorProto::ByteSize
                        (*(ServiceDescriptorProto **)(*(int *)(this + 0x58) + iVar2 * 4));
      iVar8 = 1;
      if (0x7f < uVar4) {
        iVar8 = io::CodedOutputStream::VarintSize32Fallback(uVar4);
      }
      iVar2 = iVar2 + 1;
      iVar7 = iVar7 + uVar4 + iVar8;
    } while (iVar2 < *(int *)(this + 0x5c));
  }
  iVar7 = iVar7 + *(int *)(this + 0x6c);
  if (0 < *(int *)(this + 0x6c)) {
    iVar2 = 0;
    do {
      uVar4 = FieldDescriptorProto::ByteSize
                        (*(FieldDescriptorProto **)(*(int *)(this + 0x68) + iVar2 * 4));
      iVar8 = 1;
      if (0x7f < uVar4) {
        iVar8 = io::CodedOutputStream::VarintSize32Fallback(uVar4);
      }
      iVar2 = iVar2 + 1;
      iVar7 = iVar7 + uVar4 + iVar8;
    } while (iVar2 < *(int *)(this + 0x6c));
  }
  piVar6 = *(int **)(this + 4);
  if ((piVar6 != (int *)0x0) && (*piVar6 != piVar6[1])) {
    iVar2 = internal::WireFormat::ComputeUnknownFieldsSize((UnknownFieldSet *)(this + 4));
    iVar7 = iVar7 + iVar2;
  }
  *(int *)(this + 0x80) = iVar7;
  return iVar7;
}
