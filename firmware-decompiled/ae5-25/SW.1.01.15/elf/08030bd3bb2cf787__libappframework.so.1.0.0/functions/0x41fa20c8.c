// 功能：按名停止活动：名称为空则记录日志返回 0；否则查找到活动后调用虚表 +0x14 的停止函数，未找到返回 -1。
// 名称：activityOnStop
// 地址：0x41fa20c8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::activityOnStop(QString const&) */

undefined4 __thiscall
spappframework::ActivityManagerImpl::activityOnStop(ActivityManagerImpl *this,QString *param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_28 [4];
  int *local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(*(int *)param_1 + 4) == 0) {
    local_24 = (int *)0x1;
    uStack_20 = 0x372;
    local_1c = "core/activitymanager/activitymanagerimpl.cpp";
    local_18 = "int spappframework::ActivityManagerImpl::activityOnStop(const QString&)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ActivityManagerImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"activityName is null ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"activityOnStop");
    QDebug::operator<<(pQVar1,"stopped");
    QDebug::~QDebug(aQStack_28);
    uVar2 = 0;
  }
  else {
    getActivityByName((QString *)&local_24);
    if (local_24 == (int *)0x0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = (**(code **)(*local_24 + 0x14))();
    }
    QSharedPointer<spappframework::Activity>::~QSharedPointer
              ((QSharedPointer<spappframework::Activity> *)&local_24);
  }
  return uVar2;
}
