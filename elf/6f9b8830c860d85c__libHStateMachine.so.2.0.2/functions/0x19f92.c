// 功能：实现 __destroy<HierarchicalStateMachine::LogRec*>：清理、释放相关资源或注销对象；调用 std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::LogRec*>、HierarchicalStateMachine::LogRec::~LogRec，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：__destroy<HierarchicalStateMachine::LogRec*>
// 地址：0x19f92
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::LogRec*>(HierarchicalStateMachine::LogRec*,
   HierarchicalStateMachine::LogRec*) */

void std::_Destroy_aux<false>::__destroy<HierarchicalStateMachine::LogRec*>
               (LogRec *param_1,LogRec *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x3c) {
    HierarchicalStateMachine::LogRec::~LogRec(param_1);
  }
  return;
}
