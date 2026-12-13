// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x41fa47b6
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::ImplicitRuleTrigger>::~QSharedPointer() */

QSharedPointer<spappframework::ImplicitRuleTrigger> * __thiscall
QSharedPointer<spappframework::ImplicitRuleTrigger>::~QSharedPointer
          (QSharedPointer<spappframework::ImplicitRuleTrigger> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_41fa475a();
  }
  return this;
}
