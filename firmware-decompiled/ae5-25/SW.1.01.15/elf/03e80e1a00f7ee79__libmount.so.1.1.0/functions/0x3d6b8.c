// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __xstat64、getpid、fprintf、FUN_0003cdec、FUN_0003d1c4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058af8，根据条件分支处理。
// 名称：FUN_0003d6b8
// 地址：0x3d6b8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003d6b8(int param_1,stat64 *param_2,char *param_3)

{
  FILE *pFVar1;
  int __fildes;
  int *piVar2;
  __pid_t _Var3;
  int iVar4;
  int local_1c;

  if (param_1 == 0) {
    __fildes = __xstat64(3,param_3,param_2);
    pFVar1 = stderr;
    if (DAT_00058af8 << 0x1d < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"ulpath","CXT");
      FUN_0003cdec("stat \'%s\' [no context, rc=%d]",param_3,__fildes);
    }
  }
  else {
    __fildes = FUN_0003d1c4();
    if (-1 < __fildes) {
      if (*param_3 == '/') {
        param_3 = param_3 + 1;
      }
      local_1c = __fildes;
      __fildes = __fxstatat64(3,__fildes,param_3,param_2,0);
      if ((((__fildes != 0) && (piVar2 = __errno_location(), *piVar2 == 2)) &&
          (*(code **)(param_1 + 0x1018) != (code *)0x0)) &&
         (iVar4 = (**(code **)(param_1 + 0x1018))(param_1,param_3,&local_1c), iVar4 == 0)) {
        __fildes = __fxstatat64(3,local_1c,param_3,param_2,0);
      }
      pFVar1 = stderr;
      if (DAT_00058af8 << 0x1d < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"ulpath","CXT");
        FUN_0003cd90(param_1,"stat \'%s\' [rc=%d]",param_3,__fildes);
        return __fildes;
      }
    }
  }
  return __fildes;
}
