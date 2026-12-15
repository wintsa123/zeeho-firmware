// 功能：通过过程链接表转发对 QList::~QList 的调用。
// 名称：~QList
// 地址：0x63f9c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<QSharedPointer<_FilterInfo>>::~QList(QList<QSharedPointer<_FilterInfo>> *this)

{
  ~QList(this);
  return;
}
