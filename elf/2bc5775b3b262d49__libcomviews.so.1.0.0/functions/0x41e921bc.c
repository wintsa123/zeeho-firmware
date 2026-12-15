// 功能：通过过程链接表转发对 QSharedPointer::~QSharedPointer 的调用。
// 名称：~QSharedPointer
// 地址：0x41e921bc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
          (QSharedPointer<spappframework::ModuleManager> *this)

{
  ~QSharedPointer(this);
  return;
}
