// 功能：ActivityManagerImpl：读取 CurActivityName。
// 名称：getCurActivityName
// 地址：0x41fa1a00
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::getCurActivityName() */

undefined * __thiscall
spappframework::ActivityManagerImpl::getCurActivityName(ActivityManagerImpl *this)

{
  QDebug *pQVar1;
  undefined *puVar2;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  if (*(int *)(this + 0x2c) == 0) {
    local_1c = 1;
    uStack_18 = 0x30e;
    local_14 = "core/activitymanager/activitymanagerimpl.cpp";
    local_10 = "const QString& spappframework::ActivityManagerImpl::getCurActivityName()";
    local_c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ActivityManagerImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x30e);
    QDebug::operator<<(pQVar1,"pCurActivityInfo.isNull!!");
    QDebug::~QDebug(aQStack_20);
    puVar2 = &DAT_41fbe23c;
  }
  else {
    puVar2 = (undefined *)(*(int *)(this + 0x2c) + 0x18);
  }
  return puVar2;
}
