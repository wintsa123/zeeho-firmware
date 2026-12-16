// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<void*,void*>
// 地址：0x302744
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<void*>>::construct<void*,void*>
               (allocator *param_1,void **param_2,void **param_3)

{
  construct<void*,void*>(param_1,param_2,param_3);
  return;
}
