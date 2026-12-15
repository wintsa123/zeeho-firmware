// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x41fa3008
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ImplicitRuleManagerImpl>::~QSharedPointer() */

QSharedPointer<spappframework::ImplicitRuleManagerImpl> * __thiscall
QSharedPointer<spappframework::ImplicitRuleManagerImpl>::~QSharedPointer
          (QSharedPointer<spappframework::ImplicitRuleManagerImpl> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_41fa2f3c();
  }
  return this;
}
