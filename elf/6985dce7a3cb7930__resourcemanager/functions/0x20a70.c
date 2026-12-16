// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、pthread_mutex_destroy、FUN_000141e8、android::String8::~String8、FUN_00015d02，操作全局量 PTR_FUN_00020a70_1_0003f070、PTR_LAB_00020a84_1_0003f14c，读写参数对象字段，返回处理结果。
// 名称：FUN_00020a70
// 地址：0x20a70
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000209d0) */
/* WARNING: Removing unreachable block (ram,0x000209bc) */
/* WARNING: Removing unreachable block (ram,0x000209b4) */
/* WARNING: Removing unreachable block (ram,0x000209c8) */
/* WARNING: Removing unreachable block (ram,0x00020a12) */

undefined4 * FUN_00020a70(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00020a70_1_0003f070;
  param_1[0x39] = &PTR_LAB_00020a84_1_0003f14c;
  param_1[9] = &PTR_LAB_000203c8_1_0003f0cc;
  param_1[10] = &PTR_DAT_0003f100;
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x33));
  FUN_000141e8(param_1 + 0x2d);
  FUN_000141e8(param_1 + 0x28);
  android::String8::~String8((String8 *)(param_1 + 0x27));
  android::String8::~String8((String8 *)(param_1 + 0x26));
  FUN_00015d02(param_1 + 0x1d);
  FUN_000141ac(param_1 + 0x16);
  FUN_0001ef28(param_1 + 10,&PTR_PTR_0003f050);
  FUN_0001a5e0(param_1,&PTR_DAT_0003f034);
  android::RefBase::~RefBase((RefBase *)(param_1 + 0x39));
  return param_1;
}
