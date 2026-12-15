// 功能：QrScene：更新 wifi_name。
// 名称：update_wifi_name
// 地址：0x41eab72c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QrScene::update_wifi_name(QString) */

undefined4 __thiscall QrScene::update_wifi_name(QrScene *this,QString *param_2)

{
  undefined4 uVar1;
  QDebug *pQVar2;
  undefined4 local_4c;
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x71;
  local_34 = "qrcode/qrscene.cpp";
  local_30 = "int QrScene::update_wifi_name(QString)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[qrscene]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"update_wifi_name");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"text=");
  QDebug::operator<<(pQVar2,param_2);
  QDebug::~QDebug(aQStack_40);
  QString::QString((QString *)&local_4c,&DAT_41eb357e);
  QString::QString(aQStack_48,"%1%2");
  QString::QString(aQStack_44,&DAT_41eb3687);
  QString::arg(aQStack_40,aQStack_48,aQStack_44,0,0x20);
  QString::arg((QString *)&local_3c,aQStack_40,param_2,0,0x20);
  uVar1 = local_3c;
  local_3c = local_4c;
  local_4c = uVar1;
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QLabel::setText(*(QString **)(*(int *)(this + 0x18) + 0xc));
  local_3c = 1;
  uStack_38 = 0x76;
  local_34 = "qrcode/qrscene.cpp";
  local_30 = "int QrScene::update_wifi_name(QString)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[qrscene]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"update_wifi_name");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"wifiNameStr=");
  QDebug::operator<<(pQVar2,(QString *)&local_4c);
  QDebug::~QDebug(aQStack_40);
  QString::~QString((QString *)&local_4c);
  return 1;
}
