// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>
// 地址：0x2ebbbc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

reference_wrapper *
std::
__addressof<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>
          (reference_wrapper *param_1)

{
  reference_wrapper *prVar1;

  prVar1 = __addressof<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>
                     (param_1);
  return prVar1;
}
