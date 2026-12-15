// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::S3::Model::CompletedPart>
// 地址：0x1c50a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CompletedPart * std::__addressof<Aws::S3::Model::CompletedPart>(CompletedPart *param_1)

{
  CompletedPart *pCVar1;

  pCVar1 = __addressof<Aws::S3::Model::CompletedPart>(param_1);
  return pCVar1;
}
