// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x2d77a2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::S3::S3ExpressSigner>::~allocator() */

allocator<Aws::S3::S3ExpressSigner> * __thiscall
std::allocator<Aws::S3::S3ExpressSigner>::~allocator(allocator<Aws::S3::S3ExpressSigner> *this)

{
  __gnu_cxx::new_allocator<Aws::S3::S3ExpressSigner>::~new_allocator
            ((new_allocator<Aws::S3::S3ExpressSigner> *)this);
  return this;
}
