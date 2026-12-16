// 功能：构造 _Sp_ebo_helper 对象。
// 名称：_Sp_ebo_helper
// 地址：0x183512
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,
   true>::_Sp_ebo_helper(std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> const&) */

allocator *
std::_Sp_ebo_helper<0,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,true>::
_Sp_ebo_helper(allocator *param_1)

{
  allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::allocator(param_1);
  return param_1;
}
