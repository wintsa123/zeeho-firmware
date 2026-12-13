// 功能：ActivityManagerImpl：启动 RunDefaultTimer。
// 名称：startRunDefaultTimer
// 地址：0x41f9ee48
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::startRunDefaultTimer(int) */

void spappframework::ActivityManagerImpl::startRunDefaultTimer(int param_1)

{
  QTimer *this;
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(param_1 + 0x40) == 0) {
    this = operator_new(0x18);
    QTimer::QTimer(this,(QObject *)param_1);
    *(QTimer **)(param_1 + 0x40) = this;
    QObject::connect((Connection *)&local_2c,this,"2timeout()",param_1,"1runDefaultTimeout()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
    local_2c = 1;
    uStack_28 = 0x78;
    local_24 = "core/activitymanager/activitymanagerimpl.cpp";
    local_20 = "virtual void spappframework::ActivityManagerImpl::startRunDefaultTimer(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ActivityManagerImpl]");
    QDebug::operator<<(pQVar1,"connect timeout timer");
    QDebug::~QDebug(aQStack_30);
  }
  QTimer::start(*(int *)(param_1 + 0x40));
  return;
}
