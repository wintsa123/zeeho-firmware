// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_THREAD_get_current_id、FUN_00065f4c、clock_gettime、gettimeofday、time，根据条件分支处理。
// 名称：FUN_00133e7c
// 地址：0x133e7c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00133e7c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  timespec local_30;
  pthread_t local_28;
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;

  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_20 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iStack_1c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar2 = 0;
  local_28 = 0;
  local_28 = CRYPTO_THREAD_get_current_id();
  iVar1 = FUN_00065f4c();
  if (iVar1 == 0) {
    iVar1 = clock_gettime(7,&local_30);
    if ((iVar1 == 0) ||
       (iVar1 = gettimeofday((timeval *)&local_30,(__timezone_ptr_t)0x0), iVar1 == 0)) {
      iVar2 = local_30.tv_sec + (local_30.tv_nsec >> 0x1f);
      iVar1 = local_30.tv_nsec;
    }
    else {
      iVar1 = time((time_t *)0x0);
      iVar2 = iVar1 >> 0x1f;
    }
  }
  local_20 = iVar1;
  iStack_1c = iVar2;
  FUN_00133368(param_1,&local_28,0x10,0);
  return;
}
