// 功能：实现 assign<QObject>：设置、写入或发送数据；调用 QWeakPointer<QObject>& QWeakPointer<QObject>::assign<QObject>、QWeakPointer<QObject>::assign<QObject>、QtSharedPointer::ExternalRefCountData::getAndRef、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：assign<QObject>
// 地址：0x1a548
// 组件：libqtaudio_magicsound.so.1.0.0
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
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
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
