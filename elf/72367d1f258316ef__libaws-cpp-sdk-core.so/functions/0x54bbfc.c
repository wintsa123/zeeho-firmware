// 功能：增加 profile 集合引用计数；入参 param_1，主要调用 aws_ref_count_acquire，返回状态码（0 成功、-1 失败等）。
// 名称：aws_profile_collection_acquire
// 地址：0x54bbfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_profile_collection_acquire(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_acquire(param_1 + 0x10);
  }
  return param_1;
}
