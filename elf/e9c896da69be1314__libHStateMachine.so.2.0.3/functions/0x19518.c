// 功能：构造 LogRec 对象。
// 名称：LogRec
// 地址：0x19518
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::LogRec::LogRec(HierarchicalStateMachine::StateMachine*,
   HierarchicalStateMachine::Message&, std::__cxx11::string&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>&) */

LogRec * __thiscall
HierarchicalStateMachine::LogRec::LogRec
          (LogRec *this,StateMachine *param_1,Message *param_2,string *param_3,shared_ptr *param_4,
          shared_ptr *param_5,shared_ptr *param_6)

{
  *(LogRec **)(this + 0xc) = this + 0x14;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (LogRec)0x0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  update(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return this;
}
