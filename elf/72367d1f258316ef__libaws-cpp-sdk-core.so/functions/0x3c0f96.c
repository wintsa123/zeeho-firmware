// 功能：直接返回，伪代码中未见其他操作。
// 名称：_M_destroy_data
// 地址：0x3c0f96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<std::function<void ()>*, std::allocator<std::function<void ()>*>
   >::_M_destroy_data(std::_Deque_iterator<std::function<void ()>*, std::function<void ()>*&,
   std::function<void ()>**>, std::_Deque_iterator<std::function<void ()>*, std::function<void
   ()>*&, std::function<void ()>**>, std::allocator<std::function<void ()>*> const&) */

void std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::_M_destroy_data
               (void)

{
  return;
}
