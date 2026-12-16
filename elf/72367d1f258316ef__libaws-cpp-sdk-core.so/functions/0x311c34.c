// 功能：通过过程链接表转发对 std::deque::_M_pop_front_aux 的调用。
// 名称：_M_pop_front_aux
// 地址：0x311c34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::_M_pop_front_aux
          (deque<std::function<void()>*,std::allocator<std::function<void()>*>> *this)

{
  _M_pop_front_aux(this);
  return;
}
