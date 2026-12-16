// 功能：通过过程链接表转发对 QList::~QList 的调用。
// 名称：~QList
// 地址：0xa692c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QList<_BTAddr>::~QList(QList<_BTAddr> *this)

{
  ~QList(this);
  return;
}
