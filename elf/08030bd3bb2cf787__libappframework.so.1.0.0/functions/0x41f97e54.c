// 功能：std::deque 迭代器差值：计算两个 QSharedPointer<WorkItem> 双端队列迭代器之间的元素个数。
// 名称：operator-
// 地址：0x41f97e54
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Deque_iterator<QSharedPointer<spappframework::WorkItem>,
   QSharedPointer<spappframework::WorkItem>&,
   QSharedPointer<spappframework::WorkItem>*>::difference_type
   std::TEMPNAMEPLACEHOLDERVALUE(std::_Deque_iterator<QSharedPointer<spappframework::WorkItem>,
   QSharedPointer<spappframework::WorkItem>&, QSharedPointer<spappframework::WorkItem>*> const&,
   std::_Deque_iterator<QSharedPointer<spappframework::WorkItem>,
   QSharedPointer<spappframework::WorkItem>&, QSharedPointer<spappframework::WorkItem>*> const&) */

int std::operator-(_Deque_iterator *param_1,_Deque_iterator *param_2)

{
  return (*(int *)param_1 - *(int *)(param_1 + 4) >> 3) +
         ((*(int *)(param_1 + 0xc) - *(int *)(param_2 + 0xc) >> 2) + -1) * 0x40 +
         (*(int *)(param_2 + 8) - *(int *)param_2 >> 3);
}
