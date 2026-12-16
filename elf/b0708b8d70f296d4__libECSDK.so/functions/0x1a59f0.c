// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001a0fa8、strchr、__rawmemchr、memcpy，操作全局量 DAT_003624dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_001a59f0
// 地址：0x1a59f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * FUN_001a59f0(char *param_1)

{
  char *pcVar1;
  int iVar2;
  void *__dest;
  char cVar3;
  char *pcVar4;

  cVar3 = *param_1;
  if (cVar3 != ':' && cVar3 != '\0') {
    do {
      param_1 = param_1 + 1;
      cVar3 = *param_1;
    } while (cVar3 != '\0' && cVar3 != ':');
  }
  if (cVar3 != '\0') {
    param_1 = param_1 + 1;
  }
  cVar3 = *param_1;
  while ((cVar3 != '\0' && (iVar2 = FUN_001a0fa8(), iVar2 != 0))) {
    param_1 = param_1 + 1;
    cVar3 = *param_1;
  }
  pcVar1 = strchr(param_1,0xd);
  if (((pcVar1 == (char *)0x0) && (pcVar1 = strchr(param_1,10), pcVar1 == (char *)0x0)) &&
     (pcVar1 = (char *)__rawmemchr(param_1,0), pcVar1 == (char *)0x0)) {
    __dest = (void *)0x0;
  }
  else {
    if (param_1 < pcVar1) {
      do {
        pcVar4 = pcVar1 + -1;
        iVar2 = FUN_001a0fa8(*pcVar1);
        if (iVar2 == 0) break;
        pcVar1 = pcVar4;
      } while (param_1 != pcVar4);
    }
    __dest = (void *)(*DAT_003624dc)(pcVar1 + (2 - (int)param_1));
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,(size_t)(pcVar1 + (1 - (int)param_1)));
      *(char *)((int)__dest + (int)(pcVar1 + (1 - (int)param_1))) = '\0';
    }
  }
  return __dest;
}
