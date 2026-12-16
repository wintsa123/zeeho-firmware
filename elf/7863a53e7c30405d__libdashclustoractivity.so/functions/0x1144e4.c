// 功能：QList<QSharedPointer<OperatorWidget>>::node_copy：为每个节点新分配 8 字节共享指针对并复制对象/计数指针，计数非空时递增引用。
// 名称：node_copy
// 地址：0x1144e4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<OperatorWidget> >::node_copy(QList<QSharedPointer<OperatorWidget> >::Node*,
   QList<QSharedPointer<OperatorWidget> >::Node*, QList<QSharedPointer<OperatorWidget> >::Node*) */

QList<QSharedPointer<OperatorWidget>> * __thiscall
QList<QSharedPointer<OperatorWidget>>::node_copy
          (QList<QSharedPointer<OperatorWidget>> *this,Node *param_1,Node *param_2,Node *param_3)

{
  QList<QSharedPointer<OperatorWidget>> *pQVar1;
  int iVar2;
  Node *pNVar3;

  pNVar3 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    pQVar1 = operator_new(8);
    pNVar3 = pNVar3 + 4;
    iVar2 = (*(undefined4 **)pNVar3)[1];
    *(undefined4 *)pQVar1 = **(undefined4 **)pNVar3;
    *(int *)(pQVar1 + 4) = iVar2;
    this = pQVar1;
    if (iVar2 != 0) {
      this = (QList<QSharedPointer<OperatorWidget>> *)FUN_00114172(pQVar1 + 4);
    }
    *(QList<QSharedPointer<OperatorWidget>> **)param_1 = pQVar1;
  }
  return this;
}
