// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、BnInterface、android::RefBase::incStrong、sp、operator_new，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002335c
// 地址：0x2335c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

int * FUN_0002335c(int *param_1,int param_2,int *param_3,undefined4 *param_4,sp *param_5)

{
  MultiProcessNotifyDistributionManager *this;
  int iVar1;
  int iVar2;
  int *piVar3;

  if (param_2 != 0) {
    android::RefBase::RefBase((RefBase *)(param_1 + 7));
  }
  android::BnInterface<accessory::IServiceShell>::BnInterface();
  if (param_2 == 0) {
    iVar1 = *param_3;
  }
  else {
    iVar1 = 0x39464;
  }
  *param_1 = iVar1;
  if (param_2 == 0) {
    iVar2 = param_3[0xc];
    iVar1 = *(int *)(iVar1 + -0xc);
  }
  else {
    iVar1 = 0x1c;
    iVar2 = 0x394e8;
  }
  *(int *)((int)param_1 + iVar1) = iVar2;
  if (param_2 == 0) {
    iVar1 = param_3[0xd];
  }
  else {
    iVar1 = 0x39488;
  }
  param_1[1] = iVar1;
  piVar3 = (int *)*param_4;
  param_1[4] = (int)piVar3;
  if (piVar3 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
  }
  android::sp<accessory::ServiceProtocol>::sp
            ((sp<accessory::ServiceProtocol> *)(param_1 + 5),param_5);
  param_1[6] = 0;
  this = operator_new(0x4c);
  accessory::MultiProcessNotifyDistributionManager::MultiProcessNotifyDistributionManager(this);
  android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
  piVar3 = (int *)param_1[6];
  if (piVar3 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
  }
  param_1[6] = (int)this;
  (**(code **)(*(int *)param_1[4] + 0xc))((int *)param_1[4],param_1 + 6);
  return param_1;
}
