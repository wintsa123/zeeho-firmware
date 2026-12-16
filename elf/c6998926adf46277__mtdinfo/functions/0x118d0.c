// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 calloc、__errno_location、fprintf、strerror、d，使用字符串 "%s: error!: cannot allocate %d bytes of memor…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000118d0
// 地址：0x118d0
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

void * FUN_000118d0(int param_1)

{
  FILE *param0;
  void *pvVar1;
  uint uVar2;
  int *piVar3;
  char *param5;
  int iVar4;
  size_t __size;
  void *pvVar5;
  int iVar6;

  __size = *(size_t *)(param_1 + 0x18);
  pvVar1 = calloc(1,__size);
  if (pvVar1 == (void *)0x0) {
    piVar3 = __errno_location();
    iVar6 = *piVar3;
    fprintf(stderr,"%s: error!: cannot allocate %d bytes of memory\n","libubigen",__size);
    param0 = stderr;
    param5 = strerror(iVar6);
    fprintf(param0,"%*serror %d (%s)\n",0xb,"",iVar6,param5);
  }
  else if (0 < *(int *)(param_1 + 0x1c)) {
    iVar6 = 0;
    pvVar5 = pvVar1;
    do {
      iVar6 = iVar6 + 1;
      uVar2 = FUN_00014434(0xffffffff,pvVar5,0xa8);
      iVar4 = *(int *)(param_1 + 0x1c);
      *(uint *)((int)pvVar5 + 0xa8) =
           uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18
      ;
      pvVar5 = (void *)((int)pvVar5 + 0xac);
    } while (iVar6 < iVar4);
  }
  return pvVar1;
}
