// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::S3::Model::QueueConfiguration>
// 地址：0x1b10a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

QueueConfiguration * std::forward<Aws::S3::Model::QueueConfiguration>(type *param_1)

{
  QueueConfiguration *pQVar1;

  pQVar1 = forward<Aws::S3::Model::QueueConfiguration>(param_1);
  return pQVar1;
}
