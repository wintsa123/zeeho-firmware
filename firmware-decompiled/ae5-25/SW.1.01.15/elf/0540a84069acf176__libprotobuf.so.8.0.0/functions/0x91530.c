// 功能：功能未能确认；可见对 SpaceUsedExcludingSelf 的调用。
// 名称：SpaceUsed
// 地址：0x91530
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::UnknownFieldSet::SpaceUsed() const */

int google::protobuf::UnknownFieldSet::SpaceUsed(void)

{
  UnknownFieldSet *in_r0;
  int iVar1;

  iVar1 = SpaceUsedExcludingSelf(in_r0);
  return iVar1 + 4;
}
