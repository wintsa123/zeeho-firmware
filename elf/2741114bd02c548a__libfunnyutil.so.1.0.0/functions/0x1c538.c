// 功能：调用 operator_new 分配对象存储空间。
// 名称：node_copy
// 地址：0x1c538
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QMap<QFunnyPlayerSession::MessageId, QVariant>
   >::node_copy(QList<QMap<QFunnyPlayerSession::MessageId, QVariant> >::Node*,
   QList<QMap<QFunnyPlayerSession::MessageId, QVariant> >::Node*,
   QList<QMap<QFunnyPlayerSession::MessageId, QVariant> >::Node*) */

QList<QMap<QFunnyPlayerSession::MessageId,QVariant>> * __thiscall
QList<QMap<QFunnyPlayerSession::MessageId,QVariant>>::node_copy
          (QList<QMap<QFunnyPlayerSession::MessageId,QVariant>> *this,Node *param_1,Node *param_2,
          Node *param_3)

{
  QMap<QFunnyPlayerSession::MessageId,QVariant> *this_00;
  Node *pNVar1;

  pNVar1 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    this_00 = operator_new(4);
    pNVar1 = pNVar1 + 4;
    this = (QList<QMap<QFunnyPlayerSession::MessageId,QVariant>> *)
           QMap<QFunnyPlayerSession::MessageId,QVariant>::QMap(this_00,*(QMap **)pNVar1);
    *(QMap<QFunnyPlayerSession::MessageId,QVariant> **)param_1 = this_00;
  }
  return this;
}
