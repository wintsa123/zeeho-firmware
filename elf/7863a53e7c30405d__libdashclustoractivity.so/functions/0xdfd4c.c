// 功能：构造 KeyDelegate 对象。
// 名称：KeyDelegate
// 地址：0xdfd4c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::KeyDelegate(bool*, bool*, QObject*) */

KeyDelegate * __thiscall
KeyDelegate::KeyDelegate(KeyDelegate *this,bool *param_1,bool *param_2,QObject *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  QObject::QObject((QObject *)this,param_3);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined ***)this = &PTR_metaObject_02129a30;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = uVar1;
  *(undefined4 *)(this + 0x38) = uVar2;
  *(undefined4 *)(this + 0x3c) = uVar3;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = uVar1;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = uVar1;
  *(undefined4 *)(this + 0x4c) = uVar2;
  *(undefined4 *)(this + 0x50) = uVar3;
  *(undefined4 *)(this + 0x62) = 0;
  *(undefined4 *)(this + 0x67) = 0;
  this[0x62] = (KeyDelegate)0x1;
  this[0x67] = (KeyDelegate)0x1;
  *(undefined4 *)(this + 0x58) = 0;
  this[0x5c] = (KeyDelegate)0x0;
  *(undefined4 *)(this + 0x5d) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = uVar1;
  this[0x61] = (KeyDelegate)0x0;
  this[0x66] = (KeyDelegate)0x0;
  this[0x6b] = (KeyDelegate)0x0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = uVar1;
  *(undefined4 *)(this + 0x74) = uVar2;
  *(undefined4 *)(this + 0x78) = uVar3;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = uVar1;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = uVar1;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = uVar1;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = uVar1;
  *(undefined4 *)(this + 0x9c) = uVar2;
  *(undefined4 *)(this + 0xa0) = uVar3;
  this[0xbc] = (KeyDelegate)0x0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = uVar1;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = uVar1;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = uVar1;
  *(undefined4 *)(this + 0x58) = *(undefined4 *)param_1;
  this[0x5c] = *(KeyDelegate *)(param_1 + 4);
  *(undefined4 *)(this + 0x5d) = *(undefined4 *)param_2;
  this[0x61] = *(KeyDelegate *)(param_2 + 4);
  *(code **)(this + 0x6c) = slot_timeout_keyUpLong;
  *(undefined4 *)(this + 0x70) = 0;
  *(code **)(this + 0x74) = slot_timeout_keyDoLong;
  *(undefined4 *)(this + 0x78) = 0;
  *(code **)(this + 0x7c) = slot_timeout_keyReLong;
  *(undefined4 *)(this + 0x80) = 0;
  *(code **)(this + 0x84) = slot_timeout_keyEnLong;
  *(undefined4 *)(this + 0x88) = 0;
  *(code **)(this + 0x8c) = slot_timeout_keyFnLong;
  *(undefined4 *)(this + 0x90) = 0;
  *(code **)(this + 0x94) = slot_timeout_keyUpLong10s;
  *(undefined4 *)(this + 0x98) = 0;
  *(code **)(this + 0x9c) = slot_timeout_keyDoLong10s;
  *(undefined4 *)(this + 0xa0) = 0;
  *(code **)(this + 0xa4) = slot_timeout_keyReLong10s;
  *(undefined4 *)(this + 0xa8) = 0;
  *(code **)(this + 0xac) = slot_timeout_keyEnLong10s;
  *(undefined4 *)(this + 0xb0) = 0;
  *(code **)(this + 0xb4) = slot_timeout_keyFnLong10s;
  *(undefined4 *)(this + 0xb8) = 0;
  InitSignals(this);
  return this;
}
