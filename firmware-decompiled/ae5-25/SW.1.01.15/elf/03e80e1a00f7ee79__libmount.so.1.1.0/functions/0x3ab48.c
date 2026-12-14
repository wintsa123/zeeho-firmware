// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_00038f9c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058af4，根据条件分支处理。
// 名称：FUN_0003ab48
// 地址：0x3ab48
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ab48(int param_1,undefined4 param_2)

{
  FILE *param0;
  __pid_t param2;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0xdc) = param_2;
  param0 = stderr;
  if ((DAT_00058af4 & 4) == 0) {
    return 0;
  }
  param2 = getpid();
  fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
  FUN_00038f9c(param_1,"set flags=%u",param_2);
  return 0;
}
