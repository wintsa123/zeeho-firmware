// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x3d674c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>,true>::
~_Sp_ebo_helper(_Sp_ebo_helper<0,std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>,true>
                *this)

{
  allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>::~allocator
            ((allocator<Aws::Auth::EnvironmentAWSCredentialsProvider> *)this);
  return this;
}
