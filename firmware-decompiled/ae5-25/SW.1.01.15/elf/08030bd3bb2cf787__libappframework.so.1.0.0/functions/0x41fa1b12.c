// 功能：ActivityManagerImpl：读取 CurUiAnimation。
// 名称：getCurUiAnimation
// 地址：0x41fa1b12
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::getCurUiAnimation() */

undefined4 spappframework::ActivityManagerImpl::getCurUiAnimation(void)

{
  ActivityManagerImpl *in_r0;
  undefined4 uVar1;
  int *in_r2;
  ActivityManagerImpl *local_20 [2];
  int *local_18 [2];

  local_20[0] = in_r0;
  local_18[0] = in_r2;
  getCurActivityName(in_r0);
  getActivityByName((QString *)local_20);
  if (local_20[0] == (ActivityManagerImpl *)0x0) {
    uVar1 = 0;
  }
  else {
    (**(code **)(*(int *)local_20[0] + 0x18))
              ((QSharedPointer<spappframework::ActivityProperty> *)local_18);
    uVar1 = (**(code **)(*local_18[0] + 0x20))();
    QSharedPointer<spappframework::ActivityProperty>::~QSharedPointer
              ((QSharedPointer<spappframework::ActivityProperty> *)local_18);
  }
  QSharedPointer<spappframework::Activity>::~QSharedPointer
            ((QSharedPointer<spappframework::Activity> *)local_20);
  return uVar1;
}
