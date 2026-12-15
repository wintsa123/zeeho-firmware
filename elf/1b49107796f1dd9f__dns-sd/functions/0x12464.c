// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、FUN_00011f44、puts、FUN_00016a44、putchar，使用字符串 "Registration"，并访问全局量 DAT_0002a148，根据条件分支处理。
// 名称：FUN_00012464
// 地址：0x12464
// 组件：dns-sd
// 反编译器：Ghidra 12.2

void FUN_00012464(undefined4 param_1,uint param_2,undefined4 param_3,int param_4,char *param_5)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  int aiStack_264 [128];
  char acStack_64 [64];
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_24 = param_2 & 0xfffffff8;
  local_14 = 0;
  local_18 = 0;
  local_20 = 0;
  iVar2 = DAT_0002a148 + 1;
  bVar4 = DAT_0002a148 == 0;
  DAT_0002a148 = iVar2;
  if (bVar4) {
    if (DAT_0002a12c == 0x45) {
      pcVar3 = "Registration";
    }
    else {
      pcVar3 = "Browsing";
    }
    printf("Timestamp     Recommended %s domain\n",pcVar3);
  }
  FUN_00011f44(stdout);
  if (param_4 == 0) {
    if (*param_5 == '\0') {
      puts("Error: No reply domain");
    }
    else {
      if ((param_2 & 4) == 0) {
        if ((param_2 & 2) == 0) {
          pcVar3 = "Removed";
        }
        else {
          pcVar3 = "Added";
        }
      }
      else {
        pcVar3 = "(Default)";
      }
      printf("%-10s",pcVar3);
      if ((param_2 & 1) == 0) {
        pcVar3 = "";
      }
      else {
        pcVar3 = "(More)";
      }
      printf("%-8s",pcVar3);
      if (local_24 == 0) {
        printf("             ");
      }
      else {
        printf("Flags: %4X  ",local_24);
      }
      while (((param_5 != (char *)0x0 && (*param_5 != '\0')) && (local_14 < 0x80))) {
        piVar1 = aiStack_264 + local_14;
        local_14 = local_14 + 1;
        *piVar1 = (int)param_5;
        param_5 = (char *)FUN_00016a44(param_5,acStack_64);
      }
      if (((local_14 < 3) || (3 < (int)param_5 - aiStack_264[local_14 + -1])) ||
         (4 < aiStack_264[local_14 + -1] - aiStack_264[local_14 + -2])) {
        if ((local_14 < 2) || (4 < (int)param_5 - aiStack_264[local_14 + -1])) {
          local_20 = 1;
        }
        else {
          local_20 = 2;
        }
      }
      else {
        local_20 = 3;
      }
      local_14 = local_14 - local_20;
      for (local_1c = 0; local_1c < local_20; local_1c = local_1c + 1) {
        FUN_00016a44(aiStack_264[local_14 + local_1c],acStack_64);
        if (0 < local_1c) {
          putchar(0x2e);
        }
        printf("%s",acStack_64);
      }
      putchar(10);
      local_18 = 0;
      while( true ) {
        if (local_14 <= local_18) break;
        printf("                                             ");
        local_1c = 0;
        while( true ) {
          if (local_18 < local_1c) break;
          printf("- ");
          local_1c = local_1c + 1;
        }
        FUN_00016a44(aiStack_264[(local_14 + -1) - local_18],acStack_64);
        printf("> %s\n",acStack_64);
        local_18 = local_18 + 1;
      }
    }
  }
  else {
    printf("Error code %d\n",param_4);
  }
  if ((param_2 & 1) == 0) {
    fflush(stdout);
  }
  return;
}
