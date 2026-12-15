// 功能：释放 S3 平台信息加载器的引用计数，空指针安全返回。
// 名称：aws_s3_platform_info_loader_release
// 地址：0x406924
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_s3_platform_info_loader_release(int param_1)

{
  if (param_1 != 0) {
    aws_ref_count_release(param_1 + 4);
  }
  return 0;
}
