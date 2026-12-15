// 功能：QList：移除 First。
// 名称：removeFirst
// 地址：0x1c9ac
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QMap<QFunnyPlayerSession::MessageId, QVariant> >::removeFirst() */

void QList<QMap<QFunnyPlayerSession::MessageId,QVariant>>::removeFirst(void)

{
  void **in_r0;
  int in_r1;
  uint *puVar1;
  uint uVar2;
  QMap<QFunnyPlayerSession::MessageId,QVariant> *this;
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
  if (this != (QMap<QFunnyPlayerSession::MessageId,QVariant> *)0x0) {
    QMap<QFunnyPlayerSession::MessageId,QVariant>::~QMap(this);
    operator_delete(this,4);
  }
  QListData::erase(in_r0);
  return;
}
