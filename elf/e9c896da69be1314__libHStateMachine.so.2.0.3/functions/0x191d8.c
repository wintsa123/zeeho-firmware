// 功能：析构 StateMachine 对象。
// 名称：~StateMachine
// 地址：0x191d8
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::StateMachine::~StateMachine() */

StateMachine * __thiscall HierarchicalStateMachine::StateMachine::~StateMachine(StateMachine *this)

{
  Looper *this_00;
  AutoTrace aAStack_44 [52];

  *(undefined ***)this = &PTR__StateMachine_0002ee4c;
  AutoTrace::AutoTrace(aAStack_44,"StateMachine","~StateMachine",true);
  if (*(int *)(this + 8) != 0) {
    this_00 = (Looper *)__dynamic_cast(*(int *)(this + 8),&base::typeinfo,&Looper::typeinfo,0);
    if (this_00 != (Looper *)0x0) {
      Looper::stop(this_00);
    }
  }
  AutoTrace::~AutoTrace(aAStack_44);
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  shared_ptr<HierarchicalStateMachine::base>::putRef();
  return this;
}
