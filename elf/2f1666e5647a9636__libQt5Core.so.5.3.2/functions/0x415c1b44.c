// 功能：析构 QStateMachinePrivate 对象。
// 名称：~QStateMachinePrivate
// 地址：0x415c1b44
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::~QStateMachinePrivate() */

QStateMachinePrivate * __thiscall
QStateMachinePrivate::~QStateMachinePrivate(QStateMachinePrivate *this)

{
  *(undefined ***)this = &PTR__QStateMachinePrivate_41788068;
  FUN_415c5f58(this + 0x7c);
  FUN_415c5f58(this + 0x80);
  QMutex::~QMutex((QMutex *)(this + 0xec));
  FUN_415c63cc(this + 0xe8);
  FUN_415c639c(this + 0xe4);
  FUN_415c5f3c(this + 0xd0);
  FUN_415c636c(this + 0xcc);
  QMutex::~QMutex((QMutex *)(this + 200));
  FUN_415c633c(this + 0xc4);
  FUN_415c630c(this + 0xbc);
  FUN_415c630c(this + 0xb8);
  FUN_414d5570(this + 0xb4);
  FUN_415c62dc(this + 0xb0);
  FUN_415c62ac(this + 0xac);
  FUN_415c627c(this + 0xa8);
  FUN_415c624c(this + 0xa4);
  FUN_415c621c(this + 0x9c);
  FUN_415c621c(this + 0x98);
  FUN_414d7bdc(this + 0x94);
  QMutex::~QMutex((QMutex *)(this + 0x88));
  QMutex::~QMutex((QMutex *)(this + 0x84));
  FUN_415c64ca(this + 0x80);
  FUN_415c64ca(this + 0x7c);
  FUN_415c621c(this + 0x78);
  FUN_415c61ec(this + 0x68);
  FUN_415c905c(this);
  return this;
}
