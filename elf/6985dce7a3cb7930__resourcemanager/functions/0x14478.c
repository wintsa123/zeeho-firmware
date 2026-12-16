// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::RefBase::RefBase、android::SortedVectorImpl::SortedVectorImpl、pthread_mutex_init，操作全局量 PTR_FUN_00014ee0_1_0003d73c、PTR_LAB_00014ee8_1_0003d760，读写参数对象字段，返回处理结果。
// 名称：FUN_00014478
// 地址：0x14478
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014478(undefined4 *param_1,undefined4 *param_2)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 0xf));
  *param_1 = &PTR_FUN_00014ee0_1_0003d73c;
  param_1[0xf] = &PTR_LAB_00014ee8_1_0003d760;
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  param_1[1] = *param_2;
  param_1[2] = param_2[1];
  param_1[3] = param_2[2];
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(param_1 + 4),4,0);
  param_1[4] = &PTR_FUN_000141ac_1_0003d704;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 9),(pthread_mutexattr_t *)0x0);
  return param_1;
}
