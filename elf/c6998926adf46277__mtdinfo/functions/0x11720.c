// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、FUN_00012eac、__errno_location、fprintf、strerror，使用字符串 "Count of MTD devices: %d "，并访问全局量 LAB_0001176a，根据条件分支处理。
// 名称：FUN_00011720
// 地址：0x11720
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

int FUN_00011720(undefined4 param_1,int *param_2,int param_3)

{
  bool bVar1;
  FILE *param0;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_128 [260];

  printf("Count of MTD devices:           %d\n",*param_2);
  if (*param_2 != 0) {
    iVar6 = param_2[1];
    if (iVar6 <= param_2[2]) {
      bVar1 = true;
      do {
        while (iVar2 = FUN_00012eac(param_1,iVar6,auStack_128), iVar2 == -1) {
          piVar3 = __errno_location();
          iVar2 = *piVar3;
          if (iVar2 != 0x13) {
            fprintf(stderr,"%s: error!: libmtd failed to get MTD device %d information\n","mtdinfo",
                    iVar6);
            param0 = stderr;
            pcVar4 = strerror(iVar2);
            fprintf(param0,"%*serror %d (%s)\n",9,"",iVar2,pcVar4);
            return -1;
          }
LAB_0001176a:
          iVar6 = iVar6 + 1;
          if (param_2[2] < iVar6) goto LAB_000117ec;
        }
        if (!bVar1) {
          printf(", mtd%d",iVar6);
          goto LAB_0001176a;
        }
        printf("Present MTD devices:            mtd%d",iVar6);
        iVar6 = iVar6 + 1;
        bVar1 = false;
      } while (iVar6 <= param_2[2]);
    }
LAB_000117ec:
    putchar(10);
    pcVar4 = "yes";
    if ((*(byte *)(param_2 + 3) & 1) == 0) {
      pcVar4 = "no";
    }
    printf("Sysfs interface supported:      %s\n",pcVar4);
    if (param_3 != 0) {
      putchar(10);
      iVar6 = param_2[1];
      if (param_2[1] <= param_2[2]) {
        do {
          iVar2 = FUN_00012e38(param_1,iVar6);
          iVar5 = iVar6 + 1;
          if ((iVar2 != 0) && (iVar6 = FUN_00011364(param_1,param_2,iVar6), iVar6 != 0)) {
            return iVar6;
          }
          iVar6 = iVar5;
        } while (iVar5 <= param_2[2]);
      }
    }
  }
  return 0;
}
