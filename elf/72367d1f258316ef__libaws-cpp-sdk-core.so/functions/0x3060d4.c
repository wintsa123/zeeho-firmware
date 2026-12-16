// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>>
// 地址：0x3060d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AmazonWebServiceResult *
std::forward<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>>(type *param_1)

{
  AmazonWebServiceResult *pAVar1;

  pAVar1 = forward<Aws::AmazonWebServiceResult<Aws::Utils::Stream::ResponseStream>>(param_1);
  return pAVar1;
}
