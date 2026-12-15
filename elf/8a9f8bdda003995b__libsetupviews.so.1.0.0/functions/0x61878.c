// 功能：通过过程链接表转发对 QList::QList 的调用。
// 名称：QList
// 地址：0x61878
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QList<QSharedPointer<SetupPage>>::QList(QList<QSharedPointer<SetupPage>> *this,QList *param_1)

{
  QList(this,param_1);
  return;
}
