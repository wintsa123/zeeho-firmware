// 功能：ActivityManagerImpl：检查 ActivityIsCur。
// 名称：checkActivityIsCur
// 地址：0x41fa1eb4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::checkActivityIsCur(QString const&) */

int __thiscall
spappframework::ActivityManagerImpl::checkActivityIsCur(ActivityManagerImpl *this,QString *param_1)

{
  QString *pQVar1;
  int iVar2;
  QDebug *pQVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  pQVar1 = (QString *)getCurActivityName(this);
  iVar2 = operator==(param_1,pQVar1);
  if (iVar2 != 0) {
    local_24 = 1;
    uStack_20 = 0x2fc;
    local_1c = "core/activitymanager/activitymanagerimpl.cpp";
    local_18 = "bool spappframework::ActivityManagerImpl::checkActivityIsCur(const QString&)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Warning]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[ActivityManagerImpl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x2fc);
    QDebug::operator<<(pQVar3,"checkActivityIsCur");
    QDebug::~QDebug(aQStack_28);
  }
  return iVar2;
}
