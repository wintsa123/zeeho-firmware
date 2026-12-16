// 功能：实现 ByteSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::MethodDescriptorProto::ByteSize、io::CodedOutputStream::VarintSize32Fallback、MethodOptions::ByteSize、internal::WireFormat::ComputeUnknownFieldsSize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ByteSize
// 地址：0x72424
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MethodDescriptorProto::ByteSize() const */

int __thiscall google::protobuf::MethodDescriptorProto::ByteSize(MethodDescriptorProto *this)

{
  uint uVar1;
  MethodOptions *this_00;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  uVar3 = *(uint *)(this + 0x1c);
  iVar5 = 0;
  if ((uVar3 & 0xff) != 0) {
    iVar5 = 0;
    if ((uVar3 & 1) != 0) {
      iVar5 = *(int *)(this + 8);
      uVar1 = *(uint *)(iVar5 + 4);
      if (uVar1 < 0x80) {
        iVar5 = uVar1 + 2;
      }
      else {
        iVar6 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar3 = *(uint *)(this + 0x1c);
        iVar5 = *(int *)(iVar5 + 4) + iVar6 + 1;
      }
    }
    if ((int)(uVar3 << 0x1e) < 0) {
      iVar6 = *(int *)(this + 0xc);
      uVar1 = *(uint *)(iVar6 + 4);
      if (uVar1 < 0x80) {
        iVar5 = iVar5 + uVar1 + 2;
      }
      else {
        iVar2 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar3 = *(uint *)(this + 0x1c);
        iVar5 = iVar5 + *(int *)(iVar6 + 4) + iVar2 + 1;
      }
    }
    if ((int)(uVar3 << 0x1d) < 0) {
      iVar6 = *(int *)(this + 0x10);
      uVar1 = *(uint *)(iVar6 + 4);
      if (uVar1 < 0x80) {
        iVar5 = iVar5 + uVar1 + 2;
      }
      else {
        iVar2 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar3 = *(uint *)(this + 0x1c);
        iVar5 = iVar5 + *(int *)(iVar6 + 4) + iVar2 + 1;
      }
    }
    if ((int)(uVar3 << 0x1c) < 0) {
      this_00 = *(MethodOptions **)(this + 0x14);
      if (this_00 == (MethodOptions *)0x0) {
        this_00 = *(MethodOptions **)(default_instance_ + 0x14);
      }
      uVar3 = MethodOptions::ByteSize(this_00);
      if (uVar3 < 0x80) {
        iVar5 = iVar5 + uVar3 + 2;
      }
      else {
        iVar6 = io::CodedOutputStream::VarintSize32Fallback(uVar3);
        iVar5 = iVar5 + uVar3 + iVar6 + 1;
      }
    }
  }
  piVar4 = *(int **)(this + 4);
  if ((piVar4 != (int *)0x0) && (*piVar4 != piVar4[1])) {
    iVar6 = internal::WireFormat::ComputeUnknownFieldsSize((UnknownFieldSet *)(this + 4));
    iVar5 = iVar5 + iVar6;
  }
  *(int *)(this + 0x18) = iVar5;
  return iVar5;
}
