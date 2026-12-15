// 功能：构造 BT936Control 对象。
// 名称：BT936Control
// 地址：0x30ac4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::BT936Control() */

BT936Control * __thiscall BT936Control::BT936Control(BT936Control *this)

{
  QThread::QThread((QThread *)this,(QObject *)0x0);
  this[0x10] = (BT936Control)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)this = &PTR_metaObject_0007db9c;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0xc) = 0;
  QMutex::QMutex((QMutex *)(this + 0x18),0);
  *(undefined4 *)(this + 0x1c) = 0;
  return this;
}
