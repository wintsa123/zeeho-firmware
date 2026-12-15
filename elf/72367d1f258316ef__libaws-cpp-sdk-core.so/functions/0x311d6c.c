// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Utils::Threading::DefaultExecutor>
// 地址：0x311d6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Threading::DefaultExecutor>::
construct<Aws::Utils::Threading::DefaultExecutor>
          (new_allocator<Aws::Utils::Threading::DefaultExecutor> *this,DefaultExecutor *param_1)

{
  construct<Aws::Utils::Threading::DefaultExecutor>(this,param_1);
  return;
}
