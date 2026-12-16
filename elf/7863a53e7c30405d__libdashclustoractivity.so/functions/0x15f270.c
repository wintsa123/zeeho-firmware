// 功能：构造 SystemUpgrade 对象。
// 名称：SystemUpgrade
// 地址：0x15f270
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgrade::SystemUpgrade(QWidget*) */

SystemUpgrade * __thiscall SystemUpgrade::SystemUpgrade(SystemUpgrade *this,QWidget *param_1)

{
  QWidget *apQStack_14 [2];

  apQStack_14[0] = param_1;
  BaseDeviceWidget::BaseDeviceWidget((BaseDeviceWidget *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212f38c;
  *(undefined **)(this + 8) = &DAT_0212f4d0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 **)(this + 0xa4) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0xa8) = 0;
  QString::QString((QString *)apQStack_14,&DAT_001a3e21);
  QString::operator=((QString *)(this + 0x68),(QString *)apQStack_14);
  QString::~QString((QString *)apQStack_14);
  return this;
}
