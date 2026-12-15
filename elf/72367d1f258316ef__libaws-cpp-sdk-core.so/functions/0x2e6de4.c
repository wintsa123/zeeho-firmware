// 功能：通过过程链接表转发对 std::deque::_S_max_size 的调用。
// 名称：_S_max_size
// 地址：0x2e6de4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::_S_max_size
               (allocator *param_1)

{
  _S_max_size(param_1);
  return;
}
