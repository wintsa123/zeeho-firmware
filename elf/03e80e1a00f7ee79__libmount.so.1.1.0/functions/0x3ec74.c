// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0003d164、strncmp、FUN_0003d1c4、getpid、fprintf，使用字符串 "queue/"，并访问全局量 DAT_00058afc，根据条件分支处理。
// 名称：FUN_0003ec74
// 地址：0x3ec74
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ec74(undefined4 param_1,char *param_2,int *param_3)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  __pid_t param2;

  iVar1 = FUN_0003d164();
  if (((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 8), iVar1 != 0)) &&
     (iVar2 = strncmp(param_2,"queue/",6), iVar2 == 0)) {
    iVar1 = FUN_0003d1c4(iVar1);
    *param_3 = iVar1;
    param0 = stderr;
    if (-1 < iVar1) {
      if ((DAT_00058afc & 4) == 0) {
        return 0;
      }
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"ulsysfs","CXT");
      FUN_0003eac4(param_1,"%s redirected to parent",param_2);
      return 0;
    }
  }
  return 1;
}
