// 功能：实现 cleanupAfterQuitting：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::SmHandler::cleanupAfterQuitting、AutoTrace::AutoTrace、atomic::add、Looper::requestStop、clear，使用字符串 "SmHandler"，根据条件分支处理，读写参数对象字段。
// 名称：cleanupAfterQuitting
// 地址：0x1a8a8
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::cleanupAfterQuitting() */

void __thiscall HierarchicalStateMachine::SmHandler::cleanupAfterQuitting(SmHandler *this)

{
  int *piVar1;
  Looper *local_50;
  AutoTrace aAStack_4c [56];

  AutoTrace::AutoTrace(aAStack_4c,"SmHandler","cleanupAfterQuitting",true);
  piVar1 = *(int **)(this + 0xc);
  local_50 = (Looper *)0x0;
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    atomic::add(piVar1,1);
    local_50 = *(Looper **)(this + 0x10);
  }
  if (local_50 != (Looper *)0x0) {
    Looper::requestStop(local_50);
  }
  *(undefined4 *)(this + 0xf8) = 0;
  std::
  vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
  ::clear((vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
           *)(this + 0x94));
  std::
  vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
  ::clear((vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
           *)(this + 0xa4));
  std::
  _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
  ::_M_erase((_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
              *)(this + 0xc4),*(_Rb_tree_node **)(this + 0xcc));
  *(undefined4 *)(this + 0xcc) = 0;
  *(SmHandler **)(this + 0xd0) = this + 200;
  *(SmHandler **)(this + 0xd4) = this + 200;
  *(undefined4 *)(this + 0xd8) = 0;
  std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::
  clear((vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>
         *)(this + 0xec));
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  this[0x50] = (SmHandler)0x1;
  shared_ptr<HierarchicalStateMachine::Looper>::putRef();
  AutoTrace::~AutoTrace(aAStack_4c);
  return;
}
