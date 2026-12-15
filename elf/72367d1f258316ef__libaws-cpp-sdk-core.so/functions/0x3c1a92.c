// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3c1a92
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Utils::Crypto::PrecalculatedHash>::~allocator() */

allocator<Aws::Utils::Crypto::PrecalculatedHash> * __thiscall
std::allocator<Aws::Utils::Crypto::PrecalculatedHash>::~allocator
          (allocator<Aws::Utils::Crypto::PrecalculatedHash> *this)

{
  __gnu_cxx::new_allocator<Aws::Utils::Crypto::PrecalculatedHash>::~new_allocator
            ((new_allocator<Aws::Utils::Crypto::PrecalculatedHash> *)this);
  return this;
}
