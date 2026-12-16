// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x31777c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>::~allocator() */

allocator<Aws::Utils::Logging::DefaultCRTLogSystem> * __thiscall
std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>::~allocator
          (allocator<Aws::Utils::Logging::DefaultCRTLogSystem> *this)

{
  __gnu_cxx::new_allocator<Aws::Utils::Logging::DefaultCRTLogSystem>::~new_allocator
            ((new_allocator<Aws::Utils::Logging::DefaultCRTLogSystem> *)this);
  return this;
}
