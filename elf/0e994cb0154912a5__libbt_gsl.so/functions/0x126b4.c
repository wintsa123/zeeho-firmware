// 功能：实现 GL_MutexUnlock：执行同步、等待或加解锁操作；调用 pthread_mutex_lock、pthread_self、pthread_equal、pthread_mutex_unlock，操作全局量 LAB_000126f2、LAB_000126c6，根据条件分支处理，读写参数对象字段。
// 名称：GL_MutexUnlock
// 地址：0x126b4
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

bool GL_MutexUnlock(int param_1)

{
  pthread_t pVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    return true;
  }
  if (*(int *)(param_1 + 0x54) == 0) {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x3c));
    pVar1 = pthread_self();
    iVar3 = pthread_equal(*(pthread_t *)(param_1 + 0x5c),pVar1);
    if (iVar3 == 0) {
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c));
      return true;
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
LAB_000126f2:
    *(undefined4 *)(param_1 + 0x5c) = 0;
    iVar3 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x24));
  }
  else {
    if (*(int *)(param_1 + 0x54) != 1) {
      iVar3 = -1;
      goto LAB_000126c6;
    }
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x3c));
    iVar3 = *(int *)(param_1 + 0x58);
    if (iVar3 != 0) {
      pVar1 = pthread_self();
      iVar2 = pthread_equal(*(pthread_t *)(param_1 + 0x5c),pVar1);
      if (iVar2 != 0) {
        iVar3 = iVar3 + -1;
        *(int *)(param_1 + 0x58) = iVar3;
        if (iVar3 == 0) goto LAB_000126f2;
        iVar3 = 0;
        goto LAB_000126fe;
      }
    }
    iVar3 = -1;
  }
LAB_000126fe:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3c));
LAB_000126c6:
  return iVar3 != 0;
}
