// 功能：从函数对象指针队列队头移除一个元素，委托 deque::pop_front 完成。
// 名称：pop
// 地址：0x3b5af0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::queue<std::function<void ()>*, std::deque<std::function<void ()>*,
   std::allocator<std::function<void ()>*> > >::pop() */

void __thiscall
std::
queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
::pop(queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
      *this)

{
  deque<std::function<void()>*,std::allocator<std::function<void()>*>>::pop_front
            ((deque<std::function<void()>*,std::allocator<std::function<void()>*>> *)this);
  return;
}
