// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 ioctl、__errno_location、fprintf、d、strerror，使用字符串 "%s: error!: %s ioctl failed for eraseblock %d…"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001378c
// 地址：0x1378c
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

int FUN_0001378c(int *param_1,int param_2,int param_3)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param5;
  int __errnum;
  int local_20;
  int iStack_1c;

  iStack_1c = param_1[0x39];
  local_20 = param_3 * iStack_1c;
  iVar1 = ioctl(param_2,0x80084d17,&local_20);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    __errnum = *piVar2;
    if (__errnum == 0x19 || __errnum == 0x5f) {
      *piVar2 = 0x5f;
    }
    else {
      fprintf(stderr,"%s: error!: %s ioctl failed for eraseblock %d (mtd%d)\n","libmtd",
              "MEMISLOCKED",param_3,*param_1);
      param0 = stderr;
      param5 = strerror(__errnum);
      iVar1 = -1;
      fprintf(param0,"%*serror %d (%s)\n",8,"",__errnum,param5);
    }
  }
  return iVar1;
}
