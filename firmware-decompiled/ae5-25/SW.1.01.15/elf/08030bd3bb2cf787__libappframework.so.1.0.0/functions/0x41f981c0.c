// 功能：构造 SysEvent 对象。
// 名称：SysEvent
// 地址：0x41f981c0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysEvent::SysEvent(QEvent::Type, int, QVariant, int, QSharedPointer<EventPrivateData>) */

SysEvent * __thiscall
SysEvent::SysEvent(SysEvent *this,undefined4 param_2,undefined4 param_3,QVariant *param_4,
                  undefined4 param_5,undefined4 *param_6)

{
  int *piVar1;
  undefined4 uVar2;

  QEvent::QEvent();
  *(undefined4 *)(this + 0xc) = param_3;
  *(undefined ***)this = &PTR__SysEvent_41fbd00c;
  QVariant::QVariant((QVariant *)(this + 0x10),param_4);
  piVar1 = (int *)param_6[1];
  *(undefined4 *)(this + 0x20) = param_5;
  uVar2 = *param_6;
  *(int **)(this + 0x28) = piVar1;
  *(undefined4 *)(this + 0x24) = uVar2;
  if (piVar1 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar1);
    QBasicAtomicOps<4>::ref<int>((int *)(*(int *)(this + 0x28) + 4));
  }
  return this;
}
