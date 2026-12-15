// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>
// 地址：0x3de4dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::Endpoint::EndpointParameter,
   Aws::Endpoint::EndpointParameter>(Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter&&) */

void std::_Construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter>
               (EndpointParameter *param_1,EndpointParameter *param_2)

{
  EndpointParameter *pEVar1;
  EndpointParameter *this;

  pEVar1 = forward<Aws::Endpoint::EndpointParameter>((type *)param_2);
  this = operator_new(0x3c,param_1);
  Aws::Endpoint::EndpointParameter::EndpointParameter(this,pEVar1);
  return;
}
