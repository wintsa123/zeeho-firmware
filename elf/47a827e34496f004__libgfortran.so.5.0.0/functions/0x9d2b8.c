// 功能：在互斥锁保护下等待条件变量通知。
// 名称：FUN_0009d2b8
// 地址：0x9d2b8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

char FUN_0009d2b8(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  pthread_mutex_t *__mutex_00;

  if (param_2 != 0) {
    if (param_1 == 0) {
      param_1 = *(int *)(param_2 + 0x14c);
    }
    cVar1 = *(char *)(param_2 + 0x150);
    if (cVar1 == '\0') {
      __mutex_00 = (pthread_mutex_t *)(param_2 + 0x18);
      pthread_mutex_lock(__mutex_00);
      if (*(int *)(param_2 + 0x38) < param_3) {
        *(int *)(param_2 + 0x38) = param_3;
      }
      pthread_mutex_unlock(__mutex_00);
      pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x9c));
      *(undefined4 *)(param_2 + 0x98) = 1;
      pthread_cond_broadcast((pthread_cond_t *)(param_2 + 0xb8));
      pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x9c));
      pthread_mutex_lock(__mutex_00);
      __mutex = (pthread_mutex_t *)(param_2 + 0x4c);
      pthread_mutex_lock(__mutex);
      if (((*(int *)(param_2 + 0x48) == 0) && (*(int *)(param_2 + 0x3c) < *(int *)(param_2 + 0x38)))
         && (*(char *)(param_2 + 0x30) == '\0')) {
        pthread_mutex_unlock(__mutex_00);
        while (iVar2 = pthread_cond_wait((pthread_cond_t *)(param_2 + 0x68),__mutex), iVar2 == 0) {
          pthread_mutex_lock(__mutex_00);
          if ((*(int *)(param_2 + 0x38) <= *(int *)(param_2 + 0x3c)) ||
             (*(char *)(param_2 + 0x30) != '\0')) goto code_r0x0009d38e;
          pthread_mutex_unlock(__mutex_00);
        }
      }
      else {
code_r0x0009d38e:
        pthread_mutex_unlock(__mutex_00);
      }
      *(undefined4 *)(param_2 + 0x48) = 0;
      pthread_mutex_unlock(__mutex);
      pthread_mutex_lock(__mutex_00);
      cVar1 = *(char *)(param_2 + 0x150);
      if (cVar1 != '\0') {
        FUN_0009ce9c(param_1,param_2);
      }
      pthread_mutex_unlock(__mutex_00);
      return cVar1;
    }
    if (*(int *)(param_2 + 0x154) < param_3) {
      FUN_0009ce9c(param_1,param_2,param_3,*(int *)(param_2 + 0x154),param_4);
      return cVar1;
    }
  }
  return '\0';
}
