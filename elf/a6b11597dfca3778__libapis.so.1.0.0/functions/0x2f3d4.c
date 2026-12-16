// 功能：通过过程链接表转发对 QList::~QList 的调用。
// 名称：~QList
// 地址：0x2f3d4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<QString>::~QList(QList<QString> *this)

{
  ~QList(this);
  return;
}
