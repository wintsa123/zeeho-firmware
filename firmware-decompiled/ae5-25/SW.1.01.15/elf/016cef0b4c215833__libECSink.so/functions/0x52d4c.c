// 功能：构造 ECStateMachine 对象。
// 名称：ECStateMachine
// 地址：0x52d4c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECStateMachine::ECStateMachine(ECIntegration*) */

ECStateMachine * __thiscall
ECStateMachine::ECStateMachine(ECStateMachine *this,ECIntegration *param_1)

{
  ECRunningState *this_00;
  ECStopState *this_01;
  ECProbeState *this_02;

  *(ECIntegration **)this = param_1;
  OALWorkQueue::OALWorkQueue((OALWorkQueue *)(this + 4),1,-1);
  std::shared_ptr<ECState>::shared_ptr((shared_ptr<ECState> *)(this + 0x74));
  this_00 = operator_new(8);
  ECRunningState::ECRunningState(this_00,*(ECIntegration **)this);
  std::shared_ptr<ECState>::shared_ptr<ECRunningState,void>
            ((shared_ptr<ECState> *)(this + 0x7c),this_00);
  this_01 = operator_new(8);
  ECStopState::ECStopState(this_01,*(ECIntegration **)this);
  std::shared_ptr<ECState>::shared_ptr<ECStopState,void>
            ((shared_ptr<ECState> *)(this + 0x84),this_01);
  this_02 = operator_new(0x28);
  ECProbeState::ECProbeState(this_02,*(ECIntegration **)this);
  std::shared_ptr<ECState>::shared_ptr<ECProbeState,void>
            ((shared_ptr<ECState> *)(this + 0x8c),this_02);
  GalMutex::GalMutex((GalMutex *)(this + 0x94));
  std::shared_ptr<ECState>::operator=
            ((shared_ptr<ECState> *)(this + 0x74),(shared_ptr *)(this + 0x84));
  return this;
}
