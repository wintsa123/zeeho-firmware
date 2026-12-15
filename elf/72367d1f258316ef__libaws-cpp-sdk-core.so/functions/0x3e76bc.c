// 功能：在参数为 1 与 0xffff 时调用 DefaultAllocatorImplementation() 初始化 Aws::Crt::g_allocator 全局分配器，其他参数时直接返回。
// 名称：FUN_003e76bc
// 地址：0x3e76bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003e76bc(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    Aws::Crt::g_allocator = Aws::Crt::DefaultAllocatorImplementation();
  }
  return;
}
