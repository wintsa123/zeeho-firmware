// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<HierarchicalStateMachine::Message_const*,HierarchicalStateMachine::Message*>
// 地址：0x188e8
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

Message * std::__uninitialized_copy<false>::
          __uninit_copy<HierarchicalStateMachine::Message_const*,HierarchicalStateMachine::Message*>
                    (Message *param_1,Message *param_2,Message *param_3)

{
  Message *pMVar1;

  pMVar1 = __uninit_copy<HierarchicalStateMachine::Message_const*,HierarchicalStateMachine::Message*>
                     (param_1,param_2,param_3);
  return pMVar1;
}
