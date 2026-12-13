// 功能：通过过程链接表转发对 QWeakPointer::~QWeakPointer 的调用。
// 名称：~QWeakPointer
// 地址：0x41f97228
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QWeakPointer<spappframework::ModuleProperty>::~QWeakPointer
          (QWeakPointer<spappframework::ModuleProperty> *this)

{
  ~QWeakPointer(this);
  return;
}
