// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Utils::Logging::DefaultLogSystem>
// 地址：0x30f510
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Logging::DefaultLogSystem>::
destroy<Aws::Utils::Logging::DefaultLogSystem>
          (new_allocator<Aws::Utils::Logging::DefaultLogSystem> *this,DefaultLogSystem *param_1)

{
  destroy<Aws::Utils::Logging::DefaultLogSystem>(this,param_1);
  return;
}
