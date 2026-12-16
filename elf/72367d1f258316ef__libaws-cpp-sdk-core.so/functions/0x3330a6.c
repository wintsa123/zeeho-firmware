// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3330a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Internal::EC2MetadataClient>::~allocator() */

allocator<Aws::Internal::EC2MetadataClient> * __thiscall
std::allocator<Aws::Internal::EC2MetadataClient>::~allocator
          (allocator<Aws::Internal::EC2MetadataClient> *this)

{
  __gnu_cxx::new_allocator<Aws::Internal::EC2MetadataClient>::~new_allocator
            ((new_allocator<Aws::Internal::EC2MetadataClient> *)this);
  return this;
}
