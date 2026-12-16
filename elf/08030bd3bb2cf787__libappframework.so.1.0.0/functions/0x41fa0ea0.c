// 功能：按名创建活动：查找到活动后调用虚表 +8 的创建函数，成功（返回 0）时调用 setCurActivityInfo 记录当前活动名与周期；未找到返回 -1。
// 名称：activityOnCreat
// 地址：0x41fa0ea0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::activityOnCreat(QString const&,
   spappframework::PRESENT_PERIOD) */

int spappframework::ActivityManagerImpl::activityOnCreat
              (ActivityManagerImpl *param_1,RefCount *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  RefCount *local_24;
  int *local_20;
  undefined4 uStack_1c;

  local_24 = param_2;
  local_20 = param_3;
  uStack_1c = param_4;
  getActivityByName((QString *)&local_20);
  if (local_20 == (int *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (**(code **)(*local_20 + 8))();
    if (iVar1 == 0) {
      local_24 = *(RefCount **)param_2;
      QtPrivate::RefCount::ref(local_24);
      setCurActivityInfo(param_1,(QString *)&local_24,param_3);
      QString::~QString((QString *)&local_24);
    }
  }
  QSharedPointer<spappframework::Activity>::~QSharedPointer
            ((QSharedPointer<spappframework::Activity> *)&local_20);
  return iVar1;
}
