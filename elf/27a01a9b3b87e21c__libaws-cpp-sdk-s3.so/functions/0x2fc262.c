// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x2fc262
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,
   true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,true>::
~_Sp_ebo_helper(_Sp_ebo_helper<0,std::allocator<Aws::S3::DefaultS3ExpressIdentityProvider>,true>
                *this)

{
  allocator<Aws::S3::DefaultS3ExpressIdentityProvider>::~allocator
            ((allocator<Aws::S3::DefaultS3ExpressIdentityProvider> *)this);
  return this;
}
