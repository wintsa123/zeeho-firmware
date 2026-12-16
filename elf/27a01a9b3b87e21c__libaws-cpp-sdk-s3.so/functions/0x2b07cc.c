// 功能：实现 ResolveEndpoint：解析输入并执行相应处理流程；调用 Aws::Endpoint::BuiltInParameters::GetAllParameters、Aws::Endpoint::ClientContextParameters::GetAllParameters、Aws::Endpoint::ResolveEndpointDefaultImpl，读写参数对象字段。
// 名称：ResolveEndpoint
// 地址：0x2b07cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::DefaultEndpointProvider<Aws::S3::S3ClientConfiguration,
   Aws::S3::Endpoint::S3BuiltInParameters,
   Aws::S3::Endpoint::S3ClientContextParameters>::ResolveEndpoint(std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const&) const */

DefaultEndpointProvider<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>
* __thiscall
Aws::Endpoint::
DefaultEndpointProvider<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>
::ResolveEndpoint(DefaultEndpointProvider<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>
                  *this,vector *param_1)

{
  vector *pvVar1;
  vector *pvVar2;

  pvVar1 = (vector *)Aws::Endpoint::BuiltInParameters::GetAllParameters();
  pvVar2 = (vector *)Aws::Endpoint::ClientContextParameters::GetAllParameters();
  Aws::Endpoint::ResolveEndpointDefaultImpl((RuleEngine *)this,param_1 + 4,pvVar1,pvVar2);
  return this;
}
