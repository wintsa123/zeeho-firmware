// 功能：通过过程链接表转发对 std::_Tuple_impl::_M_tail 的调用。
// 名称：_M_tail
// 地址：0x1b1f64
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::
     _Tuple_impl<0u,void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
     ::_M_tail(_Tuple_impl *param_1)

{
  _M_tail(param_1);
  return;
}
