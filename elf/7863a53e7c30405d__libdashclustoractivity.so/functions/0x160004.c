// 功能：构造 Upgrade 对象。
// 名称：Upgrade
// 地址：0x160004
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::Upgrade(QWidget*) */

Upgrade * __thiscall Upgrade::Upgrade(Upgrade *this,QWidget *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  BaseDeviceWidget::BaseDeviceWidget((BaseDeviceWidget *)this,param_1);
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined ***)this = &PTR_metaObject_0212f51c;
  *(undefined **)(this + 8) = &DAT_0212f660;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  QTimer::QTimer((QTimer *)(this + 0xb4),(QObject *)0x0);
  local_2c = 1;
  uStack_28 = 0x19;
  this[0xcc] = (Upgrade)0x0;
  local_24 = "../Menu/Upgrade/upgrade.cpp";
  local_20 = "Upgrade::Upgrade(QWidget*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"Upgrade");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Upgrade");
  QDebug::operator<<(pQVar1,0x19);
  QDebug::~QDebug(aQStack_30);
  QString::QString((QString *)&local_2c,"OTA");
  QString::operator=((QString *)(this + 0x68),(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  return this;
}
