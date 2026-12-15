// 功能：通过过程链接表转发对 QSharedPointer::~QSharedPointer 的调用。
// 名称：~QSharedPointer
// 地址：0x454a4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<DashClustorModule>::~QSharedPointer(QSharedPointer<DashClustorModule> *this)

{
  ~QSharedPointer(this);
  return;
}
