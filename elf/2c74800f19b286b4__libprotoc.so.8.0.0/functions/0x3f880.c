// 功能：实现 ByteSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::compiler::CodeGeneratorRequest::ByteSize、google::protobuf::io::CodedOutputStream::VarintSize32Fallback、google::protobuf::FileDescriptorProto::ByteSize、google::protobuf::internal::WireFormat::ComputeUnknownFi…
// 名称：ByteSize
// 地址：0x3f880
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorRequest::ByteSize() const */

int __thiscall
google::protobuf::compiler::CodeGeneratorRequest::ByteSize(CodeGeneratorRequest *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar6 = 0;
  if (((*(uint *)(this + 0x30) & 0x1fe) != 0) && (iVar6 = 0, (*(uint *)(this + 0x30) & 2) != 0)) {
    iVar6 = *(int *)(this + 0x18);
    uVar1 = *(uint *)(iVar6 + 4);
    if (uVar1 < 0x80) {
      iVar6 = uVar1 + 2;
    }
    else {
      iVar2 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
      iVar6 = iVar2 + *(int *)(iVar6 + 4) + 1;
    }
  }
  iVar2 = *(int *)(this + 0xc);
  iVar6 = iVar6 + iVar2;
  if (0 < iVar2) {
    iVar5 = 0;
    do {
      iVar3 = 1;
      iVar7 = *(int *)(*(int *)(this + 8) + iVar5 * 4);
      uVar1 = *(uint *)(iVar7 + 4);
      if (0x7f < uVar1) {
        iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
        iVar2 = *(int *)(this + 0xc);
        uVar1 = *(uint *)(iVar7 + 4);
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + iVar3 + uVar1;
    } while (iVar5 < iVar2);
  }
  iVar6 = iVar6 + *(int *)(this + 0x20);
  if (0 < *(int *)(this + 0x20)) {
    iVar2 = 0;
    do {
      uVar1 = google::protobuf::FileDescriptorProto::ByteSize();
      iVar5 = 1;
      if (0x7f < uVar1) {
        iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
      }
      iVar2 = iVar2 + 1;
      iVar6 = iVar6 + uVar1 + iVar5;
    } while (iVar2 < *(int *)(this + 0x20));
  }
  piVar4 = *(int **)(this + 4);
  if ((piVar4 != (int *)0x0) && (*piVar4 != piVar4[1])) {
    iVar2 = google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize
                      ((UnknownFieldSet *)(this + 4));
    iVar6 = iVar6 + iVar2;
  }
  *(int *)(this + 0x2c) = iVar6;
  return iVar6;
}
