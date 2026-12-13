// 功能：ActivityManagerImpl：读取 CurActivityPeriod。
// 名称：getCurActivityPeriod
// 地址：0x41fa1f58
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::getCurActivityPeriod() */

undefined4 __thiscall
spappframework::ActivityManagerImpl::getCurActivityPeriod(ActivityManagerImpl *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  if (*(int *)(this + 0x2c) == 0) {
    local_1c = 1;
    uStack_18 = 0x317;
    local_14 = "core/activitymanager/activitymanagerimpl.cpp";
    local_10 =
    "spappframework::PresentPeriod spappframework::ActivityManagerImpl::getCurActivityPeriod()";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ActivityManagerImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x317);
    QDebug::operator<<(pQVar1,"pCurActivityInfo.isNull!!");
    QDebug::~QDebug(aQStack_20);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(this + 0x2c) + 0x1c);
  }
  return uVar2;
}
