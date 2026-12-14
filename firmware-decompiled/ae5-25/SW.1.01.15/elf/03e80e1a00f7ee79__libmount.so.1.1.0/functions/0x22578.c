// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_000205b0，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00022578
// 地址：0x22578
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00022578(int param_1,int param_2,undefined4 param_3)

{
  FILE *param0;
  __pid_t param2;
  char *pcVar1;

  param0 = stderr;
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (DAT_00058808 << 0x1a < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","TAB");
    if (param_2 == 0) {
      pcVar1 = "unset";
    }
    else {
      pcVar1 = "set";
    }
    FUN_000205b0(param_1,"%s table parser filter",pcVar1);
  }
  *(int *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x24) = param_3;
  return 0;
}
