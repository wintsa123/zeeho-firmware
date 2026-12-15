// 功能：通过过程链接表转发对 std::deque::pop_front 的调用。
// 名称：pop_front
// 地址：0x307268
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::pop_front
          (deque<std::function<void()>*,std::allocator<std::function<void()>*>> *this)

{
  pop_front(this);
  return;
}
