// 功能：析构 QWeakPointer 对象。
// 名称：~QWeakPointer
// 地址：0x2b06a
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* QWeakPointer<spappframework::ImplicitRuleTrigger>::~QWeakPointer() */

QWeakPointer<spappframework::ImplicitRuleTrigger> * __thiscall
QWeakPointer<spappframework::ImplicitRuleTrigger>::~QWeakPointer
          (QWeakPointer<spappframework::ImplicitRuleTrigger> *this)

{
  bool bVar1;

  if (((*(int **)this != (int *)0x0) &&
      (bVar1 = QBasicAtomicOps<4>::deref<int>(*(int **)this), !bVar1)) &&
     (*(void **)this != (void *)0x0)) {
    operator_delete(*(void **)this);
  }
  return this;
}
