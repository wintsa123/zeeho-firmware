// 功能：调用 operator_new 分配对象存储空间。
// 名称：node_copy
// 地址：0x41fa52d2
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<spappframework::Notify>
   >::node_copy(QList<QSharedPointer<spappframework::Notify> >::Node*,
   QList<QSharedPointer<spappframework::Notify> >::Node*,
   QList<QSharedPointer<spappframework::Notify> >::Node*) */

QList<QSharedPointer<spappframework::Notify>> * __thiscall
QList<QSharedPointer<spappframework::Notify>>::node_copy
          (QList<QSharedPointer<spappframework::Notify>> *this,Node *param_1,Node *param_2,
          Node *param_3)

{
  QSharedPointer<spappframework::Notify> *this_00;
  Node *pNVar1;

  pNVar1 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    this_00 = operator_new(8);
    pNVar1 = pNVar1 + 4;
    this = (QList<QSharedPointer<spappframework::Notify>> *)
           QSharedPointer<spappframework::Notify>::QSharedPointer
                     (this_00,*(QSharedPointer **)pNVar1);
    *(QSharedPointer<spappframework::Notify> **)param_1 = this_00;
  }
  return this;
}
