// 功能：通过过程链接表转发对 std::allocator_traits::max_size 的调用。
// 名称：max_size
// 地址：0x2f4c3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<std::allocator<std::unique_ptr<Aws::Monitoring::MonitoringInterface,Aws::Deleter<Aws::Monitoring::MonitoringInterface>>>>
     ::max_size(allocator *param_1)

{
  max_size(param_1);
  return;
}
