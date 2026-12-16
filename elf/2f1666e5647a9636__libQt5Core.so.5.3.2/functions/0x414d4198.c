// 功能：构造 QUnifiedTimer 对象。
// 名称：QUnifiedTimer
// 地址：0x414d4198
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::QUnifiedTimer() */

QUnifiedTimer * __thiscall QUnifiedTimer::QUnifiedTimer(QUnifiedTimer *this)

{
  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_41788320;
  FUN_414d4104(this + 0xc,this);
  *(undefined4 *)(this + 0x38) = 0x10;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x48) = 0x40a00000;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined2 *)(this + 0x44) = 0;
  *(undefined1 **)(this + 0x4c) = QListData::shared_null;
  *(undefined1 **)(this + 0x50) = QListData::shared_null;
  *(undefined1 **)(this + 0x54) = QListData::shared_null;
  *(undefined4 *)(this + 0x58) = 0;
  QElapsedTimer::invalidate((QElapsedTimer *)(this + 0x20));
  *(QUnifiedTimer **)(this + 8) = this + 0xc;
  return this;
}
