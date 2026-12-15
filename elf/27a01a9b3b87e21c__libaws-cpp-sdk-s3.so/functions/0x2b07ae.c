// 功能：实现 InitBuiltInParameters：初始化、分配或创建对象并建立所需关联；调用 S3::Endpoint::S3BuiltInParameters::SetFromClientConfiguration。
// 名称：InitBuiltInParameters
// 地址：0x2b07ae
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::DefaultEndpointProvider<Aws::S3::S3ClientConfiguration,
   Aws::S3::Endpoint::S3BuiltInParameters,
   Aws::S3::Endpoint::S3ClientContextParameters>::InitBuiltInParameters(Aws::S3::S3ClientConfiguration
   const&) */

void __thiscall
Aws::Endpoint::
DefaultEndpointProvider<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>
::InitBuiltInParameters
          (DefaultEndpointProvider<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>
           *this,S3ClientConfiguration *param_1)

{
  S3::Endpoint::S3BuiltInParameters::SetFromClientConfiguration
            ((S3BuiltInParameters *)(this + 0x18),param_1);
  return;
}
