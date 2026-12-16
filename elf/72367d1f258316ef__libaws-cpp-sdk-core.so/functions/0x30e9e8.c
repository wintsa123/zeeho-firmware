// 功能：通过过程链接表转发对 std::deque::push_back 的调用。
// 名称：push_back
// 地址：0x30e9e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::push_back
          (deque<std::function<void()>*,std::allocator<std::function<void()>*>> *this,
          function **param_1)

{
  push_back(this,param_1);
  return;
}
