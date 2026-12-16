// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<void*,void*const&>
// 地址：0x2f2608
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<void*>>::construct<void*,void*const&>
               (allocator *param_1,void **param_2,void **param_3)

{
  construct<void*,void*const&>(param_1,param_2,param_3);
  return;
}
