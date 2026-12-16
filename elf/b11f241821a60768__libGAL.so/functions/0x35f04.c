// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 gcoOS_GetEnv、dlopen、strlen、malloc、free，使用字符串 "LD_LIBRARY_PATH"，并访问全局量 LAB_00035f9e，根据条件分支处理。
// 名称：FUN_00035f04
// 地址：0x35f04
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void FUN_00035f04(int *param_1)

{
  size_t sVar1;
  char *__dest;
  char *param0;
  char *param3;
  int iVar2;
  char *local_24;

  gcoOS_GetEnv(0,"LD_LIBRARY_PATH",&local_24);
  if (local_24 == (char *)0x0) {
    iVar2 = dlopen("/usr/lib/libGAL.so",0x1002);
    if (iVar2 != 0) goto LAB_00035f9e;
    iVar2 = dlopen("/lib/libGAL.so",0x1002);
  }
  else {
    sVar1 = strlen(local_24);
    __dest = malloc(sVar1 + 1);
    param0 = malloc(sVar1 + 0xb);
    if (param0 == (char *)0x0 || __dest == (char *)0x0) {
      if (__dest == (char *)0x0) {
        if (param0 == (char *)0x0) {
          return;
        }
        free(param0);
        return;
      }
      free(__dest);
      if (param0 == (char *)0x0) {
        return;
      }
      iVar2 = 0;
    }
    else {
      strncpy(__dest,local_24,sVar1 + 1);
      param3 = strtok(__dest,":");
      while (param3 != (char *)0x0) {
        snprintf(param0,sVar1 + 0xb,"%s/libGAL.so",param3);
        iVar2 = dlopen(param0,0x1002);
        if (iVar2 != 0) goto LAB_00035f8c;
        param3 = strtok((char *)0x0,":");
      }
      iVar2 = dlopen("/usr/lib/libGAL.so",0x1002);
      if (iVar2 == 0) {
        iVar2 = dlopen("/lib/libGAL.so",0x1002);
      }
LAB_00035f8c:
      free(__dest);
    }
    free(param0);
  }
  if (iVar2 == 0) {
    return;
  }
LAB_00035f9e:
  *param_1 = iVar2;
  return;
}
