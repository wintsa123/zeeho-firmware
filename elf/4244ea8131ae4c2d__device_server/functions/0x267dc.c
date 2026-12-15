// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::VectorImpl::clear、PropertyClose、FUN_00023718、android::String8::~String8、FUN_000267c0，操作全局量 DAT_00042900，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000267dc
// 地址：0x267dc
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_000267dc(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;

  if (param_2 == 0) {
    puVar2 = (undefined *)*param_3;
  }
  else {
    puVar2 = &DAT_00042900;
  }
  *param_1 = puVar2;
  if (param_2 == 0) {
    puVar1 = (undefined *)param_3[1];
    iVar3 = *(int *)(puVar2 + -0x14);
  }
  else {
    iVar3 = 0;
    puVar1 = &DAT_00042900;
  }
  *(undefined **)((int)param_1 + iVar3) = puVar1;
  android::VectorImpl::clear();
  if (param_1[0x2d] != 0) {
    PropertyClose();
  }
  FUN_00023718(param_1 + 0x28);
  android::String8::~String8((String8 *)(param_1 + 0x27));
  android::String8::~String8((String8 *)(param_1 + 0x26));
  android::String8::~String8((String8 *)(param_1 + 0x25));
  FUN_000267c0(param_1 + 0x24);
  FUN_0001836c(param_1 + 0x23);
  FUN_000232fe(param_1 + 0x22);
  FUN_000193ca(param_1 + 0x21);
  FUN_00023664(param_1 + 0x1c);
  FUN_00023664(param_1 + 0x17);
  FUN_00023628(param_1 + 0x12);
  FUN_00023628(param_1 + 0xd);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 7));
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 1));
  return param_1;
}
