// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<Aws::Auth::AWSAuthSignerProvider*>
// 地址：0x1bad90
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<Aws::Auth::AWSAuthSignerProvider*>
               (AWSAuthSignerProvider **param_1,AWSAuthSignerProvider **param_2)

{
  swap<Aws::Auth::AWSAuthSignerProvider*>(param_1,param_2);
  return;
}
