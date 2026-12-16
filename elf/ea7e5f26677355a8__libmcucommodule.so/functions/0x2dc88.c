// 功能：通过过程链接表转发对 QSharedPointer::~QSharedPointer 的调用。
// 名称：~QSharedPointer
// 地址：0x2dc88
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<InfoModulePlugin>::~QSharedPointer(QSharedPointer<InfoModulePlugin> *this)

{
  ~QSharedPointer(this);
  return;
}
