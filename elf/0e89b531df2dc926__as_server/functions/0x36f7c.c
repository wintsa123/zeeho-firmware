// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：FUN_00036f7c
// 地址：0x36f7c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00036f7c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)*param_1;
  pthread_mutex_lock(__mutex);
  iVar1 = FUN_00036b68(param_1[7],param_2,param_1 + 9);
  if (iVar1 == 5) {
    FUN_000368b0(param_1[7],0);
  }
  pthread_cond_signal((pthread_cond_t *)param_1[1]);
  if (iVar1 - 7U < 2) {
    uVar2 = 0xb;
  }
  else {
    uVar2 = 0;
  }
  pthread_mutex_unlock(__mutex);
  return uVar2;
}
