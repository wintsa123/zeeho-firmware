// 功能：析构 BT936Control 对象。
// 名称：~BT936Control
// 地址：0x30b9c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::~BT936Control() */

BT936Control * __thiscall BT936Control::~BT936Control(BT936Control *this)

{
  *(undefined ***)this = &PTR_metaObject_0007db9c;
  bt_serial_close(this);
  QMutex::~QMutex((QMutex *)(this + 0x18));
  QThread::~QThread((QThread *)this);
  return this;
}
