// 功能：实现 operator-：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段。
// 名称：operator-
// 地址：0x1cab8
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Deque_iterator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*>::difference_type
   std::TEMPNAMEPLACEHOLDERVALUE(std::_Deque_iterator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*> const&,
   std::_Deque_iterator<HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>&,
   HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::WorkItem>*> const&) */

int std::operator-(_Deque_iterator *param_1,_Deque_iterator *param_2)

{
  return (*(int *)param_1 - *(int *)(param_1 + 4) >> 3) +
         ((*(int *)(param_1 + 0xc) - *(int *)(param_2 + 0xc) >> 2) + -1) * 0x40 +
         (*(int *)(param_2 + 8) - *(int *)param_2 >> 3);
}
