// 功能：BaseControl：显示 BluetoohVisibledialog。
// 名称：showBluetoohVisibledialog
// 地址：0x41e99404
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::showBluetoohVisibledialog(QString) */

void __thiscall BaseControl::showBluetoohVisibledialog(BaseControl *this,undefined4 *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  RefCount *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (RefCount *)0x1;
  uStack_28 = 0x25b;
  local_24 = "base/basecontrol.cpp";
  local_20 = "void BaseControl::showBluetoohVisibledialog(QString)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"showBluetoohVisibledialog");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x25b);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  local_2c = (RefCount *)*param_2;
  QtPrivate::RefCount::ref(local_2c);
  reinitializesModuledialog(this,(QString *)&local_2c,1,300000);
  QString::~QString((QString *)&local_2c);
  QObject::connect((QString *)&local_2c,*(undefined4 *)(this + 0xc),"2btnClicked(ComDialog::BtnId)",
                   this,"1showBluetoohVisible_btnClickedSlot(ComDialog::BtnId)",0);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  return;
}
