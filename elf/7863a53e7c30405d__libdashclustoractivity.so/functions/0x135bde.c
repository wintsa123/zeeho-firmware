// 功能：QList：返回起始迭代器。
// 名称：begin
// 地址：0x135bde
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<OperatorWidget> >::begin() */

void QList<QSharedPointer<OperatorWidget>>::begin(void)

{
  int *in_r0;
  QList<QSharedPointer<OperatorWidget>> *in_r1;

  detach(in_r1);
  *in_r0 = *(int *)in_r1 + 0x10 + *(int *)(*(int *)in_r1 + 8) * 4;
  return;
}
