// 功能：实现 ByteSize：检查条件或比较数据并返回判断结果；调用 google::protobuf::compiler::CodeGeneratorResponse::ByteSize、google::protobuf::io::CodedOutputStream::VarintSize32Fallback、CodeGeneratorResponse_File::ByteSize、google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize，根…
// 名称：ByteSize
// 地址：0x3e0c0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse::ByteSize() const */

int __thiscall
google::protobuf::compiler::CodeGeneratorResponse::ByteSize(CodeGeneratorResponse *this)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  if (((*(uint *)(this + 0x20) & 0xff) != 0) && (iVar5 = 0, (*(uint *)(this + 0x20) & 1) != 0)) {
    iVar5 = *(int *)(this + 8);
    uVar1 = *(uint *)(iVar5 + 4);
    if (uVar1 < 0x80) {
      iVar5 = uVar1 + 2;
    }
    else {
      iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
      iVar5 = iVar4 + *(int *)(iVar5 + 4) + 1;
    }
  }
  iVar5 = iVar5 + *(int *)(this + 0x10);
  if (0 < *(int *)(this + 0x10)) {
    iVar4 = 0;
    do {
      uVar1 = CodeGeneratorResponse_File::ByteSize
                        (*(CodeGeneratorResponse_File **)(*(int *)(this + 0xc) + iVar4 * 4));
      iVar2 = 1;
      if (0x7f < uVar1) {
        iVar2 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar1);
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + uVar1 + iVar2;
    } while (iVar4 < *(int *)(this + 0x10));
  }
  piVar3 = *(int **)(this + 4);
  if ((piVar3 != (int *)0x0) && (*piVar3 != piVar3[1])) {
    iVar4 = google::protobuf::internal::WireFormat::ComputeUnknownFieldsSize
                      ((UnknownFieldSet *)(this + 4));
    iVar5 = iVar5 + iVar4;
  }
  *(int *)(this + 0x1c) = iVar5;
  return iVar5;
}
