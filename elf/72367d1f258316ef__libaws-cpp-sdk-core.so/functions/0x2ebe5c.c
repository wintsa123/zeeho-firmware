// 功能：通过过程链接表转发对 std::_Deque_base::_M_get_map_allocator 的调用。
// 名称：_M_get_map_allocator
// 地址：0x2ebe5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::
     _M_get_map_allocator(void)

{
  _M_get_map_allocator();
  return;
}
