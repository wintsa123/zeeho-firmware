// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_00024400、eaccess、__errno_location，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00024438
// 地址：0x24438
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00024438(char *param_1,char *param_2)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  __pid_t _Var4;
  char *pcVar5;
  int iVar6;

  pFVar1 = stderr;
  if (param_1 == (char *)0x0) {
    iVar2 = -0x16;
  }
  else {
    if (DAT_00058808 << 0x17 < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
      FUN_00024400("try write %s dir: %s",param_1,param_2);
    }
    iVar2 = eaccess(param_1,6);
    pFVar1 = stderr;
    if (iVar2 == 0) {
      if (DAT_00058808 << 0x17 < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
        FUN_00024400(" access OK");
        return 0;
      }
      return 0;
    }
    piVar3 = __errno_location();
    pFVar1 = stderr;
    iVar2 = *piVar3;
    if (iVar2 == 2) {
      if (param_2 != (char *)0x0) {
        iVar2 = eaccess(param_2,6);
        pFVar1 = stderr;
        if (iVar2 == 0) {
          if (-1 < DAT_00058808 << 0x17) {
            return 0;
          }
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
          pcVar5 = "OK";
          iVar2 = 0;
        }
        else {
          iVar6 = *piVar3;
          iVar2 = -iVar6;
          if (-1 < DAT_00058808 << 0x17) {
            return iVar2;
          }
          _Var4 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
          pcVar5 = "FAILED";
          if (iVar6 == 0) {
            pcVar5 = "OK";
            iVar2 = 0;
          }
        }
        FUN_00024400(" access %s [%s]",pcVar5,param_2);
        return iVar2;
      }
      if (DAT_00058808 << 0x17 < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
        FUN_00024400(" doing open-write test");
      }
      iVar2 = open64(param_1,0x80042,0x1a4);
      if (-1 < iVar2) {
        close(iVar2);
        return 0;
      }
      iVar2 = *piVar3;
    }
    else if (DAT_00058808 << 0x17 < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","UTILS");
      FUN_00024400(" access FAILED");
      iVar2 = *piVar3;
    }
    iVar2 = -iVar2;
  }
  return iVar2;
}
