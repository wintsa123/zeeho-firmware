// 功能：ActivityManagerImpl：设置 CurActivityPeriod。
// 名称：setCurActivityPeriod
// 地址：0x41fa2030
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::setCurActivityPeriod(spappframework::PRESENT_PERIOD) */

void __thiscall
spappframework::ActivityManagerImpl::setCurActivityPeriod
          (ActivityManagerImpl *this,undefined4 param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  if (*(int *)(this + 0x2c) == 0) {
    local_1c = 1;
    uStack_18 = 800;
    local_14 = "core/activitymanager/activitymanagerimpl.cpp";
    local_10 =
    "void spappframework::ActivityManagerImpl::setCurActivityPeriod(spappframework::PresentPeriod)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ActivityManagerImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,800);
    QDebug::operator<<(pQVar1,"pCurActivityInfo.isNull!!");
    QDebug::~QDebug(aQStack_20);
  }
  else {
    *(undefined4 *)(*(int *)(this + 0x2c) + 0x1c) = param_2;
  }
  return;
}
