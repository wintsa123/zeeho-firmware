// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、malloc、strncpy、FUN_00012418、free，操作全局量 LAB_000124e6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012464
// 地址：0x12464
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

int FUN_00012464(char *param_1,code *param_2)

{
  char *pcVar1;
  char *__dest;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;

  if (param_1 == (char *)0x0) {
    return 1;
  }
  do {
    pcVar1 = strchr(param_1,0x2c);
    if (pcVar1 == (char *)0x0) goto LAB_000124e6;
    while (sVar5 = (int)pcVar1 - (int)param_1, sVar5 != 0) {
      __dest = malloc(sVar5 + 1);
      if (__dest == (char *)0x0) {
        return -0xc;
      }
      strncpy(__dest,param_1,sVar5);
      __dest[sVar5] = '\0';
      while( true ) {
        pcVar2 = strchr(__dest,0x3a);
        uVar3 = 0;
        if (pcVar2 != (char *)0x0) {
          *pcVar2 = '\0';
          uVar3 = FUN_00012418(pcVar2 + 1);
        }
        pcVar2 = (char *)FUN_00012418(__dest);
        if ((*pcVar2 != '\0') && (iVar4 = (*param_2)(pcVar2,uVar3), iVar4 != 0)) {
          free(__dest);
          return iVar4;
        }
        param_1 = pcVar1 + 1;
        free(__dest);
        if (pcVar1 == (char *)0x0) {
          return 0;
        }
        pcVar1 = strchr(param_1,0x2c);
        if (pcVar1 != (char *)0x0) break;
LAB_000124e6:
        sVar5 = strlen(param_1);
        if (sVar5 == 0) {
          return 0;
        }
        __dest = malloc(sVar5 + 1);
        if (__dest == (char *)0x0) {
          return -0xc;
        }
        memcpy(__dest,param_1,sVar5 + 1);
      }
    }
    param_1 = pcVar1 + 1;
  } while( true );
}
