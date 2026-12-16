// 功能：减少分区配置引用计数并按需释放；入参 param_1，主要调用 aws_ref_count_release，返回状态码（0 成功、-1 失败等）。
// 名称：aws_partitions_config_release
// 地址：0x5565f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_partitions_config_release(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_release(param_1 + 4);
  }
  return 0;
}
