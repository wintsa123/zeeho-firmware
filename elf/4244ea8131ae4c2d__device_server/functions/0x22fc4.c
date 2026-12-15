// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::RefBase::RefBase、FUN_00022a30、pthread_mutex_init、FUN_00022f40、operator_new，使用字符串 "VolumeManagerQueue"，并访问全局量 DAT_000425c0，根据条件分支处理。
// 名称：FUN_00022fc4
// 地址：0x22fc4
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_00022fc4(int *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  void *pvVar1;
  MessageQueue *this;
  undefined **ppuVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  sp asStack_34 [4];
  undefined1 auStack_30 [12];

  if (param_2 == 0) {
    ppuVar4 = (undefined **)*param_3;
  }
  else {
    android::RefBase::RefBase((RefBase *)(param_1 + 0xb));
    param_1[0xb] = (int)&DAT_000425c0;
    *param_1 = (int)&PTR___cxa_pure_virtual_00042580;
    FUN_00022a30(param_1,&PTR_PTR_00040998);
    ppuVar4 = &PTR_LAB_000228a8_1_000426b4;
  }
  *param_1 = (int)ppuVar4;
  if (param_2 == 0) {
    ppuVar2 = (undefined **)param_3[1];
    puVar5 = ppuVar4[-0xe];
  }
  else {
    puVar5 = (undefined *)0x0;
    ppuVar2 = &PTR_LAB_000228a8_1_000426b4;
  }
  *(undefined ***)((int)param_1 + (int)puVar5) = ppuVar2;
  if (param_2 == 0) {
    ppuVar4 = (undefined **)param_3[2];
    iVar3 = *(int *)(*param_1 + -0x30);
  }
  else {
    iVar3 = 0;
    ppuVar4 = &PTR_LAB_000228a8_1_000426b4;
  }
  *(undefined ***)((int)param_1 + iVar3) = ppuVar4;
  if (param_2 == 0) {
    ppuVar4 = (undefined **)param_3[3];
    iVar3 = *(int *)(*param_1 + -0xc);
  }
  else {
    iVar3 = 0x2c;
    ppuVar4 = &PTR_LAB_00023270_1_000426f8;
  }
  *(undefined ***)((int)param_1 + iVar3) = ppuVar4;
  param_1[1] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 2),(pthread_mutexattr_t *)0x0);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  FUN_00022f40(auStack_30,param_1);
  pvVar1 = operator_new(0x14);
  FUN_000229d4(pvVar1,auStack_30);
  FUN_00022f62(asStack_34,pvVar1);
  this = operator_new(0x88);
  service_utils::MessageQueue::MessageQueue(this,asStack_34,100,"VolumeManagerQueue");
  FUN_00019438(param_1 + 8,this);
  android::sp<android::MessageHandler>::~sp((sp<android::MessageHandler> *)asStack_34);
  FUN_00022b6c(auStack_30);
  pvVar1 = operator_new(0x10);
  FUN_00026d2e(pvVar1,param_4);
  FUN_00022f94(param_1 + 9,pvVar1);
  return param_1;
}
