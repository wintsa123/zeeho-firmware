// 功能：增加 S3 平台信息加载器的引用计数并返回该对象。
// 名称：aws_s3_platform_info_loader_acquire
// 地址：0x406908
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_s3_platform_info_loader_acquire(int param_1)

{
  aws_ref_count_acquire(param_1 + 4);
  return param_1;
}
