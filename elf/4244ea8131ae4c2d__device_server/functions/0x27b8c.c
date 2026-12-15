// 功能：内部函数：中止执行流程或报告断言失败；调用 block、__assert_fail、FileSystemObserver::~FileSystemObserver、android::VectorImpl::clear、FUN_00027aae，使用字符串 "observer"，并访问全局量 DAT_00042ddc，根据条件分支处理。
// 名称：FUN_00027b8c
// 地址：0x27b8c
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00027aea) */
/* WARNING: Removing unreachable block (ram,0x00027af0) */

undefined4 * FUN_00027b8c(undefined4 *param_1)

{
  int *piVar1;
  pthread_mutex_t *__mutex;

  *param_1 = &DAT_00042ddc;
  __mutex = (pthread_mutex_t *)param_1[1];
  param_1[2] = &PTR_LAB_00027b94_1_00042e00;
  if (__mutex == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("observer","FileSystemObserver.cpp",0xed,
                  "virtual FileSystemObserver::~FileSystemObserver()");
  }
  android::VectorImpl::clear();
  FUN_00027aae((int)__mutex + 0x2c,0);
  piVar1 = *(int **)((int)__mutex + 0x2c);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0x10) + (int)piVar1));
  }
  FUN_00027068(__mutex + 1);
  pthread_mutex_destroy(__mutex);
  operator_delete(__mutex,0x30);
  android::RefBase::~RefBase((RefBase *)(param_1 + 2));
  return param_1;
}
