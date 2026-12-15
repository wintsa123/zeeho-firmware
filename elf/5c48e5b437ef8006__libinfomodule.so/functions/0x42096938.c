// 功能：通过过程链接表转发对 QSharedPointer::~QSharedPointer 的调用。
// 名称：~QSharedPointer
// 地址：0x42096938
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<EventPrivateData>::~QSharedPointer(QSharedPointer<EventPrivateData> *this)

{
  ~QSharedPointer(this);
  return;
}
