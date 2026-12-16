// 功能：通过过程链接表转发对 QSharedPointer::~QSharedPointer 的调用。
// 名称：~QSharedPointer
// 地址：0x29e7c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<spappframework::ModuleProperty>::~QSharedPointer
          (QSharedPointer<spappframework::ModuleProperty> *this)

{
  ~QSharedPointer(this);
  return;
}
