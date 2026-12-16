// 功能：运行活动：参数为真时先用 activityResumeRead 读取待恢复的活动名，为空则取默认活动名 this+0x1c；随后调用 startActivity 并以返回码输出日志。
// 名称：runActivity
// 地址：0x41fa2424
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::runActivity(bool) */

void __thiscall
spappframework::ActivityManagerImpl::runActivity(ActivityManagerImpl *this,bool param_1)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 *local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_34 = &QArrayData::shared_null;
  if (param_1) {
    activityResumeRead(this,(QString *)&local_34);
  }
  if (local_34[1] == 0) {
    local_2c = 1;
    uStack_28 = 0xa9;
    local_24 = "core/activitymanager/activitymanagerimpl.cpp";
    local_20 = "virtual void spappframework::ActivityManagerImpl::runActivity(bool)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ActivityManagerImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"runActivity");
    QDebug::operator<<(pQVar1,"use default activity.");
    QDebug::~QDebug(aQStack_30);
    QString::operator=((QString *)&local_34,(QString *)(this + 0x1c));
  }
  local_2c = 1;
  uStack_28 = 0xad;
  local_24 = "core/activitymanager/activitymanagerimpl.cpp";
  local_20 = "virtual void spappframework::ActivityManagerImpl::runActivity(bool)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ActivityManagerImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"runActivity");
  QDebug::operator<<(pQVar1,(QString *)&local_34);
  QDebug::~QDebug(aQStack_30);
  iVar2 = startActivity(this,(QString *)&local_34,0);
  if (iVar2 != 0) {
    local_2c = 1;
    uStack_28 = 0xb0;
    local_24 = "core/activitymanager/activitymanagerimpl.cpp";
    local_20 = "virtual void spappframework::ActivityManagerImpl::runActivity(bool)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ActivityManagerImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xb0);
    QDebug::operator<<(pQVar1,"runActivity");
    QDebug::~QDebug(aQStack_30);
  }
  QString::~QString((QString *)&local_34);
  return;
}
