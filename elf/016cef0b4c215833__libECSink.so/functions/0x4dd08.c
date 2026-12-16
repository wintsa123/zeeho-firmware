// 功能：通过过程链接表转发对 std::allocator_traits::max_size 的调用。
// 名称：max_size
// 地址：0x4dd08
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::max_size
               (allocator *param_1)

{
  max_size(param_1);
  return;
}
