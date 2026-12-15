// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x2dc10c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Client::S3ErrorMarshaller>::~allocator() */

allocator<Aws::Client::S3ErrorMarshaller> * __thiscall
std::allocator<Aws::Client::S3ErrorMarshaller>::~allocator
          (allocator<Aws::Client::S3ErrorMarshaller> *this)

{
  __gnu_cxx::new_allocator<Aws::Client::S3ErrorMarshaller>::~new_allocator
            ((new_allocator<Aws::Client::S3ErrorMarshaller> *)this);
  return this;
}
