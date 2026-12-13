// 功能：ActivityManagerImpl：启用 DelayDestroy。
// 名称：enableDelayDestroy
// 地址：0x41fa1898
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::enableDelayDestroy(bool) */

void __thiscall
spappframework::ActivityManagerImpl::enableDelayDestroy(ActivityManagerImpl *this,bool param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x299;
  local_1c = "core/activitymanager/activitymanagerimpl.cpp";
  local_18 = "virtual void spappframework::ActivityManagerImpl::enableDelayDestroy(bool)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ActivityManagerImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"enableDelayDestroy");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x299);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," enable: ");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_28);
  if (param_1) {
    iVar2 = *(int *)(this + 0x48) + 1;
  }
  else {
    iVar2 = *(int *)(this + 0x48) + -1;
  }
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  *(int *)(this + 0x48) = iVar2;
  return;
}
