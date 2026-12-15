// 功能：ActivityManagerImpl：读取 ActivitySpecialInfo。
// 名称：getActivitySpecialInfo
// 地址：0x41fa0db8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::getActivitySpecialInfo(QString const&,
   spappframework::ACTIVITY_INFO_TYPE) */

undefined4 *
spappframework::ActivityManagerImpl::getActivitySpecialInfo
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *local_38 [2];
  int *local_30 [2];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;

  local_20 = 0x80000000;
  local_28 = 0;
  getActivityByName((QString *)local_38);
  if (local_38[0] != (int *)0x0) {
    (**(code **)(*local_38[0] + 0x18))((QSharedPointer<spappframework::ActivityProperty> *)local_30)
    ;
    if (local_30[0] != (int *)0x0) {
      (**(code **)(*local_30[0] + 0x2c))(param_1,local_30[0],param_4);
      QSharedPointer<spappframework::ActivityProperty>::~QSharedPointer
                ((QSharedPointer<spappframework::ActivityProperty> *)local_30);
      goto LAB_41fa0e0e;
    }
    QSharedPointer<spappframework::ActivityProperty>::~QSharedPointer
              ((QSharedPointer<spappframework::ActivityProperty> *)local_30);
  }
  *param_1 = local_28;
  param_1[1] = uStack_24;
  param_1[2] = local_20;
  local_28 = 0;
  local_20 = 0x80000000;
LAB_41fa0e0e:
  QSharedPointer<spappframework::Activity>::~QSharedPointer
            ((QSharedPointer<spappframework::Activity> *)local_38);
  QVariant::~QVariant((QVariant *)&local_28);
  return param_1;
}
