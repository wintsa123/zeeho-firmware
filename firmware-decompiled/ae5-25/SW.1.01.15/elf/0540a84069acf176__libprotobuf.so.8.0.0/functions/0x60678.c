// 功能：功能未能确认；可见对 SourceCodeInfo::default_instance、SourceCodeInfo::SourceCodeInfo 的调用。
// 名称：CopySourceCodeInfoTo
// 地址：0x60678
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptor::CopySourceCodeInfoTo(google::protobuf::FileDescriptorProto*)
   const */

void __thiscall
google::protobuf::FileDescriptor::CopySourceCodeInfoTo
          (FileDescriptor *this,FileDescriptorProto *param_1)

{
  int iVar1;
  int iVar2;
  SourceCodeInfo *this_00;

  iVar2 = *(int *)(this + 0x4c);
  iVar1 = SourceCodeInfo::default_instance();
  if (iVar2 == iVar1) {
    return;
  }
  this_00 = *(SourceCodeInfo **)(param_1 + 0x7c);
  *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 0x400;
  if (this_00 == (SourceCodeInfo *)0x0) {
    this_00 = operator_new(0x20);
    SourceCodeInfo::SourceCodeInfo(this_00);
    *(SourceCodeInfo **)(param_1 + 0x7c) = this_00;
  }
  SourceCodeInfo::CopyFrom(this_00,*(SourceCodeInfo **)(this + 0x4c));
  return;
}
