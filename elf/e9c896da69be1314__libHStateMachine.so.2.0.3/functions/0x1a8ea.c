// 功能：vector：清除内容。
// 名称：clear
// 地址：0x1a8ea
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* std::vector<HierarchicalStateMachine::Message, std::allocator<HierarchicalStateMachine::Message>
   >::clear() */

void __thiscall
std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::
clear(vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>
      *this)

{
  Message *pMVar1;

  pMVar1 = *(Message **)this;
  if (pMVar1 != *(Message **)(this + 4)) {
    _Destroy_aux<false>::__destroy<HierarchicalStateMachine::Message*>
              (pMVar1,*(Message **)(this + 4));
    *(Message **)(this + 4) = pMVar1;
  }
  return;
}
