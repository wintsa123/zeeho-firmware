// 功能：__shared_ptr_access：访问内部保存的值。
// 名称：_M_get
// 地址：0x2dc996
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr_access<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,
   Aws::S3::Endpoint::S3BuiltInParameters, Aws::S3::Endpoint::S3ClientContextParameters>,
   (__gnu_cxx::_Lock_policy)2, false, false>::_M_get() const */

undefined4 __thiscall
std::
__shared_ptr_access<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>,(__gnu_cxx::_Lock_policy)2,false,false>
::_M_get(__shared_ptr_access<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>,(__gnu_cxx::_Lock_policy)2,false,false>
         *this)

{
  undefined4 uVar1;

  uVar1 = __shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>,(__gnu_cxx::_Lock_policy)2>
          ::get((__shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>,(__gnu_cxx::_Lock_policy)2>
                 *)this);
  return uVar1;
}
