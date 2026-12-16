// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00022578、getpid、fprintf、FUN_000264f4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00026ca8
// 地址：0x26ca8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00026ca8(int param_1,int param_2,undefined4 param_3)

{
  FILE *param0;
  __pid_t param2;
  undefined4 uVar1;
  char *pcVar2;

  if (param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    *(int *)(param_1 + 0x28) = param_2;
    *(undefined4 *)(param_1 + 0x2c) = param_3;
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_00022578();
    }
    param0 = stderr;
    uVar1 = 0;
    if ((DAT_00058808 & 0x200) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
      if (param_2 == 0) {
        pcVar2 = "disabled";
      }
      else {
        pcVar2 = "ENABLED!";
      }
      FUN_000264f4(param_1,"tabfilter %s",pcVar2);
      return 0;
    }
  }
  return uVar1;
}
