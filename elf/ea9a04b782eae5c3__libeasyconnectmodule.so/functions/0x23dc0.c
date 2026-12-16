// 功能：通过过程链接表转发对 QSharedPointer::~QSharedPointer 的调用。
// 名称：~QSharedPointer
// 地址：0x23dc0
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<spappframework::ImplicitRuleTrigger>::~QSharedPointer
          (QSharedPointer<spappframework::ImplicitRuleTrigger> *this)

{
  ~QSharedPointer(this);
  return;
}
