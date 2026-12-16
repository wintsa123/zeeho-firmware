// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<std::thread>
// 地址：0x1663f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::thread>>::destroy<std::thread>
               (allocator *param_1,thread *param_2)

{
  destroy<std::thread>(param_1,param_2);
  return;
}
