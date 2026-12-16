// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、android::RefBase::RefBase、FUN_0001aab8、pthread_mutex_init、android::SortedVectorImpl::SortedVectorImpl，使用字符串 "WifiManagerImpl"，并访问全局量 DAT_0003e1a4，读写参数对象字段。
// 名称：FUN_0001ca70
// 地址：0x1ca70
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001c93c) */
/* WARNING: Removing unreachable block (ram,0x0001c924) */
/* WARNING: Removing unreachable block (ram,0x0001ca34) */
/* WARNING: Removing unreachable block (ram,0x0001c91a) */
/* WARNING: Removing unreachable block (ram,0x0001c930) */
/* WARNING: Removing unreachable block (ram,0x0001c948) */

undefined4 * FUN_0001ca70(undefined4 *param_1)

{
  void *pvVar1;
  undefined1 auStack_38 [24];

  android::RefBase::RefBase((RefBase *)(param_1 + 0x14));
  *param_1 = &DAT_0003e1a4;
  param_1[0x16] = &DAT_0003e1cc;
  param_1[0x17] = &DAT_0003e1f4;
  FUN_0001aab8(param_1,&PTR_DAT_0003e594);
  *param_1 = &PTR_FUN_0001cc48_1_0003e5ec;
  *param_1 = &PTR_FUN_0001cc48_1_0003e5ec;
  param_1[0x14] = &PTR_LAB_0001cc50_1_0003e68c;
  *param_1 = &PTR_FUN_0001cc48_1_0003e5ec;
  param_1[0x16] = &PTR_LAB_0001cc50_1_0003e6c8;
  param_1[0x17] = &PTR_LAB_0001cc50_1_0003e734;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 2),(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(param_1 + 8),0x1c,0);
  param_1[0x11] = param_1 + 0xf;
  param_1[0x12] = param_1 + 0xf;
  param_1[8] = &PTR_FUN_0001a49c_1_0003e3c4;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  FUN_00017c9c(auStack_38,"WifiManagerImpl","WifiManagerImpl","WifiManagerImpl",0);
  pvVar1 = operator_new(0x78);
  FUN_00022e14();
  param_1[1] = pvVar1;
  android::VectorImpl::clear();
  FUN_00017d80(auStack_38);
  return param_1;
}
