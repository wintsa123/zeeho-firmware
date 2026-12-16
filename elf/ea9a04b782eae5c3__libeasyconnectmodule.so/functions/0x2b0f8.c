// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x2b0f8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ImplicitRuleTrigger>::~QSharedPointer() */

QSharedPointer<spappframework::ImplicitRuleTrigger> * __thiscall
QSharedPointer<spappframework::ImplicitRuleTrigger>::~QSharedPointer
          (QSharedPointer<spappframework::ImplicitRuleTrigger> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_0002b084();
  }
  return this;
}
