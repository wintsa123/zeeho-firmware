// 功能：析构 queue 对象。
// 名称：~queue
// 地址：0x3ad888
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::queue<std::function<void ()>*, std::deque<std::function<void ()>*,
   std::allocator<std::function<void ()>*> > >::~queue() */

queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
* __thiscall
std::
queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
::~queue(queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
         *this)

{
  deque<std::function<void()>*,std::allocator<std::function<void()>*>>::~deque
            ((deque<std::function<void()>*,std::allocator<std::function<void()>*>> *)this);
  return this;
}
