// 功能：构造 _Sp_ebo_helper 对象。
// 名称：_Sp_ebo_helper
// 地址：0x3dfeee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Auth::SSOCredentialsProvider>,
   true>::_Sp_ebo_helper(std::allocator<Aws::Auth::SSOCredentialsProvider> const&) */

allocator *
std::_Sp_ebo_helper<0,std::allocator<Aws::Auth::SSOCredentialsProvider>,true>::_Sp_ebo_helper
          (allocator *param_1)

{
  allocator<Aws::Auth::SSOCredentialsProvider>::allocator(param_1);
  return param_1;
}
