// 功能：QWeakPointer<QObject>::internalSet：替换弱引用控制块；新块非空时在全局独占访问自旋后递增引用计数，旧块引用归零时释放，并更新对象指针。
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
