// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_000342d6、memcpy、strchr、FUN_000337a0，使用字符串 "DPP: Original base64url encoded signature: %s"，并访问全局量 LAB_00065982，根据条件分支处理。
// 名称：FUN_000658ba
// 地址：0x658ba
// 组件：hostapd
// 反编译器：Ghidra 12.2

char * FUN_000658ba(char *param_1,size_t param_2)

{
  size_t sVar1;
  char *__s;
  char *pcVar2;
  void *__ptr;
  void *__src;
  int local_20;
  size_t local_1c;

  local_20 = 0;
  local_1c = param_2;
  sVar1 = strlen(param_1);
  __s = (char *)FUN_000342d6(sVar1 + 5);
  if (__s == (char *)0x0) {
LAB_00065982:
    __ptr = (void *)0x0;
  }
  else {
    sVar1 = strlen(param_1);
    memcpy(__s,param_1,sVar1);
    pcVar2 = strchr(__s,0x2e);
    if ((pcVar2 == (char *)0x0) || (pcVar2 = strchr(pcVar2 + 1,0x2e), pcVar2 == (char *)0x0))
    goto LAB_00065982;
    pcVar2 = pcVar2 + 1;
    FUN_000337a0(2,"DPP: Original base64url encoded signature: %s",pcVar2);
    sVar1 = strlen(pcVar2);
    __ptr = (void *)FUN_0007862c(pcVar2,sVar1,&local_20);
    if (__ptr == (void *)0x0) goto LAB_00065982;
    if (local_20 != 0) {
      FUN_000337d8(2,"DPP: Original Connector signature",__ptr);
      *(byte *)((int)__ptr + local_20 + -1) = *(byte *)((int)__ptr + local_20 + -1) ^ 1;
      FUN_000337d8(2,"DPP: Corrupted Connector signature",__ptr,local_20);
      __src = (void *)FUN_0007860c(__ptr,local_20,&local_1c);
      if (__src != (void *)0x0) {
        memcpy(pcVar2,__src,local_1c);
        pcVar2[local_1c] = '\0';
        FUN_000337a0(2,"DPP: Corrupted base64url encoded signature: %s",pcVar2);
        pcVar2 = __s;
        goto LAB_0006596e;
      }
    }
  }
  pcVar2 = (char *)0x0;
  free(__s);
  __src = (void *)0x0;
LAB_0006596e:
  free(__ptr);
  free(__src);
  return pcVar2;
}
