// 功能：构造 QStateMachinePrivate 对象。
// 名称：QStateMachinePrivate
// 地址：0x415c190a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::QStateMachinePrivate() */

QStateMachinePrivate * __thiscall
QStateMachinePrivate::QStateMachinePrivate(QStateMachinePrivate *this)

{
  FUN_415c898e();
  *(undefined ***)this = &PTR__QStateMachinePrivate_41788068;
  *(undefined1 **)(this + 0x68) = QHashData::shared_null;
  *(undefined1 **)(this + 0x78) = QHashData::shared_null;
  *(undefined1 **)(this + 0x7c) = QListData::shared_null;
  *(undefined1 **)(this + 0x80) = QListData::shared_null;
  QMutex::QMutex((QMutex *)(this + 0x84),0);
  QMutex::QMutex((QMutex *)(this + 0x88),0);
  *(undefined1 **)(this + 0x9c) = QHashData::shared_null;
  *(undefined1 **)(this + 0xa4) = QHashData::shared_null;
  *(undefined1 **)(this + 0xa8) = QHashData::shared_null;
  *(undefined1 **)(this + 0x94) = QArrayData::shared_null;
  *(undefined1 **)(this + 0x98) = QHashData::shared_null;
  *(undefined1 **)(this + 0xac) = QHashData::shared_null;
  *(undefined1 **)(this + 0xb0) = QHashData::shared_null;
  *(undefined1 **)(this + 0xb4) = QListData::shared_null;
  *(undefined1 **)(this + 0xb8) = QHashData::shared_null;
  *(undefined1 **)(this + 0xbc) = QHashData::shared_null;
  *(undefined1 **)(this + 0xc4) = QHashData::shared_null;
  QMutex::QMutex((QMutex *)(this + 200),0);
  *(undefined1 **)(this + 0xcc) = QHashData::shared_null;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0xd8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0xdc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined1 **)(this + 0xe4) = QHashData::shared_null;
  *(undefined1 **)(this + 0xe8) = QHashData::shared_null;
  QMutex::QMutex((QMutex *)(this + 0xec),0);
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined2 *)(this + 0x70) = 0;
  this[0x43] = (QStateMachinePrivate)((byte)this[0x43] | 0x80);
  this[0x72] = (QStateMachinePrivate)0x0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  this[0xa0] = (QStateMachinePrivate)0x1;
  return this;
}
