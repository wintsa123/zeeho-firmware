// 功能：BaseTheme：更新 Helmet1DisConnected。
// 名称：updateHelmet1DisConnected
// 地址：0xf67e8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::updateHelmet1DisConnected() */

void BaseTheme::updateHelmet1DisConnected(void)

{
  QDebug *pQVar1;
  QDebug aQStack_48 [4];
  QDateTime aQStack_44 [4];
  QDebug aQStack_40 [4];
  QDebug aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x609;
  local_2c = "../../../baseview/basetheme.cpp";
  local_28 = "virtual void BaseTheme::updateHelmet1DisConnected()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[BaseTheme]");
  QDebug::QDebug(aQStack_40,pQVar1);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_3c,aQStack_40,aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"updateHelmet1DisConnected");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x609);
  QString::QString(aQStack_38,"===|updateHelmet1DisConnected");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDateTime::~QDateTime(aQStack_44);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_48);
  return;
}
