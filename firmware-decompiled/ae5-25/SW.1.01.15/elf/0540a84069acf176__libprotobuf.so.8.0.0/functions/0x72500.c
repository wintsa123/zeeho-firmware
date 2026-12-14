// 功能：实现 ByteSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::ServiceDescriptorProto::ByteSize、io::CodedOutputStream::VarintSize32Fallback、ServiceOptions::ByteSize、MethodDescriptorProto::ByteSize、internal::WireFormat::ComputeUnknownFieldsSize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ByteSize
// 地址：0x72500
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceDescriptorProto::ByteSize() const */

int __thiscall google::protobuf::ServiceDescriptorProto::ByteSize(ServiceDescriptorProto *this)

{
  uint uVar1;
  ServiceOptions *this_00;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  uVar2 = *(uint *)(this + 0x24);
  iVar5 = 0;
  if ((uVar2 & 0xff) != 0) {
    iVar5 = 0;
    if ((uVar2 & 1) != 0) {
      iVar5 = *(int *)(this + 8);
      uVar1 = *(uint *)(iVar5 + 4);
      if (uVar1 < 0x80) {
        iVar5 = uVar1 + 2;
      }
      else {
        iVar6 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar2 = *(uint *)(this + 0x24);
        iVar5 = iVar6 + *(int *)(iVar5 + 4) + 1;
      }
    }
    if ((int)(uVar2 << 0x1d) < 0) {
      this_00 = *(ServiceOptions **)(this + 0x1c);
      if (this_00 == (ServiceOptions *)0x0) {
        this_00 = *(ServiceOptions **)(default_instance_ + 0x1c);
      }
      uVar2 = ServiceOptions::ByteSize(this_00);
      if (uVar2 < 0x80) {
        iVar5 = iVar5 + uVar2 + 2;
      }
      else {
        iVar6 = io::CodedOutputStream::VarintSize32Fallback(uVar2);
        iVar5 = iVar5 + uVar2 + iVar6 + 1;
      }
    }
  }
  iVar5 = iVar5 + *(int *)(this + 0x10);
  if (0 < *(int *)(this + 0x10)) {
    iVar6 = 0;
    do {
      uVar2 = MethodDescriptorProto::ByteSize
                        (*(MethodDescriptorProto **)(*(int *)(this + 0xc) + iVar6 * 4));
      iVar3 = 1;
      if (0x7f < uVar2) {
        iVar3 = io::CodedOutputStream::VarintSize32Fallback(uVar2);
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + uVar2 + iVar3;
    } while (iVar6 < *(int *)(this + 0x10));
  }
  piVar4 = *(int **)(this + 4);
  if ((piVar4 != (int *)0x0) && (*piVar4 != piVar4[1])) {
    iVar6 = internal::WireFormat::ComputeUnknownFieldsSize((UnknownFieldSet *)(this + 4));
    iVar5 = iVar5 + iVar6;
  }
  *(int *)(this + 0x20) = iVar5;
  return iVar5;
}
