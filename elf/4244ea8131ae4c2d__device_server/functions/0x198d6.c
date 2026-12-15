// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、android::RefBase::RefBase、FUN_00018944、pthread_mutex_init、android::VectorImpl::VectorImpl，使用字符串 "DeviceManagerQueue"，并访问全局量 DAT_0004101c，根据条件分支处理。
// 名称：FUN_000198d6
// 地址：0x198d6
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001969e) */
/* WARNING: Removing unreachable block (ram,0x0001989a) */
/* WARNING: Removing unreachable block (ram,0x00019692) */
/* WARNING: Removing unreachable block (ram,0x000196ac) */

undefined4 * FUN_000198d6(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  MessageQueue *this;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *local_44;
  String8 aSStack_38 [4];
  sp asStack_34 [4];
  undefined1 auStack_30 [12];

  android::RefBase::RefBase((RefBase *)(param_1 + 0x10));
  param_1[0x10] = &DAT_0004101c;
  *param_1 = &PTR___cxa_pure_virtual_00040fdc;
  FUN_00018944(param_1,&PTR_PTR_00040938);
  *param_1 = &PTR_FUN_000187bc_1_00041110;
  *param_1 = &PTR_FUN_000187bc_1_00041110;
  *param_1 = &PTR_FUN_000187bc_1_00041110;
  param_1[0x10] = &PTR_LAB_000195a8_1_0004115c;
  param_1[1] = 0;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 2),(pthread_mutexattr_t *)0x0);
  android::VectorImpl::VectorImpl((VectorImpl *)(param_1 + 8),4,0);
  param_1[0xd] = 0;
  param_1[8] = &PTR_FUN_00018570_1_00040d54;
  piVar2 = (int *)param_1[1];
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  piVar2 = (int *)*param_2;
  param_1[1] = 0;
  if (piVar2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  piVar3 = (int *)param_1[0xd];
  if (piVar3 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
  }
  param_1[0xd] = piVar2;
  FUN_000193e4(auStack_30,param_1);
  pvVar1 = operator_new(0x14);
  FUN_00018efc(pvVar1,auStack_30);
  FUN_00019406(asStack_34,pvVar1);
  this = operator_new(0x88);
  service_utils::MessageQueue::MessageQueue(this,asStack_34,100,"DeviceManagerQueue");
  FUN_00019438(param_1 + 0xe,this);
  android::sp<android::MessageHandler>::~sp((sp<android::MessageHandler> *)asStack_34);
  FUN_00018bd8(auStack_30);
  android::String8::String8(aSStack_38);
  local_44 = &DAT_000435cc;
  while (*local_44 != 0) {
    android::String8::setTo((char *)aSStack_38);
    uVar4 = param_1[0xd];
    FUN_000193e4(auStack_30,param_1);
    pvVar1 = operator_new(0x14);
    FUN_00018f64(pvVar1,auStack_30);
    FUN_00019604(asStack_34,pvVar1);
    FUN_0001a19c(uVar4,aSStack_38,asStack_34);
    FUN_00019636(asStack_34);
    FUN_00018bd8(auStack_30);
    local_44 = local_44 + 1;
  }
  android::String8::~String8(aSStack_38);
  return param_1;
}
