// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、FUN_00011c40、FUN_000131a0、FUN_00013600、fprintf，使用字符串 "%s: run torture test for PEB %d "，并访问全局量 DAT_00016548，根据条件分支处理。
// 名称：FUN_00013b1c
// 地址：0x13b1c
// 组件：nanddump
// 反编译器：Ghidra 12.2

int FUN_00013b1c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  void *__s;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  byte *pbVar4;
  size_t sVar5;
  uint param3;
  byte *pbVar6;

  printf("%s: run torture test for PEB %d\n","libmtd",param_4);
  __s = (void *)FUN_00011c40(*(undefined4 *)(param_2 + 0xe4));
  pbVar4 = &DAT_00016548;
  do {
    iVar1 = FUN_000131a0(param_1,param_2,param_3,param_4,1);
    if (iVar1 != 0) goto LAB_00013c92;
    iVar1 = FUN_00013600(param_2,param_3,param_4,0,__s,*(undefined4 *)(param_2 + 0xe4));
    if (iVar1 != 0) goto LAB_00013c92;
    sVar5 = *(size_t *)(param_2 + 0xe4);
    if (0 < (int)sVar5) {
      pcVar3 = (char *)((int)__s + -1);
      do {
        pcVar3 = pcVar3 + 1;
        if (*pcVar3 != -1) {
          fprintf(stderr,"%s: error!: erased PEB %d, but a non-0xFF byte found\n","libmtd",param_4);
          iVar1 = -1;
          piVar2 = __errno_location();
          *piVar2 = 5;
          goto LAB_00013c92;
        }
      } while ((char *)((sVar5 - 1) + (int)__s) != pcVar3);
    }
    pbVar6 = pbVar4 + 1;
    param3 = (uint)*pbVar4;
    memset(__s,param3,sVar5);
    iVar1 = FUN_00013760(param_1,param_2,param_3,param_4,0,__s,sVar5,0,0,0);
    if (iVar1 != 0) goto LAB_00013c92;
    sVar5 = *(size_t *)(param_2 + 0xe4);
    memset(__s,~param3,sVar5);
    iVar1 = FUN_00013600(param_2,param_3,param_4,0,__s,sVar5);
    if (iVar1 != 0) goto LAB_00013c92;
    if (0 < *(int *)(param_2 + 0xe4)) {
      pbVar4 = (byte *)((int)__s + -1);
      do {
        pbVar4 = pbVar4 + 1;
        if (*pbVar4 != param3) {
          iVar1 = -1;
          fprintf(stderr,"%s: error!: pattern %x checking failed for PEB %d\n","libmtd",param3,
                  param_4);
          piVar2 = __errno_location();
          *piVar2 = 5;
          goto LAB_00013c92;
        }
      } while ((byte *)(*(int *)(param_2 + 0xe4) + -1 + (int)__s) != pbVar4);
    }
    pbVar4 = pbVar6;
  } while (pbVar6 != &DAT_0001654b);
  printf("%s: PEB %d passed torture test, do not mark it a bad\n","libmtd",param_4);
LAB_00013c92:
  free(__s);
  return iVar1;
}
