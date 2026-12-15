// 功能：按名销毁活动：查找到活动后调用虚表 +0xc 的销毁函数并返回其结果，未找到返回 -1。
// 名称：activityOnDestory
// 地址：0x41fa0f2c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::activityOnDestory(QString const&) */

undefined4 spappframework::ActivityManagerImpl::activityOnDestory(QString *param_1)

{
  undefined4 uVar1;
  QString *local_18 [3];

  local_18[0] = param_1;
  getActivityByName((QString *)local_18);
  if (local_18[0] == (QString *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(*(int *)local_18[0] + 0xc))();
  }
  QSharedPointer<spappframework::Activity>::~QSharedPointer
            ((QSharedPointer<spappframework::Activity> *)local_18);
  return uVar1;
}
