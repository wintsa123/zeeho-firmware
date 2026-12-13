// 功能：构造 Notify 对象。
// 名称：Notify
// 地址：0x41fa55fc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Notify::Notify(spappframework::NType, QPointer<QWidget>) */

Notify * __thiscall
spappframework::Notify::Notify(Notify *this,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  Connection aCStack_1c [8];

  QObject::QObject((QObject *)this,(QObject *)0x0);
  piVar1 = (int *)*param_3;
  *(undefined4 *)(this + 8) = param_2;
  *(undefined ***)this = &PTR_metaObject_41fbd42c;
  uVar2 = param_3[1];
  *(int **)(this + 0xc) = piVar1;
  *(undefined4 *)(this + 0x10) = uVar2;
  if (piVar1 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar1);
  }
  QTimer::QTimer((QTimer *)(this + 0x14),(QObject *)0x0);
  this[0x28] = (Notify)((byte)this[0x28] | 1);
  QObject::connect(aCStack_1c,(QTimer *)(this + 0x14),"2timeout()",this,&DAT_41fa89f5,0);
  QMetaObject::Connection::~Connection(aCStack_1c);
  return this;
}
