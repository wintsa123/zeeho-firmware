// 功能：默认超时处理：若超时定时器存在则停止、销毁并置空；若当前活动名为空，经虚表 +0x4c 回调启动默认活动，否则记录日志。
// 名称：runDefaultTimeout
// 地址：0x41fa1b68
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::runDefaultTimeout() */

void __thiscall spappframework::ActivityManagerImpl::runDefaultTimeout(ActivityManagerImpl *this)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  RefCount *local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(this + 0x40) != 0) {
    QTimer::stop();
    if (*(int **)(this + 0x40) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x40) + 0x10))();
    }
    *(undefined4 *)(this + 0x40) = 0;
    local_2c = 1;
    local_28 = 0x92;
    local_24 = "core/activitymanager/activitymanagerimpl.cpp";
    local_20 = "void spappframework::ActivityManagerImpl::runDefaultTimeout()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ActivityManagerImpl]");
    QDebug::operator<<(pQVar1,"kill run default timer");
    QDebug::~QDebug(aQStack_30);
  }
  puVar2 = (undefined4 *)getCurActivityName(this);
  local_34 = (RefCount *)*puVar2;
  QtPrivate::RefCount::ref(local_34);
  local_2c = 1;
  if (*(int *)(local_34 + 4) == 0) {
    local_28 = 0x98;
    local_24 = "core/activitymanager/activitymanagerimpl.cpp";
    local_20 = "void spappframework::ActivityManagerImpl::runDefaultTimeout()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ActivityManagerImpl]");
    QDebug::operator<<(pQVar1,"current Activity is null,run default.");
    QDebug::~QDebug(aQStack_30);
    (**(code **)(*(int *)this + 0x4c))(this,0);
  }
  else {
    local_28 = 0x9b;
    local_24 = "core/activitymanager/activitymanagerimpl.cpp";
    local_20 = "void spappframework::ActivityManagerImpl::runDefaultTimeout()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ActivityManagerImpl]");
    QDebug::operator<<(pQVar1,"find a activity.do not run default.");
    QDebug::~QDebug(aQStack_30);
  }
  QString::~QString((QString *)&local_34);
  return;
}
