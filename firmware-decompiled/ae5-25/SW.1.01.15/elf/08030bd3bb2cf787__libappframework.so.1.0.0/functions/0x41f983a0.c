// 功能：析构 SysEvent 对象。
// 名称：~SysEvent
// 地址：0x41f983a0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysEvent::~SysEvent() */

SysEvent * __thiscall SysEvent::~SysEvent(SysEvent *this)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)(this + 0x28);
  *(undefined ***)this = &PTR__SysEvent_41fbd00c;
  if (piVar2 != (int *)0x0) {
    bVar1 = QBasicAtomicOps<4>::deref<int>(piVar2 + 1);
    if (!bVar1) {
      (*(code *)piVar2[2])(piVar2);
    }
    bVar1 = QBasicAtomicOps<4>::deref<int>(piVar2);
    if (!bVar1) {
      operator_delete(piVar2);
    }
  }
  QVariant::~QVariant((QVariant *)(this + 0x10));
  QEvent::~QEvent((QEvent *)this);
  return this;
}
