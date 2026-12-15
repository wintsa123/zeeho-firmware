// 功能：实现 __destroy<HierarchicalStateMachine::Message*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::Message*>、HierarchicalStateMachine::Message::~Message，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：__destroy<HierarchicalStateMachine::Message*>
// 地址：0x1a8d4
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::Message*>(HierarchicalStateMachine::Message*,
   HierarchicalStateMachine::Message*) */

void std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::Message*>
               (Message *param_1,Message *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x3c) {
    HierarchicalStateMachine::Message::~Message(param_1);
  }
  return;
}
