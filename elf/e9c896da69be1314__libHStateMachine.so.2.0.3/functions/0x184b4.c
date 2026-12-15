// 功能：通过过程链接表转发对 std::vector::clear 的调用。
// 名称：clear
// 地址：0x184b4
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::
clear(vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>
      *this)

{
  clear(this);
  return;
}
