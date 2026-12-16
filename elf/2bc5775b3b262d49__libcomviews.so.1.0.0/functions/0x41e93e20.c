// 功能：通过过程链接表转发对 QList::QList 的调用。
// 名称：QList
// 地址：0x41e93e20
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void QList<QString>::QList(QList *param_1)

{
  QList(param_1);
  return;
}
