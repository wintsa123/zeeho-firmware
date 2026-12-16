// 功能：实现 fusion_ref_zero_lock：执行同步、等待或加解锁操作；调用 direct_mutex_lock、direct_mutex_unlock、direct_gettid、pthread_cond_wait、__errno_location，操作全局量 LAB_00015b12，根据条件分支处理，包含循环遍历。
// 名称：fusion_ref_zero_lock
// 地址：0x15ad0
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_ref_zero_lock(int *param_1)

{
  int iVar1;
  int *piVar2;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 0xe);
  direct_mutex_lock(__mutex);
  while ((char)param_1[0x14] == '\0') {
    while( true ) {
      if (param_1[0x15] != 0) {
        direct_mutex_unlock(__mutex);
        return 0x192fa3b4;
      }
      if (*param_1 == 0) {
        iVar1 = direct_gettid();
        param_1[0x15] = iVar1;
        direct_mutex_unlock(__mutex);
        return 0;
      }
      iVar1 = pthread_cond_wait((pthread_cond_t *)(param_1 + 2),__mutex);
      if (iVar1 == 0) break;
      piVar2 = __errno_location();
      errno2result(*piVar2);
      if ((char)param_1[0x14] != '\0') goto LAB_00015b12;
    }
  }
LAB_00015b12:
  direct_mutex_unlock(__mutex);
  return 0x192fa3bd;
}
