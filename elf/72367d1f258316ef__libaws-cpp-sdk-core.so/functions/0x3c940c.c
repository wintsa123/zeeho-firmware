// 功能：释放 deque<function<void()>*> 的 map 指针数组（_M_map_allocator deallocate），不处理元素节点。
// 名称：_M_deallocate_map
// 地址：0x3c940c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::function<void ()>*, std::allocator<std::function<void ()>*>
   >::_M_deallocate_map(std::function<void ()>***, unsigned int) */

void __thiscall
std::_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::_M_deallocate_map
          (_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>> *this,
          function ***param_1,uint param_2)

{
  allocator aaStack_c [4];

  _M_get_map_allocator();
  allocator_traits<std::allocator<std::function<void()>**>>::deallocate(aaStack_c,param_1,param_2);
  allocator<std::function<void()>**>::~allocator((allocator<std::function<void()>**> *)aaStack_c);
  return;
}
