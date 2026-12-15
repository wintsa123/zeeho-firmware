// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：handler_post
// 地址：0x170c9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 handler_post(int param_1,int param_2)

{
  undefined4 uVar1;
  pthread_mutex_t *__mutex;

  if (param_2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    __mutex = (pthread_mutex_t *)(param_1 + 0x40);
    pthread_mutex_lock(__mutex);
    if (*(char *)(param_1 + 0x68) == '\0') {
      uVar1 = 0xffffffff;
      ecLog(1,3,&DAT_0029ecec,"[handler]handler_post  not runn");
      pthread_mutex_unlock(__mutex);
    }
    else {
      uVar1 = ecQueue_put(*(undefined4 *)(param_1 + 0x58),param_2);
      pthread_mutex_unlock(__mutex);
      pthread_cond_signal((pthread_cond_t *)(param_1 + 0x10));
    }
  }
  return uVar1;
}
