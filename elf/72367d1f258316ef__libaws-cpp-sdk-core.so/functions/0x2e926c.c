// 功能：通过过程链接表转发对 std::_Deque_base::_M_destroy_nodes 的调用。
// 名称：_M_destroy_nodes
// 地址：0x2e926c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::_M_destroy_nodes
          (_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>> *this,
          function ***param_1,function ***param_2)

{
  _M_destroy_nodes(this,param_1,param_2);
  return;
}
