// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::RefBase::RefBase、android::String8::String8、pthread_mutex_init，操作全局量 PTR_FUN_000192bc_1_0003de04、PTR_LAB_000192c4_1_0003de28，读写参数对象字段，返回处理结果。
// 名称：FUN_00017dcc
// 地址：0x17dcc
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017dcc(undefined4 *param_1,undefined4 *param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 0xc));
  *param_1 = &PTR_FUN_000192bc_1_0003de04;
  param_1[0xc] = &PTR_LAB_000192c4_1_0003de28;
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  param_1[4] = 0;
  android::String8::String8((String8 *)(param_1 + 5));
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 6),(pthread_mutexattr_t *)0x0);
  return param_1;
}
