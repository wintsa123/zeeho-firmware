// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000ac026、FUN_000ac06a、fputs、FUN_000ac08c、fflush，使用字符串 "Verifying - %s"，并访问全局量 DAT_000e6478，根据条件分支处理。
// 名称：FUN_000ac3e8
// 地址：0xac3e8
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000ac3e8(undefined4 param_1,undefined4 param_2)

{
  FILE *param0;
  uint uVar1;
  char *pcVar2;
  int iVar3;
  char *__s2;

  uVar1 = FUN_000ac026(param_2);
  param0 = DAT_000e6478;
  if (uVar1 == 3) {
    pcVar2 = (char *)FUN_000ac06a(param_2);
    fputs(pcVar2,DAT_000e6478);
    pcVar2 = (char *)FUN_000ac08c(param_2);
    fputs(pcVar2,DAT_000e6478);
    fflush(DAT_000e6478);
    uVar1 = FUN_000ac048(param_2);
    iVar3 = FUN_000ac5a0(param_1,param_2,uVar1 & 1,0);
    return iVar3;
  }
  if (uVar1 < 4) {
    if (uVar1 == 1) {
      pcVar2 = (char *)FUN_000ac06a(param_2);
      fputs(pcVar2,DAT_000e6478);
      fflush(DAT_000e6478);
      uVar1 = FUN_000ac048(param_2);
      iVar3 = FUN_000ac5a0(param_1,param_2,uVar1 & 1,1);
      return iVar3;
    }
    if (uVar1 == 2) {
      pcVar2 = (char *)FUN_000ac06a(param_2);
      fprintf(param0,"Verifying - %s",pcVar2);
      fflush(DAT_000e6478);
      uVar1 = FUN_000ac048(param_2);
      iVar3 = FUN_000ac5a0(param_1,param_2,uVar1 & 1,1);
      if (iVar3 < 1) {
        return iVar3;
      }
      pcVar2 = (char *)FUN_000ac0be(param_2);
      __s2 = (char *)FUN_000ac0ee(param_2);
      iVar3 = strcmp(pcVar2,__s2);
      if (iVar3 != 0) {
        fwrite("Verify failure\n",1,0xf,DAT_000e6478);
        fflush(DAT_000e6478);
        return 0;
      }
    }
  }
  return 1;
}
