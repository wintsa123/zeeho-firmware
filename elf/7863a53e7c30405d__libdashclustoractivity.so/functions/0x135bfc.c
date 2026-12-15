// 功能：QList：移除 First。
// 名称：removeFirst
// 地址：0x135bfc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<OperatorWidget> >::removeFirst() */

void QList<QSharedPointer<OperatorWidget>>::removeFirst(void)

{
  void **in_r0;
  int in_r1;
  uint *puVar1;
  uint uVar2;
  QSharedPointer<OperatorWidget> *this;
  void **local_18;

  begin();
  puVar1 = *in_r0;
  local_18 = in_r0;
  if (1 < *puVar1) {
    uVar2 = puVar1[2];
    begin();
    local_18 = (void **)((int)in_r0 + (in_r1 - (int)(puVar1 + uVar2 + 4)));
  }
  this = *local_18;
  if (this != (QSharedPointer<OperatorWidget> *)0x0) {
    QSharedPointer<OperatorWidget>::~QSharedPointer(this);
    operator_delete(this,8);
  }
  QListData::erase(in_r0);
  return;
}
