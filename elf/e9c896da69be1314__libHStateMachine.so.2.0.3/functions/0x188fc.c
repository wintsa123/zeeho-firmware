// 功能：通过过程链接表转发对 std::vector::~vector 的调用。
// 名称：~vector
// 地址：0x188fc
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::
~vector(vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>
        *this)

{
  ~vector(this);
  return;
}
