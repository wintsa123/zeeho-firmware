// 功能：通过过程链接表转发对 std::__copy_move_a 的调用。
// 名称：__copy_move_a<true,Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*>
// 地址：0x2f2f2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EndpointParameter *
std::__copy_move_a<true,Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*>
          (EndpointParameter *param_1,EndpointParameter *param_2,EndpointParameter *param_3)

{
  EndpointParameter *pEVar1;

  pEVar1 = __copy_move_a<true,Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter*>
                     (param_1,param_2,param_3);
  return pEVar1;
}
