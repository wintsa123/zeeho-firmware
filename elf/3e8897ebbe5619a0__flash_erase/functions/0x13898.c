// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open、malloc、__errno_location、fprintf、strerror，使用字符串 "/proc/mtd"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013898
// 地址：0x13898
// 组件：flash_erase
// 反编译器：Ghidra 12.2

undefined4 FUN_00013898(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;

  iVar2 = open("/proc/mtd",0);
  if (iVar2 != -1) {
    pvVar3 = malloc(0x1000);
    if (pvVar3 == (void *)0x0) {
      piVar6 = __errno_location();
      iVar2 = *piVar6;
      fprintf(stderr,"%s: error!: out of memory\n","libmtd");
      pFVar1 = stderr;
      pcVar7 = strerror(iVar2);
      fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar2,pcVar7);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    *(void **)(param_1 + 0x94) = pvVar3;
    uVar4 = read(iVar2,pvVar3,0x1000);
    if (uVar4 == 0xffffffff) {
      piVar6 = __errno_location();
      iVar5 = *piVar6;
      fprintf(stderr,"%s: error!: cannot read \"%s\"\n","libmtd","/proc/mtd");
      pFVar1 = stderr;
      pcVar7 = strerror(iVar5);
      fprintf(pFVar1,"%*serror %d (%s)\n",8,"",iVar5,pcVar7);
    }
    else {
      if (0x1e < uVar4) {
        pvVar3 = *(void **)(param_1 + 0x94);
        iVar5 = memcmp(pvVar3,"dev:    size   erasesize  name\n",0x1f);
        if (iVar5 == 0) {
          *(uint *)(param_1 + 0x98) = uVar4;
          *(int *)(param_1 + 0x9c) = (int)pvVar3 + 0x1f;
          close(iVar2);
          return 0;
        }
      }
      fprintf(stderr,"%s: error!: \"%s\" does not start with \"%s\"\n","libmtd","/proc/mtd",
              "dev:    size   erasesize  name\n");
    }
    free(*(void **)(param_1 + 0x94));
    close(iVar2);
  }
  return 0xffffffff;
}
