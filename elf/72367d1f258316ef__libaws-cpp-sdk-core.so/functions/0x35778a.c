// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x35778a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Utils::Crypto::CRC32CImpl>::~allocator() */

allocator<Aws::Utils::Crypto::CRC32CImpl> * __thiscall
std::allocator<Aws::Utils::Crypto::CRC32CImpl>::~allocator
          (allocator<Aws::Utils::Crypto::CRC32CImpl> *this)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::CRC32CImpl>::~new_allocator
            ((new_allocator<Aws::Utils::Crypto::CRC32CImpl> *)this);
  return this;
}
