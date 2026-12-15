// 功能：改绑 QObject 弱引用，目标控制块变化时增加新引用并递减旧引用，必要时回收旧控制块，空目标清除关联。
// 名称：assign<QObject>
// 地址：0x63c5c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QWeakPointer<QObject>& QWeakPointer<QObject>::assign<QObject>(QObject*) */

QWeakPointer * __thiscall
QWeakPointer<QObject>::assign<QObject>(QWeakPointer<QObject> *this,QObject *param_1)

{
  bool bVar1;
  int *piVar2;
  QWeakPointer<QObject> *local_18;
  QObject *pQStack_14;

  if (param_1 == (QObject *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    local_18 = this;
    pQStack_14 = param_1;
    piVar2 = (int *)QtSharedPointer::ExternalRefCountData::getAndRef(param_1);
  }
  local_18 = (QWeakPointer<QObject> *)piVar2;
  pQStack_14 = param_1;
  if (piVar2 != *(int **)this) {
    if (piVar2 != (int *)0x0) {
      QBasicAtomicOps<4>::ref<int>(piVar2);
    }
    if (((*(int **)this != (int *)0x0) &&
        (bVar1 = QBasicAtomicOps<4>::deref<int>(*(int **)this), !bVar1)) &&
       (*(void **)this != (void *)0x0)) {
      operator_delete(*(void **)this);
    }
    *(int **)this = piVar2;
    *(QObject **)(this + 4) = param_1;
  }
  ~QWeakPointer((QWeakPointer<QObject> *)&local_18);
  return (QWeakPointer *)this;
}
