// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>
// 地址：0x301420
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

vector * std::
         __addressof<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>
                   (vector *param_1)

{
  vector *pvVar1;

  pvVar1 = __addressof<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>
                     (param_1);
  return pvVar1;
}
