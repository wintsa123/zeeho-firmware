// 功能：DashTheme01::callIncoming：输出调试日志后，选择非空的来电号码字符串调用 ShowPhone(this,3,号码,"") 显示来电界面。
// 名称：callIncoming
// 地址：0x4c1d0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::callIncoming(QString, QString) */

void __thiscall DashTheme01::callIncoming(DashTheme01 *this,QString *param_2,QString *param_3)

{
  QDebug *pQVar1;
  RefCount *local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x17c;
  local_24 = "clusterview/cluster/DashTheme01.cpp";
  local_20 = "virtual void DashTheme01::callIncoming(QString, QString)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_30,"DashTheme01");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"callIncoming");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x17c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  QDebug::operator<<(pQVar1,param_3);
  QDebug::~QDebug((QDebug *)&local_30);
  local_30 = *(RefCount **)param_2;
  if (*(int *)(local_30 + 4) == 0) {
    local_30 = *(RefCount **)param_3;
    QtPrivate::RefCount::ref(local_30);
    QString::QString((QString *)&local_2c,"");
    ShowPhone(this,3,&local_30,(QString *)&local_2c);
  }
  else {
    QtPrivate::RefCount::ref(local_30);
    QString::QString((QString *)&local_2c,"");
    ShowPhone(this,3,&local_30,(QString *)&local_2c);
  }
  QString::~QString((QString *)&local_2c);
  QString::~QString((QString *)&local_30);
  return;
}
