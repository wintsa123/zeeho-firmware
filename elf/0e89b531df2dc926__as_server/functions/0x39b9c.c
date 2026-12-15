// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003a7c0、exit、shutdown、close、FUN_0003ae74，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00039b9c
// 地址：0x39b9c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00039b9c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  pthread_mutex_t *__mutex;

  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioListener.cpp","stall",0x288,
                 "skt is null\n");
    uVar2 = 4;
  }
  else {
    *puVar3 = 1;
    iVar1 = (**(code **)(*(int *)puVar3[0x2a] + 8))();
    if (iVar1 != 0) {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"linux/AudioListener.cpp","stall",0x28e,
                   "listener exit fail\n");
    }
    if ((int)puVar3[3] < 0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"linux/AudioListener.cpp","stall",0x291,
                   "0 <= als->skt_fd\n");
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    shutdown(puVar3[3],2);
    close(puVar3[3]);
    iVar1 = FUN_0003ae74(puVar3[0x2a]);
    if (iVar1 != 0) {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"linux/AudioListener.cpp","stall",0x299,
                   "listener ext fail\n");
    }
    if ((int *)puVar3[0x2a] != (int *)0x0) {
      (**(code **)(*(int *)puVar3[0x2a] + 4))();
    }
    __mutex = (pthread_mutex_t *)puVar3[0x2b];
    puVar3[0x2a] = 0;
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_destroy(__mutex);
      operator_delete(__mutex,0x18);
    }
    puVar3[0x2b] = 0;
    free(*(void **)(param_1 + 8));
    uVar2 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return uVar2;
}
