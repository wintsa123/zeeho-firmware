// 功能：析构 QMetaCallEvent 对象。
// 名称：~QMetaCallEvent
// 地址：0x415aacc2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaCallEvent::~QMetaCallEvent() */

QMetaCallEvent * __thiscall QMetaCallEvent::~QMetaCallEvent(QMetaCallEvent *this)

{
  int iVar1;
  void *pvVar2;
  int iVar3;

  *(undefined ***)this = &PTR__QMetaCallEvent_41787bac;
  if (*(int *)(this + 0x1c) != 0) {
    for (iVar3 = 0; iVar3 < *(int *)(this + 0x18); iVar3 = iVar3 + 1) {
      iVar1 = *(int *)((int)*(void **)(this + 0x1c) + iVar3 * 4);
      if ((iVar1 != 0) &&
         (pvVar2 = *(void **)(*(int *)(this + 0x20) + iVar3 * 4), pvVar2 != (void *)0x0)) {
        QMetaType::destroy(iVar1,pvVar2);
      }
    }
    free(*(void **)(this + 0x1c));
    free(*(void **)(this + 0x20));
  }
  if (*(int *)(this + 0x24) != 0) {
    QSemaphore::release(*(int *)(this + 0x24));
  }
  if (*(int *)(this + 0xc) != 0) {
    FUN_415ae6ee();
  }
  QEvent::~QEvent((QEvent *)this);
  return this;
}
