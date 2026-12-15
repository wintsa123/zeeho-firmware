// 功能：QHash：删除 Node2。
// 名称：deleteNode2
// 地址：0x41f9df1c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, QSharedPointer<spappframework::Activity> >::deleteNode2(QHashData::Node*) */

void QHash<QString,QSharedPointer<spappframework::Activity>>::deleteNode2(Node *param_1)

{
  QSharedPointer<spappframework::Activity>::~QSharedPointer
            ((QSharedPointer<spappframework::Activity> *)(param_1 + 0xc));
  QString::~QString((QString *)(param_1 + 8));
  return;
}
