// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、android::RefBase::RefBase、operator_new、pthread_mutex_init、android::SortedVectorImpl::SortedVectorImpl，操作全局量 DAT_00042ddc、PTR_LAB_00027b94_1_00042e00，读写参数对象字段，返回处理结果。
// 名称：FUN_000272cc
// 地址：0x272cc
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00027166) */
/* WARNING: Removing unreachable block (ram,0x00027100) */

undefined4 * FUN_000272cc(undefined4 *param_1)

{
  uint uVar1;
  pthread_mutex_t *__mutex;

  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &DAT_00042ddc;
  param_1[2] = &PTR_LAB_00027b94_1_00042e00;
  __mutex = operator_new(0x30);
  uVar1 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  (__mutex->__data).__lock = 0;
  (__mutex->__data).__count = uVar1;
  (__mutex->__data).__owner = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  (__mutex->__data).__kind = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  (__mutex->__data).__nusers = 0;
  (__mutex->__data).field5_0x14.__spins = uVar1;
  __mutex[1].__data.__lock = 0;
  *(uint *)((int)__mutex + 0x1c) = uVar1;
  *(undefined4 *)((int)__mutex + 0x20) = 0;
  *(uint *)((int)__mutex + 0x24) = uVar1;
  *(undefined4 *)((int)__mutex + 0x28) = 0;
  *(uint *)((int)__mutex + 0x2c) = uVar1;
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)&__mutex[1].__data,8,0);
  param_1[1] = &__mutex->__data;
  __mutex[1].__data.__lock = (int)&PTR_FUN_00027068_1_00042d94;
  *(undefined4 *)((int)__mutex + 0x2c) = 0;
  return param_1;
}
