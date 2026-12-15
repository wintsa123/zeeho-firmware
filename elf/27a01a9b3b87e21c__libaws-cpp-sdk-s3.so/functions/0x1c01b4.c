// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::S3::Model::LifecycleRule>
// 地址：0x1c01b4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LifecycleRule * std::__addressof<Aws::S3::Model::LifecycleRule>(LifecycleRule *param_1)

{
  LifecycleRule *pLVar1;

  pLVar1 = __addressof<Aws::S3::Model::LifecycleRule>(param_1);
  return pLVar1;
}
