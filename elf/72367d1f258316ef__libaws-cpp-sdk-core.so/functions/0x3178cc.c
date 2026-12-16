// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3178cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Crt::Io::TlsConnectionOptions>::~allocator() */

allocator<Aws::Crt::Io::TlsConnectionOptions> * __thiscall
std::allocator<Aws::Crt::Io::TlsConnectionOptions>::~allocator
          (allocator<Aws::Crt::Io::TlsConnectionOptions> *this)

{
  __gnu_cxx::new_allocator<Aws::Crt::Io::TlsConnectionOptions>::~new_allocator
            ((new_allocator<Aws::Crt::Io::TlsConnectionOptions> *)this);
  return this;
}
