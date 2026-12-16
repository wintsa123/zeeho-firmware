// 功能：通过过程链接表转发对 std::deque::_M_push_back_aux 的调用。
// 名称：_M_push_back_aux<std::function<void()>*const&>
// 地址：0x311b08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::
_M_push_back_aux<std::function<void()>*const&>
          (deque<std::function<void()>*,std::allocator<std::function<void()>*>> *this,
          function **param_1)

{
  _M_push_back_aux<std::function<void()>*const&>(this,param_1);
  return;
}
