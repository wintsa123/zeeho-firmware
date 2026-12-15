// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、__errno_location、fprintf、strerror、d，使用字符串 "%s: error!: out of memory "，根据条件分支处理。
// 名称：FUN_00011a04
// 地址：0x11a04
// 组件：nanddump
// 反编译器：Ghidra 12.2

void FUN_00011a04(size_t param_1)

{
  FILE *param0;
  void *pvVar1;
  int *piVar2;
  char *param5;
  int __errnum;

  pvVar1 = malloc(param_1);
  if (pvVar1 == (void *)0x0 && param_1 != 0) {
    piVar2 = __errno_location();
    __errnum = *piVar2;
    fprintf(stderr,"%s: error!: out of memory\n","nanddump");
    param0 = stderr;
    param5 = strerror(__errnum);
    fprintf(param0,"%*serror %d (%s)\n",10,"",__errnum,param5);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  return;
}
