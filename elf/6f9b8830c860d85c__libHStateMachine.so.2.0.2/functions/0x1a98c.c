// 功能：析构 SmHandler 对象。
// 名称：~SmHandler
// 地址：0x1a98c
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::SmHandler::~SmHandler() */

SmHandler * __thiscall HierarchicalStateMachine::SmHandler::~SmHandler(SmHandler *this)

{
  AutoTrace aAStack_44 [52];

  *(undefined ***)this = &PTR__SmHandler_0002ee30;
  AutoTrace::AutoTrace(aAStack_44,"SmHandler","~SmHandler",true);
  AutoTrace::~AutoTrace(aAStack_44);
  std::vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>::
  ~vector((vector<HierarchicalStateMachine::Message,std::allocator<HierarchicalStateMachine::Message>>
           *)(this + 0xec));
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  std::
  _Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
  ::_M_erase((_Rb_tree<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>,std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>,std::_Select1st<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>,std::less<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>>,std::allocator<std::pair<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>const,HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>>
              *)(this + 0xc4),*(_Rb_tree_node **)(this + 0xcc));
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  shared_ptr<HierarchicalStateMachine::State>::putRef();
  std::
  vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
  ::~vector((vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
             *)(this + 0xa4));
  std::
  vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
  ::~vector((vector<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>,std::allocator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::SmHandler::StateInfo>>>
             *)(this + 0x94));
  Message::~Message((Message *)(this + 0x54));
  std::__cxx11::string::_M_dispose();
  std::vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>::
  ~vector((vector<HierarchicalStateMachine::LogRec,std::allocator<HierarchicalStateMachine::LogRec>>
           *)(this + 0x1c));
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  Handler::~Handler((Handler *)this);
  return this;
}
