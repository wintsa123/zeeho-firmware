// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_00020f8e、android::Parcel::readStrongBinder、operator_new、FUN_00020d90，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00021314
// 地址：0x21314
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00021314(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  pthread_mutex_t *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  sp<android::IBinder> asStack_2c [8];

  if (param_2 == 2) {
    local_3c = (pthread_mutex_t *)(*(int *)(param_1 + 4) + 8);
    pthread_mutex_lock(local_3c);
    iVar1 = FUN_00020f8e(*(int *)(param_1 + 4) + 0x20,param_5);
    if (iVar1 < 0) {
      android::Parcel::readStrongBinder();
      piVar2 = operator_new(0x14);
      FUN_00020d90(piVar2,*(undefined4 *)(param_1 + 4),param_5);
      local_34 = piVar2;
      android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
      pcVar4 = *(code **)(*local_38 + 0x18);
      local_30 = local_34;
      if (local_34 != (int *)0x0) {
        android::RefBase::incStrong((void *)(*(int *)(*local_34 + -0xc) + (int)local_34));
      }
      (*pcVar4)(local_38,(sp<android::IBinder::DeathRecipient> *)&local_30,0);
      android::sp<android::IBinder::DeathRecipient>::~sp
                ((sp<android::IBinder::DeathRecipient> *)&local_30);
      iVar1 = *(int *)(param_1 + 4);
      local_30 = (int *)param_5;
      android::sp<android::IBinder>::sp(asStack_2c,(sp *)&local_38);
      android::SortedVectorImpl::add((void *)(iVar1 + 0x20));
      android::sp<android::IBinder>::~sp(asStack_2c);
      iVar1 = *(int *)(param_1 + 4);
      local_30 = (int *)param_5;
      FUN_00021228(asStack_2c,&local_34);
      android::SortedVectorImpl::add((void *)(iVar1 + 0x34));
      FUN_000211f8(asStack_2c);
      piVar2 = *(int **)(*(int *)(param_1 + 4) + 4);
      (**(code **)(*piVar2 + 8))(piVar2,param_5);
      android::Parcel::writeInt32(param_4);
      uVar3 = 0;
      FUN_000211f8(&local_34);
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_38);
    }
    else {
      android::Parcel::writeInt32(param_4);
      uVar3 = 0xffffffff;
    }
    android::Mutex::Autolock::~Autolock((Autolock *)&local_3c);
  }
  else if (param_2 == 1) {
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 4);
    (**(code **)(*piVar2 + 0x10))(piVar2,param_3,param_4,param_5);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
