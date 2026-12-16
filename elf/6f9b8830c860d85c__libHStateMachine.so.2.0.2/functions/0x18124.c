// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<HierarchicalStateMachine::LogRec_const&>
// 地址：0x18124
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::
_M_realloc_insert<HierarchicalStateMachine::LogRec_const&>(void)

{
  _M_realloc_insert<HierarchicalStateMachine::LogRec_const&>();
  return;
}
