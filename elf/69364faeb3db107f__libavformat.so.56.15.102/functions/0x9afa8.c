// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：FUN_0009afa8
// 地址：0x9afa8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0009afa8(int param_1)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  int aiStack_2c [2];

  iVar4 = *(int *)(param_1 + 8);
  __mutex = (pthread_mutex_t *)(iVar4 + 0xc0);
  pthread_setcancelstate(1,aiStack_2c);
  pthread_mutex_lock(__mutex);
  iVar1 = ff_socket_nonblock(*(undefined4 *)(iVar4 + 4),0);
  if (iVar1 < 0) {
    av_log(param_1,0x10,"Failed to set blocking mode");
    *(undefined4 *)(iVar4 + 0xb8) = 0xfffffffb;
  }
  else {
    do {
      while( true ) {
        pthread_mutex_unlock(__mutex);
        pthread_setcancelstate(0,aiStack_2c);
        sVar2 = recv(*(int *)(iVar4 + 4),(void *)(iVar4 + 0x110),0x10000,0);
        pthread_setcancelstate(1,aiStack_2c);
        pthread_mutex_lock(__mutex);
        if (sVar2 < 0) break;
        *(ssize_t *)(iVar4 + 0x10c) = sVar2;
        iVar1 = av_fifo_space(*(undefined4 *)(iVar4 + 0xb4));
        if (sVar2 + 3 < iVar1) {
          av_fifo_generic_write(*(undefined4 *)(iVar4 + 0xb4),iVar4 + 0x10c,sVar2 + 4,0);
          pthread_cond_signal((pthread_cond_t *)(iVar4 + 0xd8));
        }
        else {
          if (*(int *)(iVar4 + 0x24) == 0) {
            av_log(param_1,0x10,
                   "Circular buffer overrun. To avoid, increase fifo_size URL option. To survive in such case, use overrun_nonfatal option\n"
                  );
            *(undefined4 *)(iVar4 + 0xb8) = 0xfffffffb;
            goto LAB_0009b026;
          }
          av_log(param_1,0x18,"Circular buffer overrun. Surviving due to overrun_nonfatal option\n")
          ;
        }
      }
      piVar3 = __errno_location();
      iVar1 = *piVar3;
    } while (iVar1 == 0xb || iVar1 == 4);
    *(int *)(iVar4 + 0xb8) = -iVar1;
  }
LAB_0009b026:
  pthread_cond_signal((pthread_cond_t *)(iVar4 + 0xd8));
  pthread_mutex_unlock(__mutex);
  return 0;
}
