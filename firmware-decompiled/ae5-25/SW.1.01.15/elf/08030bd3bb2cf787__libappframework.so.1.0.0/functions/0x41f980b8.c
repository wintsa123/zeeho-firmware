// 功能：析构 QSharedPointer<WorkItem> 区间：对 [_first,_last) 内每个 WorkItem 智能指针调用析构。
// 名称：__destroy<QSharedPointer<spappframework::WorkItem>*>
// 地址：0x41f980b8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* void
   std::_Destroy_aux<false>::__destroy<QSharedPointer<spappframework::WorkItem>*>(QSharedPointer<spappframework::WorkItem>*,
   QSharedPointer<spappframework::WorkItem>*) */

void std::_Destroy_aux<false>::__destroy<QSharedPointer<spappframework::WorkItem>*>
               (QSharedPointer *param_1,QSharedPointer *param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    QSharedPointer<spappframework::WorkItem>::~QSharedPointer
              ((QSharedPointer<spappframework::WorkItem> *)param_1);
  }
  return;
}
