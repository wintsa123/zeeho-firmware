// 功能：构造 OTAControl 对象。
// 名称：OTAControl
// 地址：0x33794
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::OTAControl() */

OTAControl * __thiscall OTAControl::OTAControl(OTAControl *this)

{
  QThread::QThread((QThread *)this,(QObject *)0x0);
  this[8] = (OTAControl)0x0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR_metaObject_0007dbfc;
  this[0x18] = (OTAControl)0x0;
  QMutex::QMutex((QMutex *)(this + 0x1c),0);
  this[0x24] = (OTAControl)0x0;
  this[0x25] = (OTAControl)0x0;
  *(undefined4 *)(this + 0x20) = 0;
  this[0x26] = (OTAControl)0x0;
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x27] = (OTAControl)0x0;
  this[0x28] = (OTAControl)0x0;
  this[0x29] = (OTAControl)0x0;
  this[0x2a] = (OTAControl)0x0;
  return this;
}
