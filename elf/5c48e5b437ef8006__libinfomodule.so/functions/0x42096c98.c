// 功能：通过过程链接表转发对 QWeakPointer::~QWeakPointer 的调用。
// 名称：~QWeakPointer
// 地址：0x42096c98
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void __thiscall QWeakPointer<QObject>::~QWeakPointer(QWeakPointer<QObject> *this)

{
  ~QWeakPointer(this);
  return;
}
