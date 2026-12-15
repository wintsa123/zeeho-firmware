// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Utils::Logging::DefaultCRTLogSystem>
// 地址：0x2e947c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Logging::DefaultCRTLogSystem>::
destroy<Aws::Utils::Logging::DefaultCRTLogSystem>
          (new_allocator<Aws::Utils::Logging::DefaultCRTLogSystem> *this,
          DefaultCRTLogSystem *param_1)

{
  destroy<Aws::Utils::Logging::DefaultCRTLogSystem>(this,param_1);
  return;
}
