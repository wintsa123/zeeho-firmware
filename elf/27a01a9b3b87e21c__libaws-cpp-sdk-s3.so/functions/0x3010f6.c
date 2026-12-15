// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter_const&>
// 地址：0x3010f6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::Endpoint::EndpointParameter, Aws::Endpoint::EndpointParameter
   const&>(Aws::Endpoint::EndpointParameter*, Aws::Endpoint::EndpointParameter const&) */

void std::_Construct<Aws::Endpoint::EndpointParameter,Aws::Endpoint::EndpointParameter_const&>
               (EndpointParameter *param_1,EndpointParameter *param_2)

{
  EndpointParameter *pEVar1;
  EndpointParameter *this;

  pEVar1 = forward<Aws::Endpoint::EndpointParameter_const&>((type *)param_2);
  this = operator_new(0x3c,param_1);
  Aws::Endpoint::EndpointParameter::EndpointParameter(this,pEVar1);
  return;
}
