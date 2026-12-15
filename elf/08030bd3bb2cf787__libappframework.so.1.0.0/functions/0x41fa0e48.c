// 功能：ActivityManagerImpl：读取 CurActivityPriority。
// 名称：getCurActivityPriority
// 地址：0x41fa0e48
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::getCurActivityPriority() */

undefined4 spappframework::ActivityManagerImpl::getCurActivityPriority(void)

{
  int *in_r0;
  int *in_r2;
  undefined4 uVar1;
  int *local_20 [2];
  int *local_18 [2];

  if (in_r0[0xb] == 0) {
    uVar1 = 5;
  }
  else {
    local_20[0] = in_r0;
    local_18[0] = in_r2;
    getActivityByName((QString *)local_20);
    if (local_20[0] == (int *)0x0) {
      uVar1 = 5;
    }
    else {
      (**(code **)(*local_20[0] + 0x18))
                ((QSharedPointer<spappframework::ActivityProperty> *)local_18);
      uVar1 = (**(code **)(*local_18[0] + 0x1c))();
      QSharedPointer<spappframework::ActivityProperty>::~QSharedPointer
                ((QSharedPointer<spappframework::ActivityProperty> *)local_18);
    }
    QSharedPointer<spappframework::Activity>::~QSharedPointer
              ((QSharedPointer<spappframework::Activity> *)local_20);
  }
  return uVar1;
}
