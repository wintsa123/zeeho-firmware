// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：internalSet
// 地址：0x41fa6028
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QWeakPointer<QObject>::internalSet(QtSharedPointer::ExternalRefCountData*, QObject*) */

void __thiscall
QWeakPointer<QObject>::internalSet
          (QWeakPointer<QObject> *this,ExternalRefCountData *param_1,QObject *param_2)

{
  bool bVar1;

  if (*(ExternalRefCountData **)this != param_1) {
    if (param_1 != (ExternalRefCountData *)0x0) {
      do {
        ExclusiveAccess(param_1);
        bVar1 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar1);
      *(int *)param_1 = *(int *)param_1 + 1;
    }
    if (((*(int **)this != (int *)0x0) &&
        (bVar1 = QBasicAtomicOps<4>::deref<int>(*(int **)this), !bVar1)) &&
       (*(void **)this != (void *)0x0)) {
      operator_delete(*(void **)this);
    }
    *(ExternalRefCountData **)this = param_1;
    *(QObject **)(this + 4) = param_2;
  }
  return;
}
