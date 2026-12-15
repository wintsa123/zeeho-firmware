// 功能：ActivityManagerImpl：读取 ActivityByName。
// 名称：getActivityByName
// 地址：0x41fa0cb8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::getActivityByName(QString const&) */

QString * spappframework::ActivityManagerImpl::getActivityByName(QString *param_1)

{
  int iVar1;
  int *piVar2;
  QDebug *pQVar3;
  int in_r1;
  QString *in_r2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  iVar1 = QHash<QString,QSharedPointer<spappframework::Activity>>::contains
                    ((QHash<QString,QSharedPointer<spappframework::Activity>> *)(in_r1 + 0xc),in_r2)
  ;
  if (iVar1 == 0) {
    local_2c = 1;
    uStack_28 = 0x251;
    local_24 = "core/activitymanager/activitymanagerimpl.cpp";
    local_20 =
    "QSharedPointer<spappframework::Activity> spappframework::ActivityManagerImpl::getActivityByName(const QString&)"
    ;
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Warning]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[ActivityManagerImpl]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x251);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"getActivityByName");
    QDebug::operator<<(pQVar3,"fail!\n");
    QDebug::~QDebug(aQStack_30);
    return param_1;
  }
  if (*(int *)(*(int *)(in_r1 + 0xc) + 0xc) != 0) {
    piVar2 = (int *)QHash<QString,QSharedPointer<spappframework::Activity>>::findNode
                              ((QHash<QString,QSharedPointer<spappframework::Activity>> *)
                               (in_r1 + 0xc),in_r2,(uint *)0x0);
    if (*piVar2 != *(int *)(in_r1 + 0xc)) {
      QSharedPointer<spappframework::Activity>::QSharedPointer
                ((QSharedPointer<spappframework::Activity> *)&local_2c,
                 (QSharedPointer *)(*piVar2 + 0xc));
      goto LAB_41fa0ce6;
    }
  }
  local_2c = 0;
  uStack_28 = 0;
LAB_41fa0ce6:
  QSharedPointer<spappframework::Activity>::operator=
            ((QSharedPointer<spappframework::Activity> *)param_1,(QSharedPointer *)&local_2c);
  QSharedPointer<spappframework::Activity>::~QSharedPointer
            ((QSharedPointer<spappframework::Activity> *)&local_2c);
  return param_1;
}
