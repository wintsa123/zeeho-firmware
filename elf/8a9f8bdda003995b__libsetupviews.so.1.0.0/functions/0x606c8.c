// 功能：通过过程链接表转发对 QList::~QList 的调用。
// 名称：~QList
// 地址：0x606c8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<QLabel*>::~QList(QList<QLabel*> *this)

{
  ~QList(this);
  return;
}
