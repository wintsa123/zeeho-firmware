// 功能：构造 Connection 对象。
// 名称：Connection
// 地址：0x14efc4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::Connection(QWidget*) */

Connection * __thiscall Connection::Connection(Connection *this,QWidget *param_1)

{
  QWidget *apQStack_14 [2];

  apQStack_14[0] = param_1;
  BaseDeviceWidget::BaseDeviceWidget((BaseDeviceWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212e424;
  *(undefined **)(this + 8) = &DAT_0212e568;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  QString::QString((QString *)apQStack_14,&DAT_00189c32);
  QString::operator=((QString *)(this + 0x68),(QString *)apQStack_14);
  QString::~QString((QString *)apQStack_14);
  return this;
}
