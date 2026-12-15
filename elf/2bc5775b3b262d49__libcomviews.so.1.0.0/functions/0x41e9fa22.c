// 功能：QHash：删除 Node2。
// 名称：deleteNode2
// 地址：0x41e9fa22
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<unsigned long long, QString>::deleteNode2(QHashData::Node*) */

void QHash<unsigned_long_long,QString>::deleteNode2(Node *param_1)

{
  QString::~QString((QString *)(param_1 + 0x10));
  return;
}
