// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、pthread_mutex_lock、pthread_mutex_unlock、FUN_00097704、pthread_mutex_trylock，操作全局量 DAT_000c4830、DAT_000c4854，根据条件分支处理，包含循环遍历。
// 名称：FUN_00097790
// 地址：0x97790
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000978f8) */
/* WARNING: Removing unreachable block (ram,0x000978a0) */

int * FUN_00097790(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;
  int *piVar5;
  int *piVar6;
  pthread_mutex_t *__mutex;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000c4830);
  do {
    puVar3 = &DAT_000c4854;
    while( true ) {
      puVar4 = puVar3 + 1;
      piVar6 = (int *)*puVar3;
      if ((piVar6 != (int *)0x0) && (*piVar6 == param_1)) break;
      puVar3 = puVar4;
      if (puVar4 == (undefined4 *)&DAT_000c4860) {
        for (piVar6 = DAT_000c4a18; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[2]) {
          while (*piVar6 <= param_1) {
            if (param_1 <= *piVar6) {
              DAT_000c4854 = DAT_000c4858;
              DAT_000c4858 = DAT_000c485c;
              DAT_000c485c = piVar6;
              goto LAB_000977f6;
            }
            piVar6 = (int *)piVar6[3];
            if (piVar6 == (int *)0x0) goto LAB_00097884;
          }
        }
LAB_00097884:
        if (param_2 == 0) {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c4830);
          return (int *)0x0;
        }
        piVar6 = (int *)FUN_00097704(param_1);
        if (piVar6 != (int *)0x0) {
          DAT_000c4854 = DAT_000c4858;
          DAT_000c4858 = DAT_000c485c;
          DAT_000c485c = piVar6;
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c4830);
        return piVar6;
      }
    }
LAB_000977f6:
    if (piVar6[0x74] == 0) {
      iVar2 = pthread_mutex_trylock((pthread_mutex_t *)(piVar6 + 0x32));
      if (iVar2 == 0) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c4830);
        return piVar6;
      }
      piVar5 = piVar6 + 0x38;
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c4830);
    if (piVar6[0x74] != 0) {
      return piVar6;
    }
    __mutex = (pthread_mutex_t *)(piVar6 + 0x32);
    pthread_mutex_lock(__mutex);
    if (piVar6[0x39] == 0) {
      piVar5 = piVar6 + 0x38;
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + -1;
      return piVar6;
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_000c4830);
    pthread_mutex_unlock(__mutex);
    piVar5 = piVar6 + 0x38;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 + -1 == 0) {
      pthread_mutex_destroy(__mutex);
      free(piVar6);
    }
  } while( true );
}
