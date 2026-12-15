// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x182124
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,true>::
~_Sp_ebo_helper(_Sp_ebo_helper<0,std::allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>,true>
                *this)

{
  allocator<AlibabaCloud::OSS::SimpleCredentialsProvider>::~allocator
            ((allocator<AlibabaCloud::OSS::SimpleCredentialsProvider> *)this);
  return this;
}
