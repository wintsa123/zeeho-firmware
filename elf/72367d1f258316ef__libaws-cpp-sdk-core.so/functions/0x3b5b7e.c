// 功能：把 std::function<void()>* 指针压入队列尾部，委托 deque::push_back。
// 名称：push
// 地址：0x3b5b7e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::queue<std::function<void ()>*, std::deque<std::function<void ()>*,
   std::allocator<std::function<void ()>*> > >::push(std::function<void ()>* const&) */

void __thiscall
std::
queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
::push(queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
       *this,function **param_1)

{
  deque<std::function<void()>*,std::allocator<std::function<void()>*>>::push_back
            ((deque<std::function<void()>*,std::allocator<std::function<void()>*>> *)this,param_1);
  return;
}
