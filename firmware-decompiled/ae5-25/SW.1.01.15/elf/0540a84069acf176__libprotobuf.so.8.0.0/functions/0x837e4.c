// 功能：实现 MessageSetItemByteSize：输出日志或调试信息；调用 google::protobuf::internal::ExtensionSet::Extension::MessageSetItemByteSize、ByteSize、io::CodedOutputStream::VarintSize32Fallback，根据条件分支处理，返回处理结果。
// 名称：MessageSetItemByteSize
// 地址：0x837e4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::Extension::MessageSetItemByteSize(int) const */

int __thiscall
google::protobuf::internal::ExtensionSet::Extension::MessageSetItemByteSize
          (Extension *this,int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;

  if ((this[8] != (Extension)0xb) || (this[9] != (Extension)0x0)) {
    iVar1 = ByteSize((int)this);
    return iVar1;
  }
  uVar3 = (uint)(byte)this[10];
  iVar1 = 0;
  if (-1 < (int)(uVar3 << 0x1f)) {
    if ((uint)param_1 < 0x80) {
      iVar1 = 1;
    }
    else {
      iVar1 = io::CodedOutputStream::VarintSize32Fallback(param_1);
      uVar3 = (uint)(byte)this[10];
    }
    if ((int)(uVar3 << 0x1b) < 0) {
      pcVar4 = *(code **)(**(int **)this + 0x20);
    }
    else {
      pcVar4 = *(code **)(**(int **)this + 0x24);
    }
    uVar3 = (*pcVar4)();
    if (uVar3 < 0x80) {
      iVar2 = 1;
    }
    else {
      iVar2 = io::CodedOutputStream::VarintSize32Fallback(uVar3);
    }
    iVar1 = iVar2 + iVar1 + 4 + uVar3;
  }
  return iVar1;
}
