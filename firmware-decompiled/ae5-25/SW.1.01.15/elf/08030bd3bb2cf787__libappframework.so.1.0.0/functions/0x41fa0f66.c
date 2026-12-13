// 功能：功能未能确认；可见对 getActivityByName、QSharedPointer 的调用。
// 名称：activityOnStart
// 地址：0x41fa0f66
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::activityOnStart(QString const&) */

undefined4 spappframework::ActivityManagerImpl::activityOnStart(QString *param_1)

{
  undefined4 uVar1;
  QString *local_18 [3];

  local_18[0] = param_1;
  getActivityByName((QString *)local_18);
  if (local_18[0] == (QString *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(*(int *)local_18[0] + 0x10))();
  }
  QSharedPointer<spappframework::Activity>::~QSharedPointer
            ((QSharedPointer<spappframework::Activity> *)local_18);
  return uVar1;
}
