// 功能：通过过程链接表转发对 std::__shared_ptr::_M_enable_shared_from_this_with 的调用。
// 名称：_M_enable_shared_from_this_with<Aws::S3::Endpoint::S3EndpointProvider,Aws::S3::Endpoint::S3EndpointProvider>
// 地址：0x1b15c8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::__shared_ptr<Aws::S3::Endpoint::S3EndpointProvider,(__gnu_cxx::_Lock_policy)2>::
     _M_enable_shared_from_this_with<Aws::S3::Endpoint::S3EndpointProvider,Aws::S3::Endpoint::S3EndpointProvider>
               (S3EndpointProvider *param_1)

{
  _M_enable_shared_from_this_with<Aws::S3::Endpoint::S3EndpointProvider,Aws::S3::Endpoint::S3EndpointProvider>
            (param_1);
  return;
}
