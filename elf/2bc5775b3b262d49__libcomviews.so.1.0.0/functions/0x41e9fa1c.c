// 功能：QHash：删除 Node2。
// 名称：deleteNode2
// 地址：0x41e9fa1c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, int>::deleteNode2(QHashData::Node*) */

void QHash<QString,int>::deleteNode2(Node *param_1)

{
  QString::~QString((QString *)(param_1 + 8));
  return;
}
