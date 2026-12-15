// 功能：通过过程链接表转发对 std::vector::~vector 的调用。
// 名称：~vector
// 地址：0x1881c
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::
~vector(vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>
        *this)

{
  ~vector(this);
  return;
}
