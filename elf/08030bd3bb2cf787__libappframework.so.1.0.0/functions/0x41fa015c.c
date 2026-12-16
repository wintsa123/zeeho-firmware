// 功能：ActivityManagerImpl：设置 MainActivity。
// 名称：setMainActivity
// 地址：0x41fa015c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::setMainActivity(QString const&) */

void __thiscall
spappframework::ActivityManagerImpl::setMainActivity(ActivityManagerImpl *this,QString *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x23e;
  local_1c = "core/activitymanager/activitymanagerimpl.cpp";
  local_18 = "void spappframework::ActivityManagerImpl::setMainActivity(const QString&)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ActivityManagerImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setMainActivity:");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_28);
  QString::operator=((QString *)(this + 0x20),param_1);
  return;
}
