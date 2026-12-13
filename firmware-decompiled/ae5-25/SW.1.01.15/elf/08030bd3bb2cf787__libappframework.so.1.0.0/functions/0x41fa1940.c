// 功能：ActivityManagerImpl：检查 ActivityExist。
// 名称：checkActivityExist
// 地址：0x41fa1940
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::checkActivityExist(QString const&) */

bool spappframework::ActivityManagerImpl::checkActivityExist(QString *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  int local_2c [2];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  getActivityByName((QString *)local_2c);
  if (local_2c[0] == 0) {
    local_20 = 0x2f1;
    local_24 = 1;
    local_1c = "core/activitymanager/activitymanagerimpl.cpp";
    local_18 = "bool spappframework::ActivityManagerImpl::checkActivityExist(const QString&)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ActivityManagerImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2f1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"checkActivityExist");
    QDebug::operator<<(pQVar1,"fail!\n");
    QDebug::~QDebug(aQStack_30);
  }
  QSharedPointer<spappframework::Activity>::~QSharedPointer
            ((QSharedPointer<spappframework::Activity> *)local_2c);
  return local_2c[0] != 0;
}
