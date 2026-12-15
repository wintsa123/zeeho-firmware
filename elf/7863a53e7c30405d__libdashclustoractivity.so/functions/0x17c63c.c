// 功能：析构 QWeakPointer 对象。
// 名称：~QWeakPointer
// 地址：0x17c63c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWeakPointer<QObject>::~QWeakPointer() */

QWeakPointer<QObject> * __thiscall QWeakPointer<QObject>::~QWeakPointer(QWeakPointer<QObject> *this)

{
  bool bVar1;

  if (((*(int **)this != (int *)0x0) &&
      (bVar1 = QBasicAtomicOps<4>::deref<int>(*(int **)this), !bVar1)) &&
     (*(void **)this != (void *)0x0)) {
    operator_delete(*(void **)this);
  }
  return this;
}
