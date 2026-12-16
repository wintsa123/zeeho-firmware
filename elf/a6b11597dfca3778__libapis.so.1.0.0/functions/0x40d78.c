// 功能：QHash：删除 Node2。
// 名称：deleteNode2
// 地址：0x40d78
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, QStringList>::deleteNode2(QHashData::Node*) */

void QHash<QString,QStringList>::deleteNode2(Node *param_1)

{
  QList<QString>::~QList((QList<QString> *)(param_1 + 0xc));
  QString::~QString((QString *)(param_1 + 8));
  return;
}
