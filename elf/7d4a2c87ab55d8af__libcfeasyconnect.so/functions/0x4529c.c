// 功能：通过过程链接表转发对 QList::~QList 的调用。
// 名称：~QList
// 地址：0x4529c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall
QList<spappframework::ImplicitRule>::~QList(QList<spappframework::ImplicitRule> *this)

{
  ~QList(this);
  return;
}
