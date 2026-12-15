// 功能：实现 SpaceUsed：处理相关业务逻辑；调用 google::protobuf::UnknownFieldSet::SpaceUsed、SpaceUsedExcludingSelf，返回处理结果。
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
