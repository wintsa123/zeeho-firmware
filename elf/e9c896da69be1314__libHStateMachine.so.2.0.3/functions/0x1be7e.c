// 功能：实现 _M_clear：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::Message::~Message、operator_delete，包含循环遍历。
// 名称：_M_clear
// 地址：0x1be7e
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<HierarchicalStateMachine::Looper::Event,
   std::allocator<HierarchicalStateMachine::Looper::Event> >::_M_clear() */

void __thiscall
std::__cxx11::
_List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
::_M_clear(_List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
           *this)

{
  _List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
  *p_Var1;
  _List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
  *p_Var2;

  p_Var1 = *(_List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
             **)this;
  while (this != p_Var1) {
    p_Var2 = *(_List_base<HierarchicalStateMachine::Looper::Event,std::allocator<HierarchicalStateMachine::Looper::Event>>
               **)p_Var1;
    HierarchicalStateMachine::Message::~Message((Message *)(p_Var1 + 0x10));
    operator_delete(p_Var1);
    p_Var1 = p_Var2;
  }
  return;
}
