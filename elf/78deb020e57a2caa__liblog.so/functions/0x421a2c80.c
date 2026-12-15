// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、strcmp、FUN_421a2720、pthread_mutex_unlock、__errno_location，操作全局量 DAT_421b4134、DAT_421b414c，根据条件分支处理，包含循环遍历。
// 名称：FUN_421a2c80
// 地址：0x421a2c80
// 组件：liblog.so
// 反编译器：Ghidra 12.2

int FUN_421a2c80(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *__s1;
  char *__s2;
  int iVar5;
  int iVar6;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_421b4134);
  if ((param_1 - 10000U < 0x10) && (iVar4 = (&DAT_421b414c)[param_1 - 10000U], iVar4 != 0)) {
    if (*(int *)(iVar4 + 8) == 0) {
      if (param_3 != 3) goto LAB_421a2cae;
      __s1 = (char *)(iVar4 + 0x14);
      __s2 = (char *)param_2[2];
      iVar5 = *(int *)(iVar4 + 0xc);
      bVar1 = *(byte *)*param_2;
      do {
        iVar6 = *(int *)(__s1 + 0x10);
        if (iVar6 == 0) break;
        iVar3 = strcmp(__s1,__s2);
        if (iVar3 == 0) {
          iVar5 = iVar6;
          break;
        }
        __s1 = __s1 + 0x14;
      } while (__s1 != (char *)(iVar4 + 0x154));
      if (iVar5 <= (int)(uint)bVar1) {
        FUN_421a2720(iVar4 + 0x10,(uint)bVar1,__s2,param_2[4],param_4);
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_421b4134);
    iVar4 = param_2[1] + param_2[3] + param_2[5];
  }
  else {
    piVar2 = __errno_location();
    *piVar2 = 9;
LAB_421a2cae:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_421b4134);
    iVar4 = -1;
  }
  return iVar4;
}
