// 功能：通过过程链接表转发对 std::queue::push 的调用。
// 名称：push
// 地址：0x308888
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
::push(queue<std::function<void()>*,std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>>
       *this,function **param_1)

{
  push(this,param_1);
  return;
}
