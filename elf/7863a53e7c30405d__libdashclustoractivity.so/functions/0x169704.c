// 功能：构造 WifiFindDevice 对象。
// 名称：WifiFindDevice
// 地址：0x169704
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiFindDevice::WifiFindDevice(QWidget*) */

WifiFindDevice * __thiscall WifiFindDevice::WifiFindDevice(WifiFindDevice *this,QWidget *param_1)

{
  QWidget *pQStack_1c;

  pQStack_1c = param_1;
  BaseDeviceWidget::BaseDeviceWidget((BaseDeviceWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212ff4c;
  *(undefined4 *)(this + 0xa8) = 0xffffffff;
  *(undefined4 *)(this + 0xac) = 0xffffffff;
  *(undefined4 *)(this + 0xb8) = 0xffffffff;
  *(undefined4 *)(this + 0xbc) = 0xffffffff;
  *(undefined4 *)(this + 200) = 0xffffffff;
  *(undefined4 *)(this + 0xcc) = 0xffffffff;
  *(undefined **)(this + 8) = &DAT_02130090;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 **)(this + 0xd0) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xd4) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0xd8) = 0;
  QString::QString((QString *)(this + 0xdc),"");
  QString::QString((QString *)&pQStack_1c,&DAT_001a2ea8);
  QString::operator=((QString *)(this + 0x68),(QString *)&pQStack_1c);
  QString::~QString((QString *)&pQStack_1c);
  QString::operator=((QString *)(this + 0xd0),&DAT_001a5e58);
  QString::operator=((QString *)(this + 0xd4),&DAT_001a5e62);
  QString::operator=((QString *)(this + 0xdc),&DAT_001a5f50);
  return this;
}
