// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00039a74、__errno_location、getpid、fprintf、FUN_00038f9c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058af4，根据条件分支处理。
// 名称：FUN_0003a5f0
// 地址：0x3a5f0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003a5f0(undefined4 param_1,undefined4 *param_2)

{
  FILE *param0;
  undefined4 *puVar1;
  __pid_t param2;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;

  puVar1 = (undefined4 *)FUN_00039a74();
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = __errno_location();
    iVar4 = -*piVar2;
  }
  else {
    iVar4 = 0;
    if (param_2 != (undefined4 *)0x0) {
      uVar3 = puVar1[1];
      iVar4 = 0;
      *param_2 = *puVar1;
      param_2[1] = uVar3;
    }
  }
  param0 = stderr;
  if (DAT_00058af4 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
    FUN_00038f9c(param_1,"get_backing_devno [rc=%d]",iVar4);
    return iVar4;
  }
  return iVar4;
}
