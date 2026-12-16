// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 android::SortedVectorImpl::SortedVectorImpl、pthread_mutex_init、android::RefBase::incStrong、android::RefBase::decStrong，操作全局量 PTR_FUN_0001d530_1_0003eadc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001d5c4
// 地址：0x1d5c4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001d5c4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int *piVar2;

  param_1[2] = 0;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(param_1 + 3),8,0);
  param_1[3] = &PTR_FUN_0001d530_1_0003eadc;
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 8),(pthread_mutexattr_t *)0x0);
  piVar2 = (int *)*param_4;
  *param_1 = param_2;
  param_1[1] = param_3;
  if (piVar2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  param_1[2] = piVar2;
  return param_1;
}
