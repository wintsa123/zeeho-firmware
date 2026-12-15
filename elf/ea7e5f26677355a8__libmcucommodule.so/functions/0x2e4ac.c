// 功能：通过过程链接表转发对 QSharedPointer::~QSharedPointer 的调用。
// 名称：~QSharedPointer
// 地址：0x2e4ac
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<BlueToothModulePlugin>::~QSharedPointer(QSharedPointer<BlueToothModulePlugin> *this)

{
  ~QSharedPointer(this);
  return;
}
