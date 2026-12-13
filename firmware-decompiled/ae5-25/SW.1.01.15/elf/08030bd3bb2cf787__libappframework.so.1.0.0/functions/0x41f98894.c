// 功能：析构 QWeakPointer 对象。
// 名称：~QWeakPointer
// 地址：0x41f98894
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QWeakPointer<spappframework::ModuleProperty>::~QWeakPointer() */

QWeakPointer<spappframework::ModuleProperty> * __thiscall
QWeakPointer<spappframework::ModuleProperty>::~QWeakPointer
          (QWeakPointer<spappframework::ModuleProperty> *this)

{
  bool bVar1;

  if (((*(int **)this != (int *)0x0) &&
      (bVar1 = QBasicAtomicOps<4>::deref<int>(*(int **)this), !bVar1)) &&
     (*(void **)this != (void *)0x0)) {
    operator_delete(*(void **)this);
  }
  return this;
}
