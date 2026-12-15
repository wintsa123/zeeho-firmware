// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x1a9cc
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* std::vector<HierarchicalStateMachine::Message, std::allocator<HierarchicalStateMachine::Message>
   >::~vector() */

vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>> *
__thiscall
std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::
~vector(vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>
        *this)

{
  _Destroy_aux<false>::__destroy<HierarchicalStateMachine::Message*>
            (*(Message **)this,*(Message **)(this + 4));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
  }
  return this;
}
