// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strdup、close、free、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058af8，根据条件分支处理。
// 名称：FUN_0003d054
// 地址：0x3d054
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d054(int *param_1,char *param_2)

{
  FILE *param0;
  char *pcVar1;
  __pid_t param2;
  undefined4 uVar2;

  pcVar1 = (char *)0x0;
  if ((param_2 == (char *)0x0) || (pcVar1 = strdup(param_2), pcVar1 != (char *)0x0)) {
    if (-1 < *param_1) {
      close(*param_1);
      *param_1 = -1;
    }
    free((void *)param_1[1]);
    param_1[1] = (int)pcVar1;
    param0 = stderr;
    uVar2 = 0;
    if ((DAT_00058af8 & 4) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
      FUN_0003cd90(param_1,"new dir: \'%s\'",pcVar1);
      return 0;
    }
  }
  else {
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}
