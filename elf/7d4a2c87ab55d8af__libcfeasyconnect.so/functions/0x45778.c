// 功能：通过过程链接表转发对 QList::~QList 的调用。
// 名称：~QList
// 地址：0x45778
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall QList<QLabel*>::~QList(QList<QLabel*> *this)

{
  ~QList(this);
  return;
}
