// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00019438、android::VectorImpl::clear、android::String8::String8、android::String8::setTo、FUN_0001a238，操作全局量 PTR_FUN_000187bc_1_00041110、PTR_LAB_000195a8_1_0004115c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019468
// 地址：0x19468
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_00019468(int *param_1,int param_2,int *param_3)

{
  undefined **ppuVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  int *piVar5;
  int iStack_2c;
  int *piStack_28;

  if (param_2 == 0) {
    ppuVar3 = (undefined **)*param_3;
  }
  else {
    ppuVar3 = &PTR_FUN_000187bc_1_00041110;
  }
  *param_1 = (int)ppuVar3;
  if (param_2 == 0) {
    ppuVar1 = (undefined **)param_3[1];
    puVar4 = ppuVar3[-0xe];
  }
  else {
    puVar4 = (undefined *)0x0;
    ppuVar1 = &PTR_FUN_000187bc_1_00041110;
  }
  *(undefined ***)((int)param_1 + (int)puVar4) = ppuVar1;
  if (param_2 == 0) {
    ppuVar3 = (undefined **)param_3[2];
    iVar2 = *(int *)(*param_1 + -0x30);
  }
  else {
    iVar2 = 0;
    ppuVar3 = &PTR_FUN_000187bc_1_00041110;
  }
  *(undefined ***)((int)param_1 + iVar2) = ppuVar3;
  if (param_2 == 0) {
    ppuVar3 = (undefined **)param_3[3];
    iVar2 = *(int *)(*param_1 + -0xc);
  }
  else {
    iVar2 = 0x40;
    ppuVar3 = &PTR_LAB_000195a8_1_0004115c;
  }
  *(undefined ***)((int)param_1 + iVar2) = ppuVar3;
  iStack_2c = param_2;
  piStack_28 = param_3;
  FUN_00019438(param_1 + 0xe,0,iVar2,ppuVar3,param_1);
  android::VectorImpl::clear();
  android::String8::String8((String8 *)&iStack_2c);
  piVar5 = &DAT_000435cc;
  while (*piVar5 != 0) {
    android::String8::setTo((char *)&iStack_2c);
    FUN_0001a238(param_1[0xd],(String8 *)&iStack_2c);
    piVar5 = piVar5 + 1;
  }
  piVar5 = (int *)param_1[0xd];
  if (piVar5 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar5 + -0xc) + (int)piVar5));
  }
  param_1[0xd] = 0;
  piVar5 = (int *)param_1[1];
  if (piVar5 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar5 + -0xc) + (int)piVar5));
  }
  param_1[1] = 0;
  android::String8::~String8((String8 *)&iStack_2c);
  FUN_000193ca(param_1 + 0xe);
  FUN_00018386(param_1 + 0xd);
  FUN_00018570(param_1 + 8);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 2));
  android::sp<device::DeviceManagerNotifierItf>::~sp
            ((sp<device::DeviceManagerNotifierItf> *)(param_1 + 1));
  if (param_2 << 0x1e < 0) {
    FUN_000189c4(param_1,&PTR_PTR_00040938);
    *param_1 = (int)&PTR___cxa_pure_virtual_00040fdc;
    *(undefined **)(param_1 + 0x10) = &DAT_0004101c;
    android::RefBase::~RefBase((RefBase *)(param_1 + 0x10));
  }
  return param_1;
}
