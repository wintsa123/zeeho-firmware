// 功能：创建 Handler2。
// 名称：createHandler2
// 地址：0x170e68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 *
createHandler2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6)

{
  undefined4 *__ptr;
  int iVar1;

  __ptr = calloc(0x80,1);
  __ptr[0x1d] = param_3;
  __ptr[0x1e] = param_4;
  __ptr[0x17] = param_6;
  __ptr[0x18] = param_2;
  *(undefined1 *)(__ptr + 0x1a) = 0;
  __ptr[0x19] = param_5;
  __ptr[0x1b] = 0;
  *(undefined1 *)(__ptr + 0x1c) = 0;
  if (param_1 == 0) {
    iVar1 = ecQueue_create(0);
    __ptr[0x16] = iVar1;
  }
  else {
    iVar1 = ecQueue_create_limited(0,param_1);
    __ptr[0x16] = iVar1;
  }
  if (iVar1 == 0) {
    ecLog(1,4,"ERROR","[handler]createHandler2 ecQueue_create failed");
    free(__ptr);
    __ptr = (undefined4 *)0x0;
  }
  else {
    pthread_mutex_init((pthread_mutex_t *)(__ptr + 0x10),(pthread_mutexattr_t *)0x0);
    pthread_cond_init((pthread_cond_t *)(__ptr + 4),(pthread_condattr_t *)0x0);
    *__ptr = handler_start;
    __ptr[1] = handler_stop;
    __ptr[2] = handler_clearQueue;
    __ptr[3] = handler_post;
  }
  return __ptr;
}
