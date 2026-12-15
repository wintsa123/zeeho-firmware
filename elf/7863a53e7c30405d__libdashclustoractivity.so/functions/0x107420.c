// 功能：BaseWidget::slots_wifi_timeout：WiFi 控制初始化槽；获取 WifiControl 单例保存到 this+500（0x1f4），并把它发出的 staConnComplete(string,string,bool) 信号连接到本对象 slots_lamp_wificontrol 槽。
// 名称：slots_wifi_timeout
// 地址：0x107420
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_wifi_timeout() */

void __thiscall BaseWidget::slots_wifi_timeout(BaseWidget *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0xf9c;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::slots_wifi_timeout()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf9c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_wifi_timeout");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|slots_wifi_timeout");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QDateTime::~QDateTime(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  uVar2 = WifiControl::getInstance();
  *(undefined4 *)(this + 500) = uVar2;
  QObject::connect(&local_3c,uVar2,"2staConnComplete(const string&,const string&,bool)",this,
                   "1slots_lamp_wificontrol(const string&,const string&,bool)",0);
  QMetaObject::Connection::~Connection(&local_3c);
  return;
}
