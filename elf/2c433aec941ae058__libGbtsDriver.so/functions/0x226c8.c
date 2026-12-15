// 功能：实现 config_key_read：查询、读取或获取所需数据；调用 driver_get_log_level、fprintf、pthread_mutex_lock、pthread_mutex_unlock、strstr，使用字符串 "[GOC-E] config r is null%s"，并访问全局量 DAT_00132e3c，根据条件分支处理。
// 名称：config_key_read
// 地址：0x226c8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

size_t config_key_read(char *param_1,void *param_2,int param_3)

{
  int iVar1;
  size_t __n;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;

  if (param_1 == (char *)0x0) {
    __n = 0;
  }
  else if (param_2 == (void *)0x0) {
    __n = 0;
  }
  else if (param_3 == 0) {
    __n = 0;
  }
  else if (DAT_00132e3c == 0) {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      __n = 0;
    }
    else {
      fprintf(stderr,"[GOC-E] config r is null%s","\n");
      __n = 0;
    }
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00132e24);
    for (iVar1 = 0; iVar1 < 1000; iVar1 = iVar1 + 1) {
      pcVar4 = (char *)(DAT_00132e3c + iVar1 * 0x66);
      if (*(char *)(DAT_00132e3c + iVar1 * 0x66) == '\0') {
        iVar1 = driver_get_log_level();
        if (0 < iVar1) {
          fprintf(stderr,"[GOC-E] %s key:%s not found%s","config_key_read",param_1,"\n");
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00132e24);
        return 0;
      }
      pcVar2 = strstr(pcVar4,param_1);
      if (pcVar2 != (char *)0x0) {
        pcVar4 = pcVar4 + 0x33;
        sVar3 = strlen(pcVar4);
        __n = param_3 - 1U;
        if ((int)sVar3 <= (int)(param_3 - 1U)) {
          __n = sVar3;
        }
        memcpy(param_2,pcVar4,__n);
        *(undefined1 *)((int)param_2 + __n) = 0;
        goto LAB_0002279a;
      }
    }
    __n = 0;
LAB_0002279a:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00132e24);
  }
  return __n;
}
