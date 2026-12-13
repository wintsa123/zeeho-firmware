// 功能：功能未能确认；可见对 io::CodedOutputStream::VarintSize32Fallback、internal::WireFormat::ComputeUnknownFieldsSize 的调用。
// 名称：ByteSize
// 地址：0x6fe88
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorProto_ExtensionRange::ByteSize() const */

int __thiscall
google::protobuf::DescriptorProto_ExtensionRange::ByteSize(DescriptorProto_ExtensionRange *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  uVar3 = *(uint *)(this + 0x14);
  iVar5 = 0;
  if ((uVar3 & 0xff) != 0) {
    iVar5 = 0;
    if ((uVar3 & 1) != 0) {
      uVar1 = *(uint *)(this + 8);
      if ((int)uVar1 < 0) {
        iVar5 = 0xb;
      }
      else if ((int)uVar1 < 0x80) {
        iVar5 = 2;
      }
      else {
        iVar5 = io::CodedOutputStream::VarintSize32Fallback(uVar1);
        uVar3 = *(uint *)(this + 0x14);
        iVar5 = iVar5 + 1;
      }
    }
    if ((int)(uVar3 << 0x1e) < 0) {
      uVar3 = *(uint *)(this + 0xc);
      if ((int)uVar3 < 0) {
        iVar2 = 0xb;
      }
      else {
        if (0x7f < (int)uVar3) {
          iVar2 = io::CodedOutputStream::VarintSize32Fallback(uVar3);
          iVar5 = iVar5 + iVar2 + 1;
          goto LAB_0006fec4;
        }
        iVar2 = 2;
      }
      iVar5 = iVar5 + iVar2;
    }
  }
LAB_0006fec4:
  piVar4 = *(int **)(this + 4);
  if ((piVar4 != (int *)0x0) && (*piVar4 != piVar4[1])) {
    iVar2 = internal::WireFormat::ComputeUnknownFieldsSize((UnknownFieldSet *)(this + 4));
    iVar5 = iVar5 + iVar2;
  }
  *(int *)(this + 0x10) = iVar5;
  return iVar5;
}
