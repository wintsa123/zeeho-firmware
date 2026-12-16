// 功能：实现 GL_MutexDelete：清理、释放相关资源或注销对象；调用 logsystem_get_level、puts、pthread_mutex_lock、pthread_mutex_unlock、pthread_mutex_destroy，使用字符串 "[Bt_Stack][gsl_mutex]mutex id is null"，并访问全局量 LAB_000125d2，根据条件分支处理。
// 名称：GL_MutexDelete
// 地址：0x125a8
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void GL_MutexDelete(void *param_1)

{
  uint uVar1;
  pthread_mutex_t *__mutex;

  if (param_1 == (void *)0x0) {
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) {
      return;
    }
    puts("[Bt_Stack][gsl_mutex]mutex id is null");
    return;
  }
  __mutex = (pthread_mutex_t *)((int)param_1 + 0x3c);
  if (*(int *)((int)param_1 + 0x54) == 0) {
    pthread_mutex_lock(__mutex);
    *(undefined4 *)((int)param_1 + 0x58) = 0;
    *(undefined4 *)((int)param_1 + 0x5c) = 0;
  }
  else {
    if (*(int *)((int)param_1 + 0x54) != 1) goto LAB_000125d2;
    pthread_mutex_lock(__mutex);
    if (*(int *)((int)param_1 + 0x58) != 0) {
      pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0x24));
    }
    *(undefined4 *)((int)param_1 + 0x58) = 0;
    *(undefined4 *)((int)param_1 + 0x5c) = 0;
  }
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0x24));
  pthread_mutex_unlock(__mutex);
LAB_000125d2:
  pthread_mutex_destroy(__mutex);
  free(param_1);
  return;
}
