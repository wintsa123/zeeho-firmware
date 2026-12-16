// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Endpoint::AWSEndpoint&>
// 地址：0x3b389c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Endpoint::AWSEndpoint&>::type&&
   std::move<Aws::Endpoint::AWSEndpoint&>(Aws::Endpoint::AWSEndpoint&) */

type * std::move<Aws::Endpoint::AWSEndpoint&>(AWSEndpoint *param_1)

{
  return (type *)param_1;
}
