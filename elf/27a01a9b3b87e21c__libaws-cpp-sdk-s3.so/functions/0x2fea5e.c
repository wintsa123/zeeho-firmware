// 功能：析构 _Sp_ebo_helper 对象。
// 名称：~_Sp_ebo_helper
// 地址：0x2fea5e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_ebo_helper<0, std::allocator<Aws::S3::S3ExpressSigner>, true>::~_Sp_ebo_helper() */

_Sp_ebo_helper<0,std::allocator<Aws::S3::S3ExpressSigner>,true> * __thiscall
std::_Sp_ebo_helper<0,std::allocator<Aws::S3::S3ExpressSigner>,true>::~_Sp_ebo_helper
          (_Sp_ebo_helper<0,std::allocator<Aws::S3::S3ExpressSigner>,true> *this)

{
  allocator<Aws::S3::S3ExpressSigner>::~allocator((allocator<Aws::S3::S3ExpressSigner> *)this);
  return this;
}
