// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 open64、getpid、fprintf、FUN_0003cdec、FUN_0003d1c4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058af8，根据条件分支处理。
// 名称：FUN_0003d7ec
// 地址：0x3d7ec
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003d7ec(int param_1,int param_2,char *param_3)

{
  FILE *pFVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  __pid_t _Var5;
  char *pcVar6;
  int local_24 [2];

  if (param_1 == 0) {
    iVar4 = open64(param_3,param_2);
    pFVar1 = stderr;
    if (DAT_00058af8 << 0x1d < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"ulpath","CXT");
      FUN_0003cdec("opening \'%s\' [no context]",param_3);
    }
  }
  else {
    local_24[0] = FUN_0003d1c4();
    iVar4 = local_24[0];
    if (-1 < local_24[0]) {
      if (*param_3 == '/') {
        param_3 = param_3 + 1;
      }
      iVar2 = openat64(local_24[0],param_3,param_2);
      if ((((iVar2 < 0) && (piVar3 = __errno_location(), *piVar3 == 2)) &&
          (*(code **)(param_1 + 0x1018) != (code *)0x0)) &&
         (iVar4 = (**(code **)(param_1 + 0x1018))(param_1,param_3,local_24), iVar4 == 0)) {
        iVar4 = openat64(local_24[0],param_3,param_2);
        pFVar1 = stderr;
        if (DAT_00058af8 << 0x1d < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"ulpath","CXT");
          if (iVar2 == iVar4) {
            pcVar6 = "";
          }
          else {
            pcVar6 = " [redirected]";
            iVar2 = iVar4;
          }
          goto LAB_0003d904;
        }
      }
      else {
        pFVar1 = stderr;
        iVar4 = iVar2;
        if (DAT_00058af8 << 0x1d < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"ulpath","CXT");
          pcVar6 = "";
LAB_0003d904:
          FUN_0003cd90(param_1,"opening \'%s\'%s",param_3,pcVar6);
          return iVar2;
        }
      }
    }
  }
  return iVar4;
}
