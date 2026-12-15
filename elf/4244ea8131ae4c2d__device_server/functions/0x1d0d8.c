// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 android::RefBase::RefBase、FUN_0001bf98、pthread_mutex_init、android::String8::String8、FUN_0001d03c，使用字符串 "UsbManagerQueue"，并访问全局量 DAT_00041b1c，根据条件分支处理。
// 名称：FUN_0001d0d8
// 地址：0x1d0d8
// 组件：device_server
// 反编译器：Ghidra 12.2

int * FUN_0001d0d8(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  void *pvVar1;
  MessageQueue *this;
  undefined4 *puVar2;
  undefined **ppuVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  int *piVar7;
  int *piVar8;
  char *pcVar9;
  undefined1 auStack_30 [4];
  sp asStack_2c [8];

  if (param_2 == 0) {
    ppuVar5 = (undefined **)*param_3;
  }
  else {
    android::RefBase::RefBase((RefBase *)(param_1 + 0x1e));
    param_1[0x1e] = (int)&DAT_00041b1c;
    *param_1 = (int)&PTR___cxa_pure_virtual_00041a68;
    FUN_0001bf98(param_1,&PTR_PTR_00040964);
    ppuVar5 = &PTR_LAB_0001bbe8_1_00041d6c;
  }
  *param_1 = (int)ppuVar5;
  if (param_2 == 0) {
    ppuVar3 = (undefined **)param_3[1];
    puVar6 = ppuVar5[-0x2b];
  }
  else {
    puVar6 = (undefined *)0x0;
    ppuVar3 = &PTR_LAB_0001bbe8_1_00041d6c;
  }
  *(undefined ***)((int)param_1 + (int)puVar6) = ppuVar3;
  if (param_2 == 0) {
    ppuVar5 = (undefined **)param_3[2];
    iVar4 = *(int *)(*param_1 + -0xa4);
  }
  else {
    iVar4 = 0;
    ppuVar5 = &PTR_LAB_0001bbe8_1_00041d6c;
  }
  *(undefined ***)((int)param_1 + iVar4) = ppuVar5;
  if (param_2 == 0) {
    ppuVar5 = (undefined **)param_3[3];
    iVar4 = *(int *)(*param_1 + -0xc);
  }
  else {
    iVar4 = 0x78;
    ppuVar5 = &PTR_LAB_0001cfe0_1_00041e38;
  }
  *(undefined ***)((int)param_1 + iVar4) = ppuVar5;
  param_1[1] = 0;
  param_1[2] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 3),(pthread_mutexattr_t *)0x0);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x14] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x15),(pthread_mutexattr_t *)0x0);
  param_1[0x1b] = 0;
  android::String8::String8((String8 *)(param_1 + 0x1c));
  *(undefined1 *)(param_1 + 0x1d) = 1;
  param_1[0xf] = 0;
  FUN_0001d03c(auStack_30,param_1);
  pvVar1 = operator_new(0x10);
  FUN_0001cdbc(pvVar1,auStack_30);
  FUN_0001d058(asStack_2c,pvVar1);
  this = operator_new(0x88);
  service_utils::MessageQueue::MessageQueue(this,asStack_2c,100,"UsbManagerQueue");
  android::RefBase::incStrong(this + *(int *)(*(int *)this + -0x10));
  piVar7 = (int *)param_1[10];
  if (piVar7 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar7 + -0x10) + (int)piVar7));
  }
  param_1[10] = (int)this;
  android::sp<android::MessageHandler>::~sp((sp<android::MessageHandler> *)asStack_2c);
  FUN_0001c634(auStack_30);
  piVar7 = operator_new(0x10);
  FUN_00021870();
  android::RefBase::incStrong((void *)(*(int *)(*piVar7 + -0xc) + (int)piVar7));
  piVar8 = (int *)param_1[0xb];
  if (piVar8 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar8 + -0xc) + (int)piVar8));
  }
  param_1[0xb] = (int)piVar7;
  FUN_0001d03c(auStack_30,param_1);
  pvVar1 = operator_new(0x10);
  FUN_0001caac(pvVar1,auStack_30);
  FUN_0001d08a(asStack_2c,pvVar1);
  FUN_00020b08(piVar7,asStack_2c);
  FUN_0001d0bc(asStack_2c);
  FUN_0001c634(auStack_30);
  piVar7 = operator_new(0x14);
  FUN_0001f6aa(piVar7,param_1 + 0xb);
  android::RefBase::incStrong((void *)(*(int *)(*piVar7 + -0xc) + (int)piVar7));
  piVar8 = (int *)param_1[0xc];
  if (piVar8 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar8 + -0xc) + (int)piVar8));
  }
  param_1[0xc] = (int)piVar7;
  puVar2 = operator_new(0x14);
  android::RefBase::RefBase((RefBase *)(puVar2 + 3));
  *puVar2 = &PTR_FUN_0001c558_1_00041670;
  puVar2[3] = &PTR_LAB_0001c560_1_00041698;
  *(undefined1 *)(puVar2 + 1) = 0;
  puVar2[2] = 0;
  android::RefBase::incStrong(puVar2 + 3);
  piVar7 = (int *)param_1[9];
  if (piVar7 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar7 + -0xc) + (int)piVar7));
  }
  param_1[9] = (int)puVar2;
  piVar7 = (int *)*param_4;
  if (piVar7 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar7 + -0xc) + (int)piVar7));
  }
  piVar8 = (int *)param_1[0xd];
  if (piVar8 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar8 + -0xc) + (int)piVar8));
  }
  param_1[0xd] = (int)piVar7;
  FUN_0001d03c(asStack_2c,param_1);
  piVar7 = operator_new(0x10);
  FUN_0001c984(piVar7,asStack_2c);
  android::RefBase::incStrong((void *)(*(int *)(*piVar7 + -0xc) + (int)piVar7));
  piVar8 = (int *)param_1[0xe];
  if (piVar8 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar8 + -0xc) + (int)piVar8));
  }
  param_1[0xe] = (int)piVar7;
  FUN_0001c634(asStack_2c);
  service_utils::UeventObserver::add((sp *)param_1[0xd]);
  param_1[0x10] = 2;
  iVar4 = access("/sys/module/sp_dummy/parameters",4);
  if (iVar4 == 0) {
    iVar4 = symlink("/sys/module/sp_dummy/parameters","/tmp/usb_module_parameters_dir_link");
    if (iVar4 == 0) goto LAB_0001d3c0;
    pcVar9 = "/sys/module/sp_dummy/parameters";
  }
  else {
    iVar4 = access("/sys/module/usbcore/parameters",4);
    if (iVar4 != 0) {
      __android_log_print(6,"UsbManagerImpl","usb module not found, startup failed!");
      goto LAB_0001d3c0;
    }
    iVar4 = symlink("/sys/module/usbcore/parameters","/tmp/usb_module_parameters_dir_link");
    if (iVar4 == 0) goto LAB_0001d3c0;
    pcVar9 = "/sys/module/usbcore/parameters";
  }
  __android_log_print(6,"UsbManagerImpl","Create tmp usb module parameters failed (%s==>%s)",pcVar9,
                      "/tmp/usb_module_parameters_dir_link");
LAB_0001d3c0:
  FUN_0001bd88(param_1,1);
  FUN_0001bd88(param_1,4,0);
  return param_1;
}
