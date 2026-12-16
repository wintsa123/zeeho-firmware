// 功能：实现 GL_SemaphoreGive：处理相关业务逻辑；调用 pthread_mutex_lock、sem_getvalue、sem_post、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：GL_SemaphoreGive
// 地址：0x13174
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

uint GL_SemaphoreGive(int param_1)

{
  int iVar1;
  uint uVar2;
  int local_14;

  local_14 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x24) == 0)) {
    uVar2 = 1;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x38));
    iVar1 = sem_getvalue((sem_t *)(param_1 + 0x28),&local_14);
    if (iVar1 < 0) {
      uVar2 = 1;
    }
    else if (local_14 < *(int *)(param_1 + 0x24)) {
      uVar2 = sem_post((sem_t *)(param_1 + 0x28));
      uVar2 = uVar2 >> 0x1f;
    }
    else {
      uVar2 = 8;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x38));
  }
  return uVar2;
}
