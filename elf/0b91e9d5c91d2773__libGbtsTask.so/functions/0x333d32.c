// 功能：内嵌驱动 0x12814 config_key_write，检查键、值及配置缓存，在锁内查找并更新配置项。
// 名称：FUN_00333d32
// 地址：0x333d32
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x22814。
undefined4 FUN_00333d32(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  void *__dest;
  char *__s1;

  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (DAT_00132e3c == 0) {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      return 0;
    }
    fprintf(stderr,"[GOC-E] config is null%s","\n");
    return 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00132e24);
  for (iVar1 = 0;
      (iVar1 < 1000 &&
      (__s1 = (char *)(DAT_00132e3c + iVar1 * 0x66), *(char *)(DAT_00132e3c + iVar1 * 0x66) != '\0')
      ); iVar1 = iVar1 + 1) {
    iVar2 = strcmp(__s1,param_1);
    if (iVar2 == 0) {
      iVar1 = strcmp(__s1 + 0x33,param_2);
      if (iVar1 == 0) {
        iVar1 = driver_get_log_level();
        if (1 < iVar1) {
          fprintf(stdout,"[GOC-D] %s same key and value%s","config_key_write","\n");
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00132e24);
        return 1;
      }
      sVar3 = strlen(param_2);
      if (0x32 < (int)sVar3) {
        sVar3 = 0x32;
      }
      memcpy(__s1 + 0x33,param_2,sVar3);
      __s1[sVar3 + 0x33] = '\0';
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00132e24);
      FUN_000223cc();
      return 1;
    }
  }
  if (999 < iVar1) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00132e24);
    return 0;
  }
  sVar3 = strlen(param_1);
  if (0x32 < (int)sVar3) {
    sVar3 = 0x32;
  }
  __dest = (void *)(iVar1 * 0x66 + DAT_00132e3c);
  memcpy(__dest,param_1,sVar3);
  *(undefined1 *)((int)__dest + sVar3) = 0;
  sVar3 = strlen(param_2);
  if (0x32 < (int)sVar3) {
    sVar3 = 0x32;
  }
  memcpy((void *)((int)__dest + 0x33),param_2,sVar3);
  *(undefined1 *)((int)__dest + sVar3 + 0x33) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00132e24);
  FUN_000223cc();
  return 1;
}
