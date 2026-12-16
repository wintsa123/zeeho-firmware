// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<DefaultMD5Factory>
// 地址：0x2ea574
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<DefaultMD5Factory>>::destroy<DefaultMD5Factory>
               (allocator *param_1,DefaultMD5Factory *param_2)

{
  destroy<DefaultMD5Factory>(param_1,param_2);
  return;
}
