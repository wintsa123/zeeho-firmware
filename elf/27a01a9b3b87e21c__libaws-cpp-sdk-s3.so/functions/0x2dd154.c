// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x2dd154
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Http::ServiceSpecificParameters>::~allocator() */

allocator<Aws::Http::ServiceSpecificParameters> * __thiscall
std::allocator<Aws::Http::ServiceSpecificParameters>::~allocator
          (allocator<Aws::Http::ServiceSpecificParameters> *this)

{
  __gnu_cxx::new_allocator<Aws::Http::ServiceSpecificParameters>::~new_allocator
            ((new_allocator<Aws::Http::ServiceSpecificParameters> *)this);
  return this;
}
